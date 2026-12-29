// Binary: container.dll
// Group:  windows_wrappers.c
// Functions: 2

// ==================== 0x18002b644: windows_wrappers::GetSecurityDescriptor(void *,windows_wrappers::SecurityDescriptor &) ====================
void __fastcall windows_wrappers::GetSecurityDescriptor(
        HANDLE Handle,
        _QWORD *a2,
        windows_wrappers::SecurityDescriptor *a3)
{
  unsigned int v5; // eax
  void *v6; // rax
  ULONG v7; // r9d
  NTSTATUS v8; // eax
  int LengthNeeded; // [rsp+20h] [rbp-18h]
  int LengthNeededa; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ULONG Length; // [rsp+50h] [rbp+18h] BYREF

  Length = 0;
  v5 = NtQuerySecurityObject(Handle, 0xFu, nullptr, 0, &Length);
  if ( v5 != -1073741789 )
    wil::details::in1diag3::Throw_NtStatus(
      retaddr,
      (void *)0x31,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\windows_api_wrappers.cpp",
      (const char *)v5,
      LengthNeeded);
  v6 = operator new[](Length);
  v7 = Length;
  *a2 = v6;
  v8 = NtQuerySecurityObject(Handle, 0xFu, v6, v7, &Length);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_NtStatus(
      retaddr,
      (void *)0x3E,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\windows_api_wrappers.cpp",
      (const char *)(unsigned int)v8,
      LengthNeededa);
}

// ==================== 0x18002b6fc: windows_wrappers::StringFromGuid(_GUID const &) ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall windows_wrappers::StringFromGuid(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        __int64 a2)
{
  int v3; // eax
  const unsigned __int16 *v4; // rdx
  unsigned __int64 v5; // r8
  int v7[4]; // [rsp+20h] [rbp-88h] BYREF
  _WORD v8[40]; // [rsp+40h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  *(_QWORD *)v7 = 5111808;
  *(_QWORD *)&v7[2] = v8;
  v3 = RtlStringFromGUIDEx(a2, v7, 0);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_NtStatus(
      retaddr,
      (void *)0x4E,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\windows_api_wrappers.cpp",
      (const char *)(unsigned int)v3,
      v7[0]);
  v4 = (const unsigned __int16 *)(*(_QWORD *)&v7[2] + 2LL);
  v8[37] = 0;
  *(_OWORD *)this = 0;
  *(_QWORD *)&v7[2] = v4;
  v5 = -1;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  do
    ++v5;
  while ( v4[v5] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(this, v4, v5);
  return this;
}

