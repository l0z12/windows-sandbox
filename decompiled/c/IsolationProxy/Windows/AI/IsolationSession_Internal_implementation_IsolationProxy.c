// Binary: IsolationProxy.exe
// Group:  Windows/AI/IsolationSession_Internal_implementation_IsolationProxy.c
// Functions: 11

// ==================== 0x140008a44: Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::~IsolationProxyRunner(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::~IsolationProxyRunner(
        Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner *this)
{
  __int64 v2; // rcx
  void *v3; // rcx
  unsigned int v4; // r8d
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = &Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::`vftable';
  Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::Cleanup(this);
  v2 = *((_QWORD *)this + 17);
  if ( v2 != 0 )
  {
    *((_QWORD *)this + 17) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  std::deque<Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::WorkerCompletion>::~deque<Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::WorkerCompletion>((Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner *)((char *)this + 96));
  std::vector<std::unique_ptr<Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread>>::~vector<std::unique_ptr<Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread>>((Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner *)((char *)this + 56));
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>>,void *>>>(
    (Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner *)((char *)this + 32),
    (Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner *)((char *)this + 32),
    *(struct std::_Tree_node<struct std::pair<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> const, class std::shared_ptr<struct Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>>, void *> **)(*((_QWORD *)this + 4) + 8LL));
  operator delete(*((void **)this + 4), 0x50u);
  v3 = *((void **)this + 2);
  if ( v3 != nullptr && !CloseHandle(v3) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v4, v5);
  *((_DWORD *)this + 3) = -1073741823;
}

// ==================== 0x140008b80: Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData::~SessionData(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData::~SessionData(
        Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData *this)
{
  void *v2; // rdi
  __int64 v3; // rcx
  void *v4; // rdi

  v2 = *((void **)this + 11);
  if ( v2 != nullptr )
  {
    ProxyTimer::~ProxyTimer(*((ProxyTimer **)this + 11));
    operator delete(v2, 0xA0u);
  }
  std::wstring::~wstring((Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData *)((char *)this + 56));
  v3 = *((_QWORD *)this + 6);
  if ( v3 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = *((void **)this + 5);
  if ( v4 != nullptr )
  {
    Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread::~ProxyWorkerThread(*((Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread **)this + 5));
    operator delete(v4, 0xF8u);
  }
  std::wstring::~wstring(this);
}

// ==================== 0x140008c78: Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::WorkerCompletion::~WorkerCompletion(void) ====================
void __fastcall Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::WorkerCompletion::~WorkerCompletion(
        Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::WorkerCompletion *this)
{
  std::wstring::~wstring((Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::WorkerCompletion *)((char *)this + 40));
  std::wstring::~wstring(this);
}

// ==================== 0x140009190: Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::Cleanup(void) ====================
// Hidden C++ exception states: #wind=2
void __fastcall Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::Cleanup(
        RTL_SRWLOCK *this)
{
  _QWORD *v2; // rax
  void **v3; // r14
  _QWORD *v4; // rbx
  void *v5; // rdx
  __int64 *v6; // rbx
  __int64 v7; // rax
  __int64 **v8; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  _QWORD *v11; // rbx
  __int64 v12; // rcx
  void *v13[2]; // [rsp+20h] [rbp-10h] BYREF

  *(__m128i *)v13 = 0;
  v2 = operator new(0x50u);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  v13[0] = v2;
  AcquireSRWLockExclusive(this + 3);
  v3 = (void **)(this + 4);
  if ( v13 != (void **)(this + 4) )
  {
    v4 = v13[0];
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>>,void *>>>(
      (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> const, class std::shared_ptr<struct Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>>>> *)v13,
      (struct std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> const, class std::shared_ptr<struct Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>>, void *>> *)v13,
      *((struct std::_Tree_node<struct std::pair<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> const, class std::shared_ptr<struct Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>>, void *> **)v13[0]
      + 1));
    v4[1] = v4;
    *v4 = v4;
    v4[2] = v4;
    v5 = v13[0];
    v13[0] = *v3;
    *v3 = v5;
    v13[1] = *((void **)this + 5);
    *((_QWORD *)this + 5) = 0;
  }
  if ( this != (RTL_SRWLOCK *)-24LL )
    ReleaseSRWLockExclusive(this + 3);
  v6 = *(__int64 **)v13[0];
  while ( *((_BYTE *)v6 + 25) == 0 )
  {
    v7 = v6[8];
    if ( v7 != 0 && *(_QWORD *)(v7 + 40) != 0 )
      Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::ReapWorker(
        (Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner *)this,
        (struct std::unique_ptr<class Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread, struct std::default_delete<class Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread>> *)(v7 + 40));
    v8 = (__int64 **)v6[2];
    if ( *((_BYTE *)v8 + 25) != 0 )
    {
      for ( i = (__int64 *)v6[1]; *((_BYTE *)i + 25) == 0 && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v6 = i;
      v6 = i;
    }
    else
    {
      v6 = (__int64 *)v6[2];
      for ( j = *v8; *((_BYTE *)j + 25) == 0; j = (__int64 *)*j )
        v6 = j;
    }
  }
  v11 = v13[0];
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>>,void *>>>(
    (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> const, class std::shared_ptr<struct Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>>>> *)v13,
    (struct std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> const, class std::shared_ptr<struct Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>>, void *>> *)v13,
    *((struct std::_Tree_node<struct std::pair<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> const, class std::shared_ptr<struct Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>>, void *> **)v13[0]
    + 1));
  v11[1] = v11;
  *v11 = v11;
  v11[2] = v11;
  v13[1] = nullptr;
  v12 = *((_QWORD *)this + 17);
  if ( v12 != 0 )
  {
    *((_QWORD *)this + 17) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>>,void *>>>(
    (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> const, class std::shared_ptr<struct Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>>>> *)v13,
    (struct std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> const, class std::shared_ptr<struct Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>>, void *>> *)v13,
    *((struct std::_Tree_node<struct std::pair<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> const, class std::shared_ptr<struct Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>>, void *> **)v13[0]
    + 1));
  operator delete(v13[0], 0x50u);
}

// ==================== 0x14000933c: Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::CompleteSession(Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::WorkerCompletion const &) ====================
// Hidden C++ exception states: #wind=8
void __fastcall Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::CompleteSession(
        RTL_SRWLOCK *this,
        const Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::WorkerCompletion *a2)
{
  RTL_SRWLOCK *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r15
  __int64 v10; // r14
  char v11; // cl
  int v12; // eax
  char v13; // r12
  int v14; // eax
  __int64 v15; // rbx
  __int64 v16; // r13
  ProxyTimer *v17; // rdi
  const wchar_t *v18; // rdx
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  bool v21; // r8
  const char *v22; // rdx
  const wchar_t *v23; // r8
  const wchar_t *v24; // rdx
  wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *v25; // rcx
  const char *v26; // rdx
  const wchar_t *v27; // r8
  const wchar_t *v28; // rdx
  Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner *v29; // r13
  wchar_t **v30; // r9
  int v31; // eax
  __int64 v32; // rbx
  int v33; // [rsp+20h] [rbp-E0h]
  __m128i v34; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v35; // [rsp+40h] [rbp-C0h]
  Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner *v36; // [rsp+48h] [rbp-B8h]
  __int64 v37; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v38; // [rsp+58h] [rbp-A8h]
  __int64 v39; // [rsp+60h] [rbp-A0h]
  _BYTE v40[8]; // [rsp+68h] [rbp-98h] BYREF
  wchar_t *v41[2]; // [rsp+70h] [rbp-90h] BYREF
  __m128i v42; // [rsp+80h] [rbp-80h]
  _QWORD Src[3]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v44; // [rsp+A8h] [rbp-58h]
  _QWORD v45[42]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v46[42]; // [rsp+200h] [rbp+100h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+398h] [rbp+298h]

  v36 = (Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner *)this;
  v34 = 0;
  v4 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  std::map<std::wstring,std::shared_ptr<Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>>::find(
    this + 4,
    &v37,
    a2);
  v6 = 0;
  v7 = v37;
  if ( v37 == *((_QWORD *)this + 4) )
  {
    v10 = v34.m128i_i64[1];
    v9 = v34.m128i_i64[0];
  }
  else
  {
    v8 = *(_QWORD *)(v37 + 72);
    if ( v8 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
    v9 = *(_QWORD *)(v7 + 64);
    v34.m128i_i64[0] = v9;
    v10 = *(_QWORD *)(v7 + 72);
    v34.m128i_i64[1] = v10;
  }
  if ( v4 != nullptr )
  {
    ReleaseSRWLockExclusive(v4);
    v6 = 0;
  }
  if ( v9 != 0 )
  {
    v11 = *((_BYTE *)a2 + 72);
    v12 = *((_DWORD *)a2 + 8);
    if ( v11 != 0 || v12 < 0 )
    {
      v13 = 1;
      if ( v12 < 0 )
      {
        v14 = 4;
        goto LABEL_15;
      }
    }
    else
    {
      v13 = 0;
    }
    v14 = v11 != 0 ? 3 : 1;
LABEL_15:
    *(_DWORD *)(v9 + 32) = v14;
    v15 = *(_QWORD *)(v9 + 48);
    *(_QWORD *)(v9 + 48) = 0;
    v39 = v15;
    *(_OWORD *)v41 = 0;
    v42 = 0;
    *(_OWORD *)v41 = *(_OWORD *)(v9 + 56);
    v42 = *(__m128i *)(v9 + 72);
    *(_QWORD *)(v9 + 72) = 0;
    *(_QWORD *)(v9 + 80) = 7;
    *(_WORD *)(v9 + 56) = 0;
    v16 = *(_QWORD *)(v9 + 88);
    *(_QWORD *)(v9 + 88) = 0;
    v17 = (ProxyTimer *)v16;
    v38 = v16;
    v35 = 0;
    if ( v16 != 0 )
    {
      v18 = L"Worker.Stop";
      if ( *((_BYTE *)a2 + 72) == 0 )
        v18 = L"Worker.Start";
      if ( *(_BYTE *)(v16 + 152) == 0 )
        StepLedger::Step((StepLedger *)(v16 + 104), v18, 0);
      *(_DWORD *)(v16 + 156) = *((_DWORD *)a2 + 8);
      v19 = *(_QWORD *)std::chrono::steady_clock::now(v40, v18, v6) - *(_QWORD *)(v16 + 104);
      v20 = 0;
      if ( v19 / 1000000 > 0 )
        v20 = v19 / 1000000;
      v35 = v20;
      v17 = nullptr;
      v38 = 0;
      ProxyTimer::~ProxyTimer((ProxyTimer *)v16);
      operator delete((void *)v16, 0xA0u);
    }
    ProxyNarrowCv(Src);
    if ( *((_BYTE *)a2 + 72) != 0 )
    {
      wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<class IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v45,
        "ProxyStopSessionActivity",
        v21);
      v45[0] = &IsolationProxyTelemetry::ProxyStopSessionActivity::`vftable';
      v22 = (const char *)Src;
      if ( v44 > 0xF )
        v22 = (const char *)Src[0];
      IsolationProxyTelemetry::ProxyStopSessionActivity::StartActivityWithHostEnvironmentCorrelationVector(
        (IsolationProxyTelemetry::ProxyStopSessionActivity *)v45,
        v22);
      v23 = (const wchar_t *)v41;
      if ( v42.m128i_i64[1] > 7uLL )
        v23 = v41[0];
      v24 = (const wchar_t *)a2;
      if ( *((_QWORD *)a2 + 3) > 7u )
        v24 = *(const wchar_t **)a2;
      IsolationProxyTelemetry::ProxyStopSessionActivity::LogResult(
        (IsolationProxyTelemetry::ProxyStopSessionActivity *)v45,
        v24,
        v23,
        v35,
        *((_DWORD *)a2 + 8));
      wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v45,
        *((_DWORD *)a2 + 8));
      v45[0] = &IsolationProxyTelemetry::ProxyStopSessionActivity::`vftable';
      wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v45);
      v25 = (wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v45;
    }
    else
    {
      wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<class IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v46,
        "ProxyStartSessionActivity",
        v21);
      v46[0] = &IsolationProxyTelemetry::ProxyStartSessionActivity::`vftable';
      v26 = (const char *)Src;
      if ( v44 > 0xF )
        v26 = (const char *)Src[0];
      IsolationProxyTelemetry::ProxyStartSessionActivity::StartActivityWithHostEnvironmentCorrelationVector(
        (IsolationProxyTelemetry::ProxyStartSessionActivity *)v46,
        v26);
      v27 = (const wchar_t *)v41;
      if ( v42.m128i_i64[1] > 7uLL )
        v27 = v41[0];
      v28 = (const wchar_t *)a2;
      if ( *((_QWORD *)a2 + 3) > 7u )
        v28 = *(const wchar_t **)a2;
      IsolationProxyTelemetry::ProxyStartSessionActivity::LogResult(
        (IsolationProxyTelemetry::ProxyStartSessionActivity *)v46,
        v28,
        v27,
        *(_DWORD *)(v9 + 32),
        v35,
        *((_DWORD *)a2 + 8));
      wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v46,
        *((_DWORD *)a2 + 8));
      v46[0] = &IsolationProxyTelemetry::ProxyStartSessionActivity::`vftable';
      wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v46);
      v25 = (wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v46;
    }
    wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(v25);
    v29 = v36;
    if ( v13 != 0 )
      Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::RemoveSessionEntry(
        v36,
        a2,
        (const std::shared_ptr<struct Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData> *)&v34);
    if ( v15 != 0 )
    {
      v30 = v41;
      if ( v42.m128i_i64[1] > 7uLL )
        v30 = (wchar_t **)v41[0];
      v31 = (*(__int64 (__fastcall **)(__int64, _QWORD, const wchar_t *, wchar_t **))(*(_QWORD *)v15 + 24LL))(
              v15,
              *((unsigned int *)a2 + 8),
              &word_14002226C,
              v30);
      if ( v31 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1FA,
          (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\isolationproxyrunner.cpp",
          (const char *)(unsigned int)v31,
          v33);
    }
    if ( v13 != 0 && *(_QWORD *)(v9 + 40) != 0 )
      Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::ReapWorker(
        v29,
        (struct std::unique_ptr<class Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread, struct std::default_delete<class Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread>> *)(v9 + 40));
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)Src);
    if ( v17 != nullptr )
    {
      ProxyTimer::~ProxyTimer(v17);
      operator delete(v17, 0xA0u);
    }
    std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v41);
    if ( v15 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  if ( v10 != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 8), 0xFFFFFFFF) == 1 )
  {
    v32 = v34.m128i_i64[1];
    (**(void (__fastcall ***)(__int64, __int64, __int64))v34.m128i_i64[1])(v34.m128i_i64[1], v5, v6);
    if ( _InterlockedDecrement((volatile signed __int32 *)(v32 + 12)) == 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34.m128i_i64[1] + 8LL))(v34.m128i_i64[1]);
  }
}

// ==================== 0x1400097a0: Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::CreateSessionAsync(wchar_t const *,wchar_t const *,wchar_t const *,wchar_t const *,IComSessionProxySessionCallback *,wchar_t const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::CreateSessionAsync(
        RTL_SRWLOCK *this,
        const wchar_t *a2,
        const wchar_t *a3,
        const wchar_t *a4,
        const wchar_t *a5,
        struct IComSessionProxySessionCallback *a6,
        const wchar_t *a7)
{
  const wchar_t *v9; // rdi
  const wchar_t *v10; // rbx
  unsigned int v11; // esi
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r8
  __int128 *v14; // r9
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // r8
  __int128 *v17; // r9
  char *v18; // rdi
  __int64 *v19; // rax
  __int64 v20; // rcx
  Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread *v21; // rax
  Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread *v22; // rbx
  std::shared_ptr<struct Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData> *v23; // rax
  volatile signed __int32 *v24; // rbx
  __int64 v25; // rbx
  struct IComSessionProxyConnection *v26; // rbx
  ProxyTimer *v27; // rax
  struct ProxyTimer *v28; // rax
  int v29; // r8d
  ProxyTimer *v30; // rbx
  __int64 v31; // rcx
  int v32; // ebx
  int v33; // r8d
  const char *v34; // rdx
  wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *v35; // rcx
  __int64 v36; // rcx
  int v37; // eax
  __int128 *v38; // rcx
  bool v39; // r8
  const char *v40; // rdx
  int v42; // [rsp+20h] [rbp-E0h]
  __int64 v43; // [rsp+30h] [rbp-D0h] BYREF
  void *v44; // [rsp+38h] [rbp-C8h]
  Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread *v45; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v46[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v47; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v48; // [rsp+68h] [rbp-98h]
  unsigned __int64 v49; // [rsp+70h] [rbp-90h]
  __int128 v50; // [rsp+78h] [rbp-88h] BYREF
  __int64 v51; // [rsp+88h] [rbp-78h]
  __int64 v52; // [rsp+90h] [rbp-70h]
  __int128 v53; // [rsp+98h] [rbp-68h] BYREF
  __int64 v54; // [rsp+A8h] [rbp-58h]
  __int64 v55; // [rsp+B0h] [rbp-50h]
  __int128 v56; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v57; // [rsp+C8h] [rbp-38h]
  __int64 v58; // [rsp+D0h] [rbp-30h]
  _QWORD Src[4]; // [rsp+D8h] [rbp-28h] BYREF
  char *v60[5]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v61[42]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v62[42]; // [rsp+270h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+408h] [rbp+308h]

  v9 = a5;
  v10 = a7;
  if ( a6 != nullptr )
  {
    if ( a2 == nullptr )
      a2 = &word_14002226C;
    v47 = 0;
    v48 = 0;
    v49 = 0;
    v12 = -1;
    do
      ++v12;
    while ( a2[v12] != 0 );
    std::wstring::_Construct<1,wchar_t const *>(
      (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v47,
      a2,
      v12);
    if ( v48 != 0 )
    {
      if ( a7 == nullptr )
        v10 = &word_14002226C;
      v50 = 0;
      v51 = 0;
      v52 = 0;
      v13 = -1;
      do
        ++v13;
      while ( v10[v13] != 0 );
      std::wstring::_Construct<1,wchar_t const *>(
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v50,
        v10,
        v13);
      v14 = &v47;
      if ( v49 > 7 )
        v14 = (__int128 *)v47;
      IsoProxyLogFormatted(
        L"Info",
        false,
        L"[IsolationProxy] StartSessionAsync callback received for agentUserName='%s'",
        v14);
      if ( a4 == nullptr )
        a4 = &word_14002226C;
      v56 = 0;
      v57 = 0;
      v58 = 0;
      v15 = -1;
      do
        ++v15;
      while ( a4[v15] != 0 );
      std::wstring::_Construct<1,wchar_t const *>(
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v56,
        a4,
        v15);
      if ( a5 == nullptr )
        v9 = &word_14002226C;
      v53 = 0;
      v54 = 0;
      v55 = 0;
      v16 = -1;
      do
        ++v16;
      while ( v9[v16] != 0 );
      std::wstring::_Construct<1,wchar_t const *>(
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v53,
        v9,
        v16);
      AcquireSRWLockExclusive(this + 3);
      std::map<std::wstring,std::shared_ptr<Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>>::find(
        this + 4,
        &v43,
        &v47);
      if ( v43 == *((_QWORD *)this + 4) )
      {
        v18 = (char *)operator new(0x70u);
        *((_DWORD *)v18 + 2) = 1;
        *((_DWORD *)v18 + 3) = 1;
        *(_QWORD *)v18 = &std::_Ref_count_obj2<Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>::`vftable';
        memset_0(v18 + 32, 0, 0x50u);
        *((_OWORD *)v18 + 1) = 0;
        *((_QWORD *)v18 + 4) = 0;
        *((_QWORD *)v18 + 5) = 7;
        *((_WORD *)v18 + 8) = 0;
        *((_DWORD *)v18 + 12) = 0;
        *((_QWORD *)v18 + 7) = 0;
        *((_QWORD *)v18 + 8) = 0;
        *(_OWORD *)(v18 + 72) = 0;
        *((_QWORD *)v18 + 11) = 0;
        *((_QWORD *)v18 + 12) = 7;
        *((_WORD *)v18 + 36) = 0;
        *((_QWORD *)v18 + 13) = 0;
        v46[0] = v18 + 16;
        v46[1] = v18;
        std::wstring::operator=(
          (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)(v18 + 16),
          (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v47);
        *((_DWORD *)v18 + 12) = 0;
        v19 = (__int64 *)std::make_unique<Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread,,0>(&v45);
        v20 = *v19;
        *v19 = 0;
        v44 = *((void **)v18 + 7);
        v21 = (Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread *)v44;
        *((_QWORD *)v18 + 7) = v20;
        if ( v21 != nullptr )
        {
          Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread::~ProxyWorkerThread(v21);
          operator delete(v44, 0xF8u);
        }
        v22 = v45;
        if ( v45 != nullptr )
        {
          Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread::~ProxyWorkerThread(v45);
          operator delete(v22, 0xF8u);
        }
        v23 = std::map<std::wstring,std::shared_ptr<Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>>::operator[](
                (std::map<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>, class std::shared_ptr<struct Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>, struct std::less<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>>, class std::allocator<struct std::pair<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> const, class std::shared_ptr<struct Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>>>> *)(this + 4),
                (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v47);
        _InterlockedAdd((volatile signed __int32 *)v18 + 2, 1u);
        *(_QWORD *)v23 = v18 + 16;
        v24 = *((volatile signed __int32 **)v23 + 1);
        *((_QWORD *)v23 + 1) = v18;
        if ( v24 != nullptr && _InterlockedExchangeAdd(v24 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v24)(v24);
          if ( _InterlockedExchangeAdd(v24 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 8LL))(v24);
        }
        if ( this != (RTL_SRWLOCK *)-24LL )
          ReleaseSRWLockExclusive(this + 3);
        v25 = *((_QWORD *)v18 + 8);
        *((_QWORD *)v18 + 8) = a6;
        (*(void (__fastcall **)(struct IComSessionProxySessionCallback *))(*(_QWORD *)a6 + 8LL))(a6);
        if ( v25 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
        std::wstring::operator=(
          (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)(v18 + 72),
          (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v50);
        v26 = *((struct IComSessionProxyConnection **)this + 17);
        v27 = (ProxyTimer *)operator new(0xA0u);
        v28 = ProxyTimer::ProxyTimer(
                v27,
                L"Proxy.StartSessionAsync",
                (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v47,
                (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v50,
                v26);
        v30 = *((ProxyTimer **)v18 + 13);
        *((_QWORD *)v18 + 13) = v28;
        if ( v30 != nullptr )
        {
          ProxyTimer::~ProxyTimer(v30);
          operator delete(v30, 0xA0u);
        }
        v31 = *((_QWORD *)v18 + 13);
        if ( *(_BYTE *)(v31 + 152) == 0 )
          StepLedger::Step((StepLedger *)(v31 + 104), L"Lookup", v29);
        v32 = Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread::Spawn(
                *((Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread **)v18 + 7),
                (Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner *)this,
                (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v47,
                (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v56,
                (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v53);
        if ( v32 >= 0 )
        {
          v36 = *((_QWORD *)v18 + 13);
          if ( *(_BYTE *)(v36 + 152) == 0 )
            StepLedger::Step((StepLedger *)(v36 + 104), L"Worker.Spawn", v33);
          v37 = Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread::PostCommandAsync(
                  *((_QWORD *)v18 + 7),
                  1,
                  &v50);
          v32 = v37;
          if ( v37 >= 0 )
          {
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v18 + 2, 0xFFFFFFFF) == 1 )
            {
              (**(void (__fastcall ***)(void *))v18)(v18);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)v18 + 3, 0xFFFFFFFF) == 1 )
                (*(void (__fastcall **)(char *))(*(_QWORD *)v18 + 8LL))(v18);
            }
            std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v53);
            std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v56);
            std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v50);
            v11 = 0;
            goto LABEL_65;
          }
          v38 = &v47;
          if ( v49 > 7 )
            v38 = (__int128 *)v47;
          IsoProxyLogFormatted(
            L"Error",
            true,
            L"[IsolationProxy] BeginStart failed hr=0x%08X for agentUserName='%s'",
            (unsigned int)v37,
            v38);
          wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
            (wil::ActivityBase<class IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v62,
            "ProxyStartSessionActivity",
            v39);
          v62[0] = &IsolationProxyTelemetry::ProxyStartSessionActivity::`vftable';
          ProxyNarrowCv(v60);
          v40 = (const char *)v60;
          if ( v60[3] > (char *)0xF )
            v40 = v60[0];
          IsolationProxyTelemetry::ProxyStartSessionActivity::StartActivityWithHostEnvironmentCorrelationVector(
            (IsolationProxyTelemetry::ProxyStartSessionActivity *)v62,
            v40);
          IsolationProxyTelemetry::ProxyStartSessionActivity::LogError(
            (IsolationProxyTelemetry::ProxyStartSessionActivity *)v62,
            L"BeginStart",
            v32,
            L"Failed to post async Start");
          wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v62,
            v32);
          Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::ReapWorker(
            (Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner *)this,
            (struct std::unique_ptr<class Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread, struct std::default_delete<class Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread>> *)(v18 + 56));
          *((_DWORD *)v18 + 12) = 4;
          Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::RemoveSessionEntry(
            (Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner *)this,
            (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v47,
            (const std::shared_ptr<struct Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData> *)v46);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v60);
          v62[0] = &IsolationProxyTelemetry::ProxyStartSessionActivity::`vftable';
          wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v62);
          v35 = (wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v62;
        }
        else
        {
          wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
            (wil::ActivityBase<class IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v61,
            "ProxyStartSessionActivity",
            v33);
          v61[0] = &IsolationProxyTelemetry::ProxyStartSessionActivity::`vftable';
          ProxyNarrowCv(Src);
          v34 = (const char *)Src;
          if ( Src[3] > 0xFu )
            v34 = (const char *)Src[0];
          IsolationProxyTelemetry::ProxyStartSessionActivity::StartActivityWithHostEnvironmentCorrelationVector(
            (IsolationProxyTelemetry::ProxyStartSessionActivity *)v61,
            v34);
          IsolationProxyTelemetry::ProxyStartSessionActivity::LogError(
            (IsolationProxyTelemetry::ProxyStartSessionActivity *)v61,
            L"Worker.Spawn",
            v32,
            L"Worker thread spawn failed");
          wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v61,
            v32);
          Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::ReapWorker(
            (Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner *)this,
            (struct std::unique_ptr<class Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread, struct std::default_delete<class Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread>> *)(v18 + 56));
          *((_DWORD *)v18 + 12) = 4;
          Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::RemoveSessionEntry(
            (Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner *)this,
            (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v47,
            (const std::shared_ptr<struct Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData> *)v46);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)Src);
          v61[0] = &IsolationProxyTelemetry::ProxyStartSessionActivity::`vftable';
          wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v61);
          v35 = (wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v61;
        }
        wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(v35);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v18 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(void *))v18)(v18);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v18 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(char *))(*(_QWORD *)v18 + 8LL))(v18);
        }
        std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v53);
        std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v56);
        std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v50);
        v11 = v32;
      }
      else
      {
        v17 = &v47;
        if ( v49 > 7 )
          v17 = (__int128 *)v47;
        IsoProxyLogFormatted(
          L"Info",
          false,
          L"[IsolationProxy] Session already exists for agentUserName='%s' (async). Returning S_FALSE.",
          v17);
        if ( this != (RTL_SRWLOCK *)-24LL )
          ReleaseSRWLockExclusive(this + 3);
        std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v53);
        std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v56);
        std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v50);
        v11 = 1;
      }
    }
    else
    {
      v11 = 0x80070057;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x227,
        (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\isolationproxyrunner.cpp",
        (const char *)0x80070057LL,
        v42);
    }
LABEL_65:
    std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v47);
    return v11;
  }
  v11 = 0x80070057;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x224,
    (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\isolationproxyrunner.cpp",
    (const char *)0x80070057LL,
    v42);
  return v11;
}

// ==================== 0x140009fd0: Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::DestroySessionAsync(wchar_t const *,IComSessionProxySessionCallback *,wchar_t const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::DestroySessionAsync(
        RTL_SRWLOCK *this,
        const wchar_t *a2,
        struct IComSessionProxySessionCallback *a3,
        const wchar_t *a4)
{
  unsigned int v7; // esi
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r8
  __int128 *v10; // r9
  __int64 v11; // rax
  __int128 *v12; // r9
  __int64 v13; // rcx
  __int64 v14; // r14
  volatile signed __int32 *v15; // rdi
  __int128 *v16; // r9
  __int64 v17; // rbx
  struct IComSessionProxyConnection *v18; // rbx
  ProxyTimer *v19; // rax
  struct ProxyTimer *v20; // rax
  int v21; // r8d
  ProxyTimer *v22; // rbx
  __int64 v23; // rcx
  int v24; // eax
  int v25; // ebx
  __int128 *v26; // rcx
  bool v27; // r8
  const char *v28; // rdx
  const wchar_t *v29; // rdx
  const wchar_t *v30; // r9
  int v32; // [rsp+20h] [rbp-E0h]
  __int64 v33; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v34[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v35; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v36; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v37; // [rsp+60h] [rbp-A0h]
  __int128 v38; // [rsp+68h] [rbp-98h] BYREF
  __int64 v39; // [rsp+78h] [rbp-88h]
  unsigned __int64 v40; // [rsp+80h] [rbp-80h]
  _QWORD Src[5]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v42[42]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  if ( a3 != nullptr )
  {
    if ( a2 == nullptr )
      a2 = &word_14002226C;
    v35 = 0;
    v36 = 0;
    v37 = 0;
    v8 = -1;
    do
      ++v8;
    while ( a2[v8] != 0 );
    std::wstring::_Construct<1,wchar_t const *>(
      (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v35,
      a2,
      v8);
    if ( v36 != 0 )
    {
      if ( a4 == nullptr )
        a4 = &word_14002226C;
      v38 = 0;
      v39 = 0;
      v40 = 0;
      v9 = -1;
      do
        ++v9;
      while ( a4[v9] != 0 );
      std::wstring::_Construct<1,wchar_t const *>(
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v38,
        a4,
        v9);
      v10 = &v35;
      if ( v37 > 7 )
        v10 = (__int128 *)v35;
      IsoProxyLogFormatted(
        L"Info",
        false,
        L"[IsolationProxy] StopSessionAsync callback received for agentUserName='%s'",
        v10);
      AcquireSRWLockExclusive(this + 3);
      std::map<std::wstring,std::shared_ptr<Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>>::find(
        this + 4,
        &v33,
        &v35);
      v11 = v33;
      if ( v33 == *((_QWORD *)this + 4) )
      {
        v12 = &v35;
        if ( v37 > 7 )
          v12 = (__int128 *)v35;
        IsoProxyLogFormatted(
          L"Warning",
          false,
          L"[IsolationProxy] No session found for agentUserName='%s' (async). Returning S_FALSE.",
          v12);
        if ( this != (RTL_SRWLOCK *)-24LL )
          ReleaseSRWLockExclusive(this + 3);
        std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v38);
        v7 = 1;
      }
      else
      {
        v13 = *(_QWORD *)(v33 + 72);
        if ( v13 != 0 )
          _InterlockedAdd((volatile signed __int32 *)(v13 + 8), 1u);
        v14 = *(_QWORD *)(v11 + 64);
        v34[0] = v14;
        v15 = *(volatile signed __int32 **)(v11 + 72);
        v34[1] = v15;
        *(_DWORD *)(v14 + 32) = 2;
        if ( this != (RTL_SRWLOCK *)-24LL )
          ReleaseSRWLockExclusive(this + 3);
        if ( *(_QWORD *)(v14 + 40) != 0 )
        {
          v17 = *(_QWORD *)(v14 + 48);
          *(_QWORD *)(v14 + 48) = a3;
          (*(void (__fastcall **)(struct IComSessionProxySessionCallback *))(*(_QWORD *)a3 + 8LL))(a3);
          if ( v17 != 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          std::wstring::operator=(
            (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)(v14 + 56),
            (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v38);
          v18 = *((struct IComSessionProxyConnection **)this + 17);
          v19 = (ProxyTimer *)operator new(0xA0u);
          v20 = ProxyTimer::ProxyTimer(
                  v19,
                  L"Proxy.StopSessionAsync",
                  (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v35,
                  (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v38,
                  v18);
          v22 = *(ProxyTimer **)(v14 + 88);
          *(_QWORD *)(v14 + 88) = v20;
          if ( v22 != nullptr )
          {
            ProxyTimer::~ProxyTimer(v22);
            operator delete(v22, 0xA0u);
          }
          v23 = *(_QWORD *)(v14 + 88);
          if ( *(_BYTE *)(v23 + 152) == 0 )
            StepLedger::Step((StepLedger *)(v23 + 104), L"Lookup", v21);
          v24 = Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread::PostCommandAsync(
                  *(_QWORD *)(v14 + 40),
                  2,
                  &v38);
          v25 = v24;
          if ( v24 >= 0 )
          {
            if ( v15 != nullptr && _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
            {
              (**(void (__fastcall ***)(volatile signed __int32 *))v15)(v15);
              if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
            }
            std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v38);
            v7 = 0;
          }
          else
          {
            v26 = &v35;
            if ( v37 > 7 )
              v26 = (__int128 *)v35;
            IsoProxyLogFormatted(
              L"Error",
              true,
              L"[IsolationProxy] BeginStop failed hr=0x%08X for agentUserName='%s'",
              (unsigned int)v24,
              v26);
            wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
              (wil::ActivityBase<class IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v42,
              "ProxyStopSessionActivity",
              v27);
            v42[0] = &IsolationProxyTelemetry::ProxyStopSessionActivity::`vftable';
            ProxyNarrowCv(Src);
            v28 = (const char *)Src;
            if ( Src[3] > 0xFu )
              v28 = (const char *)Src[0];
            IsolationProxyTelemetry::ProxyStopSessionActivity::StartActivityWithHostEnvironmentCorrelationVector(
              (IsolationProxyTelemetry::ProxyStopSessionActivity *)v42,
              v28);
            IsolationProxyTelemetry::ProxyStopSessionActivity::LogError(
              (IsolationProxyTelemetry::ProxyStopSessionActivity *)v42,
              v29,
              v25,
              v30);
            wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
              (wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v42,
              v25);
            Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::ReapWorker(
              (Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner *)this,
              (struct std::unique_ptr<class Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread, struct std::default_delete<class Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread>> *)(v14 + 40));
            *(_DWORD *)(v14 + 32) = 3;
            Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::RemoveSessionEntry(
              (Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner *)this,
              (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v35,
              (const std::shared_ptr<struct Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData> *)v34);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)Src);
            v42[0] = &IsolationProxyTelemetry::ProxyStopSessionActivity::`vftable';
            wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v42);
            wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v42);
            if ( v15 != nullptr && _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
            {
              (**(void (__fastcall ***)(volatile signed __int32 *))v15)(v15);
              if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
            }
            std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v38);
            v7 = v25;
          }
        }
        else
        {
          *(_DWORD *)(v14 + 32) = 3;
          Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::RemoveSessionEntry(
            (Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner *)this,
            (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v35,
            (const std::shared_ptr<struct Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData> *)v34);
          v16 = &v38;
          if ( v40 > 7 )
            v16 = (__int128 *)v38;
          v7 = (*(__int64 (__fastcall **)(struct IComSessionProxySessionCallback *, _QWORD, const wchar_t *, __int128 *))(*(_QWORD *)a3 + 24LL))(
                 a3,
                 0,
                 &word_14002226C,
                 v16);
          if ( v15 != nullptr && _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v15)(v15);
            if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
          }
          std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v38);
        }
      }
    }
    else
    {
      v7 = 0x80070057;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x28C,
        (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\isolationproxyrunner.cpp",
        (const char *)0x80070057LL,
        v32);
    }
    std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v35);
  }
  else
  {
    v7 = 0x80070057;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x289,
      (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\isolationproxyrunner.cpp",
      (const char *)0x80070057LL,
      v32);
  }
  return v7;
}

// ==================== 0x14000a5d0: Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::EnqueueWorkerCompletion(Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::WorkerCompletion &&) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::EnqueueWorkerCompletion(
        RTL_SRWLOCK *this,
        Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::WorkerCompletion *a2)
{
  RTL_SRWLOCK *v4; // rbx
  unsigned __int64 v5; // rdx
  __int64 v6; // rbp
  __int64 v7; // rcx
  __int64 v8; // rbp
  __int64 v9; // rcx
  DWORD v10; // ecx
  DWORD LastError; // eax

  v4 = this + 11;
  AcquireSRWLockExclusive(this + 11);
  if ( *((_QWORD *)this + 14) <= (unsigned __int64)(*((_QWORD *)this + 16) + 1LL) )
    std::deque<Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::WorkerCompletion>::_Growmap(
      (std::deque<Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::WorkerCompletion, class std::allocator<Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::WorkerCompletion>> *)(this + 12),
      v5);
  v6 = *((_QWORD *)this + 14) - 1LL;
  v7 = *(_QWORD *)(this + 15) & v6;
  *((_QWORD *)this + 15) = v7;
  v8 = (*((_QWORD *)this + 16) + v7) & v6;
  if ( *(_QWORD *)(*((_QWORD *)this + 13) + 8 * v8) == 0 )
    *(_QWORD *)(*((_QWORD *)this + 13) + 8 * v8) = operator new(0x50u);
  v9 = *(_QWORD *)(*((_QWORD *)this + 13) + 8 * v8);
  *(_OWORD *)v9 = 0;
  *(_QWORD *)(v9 + 16) = 0;
  *(_QWORD *)(v9 + 24) = 0;
  *(_OWORD *)v9 = *(_OWORD *)a2;
  *(_OWORD *)(v9 + 16) = *((_OWORD *)a2 + 1);
  *((_QWORD *)a2 + 2) = 0;
  *((_QWORD *)a2 + 3) = 7;
  *(_WORD *)a2 = 0;
  *(_DWORD *)(v9 + 32) = *((_DWORD *)a2 + 8);
  *(_OWORD *)(v9 + 40) = 0;
  *(_QWORD *)(v9 + 56) = 0;
  *(_QWORD *)(v9 + 64) = 0;
  *(_OWORD *)(v9 + 40) = *(_OWORD *)((char *)a2 + 40);
  *(_OWORD *)(v9 + 56) = *(_OWORD *)((char *)a2 + 56);
  *((_QWORD *)a2 + 7) = 0;
  *((_QWORD *)a2 + 8) = 7;
  *((_WORD *)a2 + 20) = 0;
  *(_BYTE *)(v9 + 72) = *((_BYTE *)a2 + 72);
  ++*((_QWORD *)this + 16);
  if ( v4 != nullptr )
    ReleaseSRWLockExclusive(v4);
  v10 = *((_DWORD *)this + 20);
  if ( v10 != 0 && !PostThreadMessageW(v10, 0x8001u, 0, 0) )
  {
    LastError = GetLastError();
    IsoProxyLogFormatted(
      L"Warning",
      false,
      L"[IsolationProxy] PostThreadMessage(SESSION_COMPLETE) failed gle=0x%08X tid=%lu; completion deferred to shutdown drain.",
      LastError,
      *((_DWORD *)this + 20));
  }
}

// ==================== 0x14000a7d8: Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::GetSessionTransitionTimeoutMs(void) ====================
static __int64 __fastcall Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::GetSessionTransitionTimeoutMs()
{
  __int64 result; // rax
  LSTATUS ValueW; // eax
  bool v2; // sf
  unsigned int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

  if ( IsDebuggerPresent() )
    return 0xFFFFFFFFLL;
  pvData = 0;
  pcbData = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\IsoEnvBroker",
             L"SessionTransitionTimeoutMsOverride",
             0x10u,
             nullptr,
             &pvData,
             &pcbData);
  v2 = ValueW < 0;
  if ( ValueW > 0 )
    v2 = true;
  if ( v2 )
    return 360000;
  result = pvData;
  if ( pvData == 0 )
    return 360000;
  return result;
}

// ==================== 0x14000c000: Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::RequestProxyAsyncShutdown(void) ====================
__int64 __fastcall Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::RequestProxyAsyncShutdown(
        RTL_SRWLOCK *this,
        __int64 a2,
        bool a3)
{
  _QWORD *v4; // rax
  void **v5; // rdi
  _QWORD *v6; // rbx
  void *v7; // rdx
  __int64 v8; // rax
  int v9; // edi
  __int64 *j; // rbx
  __int64 v11; // rax
  __int64 **v12; // rax
  __int64 *i; // rax
  __int64 *v14; // rcx
  unsigned int v15; // r8d
  const char *v16; // r9
  void *v18; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v19; // [rsp+30h] [rbp-D8h]
  _QWORD v20[42]; // [rsp+38h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v20,
    "ProxyShutdownActivity",
    a3);
  v20[0] = &IsolationProxyTelemetry::ProxyShutdownActivity::`vftable';
  IsolationProxyTelemetry::ProxyShutdownActivity::StartActivityWithHostEnvironment((IsolationProxyTelemetry::ProxyShutdownActivity *)v20);
  IsoProxyLogFormatted(L"Info", 0, L"[IsolationProxy] ProxyShutdownRequested received.");
  v19 = 0;
  v4 = operator new(0x50u);
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 12) = 257;
  v18 = v4;
  AcquireSRWLockExclusive(this + 3);
  v5 = (void **)(this + 4);
  if ( &v18 != (void **)(this + 4) )
  {
    v6 = v18;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>>,void *>>>(
      (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> const, class std::shared_ptr<struct Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>>>> *)&v18,
      (struct std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> const, class std::shared_ptr<struct Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>>, void *>> *)&v18,
      *((struct std::_Tree_node<struct std::pair<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> const, class std::shared_ptr<struct Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>>, void *> **)v18
      + 1));
    v6[1] = v6;
    *v6 = v6;
    v6[2] = v6;
    v7 = v18;
    v18 = *v5;
    v8 = *((_QWORD *)this + 5);
    *((_QWORD *)this + 5) = 0;
    v19 = v8;
    *v5 = v7;
  }
  if ( this != (RTL_SRWLOCK *)-24LL )
    ReleaseSRWLockExclusive(this + 3);
  v9 = 0;
  j = *(__int64 **)v18;
  while ( *((_BYTE *)j + 25) == 0 )
  {
    v11 = j[8];
    if ( v11 != 0 && *(_QWORD *)(v11 + 40) != 0 )
    {
      Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::ReapWorker(
        (Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner *)this,
        (struct std::unique_ptr<class Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread, struct std::default_delete<class Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread>> *)(v11 + 40));
      ++v9;
    }
    v12 = (__int64 **)j[2];
    if ( *((_BYTE *)v12 + 25) != 0 )
    {
      for ( i = (__int64 *)j[1]; *((_BYTE *)i + 25) == 0 && j == (__int64 *)i[2]; i = (__int64 *)i[1] )
        j = i;
      j = i;
    }
    else
    {
      v14 = *v12;
      for ( j = (__int64 *)j[2]; *((_BYTE *)v14 + 25) == 0; v14 = (__int64 *)*v14 )
        j = v14;
    }
  }
  if ( !SetEvent(*((HANDLE *)this + 2)) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D3, v15, v16);
  IsolationProxyTelemetry::ProxyShutdownActivity::LogResult(
    (IsolationProxyTelemetry::ProxyShutdownActivity *)v20,
    v9,
    v15);
  wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v20,
    0);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>>,void *>>>(
    (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> const, class std::shared_ptr<struct Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>>>> *)&v18,
    (struct std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> const, class std::shared_ptr<struct Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>>, void *>> *)&v18,
    *((struct std::_Tree_node<struct std::pair<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> const, class std::shared_ptr<struct Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::SessionData>>, void *> **)v18
    + 1));
  operator delete(v18, 0x50u);
  v20[0] = &IsolationProxyTelemetry::ProxyShutdownActivity::`vftable';
  wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v20);
  wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<IsolationProxyLogging, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v20);
  return 0;
}

// ==================== 0x14000d198: Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::WaitForEventsWithMessagePump(void * const *,ulong,ulong,ulong *) ====================
static signed int __fastcall Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::WaitForEventsWithMessagePump(
        HANDLE *pHandles,
        DWORD nCount,
        DWORD a3,
        unsigned int *a4)
{
  DWORD TickCount; // ebp
  DWORD v9; // r9d
  DWORD v10; // eax
  DWORD v11; // eax
  signed int result; // eax
  MSG Msg; // [rsp+30h] [rbp-38h] BYREF

  TickCount = GetTickCount();
  while ( 1 )
  {
    v9 = a3;
    if ( a3 != -1 )
    {
      v10 = GetTickCount() - TickCount;
      if ( v10 >= a3 )
        return -2147023436;
      v9 = a3 - v10;
    }
    v11 = MsgWaitForMultipleObjects(nCount, pHandles, false, v9, 0x1CFFu);
    if ( v11 < nCount )
    {
      if ( a4 != nullptr )
        *a4 = v11;
      return 0;
    }
    if ( v11 != nCount )
      break;
    memset(&Msg, 0, sizeof(Msg));
    while ( PeekMessageW(&Msg, nullptr, 0, 0, 1u) )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
  }
  if ( v11 == 258 )
    return -2147023436;
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}

