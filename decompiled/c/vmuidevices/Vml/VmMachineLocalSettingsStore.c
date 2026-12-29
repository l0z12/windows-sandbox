// Binary: vmuidevices.dll
// Group:  Vml/VmMachineLocalSettingsStore.c
// Functions: 12

// ==================== 0x1800076f0: Vml::VmMachineLocalSettingsStore::Open(ushort const *,ulong) ====================
// Hidden C++ exception states: #wind=1
bool __fastcall Vml::VmMachineLocalSettingsStore::Open(HKEY *this, const unsigned __int16 *a2, REGSAM a3)
{
  unsigned int v6; // eax
  const unsigned __int16 *v7; // rdx
  unsigned __int64 v8; // r8
  bool v9; // bl
  unsigned int phkResult; // [rsp+20h] [rbp-48h]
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
    Vml::VmRegistryKey::Close((Vml::VmRegistryKey *)(this + 1));
    v7 = &word_18005E908;
    if ( a2 != nullptr )
      v7 = a2;
    v8 = -1;
    do
      ++v8;
    while ( v7[v8] != 0 );
    std::wstring::assign(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 2),
      v7,
      v8);
    v9 = (unsigned int)Vml::VmRegistryKey::Open(this + 1, hKey, a2, a3) == 1;
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return v9;
  }
}

// ==================== 0x18000784c: Vml::VmMachineLocalSettingsStore::~VmMachineLocalSettingsStore(void) ====================
void __fastcall Vml::VmMachineLocalSettingsStore::~VmMachineLocalSettingsStore(Vml::VmMachineLocalSettingsStore *this)
{
  std::wstring::_Tidy_deallocate((Vml::VmMachineLocalSettingsStore *)((char *)this + 16));
  Vml::VmRegistryKey::Close((Vml::VmMachineLocalSettingsStore *)((char *)this + 8));
  *(_QWORD *)this = &ISettingsStore::`vftable';
}

// ==================== 0x180009578: Vml::VmMachineLocalSettingsStore::VmMachineLocalSettingsStore(void) ====================
struct Vml::VmMachineLocalSettingsStore *__fastcall Vml::VmMachineLocalSettingsStore::VmMachineLocalSettingsStore(
        Vml::VmMachineLocalSettingsStore *this)
{
  __int64 v1; // rdx

  *(_QWORD *)this = &Vml::VmMachineLocalSettingsStore::`vftable';
  *((_QWORD *)this + 1) = 0;
  std::wstring::wstring((Vml::VmMachineLocalSettingsStore *)((char *)this + 16));
  return (struct Vml::VmMachineLocalSettingsStore *)v1;
}

// ==================== 0x18000afc0: Vml::VmMachineLocalSettingsStore::QueryValue(ushort const *,uint &) ====================
bool __fastcall Vml::VmMachineLocalSettingsStore::QueryValue(
        Vml::VmMachineLocalSettingsStore *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  return (unsigned int)Vml::VmRegistryKey::QueryValue((Vml::VmMachineLocalSettingsStore *)((char *)this + 8), a2, a3) == 1;
}

// ==================== 0x18002dd40: Vml::VmMachineLocalSettingsStore::DeleteValue(ushort const *) ====================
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

// ==================== 0x18002f4f0: Vml::VmMachineLocalSettingsStore::OpenSubKey(ushort const *,ulong) ====================
// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Vml::VmMachineLocalSettingsStore::OpenSubKey(
        __int64 a1,
        _QWORD *a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  __int64 *v8; // rax
  __int64 v9; // rcx
  const unsigned __int16 *v10; // rax
  unsigned __int64 v11; // rsi
  int v12; // r9d
  unsigned __int64 v13; // r8
  const unsigned __int16 *v14; // rax
  unsigned __int8 (__fastcall *v15)(__int64, const unsigned __int16 *, _QWORD); // r9
  __int64 v16; // r10
  _BYTE v18[8]; // [rsp+28h] [rbp-40h] BYREF
  _QWORD *v19; // [rsp+30h] [rbp-38h]
  _BYTE v20[16]; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int64 v21; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+30h]

  v19 = a2;
  if ( a3 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x47,
      (unsigned int)"onecore\\vm\\common\\vml\\VmMachineLocalSettingsStore.h",
      (const char *)0x80070057LL,
      0);
  *a2 = 0;
  v8 = (__int64 *)std::make_unique<Vml::VmMachineLocalSettingsStore,,0>(v18);
  v9 = *v8;
  *v8 = 0;
  *a2 = v9;
  std::unique_ptr<Vml::VmDispatchContextWithParams<void,enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>>::~unique_ptr<Vml::VmDispatchContextWithParams<void,enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>>((std::unique_ptr<class Vml::VmDispatchContextWithParams<void, enum VmInputDeviceEvents<SynthMouseDevice>::EventType, unsigned __int64>, struct std::default_delete<class Vml::VmDispatchContextWithParams<void, enum VmInputDeviceEvents<SynthMouseDevice>::EventType, unsigned __int64>>> *)v18);
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 16));
  v10 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v20);
  v11 = v21;
  if ( !std::_Traits_equal<std::char_traits<unsigned short>>(v10, v21, &word_18005E908, 0)
    && std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v20)[v11 - 1] != 92 )
  {
    std::wstring::append(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20,
      L"\\",
      (unsigned int)(v12 + 1));
  }
  v13 = -1;
  do
    ++v13;
  while ( a3[v13] != 0 );
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20,
    a3,
    v13);
  v14 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v20);
  if ( v15(v16, v14, a4) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x54,
      (unsigned int)"onecore\\vm\\common\\vml\\VmMachineLocalSettingsStore.h",
      (const char *)2,
      1);
  std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20);
  return a2;
}

// ==================== 0x18002fbf0: Vml::VmMachineLocalSettingsStore::QueryRawValue(ushort const *,void *,uint &) ====================
bool __fastcall Vml::VmMachineLocalSettingsStore::QueryRawValue(
        HKEY *this,
        const unsigned __int16 *a2,
        BYTE *a3,
        unsigned int *a4)
{
  int v5; // eax
  unsigned int v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = *a4;
  v5 = Vml::VmRegistryKey::QueryValue(this + 1, a2, 3u, a3, &v7);
  if ( v5 == 1 )
    *a4 = v7;
  else
    LOBYTE(v5) = 0;
  return v5;
}

// ==================== 0x18002fd10: Vml::VmMachineLocalSettingsStore::QueryValue(ushort const *,unsigned __int64 &) ====================
bool __fastcall Vml::VmMachineLocalSettingsStore::QueryValue(HKEY *this, const unsigned __int16 *a2, BYTE *a3)
{
  int v3; // eax
  unsigned int v5; // [rsp+20h] [rbp-28h]
  unsigned int v6; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = 8;
  v3 = Vml::VmRegistryKey::QueryValue(this + 1, a2, 0xBu, a3, &v6);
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

// ==================== 0x1800307e0: Vml::VmMachineLocalSettingsStore::SetRawValue(ushort const *,void const *,uint) ====================
void __fastcall Vml::VmMachineLocalSettingsStore::SetRawValue(
        HKEY *this,
        const unsigned __int16 *a2,
        const BYTE *a3,
        DWORD a4)
{
  Vml::VmRegistryKey::SetValue(this + 1, a2, 3u, a3, a4);
}

// ==================== 0x180030c40: Vml::VmMachineLocalSettingsStore::SetValue(ushort const *,ushort const *) ====================
void __fastcall Vml::VmMachineLocalSettingsStore::SetValue(
        Vml::VmMachineLocalSettingsStore *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  Vml::VmRegistryKey::SetValue((Vml::VmMachineLocalSettingsStore *)((char *)this + 8), a2, a3);
}

// ==================== 0x180030ce0: Vml::VmMachineLocalSettingsStore::SetValue(ushort const *,uint) ====================
void __fastcall Vml::VmMachineLocalSettingsStore::SetValue(HKEY *this, const unsigned __int16 *a2, int a3)
{
  BYTE v3[8]; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)v3 = a3;
  Vml::VmRegistryKey::SetValue(this + 1, a2, 4u, v3, 4u);
}

// ==================== 0x180030d30: Vml::VmMachineLocalSettingsStore::SetValue(ushort const *,unsigned __int64) ====================
void __fastcall Vml::VmMachineLocalSettingsStore::SetValue(HKEY *this, const unsigned __int16 *a2, __int64 a3)
{
  __int64 v3; // [rsp+30h] [rbp-18h] BYREF

  v3 = a3;
  Vml::VmRegistryKey::SetValue(this + 1, a2, 0xBu, (const BYTE *)&v3, 8u);
}

