// Binary: vmchipset.dll
// Group:  BiosFirmware.c
// Functions: 1

// ==================== 0x180050a20: BiosFirmware::CreatePcatMapping(IVmBootMemoryTopology *,IVmGuestMemoryAccess *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall BiosFirmware::CreatePcatMapping(
        BiosFirmware *this,
        struct IVmBootMemoryTopology *a2,
        struct IVmGuestMemoryAccess *a3)
{
  int v5; // eax
  unsigned int v6; // ecx
  int v7; // eax
  int v8; // [rsp+20h] [rbp-68h]
  __int128 v9; // [rsp+50h] [rbp-38h] BYREF
  __int128 v10; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v9 = 0;
  v10 = 0;
  v5 = (*(__int64 (__fastcall **)(struct IVmBootMemoryTopology *, __int128 *))(*(_QWORD *)a2 + 48LL))(a2, &v9);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x18A,
      (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosfirmware.cpp",
      (const char *)(unsigned int)v5,
      v8);
  v6 = DWORD2(v10);
  *((_DWORD *)this + 4) = DWORD2(v10);
  v7 = (*(__int64 (__fastcall **)(struct IVmGuestMemoryAccess *, __int64, _QWORD, unsigned __int64))(*(_QWORD *)a3 + 32LL))(
         a3,
         0x100000LL - (*(_QWORD *)this >> 12),
         *(_QWORD *)this >> 12,
         ((unsigned __int64)v6 - *(_QWORD *)this) >> 12);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x195,
      (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosfirmware.cpp",
      (const char *)(unsigned int)v7,
      2);
}

