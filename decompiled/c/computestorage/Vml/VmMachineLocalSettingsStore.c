// Binary: computestorage.dll
// Group:  Vml/VmMachineLocalSettingsStore.c
// Functions: 10

// ==================== 0x18001dcb0: Vml::VmMachineLocalSettingsStore::DeleteValue(ushort const *) ====================
void __fastcall Vml::VmMachineLocalSettingsStore::DeleteValue(HKEY *this, const unsigned __int16 *a2)
{
  unsigned int v2; // eax
  unsigned int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = RegDeleteValueW(*(this + 1), a2);
  if ( (v2 & 0xFFFFFFFD) != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x3D2,
      (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
      (const char *)v2,
      v3);
}

// ==================== 0x18001f840: Vml::VmMachineLocalSettingsStore::Open(ushort const *,ulong) ====================
// Hidden C++ exception states: #wind=1
bool __fastcall Vml::VmMachineLocalSettingsStore::Open(
        Vml::VmMachineLocalSettingsStore *this,
        const unsigned __int16 *a2,
        REGSAM a3)
{
  unsigned int v6; // eax
  HKEY v8; // rcx
  const unsigned __int16 *v9; // rdx
  unsigned __int64 v10; // r8
  unsigned int v11; // eax
  bool v12; // bl
  unsigned int phkResult; // [rsp+20h] [rbp-48h]
  unsigned int phkResulta; // [rsp+20h] [rbp-48h]
  HKEY hKey; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  hKey = nullptr;
  v6 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Virtualization",
         0,
         a3,
         &hKey);
  if ( v6 != 0 )
  {
    if ( v6 != 2 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x1F9,
        (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
        (const char *)v6,
        phkResult);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return false;
  }
  else
  {
    v8 = *((HKEY *)this + 1);
    if ( v8 != nullptr )
    {
      RegCloseKey(v8);
      *((_QWORD *)this + 1) = 0;
    }
    v9 = &word_180051D10;
    if ( a2 != nullptr )
      v9 = a2;
    v10 = -1;
    do
      ++v10;
    while ( v9[v10] != 0 );
    std::wstring::assign((Vml::VmMachineLocalSettingsStore *)((char *)this + 16), v9, v10);
    v11 = RegOpenKeyExW(hKey, a2, 0, a3, (PHKEY)this + 1);
    if ( (v11 & 0xFFFFFFFD) != 0 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x1F9,
        (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
        (const char *)v11,
        phkResulta);
    v12 = v11 == 0;
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return v12;
  }
}

// ==================== 0x18001f9a0: Vml::VmMachineLocalSettingsStore::OpenSubKey(ushort const *,ulong) ====================
// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Vml::VmMachineLocalSettingsStore::OpenSubKey(
        __int64 a1,
        _QWORD *a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  _QWORD *v8; // rax
  _WORD *v9; // rax
  _QWORD *v10; // rdx
  __int64 v12; // [rsp+28h] [rbp-40h]
  _QWORD v13[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-28h]
  unsigned __int64 v15; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+30h]

  HIWORD(v12) = HIWORD(a2);
  if ( a3 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x47,
      (unsigned int)"onecore\\vm\\common\\vml\\VmMachineLocalSettingsStore.h",
      (const char *)0x80070057LL,
      0);
  *a2 = 0;
  v8 = operator new(0x30u);
  *v8 = &Vml::VmMachineLocalSettingsStore::`vftable';
  v8[1] = 0;
  *((_OWORD *)v8 + 1) = 0;
  v8[4] = 0;
  v8[5] = 7;
  *((_WORD *)v8 + 8) = 0;
  *a2 = v8;
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 16));
  if ( v14 != 0 )
  {
    v9 = v13;
    if ( v15 > 7 )
      v9 = (_WORD *)v13[0];
    if ( v9[v14 - 1] != 92 )
      std::wstring::append(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13,
        L"\\");
  }
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13,
    a3);
  v10 = v13;
  if ( v15 > 7 )
    v10 = (_QWORD *)v13[0];
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD *, _QWORD))(*(_QWORD *)*a2 + 8LL))(*a2, v10, a4) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x54,
      (unsigned int)"onecore\\vm\\common\\vml\\VmMachineLocalSettingsStore.h",
      (const char *)2,
      3);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
  return a2;
}

// ==================== 0x180020450: Vml::VmMachineLocalSettingsStore::QueryRawValue(ushort const *,void *,uint &) ====================
bool __fastcall Vml::VmMachineLocalSettingsStore::QueryRawValue(
        Vml::VmMachineLocalSettingsStore *this,
        const unsigned __int16 *a2,
        void *a3,
        unsigned int *a4)
{
  int v5; // eax
  unsigned int v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = *a4;
  v5 = Vml::VmRegistryKey::QueryValue((Vml::VmMachineLocalSettingsStore *)((char *)this + 8), a2, 3u, a3, &v7);
  if ( v5 == 1 )
    *a4 = v7;
  else
    LOBYTE(v5) = 0;
  return v5;
}

// ==================== 0x1800204c0: Vml::VmMachineLocalSettingsStore::QueryValue(ushort const *,uint &) ====================
bool __fastcall Vml::VmMachineLocalSettingsStore::QueryValue(
        Vml::VmMachineLocalSettingsStore *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  int v3; // eax
  unsigned int v5; // [rsp+20h] [rbp-28h]
  unsigned int v6; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = 4;
  v3 = Vml::VmRegistryKey::QueryValue((Vml::VmMachineLocalSettingsStore *)((char *)this + 8), a2, 4u, a3, &v6);
  if ( v3 == 0 && v6 != 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4004u) != 0 )
      VmlDebugTrace(0x4004u, L"Unexpected error - DWORD value larger than 4 bytes");
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x2FC,
      (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
      (const char *)0x7A,
      v5);
  }
  return v3 == 1;
}

// ==================== 0x180020730: Vml::VmMachineLocalSettingsStore::QueryValue(ushort const *,unsigned __int64 &) ====================
bool __fastcall Vml::VmMachineLocalSettingsStore::QueryValue(
        Vml::VmMachineLocalSettingsStore *this,
        const unsigned __int16 *a2,
        unsigned __int64 *a3)
{
  int v3; // eax
  unsigned int v5; // [rsp+20h] [rbp-28h]
  unsigned int v6; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = 8;
  v3 = Vml::VmRegistryKey::QueryValue((Vml::VmMachineLocalSettingsStore *)((char *)this + 8), a2, 0xBu, a3, &v6);
  if ( v3 == 0 && v6 != 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4004u) != 0 )
      VmlDebugTrace(0x4004u, L"Unexpected error - QWORD value larger than 8 bytes");
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x32A,
      (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
      (const char *)0x7A,
      v5);
  }
  return v3 == 1;
}

// ==================== 0x180021100: Vml::VmMachineLocalSettingsStore::SetRawValue(ushort const *,void const *,uint) ====================
void __fastcall Vml::VmMachineLocalSettingsStore::SetRawValue(
        HKEY *this,
        const unsigned __int16 *a2,
        const BYTE *a3,
        DWORD cbData)
{
  unsigned int v4; // eax
  unsigned int lpData; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = RegSetValueExW(*(this + 1), a2, 0, 3u, a3, cbData);
  if ( v4 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x353,
      (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
      (const char *)v4,
      lpData);
}

// ==================== 0x180021210: Vml::VmMachineLocalSettingsStore::SetValue(ushort const *,ushort const *) ====================
void __fastcall Vml::VmMachineLocalSettingsStore::SetValue(HKEY *this, const unsigned __int16 *a2, const BYTE *a3)
{
  __int64 v3; // rax
  unsigned int v4; // eax
  unsigned int lpData; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = -1;
  do
    ++v3;
  while ( *(_WORD *)&a3[2 * v3] != 0 );
  v4 = RegSetValueExW(*(this + 1), a2, 0, 1u, a3, 2 * v3 + 2);
  if ( v4 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x353,
      (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
      (const char *)v4,
      lpData);
}

// ==================== 0x180021330: Vml::VmMachineLocalSettingsStore::SetValue(ushort const *,uint) ====================
void __fastcall Vml::VmMachineLocalSettingsStore::SetValue(
        Vml::VmMachineLocalSettingsStore *this,
        const unsigned __int16 *a2,
        int a3)
{
  HKEY v3; // rcx
  unsigned int v4; // eax
  unsigned int v5; // [rsp+20h] [rbp-28h]
  BYTE v6[8]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = *((HKEY *)this + 1);
  *(_DWORD *)v6 = a3;
  v4 = RegSetValueExW(v3, a2, 0, 4u, v6, 4u);
  if ( v4 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x353,
      (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
      (const char *)v4,
      v5);
}

// ==================== 0x1800213b0: Vml::VmMachineLocalSettingsStore::SetValue(ushort const *,unsigned __int64) ====================
void __fastcall Vml::VmMachineLocalSettingsStore::SetValue(
        Vml::VmMachineLocalSettingsStore *this,
        const unsigned __int16 *a2,
        __int64 a3)
{
  HKEY v3; // rcx
  unsigned int v4; // eax
  unsigned int lpData; // [rsp+20h] [rbp-28h]
  BYTE Data[8]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = *((HKEY *)this + 1);
  *(_QWORD *)Data = a3;
  v4 = RegSetValueExW(v3, a2, 0, 0xBu, Data, 8u);
  if ( v4 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x353,
      (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
      (const char *)v4,
      lpData);
}

