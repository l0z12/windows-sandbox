#!/usr/bin/env python3
"""Offline binary-format inspection utility for Windows Sandbox & Hyper-V artifacts.

Supports:
  - vmgs : Hyper-V Guest Runtime State (.vmgs / GUESTRTS)
  - vmrs : Hyper-V Runtime Saved State (.vmrs / VmDataStore)
  - bcf  : BindFlt Batched Configuration File (.bcf)
  - igvm : IGVM v1 Paravisor firmware files or PE resource DLLs (e.g., vmfirmwarehcl.dll)
  - wci  : WCIFS reparse buffer (WCI_REPARSE_BUFFER)
  - lx   : WSL2 NTFS Linux symlink reparse buffer (LX_SYMLINK_REPARSE_HEADER)
  - ssrp : VSM Secure Kernel attestation report header (tag_VSM_SK_REPORT / "SSRP")
"""

from __future__ import annotations

import argparse
import json
import pathlib
import struct
import sys
import uuid
import zlib
from collections import Counter

GUESTRTS_SIG = b"GUESTRTS"
VMRS_MAGIC = 0x01282014
IGVM_MAGIC = b"IGVM"

IGVM_PLATFORM_TYPES = {
    0: "NATIVE",
    1: "VBS",
    2: "SEV_SNP",
    3: "TDX",
    4: "SEV",
    5: "SEV_ES",
}

IGVM_VHT_NAMES = {
    0x0001: "SUPPORTED_PLATFORM",
    0x0101: "REQUIRED_MEMORY",
    0x0201: "VP_CONTEXT",
    0x0301: "PARAMETER_AREA",
    0x0302: "PAGE_DATA",
    0x0303: "PARAMETER_INSERT",
    0x0304: "VP_COUNT_PARAMETER",
    0x0305: "SRAT",
    0x0306: "MADT",
    0x0307: "MMIO_RANGES",
    0x0308: "SNP_ID_BLOCK",
    0x0309: "MEMORY_MAP",
    0x030A: "ERROR_RANGE",
    0x030B: "COMMAND_LINE",
    0x030C: "DEVICE_TREE",
    0x030D: "ENVIRONMENT_INFO",
    0x030E: "VBS_MEASUREMENT",
    0x030F: "RELOCATABLE_REGION",
    0x0310: "PAGE_TABLE_RELOCATION",
}

SSRP_MAGIC = 0x50525353
SSRP_TRUSTLET_TYPES = {
    1: "LsaIso / Generic",
    2: "VMSP (vTPM / VMGS)",
}


def cmd_vmgs(path: pathlib.Path, dump_json: bool) -> int:
    data = path.read_bytes()
    base = 0x4400 if len(data) >= 0x4800 and data[0x4400:0x4408] == GUESTRTS_SIG else 0
    if data[base : base + 8] != GUESTRTS_SIG:
        print(f"error: GUESTRTS signature not found at 0x0 or 0x4400 in {path}", file=sys.stderr)
        return 1

    headers = []
    for idx, off in enumerate((base, base + 0x200)):
        hdr = bytearray(data[off : off + 0x60])
        if len(hdr) < 0x60 or hdr[0:8] != GUESTRTS_SIG:
            continue
        ver, crc_stored, seq, hdr_sz, ent_sz, active = struct.unpack_from("<IIIIII", hdr, 8)
        hdr_zeroed = bytearray(hdr)
        hdr_zeroed[12:16] = b"\x00\x00\x00\x00"
        crc_calc = zlib.crc32(hdr_zeroed) & 0xFFFFFFFF
        slots = [struct.unpack_from("<QQI", hdr, 0x20 + s * 0x20) for s in range(2)]
        headers.append(
            {
                "header": idx,
                "offset": off,
                "version": ver,
                "crc_ok": crc_calc == crc_stored,
                "crc_stored": crc_stored,
                "seq": seq,
                "hdr_sz": hdr_sz,
                "ent_sz": ent_sz,
                "active_slot": active,
                "slots": slots,
            }
        )

    print(f"VMGS: {path.name} ({len(data):,} bytes, partition offset 0x{base:X})")
    for h in headers:
        status = "OK" if h["crc_ok"] else "CRC_MISMATCH"
        print(
            f"  Header {h['header']} @ 0x{h['offset']:X}: ver=0x{h['version']:08X} "
            f"seq={h['seq']} active_slot={h['active_slot']} crc=0x{h['crc_stored']:08X} [{status}]"
        )
        for s_idx, (start_sec, max_sec, data_len) in enumerate(h["slots"]):
            print(
                f"    Slot {s_idx}: start_sector={start_sec} (+0x{start_sec * 512:X}) "
                f"max_sectors={max_sec} data_bytes={data_len}"
            )

    valid = [h for h in headers if h["crc_ok"]]
    if valid:
        best = max(valid, key=lambda h: h["seq"])
        slot = best["slots"][best["active_slot"]]
        p_off = base + slot[0] * 512
        payload = data[p_off : p_off + slot[2]]
        text = payload.decode("utf-16le", errors="replace").rstrip("\x00")
        if dump_json:
            try:
                print(json.dumps(json.loads(text), indent=2))
            except json.JSONDecodeError:
                print(text)
        else:
            print(f"  Active payload preview ({len(text)} chars): {text[:200]}")
    return 0


def cmd_vmrs(path: pathlib.Path, max_entries: int) -> int:
    data = path.read_bytes()
    if len(data) < 0x2008:
        print(f"error: {path} too small for VMRS container", file=sys.stderr)
        return 1

    print(f"VMRS: {path.name} ({len(data):,} bytes)")
    for slot_idx, off in enumerate((0x0000, 0x1000)):
        magic, crc, ver_tx = struct.unpack_from("<III", data, off)
        major = (ver_tx >> 24) & 0xFF
        tx = ver_tx & 0xFFFFFF
        ok = "OK" if magic == VMRS_MAGIC else "INVALID"
        print(f"  Superblock {slot_idx} @ 0x{off:04X}: magic=0x{magic:08X} [{ok}] ver={major} tx={tx} crc=0x{crc:08X}")

    tbl_type, tbl_flags, entry_cnt = struct.unpack_from("<HHI", data, 0x2000)
    print(f"  Region Table @ 0x2000: type=0x{tbl_type:04X} flags=0x{tbl_flags:04X} entries={entry_cnt}")

    type_names = {1: "Index", 2: "KVTreeNode", 3: "DataBlob"}
    counts: Counter[str] = Counter()
    total_bytes: Counter[str] = Counter()
    shown = 0
    for i in range(entry_cnt):
        e_off = 0x2008 + i * 18
        if e_off + 18 > len(data):
            break
        etype, crc, foff, length, flags = struct.unpack_from("<BIQIB", data, e_off)
        tname = type_names.get(etype, f"Type_{etype}")
        counts[tname] += 1
        total_bytes[tname] += length
        if shown < max_entries:
            print(
                f"    [{i:4d}] {tname:10s} off=0x{foff:010X} len=0x{length:08X} "
                f"flags=0x{flags:02X} crc=0x{crc:08X}"
            )
            shown += 1

    print("  Summary by region type:")
    for tname, cnt in sorted(counts.items()):
        print(f"    {tname:12s}: {cnt:6d} regions ({total_bytes[tname]:,} bytes)")
    return 0


def cmd_bcf(path: pathlib.Path, limit: int) -> int:
    data = path.read_bytes()
    if len(data) < 4:
        print(f"error: {path} too small for BCF", file=sys.stderr)
        return 1

    (entry_cnt,) = struct.unpack_from("<I", data, 0)
    print(f"BCF: {path.name} ({len(data):,} bytes, {entry_cnt} mappings)")
    for i in range(min(entry_cnt, limit)):
        off = 4 + i * 32
        if off + 32 > len(data):
            break
        vvol, vlen, voff, tvol, tlen, toff, _vslen, _r1, _vsoff, _tslen, _r2, _tsoff = struct.unpack_from(
            "<HHIHHIHHIHHI", data, off
        )
        vpath = data[voff : voff + vlen].decode("utf-16le", errors="replace")
        tpath = data[toff : toff + tlen].decode("utf-16le", errors="replace")
        print(f"  [{i:4d}] vol[{vvol}]:{vpath} -> vol[{tvol}]:{tpath}")
    return 0


def _parse_igvm_blob(label: str, blob: bytes) -> None:
    magic, ver, vh_off, vh_sz, tot_sz, crc = struct.unpack_from("<4sIIIII", blob, 0)
    if magic != IGVM_MAGIC:
        print(f"  {label}: not an IGVM blob (magic={magic!r})")
        return
    pos = vh_off
    end = min(len(blob), vh_off + vh_sz)
    platforms: list[str] = []
    hdr_types: Counter[str] = Counter()
    while pos + 8 <= end:
        vht, vlen = struct.unpack_from("<II", blob, pos)
        payload = blob[pos + 8 : pos + 8 + vlen]
        vht_label = IGVM_VHT_NAMES.get(vht, f"0x{vht:04X}")
        hdr_types[vht_label] += 1
        if vht == 0x0001 and len(payload) >= 16:
            cmask, hvtl, ptype, pver, sh_gpa = struct.unpack_from("<IBBHQ", payload, 0)
            pname = IGVM_PLATFORM_TYPES.get(ptype, str(ptype))
            platforms.append(
                f"type={pname} highest_vtl={hvtl} ver={pver} mask=0x{cmask:X} shared_gpa=0x{sh_gpa:X}"
            )
        pos += (8 + vlen + 7) & ~7
    print(
        f"  {label}: IGVM v{ver}, size={len(blob):,} B (declared 0x{tot_sz:X}), "
        f"var_hdr=0x{vh_sz:X}, crc=0x{crc:08X}"
    )
    for plat in platforms:
        print(f"    Platform: {plat}")
    print(f"    Variable headers: {dict(sorted(hdr_types.items()))}")


def _extract_pe_igvm_blobs(data: bytes) -> list[tuple[str, bytes]]:
    pe_off = struct.unpack_from("<I", data, 0x3C)[0]
    nsec = struct.unpack_from("<H", data, pe_off + 6)[0]
    opt_sz = struct.unpack_from("<H", data, pe_off + 20)[0]
    magic = struct.unpack_from("<H", data, pe_off + 24)[0]
    dd_off = pe_off + 24 + (112 if magic == 0x20B else 96)
    rsrc_rva, _ = struct.unpack_from("<II", data, dd_off + 16)
    sec_off = pe_off + 24 + opt_sz
    secs = []
    for i in range(nsec):
        vsz, va, rsz, ra = struct.unpack_from("<IIII", data, sec_off + i * 40 + 8)
        secs.append((va, max(vsz, rsz), ra))

    def rva2off(rva: int) -> int | None:
        for va, sz, ra in secs:
            if va <= rva < va + sz:
                return ra + (rva - va)
        return None

    rsrc_off = rva2off(rsrc_rva)
    if rsrc_off is None:
        return []
    found: list[tuple[str, bytes]] = []

    def walk(dir_off: int, prefix: list[str]) -> None:
        n_named, n_id = struct.unpack_from("<HH", data, dir_off + 12)
        for i in range(n_named + n_id):
            name_or_id, sub_or_data = struct.unpack_from("<II", data, dir_off + 16 + i * 8)
            if name_or_id & 0x80000000:
                soff = rsrc_off + (name_or_id & 0x7FFFFFFF)
                slen = struct.unpack_from("<H", data, soff)[0]
                lbl = data[soff + 2 : soff + 2 + slen * 2].decode("utf-16le", errors="replace")
            else:
                lbl = str(name_or_id)
            if sub_or_data & 0x80000000:
                walk(rsrc_off + (sub_or_data & 0x7FFFFFFF), [*prefix, lbl])
            else:
                d_rva, d_sz, _, _ = struct.unpack_from("<IIII", data, rsrc_off + sub_or_data)
                doff = rva2off(d_rva)
                if doff is not None and data[doff : doff + 4] == IGVM_MAGIC:
                    found.append(("/".join([*prefix, lbl]), data[doff : doff + d_sz]))

    walk(rsrc_off, [])
    return found


def cmd_igvm(path: pathlib.Path) -> int:
    data = path.read_bytes()
    print(f"IGVM Inspect: {path.name} ({len(data):,} bytes)")
    if data[:4] == IGVM_MAGIC:
        _parse_igvm_blob(path.name, data)
        return 0
    if data[:2] == b"MZ":
        blobs = _extract_pe_igvm_blobs(data)
        if not blobs:
            print("  No IGVM PE resources found.")
            return 1
        for label, blob in blobs:
            _parse_igvm_blob(label, blob)
        return 0
    print("error: input is neither a raw IGVM file nor a PE resource DLL", file=sys.stderr)
    return 1


def cmd_wci(hex_bytes: str) -> int:
    raw = bytes.fromhex(hex_bytes.replace(" ", "").replace("-", ""))
    if len(raw) < 0x1A:
        print("error: WCI_REPARSE_BUFFER requires at least 26 bytes", file=sys.stderr)
        return 1
    ver, flags, guid_raw, name_len = struct.unpack_from("<II16sH", raw, 0)
    g = uuid.UUID(bytes_le=guid_raw)
    name = raw[0x1A : 0x1A + name_len].decode("utf-16le", errors="replace")
    print(f"WCI_REPARSE_BUFFER: version={ver} flags=0x{flags:08X} lookup_guid={g} name={name!r}")
    return 0


def cmd_lx(hex_bytes: str) -> int:
    raw = bytes.fromhex(hex_bytes.replace(" ", "").replace("-", ""))
    if len(raw) < 12:
        print("error: LX_SYMLINK_REPARSE_HEADER requires at least 12 bytes", file=sys.stderr)
        return 1
    tag, data_len, reserved, version = struct.unpack_from("<IHHI", raw, 0)
    target_bytes = raw[12 : 8 + data_len] if (8 + data_len) <= len(raw) else raw[12:]
    target = target_bytes.decode("utf-8", errors="replace")
    tag_ok = "OK" if tag == 0xA000001D else "UNEXPECTED_TAG"
    print(
        f"LX_SYMLINK_REPARSE_HEADER: tag=0x{tag:08X} [{tag_ok}] "
        f"data_len={data_len} reserved=0x{reserved:04X} version={version} target={target!r}"
    )
    return 0


def cmd_ssrp(source: str) -> int:
    p = pathlib.Path(source)
    raw = p.read_bytes() if p.is_file() else bytes.fromhex(source.replace(" ", "").replace("-", ""))
    if len(raw) < 0x2C:
        print("error: VSM_SK_REPORT_HEADER requires at least 44 bytes (0x2C)", file=sys.stderr)
        return 1
    magic, total_sz, hdr_sz, ver, alg, nonce, trustlet_type, reserved = struct.unpack_from("<IIIIIQQQ", raw, 0)
    magic_ok = "OK" if magic == SSRP_MAGIC else "BAD_MAGIC"
    tname = SSRP_TRUSTLET_TYPES.get(trustlet_type, f"Type_{trustlet_type}")
    alg_name = "CALG_SHA_256" if alg == 0x800C else f"0x{alg:04X}"
    print(
        f"VSM_SK_REPORT_HEADER: magic=0x{magic:08X} [{magic_ok}] total_size={total_sz} "
        f"hdr_size=0x{hdr_sz:X} version={ver} hash_alg={alg_name}"
    )
    print(f"  nonce_or_id=0x{nonce:016X} trustlet_type={trustlet_type} ({tname}) reserved=0x{reserved:016X}")
    return 0


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description="Inspect Windows Sandbox & Hyper-V binary formats.")
    sub = parser.add_subparsers(dest="cmd", required=True)

    p_vmgs = sub.add_parser("vmgs", help="Parse Hyper-V .vmgs (GUESTRTS) file")
    p_vmgs.add_argument("path", type=pathlib.Path)
    p_vmgs.add_argument("--json", action="store_true", help="Pretty-print active RuntimeState JSON")

    p_vmrs = sub.add_parser("vmrs", help="Parse Hyper-V .vmrs (VmDataStore) file")
    p_vmrs.add_argument("path", type=pathlib.Path)
    p_vmrs.add_argument("--limit", type=int, default=20, help="Max region entries to print")

    p_bcf = sub.add_parser("bcf", help="Parse BindFlt .bcf batched mapping file")
    p_bcf.add_argument("path", type=pathlib.Path)
    p_bcf.add_argument("--limit", type=int, default=50, help="Max entries to print")

    p_igvm = sub.add_parser("igvm", help="Parse raw IGVM v1 file or PE DLL containing IGVM resources")
    p_igvm.add_argument("path", type=pathlib.Path)

    p_wci = sub.add_parser("wci", help="Decode raw hex WCI_REPARSE_BUFFER bytes")
    p_wci.add_argument("hex_bytes", help="Hex-encoded WCI_REPARSE_BUFFER (>= 26 bytes)")

    p_lx = sub.add_parser("lx", help="Decode raw hex WSL2 LX_SYMLINK_REPARSE_HEADER bytes")
    p_lx.add_argument("hex_bytes", help="Hex-encoded LX_SYMLINK_REPARSE_HEADER (>= 12 bytes)")

    p_ssrp = sub.add_parser("ssrp", help="Parse VSM Secure Kernel SSRP attestation report (file or hex)")
    p_ssrp.add_argument("source", help="Path to SSRP report blob or hex-encoded header (>= 44 bytes)")

    args = parser.parse_args(argv)
    if args.cmd == "vmgs":
        return cmd_vmgs(args.path, args.json)
    if args.cmd == "vmrs":
        return cmd_vmrs(args.path, args.limit)
    if args.cmd == "bcf":
        return cmd_bcf(args.path, args.limit)
    if args.cmd == "igvm":
        return cmd_igvm(args.path)
    if args.cmd == "wci":
        return cmd_wci(args.hex_bytes)
    if args.cmd == "lx":
        return cmd_lx(args.hex_bytes)
    if args.cmd == "ssrp":
        return cmd_ssrp(args.source)
    return 1


if __name__ == "__main__":
    raise SystemExit(main())
