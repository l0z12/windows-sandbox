#!/usr/bin/env python3
"""Download Windows Sandbox binaries/PDBs from Microsoft Symbol Server and generate docs/binaries.md.

Single source of truth: scripts/binaries.jsonc
"""

from __future__ import annotations

import argparse
import concurrent.futures
import fnmatch
import hashlib
import json
import pathlib
import re
import shutil
import subprocess
import sys
import time
import urllib.error
import urllib.request

REPO_ROOT = pathlib.Path(__file__).resolve().parent.parent
DEFAULT_MANIFEST = pathlib.Path(__file__).resolve().parent / "binaries.jsonc"
DEFAULT_OUT_DIR = REPO_ROOT / "binaries"
DEFAULT_DOC_PATH = REPO_ROOT / "docs" / "binaries.md"

_JSONC_TOKEN_RE = re.compile(r'"(?:\\.|[^"\\])*"|//[^\n]*|/\*.*?\*/', re.DOTALL)
_TRAILING_COMMA_RE = re.compile(r",(\s*[}\]])")


def load_jsonc(path: pathlib.Path) -> dict:
    """Parse a JSONC file (supports //, /* */ comments and trailing commas)."""
    text = path.read_text(encoding="utf-8")
    stripped = _JSONC_TOKEN_RE.sub(lambda m: m.group(0) if m.group(0).startswith('"') else "", text)
    stripped = _TRAILING_COMMA_RE.sub(r"\1", stripped)
    return json.loads(stripped)


def pe_url(symbol_server: str, entry: dict) -> str | None:
    if "pe_key" not in entry:
        return None
    name = entry["name"]
    return f"{symbol_server}/{name}/{entry['pe_key']}/{name}"


def pdb_url(symbol_server: str, entry: dict) -> str | None:
    if "pdb_name" not in entry or "pdb_key" not in entry:
        return None
    pdb_name = entry["pdb_name"]
    return f"{symbol_server}/{pdb_name}/{entry['pdb_key']}/{pdb_name}"


def sha256_file(path: pathlib.Path) -> str:
    h = hashlib.sha256()
    with path.open("rb") as f:
        for chunk in iter(lambda: f.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def is_valid_pdb(path: pathlib.Path) -> bool:
    with path.open("rb") as f:
        return f.read(28).startswith(b"Microsoft C/C++ MSF")


def download_file(
    url: str,
    dest: pathlib.Path,
    expected_sha256: str | None = None,
    expect_pdb: bool = False,
    retries: int = 3,
) -> str:
    """Download url atomically to dest, verifying integrity. Returns status string."""
    if dest.exists():
        if expected_sha256:
            if sha256_file(dest) == expected_sha256:
                return "skip"
        elif expect_pdb:
            if is_valid_pdb(dest):
                return "skip"
        else:
            return "skip"

    dest.parent.mkdir(parents=True, exist_ok=True)
    tmp = dest.with_name(dest.name + ".tmp")

    last_err: Exception | None = None
    for attempt in range(1, retries + 1):
        try:
            req = urllib.request.Request(url)
            with urllib.request.urlopen(req, timeout=60) as resp, tmp.open("wb") as out:
                shutil.copyfileobj(resp, out, length=1 << 20)
            if expected_sha256:
                actual = sha256_file(tmp)
                if actual != expected_sha256:
                    tmp.unlink(missing_ok=True)
                    raise ValueError(f"SHA-256 mismatch: expected {expected_sha256}, got {actual}")
            elif expect_pdb and not is_valid_pdb(tmp):
                tmp.unlink(missing_ok=True)
                raise ValueError("Downloaded file is not a valid MSF PDB")
            tmp.replace(dest)
            return "ok"
        except (urllib.error.URLError, TimeoutError, OSError, ValueError) as exc:
            last_err = exc
            tmp.unlink(missing_ok=True)
            if attempt < retries:
                time.sleep(attempt)

    raise RuntimeError(f"Failed to download {url}: {last_err}")


def copy_local_appx(manifest: dict, out_dir: pathlib.Path, *, quiet: bool = False, silent: bool = False) -> int:
    """Copy installed Windows Sandbox Store AppX files on Windows and check SHA-256."""
    pkg_name = manifest["appx_package"]["name"]
    cmd = ["powershell", "-NoProfile", "-Command", f"(Get-AppxPackage {pkg_name}).InstallLocation"]
    try:
        loc = subprocess.check_output(cmd, text=True, stderr=subprocess.PIPE).strip()
    except (OSError, subprocess.CalledProcessError) as exc:
        if not silent:
            print(f"[fail] Could not query {pkg_name} via PowerShell: {exc}", file=sys.stderr)
        return 1
    if not loc:
        if not silent:
            print(f"[fail] Package {pkg_name} is not installed on this machine.", file=sys.stderr)
        return 1

    src_dir = pathlib.Path(loc)
    dst_dir = out_dir / "appx"
    dst_dir.mkdir(parents=True, exist_ok=True)
    mismatches = 0
    for entry in manifest["appx"]:
        src = src_dir / entry["name"]
        dst = dst_dir / entry["name"]
        if not src.exists():
            if not silent:
                print(f"[miss] appx/{entry['name']} not found in {src_dir}", file=sys.stderr)
            mismatches += 1
            continue
        shutil.copy2(src, dst)
        actual = sha256_file(dst)
        if actual == entry["sha256"]:
            if not quiet:
                print(f"[ok]   appx/{entry['name']}")
        elif not quiet:
            print(f"[warn] appx/{entry['name']} copied, but SHA-256 differs (different AppX version installed)")
    return 1 if mismatches else 0


def render_binaries_md(manifest: dict) -> str:
    """Generate docs/binaries.md from the parsed JSONC manifest."""
    srv = manifest["symbol_server"]
    os_build = manifest["os_build"]
    arch = manifest["arch"]
    appx = manifest["appx_package"]

    def name_cell(entry: dict) -> str:
        name = entry["name"]
        dec = entry.get("decompiled")
        return f"[`{name}`](../{dec})" if dec else f"`{name}`"

    def msdl_cell(entry: dict) -> str:
        parts = []
        p_url = pe_url(srv, entry)
        d_url = pdb_url(srv, entry)
        if p_url:
            parts.append(f"[PE]({p_url})")
        if d_url:
            parts.append(f"[PDB]({d_url})")
        return " · ".join(parts)

    n_sys32 = len(manifest["system32"])
    n_drv = len(manifest["drivers"])
    total_os = n_sys32 + n_drv

    lines = [
        "<!-- Generated by scripts/fetch_binaries.py --generate-md from scripts/binaries.jsonc -->",
        "# Binary & Symbol Manifest",
        "",
        "> [README](../README.md) · [Architecture](internals.md) · [Subsystems & IPC](subsystems.md) · [Kernel & Formats](lower_layers.md) · [Hypervisor APIs](hypervisor_apis.md) · [Hypervisor Core](hypervisor_core.md) · [VSM / VTL1](vsm_securekernel.md) · [Trustlets, HVSI & WSL](vsm_trustlets_hvsi.md) · [Boot & Firmware](boot_firmware.md) · [VMMS & VDEVs](vmms_vdevs.md) · [VFP & Emulation](vfp_emulation_drivers.md) · [VMBus, GPU-PV & Plan 9](vmbus_gpupv_plan9.md) · [TPM, Pluton & Crypto](tpm_pluton_crypto.md) · **Binaries**",
        "",
        f"Manifest of the **{total_os}** inbox Windows `System32` binaries and kernel drivers (Windows 11 Build `{os_build}`, {arch}) and Store AppX files analyzed in this repository. Generated from [`scripts/binaries.jsonc`](../scripts/binaries.jsonc); run [`scripts/fetch_binaries.py`](../scripts/fetch_binaries.py) to fetch and SHA-256-verify the OS binaries and PDBs directly from Microsoft's public Symbol Server.",
        "",
        "## Quick Download",
        "",
        "```powershell",
        f"# Download all {total_os} inbox System32 binaries & drivers into binaries/ (verifies SHA-256)",
        "uv run scripts/fetch_binaries.py",
        "",
        "# Also fetch matching PDBs into binaries/symbols/ (WinDbg / IDA symbol-store layout)",
        "uv run scripts/fetch_binaries.py --pdb",
        "",
        "# Copy the installed Windows Sandbox Store AppX files on Windows 11",
        "uv run scripts/fetch_binaries.py --copy-appx",
        "",
        "# Verify existing files without downloading",
        "uv run scripts/fetch_binaries.py --verify-only",
        "",
        "# Regenerate this document from scripts/binaries.jsonc",
        "uv run scripts/fetch_binaries.py --generate-md",
        "```",
        "",
        "---",
        "",
        f"## System32 Binaries ({n_sys32})",
        "",
        "| Binary | Version | Microsoft Symbol Server | SHA-256 |",
        "| :--- | :--- | :--- | :--- |",
    ]

    for entry in manifest["system32"]:
        ver = f"`{entry['version']}`" if entry.get("version") else "—"
        lines.append(f"| {name_cell(entry)} | {ver} | {msdl_cell(entry)} | `{entry['sha256']}` |")

    lines += [
        "",
        "---",
        "",
        f"## Kernel Drivers (`System32\\drivers`, {n_drv})",
        "",
        "| Driver | Version | Microsoft Symbol Server | SHA-256 |",
        "| :--- | :--- | :--- | :--- |",
    ]

    for entry in manifest["drivers"]:
        ver = f"`{entry['version']}`" if entry.get("version") else "—"
        lines.append(f"| {name_cell(entry)} | {ver} | {msdl_cell(entry)} | `{entry['sha256']}` |")

    lines += [
        "",
        "---",
        "",
        f"## Store AppX Package (`{appx['name']}` `v{appx['version']}`, {arch})",
        "",
        f"`{appx['name']}` is an in-box system package serviced via Windows Update and Microsoft Store when the `{appx['feature']}` optional feature is enabled. Locate it on Windows 11 via:",
        "",
        "```powershell",
        f"(Get-AppxPackage {appx['name']}).InstallLocation",
        "```",
        "",
        "| File | Version | Role / Source | SHA-256 |",
        "| :--- | :--- | :--- | :--- |",
    ]

    for entry in manifest["appx"]:
        ver = f"`{entry['version']}`" if entry.get("version") else "—"
        role = entry.get("role", "—")
        links = msdl_cell(entry)
        if links:
            role = f"{role} ({links})"
        lines.append(f"| {name_cell(entry)} | {ver} | {role} | `{entry['sha256']}` |")

    lines += [
        "",
        "---",
        "",
        "## Manual Download / Symbol Path",
        "",
        "```powershell",
        "# Single PE or PDB via curl",
        'curl.exe -LO "<url>"',
        "",
        "# Symbol server path for WinDbg / IDA Pro (matches --pdb output layout)",
        f"srv*binaries\\symbols*{srv}",
        "```",
        "",
    ]

    return "\n".join(lines)


def matches_filter(name: str, patterns: list[str] | None) -> bool:
    if not patterns:
        return True
    low = name.lower()
    return any(fnmatch.fnmatch(low, p.lower()) or p.lower() in low for p in patterns)


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(
        description="Download Windows Sandbox binaries/PDBs from Microsoft Symbol Server or regenerate docs/binaries.md."
    )
    parser.add_argument(
        "--manifest",
        type=pathlib.Path,
        default=DEFAULT_MANIFEST,
        help="Path to binaries.jsonc manifest (default: scripts/binaries.jsonc)",
    )
    parser.add_argument(
        "--out",
        type=pathlib.Path,
        default=DEFAULT_OUT_DIR,
        help="Output directory for downloaded files (default: binaries/)",
    )
    parser.add_argument(
        "--category",
        choices=("system32", "drivers", "appx"),
        action="append",
        help="Categories to process (repeatable; default: system32 + drivers)",
    )
    parser.add_argument(
        "--filter",
        action="append",
        metavar="PATTERN",
        help="Only process files matching substring or glob pattern (repeatable)",
    )
    parser.add_argument(
        "--pdb",
        action="store_true",
        help="Also download matching PDB files into <out>/symbols/<pdb>/<key>/<pdb>",
    )
    parser.add_argument(
        "--copy-appx",
        action="store_true",
        help="Copy installed Store AppX files from local Windows 11 into <out>/appx/",
    )
    parser.add_argument(
        "--verify-only",
        action="store_true",
        help="Verify SHA-256 of existing local files without downloading",
    )
    parser.add_argument(
        "--jobs",
        type=int,
        default=8,
        help="Concurrent download workers (default: 8)",
    )
    parser.add_argument(
        "--generate-md",
        action="store_true",
        help="Regenerate docs/binaries.md from the manifest and exit",
    )
    parser.add_argument(
        "--doc-out",
        type=pathlib.Path,
        default=DEFAULT_DOC_PATH,
        help="Output Markdown path for --generate-md (default: docs/binaries.md)",
    )
    parser.add_argument(
        "-q",
        "--quiet",
        action="store_true",
        help="Suppress normal output (errors still printed to stderr)",
    )
    parser.add_argument(
        "-s",
        "--silent",
        action="store_true",
        help="Suppress all output (stdout and stderr; rely on exit code)",
    )
    args = parser.parse_args(argv)
    quiet = args.quiet or args.silent
    silent = args.silent

    manifest = load_jsonc(args.manifest)

    if args.generate_md:
        content = render_binaries_md(manifest)
        args.doc_out.parent.mkdir(parents=True, exist_ok=True)
        args.doc_out.write_text(content, encoding="utf-8", newline="\n")
        if not quiet:
            print(f"Generated {args.doc_out} from {args.manifest}")
        return 0

    if args.copy_appx:
        rc = copy_local_appx(manifest, args.out, quiet=quiet, silent=silent)
        if not args.category and not args.pdb and not args.verify_only and not args.filter:
            return rc

    categories = args.category or (["system32", "drivers", "appx"] if args.verify_only else ["system32", "drivers"])
    srv = manifest["symbol_server"]

    if args.verify_only:
        ok = missing = failed = 0
        for cat in categories:
            for entry in manifest[cat]:
                if not matches_filter(entry["name"], args.filter):
                    continue
                path = args.out / cat / entry["name"]
                if not path.exists():
                    if not silent:
                        print(f"[miss] {cat}/{entry['name']}", file=sys.stderr)
                    missing += 1
                    continue
                actual = sha256_file(path)
                if actual == entry["sha256"]:
                    ok += 1
                else:
                    if not silent:
                        print(f"[fail] {cat}/{entry['name']} SHA-256 mismatch", file=sys.stderr)
                    failed += 1
        if not quiet:
            print(f"Verified: {ok} ok, {missing} missing, {failed} failed")
        return 1 if (missing or failed) else 0

    tasks: list[tuple[str, str, pathlib.Path, str | None, bool]] = []
    for cat in categories:
        for entry in manifest[cat]:
            if not matches_filter(entry["name"], args.filter):
                continue
            p_url = pe_url(srv, entry)
            if p_url:
                tasks.append((f"{cat}/{entry['name']}", p_url, args.out / cat / entry["name"], entry["sha256"], False))
            if args.pdb:
                d_url = pdb_url(srv, entry)
                if d_url:
                    pdb_dest = args.out / "symbols" / entry["pdb_name"] / entry["pdb_key"] / entry["pdb_name"]
                    tasks.append((f"symbols/{entry['pdb_name']}", d_url, pdb_dest, None, True))

    if not tasks:
        if not quiet:
            print("No matching downloadable entries found.")
        return 0

    counts = {"ok": 0, "skip": 0, "fail": 0}

    def run_task(task: tuple[str, str, pathlib.Path, str | None, bool]) -> tuple[str, str, str | None]:
        label, url, dest, expected_sha, expect_pdb = task
        try:
            status = download_file(url, dest, expected_sha256=expected_sha, expect_pdb=expect_pdb)
            return label, status, None
        except (RuntimeError, OSError) as exc:
            return label, "fail", str(exc)

    with concurrent.futures.ThreadPoolExecutor(max_workers=max(1, args.jobs)) as pool:
        for label, status, err in pool.map(run_task, tasks):
            counts[status] += 1
            if err:
                if not silent:
                    print(f"[fail] {label}: {err}", file=sys.stderr)
            elif not quiet:
                print(f"[{status:4s}] {label}")

    if not quiet:
        print(f"Done: {counts['ok']} downloaded, {counts['skip']} up-to-date, {counts['fail']} failed")
    return 1 if counts["fail"] else 0


if __name__ == "__main__":
    raise SystemExit(main())
