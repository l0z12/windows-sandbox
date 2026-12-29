// Binary: CmService.dll
// Group:  Container/Manager/Support_ProxyDaemon.c
// Functions: 5

// ==================== 0x18007698c: Container::Manager::Support::ProxyDaemon::~ProxyDaemon(void) ====================
void __fastcall Container::Manager::Support::ProxyDaemon::~ProxyDaemon(
        struct _TP_WAIT **this,
        _PROCESS_INFORMATION *a2)
{
  struct _TP_WAIT *v3; // rcx
  void *v4; // rcx
  unsigned int v5; // r8d
  const char *v6; // r9
  struct _TP_WAIT **v7; // rcx
  char *v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(this + 11) != nullptr )
    Container::Manager::Support::ProxyDaemon::Shutdown((Container::Manager::Support::ProxyDaemon *)this);
  v3 = *(this + 11);
  if ( v3 != nullptr )
    CloseThreadpoolWait(v3);
  v4 = *(this + 10);
  if ( v4 != nullptr && !CloseHandle(v4) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v5, v6);
  v7 = (struct _TP_WAIT **)*(this + 6);
  if ( v7 != this + 8 )
    operator delete(v7, (const std::nothrow_t *)&std::nothrow);
  wil::details::CloseProcessInformation((wil::details *)(this + 3), a2);
  v8 = (char *)*(this + 2);
  if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v8);
}

// ==================== 0x1801140cc: Container::Manager::Support::ProxyDaemon::Create(Container::Manager::Support::ProxyDaemonConfiguration,void (*const)(void * const,void * const),void * const) ====================
__int64 __fastcall Container::Manager::Support::ProxyDaemon::Create(void **pv, HANDLE *this, __int64 a3, void *a4)
{
  const char *v6; // r9
  struct _TP_WAIT *v7; // r15
  unsigned int LastError; // ebx
  char *v9; // rcx
  int v11; // eax
  unsigned int v12; // r8d
  const char *v13; // r9
  unsigned int v14; // r8d
  const char *v15; // r9
  HANDLE v16; // rbx
  HANDLE v17; // rdi
  int ProcessParameterStrings; // eax
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v19; // r8
  unsigned int v20; // esi
  unsigned int v21; // r8d
  const char *v22; // r9
  unsigned int v23; // r8d
  const char *v24; // r9
  char *v25; // rcx
  int v26; // eax
  __int64 v27; // rdx
  unsigned int v28; // r8d
  const char *v29; // r9
  unsigned int v30; // r8d
  const char *v31; // r9
  NTSTATUS v32; // eax
  HANDLE *v33; // r15
  void *v34; // rdx
  const char *v35; // r9
  unsigned int v36; // r8d
  const char *v37; // r9
  unsigned int v38; // r8d
  const char *v39; // r9
  HANDLE v40; // rdx
  char *v41; // r9
  char v42; // r14
  _PROCESS_INFORMATION *v43; // rdx
  unsigned int v44; // r8d
  const char *v45; // r9
  unsigned int v46; // r8d
  const char *v47; // r9
  int v48; // eax
  _PROCESS_INFORMATION *v49; // rdx
  const char *v50; // r9
  unsigned int v51; // r8d
  const char *v52; // r9
  unsigned int v53; // r8d
  const char *v54; // r9
  HANDLE v55; // rsi
  int v56; // eax
  struct _PROC_THREAD_ATTRIBUTE_LIST *v57; // rdx
  const char *v58; // r9
  unsigned int v59; // r8d
  const char *v60; // r9
  unsigned int v61; // r8d
  const char *v62; // r9
  Container::Manager::Support *v63; // r15
  struct _PROC_THREAD_ATTRIBUTE_LIST *v64; // rdx
  const char *v65; // r9
  struct _PROC_THREAD_ATTRIBUTE_LIST *v66; // rdx
  unsigned int v67; // r13d
  const char *v68; // r9
  unsigned int v69; // r8d
  const char *v70; // r9
  unsigned int v71; // r8d
  const char *v72; // r9
  char *v73; // rcx
  const char *v74; // r9
  DWORD v75; // eax
  const char *v76; // r9
  GUID *v77; // rax
  void **v78; // r14
  _OWORD *v79; // r15
  __int128 v80; // xmm7
  void *v81; // xmm6_8
  DWORD v82; // esi
  _PROCESS_INFORMATION *v83; // rdx
  void *v84; // rdx
  struct _TP_WAIT *v85; // rcx
  _PROCESS_INFORMATION *v86; // rdx
  unsigned int v87; // r8d
  const char *v88; // r9
  unsigned int v89; // r8d
  const char *v90; // r9
  _PROCESS_INFORMATION *v91; // rdx
  unsigned int v92; // r8d
  const char *v93; // r9
  unsigned int v94; // r8d
  const char *v95; // r9
  int lpThreadAttributes; // [rsp+28h] [rbp-E0h]
  int lpThreadAttributesa; // [rsp+28h] [rbp-E0h]
  int lpThreadAttributesb; // [rsp+28h] [rbp-E0h]
  int lpThreadAttributesc; // [rsp+28h] [rbp-E0h]
  unsigned int lpThreadAttributesd; // [rsp+28h] [rbp-E0h]
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *bInheritHandles; // [rsp+30h] [rbp-D8h]
  HANDLE SystemInformation; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID Environment; // [rsp+70h] [rbp-98h] BYREF
  PTP_WAIT pwa; // [rsp+78h] [rbp-90h] BYREF
  LPWSTR lpCommandLine[2]; // [rsp+80h] [rbp-88h] BYREF
  _WORD v106[8]; // [rsp+90h] [rbp-78h] BYREF
  LPCWSTR lpApplicationName[2]; // [rsp+A0h] [rbp-68h] BYREF
  _WORD v108[8]; // [rsp+B0h] [rbp-58h] BYREF
  Container::Manager::Support *v109[2]; // [rsp+C0h] [rbp-48h] BYREF
  _WORD v110[8]; // [rsp+D0h] [rbp-38h] BYREF
  HANDLE hObject; // [rsp+E0h] [rbp-28h] BYREF
  struct _PROCESS_INFORMATION ProcessInformation; // [rsp+E8h] [rbp-20h] BYREF
  int v113; // [rsp+100h] [rbp-8h] BYREF
  Container::Manager::Support *v114; // [rsp+108h] [rbp+0h] BYREF
  HANDLE *v115; // [rsp+110h] [rbp+8h]
  HANDLE *v116; // [rsp+118h] [rbp+10h]
  _GUID v117; // [rsp+120h] [rbp+18h] BYREF
  _WORD v118[8]; // [rsp+130h] [rbp+28h] BYREF
  void *v119[2]; // [rsp+140h] [rbp+38h] BYREF
  _WORD v120[8]; // [rsp+150h] [rbp+48h] BYREF
  void *v121; // [rsp+160h] [rbp+58h]
  _QWORD Value[3]; // [rsp+168h] [rbp+60h] BYREF
  _QWORD v123[3]; // [rsp+180h] [rbp+78h] BYREF
  struct _STARTUPINFOW StartupInfo; // [rsp+198h] [rbp+90h] BYREF
  Container::Manager::Support *v125; // [rsp+200h] [rbp+F8h]
  unsigned __int16 v126[4]; // [rsp+208h] [rbp+100h] BYREF
  __int64 v127; // [rsp+210h] [rbp+108h]
  _DWORD *v128; // [rsp+218h] [rbp+110h]
  __int64 v129; // [rsp+220h] [rbp+118h]
  _DWORD v130[4]; // [rsp+228h] [rbp+120h] BYREF
  _DWORD v131[4]; // [rsp+238h] [rbp+130h] BYREF
  _QWORD v132[2]; // [rsp+248h] [rbp+140h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C0h] [rbp+1B8h]

  v115 = this;
  v121 = a4;
  pwa = CreateThreadpoolWait(Container::Manager::Support::ProxyDaemon::OnProcessExit, pv, nullptr);
  v7 = pwa;
  if ( pwa == nullptr )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x1E0,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\proxyd\\lib\\cmproxyd.cpp",
                  v6);
    if ( (char *)*(this + 2) - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
      return LastError;
    v9 = (char *)*(this + 2);
LABEL_4:
    CloseHandle(v9);
    return LastError;
  }
  SystemInformation = nullptr;
  hObject = nullptr;
  v11 = Container::Manager::Support::CreateStartupSyncEvents(&SystemInformation, &hObject);
  LastError = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\proxyd\\lib\\cmproxyd.cpp",
      (const char *)(unsigned int)v11,
      lpThreadAttributes);
    if ( hObject != nullptr && !CloseHandle(hObject) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v12, v13);
    if ( SystemInformation != nullptr && !CloseHandle(SystemInformation) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v14, v15);
    CloseThreadpoolWait(v7);
    v9 = (char *)*(this + 2);
    if ( (unsigned __int64)(v9 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
      return LastError;
    goto LABEL_4;
  }
  v16 = hObject;
  v17 = SystemInformation;
  lpApplicationName[0] = v108;
  v108[0] = 0;
  lpApplicationName[1] = v108;
  v106[0] = 0;
  lpCommandLine[0] = v106;
  lpCommandLine[1] = v106;
  ProcessParameterStrings = Container::Manager::Support::GetProcessParameterStrings(
                              (Container::Manager::Support *)this,
                              (const _GUID *)SystemInformation,
                              (Csl *)hObject,
                              (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)lpApplicationName,
                              (Csl::Path *)lpCommandLine,
                              bInheritHandles);
  v20 = ProcessParameterStrings;
  if ( ProcessParameterStrings < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EF,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\proxyd\\lib\\cmproxyd.cpp",
      (const char *)(unsigned int)ProcessParameterStrings,
      lpThreadAttributesa);
    if ( lpCommandLine[0] != v106 )
      operator delete(lpCommandLine[0], (const std::nothrow_t *)&std::nothrow);
    if ( lpApplicationName[0] != v108 )
      operator delete((void *)lpApplicationName[0], (const std::nothrow_t *)&std::nothrow);
    if ( v16 != nullptr && !CloseHandle(v16) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v21, v22);
    if ( v17 != nullptr && !CloseHandle(v17) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v23, v24);
    CloseThreadpoolWait(v7);
    v25 = (char *)*(this + 2);
    goto LABEL_190;
  }
  v110[0] = 0;
  v109[0] = (Container::Manager::Support *)v110;
  v118[0] = 0;
  v109[1] = (Container::Manager::Support *)v110;
  *(_QWORD *)&v117.Data1 = v118;
  *(_QWORD *)v117.Data4 = v118;
  v26 = Csl::GuidToString((Csl *)this, &v117, v19);
  v20 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFD,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\proxyd\\lib\\cmproxyd.cpp",
      (const char *)(unsigned int)v26,
      lpThreadAttributesa);
LABEL_31:
    if ( *(_WORD **)&v117.Data1 != v118 )
      operator delete(*(void **)&v117.Data1, (const std::nothrow_t *)&std::nothrow);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\proxyd\\lib\\cmproxyd.cpp",
      (const char *)v20,
      lpThreadAttributesb);
    if ( (_WORD *)v109[0] != v110 )
      operator delete(v109[0], (const std::nothrow_t *)&std::nothrow);
    if ( lpCommandLine[0] != v106 )
      operator delete(lpCommandLine[0], (const std::nothrow_t *)&std::nothrow);
    if ( lpApplicationName[0] != v108 )
      operator delete((void *)lpApplicationName[0], (const std::nothrow_t *)&std::nothrow);
    if ( v16 != nullptr && !CloseHandle(v16) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v28, v29);
    if ( v17 != nullptr && !CloseHandle(v17) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v30, v31);
    CloseThreadpoolWait(v7);
    if ( (char *)*(this + 2) - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
      return v20;
    v25 = (char *)*(this + 2);
    goto LABEL_191;
  }
  v120[0] = 0;
  v119[0] = v120;
  v119[1] = v120;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v119,
          L"CmProxyD-",
          9u) )
  {
    v27 = 256;
    goto LABEL_29;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v119,
          *(const unsigned __int16 **)&v117.Data1,
          (__int64)(*(_QWORD *)v117.Data4 - *(_QWORD *)&v117.Data1) >> 1) )
  {
    v27 = 257;
LABEL_29:
    v20 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\proxyd\\lib\\cmproxyd.cpp",
      (const char *)0x8007000ELL,
      lpThreadAttributesa);
    if ( v119[0] != v120 )
      operator delete(v119[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_31;
  }
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v109,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v119);
  if ( v119[0] != v120 )
    operator delete(v119[0], (const std::nothrow_t *)&std::nothrow);
  if ( *(_WORD **)&v117.Data1 != v118 )
    operator delete(*(void **)&v117.Data1, (const std::nothrow_t *)&std::nothrow);
  v123[0] = v17;
  v123[1] = v16;
  v113 = 1;
  v132[0] = 0x1111131111111305LL;
  SystemInformation = (HANDLE)8;
  v132[1] = 272;
  v32 = NtQuerySystemInformation(MaxSystemInfoClass|SystemProcessInformation, &SystemInformation, 8u, nullptr);
  if ( v32 >= 0 )
  {
    if ( (BYTE4(SystemInformation) & 2) != 0 )
      v132[0] &= ~0x100000000000uLL;
  }
  else
  {
    wil::details::in1diag3::_Log_NtStatus(
      retaddr,
      (void *)0x389,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslutils.cpp",
      (const char *)(unsigned int)v32,
      lpThreadAttributesa);
  }
  v130[3] = 1;
  v130[2] = 3;
  v33 = this + 2;
  v34 = *(this + 2);
  v131[2] = 3;
  v131[3] = 3;
  *(_QWORD *)v126 = v130;
  v128 = v131;
  v130[0] = 513;
  v130[1] = 251658240;
  v131[0] = 513;
  v131[1] = 251658240;
  v127 = 4;
  v129 = 4;
  v116 = this + 2;
  Environment = nullptr;
  if ( !CreateEnvironmentBlock(&Environment, v34, false) )
  {
    v20 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x230,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\proxyd\\lib\\cmproxyd.cpp",
            v35);
    if ( Environment != nullptr )
      DestroyEnvironmentBlock(Environment);
    if ( (_WORD *)v109[0] != v110 )
      operator delete(v109[0], (const std::nothrow_t *)&std::nothrow);
    if ( lpCommandLine[0] != v106 )
      operator delete(lpCommandLine[0], (const std::nothrow_t *)&std::nothrow);
    if ( lpApplicationName[0] != v108 )
      operator delete((void *)lpApplicationName[0], (const std::nothrow_t *)&std::nothrow);
    if ( v16 != nullptr && !CloseHandle(v16) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v36, v37);
    if ( v17 != nullptr && !CloseHandle(v17) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v38, v39);
LABEL_66:
    CloseThreadpoolWait(pwa);
    v25 = (char *)*v33;
    goto LABEL_190;
  }
  v40 = *v33;
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  if ( SetThreadToken(nullptr, v40) )
  {
    v42 = 1;
  }
  else
  {
    v20 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x114,
            (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslSecurity.h",
            v41);
    v42 = 0;
    if ( (v20 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x23D,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\proxyd\\lib\\cmproxyd.cpp",
        (const char *)v20,
        lpThreadAttributesa);
      wil::details::CloseProcessInformation((wil::details *)&ProcessInformation, v43);
      if ( Environment != nullptr )
        DestroyEnvironmentBlock(Environment);
      if ( (_WORD *)v109[0] != v110 )
        operator delete(v109[0], (const std::nothrow_t *)&std::nothrow);
      if ( lpCommandLine[0] != v106 )
        operator delete(lpCommandLine[0], (const std::nothrow_t *)&std::nothrow);
      if ( lpApplicationName[0] != v108 )
        operator delete((void *)lpApplicationName[0], (const std::nothrow_t *)&std::nothrow);
      if ( v16 != nullptr && !CloseHandle(v16) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v44, v45);
      if ( v17 != nullptr && !CloseHandle(v17) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v46, v47);
      goto LABEL_66;
    }
  }
  SystemInformation = nullptr;
  v48 = Container::Manager::Support::CreateOrOpenAppContainerProfile<2>(
          v109[0],
          v126,
          (const struct utl::array<_SID_AND_ATTRIBUTES, 2> *)&SystemInformation,
          (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)v41);
  v20 = v48;
  if ( v48 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x244,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\proxyd\\lib\\cmproxyd.cpp",
      (const char *)(unsigned int)v48,
      lpThreadAttributesa);
    if ( SystemInformation != nullptr )
      LocalFree(SystemInformation);
    if ( v42 != 0 && !RevertToSelf() )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x134,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslSecurity.h",
        v50);
    wil::details::CloseProcessInformation((wil::details *)&ProcessInformation, v49);
    if ( Environment != nullptr )
      DestroyEnvironmentBlock(Environment);
    if ( (_WORD *)v109[0] != v110 )
      operator delete(v109[0], (const std::nothrow_t *)&std::nothrow);
    if ( lpCommandLine[0] != v106 )
      operator delete(lpCommandLine[0], (const std::nothrow_t *)&std::nothrow);
    if ( lpApplicationName[0] != v108 )
      operator delete((void *)lpApplicationName[0], (const std::nothrow_t *)&std::nothrow);
    if ( v16 != nullptr && !CloseHandle(v16) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v51, v52);
    if ( v17 != nullptr && !CloseHandle(v17) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v53, v54);
    goto LABEL_66;
  }
  v55 = SystemInformation;
  Value[1] = v126;
  v114 = nullptr;
  Value[2] = 2;
  Value[0] = SystemInformation;
  v56 = Container::Manager::Support::BuildThreadAttributeList<2>(Value, v123, v132, &v113, (char *)&v114);
  LODWORD(SystemInformation) = v56;
  if ( v56 >= 0 )
  {
    memset_0(&StartupInfo, 0, 0x70u);
    StartupInfo.cb = 112;
    v63 = v114;
    StartupInfo.wShowWindow = 0;
    StartupInfo.dwFlags = 1;
    v125 = v114;
    if ( CreateProcessAsUserW(
           v115[2],
           lpApplicationName[0],
           lpCommandLine[0],
           nullptr,
           nullptr,
           true,
           0x80400u,
           Environment,
           nullptr,
           &StartupInfo,
           &ProcessInformation) )
    {
      if ( v63 != nullptr )
        Container::Manager::Support::DeleteAndFreeProcThreadAttributeList(v63, v64);
      if ( v55 != nullptr )
        LocalFree(v55);
      if ( v42 != 0 && !RevertToSelf() )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x134,
          (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslSecurity.h",
          v74);
      v75 = WaitForSingleObjectEx(v17, 0x3A98u, false);
      if ( v75 == 258 )
      {
        Container::Manager::Support::ProxyDaemon::Terminate((Container::Manager::Support::ProxyDaemon *)pv);
        v20 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x27E,
                (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\proxyd\\lib\\cmproxyd.cpp",
                (const char *)0x5B4,
                lpThreadAttributesd);
        wil::details::CloseProcessInformation((wil::details *)&ProcessInformation, v91);
        if ( Environment != nullptr )
          DestroyEnvironmentBlock(Environment);
        if ( (_WORD *)v109[0] != v110 )
          operator delete(v109[0], (const std::nothrow_t *)&std::nothrow);
        if ( lpCommandLine[0] != v106 )
          operator delete(lpCommandLine[0], (const std::nothrow_t *)&std::nothrow);
        if ( lpApplicationName[0] != v108 )
          operator delete((void *)lpApplicationName[0], (const std::nothrow_t *)&std::nothrow);
        if ( v16 != nullptr && !CloseHandle(v16) )
          wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v92, v93);
        if ( v17 != nullptr && !CloseHandle(v17) )
          wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v94, v95);
        CloseThreadpoolWait(pwa);
        v25 = (char *)*v116;
LABEL_190:
        if ( (unsigned __int64)(v25 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
          return v20;
LABEL_191:
        CloseHandle(v25);
        return v20;
      }
      if ( v75 != 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xAE4,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v76);
      v77 = (GUID *)v115;
      v78 = v116;
      if ( pv != v115 )
      {
        *(__m128i *)pv = *(__m128i *)v115;
        *v77 = Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
        if ( pv + 2 != v78 )
        {
          wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
            (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)(pv + 2),
            *v78);
          *v78 = nullptr;
        }
      }
      if ( pv + 10 != &hObject )
      {
        ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
          pv + 10,
          v16);
        v16 = nullptr;
      }
      v79 = pv + 3;
      if ( pv + 3 != (void **)&ProcessInformation )
      {
        v80 = *(_OWORD *)&ProcessInformation.hProcess;
        v81 = *(void **)&ProcessInformation.dwProcessId;
        memset(&ProcessInformation, 0, sizeof(ProcessInformation));
        v82 = GetLastError();
        wil::details::CloseProcessInformation((wil::details *)(pv + 3), v83);
        SetLastError(v82);
        *v79 = v80;
        pv[5] = v81;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&public: static void wil::details::DestroyThreadPoolWait<2>::Destroy(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>>>::operator=(
        (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_WAIT *, void (*)(_TP_WAIT *), &public: static void wil::details::DestroyThreadPoolWait<2>::Destroy(_TP_WAIT *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WAIT *, _TP_WAIT *, 0, std::nullptr_t>>> *)(pv + 11),
        (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_WAIT *, void (*)(_TP_WAIT *), &public: static void wil::details::DestroyThreadPoolWait<2>::Destroy(_TP_WAIT *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WAIT *, _TP_WAIT *, 0, std::nullptr_t>>> *)&pwa);
      utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
        (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)(pv + 6),
        (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v109);
      v84 = *(void **)v79;
      v85 = (struct _TP_WAIT *)pv[11];
      pv[12] = Container::Manager::Core::Details::ContainerObject::OnProxyDaemonExited;
      pv[13] = v121;
      SetThreadpoolWait(v85, v84, nullptr);
      wil::details::CloseProcessInformation((wil::details *)&ProcessInformation, v86);
      if ( Environment != nullptr )
        DestroyEnvironmentBlock(Environment);
      if ( (_WORD *)v109[0] != v110 )
        operator delete(v109[0], (const std::nothrow_t *)&std::nothrow);
      if ( lpCommandLine[0] != v106 )
        operator delete(lpCommandLine[0], (const std::nothrow_t *)&std::nothrow);
      if ( lpApplicationName[0] != v108 )
        operator delete((void *)lpApplicationName[0], (const std::nothrow_t *)&std::nothrow);
      if ( v16 != nullptr && !CloseHandle(v16) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v87, v88);
      if ( v17 != nullptr && !CloseHandle(v17) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v89, v90);
      if ( pwa != nullptr )
        CloseThreadpoolWait(pwa);
      if ( (char *)*v78 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(*v78);
      return 0;
    }
    else
    {
      v67 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x275,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\proxyd\\lib\\cmproxyd.cpp",
              v65);
      if ( v63 != nullptr )
        Container::Manager::Support::DeleteAndFreeProcThreadAttributeList(v63, v66);
      if ( v55 != nullptr )
        LocalFree(v55);
      if ( v42 != 0 && !RevertToSelf() )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x134,
          (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslSecurity.h",
          v68);
      wil::details::CloseProcessInformation((wil::details *)&ProcessInformation, (_PROCESS_INFORMATION *)v66);
      if ( Environment != nullptr )
        DestroyEnvironmentBlock(Environment);
      if ( (_WORD *)v109[0] != v110 )
        operator delete(v109[0], (const std::nothrow_t *)&std::nothrow);
      if ( lpCommandLine[0] != v106 )
        operator delete(lpCommandLine[0], (const std::nothrow_t *)&std::nothrow);
      if ( lpApplicationName[0] != v108 )
        operator delete((void *)lpApplicationName[0], (const std::nothrow_t *)&std::nothrow);
      if ( v16 != nullptr && !CloseHandle(v16) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v69, v70);
      if ( v17 != nullptr && !CloseHandle(v17) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v71, v72);
      CloseThreadpoolWait(pwa);
      v73 = (char *)v115[2];
      if ( (unsigned __int64)(v73 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v73);
      return v67;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x255,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\proxyd\\lib\\cmproxyd.cpp",
      (const char *)(unsigned int)v56,
      lpThreadAttributesc);
    if ( v114 != nullptr )
      Container::Manager::Support::DeleteAndFreeProcThreadAttributeList(v114, v57);
    if ( v55 != nullptr )
      LocalFree(v55);
    if ( v42 != 0 && !RevertToSelf() )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x134,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslSecurity.h",
        v58);
    wil::details::CloseProcessInformation((wil::details *)&ProcessInformation, (_PROCESS_INFORMATION *)v57);
    if ( Environment != nullptr )
      DestroyEnvironmentBlock(Environment);
    if ( (_WORD *)v109[0] != v110 )
      operator delete(v109[0], (const std::nothrow_t *)&std::nothrow);
    if ( lpCommandLine[0] != v106 )
      operator delete(lpCommandLine[0], (const std::nothrow_t *)&std::nothrow);
    if ( lpApplicationName[0] != v108 )
      operator delete((void *)lpApplicationName[0], (const std::nothrow_t *)&std::nothrow);
    if ( v16 != nullptr && !CloseHandle(v16) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v59, v60);
    if ( v17 != nullptr && !CloseHandle(v17) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v61, v62);
    CloseThreadpoolWait(pwa);
    if ( (char *)*v33 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(*v33);
    return (unsigned int)SystemInformation;
  }
}

// ==================== 0x1801157c0: Container::Manager::Support::ProxyDaemon::OnProcessExit(_TP_CALLBACK_INSTANCE * const,void * const,_TP_WAIT * const,long) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Support::ProxyDaemon::OnProcessExit(
        PTP_CALLBACK_INSTANCE Instance,
        _QWORD *Context,
        PTP_WAIT Wait,
        const char *WaitResult)
{
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    if ( Context[12] == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x316,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\proxyd\\lib\\cmproxyd.cpp",
        WaitResult);
    ((void (__fastcall *)(_QWORD, _QWORD))Context[12])(Context[13], Context[3]);
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x343,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\proxyd\\lib\\cmproxyd.cpp",
      v4);
  }
}

// ==================== 0x180115804: Container::Manager::Support::ProxyDaemon::Shutdown(void) ====================
void __fastcall Container::Manager::Support::ProxyDaemon::Shutdown(Container::Manager::Support::ProxyDaemon *this)
{
  struct _TP_WAIT *v2; // rcx
  char v3; // si
  struct _TP_WAIT *v4; // rbp
  DWORD LastError; // ebx
  void *v6; // rbx
  __int64 v7; // xmm0_8
  unsigned int v8; // r8d
  const char *v9; // r9
  DWORD v10; // eax
  const char *v11; // r9
  const char *v12; // r9
  int v13; // eax
  _PROCESS_INFORMATION *v14; // rdx
  unsigned int v15; // r8d
  const char *v16; // r9
  int v17; // eax
  const char *v18; // r9
  HANDLE hHandle[2]; // [rsp+20h] [rbp-38h]
  __int128 v20; // [rsp+30h] [rbp-28h] BYREF
  __int64 v21; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = *((struct _TP_WAIT **)this + 11);
  if ( v2 != nullptr )
  {
    SetThreadpoolWait(v2, nullptr, nullptr);
    v3 = 1;
    WaitForThreadpoolWaitCallbacks(*((PTP_WAIT *)this + 11), true);
    v4 = *((struct _TP_WAIT **)this + 11);
    if ( v4 != nullptr )
    {
      LastError = GetLastError();
      CloseThreadpoolWait(v4);
      SetLastError(LastError);
    }
    *((_QWORD *)this + 11) = 0;
    v6 = *((void **)this + 10);
    *((_QWORD *)this + 10) = 0;
    *((_QWORD *)this + 12) = 0;
    *((_QWORD *)this + 13) = 0;
    *(_OWORD *)hHandle = *(_OWORD *)((char *)this + 24);
    v20 = *(_OWORD *)hHandle;
    v7 = *((_QWORD *)this + 5);
    *(_OWORD *)((char *)this + 24) = 0;
    *((_QWORD *)this + 5) = 0;
    v21 = v7;
    if ( !SetEvent(v6) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D3, v8, v9);
    v10 = WaitForSingleObjectEx(hHandle[0], 0x3A98u, false);
    if ( v10 != 0 )
    {
      if ( v10 == 258 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2E9,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\proxyd\\lib\\cmproxyd.cpp",
          (const char *)0x800705B4LL,
          (int)hHandle[0]);
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x2EC,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\proxyd\\lib\\cmproxyd.cpp",
        v11);
      Container::Manager::Support::ProxyDaemon::Terminate(this);
    }
    if ( SetThreadToken(nullptr, *((HANDLE *)this + 2))
      || (v13 = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x114,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslSecurity.h",
                  v12),
          v3 = 0,
          v13 >= 0) )
    {
      v17 = DeleteAppContainerProfile(*((_QWORD *)this + 6));
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2FA,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\proxyd\\lib\\cmproxyd.cpp",
          (const char *)(unsigned int)v17,
          (int)hHandle[0]);
      if ( v3 != 0 && !RevertToSelf() )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x134,
          (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslSecurity.h",
          v18);
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x2FE,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\proxyd\\lib\\cmproxyd.cpp",
        (const char *)(unsigned int)v13,
        (int)hHandle[0]);
    }
    wil::details::CloseProcessInformation((wil::details *)&v20, v14);
    if ( v6 != nullptr && !CloseHandle(v6) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v15, v16);
  }
}

// ==================== 0x180115a34: Container::Manager::Support::ProxyDaemon::Terminate(void) ====================
void __fastcall Container::Manager::Support::ProxyDaemon::Terminate(HANDLE *this)
{
  unsigned int v1; // eax
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = NtTerminateProcess(*(this + 3), -2147023673);
  if ( (int)(v1 + 0x80000000) >= 0 && v1 != -1073741558 )
    wil::details::in1diag3::Log_NtStatus(
      retaddr,
      (void *)0x2AC,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\proxyd\\lib\\cmproxyd.cpp",
      (const char *)v1,
      v2);
}

