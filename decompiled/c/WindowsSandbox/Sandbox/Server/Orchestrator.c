// Binary: WindowsSandbox.exe
// Group:  Sandbox/Server/Orchestrator.c
// Functions: 14

// ==================== 0x14000afc0: Sandbox::Server::Orchestrator::Orchestrator(void) ====================
// Hidden C++ exception states: #wind=1
Sandbox::Server::Orchestrator *__fastcall Sandbox::Server::Orchestrator::Orchestrator(
        Sandbox::Server::Orchestrator *this)
{
  char *v2; // rcx
  HRESULT v3; // eax
  __int64 v4; // rcx
  char *v5; // rbx
  char *v6; // rax
  Sandbox::Server::OrchestratorMessage *v7; // rbx
  __int64 i; // rsi
  bool v9; // r8
  bool v10; // r8

  v2 = (char *)this + 24;
  *(_OWORD *)v2 = 0;
  *((_OWORD *)v2 + 1) = 0;
  *((_QWORD *)v2 + 4) = 0;
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 8) = 0;
  if ( (int)ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)v2) >= 0 )
    *((_DWORD *)this + 2) = 56;
  else
    ATL::CAtlBaseModule::m_bInitFailed = true;
  *((_DWORD *)this + 18) = GetCurrentThreadId();
  *((_QWORD *)this + 10) = 0;
  *((_DWORD *)this + 22) = 5000;
  *((_DWORD *)this + 23) = 1000;
  *((_BYTE *)this + 96) = 1;
  *((_BYTE *)this + 98) = 0;
  v3 = CoInitialize(nullptr);
  if ( v3 >= 0 )
  {
    *((_BYTE *)this + 98) = 1;
  }
  else if ( v3 != -2147417850 || GetModuleHandleW(L"Mscoree.dll") == nullptr )
  {
    ATL::CAtlBaseModule::m_bInitFailed = true;
    goto LABEL_14;
  }
  v5 = (char *)off_14004F730;
  v6 = (char *)off_14004F738;
  while ( v5 < v6 )
  {
    if ( *(_QWORD *)v5 != 0 )
    {
      LOBYTE(v4) = 1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 64LL))(v4);
      v6 = (char *)off_14004F738;
    }
    v5 += 8;
  }
LABEL_14:
  *(_QWORD *)this = &Sandbox::Server::Orchestrator::`vftable';
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 15) = 0;
  v7 = (Sandbox::Server::Orchestrator *)((char *)this + 128);
  for ( i = 9; i != 0; --i )
  {
    Sandbox::Server::OrchestratorMessage::OrchestratorMessage(v7);
    v7 = (Sandbox::Server::OrchestratorMessage *)((char *)v7 + 12);
  }
  *((_QWORD *)this + 30) = 0;
  *((_QWORD *)this + 31) = 0;
  *((_QWORD *)this + 32) = 0;
  *((_QWORD *)this + 33) = 0;
  *((_DWORD *)this + 68) = 0;
  *((_DWORD *)this + 70) = 0;
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (Sandbox::Server::Orchestrator *)((char *)this + 288),
    "SandboxConfiguration",
    v9);
  *((_QWORD *)this + 36) = &DisposableVmProvider::SandboxConfiguration::`vftable';
  WindowsSandbox::Config::Configuration::Configuration((Sandbox::Server::Orchestrator *)((char *)this + 624));
  *((_QWORD *)this + 116) = 0;
  *((_QWORD *)this + 120) = 0;
  *((_QWORD *)this + 121) = 0;
  *((_DWORD *)this + 244) = 0;
  *((_QWORD *)this + 123) = DefWindowProcW;
  *((_QWORD *)this + 115) = &Sandbox::Server::TrayIcon::`vftable';
  *((GUID *)this + 62) = GUID_NULL;
  *((_QWORD *)this + 127) = 0;
  *((_QWORD *)this + 131) = 0;
  *((_QWORD *)this + 132) = 0;
  *((_DWORD *)this + 266) = 0;
  *((_QWORD *)this + 134) = DefWindowProcW;
  *((_QWORD *)this + 126) = &Sandbox::Server::SplashWindow::`vftable';
  *((_QWORD *)this + 135) = 0;
  *((_QWORD *)this + 136) = 100;
  *((_WORD *)this + 548) = 0;
  *((_QWORD *)this + 138) = (char *)this + 1120;
  *((_QWORD *)this + 139) = (char *)this + 1120;
  *((_WORD *)this + 560) = 0;
  *((_DWORD *)this + 284) = 0;
  *((_DWORD *)this + 286) = GetCurrentThreadId();
  *((_QWORD *)this + 144) = 0;
  *(GUID *)((char *)this + 1160) = GUID_NULL;
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (Sandbox::Server::Orchestrator *)((char *)this + 1176),
    "Orchestrator",
    v10);
  *((_QWORD *)this + 147) = &DisposableVmProvider::Orchestrator::`vftable';
  *((_QWORD *)this + 189) = 0;
  *((_QWORD *)this + 190) = 0;
  *((_QWORD *)this + 191) = 0;
  *((_BYTE *)this + 1536) = 1;
  *((_QWORD *)this + 193) = 0;
  Sandbox::Common::InteractiveDialog::InteractiveDialog((Sandbox::Server::Orchestrator *)((char *)this + 1552));
  *((_DWORD *)this + 392) = 0;
  return this;
}

// ==================== 0x14000c0a0: Sandbox::Server::Orchestrator::~Orchestrator(void) ====================
void __fastcall Sandbox::Server::Orchestrator::~Orchestrator(Sandbox::Server::Orchestrator *this)
{
  Sandbox::Server::ProcessFuture *v2; // rbx
  Sandbox::Rpc::Server *v3; // rbx
  Sandbox::Server::SecureProcess *v4; // rbx
  _QWORD *v5; // rbx
  int v6; // eax
  void *v7; // rdx
  Sandbox::Server *v8; // rcx
  Sandbox::Server *v9; // rcx
  void *v10; // rcx
  Sandbox::Server::SecureProcess *v11; // rbx
  Sandbox::Rpc::Server *v12; // rbx
  Sandbox::Server::ProcessFuture *v13; // rbx
  void *v14; // rdx
  _QWORD *v15; // rbx
  Sandbox::Server *v16; // rcx
  _QWORD *v17; // rcx
  int v18; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = &Sandbox::Server::Orchestrator::`vftable';
  v2 = *((Sandbox::Server::ProcessFuture **)this + 189);
  *((_QWORD *)this + 189) = 0;
  if ( v2 != nullptr )
  {
    Sandbox::Server::ProcessFuture::~ProcessFuture(v2);
    operator delete(v2);
  }
  v3 = *((Sandbox::Rpc::Server **)this + 190);
  *((_QWORD *)this + 190) = 0;
  if ( v3 != nullptr )
  {
    Sandbox::Rpc::Server::~Server(v3);
    operator delete(v3);
  }
  v4 = *((Sandbox::Server::SecureProcess **)this + 193);
  *((_QWORD *)this + 193) = 0;
  if ( v4 != nullptr )
  {
    Sandbox::Server::SecureProcess::~SecureProcess(v4);
    operator delete(v4);
  }
  v5 = *((_QWORD **)this + 191);
  *((_QWORD *)this + 191) = 0;
  if ( v5 != nullptr )
  {
    v6 = Sandbox::Server::Container::Close((Sandbox::Server::Container *)v5);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x53,
        (unsigned int)"windows\\containers\\DisposableVM\\core\\inc\\Container.h",
        (const char *)(unsigned int)v6,
        v18);
    std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)(v5 + 4));
    v8 = (Sandbox::Server *)v5[3];
    if ( v8 != nullptr )
      Sandbox::Server::CloseActivity(v8, v7);
    v9 = (Sandbox::Server *)v5[2];
    if ( v9 != nullptr )
      Sandbox::Server::CloseContainer(v9, v7);
    operator delete(v5);
  }
  v10 = *((void **)this + 195);
  if ( v10 != nullptr )
    LocalFree(v10);
  v11 = *((Sandbox::Server::SecureProcess **)this + 193);
  *((_QWORD *)this + 193) = 0;
  if ( v11 != nullptr )
  {
    Sandbox::Server::SecureProcess::~SecureProcess(v11);
    operator delete(v11);
  }
  wistd::unique_ptr<Sandbox::Server::Container,wistd::default_delete<Sandbox::Server::Container>>::~unique_ptr<Sandbox::Server::Container,wistd::default_delete<Sandbox::Server::Container>>((Sandbox::Server::Orchestrator *)((char *)this + 1528));
  v12 = *((Sandbox::Rpc::Server **)this + 190);
  *((_QWORD *)this + 190) = 0;
  if ( v12 != nullptr )
  {
    Sandbox::Rpc::Server::~Server(v12);
    operator delete(v12);
  }
  v13 = *((Sandbox::Server::ProcessFuture **)this + 189);
  *((_QWORD *)this + 189) = 0;
  if ( v13 != nullptr )
  {
    Sandbox::Server::ProcessFuture::~ProcessFuture(v13);
    operator delete(v13);
  }
  *((_QWORD *)this + 147) = &DisposableVmProvider::Orchestrator::`vftable';
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((Sandbox::Server::Orchestrator *)((char *)this + 1176));
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((Sandbox::Server::Orchestrator *)((char *)this + 1176));
  v15 = *((_QWORD **)this + 144);
  *((_QWORD *)this + 144) = 0;
  if ( v15 != nullptr )
  {
    v16 = (Sandbox::Server *)v15[7];
    if ( v16 != nullptr )
      Sandbox::Server::CloseStorage(v16, v14);
    v17 = (_QWORD *)v15[3];
    if ( v17 != v15 + 5 )
      operator delete(v17);
    operator delete(v15);
  }
  Sandbox::Server::SplashWindow::~SplashWindow((Sandbox::Server::Orchestrator *)((char *)this + 1008));
  Sandbox::Server::TrayIcon::~TrayIcon((Sandbox::Server::Orchestrator *)((char *)this + 920));
  Sandbox::Server::Config::Recipe::~Recipe((Sandbox::Server::Orchestrator *)((char *)this + 280));
  ATL::CAtlExeModuleT<Sandbox::Server::Orchestrator>::~CAtlExeModuleT<Sandbox::Server::Orchestrator>(this);
}

// ==================== 0x140017cdc: Sandbox::Server::Orchestrator::AddOrchestratorMessage(Sandbox::Server::State const &,long,ulong) ====================
void __fastcall Sandbox::Server::Orchestrator::AddOrchestratorMessage(
        RTL_SRWLOCK *this,
        enum Sandbox::Server::State *a2,
        int a3,
        int a4)
{
  RTL_CONDITION_VARIABLE *v4; // rbx
  RTL_SRWLOCK *v5; // rdi
  const char *v7; // r9
  char v8; // al
  __int64 v9; // rcx
  PVOID Ptr; // r8
  void *v11; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (RTL_CONDITION_VARIABLE *)(this + 13);
  v5 = this + 15;
  SLODWORD(v11) = *a2;
  HIDWORD(v11) = a3;
  AcquireSRWLockExclusive(this + 15);
  while ( v4[19].Ptr == (PVOID)9 )
  {
    if ( SleepConditionVariableSRW(v4 + 1, v5, 0, 0) )
    {
      v8 = 0;
    }
    else
    {
      if ( GetLastError() != 1460 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xD7C,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/resource.h",
          v7);
      v8 = 1;
    }
    if ( v8 != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x57,
        (unsigned int)"windows\\containers\\DisposableVM\\common\\SclMessageQueue.h",
        v7);
  }
  v9 = 3 * ((__int64)v4[18].Ptr + 2);
  *(PVOID *)((char *)&v4->Ptr + 4 * v9) = v11;
  *((_DWORD *)&v4[1].Ptr + v9) = a4;
  Ptr = v4[18].Ptr;
  ++v4[19].Ptr;
  v4[18].Ptr = (PVOID)(((unsigned __int64)Ptr + 1) % 9);
  if ( v5 != nullptr )
    ReleaseSRWLockExclusive(v5);
  WakeConditionVariable(v4);
}

// ==================== 0x140018358: Sandbox::Server::Orchestrator::GetStateForExitInfo(Sandbox::Server::State const &) ====================
__int64 __fastcall Sandbox::Server::Orchestrator::GetStateForExitInfo(
        Sandbox::Server::Orchestrator *this,
        const Sandbox::Server::State *a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  switch ( *a2 )
  {
    case 0:
      return 0;
    case 1:
      return 1;
    case 2:
      return 2;
    case 3:
      return 3;
    case 4:
      return 4;
    case 5:
      return 5;
    case 6:
      return 6;
    case 7:
      return 7;
    case 8:
      return 8;
    default:
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x6A,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
        a4);
  }
}

// ==================== 0x1400183e8: Sandbox::Server::Orchestrator::Initialize(Sandbox::Server::Config::Recipe,Sandbox::Common::InteractiveDialog,DisposableVmProvider::WindowsSandboxExe const &) ====================
// Hidden C++ exception states: #wind=8
__int64 __fastcall Sandbox::Server::Orchestrator::Initialize(
        Sandbox::Server::Orchestrator *this,
        Sandbox::Server::Config::Recipe *a2,
        Sandbox::Common::InteractiveDialog *a3,
        __int64 a4)
{
  __int64 v7; // rbx
  __int64 v8; // rax
  int v9; // eax
  int unique_key_nothrow; // eax
  utl::vector<class utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>>, class utl::allocator<class utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>>>> *v11; // r8
  int v12; // edi
  __int64 v13; // rdx
  unsigned __int64 v14; // r15
  int v15; // eax
  __m128i *i; // rdi
  __m128i **v17; // rcx
  __m128i *v18; // rdx
  unsigned int v19; // eax
  wil::details::in1diag3 *v20; // rcx
  __int64 v21; // rdx
  const char *v22; // r9
  int LastError; // esi
  HMODULE ModuleHandleW; // rax
  HBITMAP BitmapW; // rax
  int fixed; // eax
  _BYTE *v27; // rax
  HKEY v28; // rdx
  const char *v29; // r9
  _BYTE *v30; // r14
  wil::reg *v31; // rcx
  const wchar_t *v32; // rdx
  unsigned __int64 v33; // r8
  const wchar_t *v34; // rdx
  __m128i *p_Block; // rdx
  char *v36; // rcx
  __m128i v37; // xmm0
  __int64 v38; // rax
  __int128 *v39; // r8
  char v40; // r9
  __m128i *v41; // rcx
  __m128i *v42; // rcx
  __m128i *v43; // rdx
  int v44; // esi
  int v45; // eax
  int v46; // r15d
  int value_dword; // eax
  void *v48; // rdx
  int v49; // esi
  _QWORD *v50; // rdi
  Sandbox::Server *v51; // rcx
  _QWORD *v52; // rcx
  __m128i *v53; // rcx
  unsigned __int32 v54; // xmm1_4
  HLOCAL *v55; // rdi
  wil *v56; // rcx
  void *v58; // rcx
  int v59; // ebx
  const wchar_t **v60; // rax
  wil *v61; // rcx
  enum Sandbox::Server::State v62; // eax
  int v63; // [rsp+20h] [rbp-5D8h]
  wil::reg::key_access v64; // [rsp+20h] [rbp-5D8h]
  unsigned int *v65; // [rsp+20h] [rbp-5D8h]
  unsigned int v66; // [rsp+20h] [rbp-5D8h]
  __int128 v67; // [rsp+50h] [rbp-5A8h]
  HKEY hKey; // [rsp+60h] [rbp-598h] BYREF
  void *v69[2]; // [rsp+68h] [rbp-590h] BYREF
  __m128i v70; // [rsp+78h] [rbp-580h] BYREF
  __int64 v71; // [rsp+88h] [rbp-570h]
  wchar_t v72[4]; // [rsp+90h] [rbp-568h] BYREF
  enum Sandbox::Server::State v73[2]; // [rsp+98h] [rbp-560h] BYREF
  void *v74; // [rsp+A0h] [rbp-558h] BYREF
  char *v75; // [rsp+A8h] [rbp-550h]
  __int128 v76; // [rsp+B0h] [rbp-548h] BYREF
  void *v77; // [rsp+C0h] [rbp-538h] BYREF
  __m128i *v78; // [rsp+C8h] [rbp-530h]
  __m128i v79; // [rsp+D0h] [rbp-528h] BYREF
  __m128i *v80; // [rsp+E0h] [rbp-518h] BYREF
  __m128i *v81; // [rsp+E8h] [rbp-510h]
  __m128i Block; // [rsp+F0h] [rbp-508h] BYREF
  char v83; // [rsp+100h] [rbp-4F8h]
  PSRWLOCK SRWLock; // [rsp+108h] [rbp-4F0h] BYREF
  void *v85[2]; // [rsp+110h] [rbp-4E8h] BYREF
  __m128i v86; // [rsp+120h] [rbp-4D8h] BYREF
  Sandbox::Common::InteractiveDialog *v87; // [rsp+130h] [rbp-4C8h]
  __m128i *v88; // [rsp+138h] [rbp-4C0h]
  __int8 *v89; // [rsp+140h] [rbp-4B8h]
  __m128i v90; // [rsp+148h] [rbp-4B0h] BYREF
  char v91; // [rsp+158h] [rbp-4A0h]
  __m128i v92; // [rsp+160h] [rbp-498h] BYREF
  __int64 v93; // [rsp+170h] [rbp-488h]
  __m128i *v94; // [rsp+178h] [rbp-480h] BYREF
  __int8 *v95; // [rsp+180h] [rbp-478h]
  __m128i v96; // [rsp+188h] [rbp-470h] BYREF
  _BYTE *v97; // [rsp+198h] [rbp-460h]
  Sandbox::Server::Config::Recipe *v98; // [rsp+1A0h] [rbp-458h]
  __int128 v99; // [rsp+1A8h] [rbp-450h] BYREF
  _QWORD v100[34]; // [rsp+1C0h] [rbp-438h] BYREF
  __int64 v101; // [rsp+2D0h] [rbp-328h]
  _QWORD v102[42]; // [rsp+310h] [rbp-2E8h] BYREF
  _QWORD v103[42]; // [rsp+460h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5F8h] [rbp+0h]

  *(_QWORD *)v73 = a3;
  v98 = a2;
  v87 = a3;
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v100,
    "Orchestrator",
    (bool)a3);
  v100[0] = &DisposableVmProvider::Orchestrator::`vftable';
  v7 = *(_QWORD *)(a4 + 272);
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    v100,
    &SRWLock);
  v8 = v101;
  *(__m128i *)(v101 + 24) = *(__m128i *)(v7 + 8);
  *(_BYTE *)(v8 + 4) = 1;
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
  DisposableVmProvider::Orchestrator::StartActivity((DisposableVmProvider::Orchestrator *)v100);
  try
  {
    if ( ATL::CAtlBaseModule::m_bInitFailed )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xEF,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
        (const char *)0x80004005LL,
        v64);
    v9 = Sandbox::Server::Orchestrator::ResetStructuresForContainerBoot(this);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xF1,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
        (const char *)(unsigned int)v9,
        v64);
    hKey = nullptr;
    unique_key_nothrow = wil::reg::create_unique_key_nothrow(
                           retaddr,
                           (HKEY)L"SOFTWARE\\Microsoft\\Windows Sandbox\\Persisted\\",
                           (const wchar_t *)&hKey,
                           nullptr,
                           v64);
    v12 = unique_key_nothrow;
    if ( unique_key_nothrow >= 0 )
    {
      v92 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
      v14 = -1;
      v93 = -1;
      v15 = Sandbox::Common::Registry::EnumerateSubkeys(
              (Sandbox::Common::Registry *)&hKey,
              (const struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<HKEY__ *, long (*)(HKEY__ *), &long RegCloseKey(HKEY__ *), struct wistd::integral_constant<unsigned __int64, 0>, HKEY__ *, HKEY__ *, 0, std::nullptr_t>>> *)&v92,
              v11);
      v12 = v15;
      if ( v15 >= 0 )
      {
        for ( i = (__m128i *)(v92.m128i_i64[0] + 16); ; i += 2 )
        {
          v17 = (__m128i **)&i[-1];
          if ( &i[-1] == (__m128i *)v92.m128i_i64[1] )
            break;
          v18 = *v17;
          if ( *v17 == i )
          {
            v18 = &v96;
            v95 = &v96.m128i_i8[2 * ((i[-1].m128i_i64[1] - (__int64)i) >> 1)];
            v96 = *i;
          }
          else
          {
            v95 = (__int8 *)i[-1].m128i_i64[1];
            v96.m128i_i64[0] = i->m128i_i64[0];
          }
          v94 = v18;
          *v17 = i;
          i[-1].m128i_i64[1] = (__int64)i;
          i->m128i_i16[0] = 0;
          v19 = Sandbox::Server::Storage::DeleteStorageIfNeeded(&hKey, &v94);
          wil::details::in1diag3::Log_IfFailedWithExpected(
            retaddr,
            (void *)0x3C,
            (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\storage.cpp",
            (const char *)v19,
            2,
            2);
        }
        utl::vector<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,utl::allocator<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_Uninit((utl::vector<class utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>>, class utl::allocator<class utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>>>> *)&v92);
        if ( hKey != nullptr )
          RegCloseKey(hKey);
        v12 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x34,
          (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\storage.cpp",
          (const char *)(unsigned int)v15,
          (int)v65);
        utl::vector<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,utl::allocator<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_Uninit((utl::vector<class utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>>, class utl::allocator<class utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>>>> *)&v92);
        if ( hKey != nullptr )
          RegCloseKey(hKey);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x31,
        (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\storage.cpp",
        (const char *)(unsigned int)unique_key_nothrow,
        (int)v65);
      if ( hKey != nullptr )
        RegCloseKey(hKey);
      v14 = -1;
    }
    v20 = retaddr;
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xF4,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
        (const char *)(unsigned int)v12,
        (int)v65);
    v99 = 0;
    if ( off_14004F150 == nullptr )
      off_14004F150 = nullptr;
    ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>(
      v20,
      v13,
      &`Sandbox::Server::SplashWindow::GetWndClassInfo'::`2'::wc,
      (char *)this + 1072);
    LODWORD(v65) = -2147483634;
    ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::Create(
      (char *)this + 1008,
      v21,
      &v99,
      &pwszBaseUri);
    if ( *((_QWORD *)this + 127) != 0 )
    {
      ModuleHandleW = GetModuleHandleW(nullptr);
      BitmapW = LoadBitmapW(ModuleHandleW, (LPCWSTR)0x66);
      *((_QWORD *)this + 135) = BitmapW;
      SendMessageW(*((HWND *)this + 127), 0x172u, 0, (LPARAM)BitmapW);
      *((_DWORD *)this + 272) = 100 * (unsigned int)GetDpiForWindow(*((_QWORD *)this + 127)) / 0x60;
      *((_DWORD *)this + 273) = *((_DWORD *)a2 + 120);
      fixed = Sandbox::Server::SplashWindow::FixWindowDpi((Sandbox::Server::Orchestrator *)((char *)this + 1008));
      LastError = fixed;
      if ( fixed >= 0 )
        LastError = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x146,
          (unsigned int)"windows\\containers\\disposablevm\\exe\\splashwindow.cpp",
          (const char *)(unsigned int)fixed,
          -2147483634);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x13C,
                    (unsigned int)"windows\\containers\\disposablevm\\exe\\splashwindow.cpp",
                    v22);
    }
    if ( LastError < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xF7,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
        (const char *)(unsigned int)LastError,
        (int)v65);
    v27 = operator new(0x40u, (const std::nothrow_t *)&std::nothrow);
    v30 = v27;
    if ( v27 != nullptr )
    {
      *(GUID *)v27 = GUID_NULL;
      v27[16] = 0;
      *((_QWORD *)v27 + 3) = v27 + 40;
      *((_QWORD *)v27 + 4) = v27 + 40;
      *((_WORD *)v27 + 20) = 0;
      *((_QWORD *)v27 + 7) = 0;
    }
    else
    {
      v30 = nullptr;
    }
    v97 = v30;
    v31 = retaddr;
    if ( v30 == nullptr )
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        (void *)0x101,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
        v29);
    if ( *((_DWORD *)a2 + 130) == 2 )
    {
      if ( *(_DWORD *)a2 == 0 )
      {
        *(_DWORD *)a2 = !Sandbox::Common::IsSawModeEnabled(retaddr) + 1;
        DisposableVmProvider::QueryDeveloperFunctionality<enum Sandbox::Server::Config::DeveloperFeaturesStatus &>((enum Sandbox::Server::Config::DeveloperFeaturesStatus *)a2);
      }
      if ( *(_DWORD *)a2 == 1 )
      {
        v77 = &v79;
        v78 = &v79;
        v79.m128i_i16[0] = 0;
        v32 = (const wchar_t *)((char *)a2 + 488);
        if ( *((_QWORD *)a2 + 64) > 7u )
          v32 = *(const wchar_t **)v32;
        if ( v32 != nullptr )
        {
          v33 = -1;
          do
            ++v33;
          while ( v32[v33] != 0 );
        }
        else
        {
          v33 = 0;
        }
        if ( !utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(
                (utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>> *)&v77,
                v32,
                v33) )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x10A,
            (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
            (const char *)0x8007000ELL,
            (int)v65);
        *(_OWORD *)v69 = 0;
        v70 = 0;
        LOBYTE(v69[0]) = 0;
        v71 = 0;
        if ( *((_QWORD *)a2 + 77) != 0 )
        {
          v74 = &v76;
          v75 = (char *)&v76;
          LOWORD(v76) = 0;
          v34 = (const wchar_t *)((char *)a2 + 600);
          if ( *((_QWORD *)a2 + 78) > 7u )
            v34 = *(const wchar_t **)v34;
          if ( v34 != nullptr )
          {
            do
              ++v14;
            while ( v34[v14] != 0 );
          }
          else
          {
            v14 = 0;
          }
          if ( !utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(
                  (utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>> *)&v74,
                  v34,
                  v14) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x112,
              (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
              (const char *)0x8007000ELL,
              (int)v65);
          p_Block = (__m128i *)v74;
          if ( v74 == &v76 )
          {
            p_Block = &Block;
            v36 = &Block.m128i_i8[2 * ((v75 - (char *)&v74 - 16) >> 1)];
            v37 = (__m128i)v76;
            Block = (__m128i)v76;
            v38 = v76;
          }
          else
          {
            v36 = v75;
            v38 = v76;
            Block.m128i_i64[0] = v76;
            v37 = Block;
          }
          v81 = (__m128i *)v36;
          v80 = p_Block;
          v39 = &v76;
          v74 = &v76;
          v75 = (char *)&v76;
          LOWORD(v76) = 0;
          v40 = 1;
          v83 = 1;
          if ( (_BYTE)v71 != 0 )
          {
            utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::operator=(
              (utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>> *)v69,
              (utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>> *)&v80);
            v39 = (__int128 *)v74;
            v40 = v83;
            v41 = v80;
          }
          else
          {
            if ( p_Block == &Block )
            {
              v69[0] = &v70;
              v69[1] = (char *)&v70 + 2 * ((v36 - (char *)&v80 - 16) >> 1);
              v70 = v37;
            }
            else
            {
              v69[0] = p_Block;
              v69[1] = v36;
              v70.m128i_i64[0] = v38;
            }
            v41 = &Block;
            v80 = &Block;
            v81 = &Block;
            Block.m128i_i16[0] = 0;
            LOBYTE(v71) = 1;
          }
          if ( v40 != 0 && v41 != &Block )
          {
            operator delete(v41);
            v39 = (__int128 *)v74;
          }
          if ( v39 != &v76 )
            operator delete(v39);
        }
        v42 = (__m128i *)v77;
        if ( v77 == &v79 )
        {
          v85[0] = &v86;
          v43 = (__m128i *)((char *)&v86 + 2 * (((char *)v78 - (char *)&v77 - 16) >> 1));
          v86 = v79;
          v42 = &v86;
        }
        else
        {
          v85[0] = v77;
          v43 = v78;
          v86.m128i_i64[0] = v79.m128i_i64[0];
        }
        v85[1] = v43;
        v77 = &v79;
        v78 = &v79;
        v79.m128i_i16[0] = 0;
        if ( v42 == v43 )
        {
          v44 = -2147024809;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x47,
            (unsigned int)"windows\\containers\\DisposableVM\\core\\inc\\Storage.h",
            (const char *)0x80070057LL,
            (int)v65);
          if ( v85[0] != &v86 )
            operator delete(v85[0]);
        }
        else
        {
          utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::operator=(
            (utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>> *)(v30 + 24),
            (utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>> *)v85);
          v30[16] = 1;
          if ( v85[0] != &v86 )
            operator delete(v85[0]);
          v44 = 0;
        }
        if ( v44 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x117,
            (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
            (const char *)(unsigned int)v44,
            (int)v65);
        LOBYTE(v88) = 0;
        v91 = 0;
        if ( (_BYTE)v71 != 0 )
        {
          if ( v69[0] == &v70 )
          {
            v88 = &v90;
            v89 = &v90.m128i_i8[2 * (((char *)v69[1] - (char *)v69 - 16) >> 1)];
            v90 = v70;
          }
          else
          {
            v88 = (__m128i *)v69[0];
            v89 = (__int8 *)v69[1];
            v90.m128i_i64[0] = v70.m128i_i64[0];
          }
          v69[0] = &v70;
          v69[1] = &v70;
          v70.m128i_i16[0] = 0;
          v91 = 1;
        }
        v45 = Sandbox::Server::Storage::CreateOrOpen((Sandbox::Server::Storage *)v30);
        if ( v45 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x11A,
            (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
            (const char *)(unsigned int)v45,
            (int)v65);
        if ( (_BYTE)v71 != 0 && v69[0] != &v70 )
          operator delete(v69[0]);
        v31 = (wil::reg *)v77;
        if ( v77 != &v79 )
          operator delete(v77);
      }
    }
    v46 = 0;
    *(_DWORD *)v72 = 0;
    value_dword = wil::reg::get_value_dword_nothrow<unsigned long,0>(v31, v28, L"DebugTracePolicy", v72, v65);
    v49 = value_dword;
    if ( value_dword != -2147024894 )
    {
      if ( value_dword < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x15F,
          (unsigned int)"windows\\containers\\disposablevm\\common\\sclpolicy.cpp",
          (const char *)(unsigned int)value_dword,
          v66);
LABEL_98:
        if ( v49 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x11E,
            (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
            (const char *)(unsigned int)v49,
            v66);
        *((_DWORD *)this + 392) = v46;
        v50 = *((_QWORD **)this + 144);
        *((_QWORD *)this + 144) = v30;
        if ( v50 != nullptr )
        {
          v51 = (Sandbox::Server *)v50[7];
          if ( v51 != nullptr )
            Sandbox::Server::CloseStorage(v51, v48);
          v52 = (_QWORD *)v50[3];
          if ( v52 != v50 + 5 )
            operator delete(v52);
          operator delete(v50);
        }
        wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
          (wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v102,
          (wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v100,
          false);
        v102[0] = &DisposableVmProvider::Orchestrator::`vftable';
        wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
          (wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v103,
          (Sandbox::Server::Orchestrator *)((char *)this + 1176),
          *((_DWORD *)this + 372) != 0);
        v103[0] = &DisposableVmProvider::Orchestrator::`vftable';
        wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::operator=(
          (Sandbox::Server::Orchestrator *)((char *)this + 1176),
          (wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v102);
        v103[0] = &DisposableVmProvider::Orchestrator::`vftable';
        wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v103);
        wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v103);
        v102[0] = &DisposableVmProvider::Orchestrator::`vftable';
        wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v102);
        wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v102);
        v53 = *((__m128i **)this + 144);
        if ( v53->m128i_i64[0] == 0 && v53->m128i_i64[1] == 0 )
          v53 = *((__m128i **)this + 191);
        HIDWORD(v67) = 1948854315;
        LODWORD(v67) = *v53 ^ 0xC58085EE;
        WORD2(v67) = HIDWORD(v53->m128i_i64[0]) ^ 0x4CC0;
        WORD3(v67) = HIWORD(v53->m128i_i64[0]) ^ 0x4ECC;
        v54 = _mm_srli_si128(*v53, 8).m128i_u32[0];
        BYTE8(v67) = v54 ^ 0xA4;
        BYTE9(v67) = BYTE1(v54) ^ 9;
        BYTE10(v67) = BYTE2(v54) ^ 0xF5;
        BYTE11(v67) = HIBYTE(v54) ^ 0x1D;
        *(_OWORD *)((char *)this + 1160) = v67;
        *((_DWORD *)this + 70) = *(_DWORD *)a2;
        DisposableVmProvider::SandboxConfiguration::operator=(
          (Sandbox::Server::Orchestrator *)((char *)this + 288),
          (Sandbox::Server::Config::Recipe *)((char *)a2 + 8));
        WindowsSandbox::Config::Configuration::operator=(
          (Sandbox::Server::Orchestrator *)((char *)this + 624),
          (Sandbox::Server::Config::Recipe *)((char *)a2 + 344));
        v55 = *(HLOCAL **)v73;
        *((_BYTE *)this + 1552) = **(_BYTE **)v73;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::operator=(
          (Sandbox::Server::Orchestrator *)((char *)this + 1560),
          (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)(v55 + 1));
        v73[0] = 1;
        Sandbox::Server::Orchestrator::AddOrchestratorMessage((RTL_SRWLOCK *)this, v73, 0, 0);
        v100[0] = &DisposableVmProvider::Orchestrator::`vftable';
        wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v100);
        wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v100);
        Sandbox::Server::Config::Recipe::~Recipe(a2);
        if ( v55[1] != nullptr )
          LocalFree(v55[1]);
        return 0;
      }
      if ( *(_DWORD *)v72 >= 2u )
      {
        v49 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x163,
                (unsigned int)"windows\\containers\\disposablevm\\common\\sclpolicy.cpp",
                (const char *)0xD,
                v66);
        goto LABEL_98;
      }
      v46 = *(_DWORD *)v72;
    }
    v49 = 0;
    goto LABEL_98;
  }
  catch ( ... )
  {
    v59 = wil::ResultFromCaughtException(v56);
    v60 = (const wchar_t **)ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>(
                              (ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *)&SRWLock,
                              (const wchar_t *)0x7E1);
    Sandbox::Common::InteractiveDialog::DisplayErrorHr(v87, *v60, v59);
    v61 = (wil *)SRWLock;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&SRWLock[-1], 0xFFFFFFFF) <= 1 )
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v61 - 3) + 8LL))(*((_QWORD *)v61 - 3), (__int64)v61 - 24);
    v62 = (unsigned int)wil::ResultFromCaughtException(v61);
    v73[0] = v62;
    if ( v62 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12E,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
        (const char *)(unsigned int)v62,
        v63);
    v100[0] = &DisposableVmProvider::Orchestrator::`vftable';
    wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v100);
    wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v100);
    Sandbox::Server::Config::Recipe::~Recipe(v98);
    v58 = *((void **)v87 + 1);
    if ( v58 != nullptr )
      LocalFree(v58);
    return (unsigned int)v73[0];
  }
}

// ==================== 0x1400191e0: Sandbox::Server::Orchestrator::OnContainerNotification(void * const,Sandbox::Server::ContainerNotification const &) ====================
static void __fastcall Sandbox::Server::Orchestrator::OnContainerNotification(
        RTL_SRWLOCK *a1,
        const enum Sandbox::Server::ContainerNotification *a2)
{
  __int32 v2; // edx
  __int32 v3; // edx
  int v4; // r8d
  enum Sandbox::Server::State v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = *a2 - 1;
  if ( v2 != 0 )
  {
    v3 = v2 - 1;
    if ( v3 != 0 )
    {
      if ( v3 == 1 )
        v4 = -1070137082;
      else
        v4 = -2147023609;
    }
    else
    {
      v4 = -2147024546;
    }
  }
  else
  {
    v4 = -1070137081;
  }
  v5 = 7;
  Sandbox::Server::Orchestrator::AddOrchestratorMessage(a1, &v5, v4, 2012);
}

// ==================== 0x140019240: Sandbox::Server::Orchestrator::OnRemoteClientProcessTerminated(void * const,void * const) ====================
static void __fastcall Sandbox::Server::Orchestrator::OnRemoteClientProcessTerminated(
        RTL_SRWLOCK *this,
        HANDLE hProcess)
{
  const char *v3; // r9
  DWORD v4; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  DWORD ExitCode; // [rsp+40h] [rbp+18h] BYREF
  enum Sandbox::Server::State v7; // [rsp+48h] [rbp+20h] BYREF

  ExitCode = 0;
  if ( !GetExitCodeProcess(hProcess, &ExitCode) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x74,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
      v3);
  v4 = ExitCode;
  if ( (int)ExitCode > 0 )
    v4 = (unsigned __int16)ExitCode | 0x80070000;
  v7 = 6;
  Sandbox::Server::Orchestrator::AddOrchestratorMessage(this, &v7, v4, 0);
}

// ==================== 0x1400192c0: Sandbox::Server::Orchestrator::OrchestratorLoop(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Sandbox::Server::Orchestrator::OrchestratorLoop(Sandbox::Server::Orchestrator *this)
{
  RTL_SRWLOCK *v2; // r14
  Sandbox::Server::State *v3; // r13
  DisposableVmProvider::Orchestrator *v4; // r15
  _DWORD *v5; // r8
  RTL_CONDITION_VARIABLE *v6; // rbx
  RTL_SRWLOCK *v7; // rsi
  char *Ptr; // r8
  const char *v9; // r9
  char v10; // al
  PVOID v11; // rcx
  int v12; // r12d
  Sandbox::Server::State v13; // esi
  const char *v14; // r9
  Sandbox::Server::State v15; // edx
  int Ptr_high; // ebx
  int v17; // r15d
  Sandbox::Common *v18; // rcx
  int v19; // eax
  int v20; // r9d
  enum Sandbox::Server::State *v21; // rdx
  enum Sandbox::Server::State *v22; // rdx
  _DWORD *v23; // rsi
  _WORD *v24; // rax
  utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>> *v25; // rdx
  Sandbox::Common *v26; // rcx
  int v27; // eax
  int *v28; // rdx
  int v29; // eax
  int DebugTraceOutputDir; // eax
  __int64 v31; // rdx
  __int64 v32; // rax
  _DWORD *v33; // rsi
  int v34; // eax
  int v35; // r8d
  Sandbox::Server::Container *v36; // rbx
  int v37; // eax
  int v38; // eax
  int v39; // eax
  Sandbox::Common *v40; // rcx
  _DWORD *v41; // rbx
  const wchar_t *v42; // rdx
  unsigned __int64 v43; // r8
  _QWORD *v44; // rdx
  int v45; // eax
  WPARAM v46; // rsi
  Sandbox::Server::Orchestrator *v47; // rcx
  __int64 v48; // r8
  const char *v49; // r9
  const wchar_t **v50; // rax
  char *v51; // rdx
  int StateForExitInfo; // eax
  Sandbox::Server::Orchestrator *v53; // rcx
  __int64 v54; // r8
  const char *v55; // r9
  const wchar_t *v56; // rdx
  Sandbox::Server::Orchestrator *v57; // rcx
  __int64 v58; // r8
  const char *v59; // r9
  Sandbox::Server::Orchestrator *v60; // rcx
  __int64 v61; // r8
  const char *v62; // r9
  Sandbox::Common *v63; // rcx
  _DWORD *v64; // rbx
  const wchar_t **v65; // rax
  int v66; // eax
  _QWORD *v67; // rdx
  int v68; // eax
  const char *v69; // r9
  void *v70; // rbx
  HANDLE ProcessHeap; // rax
  int v72; // [rsp+20h] [rbp-E0h]
  int v73; // [rsp+20h] [rbp-E0h]
  const char *v74; // [rsp+28h] [rbp-D8h]
  bool v75; // [rsp+30h] [rbp-D0h] BYREF
  RTL_SRWLOCK *v76; // [rsp+38h] [rbp-C8h] BYREF
  Sandbox::Server::State v77; // [rsp+40h] [rbp-C0h] BYREF
  int v78; // [rsp+44h] [rbp-BCh] BYREF
  Sandbox::Server::State v79; // [rsp+48h] [rbp-B8h] BYREF
  int v80; // [rsp+4Ch] [rbp-B4h] BYREF
  int v81; // [rsp+50h] [rbp-B0h] BYREF
  enum Sandbox::Server::State v82; // [rsp+54h] [rbp-ACh] BYREF
  int v83; // [rsp+58h] [rbp-A8h] BYREF
  int v84; // [rsp+5Ch] [rbp-A4h] BYREF
  enum Sandbox::Server::State v85; // [rsp+60h] [rbp-A0h] BYREF
  int v86; // [rsp+64h] [rbp-9Ch] BYREF
  int v87; // [rsp+68h] [rbp-98h] BYREF
  enum Sandbox::Server::State v88; // [rsp+6Ch] [rbp-94h] BYREF
  int v89; // [rsp+70h] [rbp-90h] BYREF
  enum Sandbox::Server::State v90; // [rsp+74h] [rbp-8Ch] BYREF
  int v91; // [rsp+78h] [rbp-88h] BYREF
  int v92; // [rsp+7Ch] [rbp-84h] BYREF
  enum Sandbox::Server::State v93; // [rsp+80h] [rbp-80h] BYREF
  void *Block; // [rsp+88h] [rbp-78h] BYREF
  _WORD *v95; // [rsp+90h] [rbp-70h]
  _WORD v96[8]; // [rsp+98h] [rbp-68h] BYREF
  RTL_CONDITION_VARIABLE v97; // [rsp+A8h] [rbp-58h]
  __int64 v98; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v99; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v100[3]; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v101; // [rsp+E0h] [rbp-20h] BYREF
  LPVOID lpMem[2]; // [rsp+F0h] [rbp-10h]
  __m128i v103; // [rsp+100h] [rbp+0h] BYREF
  __int64 v104; // [rsp+110h] [rbp+10h]
  int v105; // [rsp+118h] [rbp+18h]
  __int64 v106; // [rsp+120h] [rbp+20h]
  char v107; // [rsp+128h] [rbp+28h]
  __int128 v108; // [rsp+130h] [rbp+30h] BYREF
  __int64 v109; // [rsp+140h] [rbp+40h]
  __int64 v110; // [rsp+148h] [rbp+48h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v2 = (RTL_SRWLOCK *)((char *)this + 264);
  AcquireSRWLockShared((PSRWLOCK)this + 33);
  v3 = (Sandbox::Server::State *)((char *)this + 272);
  if ( v2 != nullptr )
    ReleaseSRWLockShared(v2);
  v79 = *v3;
  v77 = 0;
  v4 = (Sandbox::Server::Orchestrator *)((char *)this + 1176);
  v5 = *((_DWORD **)this + 181);
  if ( *v5 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)&v101,
      (Sandbox::Server::Orchestrator *)((char *)this + 1176),
      (const wil::details::StoredCallContextInfo *)(v5 + 10));
  }
  else
  {
    v101 = 0;
    *(_OWORD *)lpMem = 0;
    v103 = 0;
    v104 = 0;
    v105 = 0;
    v106 = 0;
    v107 = 0;
  }
  v6 = (RTL_CONDITION_VARIABLE *)((char *)this + 104);
  v7 = (RTL_SRWLOCK *)((char *)this + 120);
  v76 = (RTL_SRWLOCK *)((char *)this + 120);
  while ( 1 )
  {
    AcquireSRWLockExclusive(v7);
    while ( 1 )
    {
      Ptr = (char *)v6[19].Ptr;
      if ( Ptr != nullptr )
        break;
      if ( SleepConditionVariableSRW(v6, v7, 0xFFFFFFFF, 0) )
      {
        v10 = 0;
      }
      else
      {
        if ( GetLastError() != 1460 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xD7C,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/resource.h",
            v9);
        v10 = 1;
      }
      if ( v10 != 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x81,
          (unsigned int)"windows\\containers\\DisposableVM\\common\\SclMessageQueue.h",
          v9);
    }
    v11 = v6[17].Ptr;
    v97.Ptr = *(PVOID *)((char *)&v6[3].Ptr + 12 * (_QWORD)v11);
    v12 = *((_DWORD *)&v6[4].Ptr + 3 * (_QWORD)v11);
    v6[17].Ptr = (PVOID)(((unsigned __int64)v11 + 1) % 9);
    v6[19].Ptr = Ptr - 1;
    if ( v7 != nullptr )
      ReleaseSRWLockExclusive(v7);
    WakeConditionVariable(v6 + 1);
    v13 = (Sandbox::Server::State)v97.Ptr;
    if ( LODWORD(v97.Ptr) == 8 )
      break;
    AcquireSRWLockShared(v2);
    if ( v2 != nullptr )
      ReleaseSRWLockShared(v2);
    v15 = *v3;
    v79 = *v3;
    v77 = v13;
    Ptr_high = HIDWORD(v97.Ptr);
    v78 = HIDWORD(v97.Ptr);
    switch ( v13 )
    {
      case 1:
        if ( SHIDWORD(v97.Ptr) < 0 )
        {
          v93 = 8;
          v28 = (int *)&v93;
          goto LABEL_115;
        }
        AcquireSRWLockExclusive(v2);
        *v3 = 1;
        if ( v2 != nullptr )
          ReleaseSRWLockExclusive(v2);
        DisposableVmProvider::Orchestrator::Initialized<_GUID &,_GUID const &,_GUID const &>(
          v4,
          (__m128i *)((char *)this + 1160),
          *((__m128i **)this + 191),
          *((__m128i **)this + 144));
        v45 = Sandbox::Server::SplashWindow::Show((Sandbox::Server::Orchestrator *)((char *)this + 1008), 0x7D0u);
        if ( v45 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1AE,
            (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
            (const char *)(unsigned int)v45,
            v72);
        Sandbox::Server::Orchestrator::PrepareContainer(this);
        goto LABEL_122;
      case 2:
        if ( SHIDWORD(v97.Ptr) < 0 )
        {
          v92 = 8;
          v28 = &v92;
          goto LABEL_115;
        }
        AcquireSRWLockExclusive(v2);
        *v3 = v13;
        if ( v2 != nullptr )
          ReleaseSRWLockExclusive(v2);
        DisposableVmProvider::Orchestrator::ContainerStarted(v4);
        v41 = (_DWORD *)((char *)this + 280);
        if ( *((_DWORD *)this + 200) == 2 )
        {
          if ( *v41 == 0 )
          {
            *v41 = !Sandbox::Common::IsSawModeEnabled(v40) + 1;
            DisposableVmProvider::QueryDeveloperFunctionality<enum Sandbox::Server::Config::DeveloperFeaturesStatus &>((enum Sandbox::Server::Config::DeveloperFeaturesStatus *)this + 70);
          }
          if ( *v41 == 1 )
          {
            v42 = *(const wchar_t **)ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>(
                                       (ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *)&v98,
                                       (const wchar_t *)0x899);
            if ( v42 != nullptr )
            {
              v43 = -1;
              do
                ++v43;
              while ( v42[v43] != 0 );
            }
            else
            {
              v43 = 0;
            }
            if ( utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(
                   (Sandbox::Server::Orchestrator *)((char *)this + 1104),
                   v42,
                   v43) )
            {
              *((_BYTE *)this + 1097) = 1;
              _InterlockedExchange((volatile __int32 *)this + 284, 0);
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1A5,
                (unsigned int)"windows\\containers\\disposablevm\\exe\\splashwindow.cpp",
                (const char *)0x8007000ELL,
                v72);
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x1C1,
                (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
                (const char *)0x8007000ELL,
                v73);
            }
            v44 = (_QWORD *)(v98 - 24);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v98 - 24 + 16), 0xFFFFFFFF) <= 1 )
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v44 + 8LL))(*v44);
          }
        }
        Sandbox::Server::Orchestrator::StartRdpProcess(this);
        goto LABEL_122;
      case 3:
        if ( SHIDWORD(v97.Ptr) < 0 )
        {
          v91 = 8;
          v28 = &v91;
          goto LABEL_115;
        }
        AcquireSRWLockExclusive(v2);
        *v3 = v13;
        if ( v2 != nullptr )
          ReleaseSRWLockExclusive(v2);
        DisposableVmProvider::Orchestrator::RemoteClientStarted(v4);
LABEL_122:
        v6 = (RTL_CONDITION_VARIABLE *)((char *)this + 104);
        v7 = v76;
        break;
      case 4:
        if ( SHIDWORD(v97.Ptr) < 0 )
        {
          v89 = 8;
          v28 = &v89;
          goto LABEL_115;
        }
        AcquireSRWLockExclusive(v2);
        *v3 = v13;
        if ( v2 != nullptr )
          ReleaseSRWLockExclusive(v2);
        DisposableVmProvider::Orchestrator::RemoteDesktopConnected(v4);
        *((_BYTE *)this + 1096) = 0;
        ShowWindow(*((HWND *)this + 127), 0);
        v6 = (RTL_CONDITION_VARIABLE *)((char *)this + 104);
        v7 = (RTL_SRWLOCK *)((char *)this + 120);
        if ( (int)Sandbox::Server::Orchestrator::WaitForUserLogon(this) < 0 )
        {
          v19 = Sandbox::Server::Orchestrator::WaitForUserLogon(this);
          v90 = 8;
          v20 = 2020;
          v21 = &v90;
LABEL_88:
          Sandbox::Server::Orchestrator::AddOrchestratorMessage((RTL_SRWLOCK *)this, v21, v19, v20);
          goto LABEL_122;
        }
        break;
      case 5:
        DisposableVmProvider::Orchestrator::RemoteDesktopUserLogon(v4);
        v6 = (RTL_CONDITION_VARIABLE *)((char *)this + 104);
        v7 = (RTL_SRWLOCK *)((char *)this + 120);
        if ( *((_BYTE *)this + 1536) != 0 )
        {
          v36 = *((Sandbox::Server::Container **)this + 191);
          v108 = 0;
          v109 = 0;
          v110 = 0;
          std::wstring::_Construct<1,wchar_t const *>(
            (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v108,
            L"UserLogon",
            9u);
          v37 = Sandbox::Server::Container::LogMemoryInfo(
                  v36,
                  (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v108);
          if ( v37 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x1F5,
              (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
              (const char *)(unsigned int)v37,
              v72);
          std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v108);
          v38 = Sandbox::Server::Container::MirrorUserPreferences(
                  *((Sandbox::Server::Container **)this + 191),
                  (Sandbox::Server::Orchestrator *)((char *)this + 816));
          if ( v38 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x1FA,
              (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
              (const char *)(unsigned int)v38,
              v72);
          v7 = v76;
          if ( (int)Sandbox::Server::Container::RunLogonCommand(
                      *((Sandbox::Server::Container **)this + 191),
                      (Sandbox::Server::Orchestrator *)((char *)this + 624)) < 0 )
          {
            v39 = Sandbox::Server::Container::RunLogonCommand(
                    *((Sandbox::Server::Container **)this + 191),
                    (Sandbox::Server::Orchestrator *)((char *)this + 624));
            v88 = 8;
            Sandbox::Server::Orchestrator::AddOrchestratorMessage((RTL_SRWLOCK *)this, &v88, v39, 2021);
          }
          v6 = (RTL_CONDITION_VARIABLE *)((char *)this + 104);
        }
        break;
      case 6:
        AcquireSRWLockExclusive(v2);
        *v3 = 6;
        if ( v2 != nullptr )
          ReleaseSRWLockExclusive(v2);
        DisposableVmProvider::Orchestrator::RemoteClientTerminated<long &>(v4, &v78);
        if ( Ptr_high == -2147021878 )
        {
          if ( *((_DWORD *)this + 178) == 2 )
          {
            v27 = Sandbox::Server::SplashWindow::Show((Sandbox::Server::Orchestrator *)((char *)this + 1008), 0);
            v6 = (RTL_CONDITION_VARIABLE *)((char *)this + 104);
            v7 = (RTL_SRWLOCK *)((char *)this + 120);
            if ( v27 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x219,
                (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
                (const char *)(unsigned int)v27,
                v72);
              goto LABEL_122;
            }
          }
          else
          {
            v83 = 8;
            v28 = &v83;
LABEL_115:
            v35 = Ptr_high;
LABEL_116:
            Sandbox::Server::Orchestrator::AddOrchestratorMessage(
              (RTL_SRWLOCK *)this,
              (enum Sandbox::Server::State *)v28,
              v35,
              v12);
            v6 = (RTL_CONDITION_VARIABLE *)((char *)this + 104);
            v7 = v76;
          }
        }
        else
        {
          if ( Ptr_high == -2147024528 )
          {
            v29 = Sandbox::Server::Storage::Delete(*((Sandbox::Server::Storage **)this + 144));
            if ( v29 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x21F,
                (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
                (const char *)(unsigned int)v29,
                v72);
            v84 = 8;
            v28 = &v84;
            goto LABEL_115;
          }
          if ( *((_DWORD *)this + 392) == 1 )
          {
            Block = v96;
            v95 = v96;
            v96[0] = 0;
            DebugTraceOutputDir = Sandbox::Common::GetDebugTraceOutputDir((Sandbox::Common *)&Block, v25);
            if ( DebugTraceOutputDir < 0 )
            {
              v31 = 553;
              goto LABEL_64;
            }
            if ( Block != v95 )
            {
              v100[0] = Block;
              v32 = -1;
              do
                ++v32;
              while ( *((_WORD *)Block + v32) != 0 );
              v100[1] = v32;
              DebugTraceOutputDir = Sandbox::Server::Container::StopDebugTrace(
                                      *((Sandbox::Server::Container **)this + 191),
                                      (const struct tlx::basic_cstring_view<wchar_t, struct utl::char_traits<wchar_t>> *)v100);
              if ( DebugTraceOutputDir < 0 )
              {
                v31 = 559;
LABEL_64:
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)v31,
                  (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
                  (const char *)(unsigned int)DebugTraceOutputDir,
                  v72);
              }
              v26 = (Sandbox::Common *)Block;
              if ( Block != v96 )
                operator delete(Block);
              goto LABEL_67;
            }
            v85 = 8;
            Sandbox::Server::Orchestrator::AddOrchestratorMessage((RTL_SRWLOCK *)this, &v85, -2147024894, 2029);
            v6 = (RTL_CONDITION_VARIABLE *)((char *)this + 104);
            v7 = (RTL_SRWLOCK *)((char *)this + 120);
            if ( Block != v96 )
            {
              operator delete(Block);
              goto LABEL_122;
            }
          }
          else
          {
LABEL_67:
            v33 = (_DWORD *)((char *)this + 280);
            if ( *((_DWORD *)this + 200) != 2 )
              goto LABEL_73;
            if ( *v33 == 0 )
            {
              *v33 = !Sandbox::Common::IsSawModeEnabled(v26) + 1;
              DisposableVmProvider::QueryDeveloperFunctionality<enum Sandbox::Server::Config::DeveloperFeaturesStatus &>((enum Sandbox::Server::Config::DeveloperFeaturesStatus *)this + 70);
            }
            if ( *v33 != 1 )
            {
LABEL_73:
              v87 = 8;
              v28 = &v87;
              goto LABEL_115;
            }
            v6 = (RTL_CONDITION_VARIABLE *)((char *)this + 104);
            v7 = (RTL_SRWLOCK *)((char *)this + 120);
            if ( (int)Sandbox::Server::Container::InitiateContainerShutdown(*((Sandbox::Server::Container **)this + 191)) < 0 )
            {
              v34 = Sandbox::Server::Container::InitiateContainerShutdown(*((Sandbox::Server::Container **)this + 191));
              v86 = 8;
              v35 = v34;
              v28 = &v86;
              goto LABEL_116;
            }
          }
        }
        break;
      case 7:
        v17 = 0;
        if ( v15 < 3 )
          v17 = v12;
        AcquireSRWLockExclusive(v2);
        *v3 = v13;
        if ( v2 != nullptr )
          ReleaseSRWLockExclusive(v2);
        DisposableVmProvider::Orchestrator::ContainerTerminated<long &>(
          (Sandbox::Server::Orchestrator *)((char *)this + 1176),
          &v78);
        if ( Ptr_high != -2147024546 )
        {
          v23 = (_DWORD *)((char *)this + 280);
          if ( *((_DWORD *)this + 200) == 2 )
          {
            if ( *v23 == 0 )
            {
              *v23 = !Sandbox::Common::IsSawModeEnabled(v18) + 1;
              DisposableVmProvider::QueryDeveloperFunctionality<enum Sandbox::Server::Config::DeveloperFeaturesStatus &>((enum Sandbox::Server::Config::DeveloperFeaturesStatus *)this + 70);
            }
            if ( *v23 == 1 )
            {
              *((_BYTE *)this + 1097) = 0;
              v24 = *((_WORD **)this + 138);
              *((_QWORD *)this + 139) = v24;
              *v24 = 0;
              *((_DWORD *)this + 284) = 1;
              WakeByAddressAll((char *)this + 1136);
            }
          }
          v82 = 8;
          v22 = &v82;
          goto LABEL_42;
        }
        if ( *((_DWORD *)this + 178) != 2 )
        {
          v81 = 8;
          v22 = (enum Sandbox::Server::State *)&v81;
LABEL_42:
          Sandbox::Server::Orchestrator::AddOrchestratorMessage((RTL_SRWLOCK *)this, v22, Ptr_high, v17);
          v4 = (Sandbox::Server::Orchestrator *)((char *)this + 1176);
          goto LABEL_122;
        }
        v4 = (Sandbox::Server::Orchestrator *)((char *)this + 1176);
        DisposableVmProvider::Orchestrator::ContainerRebootInitiated((Sandbox::Server::Orchestrator *)((char *)this + 1176));
        *((_BYTE *)this + 1536) = 0;
        v19 = Sandbox::Server::Orchestrator::ResetStructuresForContainerBoot(this);
        v80 = 1;
        v20 = 2011;
        v21 = (enum Sandbox::Server::State *)&v80;
        goto LABEL_88;
      default:
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x271,
          (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
          v14);
    }
  }
  AcquireSRWLockExclusive(v2);
  *v3 = 8;
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
  v46 = SHIDWORD(v97.Ptr);
  if ( SHIDWORD(v97.Ptr) >= 0
    || HIDWORD(v97.Ptr) == -1070137081
    || HIDWORD(v97.Ptr) == -2147024546
    || HIDWORD(v97.Ptr) == -2147023781
    || HIDWORD(v97.Ptr) == -2147017889
    || HIDWORD(v97.Ptr) == -1070137078
    || HIDWORD(v97.Ptr) == -2147021878
    || HIDWORD(v97.Ptr) == -2147024528 )
  {
    AcquireSRWLockShared(v2);
    if ( v2 != nullptr )
      ReleaseSRWLockShared(v2);
    *((_DWORD *)g_exitInfo + 14) = Sandbox::Server::Orchestrator::GetStateForExitInfo(
                                     v57,
                                     (const Sandbox::Server::State *)this + 68,
                                     v58,
                                     v59);
    AcquireSRWLockShared(v2);
    if ( v2 != nullptr )
      ReleaseSRWLockShared(v2);
    *((_DWORD *)g_exitInfo + 15) = Sandbox::Server::Orchestrator::GetStateForExitInfo(
                                     v60,
                                     (const Sandbox::Server::State *)this + 68,
                                     v61,
                                     v62);
    *((_DWORD *)g_exitInfo + 4) = 0;
    v56 = L"The Sandbox exited gracefully.";
  }
  else
  {
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0x27E,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
      (const char *)HIDWORD(v97.Ptr),
      (int)"The scenario exited unexpectedly.",
      v74);
    if ( v12 != 0 )
    {
      v50 = (const wchar_t **)ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>(
                                (ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *)&v76,
                                (const wchar_t *)(unsigned __int16)v12);
      Sandbox::Common::InteractiveDialog::DisplayErrorHr(
        (Sandbox::Server::Orchestrator *)((char *)this + 1552),
        *v50,
        v46);
      v51 = (char *)&v76[-3];
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v76[-1], 0xFFFFFFFF) <= 1 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v51 + 8LL))(*(_QWORD *)v51);
    }
    StateForExitInfo = Sandbox::Server::Orchestrator::GetStateForExitInfo(v47, &v79, v48, v49);
    v53 = g_exitInfo;
    *((_DWORD *)g_exitInfo + 14) = StateForExitInfo;
    *((_DWORD *)g_exitInfo + 15) = Sandbox::Server::Orchestrator::GetStateForExitInfo(v53, &v77, v54, v55);
    *((_DWORD *)g_exitInfo + 4) = v46;
    v56 = L"The Sandbox exited unexpectedly.";
  }
  std::wstring::operator=((Sandbox::Server::Orchestrator *)((char *)g_exitInfo + 24), v56);
  if ( v77 == 2 )
  {
    v64 = (_DWORD *)((char *)this + 280);
    if ( *((_DWORD *)this + 200) == 2 )
    {
      if ( *v64 == 0 )
      {
        *v64 = !Sandbox::Common::IsSawModeEnabled(v63) + 1;
        DisposableVmProvider::QueryDeveloperFunctionality<enum Sandbox::Server::Config::DeveloperFeaturesStatus &>((enum Sandbox::Server::Config::DeveloperFeaturesStatus *)this + 70);
      }
      if ( *v64 == 1
        && (v46 & 0x80000000) != 0LL
        && (_DWORD)v46 != -1070137081
        && (_DWORD)v46 != -2147024546
        && (_DWORD)v46 != -2147023781
        && (_DWORD)v46 != -2147017889
        && (_DWORD)v46 != -1070137078
        && (_DWORD)v46 != -2147021878
        && (_DWORD)v46 != -2147024528 )
      {
        v75 = false;
        v65 = (const wchar_t **)ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>(
                                  (ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *)&v99,
                                  (const wchar_t *)0x7EB);
        v66 = Sandbox::Common::InteractiveDialog::PromptYesNo(
                (Sandbox::Server::Orchestrator *)((char *)this + 1552),
                *v65,
                &v75);
        if ( v66 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2A0,
            (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
            (const char *)(unsigned int)v66,
            v72);
        v67 = (_QWORD *)(v99 - 24);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v99 - 24 + 16), 0xFFFFFFFF) <= 1 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v67 + 8LL))(*v67);
        if ( v75 )
        {
          v68 = Sandbox::Server::Storage::Delete(*((Sandbox::Server::Storage **)this + 144));
          if ( v68 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x2A4,
              (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
              (const char *)(unsigned int)v68,
              v72);
        }
      }
    }
  }
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    &Sandbox::Server::Validation::g_singleInstanceMutex,
    nullptr);
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v4, 0);
  if ( !PostThreadMessageW(*((_DWORD *)this + 286), 0x43Cu, v46, 0) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0xE4,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\Orchestrator.h",
      v69);
  if ( v105 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v103);
  if ( LOBYTE(lpMem[1]) != 0 )
  {
    v70 = lpMem[0];
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v70);
  }
}

// ==================== 0x14001a060: Sandbox::Server::Orchestrator::PrepareContainer(void) ====================
// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall Sandbox::Server::Orchestrator::PrepareContainer(Sandbox::Server::Orchestrator *this)
{
  int v2; // eax
  int v3; // eax
  void *v4; // rdx
  int v5; // eax
  int v6; // eax
  utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>> *v7; // r8
  Sandbox::Server::Storage *v8; // rdx
  int v9; // eax
  int DebugTraceWprp; // eax
  int started; // eax
  int v12; // eax
  int v13; // [rsp+20h] [rbp-88h]
  int v14; // [rsp+20h] [rbp-88h]
  _QWORD v15[2]; // [rsp+30h] [rbp-78h] BYREF
  _QWORD v16[2]; // [rsp+40h] [rbp-68h] BYREF
  void *Block; // [rsp+50h] [rbp-58h] BYREF
  char *v18; // [rsp+58h] [rbp-50h]
  _WORD v19[8]; // [rsp+60h] [rbp-48h] BYREF
  void *v20; // [rsp+70h] [rbp-38h] BYREF
  char *v21; // [rsp+78h] [rbp-30h]
  _WORD v22[20]; // [rsp+80h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  Sandbox::Server::Orchestrator *v24; // [rsp+B0h] [rbp+8h] BYREF
  unsigned int v25; // [rsp+B8h] [rbp+10h]

  v24 = this;
  v25 = 2017;
  v2 = Sandbox::Server::SecureProcess::Initialize(
         *((Sandbox::Server::SecureProcess **)this + 193),
         *((const _GUID **)this + 191),
         *((_DWORD *)this + 177) == 2,
         *((_DWORD *)this + 172) == 2,
         *((_DWORD *)this + 173) == 2);
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2CF,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
      (const char *)(unsigned int)v2,
      v13);
  v3 = Sandbox::Rpc::Server::Initialize(
         *((Sandbox::Rpc::Server **)this + 190),
         (const wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)(*((_QWORD *)this + 193) + 32LL));
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2D4,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
      (const char *)(unsigned int)v3,
      v13);
  v5 = Sandbox::Rpc::Server::Start(
         *((Sandbox::Rpc::Server **)this + 190),
         v4,
         *(void **)(*((_QWORD *)this + 190) + 24LL),
         *((const _GUID **)this + 191));
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2D9,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
      (const char *)(unsigned int)v5,
      v13);
  v6 = Sandbox::Server::Container::Create(
         *((Sandbox::Server::Container **)this + 191),
         (Sandbox::Server::Orchestrator *)((char *)this + 624),
         (const wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)(*((_QWORD *)this + 193) + 32LL),
         *((_BYTE *)this + 1536),
         (const wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void (*)(void *), &void Sandbox::Server::CloseStorage(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)(*((_QWORD *)this + 144) + 56LL));
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2DF,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
      (const char *)(unsigned int)v6,
      v14);
  v8 = *((Sandbox::Server::Storage **)this + 144);
  if ( *((_QWORD *)v8 + 7) == 0 && *((_DWORD *)this + 178) == 2 )
  {
    v9 = Sandbox::Server::Container::OpenContainerStorage(*((Sandbox::Server::Container **)this + 191), v8);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2E5,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
        (const char *)(unsigned int)v9,
        v14);
  }
  if ( *((_DWORD *)this + 392) != 0 )
  {
    v25 = 2029;
    v20 = v22;
    v21 = (char *)v22;
    v22[0] = 0;
    Block = v19;
    v18 = (char *)v19;
    v19[0] = 0;
    DebugTraceWprp = Sandbox::Common::GetDebugTraceWprp(
                       (Sandbox::Common *)&v20,
                       (utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>> *)&Block,
                       v7);
    if ( DebugTraceWprp < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2ED,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
        (const char *)(unsigned int)DebugTraceWprp,
        v14);
    v15[0] = Block;
    v15[1] = (v18 - (_BYTE *)Block) >> 1;
    v16[0] = v20;
    v16[1] = (v21 - (_BYTE *)v20) >> 1;
    started = Sandbox::Server::Container::StartDebugTrace(
                *((Sandbox::Server::Container **)this + 191),
                (const struct tlx::basic_cstring_view<wchar_t, struct utl::char_traits<wchar_t>> *)v16,
                (const struct tlx::basic_cstring_view<wchar_t, struct utl::char_traits<wchar_t>> *)v15);
    if ( started < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2EE,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
        (const char *)(unsigned int)started,
        v14);
    if ( Block != v19 )
      operator delete(Block);
    if ( v20 != v22 )
      operator delete(v20);
  }
  v25 = 2022;
  v12 = Sandbox::Server::Container::Specialize(
          *((Sandbox::Server::Container **)this + 191),
          (Sandbox::Server::Orchestrator *)((char *)this + 624));
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2F3,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
      (const char *)(unsigned int)v12,
      v14);
  v25 = 0;
  LODWORD(v24) = 2;
  Sandbox::Server::Orchestrator::AddOrchestratorMessage((RTL_SRWLOCK *)this, (enum Sandbox::Server::State *)&v24, 0, 0);
}

// ==================== 0x14001a5b0: Sandbox::Server::Orchestrator::ResetStructuresForContainerBoot(void) ====================
__int64 __fastcall Sandbox::Server::Orchestrator::ResetStructuresForContainerBoot(
        Sandbox::Server::Orchestrator *this,
        _PROCESS_INFORMATION *a2)
{
  void **v2; // rdi
  Sandbox::Rpc::Server *v4; // rdi
  struct _TP_WAIT **v5; // rdi
  _QWORD *v6; // rdi
  int v7; // eax
  void *v8; // rdx
  Sandbox::Server *v9; // rcx
  Sandbox::Server *v10; // rcx
  _QWORD *v11; // rax
  _QWORD *v12; // rdi
  int v13; // eax
  void *v14; // rdx
  Sandbox::Server *v15; // rcx
  Sandbox::Server *v16; // rcx
  __int64 v17; // rsi
  __int64 v18; // rdx
  RPC_STATUS v20; // eax
  unsigned int v21; // edi
  _QWORD *v22; // rax
  Sandbox::Rpc::Server *v23; // rdi
  char *v24; // rax
  _PROCESS_INFORMATION *v25; // rdx
  struct _TP_WAIT **v26; // rdi
  int v27; // [rsp+20h] [rbp-18h]
  int v28; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v30; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((void ***)this + 189);
  *((_QWORD *)this + 189) = 0;
  if ( v2 != nullptr )
  {
    Sandbox::Server::ProcessFuture::~ProcessFuture(v2);
    operator delete(v2);
  }
  v4 = *((Sandbox::Rpc::Server **)this + 190);
  *((_QWORD *)this + 190) = 0;
  if ( v4 != nullptr )
  {
    Sandbox::Rpc::Server::~Server(v4);
    operator delete(v4);
  }
  v5 = *((struct _TP_WAIT ***)this + 193);
  *((_QWORD *)this + 193) = 0;
  if ( v5 != nullptr )
  {
    Sandbox::Server::SecureProcess::~SecureProcess(v5, a2);
    operator delete(v5);
  }
  v6 = *((_QWORD **)this + 191);
  *((_QWORD *)this + 191) = 0;
  if ( v6 != nullptr )
  {
    v7 = Sandbox::Server::Container::Close((Sandbox::Server::Container *)v6);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x53,
        (unsigned int)"windows\\containers\\DisposableVM\\core\\inc\\Container.h",
        (const char *)(unsigned int)v7,
        v27);
    std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)(v6 + 4));
    v9 = (Sandbox::Server *)v6[3];
    if ( v9 != nullptr )
      Sandbox::Server::CloseActivity(v9, v8);
    v10 = (Sandbox::Server *)v6[2];
    if ( v10 != nullptr )
      Sandbox::Server::CloseContainer(v10, v8);
    operator delete(v6);
  }
  v11 = operator new(0x60u, (const std::nothrow_t *)&std::nothrow);
  if ( v11 != nullptr )
  {
    *(GUID *)v11 = GUID_NULL;
    v11[2] = 0;
    v11[3] = 0;
    *((_OWORD *)v11 + 2) = 0;
    v11[6] = 0;
    v11[7] = 7;
    *((_WORD *)v11 + 16) = 0;
    v11[8] = 0;
    *((_DWORD *)v11 + 18) = -2147418113;
    *((_DWORD *)v11 + 19) = 0;
    v11[10] = 0;
    v11[11] = 0;
  }
  else
  {
    v11 = nullptr;
  }
  v12 = *((_QWORD **)this + 191);
  v30 = 0;
  *((_QWORD *)this + 191) = v11;
  if ( v12 != nullptr )
  {
    v13 = Sandbox::Server::Container::Close((Sandbox::Server::Container *)v12);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x53,
        (unsigned int)"windows\\containers\\DisposableVM\\core\\inc\\Container.h",
        (const char *)(unsigned int)v13,
        v27);
    std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)(v12 + 4));
    v15 = (Sandbox::Server *)v12[3];
    if ( v15 != nullptr )
      Sandbox::Server::CloseActivity(v15, v14);
    v16 = (Sandbox::Server *)v12[2];
    if ( v16 != nullptr )
      Sandbox::Server::CloseContainer(v16, v14);
    operator delete(v12);
  }
  wistd::unique_ptr<Sandbox::Server::Container,wistd::default_delete<Sandbox::Server::Container>>::~unique_ptr<Sandbox::Server::Container,wistd::default_delete<Sandbox::Server::Container>>((wistd::unique_ptr<Sandbox::Server::Container, struct wistd::default_delete<Sandbox::Server::Container>> *)&v30);
  v17 = *((_QWORD *)this + 191);
  if ( v17 == 0 )
  {
    v18 = 356;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
      (const char *)0x8007000ELL,
      v27);
    return 2147942414LL;
  }
  v20 = UuidCreate(*((UUID **)this + 191));
  v21 = v20;
  if ( v20 > 0 )
    v21 = (unsigned __int16)v20 | 0x80070000;
  if ( (v21 & 0x80000000) == 0 )
  {
    *(_QWORD *)(v17 + 80) = this;
    *(_QWORD *)(v17 + 88) = Sandbox::Server::Orchestrator::OnContainerNotification;
    *(__m128i *)g_exitInfo = *(__m128i *)*((_QWORD *)this + 191);
    v22 = operator new(0x28u, (const std::nothrow_t *)&std::nothrow);
    if ( v22 != nullptr )
    {
      v22[1] = 0;
      v22[2] = 0;
      v22[3] = 0;
      v22[4] = 0;
    }
    else
    {
      v22 = nullptr;
    }
    v23 = *((Sandbox::Rpc::Server **)this + 190);
    *((_QWORD *)this + 190) = v22;
    if ( v23 != nullptr )
    {
      Sandbox::Rpc::Server::~Server(v23);
      operator delete(v23);
    }
    if ( *((_QWORD *)this + 190) == 0 )
    {
      v18 = 363;
      goto LABEL_28;
    }
    v24 = (char *)operator new(0x68u, (const std::nothrow_t *)&std::nothrow);
    if ( v24 != nullptr )
    {
      *((_QWORD *)v24 + 4) = 0;
      *(_QWORD *)v24 = v24 + 16;
      *((_QWORD *)v24 + 1) = v24 + 16;
      *((_WORD *)v24 + 8) = 0;
      *((_QWORD *)v24 + 5) = 0;
      *((_QWORD *)v24 + 6) = 0;
      *(_OWORD *)(v24 + 56) = 0;
      *((_QWORD *)v24 + 9) = 0;
      *((_QWORD *)v24 + 10) = 0;
      *((_QWORD *)v24 + 11) = 0;
      *((_QWORD *)v24 + 12) = 0;
    }
    else
    {
      v24 = nullptr;
    }
    v26 = *((struct _TP_WAIT ***)this + 193);
    *((_QWORD *)this + 193) = v24;
    if ( v26 != nullptr )
    {
      Sandbox::Server::SecureProcess::~SecureProcess(v26, v25);
      operator delete(v26);
    }
    if ( *((_QWORD *)this + 193) == 0 )
    {
      v18 = 366;
      goto LABEL_28;
    }
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (unsigned int)"windows\\containers\\DisposableVM\\core\\inc\\Container.h",
      (const char *)v21,
      v27);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x167,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
      (const char *)v21,
      v28);
    return v21;
  }
}

// ==================== 0x14001a99c: Sandbox::Server::Orchestrator::Start(void) ====================
// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Sandbox::Server::Orchestrator::Start(Sandbox::Server::Orchestrator *this)
{
  char *v2; // rax
  unsigned int v3; // edi
  _Thrd_t v5; // [rsp+30h] [rbp-68h] BYREF
  _Thrd_t v6; // [rsp+40h] [rbp-58h] BYREF
  __int128 v7; // [rsp+50h] [rbp-48h]
  MSG Msg; // [rsp+60h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+A0h] [rbp+8h]

  v9 = (unsigned int)this;
  v6._Hnd = Sandbox::Server::Orchestrator::OrchestratorLoop;
  v6._Id = 0;
  v2 = (char *)operator new(0x18u);
  *(_QWORD *)v2 = this;
  *(_Thrd_t *)(v2 + 8) = v6;
  v5._Hnd = (void *)_o__beginthreadex(
                      0,
                      0,
                      ??$_Invoke_V?$tuple_P8Orchestrator_Server_Sandbox__EAAXX_EPEAV123__std__$0A_$00_thread_std__CAIPEAX_Z,
                      v2,
                      0,
                      &v5._Id);
  if ( v5._Hnd == nullptr )
    goto LABEL_15;
  if ( v5._Id == 0 )
  {
    std::_Throw_Cpp_error(1);
LABEL_15:
    v5._Id = 0;
    std::_Throw_Cpp_error(6);
    return v9;
  }
  v6 = v5;
  if ( _Thrd_detach(&v6) != 0 )
    std::_Throw_Cpp_error(1);
  v7 = 0;
  v5 = 0;
  memset(&Msg, 0, sizeof(Msg));
  v3 = 0x80004005;
  while ( GetMessageW(&Msg, nullptr, 0, 0) )
  {
    if ( Msg.message == 1084 )
      return LODWORD(Msg.wParam);
    if ( Msg.message == 16 )
    {
      DisposableVmProvider::WindowCloseInitiated<_GUID &>((_GUID *)((char *)this + 1160));
    }
    else
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
  }
  return v3;
}

// ==================== 0x14001ac60: Sandbox::Server::Orchestrator::StartRdpProcess(void) ====================
// Hidden C++ exception states: #wind=4 #try_helpers=1
void __fastcall Sandbox::Server::Orchestrator::StartRdpProcess(Sandbox::Server::Orchestrator *this)
{
  int RdpConfigString; // eax
  const char *v3; // r9
  __int64 v4; // rbx
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // r8
  HANDLE CurrentProcess; // rax
  const char *v8; // r9
  __int64 v9; // rax
  int v10; // eax
  bool v11; // [rsp+20h] [rbp-2C8h]
  void (*v12)(void *const, void *const); // [rsp+20h] [rbp-2C8h]
  int v13; // [rsp+20h] [rbp-2C8h]
  void *TokenHandle; // [rsp+30h] [rbp-2B8h] BYREF
  wchar_t *v15; // [rsp+38h] [rbp-2B0h] BYREF
  _WORD *v16; // [rsp+40h] [rbp-2A8h]
  _WORD v17[8]; // [rsp+48h] [rbp-2A0h] BYREF
  void *Block[2]; // [rsp+58h] [rbp-290h] BYREF
  _WORD v19[8]; // [rsp+68h] [rbp-280h] BYREF
  wchar_t *v20[2]; // [rsp+78h] [rbp-270h] BYREF
  _WORD v21[8]; // [rsp+88h] [rbp-260h] BYREF
  Sandbox::Server::Orchestrator *v22; // [rsp+98h] [rbp-250h]
  _QWORD v23[2]; // [rsp+A0h] [rbp-248h] BYREF
  _QWORD v24[2]; // [rsp+B0h] [rbp-238h] BYREF
  wchar_t Buffer[264]; // [rsp+C0h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+0h]

  v22 = this;
  v20[0] = v21;
  v20[1] = v21;
  v21[0] = 0;
  RdpConfigString = Sandbox::Server::Config::Recipe::GetRdpConfigString(
                      (enum Sandbox::Server::Config::DeveloperFeaturesStatus *)this + 70,
                      *((const _GUID **)this + 191),
                      (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)(*((_QWORD *)this + 191) + 32LL),
                      (utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>> *)v20,
                      v11);
  if ( RdpConfigString < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x321,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
      (const char *)(unsigned int)RdpConfigString,
      (int)v12);
  if ( GetSystemDirectoryW(Buffer, 0x104u) == 0 )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x324,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
      v3);
  v15 = v17;
  v16 = v17;
  v17[0] = 0;
  v4 = -1;
  v5 = -1;
  do
    ++v5;
  while ( Buffer[v5] != 0 );
  if ( !utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(
          (utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>> *)&v15,
          Buffer,
          v5) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x327,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
      (const char *)0x8007000ELL,
      (int)v12);
  if ( !utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::append(
          (utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>> *)&v15,
          L"\\WindowsSandboxClient.exe",
          0x19u) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x328,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
      (const char *)0x8007000ELL,
      (int)v12);
  Block[0] = v19;
  Block[1] = v19;
  v19[0] = 0;
  if ( !utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(
          (utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>> *)Block,
          v15,
          v16 - v15) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x32C,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
      (const char *)0x8007000ELL,
      (int)v12);
  if ( !utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::append(
          (utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>> *)Block,
          L" ",
          1u) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x32D,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
      (const char *)0x8007000ELL,
      (int)v12);
  if ( v20[0] != nullptr )
  {
    v6 = -1;
    do
      ++v6;
    while ( v20[0][v6] != 0 );
  }
  else
  {
    v6 = 0;
  }
  if ( !utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::append(
          (utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>> *)Block,
          v20[0],
          v6) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x32E,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
      (const char *)0x8007000ELL,
      (int)v12);
  TokenHandle = nullptr;
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 0x2000Au, &TokenHandle) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x333,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
      v8);
  v23[0] = Block[0];
  v9 = -1;
  do
    ++v9;
  while ( *((_WORD *)Block[0] + v9) != 0 );
  v23[1] = v9;
  v24[0] = v15;
  do
    ++v4;
  while ( v15[v4] != 0 );
  v24[1] = v4;
  v10 = Sandbox::Server::SecureProcess::Create(
          *((PVOID *)this + 193),
          TokenHandle,
          (const struct utl::basic_string_view<wchar_t, struct utl::char_traits<wchar_t>> *)v24,
          (const struct utl::basic_string_view<wchar_t, struct utl::char_traits<wchar_t>> *)v23,
          v12,
          this);
  if ( v10 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x33B,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
      (const char *)(unsigned int)v10,
      v13);
  if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(TokenHandle);
  if ( Block[0] != v19 )
    operator delete(Block[0]);
  if ( v15 != v17 )
    operator delete(v15);
  if ( v20[0] != v21 )
    operator delete(v20[0]);
}

// ==================== 0x14001b058: Sandbox::Server::Orchestrator::WaitForUserLogon(void) ====================
__int64 __fastcall Sandbox::Server::Orchestrator::WaitForUserLogon(Sandbox::Server::Container **this)
{
  int v2; // eax
  unsigned int v3; // edi
  void *v4; // rbx
  Sandbox::Server::Container *v6; // rbx
  void **v7; // rdi
  _QWORD v8[8]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  void *Block; // [rsp+70h] [rbp+8h] BYREF

  Block = nullptr;
  v2 = Sandbox::Server::Container::WaitForUserLogon(
         *(this + 191),
         (wistd::unique_ptr<Sandbox::Server::ProcessFuture, struct wistd::default_delete<Sandbox::Server::ProcessFuture>> *)&Block);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v6 = (Sandbox::Server::Container *)Block;
    v8[0] = off_14003C378;
    v8[1] = this;
    v8[7] = v8;
    Sandbox::Server::ProcessFuture::SetExitCallback(Block, v8);
    v7 = (void **)*(this + 189);
    *(this + 189) = v6;
    if ( v7 != nullptr )
    {
      Sandbox::Server::ProcessFuture::~ProcessFuture(v7);
      operator delete(v7);
    }
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x360,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
      (const char *)(unsigned int)v2,
      v8[0]);
    v4 = Block;
    if ( Block != nullptr )
    {
      Sandbox::Server::ProcessFuture::~ProcessFuture((void **)Block);
      operator delete(v4);
    }
    return v3;
  }
}

// ==================== 0x14001b134: Sandbox::Server::Orchestrator::WaitForUserLogonCallback(ulong,bool) ====================
void __fastcall Sandbox::Server::Orchestrator::WaitForUserLogonCallback(RTL_SRWLOCK *this, int a2, char a3)
{
  int v3; // ebx
  int v4; // edx
  const char *v5; // r9
  const char *v6; // r9
  int *v7; // rdx
  int v8[10]; // [rsp+0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  enum Sandbox::Server::State v10; // [rsp+40h] [rbp+18h] BYREF

  v3 = -2147023436;
  if ( a3 == 0 )
    v3 = a2;
  if ( v3 < 0 )
  {
    v10 = 8;
    Sandbox::Server::Orchestrator::AddOrchestratorMessage(this, &v10, v3, 2015);
    v5 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)(unsigned int)v3, v4);
    try
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x396,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
        v5,
        v8[8]);
    }
    catch ( ... )
    {
      v7 = v8;
      wil::details::in1diag3::Log_CaughtException(
        *((wil::details::in1diag3 **)v7 + 5),
        (void *)0x399,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
        v6);
      return;
    }
  }
  v10 = 5;
  Sandbox::Server::Orchestrator::AddOrchestratorMessage(this, &v10, v3, 0);
}

