// Binary: IsolationProxy.exe
// Group:  Windows/AI/IsolationSession_Internal_implementation_ProxyWorkerThr.c
// Functions: 7

// ==================== 0x14000f9c4: Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread::~ProxyWorkerThread(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread::~ProxyWorkerThread(
        Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread *this)
{
  void *v2; // rcx
  unsigned int v3; // r8d
  const char *v4; // r9
  void *v5; // rcx
  unsigned int v6; // r8d
  const char *v7; // r9
  __int64 v8; // rcx
  void *v9; // rcx
  unsigned int v10; // r8d
  const char *v11; // r9
  void *v12; // rcx
  unsigned int v13; // r8d
  const char *v14; // r9
  char *v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread::Shutdown(this);
  v2 = *((void **)this + 30);
  if ( v2 != nullptr && !CloseHandle(v2) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v3, v4);
  v5 = *((void **)this + 29);
  if ( v5 != nullptr && !CloseHandle(v5) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v6, v7);
  v8 = *((_QWORD *)this + 28);
  if ( v8 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  std::wstring::~wstring((Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread *)((char *)this + 192));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  v9 = *((void **)this + 16);
  if ( v9 != nullptr && !CloseHandle(v9) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v10, v11);
  v12 = *((void **)this + 15);
  if ( v12 != nullptr && !CloseHandle(v12) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v13, v14);
  v15 = *((char **)this + 13);
  if ( (unsigned __int64)(v15 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v15);
  std::wstring::~wstring((Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread *)((char *)this + 72));
  std::wstring::~wstring((Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread *)((char *)this + 40));
  std::wstring::~wstring((Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread *)((char *)this + 8));
}

// ==================== 0x140011df4: Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread::HandleStart(void) ====================
// Hidden C++ exception states: #wind=8
__int64 __fastcall Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread::HandleStart(
        Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread *this)
{
  char *v2; // rsi
  bool v3; // r8
  const wchar_t *v4; // r15
  const char *v5; // rdx
  DWORD CurrentThreadId; // eax
  signed int v7; // edi
  const wchar_t *v8; // r9
  int v9; // edx
  const wchar_t **v10; // r9
  wchar_t *v11; // rax
  RdpManager *v12; // rax
  int v13; // eax
  int v14; // r8d
  const wchar_t *v15; // r9
  bool IsEnabled; // al
  RdpManager *v17; // rbx
  const wchar_t *v18; // rax
  const wchar_t *v19; // r9
  char **v20; // rcx
  unsigned __int64 v21; // rdx
  char *v22; // r12
  __int64 v23; // rdi
  unsigned int v24; // r8d
  const char *v25; // r9
  unsigned int v26; // r8d
  const char *v27; // r9
  __int64 v28; // rax
  __int64 v29; // rdi
  _QWORD *v30; // rdx
  _QWORD *v31; // rdx
  int v32; // r8d
  const wchar_t *v33; // r9
  void *v34; // rcx
  DWORD SessionTransitionTimeoutMs; // eax
  int v36; // r8d
  char v37; // r12
  RdpManager *v38; // rax
  __int64 v39; // rcx
  RdpManager *v41; // rbx
  const wchar_t *v42; // r9
  RdpManager *v43; // [rsp+38h] [rbp-D0h] BYREF
  wchar_t *v44; // [rsp+40h] [rbp-C8h] BYREF
  RdpManager *v45; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE pHandles[3]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD Src[4]; // [rsp+68h] [rbp-A0h] BYREF
  _OWORD v48[2]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v49[7]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD *v50; // [rsp+E0h] [rbp-28h]
  _QWORD v51[7]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD *v52; // [rsp+120h] [rbp+18h]
  _QWORD v53[42]; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v54[104]; // [rsp+278h] [rbp+170h] BYREF
  _BYTE v55[48]; // [rsp+2E0h] [rbp+1D8h] BYREF
  char v56; // [rsp+310h] [rbp+208h]
  int v57; // [rsp+314h] [rbp+20Ch]
  wil::details::in1diag3 *retaddr; // [rsp+350h] [rbp+248h]

  v48[0] = 0;
  v48[1] = _xmm;
  LOWORD(v48[0]) = 0;
  v2 = (char *)this + 8;
  ProxyTimer::ProxyTimer(
    (ProxyTimer *)v54,
    L"Worker.Start",
    (Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread *)((char *)this + 8),
    (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v48,
    nullptr);
  std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v48);
  wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v53,
    "ProxyRdpConnectActivity",
    v3);
  v53[0] = &IsolationProxyTelemetry::ProxyRdpConnectActivity::`vftable';
  v4 = (const wchar_t *)((char *)this + 192);
  ProxyNarrowCv(Src);
  v5 = (const char *)Src;
  if ( Src[3] > 0xFu )
    v5 = (const char *)Src[0];
  IsolationProxyTelemetry::ProxyRdpConnectActivity::StartActivityWithHostEnvironmentCorrelationVector(
    (IsolationProxyTelemetry::ProxyRdpConnectActivity *)v53,
    v5);
  if ( *((_BYTE *)this + 185) != 0 )
  {
    if ( *((_QWORD *)v2 + 3) > 7u )
      v2 = *(char **)v2;
    CurrentThreadId = GetCurrentThreadId();
    IsoProxyLogFormatted(
      L"Warning",
      0,
      L"[ProxyWorker tid=%lu] HandleStart aborted before RDP start for agentUserName='%s'",
      CurrentThreadId,
      v2);
    v7 = -2147023901;
    IsolationProxyTelemetry::ProxyRdpConnectActivity::LogError(
      (IsolationProxyTelemetry::ProxyRdpConnectActivity *)v53,
      L"Aborted",
      -2147023901,
      v8);
    v9 = -2147023901;
LABEL_13:
    wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v53,
      v9);
LABEL_71:
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)Src);
    v53[0] = &IsolationProxyTelemetry::ProxyRdpConnectActivity::`vftable';
    wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v53);
    wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v53);
    ProxyTimer::~ProxyTimer((ProxyTimer *)v54);
    return (unsigned int)v7;
  }
  if ( *((_QWORD *)this + 28) != 0 )
  {
    if ( *((_QWORD *)this + 27) > 7u )
      v4 = *(const wchar_t **)v4;
    if ( *((_QWORD *)v2 + 3) > 7u )
      v2 = *(char **)v2;
    v7 = 1;
    IsolationProxyTelemetry::ProxyRdpConnectActivity::LogResult(
      (IsolationProxyTelemetry::ProxyRdpConnectActivity *)v53,
      (const wchar_t *)v2,
      v4,
      1);
    v9 = 0;
    goto LABEL_13;
  }
  AcquireSRWLockExclusive(&RdpManager::s_controlLock);
  pHandles[2] = &RdpManager::s_controlLock;
  v11 = (wchar_t *)((char *)this + 72);
  if ( *((_QWORD *)this + 12) > 7u )
    v11 = *(wchar_t **)v11;
  v44 = v11;
  v12 = (Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread *)((char *)this + 40);
  if ( *((_QWORD *)this + 8) > 7u )
    v12 = *(RdpManager **)v12;
  v45 = v12;
  v43 = nullptr;
  v13 = Microsoft::WRL::Details::MakeAndInitialize<RdpManager,RdpManager,wchar_t const *,wchar_t const *>(
          (Microsoft::WRL::Details *)&v43,
          &v45,
          (const wchar_t **)&v44,
          v10);
  v7 = v13;
  if ( v13 < 0 )
  {
    IsolationProxyTelemetry::ProxyRdpConnectActivity::LogError(
      (IsolationProxyTelemetry::ProxyRdpConnectActivity *)v53,
      L"RdpManager.Create",
      v13,
      v15);
    wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v53,
      v7);
    ReleaseSRWLockExclusive(&RdpManager::s_controlLock);
    if ( v43 != nullptr )
      (*(void (__fastcall **)(RdpManager *))(*(_QWORD *)v43 + 16LL))(v43);
    goto LABEL_71;
  }
  if ( v56 == 0 )
    StepLedger::Step((StepLedger *)v55, L"RdpManager.Create", v14);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_IsoSessionProxyAgentSessionMatch>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_IsoSessionProxyAgentSessionMatch> *)&`wil::Feature<__WilFeatureTraits_Feature_IsoSessionProxyAgentSessionMatch>::GetImpl'::`2'::impl);
  v17 = v43;
  if ( IsEnabled )
  {
    v18 = (const wchar_t *)v2;
    if ( *((_QWORD *)v2 + 3) > 7u )
      v18 = *(const wchar_t **)v2;
    v19 = &word_14002226C;
    if ( v18 != nullptr )
      v19 = v18;
    v20 = (char **)((char *)v43 + 352);
    v21 = -1;
    do
      ++v21;
    while ( v19[v21] != 0 );
    if ( v21 > *((_QWORD *)v43 + 47) )
    {
      ??$_Reallocate_for_V<lambda_1>_?1??assign_?$basic_string__WU?$char_traits__W_std__V?$allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W_?$basic_string__WU?$char_traits__W_std__V?$allocator__W_2__std__AEAAAEAV01__KV<lambda_1>_?1??assign_01_QEAAAEAV01_QEB_W0_Z_PEB_W_Z(v20);
    }
    else
    {
      v22 = (char *)v43 + 352;
      if ( *((_QWORD *)v43 + 47) > 7u )
        v22 = *v20;
      *((_QWORD *)v43 + 46) = v21;
      v23 = 2 * v21;
      memmove_0(v22, v19, 2 * v21);
      *(_WORD *)&v22[v23] = 0;
    }
  }
  if ( !ResetEvent(*((HANDLE *)this + 29)) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D8, v24, v25);
  if ( !ResetEvent(*((HANDLE *)this + 30)) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D8, v26, v27);
  v28 = *((_QWORD *)this + 29);
  v29 = *((_QWORD *)this + 30);
  v49[0] = off_1400201F0;
  v49[1] = v28;
  v50 = v49;
  std::function<void (void)>::swap((std::function<void (void)> *)v49, (RdpManager *)((char *)v17 + 288));
  if ( v50 != nullptr )
  {
    v30 = v49;
    LOBYTE(v30) = v50 != v49;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v50 + 32LL))(v50, v30);
  }
  v51[0] = off_1400201C0;
  v51[1] = v29;
  v52 = v51;
  std::function<void (void)>::swap((std::function<void (void)> *)v51, (RdpManager *)((char *)v17 + 224));
  if ( v52 != nullptr )
  {
    v31 = v51;
    LOBYTE(v31) = v52 != v51;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v52 + 32LL))(v52, v31);
  }
  v7 = RdpManager::Connect(v17);
  if ( v7 >= 0 && v56 == 0 )
    StepLedger::Step((StepLedger *)v55, L"Rdp.Connect", v32);
  ReleaseSRWLockExclusive(&RdpManager::s_controlLock);
  if ( v7 < 0 )
  {
    RdpManager::Teardown(v17);
    IsolationProxyTelemetry::ProxyRdpConnectActivity::LogError(
      (IsolationProxyTelemetry::ProxyRdpConnectActivity *)v53,
      L"Rdp.Connect",
      v7,
      v33);
    wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v53,
      v7);
    if ( v17 != nullptr )
      (*(void (__fastcall **)(RdpManager *))(*(_QWORD *)v17 + 16LL))(v17);
    goto LABEL_71;
  }
  v34 = *((void **)this + 30);
  pHandles[0] = *((HANDLE *)this + 29);
  pHandles[1] = v34;
  LODWORD(v44) = 0;
  SessionTransitionTimeoutMs = Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::GetSessionTransitionTimeoutMs();
  v7 = Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::WaitForEventsWithMessagePump(
         pHandles,
         2u,
         SessionTransitionTimeoutMs,
         (unsigned int *)&v44);
  v37 = *((_BYTE *)this + 185);
  if ( v7 < 0 || (_DWORD)v44 != 0 || v37 != 0 )
  {
    v41 = v43;
    RdpManager::Teardown(v43);
    if ( v37 != 0 )
    {
      v7 = -2147023901;
      IsolationProxyTelemetry::ProxyRdpConnectActivity::LogError(
        (IsolationProxyTelemetry::ProxyRdpConnectActivity *)v53,
        L"Aborted",
        -2147023901,
        v42);
      wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v53,
        -2147023901);
      if ( v41 != nullptr )
        (*(void (__fastcall **)(RdpManager *))(*(_QWORD *)v41 + 16LL))(v41);
    }
    else if ( v7 >= 0 )
    {
      v7 = -2147023660;
      IsolationProxyTelemetry::ProxyRdpConnectActivity::LogError(
        (IsolationProxyTelemetry::ProxyRdpConnectActivity *)v53,
        L"Rdp.DesktopReady",
        -2147023660,
        v42);
      wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v53,
        -2147023660);
      if ( v41 != nullptr )
        (*(void (__fastcall **)(RdpManager *))(*(_QWORD *)v41 + 16LL))(v41);
    }
    else
    {
      IsolationProxyTelemetry::ProxyRdpConnectActivity::LogError(
        (IsolationProxyTelemetry::ProxyRdpConnectActivity *)v53,
        L"Rdp.Wait",
        v7,
        v42);
      wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v53,
        v7);
      if ( v41 != nullptr )
        (*(void (__fastcall **)(RdpManager *))(*(_QWORD *)v41 + 16LL))(v41);
    }
    goto LABEL_71;
  }
  if ( v56 == 0 )
    StepLedger::Step((StepLedger *)v55, L"Rdp.DesktopReady", v36);
  v38 = v43;
  v43 = nullptr;
  v39 = *((_QWORD *)this + 28);
  *((_QWORD *)this + 28) = v38;
  if ( v39 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
  v57 = 0;
  if ( *((_QWORD *)this + 27) > 7u )
    v4 = *(const wchar_t **)v4;
  if ( *((_QWORD *)v2 + 3) > 7u )
    v2 = *(char **)v2;
  IsolationProxyTelemetry::ProxyRdpConnectActivity::LogResult(
    (IsolationProxyTelemetry::ProxyRdpConnectActivity *)v53,
    (const wchar_t *)v2,
    v4,
    0);
  wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v53,
    0);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)Src);
  v53[0] = &IsolationProxyTelemetry::ProxyRdpConnectActivity::`vftable';
  wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v53);
  wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v53);
  ProxyTimer::~ProxyTimer((ProxyTimer *)v54);
  return 0;
}

// ==================== 0x14001245c: Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread::HandleStop(void) ====================
// Hidden C++ exception states: #wind=7
__int64 __fastcall Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread::HandleStop(
        Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread *this)
{
  char *v2; // rdi
  bool v3; // r8
  const char *v4; // rdx
  __int64 v5; // rbx
  __int64 v7; // rcx
  int v8; // r8d
  int v9; // eax
  char v10; // bl
  RdpManager *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rcx
  int v15; // ebx
  int v16; // r8d
  const wchar_t *v17; // r9
  const wchar_t *v18; // r15
  int v19; // r14d
  DWORD SessionTransitionTimeoutMs; // eax
  signed int v21; // eax
  int v22; // eax
  IUnknown *v23; // rdx
  const _GUID *v24; // r8
  RdpManager *v25; // rcx
  __int64 v26; // rcx
  int v27; // [rsp+28h] [rbp-E0h]
  __int64 v28; // [rsp+38h] [rbp-D0h] BYREF
  RTL_SRWLOCK *pHandles; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD pHandles_8[4]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD Src[4]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v32[104]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v33[48]; // [rsp+F0h] [rbp-18h] BYREF
  char v34; // [rsp+120h] [rbp+18h]
  int v35; // [rsp+124h] [rbp+1Ch]
  _QWORD v36[42]; // [rsp+128h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B0h] [rbp+1A8h]

  *(_OWORD *)pHandles_8 = 0;
  *(__int128 *)&pHandles_8[2] = _xmm;
  LOWORD(pHandles_8[0]) = 0;
  v2 = (char *)this + 8;
  ProxyTimer::ProxyTimer(
    (ProxyTimer *)v32,
    L"Worker.Stop",
    (Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread *)((char *)this + 8),
    (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)pHandles_8,
    nullptr);
  std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)pHandles_8);
  wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v36,
    "ProxyRdpDisconnectActivity",
    v3);
  v36[0] = &IsolationProxyTelemetry::ProxyRdpDisconnectActivity::`vftable';
  ProxyNarrowCv(Src);
  v4 = (const char *)Src;
  if ( Src[3] > 0xFu )
    v4 = (const char *)Src[0];
  IsolationProxyTelemetry::ProxyRdpDisconnectActivity::StartActivityWithHostEnvironmentCorrelationVector(
    (IsolationProxyTelemetry::ProxyRdpDisconnectActivity *)v36,
    v4);
  v5 = *((_QWORD *)this + 28);
  if ( v5 != 0 )
  {
    pHandles_8[0] = this;
    LOBYTE(pHandles_8[1]) = 1;
    AcquireSRWLockExclusive(&RdpManager::s_controlLock);
    pHandles = &RdpManager::s_controlLock;
    v7 = *(_QWORD *)(v5 + 400);
    if ( v7 == 0 )
    {
      ReleaseSRWLockExclusive(&RdpManager::s_controlLock);
      goto LABEL_14;
    }
    LOWORD(v28) = 0;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 136LL))(v7, &v28);
    if ( v9 >= 0 )
    {
      v10 = 1;
      if ( (_WORD)v28 != 0 )
        goto LABEL_13;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x116,
        (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
        (const char *)(unsigned int)v9,
        v27);
    }
    v10 = 0;
LABEL_13:
    ReleaseSRWLockExclusive(&RdpManager::s_controlLock);
    if ( v10 != 0 )
    {
      v13 = *((_QWORD *)this + 28);
      AcquireSRWLockExclusive(&RdpManager::s_controlLock);
      pHandles = &RdpManager::s_controlLock;
      v14 = *(_QWORD *)(v13 + 400);
      if ( v14 != 0 )
      {
        v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 272LL))(v14);
        v15 = v22;
        if ( v22 < 0 )
          _com_issue_errorex((wil *)(unsigned int)v22, v23, v24);
      }
      else
      {
        v15 = -2147024875;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x106,
          (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
          (const char *)0x80070015LL,
          v27);
      }
      ReleaseSRWLockExclusive(&RdpManager::s_controlLock);
      v18 = L"Rdp.Disconnect";
      if ( v34 == 0 )
        StepLedger::Step((StepLedger *)v33, L"Rdp.Disconnect", v16);
      v19 = v15;
      if ( v15 >= 0 )
      {
        pHandles = *((RTL_SRWLOCK **)this + 30);
        SessionTransitionTimeoutMs = Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::GetSessionTransitionTimeoutMs();
        v21 = Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::WaitForEventsWithMessagePump(
                (HANDLE *)&pHandles,
                1u,
                SessionTransitionTimeoutMs,
                nullptr);
        v19 = v21;
        if ( v21 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x266,
            (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\proxyworkerthread.cpp",
            (const char *)(unsigned int)v21,
            v27);
      }
      v35 = 0;
      if ( v19 >= 0 )
      {
        if ( *((_QWORD *)v2 + 3) > 7u )
          v2 = *(char **)v2;
        IsolationProxyTelemetry::ProxyRdpDisconnectActivity::LogResult(
          (IsolationProxyTelemetry::ProxyRdpDisconnectActivity *)v36,
          (const wchar_t *)v2,
          false,
          0);
      }
      else
      {
        if ( v15 >= 0 )
          v18 = L"Rdp.DisconnectedAck";
        IsolationProxyTelemetry::ProxyRdpDisconnectActivity::LogError(
          (IsolationProxyTelemetry::ProxyRdpDisconnectActivity *)v36,
          v18,
          v19,
          v17);
      }
      wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v36,
        v19);
      v25 = *((RdpManager **)this + 28);
      if ( v25 != nullptr )
      {
        RdpManager::Teardown(v25);
        v26 = *((_QWORD *)this + 28);
        *((_QWORD *)this + 28) = 0;
        if ( v26 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
      goto LABEL_41;
    }
LABEL_14:
    if ( v34 == 0 )
      StepLedger::Step((StepLedger *)v33, L"AlreadyDisconnected", v8);
    if ( *((_QWORD *)v2 + 3) > 7u )
      v2 = *(char **)v2;
    IsolationProxyTelemetry::ProxyRdpDisconnectActivity::LogResult(
      (IsolationProxyTelemetry::ProxyRdpDisconnectActivity *)v36,
      (const wchar_t *)v2,
      true,
      0);
    wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v36,
      0);
    v11 = *((RdpManager **)this + 28);
    if ( v11 != nullptr )
    {
      RdpManager::Teardown(v11);
      v12 = *((_QWORD *)this + 28);
      *((_QWORD *)this + 28) = 0;
      if ( v12 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
LABEL_41:
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)Src);
    v36[0] = &IsolationProxyTelemetry::ProxyRdpDisconnectActivity::`vftable';
    wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v36);
    wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v36);
    ProxyTimer::~ProxyTimer((ProxyTimer *)v32);
    return 0;
  }
  if ( *((_QWORD *)v2 + 3) > 7u )
    v2 = *(char **)v2;
  IsolationProxyTelemetry::ProxyRdpDisconnectActivity::LogResult(
    (IsolationProxyTelemetry::ProxyRdpDisconnectActivity *)v36,
    (const wchar_t *)v2,
    true,
    1);
  wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v36,
    0);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)Src);
  v36[0] = &IsolationProxyTelemetry::ProxyRdpDisconnectActivity::`vftable';
  wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v36);
  wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v36);
  ProxyTimer::~ProxyTimer((ProxyTimer *)v32);
  return 1;
}

// ==================== 0x1400130f8: Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread::PostCommandAndWait(Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread::Command,ulong) ====================
__int64 __fastcall Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread::PostCommandAndWait(
        __int64 a1)
{
  struct _RTL_CRITICAL_SECTION *v3; // rbx
  int v4; // edx
  _DWORD *v5; // r14
  unsigned int v6; // r8d
  const char *v7; // r9
  __int64 LastError; // rsi
  unsigned int v9; // edi
  unsigned int v10; // eax
  int v11[2]; // [rsp+20h] [rbp-18h]
  int v12; // [rsp+20h] [rbp-18h]
  const char *v13; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HANDLE pHandles; // [rsp+40h] [rbp+8h] BYREF

  if ( ((*(_QWORD *)(a1 + 104) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28C,
      (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\proxyworkerthread.cpp",
      (const char *)0x80070015LL,
      v11[0]);
    return 2147942421LL;
  }
  v3 = (struct _RTL_CRITICAL_SECTION *)(a1 + 136);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 136));
  if ( *(_DWORD *)(a1 + 176) != 0 )
  {
    if ( *(_BYTE *)(a1 + 184) == 0 )
    {
      v10 = wil::verify_hresult<long>((wil *)0x800700AALL, v4);
      wil::details::in1diag3::FailFast_HrMsg(
        retaddr,
        (void *)0x2B5,
        (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\proxyworkerthread.cpp",
        (const char *)v10,
        (int)"Command in-flight; dispatcher must serialize commands per worker.",
        v13);
    }
    v12 = *(_DWORD *)(a1 + 112);
    IsoProxyLogFormatted(L"Info", 0, L"[ProxyWorker] Recovery command %d replacing abandoned slot tid=%lu", 4, v12);
    v5 = (_DWORD *)(a1 + 176);
  }
  else
  {
    v5 = (_DWORD *)(a1 + 176);
  }
  *(_DWORD *)(a1 + 176) = 4;
  *(_DWORD *)(a1 + 180) = -2147483638;
  if ( a1 != -136 )
    LeaveCriticalSection(v3);
  if ( !ResetEvent(*(HANDLE *)(a1 + 128)) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D8, v6, v7);
  if ( !PostThreadMessageW(*(_DWORD *)(a1 + 112), 0x8001u, 0, 0) )
  {
    LastError = GetLastError();
    v11[0] = *(_DWORD *)(a1 + 112);
    IsoProxyLogFormatted(
      L"Error",
      1u,
      L"[ProxyWorker] PostThreadMessage failed gle=0x%08X tid=%lu",
      LastError,
      *(_QWORD *)v11);
    EnterCriticalSection(v3);
    *v5 = 0;
    if ( (int)LastError > 0 )
      LODWORD(LastError) = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_13;
  }
  pHandles = *(HANDLE *)(a1 + 128);
  LODWORD(LastError) = Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::WaitForEventsWithMessagePump(
                         &pHandles,
                         1u,
                         0x88B8u,
                         nullptr);
  if ( (int)LastError < 0 )
  {
    EnterCriticalSection(v3);
    *(_BYTE *)(a1 + 184) = 1;
LABEL_13:
    if ( a1 != -136 )
      LeaveCriticalSection(v3);
    return (unsigned int)LastError;
  }
  EnterCriticalSection(v3);
  v9 = *(_DWORD *)(a1 + 180);
  if ( a1 != -136 )
    LeaveCriticalSection(v3);
  return v9;
}

// ==================== 0x1400150e0: Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread::Shutdown(void) ====================
// Hidden C++ exception states: #wind=1
char __fastcall Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread::Shutdown(
        Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread *this)
{
  char *v3; // rdi
  char *v4; // rax
  DWORD v5; // ecx
  DWORD LastError; // eax
  char v7; // si
  char *v8; // r9
  bool v9; // r8
  const wchar_t *v10; // r8
  char *v11; // rbp
  DWORD v12; // edi
  char *v13; // rdi
  _WORD *v14; // rax
  _QWORD v15[42]; // [rsp+30h] [rbp-178h] BYREF

  if ( ((*((_QWORD *)this + 13) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    return 1;
  v3 = (char *)this + 8;
  v4 = (char *)this + 8;
  if ( *((_QWORD *)this + 4) > 7u )
    v4 = *(char **)v3;
  IsoProxyLogFormatted(
    L"Info",
    0,
    L"[ProxyWorker] Shutdown requested for tid=%lu agentUserName='%s'",
    *((unsigned int *)this + 28),
    v4);
  Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread::PostCommandAndWait((__int64)this);
  v5 = *((_DWORD *)this + 28);
  if ( v5 != 0 && !PostThreadMessageW(v5, 0x8002u, 0, 0) )
  {
    LastError = GetLastError();
    IsoProxyLogFormatted(
      L"Info",
      0,
      L"[ProxyWorker] PostThreadMessage(QUIT) failed gle=0x%08X (worker may have already exited)",
      LastError);
  }
  v7 = 1;
  if ( WaitForSingleObject(*((HANDLE *)this + 13), 0x7530u) != 0 )
  {
    v8 = v3;
    if ( *((_QWORD *)v3 + 3) > 7u )
      v8 = *(char **)v3;
    IsoProxyLogFormatted(
      L"Error",
      1u,
      L"[ProxyWorker] Worker thread did not exit within 30s; abandoning thread. agentUserName='%s'",
      v8);
    wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15,
      "ProxyWorkerAbandonedActivity",
      v9);
    v15[0] = &IsolationProxyTelemetry::ProxyWorkerAbandonedActivity::`vftable';
    IsolationProxyTelemetry::ProxyWorkerAbandonedActivity::StartActivityWithHostEnvironment((IsolationProxyTelemetry::ProxyWorkerAbandonedActivity *)v15);
    v10 = (const wchar_t *)((char *)this + 192);
    if ( *((_QWORD *)this + 27) > 7u )
      v10 = *(const wchar_t **)v10;
    if ( *((_QWORD *)v3 + 3) > 7u )
      v3 = *(char **)v3;
    IsolationProxyTelemetry::ProxyWorkerAbandonedActivity::LogResult(
      (IsolationProxyTelemetry::ProxyWorkerAbandonedActivity *)v15,
      (const wchar_t *)v3,
      v10,
      L"shutdown",
      *((_DWORD *)this + 28),
      0x800705B4);
    wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15,
      0);
    *((_QWORD *)this + 13) = 0;
    v7 = 0;
    v15[0] = &IsolationProxyTelemetry::ProxyWorkerAbandonedActivity::`vftable';
    wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15);
    wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15);
  }
  else
  {
    v11 = *((char **)this + 13);
    if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      v12 = GetLastError();
      CloseHandle(v11);
      SetLastError(v12);
    }
    *((_QWORD *)this + 13) = 0;
  }
  *((_DWORD *)this + 28) = 0;
  v13 = (char *)this + 72;
  if ( *((_QWORD *)this + 12) > 7u )
    v13 = *((char **)this + 9);
  memset(v13, 0, 2LL * *((_QWORD *)this + 11));
  v14 = (_WORD *)((char *)this + 72);
  if ( *((_QWORD *)this + 12) > 7u )
    v14 = *((_WORD **)this + 9);
  *((_QWORD *)this + 11) = 0;
  *v14 = 0;
  return v7;
}

// ==================== 0x140016598: Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread::ThreadProc(void) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread::ThreadProc(
        Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread *this)
{
  HRESULT v2; // edi
  DWORD CurrentThreadId; // eax
  unsigned int v4; // r8d
  const char *v5; // r9
  void *v7; // rdx
  HANDLE Event; // rdi
  unsigned int v9; // r8d
  const char *v10; // r9
  void *v11; // rdx
  HANDLE v12; // rdi
  unsigned int v13; // r8d
  const char *v14; // r9
  unsigned int v15; // r8d
  const char *v16; // r9
  char *v17; // rdi
  char *v18; // r14
  DWORD v19; // eax
  BOOL MessageW; // r14d
  UINT v21; // r14d
  DWORD v22; // eax
  int v23; // r14d
  int v24; // eax
  char *v25; // r14
  DWORD v26; // eax
  RdpManager *v27; // rcx
  __int64 v28; // rcx
  char v29; // r13
  _WORD *v30; // rax
  unsigned int v31; // r8d
  const char *v32; // r9
  RTL_SRWLOCK *v33; // r15
  UINT v34; // r12d
  int v35; // r14d
  DWORD v36; // eax
  DWORD v37; // eax
  DWORD v38; // eax
  DWORD v39; // eax
  __int64 v40; // rcx
  DWORD v41; // eax
  UINT wRemoveMsg[2]; // [rsp+20h] [rbp-99h]
  __int64 v43; // [rsp+28h] [rbp-91h]
  char v44; // [rsp+30h] [rbp-89h]
  UINT v45; // [rsp+34h] [rbp-85h]
  struct tagMSG Msg; // [rsp+40h] [rbp-79h] BYREF
  __int128 v47; // [rsp+70h] [rbp-49h] BYREF
  __int128 v48; // [rsp+80h] [rbp-39h]
  _QWORD v49[7]; // [rsp+90h] [rbp-29h] BYREF
  __int128 v50; // [rsp+C8h] [rbp+Fh]
  bool v51; // [rsp+D8h] [rbp+1Fh]
  int v52; // [rsp+D9h] [rbp+20h]
  __int16 v53; // [rsp+DDh] [rbp+24h]
  char v54; // [rsp+DFh] [rbp+26h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v2 = CoInitializeEx(nullptr, 6u);
  if ( v2 < 0 )
  {
    CurrentThreadId = GetCurrentThreadId();
    IsoProxyLogFormatted(L"Error", 1u, L"[ProxyWorker tid=%lu] CoInitializeEx failed hr=0x%08X", CurrentThreadId, v2);
    if ( !SetEvent(*((HANDLE *)this + 15)) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D3, v4, v5);
    return (unsigned int)v2;
  }
  Event = CreateEventExW(nullptr, nullptr, 1u, 0x1F0003u);
  if ( Event == nullptr )
    wil::details::in1diag3::Throw_GetLastError(retaddr, v7, v9, v10);
  GetLastError();
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    (void **)this + 29,
    Event);
  v12 = CreateEventExW(nullptr, nullptr, 1u, 0x1F0003u);
  if ( v12 == nullptr )
    wil::details::in1diag3::Throw_GetLastError(retaddr, v11, v13, v14);
  GetLastError();
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    (void **)this + 30,
    v12);
  memset(&Msg, 0, sizeof(Msg));
  PeekMessageW(&Msg, nullptr, 0x400u, 0x400u, 0);
  if ( !SetEvent(*((HANDLE *)this + 15)) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D3, v15, v16);
  v17 = (char *)this + 8;
  v18 = (char *)this + 8;
  if ( *((_QWORD *)this + 4) > 7u )
    v18 = *(char **)v17;
  v19 = GetCurrentThreadId();
  IsoProxyLogFormatted(
    L"Info",
    0,
    L"[ProxyWorker tid=%lu] STA ready, entering command pump for agentUserName='%s'",
    v19,
    v18);
  v44 = 0;
  while ( 1 )
  {
    MessageW = GetMessageW(&Msg, nullptr, 0, 0);
    if ( MessageW <= 0 )
      break;
    if ( Msg.message == 32770 )
    {
      v37 = GetCurrentThreadId();
      IsoProxyLogFormatted(L"Info", 0, L"[ProxyWorker tid=%lu] Received WM_APP_WORKER_QUIT", v37);
      goto LABEL_53;
    }
    if ( Msg.message == 32769 )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
      v21 = *((_DWORD *)this + 44);
      v45 = v21;
      if ( this != (Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread *)-136LL )
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
      v22 = GetCurrentThreadId();
      wRemoveMsg[0] = v21;
      IsoProxyLogFormatted(
        L"Info",
        0,
        L"[ProxyWorker tid=%lu] Received WM_APP_EXECUTE_COMMAND cmd=%d",
        v22,
        *(_QWORD *)wRemoveMsg);
      switch ( v21 )
      {
        case 1u:
          v24 = Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread::HandleStart(this);
          break;
        case 2u:
          v24 = Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread::HandleStop(this);
          break;
        case 3u:
          v25 = (char *)this + 8;
          if ( *((_QWORD *)this + 4) > 7u )
            v25 = *(char **)v17;
          v26 = GetCurrentThreadId();
          IsoProxyLogFormatted(L"Info", 0, L"[ProxyWorker tid=%lu] Abort requested for agentUserName='%s'", v26, v25);
          v27 = *((RdpManager **)this + 28);
          if ( v27 != nullptr )
          {
            RdpManager::Teardown(v27);
            v28 = *((_QWORD *)this + 28);
            *((_QWORD *)this + 28) = 0;
            if ( v28 != 0 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
          }
          v23 = 0;
          goto LABEL_30;
        case 4u:
          v24 = Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread::HandleStop(this);
          v44 = 1;
          break;
        default:
          v23 = -2147024895;
LABEL_30:
          v47 = 0;
          *(_QWORD *)&v48 = 0;
          *((_QWORD *)&v48 + 1) = 7;
          LOWORD(v47) = 0;
          EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
          *((_DWORD *)this + 45) = v23;
          *((_DWORD *)this + 44) = 0;
          *((_BYTE *)this + 184) = 0;
          v29 = *((_BYTE *)this + 186);
          *((_BYTE *)this + 186) = 0;
          std::wstring::operator=(
            (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v47,
            (Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread *)((char *)this + 192));
          v30 = (_WORD *)((char *)this + 192);
          if ( *((_QWORD *)this + 27) > 7u )
            v30 = *((_WORD **)this + 24);
          *((_QWORD *)this + 26) = 0;
          *v30 = 0;
          if ( this != (Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread *)-136LL )
            LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
          if ( !SetEvent(*((HANDLE *)this + 16)) )
            wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D3, v31, v32);
          if ( v29 != 0 && (v33 = *(RTL_SRWLOCK **)this, *(_QWORD *)this != 0) )
          {
            std::wstring::wstring(
              (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v49,
              (Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread *)((char *)this + 8));
            LODWORD(v49[4]) = v23;
            HIDWORD(v49[4]) = 0;
            *(_OWORD *)&v49[5] = v47;
            v50 = v48;
            *(_QWORD *)&v48 = 0;
            *((_QWORD *)&v48 + 1) = 7;
            LOWORD(v47) = 0;
            v34 = v45;
            v51 = v45 == 2;
            v52 = 0;
            v53 = 0;
            v54 = 0;
            Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::EnqueueWorkerCompletion(
              v33,
              (Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::WorkerCompletion *)v49);
            std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v49[5]);
            std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v49);
          }
          else
          {
            v34 = v45;
          }
          if ( *((_QWORD *)this + 28) == 0 )
          {
            memset(v49, 0, 48);
            v35 = 0;
            if ( PeekMessageW((LPMSG)v49, nullptr, 0, 0, 0) )
            {
              do
              {
                if ( v49[0] == 0 && (unsigned int)(LODWORD(v49[1]) - 32769) <= 1 )
                  break;
                if ( !PeekMessageW((LPMSG)v49, nullptr, 0, 0, 1u) )
                  break;
                ++v35;
              }
              while ( PeekMessageW((LPMSG)v49, nullptr, 0, 0, 0) );
              if ( v35 > 0 )
              {
                v36 = GetCurrentThreadId();
                LODWORD(v43) = v34;
                wRemoveMsg[0] = v35;
                IsoProxyLogFormatted(
                  L"Info",
                  0,
                  L"[ProxyWorker tid=%lu] Drained %d stale message(s) after cmd=%d",
                  v36,
                  *(_QWORD *)wRemoveMsg,
                  v43);
              }
            }
          }
          std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v47);
          goto LABEL_49;
      }
      v23 = v24;
      goto LABEL_30;
    }
    TranslateMessage(&Msg);
    DispatchMessageW(&Msg);
LABEL_49:
    if ( v44 != 0 )
      goto LABEL_53;
  }
  v38 = GetCurrentThreadId();
  wRemoveMsg[0] = MessageW;
  IsoProxyLogFormatted(
    L"Info",
    0,
    L"[ProxyWorker tid=%lu] GetMessageW returned %d -- exiting loop",
    v38,
    *(_QWORD *)wRemoveMsg);
LABEL_53:
  if ( *((_QWORD *)this + 28) != 0 )
  {
    v39 = GetCurrentThreadId();
    IsoProxyLogFormatted(L"Info", 0, L"[ProxyWorker tid=%lu] Cleaning up residual RdpManager on STA exit", v39);
    RdpManager::Teardown(*((RdpManager **)this + 28));
    v40 = *((_QWORD *)this + 28);
    *((_QWORD *)this + 28) = 0;
    if ( v40 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
  }
  if ( *((_QWORD *)this + 4) > 7u )
    v17 = *(char **)v17;
  v41 = GetCurrentThreadId();
  IsoProxyLogFormatted(L"Info", 0, L"[ProxyWorker tid=%lu] Exiting cleanly for agentUserName='%s'", v41, v17);
  CoUninitialize();
  return 0;
}

// ==================== 0x140016c30: Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread::ThreadProcStatic(void *) ====================
// attributes: thunk
__int64 __fastcall Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread::ThreadProcStatic(
        Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread *lpThreadParameter)
{
  return Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread::ThreadProc(lpThreadParameter);
}

