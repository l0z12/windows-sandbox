// Binary: VmComputeAgent.exe
// Group:  GuestServiceUtilities.c
// Functions: 2

// ==================== 0x140100b04: GuestServiceUtilities::UpdateHvSocketServiceTable(void * const,Config::Devices::IC::HvSocketSystemWpConfig const &) ====================
// Hidden C++ exception states: #wind=5
void __fastcall GuestServiceUtilities::UpdateHvSocketServiceTable(
        HANDLE hDevice,
        _QWORD **a2,
        const struct Config::Devices::IC::HvSocketSystemWpConfig *a3)
{
  struct _HVSOCKET_SERVICE_INFO *v4; // r14
  __int64 *v5; // rbx
  struct _HVSOCKET_SERVICE_INFO *v6; // rdi
  __int128 v7; // xmm6
  const WCHAR *v8; // rcx
  const char *v9; // r9
  HLOCAL v10; // rcx
  const WCHAR *v11; // rcx
  const char *v12; // r9
  HLOCAL v13; // rcx
  __int64 *v14; // rax
  __int64 *i; // rax
  unsigned __int64 v16; // rdi
  _DWORD *v17; // rsi
  unsigned __int64 v18; // rdx
  const char *v19; // r9
  HLOCAL *p_hMem; // [rsp+48h] [rbp-69h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+50h] [rbp-61h] BYREF
  char v22; // [rsp+58h] [rbp-59h]
  _DWORD v23[12]; // [rsp+60h] [rbp-51h] BYREF
  HLOCAL hMem; // [rsp+90h] [rbp-21h] BYREF
  struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *v25[2]; // [rsp+98h] [rbp-19h] BYREF
  struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *v26; // [rsp+A8h] [rbp-9h]
  DWORD BytesReturned; // [rsp+B0h] [rbp-1h] BYREF
  void *Src[2]; // [rsp+B8h] [rbp+7h] BYREF
  struct _HVSOCKET_SERVICE_INFO *v29; // [rsp+C8h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  if ( a2[9] != nullptr )
  {
    *(__m128i *)Src = 0;
    v4 = nullptr;
    v29 = nullptr;
    *(__m128i *)v25 = 0;
    v26 = nullptr;
    v5 = (__int64 *)*a2[8];
    v6 = nullptr;
    while ( *((_BYTE *)v5 + 25) == 0 )
    {
      memset(&v23[1], 0, 44);
      v7 = *((_OWORD *)v5 + 2);
      *(_OWORD *)v23 = v7;
      LOBYTE(v23[4]) = *((_BYTE *)v5 + 113) == 0;
      LOBYTE(v23[10]) = *((_BYTE *)v5 + 112);
      if ( v5[8] != 0 )
      {
        hMem = nullptr;
        p_hMem = &hMem;
        SecurityDescriptor = nullptr;
        v22 = 1;
        v8 = (const WCHAR *)(v5 + 6);
        if ( (unsigned __int64)v5[9] > 7 )
          v8 = *(const WCHAR **)v8;
        if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(v8, 1u, &SecurityDescriptor, nullptr) )
          wil::details::in1diag3::Throw_GetLastError(
            retaddr,
            (void *)0x133,
            (unsigned int)"onecore\\vm\\common\\vdev\\guestservice\\guestserviceutilities.cpp",
            v9);
        wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>((wil::details::out_param_t<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>>> *)&p_hMem);
        *(_QWORD *)&v23[8] = hMem;
        if ( v25[1] == v26 )
        {
          std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>::_Emplace_reallocate<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>(
            (std::vector<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>>, class std::allocator<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>>>> *)v25,
            v25[1],
            (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)&hMem);
          v10 = hMem;
        }
        else
        {
          *(_QWORD *)v25[1] = hMem;
          v10 = nullptr;
          hMem = nullptr;
          v25[1] = (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)((char *)v25[1] + 8);
        }
        if ( v10 != nullptr )
          LocalFree(v10);
      }
      if ( v5[12] != 0 )
      {
        hMem = nullptr;
        p_hMem = &hMem;
        SecurityDescriptor = nullptr;
        v22 = 1;
        v11 = (const WCHAR *)(v5 + 10);
        if ( (unsigned __int64)v5[13] > 7 )
          v11 = *(const WCHAR **)v11;
        if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(v11, 1u, &SecurityDescriptor, nullptr) )
          wil::details::in1diag3::Throw_GetLastError(
            retaddr,
            (void *)0x140,
            (unsigned int)"onecore\\vm\\common\\vdev\\guestservice\\guestserviceutilities.cpp",
            v12);
        wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>((wil::details::out_param_t<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>>> *)&p_hMem);
        *(_QWORD *)&v23[6] = hMem;
        if ( v25[1] == v26 )
        {
          std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>::_Emplace_reallocate<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>(
            (std::vector<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>>, class std::allocator<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>>>> *)v25,
            v25[1],
            (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)&hMem);
          v13 = hMem;
        }
        else
        {
          *(_QWORD *)v25[1] = hMem;
          v13 = nullptr;
          hMem = nullptr;
          v25[1] = (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)((char *)v25[1] + 8);
        }
        if ( v13 != nullptr )
          LocalFree(v13);
      }
      if ( v6 == v4 )
      {
        std::vector<_HVSOCKET_SERVICE_INFO>::_Emplace_reallocate<_HVSOCKET_SERVICE_INFO const &>(
          (std::vector<struct _HVSOCKET_SERVICE_INFO, class std::allocator<struct _HVSOCKET_SERVICE_INFO>> *)Src,
          v6,
          (const struct _HVSOCKET_SERVICE_INFO *)v23);
        v4 = v29;
        v6 = (struct _HVSOCKET_SERVICE_INFO *)Src[1];
      }
      else
      {
        *(_OWORD *)v6 = v7;
        *((_OWORD *)v6 + 1) = *(_OWORD *)&v23[4];
        *((_OWORD *)v6 + 2) = *(_OWORD *)&v23[8];
        v6 = (struct _HVSOCKET_SERVICE_INFO *)((char *)v6 + 48);
        Src[1] = v6;
      }
      v14 = (__int64 *)v5[2];
      if ( *((_BYTE *)v14 + 25) != 0 )
      {
        for ( i = (__int64 *)v5[1]; *((_BYTE *)i + 25) == 0 && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v5 = i;
        v5 = i;
      }
      else
      {
        do
        {
          v5 = v14;
          v14 = (__int64 *)*v14;
        }
        while ( *((_BYTE *)v14 + 25) == 0 );
      }
    }
    hMem = nullptr;
    v16 = 0xAAAAAAAAAAAAAAABuLL * (((char *)v6 - (char *)Src[0]) >> 4);
    v17 = operator new[]((unsigned int)(48 * v16) + 8LL);
    hMem = v17;
    *v17 = 48 * v16;
    memcpy_0(v17 + 2, Src[0], 48 * v16);
    BytesReturned = 0;
    if ( !DeviceIoControl(hDevice, 0x21C014u, v17, 48 * v16 + 8, nullptr, 0, &BytesReturned, nullptr) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x15B,
        (unsigned int)"onecore\\vm\\common\\vdev\\guestservice\\guestserviceutilities.cpp",
        v19);
    operator delete(v17, v18);
    std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>::~vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>((std::vector<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>>, class std::allocator<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>>>> *)v25);
    std::vector<ComputeService::Net::CFW_RULE>::~vector<ComputeService::Net::CFW_RULE>((std::vector<struct ComputeService::Net::CFW_RULE, class std::allocator<struct ComputeService::Net::CFW_RULE>> *)Src);
  }
}

// ==================== 0x140100e64: GuestServiceUtilities::UpdateHvSocketSystemProperties(void * const,Config::Devices::IC::HvSocketSystemWpConfig const &) ====================
// Hidden C++ exception states: #wind=3
void __fastcall GuestServiceUtilities::UpdateHvSocketSystemProperties(
        HANDLE hDevice,
        const WCHAR *a2,
        const struct Config::Devices::IC::HvSocketSystemWpConfig *a3)
{
  const WCHAR *v5; // rcx
  const char *v6; // r9
  const WCHAR *v7; // rcx
  const char *v8; // r9
  const char *v9; // r9
  HLOCAL *p_hMem; // [rsp+40h] [rbp-9h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+48h] [rbp-1h] BYREF
  char v12; // [rsp+50h] [rbp+7h]
  __int128 InBuffer; // [rsp+58h] [rbp+Fh] BYREF
  DWORD BytesReturned; // [rsp+68h] [rbp+1Fh] BYREF
  HLOCAL hMem; // [rsp+70h] [rbp+27h] BYREF
  HLOCAL v16; // [rsp+78h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  InBuffer = 0;
  v16 = nullptr;
  hMem = nullptr;
  if ( *((_QWORD *)a2 + 2) != 0 )
  {
    p_hMem = &v16;
    SecurityDescriptor = nullptr;
    v12 = 1;
    v5 = a2;
    if ( *((_QWORD *)a2 + 3) > 7u )
      v5 = *(const WCHAR **)a2;
    if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(v5, 1u, &SecurityDescriptor, nullptr) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xA7,
        (unsigned int)"onecore\\vm\\common\\vdev\\guestservice\\guestserviceutilities.cpp",
        v6);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>((wil::details::out_param_t<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>>> *)&p_hMem);
    *(_QWORD *)&InBuffer = v16;
  }
  if ( *((_QWORD *)a2 + 6) != 0 )
  {
    p_hMem = &hMem;
    SecurityDescriptor = nullptr;
    v12 = 1;
    v7 = a2 + 16;
    if ( *((_QWORD *)a2 + 7) > 7u )
      v7 = *(const WCHAR **)v7;
    if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(v7, 1u, &SecurityDescriptor, nullptr) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xB2,
        (unsigned int)"onecore\\vm\\common\\vdev\\guestservice\\guestserviceutilities.cpp",
        v8);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>((wil::details::out_param_t<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>>> *)&p_hMem);
    *((_QWORD *)&InBuffer + 1) = hMem;
  }
  BytesReturned = 0;
  if ( !DeviceIoControl(hDevice, 0x21C008u, &InBuffer, 0x10u, nullptr, 0, &BytesReturned, nullptr) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xC0,
      (unsigned int)"onecore\\vm\\common\\vdev\\guestservice\\guestserviceutilities.cpp",
      v9);
  if ( hMem != nullptr )
    LocalFree(hMem);
  if ( v16 != nullptr )
    LocalFree(v16);
}

