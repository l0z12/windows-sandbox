// Binary: CmService.dll
// Group:  RegPersistedKey.c
// Functions: 3

// ==================== 0x18011d738: RegPersistedKey::RegPersistedKey(ushort const *,ushort const *) ====================
RegPersistedKey *__fastcall RegPersistedKey::RegPersistedKey(
        RegPersistedKey *this,
        const unsigned __int16 *a2,
        char *a3)
{
  __int64 v5; // r8
  RegPersistedKey *v6; // rdx
  signed __int64 v7; // rdi
  __int16 v8; // ax
  RegPersistedKey *v9; // rax

  if ( (unsigned int)GetPersistedRegistryLocationW(L"FeatureManagement", a3, this, 520, 0) != 0 )
  {
    v5 = 260;
    v6 = this;
    v7 = a3 - (char *)this;
    do
    {
      if ( v5 == -2147483386 )
        break;
      v8 = *(_WORD *)((char *)v6 + v7);
      if ( v8 == 0 )
        break;
      *(_WORD *)v6 = v8;
      v6 = (RegPersistedKey *)((char *)v6 + 2);
      --v5;
    }
    while ( v5 != 0 );
    v9 = (RegPersistedKey *)((char *)v6 - 2);
    if ( v5 != 0 )
      v9 = v6;
    *(_WORD *)v9 = 0;
  }
  return this;
}

// ==================== 0x18011d7d0: RegPersistedKey::RegCreateKeyExW(ushort const *,ulong,ulong,_SECURITY_ATTRIBUTES *,HKEY__ * *,ulong *) ====================
__int64 __fastcall RegPersistedKey::RegCreateKeyExW(
        LPCWSTR lpSubKey,
        LPCWSTR a2,
        __int64 a3,
        __int64 a4,
        _SECURITY_ATTRIBUTES *a5,
        PHKEY phkResult,
        unsigned int *lpdwDisposition)
{
  DWORD *v7; // rsi
  LSTATUS v9; // eax
  signed int v10; // ebx
  LSTATUS Key; // eax
  HKEY hKey; // [rsp+60h] [rbp+8h] BYREF

  v7 = lpdwDisposition;
  hKey = nullptr;
  v9 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, nullptr, 0, 0xF013Fu, nullptr, &hKey, lpdwDisposition);
  v10 = v9;
  if ( v9 > 0 )
    v10 = (unsigned __int16)v9 | 0x80070000;
  if ( v10 >= 0 )
  {
    if ( a2 == nullptr )
    {
      *phkResult = hKey;
      return 0;
    }
    Key = RegCreateKeyExW(hKey, a2, 0, nullptr, 0, 0xF013Fu, nullptr, phkResult, v7);
    v10 = Key;
    if ( Key > 0 )
      v10 = (unsigned __int16)Key | 0x80070000;
  }
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return (unsigned int)v10;
}

// ==================== 0x18011d8d4: RegPersistedKey::RegOpenKeyW(ushort const *,ulong,HKEY__ * *) ====================
__int64 __fastcall RegPersistedKey::RegOpenKeyW(
        RegPersistedKey *this,
        const unsigned __int16 *a2,
        const unsigned __int16 **a3,
        HKEY *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  void *v8; // rbx
  LSTATUS v9; // eax
  unsigned int v10; // edi
  int phkResult; // [rsp+20h] [rbp-48h]
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v13[4]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  pv = nullptr;
  v13[0] = 0;
  v13[1] = this;
  v13[3] = a2;
  v13[2] = L"\\";
  v5 = wil::details::str_build_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
         (wil::details *)&pv,
         (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)v13,
         a3,
         (unsigned __int64)a4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = pv;
    v9 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, (LPCWSTR)pv, 0, 0xF013Fu, a4);
    v10 = v9;
    if ( v9 > 0 )
      v10 = (unsigned __int16)v9 | 0x80070000;
    if ( v8 != nullptr )
      CoTaskMemFree(v8);
    return v10;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A,
      (unsigned int)"onecore\\base\\flighting\\featuremanagement\\libs\\featurestatewriter\\regpersistedkey.cpp",
      (const char *)(unsigned int)v5,
      phkResult);
    if ( pv != nullptr )
      CoTaskMemFree(pv);
    return v6;
  }
}

