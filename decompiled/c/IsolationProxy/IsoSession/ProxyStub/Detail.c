// Binary: IsolationProxy.exe
// Group:  IsoSession/ProxyStub/Detail.c
// Functions: 2

// ==================== 0x14000e0f0: IsoSession::ProxyStub::Detail::EnsurePerApartmentRegistration(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall IsoSession::ProxyStub::Detail::EnsurePerApartmentRegistration(IsoSession::ProxyStub::Detail *this)
{
  unsigned int v1; // ebx
  HRESULT v3; // edi
  unsigned __int64 v4; // rdi
  HRESULT v5; // esi
  const char *v6; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD dwRegister; // [rsp+40h] [rbp+8h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  ppv = nullptr;
  if ( CoGetClassObject(
         &IsoSession::ProxyStub::c_processLocalProxyStubClsid,
         1u,
         nullptr,
         &GUID_00000000_0000_0000_c000_000000000046,
         &ppv) >= 0 )
  {
    if ( ppv != nullptr )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    return 0;
  }
  if ( ppv != nullptr )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( _Mtx_lock((_Mtx_t)&IsoSession::ProxyStub::Detail::g_reregisterMutex) != 0 )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
  }
  if ( dword_14002BECC == 0x7FFFFFFF )
  {
    dword_14002BECC = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  ppv = nullptr;
  if ( CoGetClassObject(
         &IsoSession::ProxyStub::c_processLocalProxyStubClsid,
         1u,
         nullptr,
         &GUID_00000000_0000_0000_c000_000000000046,
         &ppv) >= 0 )
  {
    if ( ppv != nullptr )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    goto LABEL_19;
  }
  if ( ppv != nullptr )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  dwRegister = 0;
  v3 = CoRegisterClassObject(
         &IsoSession::ProxyStub::c_processLocalProxyStubClsid,
         IsoSession::ProxyStub::Detail::g_psFactory,
         1u,
         1u,
         &dwRegister);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x124,
      (unsigned int)"onecoreuap\\windows\\Core\\IsoEnvBroker\\src\\common\\EnsureLocalProxyStub.h",
      (const char *)(unsigned int)v3,
      (int)"CoRegisterClassObject failed for local proxy stub factory",
      v6);
    v1 = v3;
LABEL_19:
    _Mtx_unlock((_Mtx_t)&IsoSession::ProxyStub::Detail::g_reregisterMutex);
    return v1;
  }
  v4 = 0;
  while ( 1 )
  {
    v5 = CoRegisterPSClsid(
           *(const IID *const *)((char *)&`IsoSession::ProxyStub::Detail::GetManagedIids'::`2'::iids.Data1 + v4),
           &IsoSession::ProxyStub::c_processLocalProxyStubClsid);
    if ( v5 < 0 )
      break;
    v4 += 8LL;
    if ( v4 >= 0x88 )
    {
      _Mtx_unlock((_Mtx_t)&IsoSession::ProxyStub::Detail::g_reregisterMutex);
      return 0;
    }
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x12C,
    (unsigned int)"onecoreuap\\windows\\Core\\IsoEnvBroker\\src\\common\\EnsureLocalProxyStub.h",
    (const char *)(unsigned int)v5,
    (int)"CoRegisterPSClsid failed for an IsoSession interface IID",
    v6);
  _Mtx_unlock((_Mtx_t)&IsoSession::ProxyStub::Detail::g_reregisterMutex);
  return (unsigned int)v5;
}

// ==================== 0x14000e330: IsoSession::ProxyStub::Detail::LoadProxyStubOnce(HINSTANCE__ *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall IsoSession::ProxyStub::Detail::LoadProxyStubOnce(HMODULE hModule, HINSTANCE a2)
{
  __int64 v3; // rdi
  DWORD ModuleFileNameW; // eax
  const char *v5; // r9
  __int64 v6; // rdx
  unsigned int LastError; // ebx
  HMODULE v8; // rax
  HMODULE v9; // rbx
  FARPROC ProcAddress; // rax
  int LastErrorMsg; // edi
  wchar_t *v12; // rax
  WCHAR *p_LibFileName; // rcx
  __int64 v14; // rdx
  WCHAR v15; // ax
  WCHAR *v16; // rax
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  const char *v21; // [rsp+20h] [rbp-E0h]
  const char *v22; // [rsp+28h] [rbp-D8h]
  IUnknown *v23; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR LibFileName; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v25[526]; // [rsp+42h] [rbp-BEh] BYREF
  WCHAR Filename[264]; // [rsp+250h] [rbp+150h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+488h] [rbp+388h]

  memset_0(v25, 0, 0x206u);
  LibFileName = 0;
  memset_0(Filename, 0, 0x208u);
  v3 = 260;
  ModuleFileNameW = GetModuleFileNameW(hModule, Filename, 0x104u);
  if ( ModuleFileNameW == 0 )
  {
    v6 = 154;
    goto LABEL_5;
  }
  if ( ModuleFileNameW == 260 )
  {
    v6 = 155;
LABEL_5:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v6,
                  (unsigned int)"onecoreuap\\windows\\Core\\IsoEnvBroker\\src\\common\\EnsureLocalProxyStub.h",
                  v5);
    if ( (LastError & 0x80000000) == 0 )
      goto LABEL_6;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD5,
      (unsigned int)"onecoreuap\\windows\\Core\\IsoEnvBroker\\src\\common\\EnsureLocalProxyStub.h",
      (const char *)LastError,
      (int)v21);
    return LastError;
  }
  v12 = wcsrchr(Filename, 0x5Cu);
  if ( v12 == nullptr )
  {
    LastError = 0x800700A1;
    goto LABEL_22;
  }
  v12[1] = 0;
  p_LibFileName = &LibFileName;
  v14 = (char *)Filename - (char *)&LibFileName;
  do
  {
    if ( v3 == -2147483386 )
      break;
    v15 = *(WCHAR *)((char *)p_LibFileName + v14);
    if ( v15 == 0 )
      break;
    *p_LibFileName++ = v15;
    --v3;
  }
  while ( v3 != 0 );
  v16 = p_LibFileName - 1;
  if ( v3 != 0 )
    v16 = p_LibFileName;
  *v16 = 0;
  LastError = v3 == 0 ? 0x8007007A : 0;
  if ( v3 == 0 )
  {
    v17 = LastError;
    v18 = 165;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"onecoreuap\\windows\\Core\\IsoEnvBroker\\src\\common\\EnsureLocalProxyStub.h",
      (const char *)v17,
      (int)v21);
    goto LABEL_22;
  }
  v19 = StringCchCatW(&LibFileName, v14, L"IsoSessionProxyStub.dll");
  LastError = v19;
  if ( v19 < 0 )
  {
    v17 = (unsigned int)v19;
    v18 = 166;
    goto LABEL_21;
  }
LABEL_6:
  v8 = LoadLibraryExW(&LibFileName, nullptr, 8u);
  v9 = v8;
  if ( v8 == nullptr )
    return wil::details::in1diag3::Return_GetLastErrorMsg(
             retaddr,
             (void *)0xDA,
             (unsigned int)"onecoreuap\\windows\\Core\\IsoEnvBroker\\src\\common\\EnsureLocalProxyStub.h",
             "LoadLibraryExW failed for local IsoSessionProxyStub.dll",
             v21);
  ProcAddress = GetProcAddress(v8, "DllGetClassObject");
  if ( ProcAddress == nullptr )
  {
    LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                     retaddr,
                     (void *)0xE0,
                     (unsigned int)"onecoreuap\\windows\\Core\\IsoEnvBroker\\src\\common\\EnsureLocalProxyStub.h",
                     "GetProcAddress(DllGetClassObject) failed on local proxy stub",
                     v21);
LABEL_26:
    FreeLibrary(v9);
    return (unsigned int)LastErrorMsg;
  }
  v23 = nullptr;
  LastErrorMsg = ((__int64 (__fastcall *)(GUID *, GUID *, IUnknown **))ProcAddress)(
                   &IsoSession::ProxyStub::c_builtInProxyStubClsid,
                   &GUID_d5f569d0_593b_101a_b569_08002b2dbf7a,
                   &v23);
  if ( LastErrorMsg < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xE8,
      (unsigned int)"onecoreuap\\windows\\Core\\IsoEnvBroker\\src\\common\\EnsureLocalProxyStub.h",
      (const char *)(unsigned int)LastErrorMsg,
      (int)"Local proxy stub does not expose IPSFactoryBuffer for its built-in CLSID",
      v22);
    if ( v23 != nullptr )
      ((void (__fastcall *)(IUnknown *))v23->lpVtbl->Release)(v23);
    goto LABEL_26;
  }
  IsoSession::ProxyStub::Detail::g_psFactory = v23;
  return 0;
}

