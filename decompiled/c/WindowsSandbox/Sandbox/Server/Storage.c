// Binary: WindowsSandbox.exe
// Group:  Sandbox/Server/Storage.c
// Functions: 2

// ==================== 0x1400354ac: Sandbox::Server::Storage::Delete(void) ====================
__int64 __fastcall Sandbox::Server::Storage::Delete(LPCWSTR *this, __int64 a2, bool a3)
{
  wil::reg *v4; // rcx
  int unique_key_nothrow; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  LSTATUS v9; // eax
  int v10; // eax
  const WCHAR *v11; // rbx
  unsigned int v12; // eax
  int v13; // edx
  int v14; // eax
  wil::reg::key_access lpData; // [rsp+28h] [rbp-E0h]
  int lpDataa; // [rsp+28h] [rbp-E0h]
  HKEY hKey; // [rsp+38h] [rbp-D0h] BYREF
  __int64 Data; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v20[42]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v20,
    "DeleteStorage",
    a3);
  v20[0] = &DisposableVmProvider::DeleteStorage::`vftable';
  DisposableVmProvider::DeleteStorage::StartActivity((DisposableVmProvider::DeleteStorage *)v20);
  hKey = nullptr;
  unique_key_nothrow = wil::reg::create_unique_key_nothrow(
                         v4,
                         (HKEY)L"SOFTWARE\\Microsoft\\Windows Sandbox\\Persisted\\",
                         (const wchar_t *)&hKey,
                         (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<HKEY__ *, long (*)(HKEY__ *), &long RegCloseKey(HKEY__ *), struct wistd::integral_constant<unsigned __int64, 0>, HKEY__ *, HKEY__ *, 0, std::nullptr_t>>> *)1,
                         lpData);
  v6 = unique_key_nothrow;
  if ( unique_key_nothrow < 0 )
  {
    v7 = (unsigned int)unique_key_nothrow;
    v8 = 477;
    goto LABEL_7;
  }
  LODWORD(Data) = 1;
  v9 = RegSetKeyValueW(hKey, *(this + 3), L"DeletePending", 4u, &Data, 4u);
  v6 = v9;
  if ( v9 > 0 )
    v6 = (unsigned __int16)v9 | 0x80070000;
  if ( (v6 & 0x80000000) != 0 )
  {
    v7 = v6;
    v8 = 483;
    goto LABEL_7;
  }
  v10 = CmsDeleteStorage(*(this + 7));
  v6 = v10;
  if ( v10 < 0 )
  {
    v7 = (unsigned int)v10;
    v8 = 486;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\storage.cpp",
      (const char *)v7,
      lpDataa);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    goto LABEL_20;
  }
  v11 = *(this + 3);
  v12 = RegDeleteKeyW(hKey, v11);
  if ( v12 == 2 )
  {
    v14 = -2147024894;
  }
  else
  {
    if ( v12 == 0 )
      goto LABEL_17;
    v14 = wil::details::in1diag3::Return_Win32Msg(
            retaddr,
            (void *)0x43,
            (unsigned int)"windows\\containers\\disposablevm\\common\\sclregistry.cpp",
            (const char *)v12,
            (unsigned int)"Failed to delete subkey with name '%ws'",
            (const char *)v11);
    if ( v14 >= 0 )
      goto LABEL_17;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x1E9,
    (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\storage.cpp",
    (const char *)(unsigned int)v14,
    lpDataa);
LABEL_17:
  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v20,
    v13);
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  v6 = 0;
LABEL_20:
  v20[0] = &DisposableVmProvider::DeleteStorage::`vftable';
  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v20);
  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v20);
  return v6;
}

// ==================== 0x140035970: Sandbox::Server::Storage::Open(void) ====================
__int64 __fastcall Sandbox::Server::Storage::Open(Sandbox::Server::Storage *this)
{
  int v2; // eax
  Sandbox::Server::Storage *v3; // rcx
  unsigned int v4; // ebx
  int v6; // eax
  unsigned int v7; // edi
  void *v8; // rdx
  bool v9; // r8
  Sandbox::Server *v10; // rbx
  int StorageId; // eax
  unsigned int v12; // edi
  void *v13; // rdx
  bool v14; // r8
  void *v15; // rdx
  bool v16; // r8
  HKEY v17; // rbx
  unsigned int v18; // eax
  void *v19; // rdx
  bool v20; // r8
  int v21; // [rsp+20h] [rbp-40h]
  HKEY hKey; // [rsp+30h] [rbp-30h] BYREF
  Sandbox::Server *v23; // [rsp+38h] [rbp-28h] BYREF
  __int128 v24; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v23 = nullptr;
  hKey = nullptr;
  v2 = Sandbox::Server::Storage::CreateOrOpenStorageKey(
         this,
         (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<HKEY__ *, long (*)(HKEY__ *), &long RegCloseKey(HKEY__ *), struct wistd::integral_constant<unsigned __int64, 0>, HKEY__ *, HKEY__ *, 0, std::nullptr_t>>> *)&hKey);
  v4 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAC,
      (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v2,
      v21);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return v4;
  }
  v6 = Sandbox::Server::Storage::TryOpenPersistedStorage(
         v3,
         (const struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<HKEY__ *, long (*)(HKEY__ *), &long RegCloseKey(HKEY__ *), struct wistd::integral_constant<unsigned __int64, 0>, HKEY__ *, HKEY__ *, 0, std::nullptr_t>>> *)&hKey,
         (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void (*)(void *), &void Sandbox::Server::CloseStorage(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)&v23);
  v4 = v6;
  v7 = 0x80070002;
  if ( v6 == -2147024894 || v6 == -2147023728 || v6 == -2147024809 )
  {
    v17 = hKey;
    v18 = RegDeleteTreeW(hKey, nullptr);
    if ( v18 == 2
      || v18 != 0
      && ((v7 = wil::details::in1diag3::Return_Win32Msg(
                  retaddr,
                  (void *)0x2A,
                  (unsigned int)"windows\\containers\\disposablevm\\common\\sclregistry.cpp",
                  (const char *)v18,
                  (unsigned int)"Failed to delete reg tree with name '%ws'",
                  nullptr))
        & 0x80000000) != 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB8,
        (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\storage.cpp",
        (const char *)v7,
        v21);
    }
    if ( v17 != nullptr )
      RegCloseKey(v17);
    if ( v23 != nullptr )
      Sandbox::Server::CloseStorage(v23, v19, v20);
    return 2147943568LL;
  }
  else
  {
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBE,
        (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\storage.cpp",
        (const char *)(unsigned int)v6,
        v21);
      if ( hKey != nullptr )
        RegCloseKey(hKey);
      if ( v23 != nullptr )
        Sandbox::Server::CloseStorage(v23, v8, v9);
      return v4;
    }
    v24 = 0;
    v10 = v23;
    StorageId = CmsGetStorageId(v23, &v24);
    v12 = StorageId;
    if ( StorageId >= 0 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void Sandbox::Server::CloseStorage(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::operator=(
        (Sandbox::Server::Storage *)((char *)this + 56),
        (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void (*)(void *), &void Sandbox::Server::CloseStorage(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)&v23);
      *(_OWORD *)this = v24;
      if ( hKey != nullptr )
        RegCloseKey(hKey);
      if ( v23 != nullptr )
        Sandbox::Server::CloseStorage(v23, v15, v16);
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC1,
        (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\storage.cpp",
        (const char *)(unsigned int)StorageId,
        v21);
      if ( hKey != nullptr )
        RegCloseKey(hKey);
      if ( v10 != nullptr )
        Sandbox::Server::CloseStorage(v10, v13, v14);
      return v12;
    }
  }
}

