// Binary: VmComputeAgent.exe
// Group:  ComputeService/MachineLocalSettingsStore.c
// Functions: 12

// ==================== 0x1400b3910: ComputeService::MachineLocalSettingsStore::DeleteValue(ushort const *) ====================
void __fastcall ComputeService::MachineLocalSettingsStore::DeleteValue(HKEY *this, const unsigned __int16 *a2)
{
  unsigned int v2; // eax
  unsigned int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = RegDeleteValueW(*(this + 1), a2);
  if ( (v2 & 0xFFFFFFFD) != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x151,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\compute\\machinelocalsettingsstore.cpp",
      (const char *)v2,
      v3);
}

// ==================== 0x1400b3acc: ComputeService::MachineLocalSettingsStore::OpenImpl(HKEY__ *,ushort const *,ushort const *,ulong) ====================
// Hidden C++ exception states: #wind=3
char __fastcall ComputeService::MachineLocalSettingsStore::OpenImpl(
        ComputeService::MachineLocalSettingsStore *this,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        REGSAM samDesired)
{
  const unsigned __int16 *v6; // rax
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rbx
  LPCWSTR *v12; // rax
  unsigned __int16 **v13; // rax
  const unsigned __int16 *v14; // rdx
  HKEY v15; // rdi
  DWORD LastError; // ebx
  const WCHAR *v17; // rdx
  unsigned int v18; // eax
  HKEY *v19; // rdi
  HKEY v20; // r14
  HKEY v21; // rsi
  DWORD v22; // ebx
  unsigned int phkResult; // [rsp+20h] [rbp-60h]
  HKEY hKey; // [rsp+30h] [rbp-50h] BYREF
  LPCWSTR lpSubKey[2]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v27; // [rsp+48h] [rbp-38h]
  unsigned __int64 v28; // [rsp+50h] [rbp-30h]
  unsigned __int16 *v29[2]; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v30; // [rsp+68h] [rbp-18h]
  unsigned __int64 v31; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v6 = a3;
  hKey = nullptr;
  if ( a3 == nullptr )
    v6 = &word_1401277FC;
  *(_OWORD *)lpSubKey = 0;
  v27 = 0;
  v28 = 0;
  v9 = -1;
  v10 = -1;
  do
    ++v10;
  while ( v6[v10] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpSubKey,
    v6,
    v10);
  if ( a4 == nullptr )
    a4 = &word_1401277FC;
  *(_OWORD *)v29 = 0;
  v30 = 0;
  v31 = 0;
  do
    ++v9;
  while ( a4[v9] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29,
    a4,
    v9);
  v11 = v30;
  if ( v30 != 0 && v27 != 0 )
  {
    v12 = lpSubKey;
    if ( v28 > 7 )
      v12 = (LPCWSTR *)lpSubKey[0];
    if ( *((_WORD *)v12 + v27 - 1) != 92 )
    {
      v13 = v29;
      if ( v31 > 7 )
        v13 = (unsigned __int16 **)v29[0];
      if ( *(_WORD *)v13 != 92 )
        std::wstring::append(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpSubKey,
          L"\\",
          1u);
    }
  }
  v14 = (const unsigned __int16 *)v29;
  if ( v31 > 7 )
    v14 = v29[0];
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpSubKey,
    v14,
    v11);
  v15 = hKey;
  if ( hKey != nullptr )
  {
    LastError = GetLastError();
    RegCloseKey(v15);
    SetLastError(LastError);
  }
  hKey = nullptr;
  v17 = (const WCHAR *)lpSubKey;
  if ( v28 > 7 )
    v17 = lpSubKey[0];
  v18 = RegOpenKeyExW(a2, v17, 0, samDesired, &hKey);
  if ( v18 != 0 )
  {
    if ( v18 != 2 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x188,
        (unsigned int)"onecore\\vm\\compute\\management\\shared\\compute\\machinelocalsettingsstore.cpp",
        (const char *)v18,
        phkResult);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpSubKey);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return 0;
  }
  else
  {
    v19 = (HKEY *)((char *)this + 8);
    if ( (HKEY *)((char *)this + 8) != &hKey )
    {
      v20 = hKey;
      v21 = *v19;
      if ( *v19 != nullptr )
      {
        v22 = GetLastError();
        RegCloseKey(v21);
        SetLastError(v22);
      }
      *v19 = v20;
      hKey = nullptr;
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpSubKey);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return 1;
  }
}

// ==================== 0x1400b3d30: ComputeService::MachineLocalSettingsStore::OpenSubKey(ushort const *,ulong) ====================
void __fastcall __noreturn ComputeService::MachineLocalSettingsStore::OpenSubKey(__int64 a1, int a2)
{
  unsigned int v2; // eax
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = wil::verify_hresult<long>((wil *)0x80004001LL, a2);
  wil::details::in1diag3::Throw_Hr(
    retaddr,
    (void *)0x1C,
    (unsigned int)"onecore\\vm\\compute\\management\\shared\\compute\\machinelocalsettingsstore.cpp",
    (const char *)v2,
    v3);
}

// ==================== 0x1400b3d60: ComputeService::MachineLocalSettingsStore::QueryRawValue(ushort const *,void *,uint &) ====================
bool __fastcall ComputeService::MachineLocalSettingsStore::QueryRawValue(
        ComputeService::MachineLocalSettingsStore *this,
        const unsigned __int16 *a2,
        unsigned __int8 *a3,
        unsigned int *a4)
{
  return ComputeService::MachineLocalSettingsStore::QueryValueImpl(this, a2, 8u, a3, a4);
}

// ==================== 0x1400b3d90: ComputeService::MachineLocalSettingsStore::QueryValue(ushort const *,uint &) ====================
bool __fastcall ComputeService::MachineLocalSettingsStore::QueryValue(
        ComputeService::MachineLocalSettingsStore *this,
        const unsigned __int16 *a2,
        unsigned __int8 *a3)
{
  unsigned int v4; // [rsp+30h] [rbp-18h] BYREF

  v4 = 4;
  return ComputeService::MachineLocalSettingsStore::QueryValueImpl(this, a2, 0x10u, a3, &v4);
}

// ==================== 0x1400b4170: ComputeService::MachineLocalSettingsStore::QueryValue(ushort const *,unsigned __int64 &) ====================
bool __fastcall ComputeService::MachineLocalSettingsStore::QueryValue(
        ComputeService::MachineLocalSettingsStore *this,
        const unsigned __int16 *a2,
        unsigned __int8 *a3)
{
  unsigned int v4; // [rsp+30h] [rbp-18h] BYREF

  v4 = 8;
  return ComputeService::MachineLocalSettingsStore::QueryValueImpl(this, a2, 0x40u, a3, &v4);
}

// ==================== 0x1400b41bc: ComputeService::MachineLocalSettingsStore::QueryValueImpl(ushort const *,ulong,uchar *,ulong *) ====================
char __fastcall ComputeService::MachineLocalSettingsStore::QueryValueImpl(
        HKEY *this,
        const unsigned __int16 *a2,
        DWORD a3,
        unsigned __int8 *pvData,
        unsigned int *pcbData)
{
  unsigned int ValueW; // eax
  unsigned int v7; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  ValueW = RegGetValueW(*(this + 1), nullptr, a2, a3, nullptr, pvData, pcbData);
  switch ( ValueW )
  {
    case 0u:
      return 1;
    case 2u:
      *pcbData = 0;
      break;
    case 0xEAu:
      break;
    default:
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x1B3,
        (unsigned int)"onecore\\vm\\compute\\management\\shared\\compute\\machinelocalsettingsstore.cpp",
        (const char *)ValueW,
        v7);
  }
  return 0;
}

// ==================== 0x1400b4230: ComputeService::MachineLocalSettingsStore::SetRawValue(ushort const *,void const *,uint) ====================
void __fastcall ComputeService::MachineLocalSettingsStore::SetRawValue(
        ComputeService::MachineLocalSettingsStore *this,
        const unsigned __int16 *a2,
        unsigned __int8 *a3,
        unsigned int a4)
{
  ComputeService::MachineLocalSettingsStore::SetValueImpl(this, a2, 3u, a3, a4);
}

// ==================== 0x1400b4260: ComputeService::MachineLocalSettingsStore::SetValue(ushort const *,ushort const *) ====================
void __fastcall ComputeService::MachineLocalSettingsStore::SetValue(
        ComputeService::MachineLocalSettingsStore *this,
        const unsigned __int16 *a2,
        unsigned __int8 *a3)
{
  __int64 v3; // rax

  v3 = -1;
  do
    ++v3;
  while ( *(_WORD *)&a3[2 * v3] != 0 );
  ComputeService::MachineLocalSettingsStore::SetValueImpl(this, a2, 1u, a3, 2 * v3 + 2);
}

// ==================== 0x1400b4410: ComputeService::MachineLocalSettingsStore::SetValue(ushort const *,uint) ====================
void __fastcall ComputeService::MachineLocalSettingsStore::SetValue(
        ComputeService::MachineLocalSettingsStore *this,
        const unsigned __int16 *a2,
        int a3)
{
  unsigned __int8 v3[8]; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)v3 = a3;
  ComputeService::MachineLocalSettingsStore::SetValueImpl(this, a2, 4u, v3, 4u);
}

// ==================== 0x1400b4460: ComputeService::MachineLocalSettingsStore::SetValue(ushort const *,unsigned __int64) ====================
void __fastcall ComputeService::MachineLocalSettingsStore::SetValue(
        ComputeService::MachineLocalSettingsStore *this,
        const unsigned __int16 *a2,
        __int64 a3)
{
  unsigned __int8 v3[8]; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)v3 = a3;
  ComputeService::MachineLocalSettingsStore::SetValueImpl(this, a2, 0xBu, v3, 8u);
}

// ==================== 0x1400b44ac: ComputeService::MachineLocalSettingsStore::SetValueImpl(ushort const *,ulong,uchar * const,unsigned __int64) ====================
void __fastcall ComputeService::MachineLocalSettingsStore::SetValueImpl(
        HKEY *this,
        const unsigned __int16 *a2,
        DWORD a3,
        unsigned __int8 *const a4,
        unsigned __int64 cbData)
{
  unsigned int v5; // eax
  unsigned int lpData; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = RegSetValueExW(*(this + 1), a2, 0, a3, a4, cbData);
  if ( v5 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x1C0,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\compute\\machinelocalsettingsstore.cpp",
      (const char *)v5,
      lpData);
}

