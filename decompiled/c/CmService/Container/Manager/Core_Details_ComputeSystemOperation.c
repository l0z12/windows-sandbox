// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_ComputeSystemOperation.c
// Functions: 13

// ==================== 0x1800f09a0: Container::Manager::Core::Details::ComputeSystemOperation::~ComputeSystemOperation(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::ComputeSystemOperation::~ComputeSystemOperation(
        Container::Manager::Core::Details::ComputeSystemOperation *this)
{
  Container::Manager::Core::Details::DebugConfigurationHandle **v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rbx
  unsigned int v5; // esi
  int v6; // eax
  int v7; // eax
  unsigned int *v8; // rbx
  __int64 v9; // r9
  char v10; // al
  struct _TP_WORK *v11; // rsi
  DWORD LastError; // ebx
  Container::Manager::Core::Details::ComputeSystemStateTransitionEngine *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rax
  Container::Manager::Core::Details::DebugConfigurationHandle *v16; // rsi
  Container::Manager::Core::Details::DebugConfigurationHandle *v17; // rsi
  utl::_RefCountBase *v18; // rcx
  utl::_RefCountBase *v19; // rcx
  utl::_RefCountBase *v20; // rcx
  struct _TP_WORK *v21; // rcx
  Container::Manager::Core::Details::ComputeSystemStateTransitionEngine *v22; // rbx
  int v23; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 18) == 0 )
  {
    v2 = (Container::Manager::Core::Details::DebugConfigurationHandle **)((char *)this + 232);
    goto LABEL_33;
  }
  v3 = *((_QWORD *)this + 17);
  if ( *(_BYTE *)(v3 + 1208) == 0 )
    __int2c();
  v4 = v3 + 800;
  if ( *(_QWORD *)(v3 + 808) != *(_QWORD *)(v3 + 800) )
  {
    v5 = 10000 * (*(_DWORD *)(v3 + 224) / 0x32u);
    v6 = 0;
    if ( *(_BYTE *)(v3 + 904) != 0 )
      v6 = Container::Manager::Core::Details::EstimateMaximumHostLiveDumpTimeInMilliseconds((Container::Manager::Core::Details *)v3);
    *(_DWORD *)(*((_QWORD *)this + 26) + 40LL) = v6 + v5;
    if ( !Container::Manager::Hcs::ComputeSystem::HasCrashed(*((Container::Manager::Hcs::ComputeSystem **)this + 25))
      || (*(_DWORD *)(*((_QWORD *)this + 21) + 96LL) & 8) == 0 )
    {
      Container::Manager::Core::Details::ComputeSystemReaperContext::DeletePathUponTermination(
        *((PSRWLOCK *)this + 26),
        (const Csl::Path *)v4);
      if ( *(_QWORD *)(v4 + 40) != *(_QWORD *)(v4 + 32) )
        Container::Manager::Core::Details::ComputeSystemReaperContext::DeletePathUponTermination(
          *((PSRWLOCK *)this + 26),
          (const Csl::Path *)(v4 + 32));
      if ( *(_BYTE *)(v4 + 104) != 0 )
        Container::Manager::Core::Details::ComputeSystemReaperContext::DeletePathUponTermination(
          *((PSRWLOCK *)this + 26),
          (const Csl::Path *)(v4 + 64));
    }
  }
  if ( *((_BYTE *)this + 32) != 0 )
  {
    v7 = Container::Manager::Core::Details::ComputeSystemOperation::Cancel(this);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x60,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\computesystemoperation.cpp",
        (const char *)(unsigned int)v7,
        v23);
    v8 = *((unsigned int **)this + 19);
    if ( wil::slim_event_t<1>::wait((wil::slim_event_t<1> *)(v8 + 1)) )
    {
      v9 = *v8;
      if ( (int)(v9 + 0x80000000) < 0 || (_DWORD)v9 == -2147023673 )
      {
        v10 = 0;
        goto LABEL_23;
      }
    }
    else
    {
      v9 = 2147943860LL;
    }
    v10 = 1;
LABEL_23:
    if ( v10 != 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x65,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\computesystemoperation.cpp",
        (const char *)v9,
        v23);
    WaitForThreadpoolWorkCallbacks(*((PTP_WORK *)this + 18), true);
    v11 = *((struct _TP_WORK **)this + 18);
    if ( v11 != nullptr )
    {
      LastError = GetLastError();
      CloseThreadpoolWork(v11);
      SetLastError(LastError);
    }
    *((_QWORD *)this + 18) = 0;
    v13 = *((Container::Manager::Core::Details::ComputeSystemStateTransitionEngine **)this + 17);
    *((_QWORD *)this + 17) = 0;
    if ( v13 != nullptr )
    {
      Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::~ComputeSystemStateTransitionEngine(v13);
      operator delete(v13, (const std::nothrow_t *)0x670);
    }
  }
  v2 = (Container::Manager::Core::Details::DebugConfigurationHandle **)((char *)this + 232);
  v14 = *((_QWORD *)this + 29);
  if ( v14 != 0 && *((_DWORD *)this + 16) != 5 )
  {
    v15 = *((_QWORD *)this + 26);
    *v2 = nullptr;
    v16 = *(Container::Manager::Core::Details::DebugConfigurationHandle **)(v15 + 128);
    *(_QWORD *)(v15 + 128) = v14;
    if ( v16 != nullptr )
    {
      Container::Manager::Core::Details::DebugConfigurationHandle::~DebugConfigurationHandle(v16);
      operator delete(v16, (const std::nothrow_t *)0x18);
    }
  }
LABEL_33:
  v17 = *v2;
  *v2 = nullptr;
  if ( v17 != nullptr )
  {
    Container::Manager::Core::Details::DebugConfigurationHandle::~DebugConfigurationHandle(v17);
    operator delete(v17, (const std::nothrow_t *)0x18);
  }
  v18 = *((utl::_RefCountBase **)this + 24);
  if ( v18 != nullptr )
    utl::_RefCountBase::_DecStrong(v18);
  v19 = *((utl::_RefCountBase **)this + 22);
  if ( v19 != nullptr )
    utl::_RefCountBase::_DecStrong(v19);
  v20 = *((utl::_RefCountBase **)this + 20);
  if ( v20 != nullptr )
    utl::_RefCountBase::_DecStrong(v20);
  v21 = *((struct _TP_WORK **)this + 18);
  if ( v21 != nullptr )
    CloseThreadpoolWork(v21);
  v22 = *((Container::Manager::Core::Details::ComputeSystemStateTransitionEngine **)this + 17);
  *((_QWORD *)this + 17) = 0;
  if ( v22 != nullptr )
  {
    Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::~ComputeSystemStateTransitionEngine(v22);
    operator delete(v22, (const std::nothrow_t *)0x670);
  }
}

// ==================== 0x1800f0c80: Container::Manager::Core::Details::ComputeSystemOperation::Cancel(void) ====================
__int64 __fastcall Container::Manager::Core::Details::ComputeSystemOperation::Cancel(
        Container::Manager::Core::Details::ComputeSystemOperation *this)
{
  char *v1; // rbx
  RTL_SRWLOCK *v3; // rcx
  int v4; // esi
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (char *)this + 40;
  AcquireSRWLockExclusive((PSRWLOCK)this + 5);
  *((_DWORD *)v1 + 2) = GetCurrentThreadId();
  v3 = (RTL_SRWLOCK *)v1;
  if ( *((_BYTE *)this + 60) != 0 )
    goto LABEL_9;
  ++*((_DWORD *)this + 14);
  *((_DWORD *)v1 + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v1);
  v4 = Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::Terminate(*((PSRWLOCK *)this + 17), false);
  AcquireSRWLockExclusive((PSRWLOCK)v1);
  *((_DWORD *)v1 + 2) = GetCurrentThreadId();
  if ( v4 >= 0 || (--*((_DWORD *)this + 14), v4 == -2147019873) )
  {
    if ( v1 == nullptr )
      return 0;
    v3 = (RTL_SRWLOCK *)v1;
LABEL_9:
    *((_DWORD *)v1 + 2) = 0;
    ReleaseSRWLockExclusive(v3);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x199,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\computesystemoperation.cpp",
    (const char *)(unsigned int)v4,
    v6);
  if ( v1 != nullptr )
  {
    *((_DWORD *)v1 + 2) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v1);
  }
  return (unsigned int)v4;
}

// ==================== 0x1800f0d78: Container::Manager::Core::Details::ComputeSystemOperation::CompleteOperationLocked(Csl::SrwLock::ReleaseOnScopeExit<0> &,long) ====================
void __fastcall Container::Manager::Core::Details::ComputeSystemOperation::CompleteOperationLocked(
        Container::Manager::Core::Details::ComputeSystemOperation *this,
        Csl::SrwLock::ReleaseOnScopeExit<0> *a2,
        int a3)
{
  bool v5; // zf
  int v6; // edx
  RTL_SRWLOCK *v7; // rcx
  __int64 v8; // rcx
  int v9; // eax
  RTL_SRWLOCK *v10; // rbx
  __int64 v11; // rcx
  int v12; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_BYTE *)this + 60) == 0 )
  {
    *((_BYTE *)this + 60) = 1;
    if ( a3 < 0 )
    {
      v5 = *((_DWORD *)this + 14) == 0;
      v6 = -2147023673;
      v7 = *((RTL_SRWLOCK **)this + 19);
      if ( v5 )
        v6 = a3;
      Csl::CompletionEvent<void>::CompleteInternal(v7, v6);
      if ( *((int *)this + 16) >= 2 && *((_DWORD *)this + 16) != 5 )
      {
        v8 = *(_QWORD *)a2;
        if ( *(_QWORD *)a2 != 0 )
        {
          *(_DWORD *)(v8 + 8) = 0;
          ReleaseSRWLockExclusive((PSRWLOCK)v8);
          *(_QWORD *)a2 = 0;
        }
        v9 = Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::Terminate(
               *((PSRWLOCK *)this + 17),
               false);
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x24B,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\computesystemoperation.cpp",
            (const char *)(unsigned int)v9,
            v12);
        v10 = (RTL_SRWLOCK *)((char *)this + 40);
        AcquireSRWLockExclusive(v10);
        LODWORD(v10[1].Ptr) = GetCurrentThreadId();
        if ( a2 == (Csl::SrwLock::ReleaseOnScopeExit<0> *)&v12 )
        {
          if ( v10 != nullptr )
          {
            LODWORD(v10[1].Ptr) = 0;
            ReleaseSRWLockExclusive(v10);
          }
        }
        else
        {
          v11 = *(_QWORD *)a2;
          if ( *(_QWORD *)a2 != 0 )
          {
            *(_DWORD *)(v11 + 8) = 0;
            ReleaseSRWLockExclusive((PSRWLOCK)v11);
          }
          *(_QWORD *)a2 = v10;
        }
      }
    }
    else
    {
      Csl::CompletionEvent<void>::CompleteInternal(*((RTL_SRWLOCK **)this + 19), 0);
    }
  }
}

// ==================== 0x1800f0e98: Container::Manager::Core::Details::ComputeSystemOperation::CopyTrace(Csl::Path const &) ====================
__int64 __fastcall Container::Manager::Core::Details::ComputeSystemOperation::CopyTrace(
        Container::Manager::Core::Details::ComputeSystemOperation *this,
        const Csl::Path *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rax
  Container::Manager::Hcs::ComputeSystem *v6; // rcx
  unsigned int v7; // edi
  const _GUID *Id; // rax
  int v9; // eax
  __int64 v10; // r8
  const unsigned __int16 *v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r9
  RTL_SRWLOCK *v14; // rcx
  int v15; // eax
  void *v17; // [rsp+20h] [rbp-49h] BYREF
  __m128i *v18; // [rsp+28h] [rbp-41h]
  __m128i v19; // [rsp+30h] [rbp-39h] BYREF
  __m128i *v20; // [rsp+40h] [rbp-29h]
  __m128i *v21; // [rsp+48h] [rbp-21h]
  __m128i v22; // [rsp+50h] [rbp-19h] BYREF
  char v23; // [rsp+60h] [rbp-9h]
  _GUID Binding; // [rsp+68h] [rbp-1h] BYREF
  __m128i v25; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v26; // [rsp+88h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  AcquireSRWLockExclusive((PSRWLOCK)this + 5);
  *((_DWORD *)this + 12) = GetCurrentThreadId();
  if ( *((_DWORD *)this + 16) != 3 )
  {
    v4 = 0x8007139F;
    goto LABEL_21;
  }
  v5 = *((_QWORD *)this + 17);
  v6 = *((Container::Manager::Hcs::ComputeSystem **)this + 25);
  v25 = (__m128i)Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  v26 = 0;
  v7 = *(_DWORD *)(v5 + 320);
  Id = Container::Manager::Hcs::ComputeSystem::GetId(v6, &Binding);
  v9 = Container::Manager::Agent::Client::CmAgentConnection::Initialize(
         (Container::Manager::Agent::Client::CmAgentConnection *)&v25,
         Id,
         v7);
  v4 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F8,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\computesystemoperation.cpp",
      (const char *)(unsigned int)v9,
      (int)v17);
LABEL_5:
    if ( v26 != 0 )
    {
      *(_QWORD *)&Binding.Data1 = v26;
      RpcBindingFree((RPC_BINDING_HANDLE *)&Binding);
    }
    goto LABEL_21;
  }
  v10 = *((_QWORD *)a2 + 1) - *(_QWORD *)a2;
  v11 = *(const unsigned __int16 **)a2;
  v17 = &v19;
  v18 = &v19;
  v19.m128i_i16[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v17,
          v11,
          v10 >> 1) )
  {
    v4 = 0x8007000E;
    v12 = 507;
    v13 = 2147942414LL;
    goto LABEL_9;
  }
  if ( v17 == &v19 )
  {
    v20 = &v22;
    v22 = v19;
    v21 = (__m128i *)((char *)&v22 + 2 * (((char *)v18 - (char *)&v17 - 16) >> 1));
  }
  else
  {
    v20 = (__m128i *)v17;
    v21 = v18;
    v22.m128i_i64[0] = v19.m128i_i64[0];
  }
  v14 = *((RTL_SRWLOCK **)this + 21);
  v17 = &v19;
  v18 = &v19;
  v19.m128i_i16[0] = 0;
  v23 = 1;
  Container::Manager::Core::Details::PolicyManager::IsSystemLoggerConfigured(v14);
  v15 = Container::Manager::Core::Details::CopyLogsFromComputeSystem(
          *((Container::Manager::Hcs::ComputeSystem **)this + 25),
          (Container::Manager::Agent::Client::CmAgentConnection *)&v25);
  v4 = v15;
  if ( v15 < 0 )
  {
    v13 = (unsigned int)v15;
    v12 = 512;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\computesystemoperation.cpp",
      (const char *)v13,
      (int)v17);
    if ( v17 != &v19 )
      operator delete(v17, (const std::nothrow_t *)&std::nothrow);
    goto LABEL_5;
  }
  if ( v17 != &v19 )
    operator delete(v17, (const std::nothrow_t *)&std::nothrow);
  if ( v26 != 0 )
  {
    *(_QWORD *)&Binding.Data1 = v26;
    RpcBindingFree((RPC_BINDING_HANDLE *)&Binding);
  }
  v4 = 0;
LABEL_21:
  *((_DWORD *)this + 12) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
  return v4;
}

// ==================== 0x1800f10f8: Container::Manager::Core::Details::ComputeSystemOperation::CrashComputeSystemLocked(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::ComputeSystemOperation::CrashComputeSystemLocked(
        Container::Manager::Hcs::ComputeSystem **this)
{
  int v2; // eax
  unsigned int v3; // edi
  Csl::Details::AsyncOperationImpl<void> *v4; // rbx
  unsigned int v6; // edx
  Csl::Details::AsyncOperationImpl<void> *v7; // rbx
  int v8; // ebx
  Csl::Details::AsyncOperationImpl<void> *v9; // rdi
  Csl::Details::AsyncOperationImpl<void> *v10; // rbx
  Csl::Details::AsyncOperationImpl<void> *v11[2]; // [rsp+20h] [rbp-20h] BYREF
  utl::_RefCountBase *v12; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  *(__m128i *)v11 = 0;
  v12 = nullptr;
  v2 = Container::Manager::Hcs::ComputeSystem::CrashAsync(*(this + 25), (Csl::AsyncOperation<void> *)v11);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\computesystemoperation.cpp",
      (const char *)(unsigned int)v2,
      (int)v11[0]);
    Csl::AsyncOperation<void>::Cleanup(v11);
    if ( v12 != nullptr )
      utl::_RefCountBase::_DecStrong(v12);
    v4 = v11[0];
    if ( v11[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v11[0]);
      operator delete(v4, (const std::nothrow_t *)0x30);
    }
    return v3;
  }
  *((_BYTE *)this + 61) = 1;
  *(this + 16) = nullptr;
  v6 = 10000 * (*((_DWORD *)*(this + 17) + 56) / 0x32u);
  v7 = v11[1];
  if ( !wil::slim_event_t<1>::wait((Csl::Details::AsyncOperationImpl<void> *)((char *)v11[1] + 4), v6) )
  {
    v8 = -2147023436;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x426,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\computesystemoperation.cpp",
      (const char *)(unsigned int)v8,
      (int)v11[0]);
    Csl::AsyncOperation<void>::Cleanup(v11);
    if ( v12 != nullptr )
      utl::_RefCountBase::_DecStrong(v12);
    v9 = v11[0];
    if ( v11[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v11[0]);
      operator delete(v9, (const std::nothrow_t *)0x30);
    }
    return (unsigned int)v8;
  }
  v8 = *(_DWORD *)v7;
  if ( v8 < 0 )
    goto LABEL_10;
  Csl::AsyncOperation<void>::Cleanup(v11);
  if ( v12 != nullptr )
    utl::_RefCountBase::_DecStrong(v12);
  v10 = v11[0];
  if ( v11[0] != nullptr )
  {
    Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v11[0]);
    operator delete(v10, (const std::nothrow_t *)0x30);
  }
  return 0;
}

// ==================== 0x1800f1d84: Container::Manager::Core::Details::ComputeSystemOperation::OnComputeSystemStateChanged(Container::Manager::Core::Details::ComputeSystemState const &,long) ====================
void __fastcall Container::Manager::Core::Details::ComputeSystemOperation::OnComputeSystemStateChanged(
        Container::Manager::Core::Details::ComputeSystemOperation *this,
        const struct Container::Manager::Core::Details::ComputeSystemState *a2,
        int a3)
{
  char *v3; // rbx
  __int64 v7; // xmm0_8
  __m128i v8; // xmm2
  __m128i v9; // xmm2
  int v10; // eax
  Container::Manager::Hcs::ComputeSystem *v11; // rcx
  int v12; // esi
  int v13; // r8d
  __int64 v14; // rcx
  char *v15; // [rsp+50h] [rbp+8h] BYREF

  v3 = (char *)this + 40;
  AcquireSRWLockExclusive((PSRWLOCK)this + 5);
  *((_DWORD *)v3 + 2) = GetCurrentThreadId();
  v7 = *((_QWORD *)this + 10);
  v8 = *((__m128i *)this + 4);
  v15 = v3;
  *((_OWORD *)this + 4) = *(_OWORD *)a2;
  *((_QWORD *)this + 10) = *((_QWORD *)a2 + 2);
  *((_DWORD *)this + 22) = *((_DWORD *)a2 + 6);
  if ( _mm_cvtsi128_si32(v8) == *(_DWORD *)a2 )
  {
    if ( v8.m128i_i32[1] != *((_DWORD *)a2 + 1) )
      goto LABEL_21;
    if ( v8.m128i_i8[8] != *((_BYTE *)a2 + 8) )
      goto LABEL_21;
    v9 = _mm_srli_si128(v8, 8);
    if ( v9.m128i_i8[1] != *((_BYTE *)a2 + 9)
      || v9.m128i_i32[1] != *((_DWORD *)a2 + 3)
      || (_WORD)v7 != *((_WORD *)a2 + 8) )
    {
      goto LABEL_21;
    }
  }
  v10 = *((_DWORD *)this + 16);
  if ( v10 == 5 )
  {
    v11 = *((Container::Manager::Hcs::ComputeSystem **)this + 25);
    v12 = *(_DWORD *)(*(_QWORD *)v11 + 72LL);
    if ( (*((_DWORD *)this + 14) != 0
       || !Container::Manager::Hcs::ComputeSystem::WasGracefullyShutdown(v11)
       && !Container::Manager::Hcs::ComputeSystem::WasGracefullyShutdownForReboot(*((Container::Manager::Hcs::ComputeSystem **)this
                                                                                  + 25))
       && (v12 != 2
        || !Container::Manager::Hcs::ComputeSystem::WasTerminated(*((Container::Manager::Hcs::ComputeSystem **)this + 25))))
      && *((_BYTE *)this + 61) == 0 )
    {
      WakeConditionVariable((PCONDITION_VARIABLE)this + 15);
      v13 = -2147467260;
      if ( a3 < 0 )
        v13 = a3;
      Container::Manager::Core::Details::ComputeSystemOperation::CompleteOperationLocked(
        this,
        (Csl::SrwLock::ReleaseOnScopeExit<0> *)&v15,
        v13);
      v3 = v15;
    }
  }
  else
  {
    v14 = *((_QWORD *)this + 16);
    if ( v14 != 0 && *(_DWORD *)v14 == v10 )
    {
      LODWORD(v15) = a3;
      BYTE4(v15) = 1;
      *(_QWORD *)(v14 + 4) = v15;
      *((_QWORD *)this + 16) = 0;
      WakeConditionVariable((PCONDITION_VARIABLE)this + 15);
    }
  }
  if ( v3 != nullptr )
  {
LABEL_21:
    *((_DWORD *)v3 + 2) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v3);
  }
}

// ==================== 0x1800f1f60: Container::Manager::Core::Details::ComputeSystemOperation::OnComputeSystemStateChanged(Container::Manager::Core::Details::ComputeSystemState const &,long,void *) ====================
static void __fastcall Container::Manager::Core::Details::ComputeSystemOperation::OnComputeSystemStateChanged(
        const struct Container::Manager::Core::Details::ComputeSystemState *a1,
        int a2,
        Container::Manager::Core::Details::ComputeSystemOperation *this)
{
  Container::Manager::Core::Details::ComputeSystemOperation::OnComputeSystemStateChanged(this, a1, a2);
}

// ==================== 0x1800f1f80: Container::Manager::Core::Details::ComputeSystemOperation::OnComputeSystemStateTransitionFailed(Container::Manager::Core::Details::ComputeSystemState const &,long,void *) ====================
static void __fastcall Container::Manager::Core::Details::ComputeSystemOperation::OnComputeSystemStateTransitionFailed(
        const struct Container::Manager::Core::Details::ComputeSystemState *a1,
        int a2,
        char *a3)
{
  char *v3; // rbx
  int v7; // eax
  __int64 v8; // rcx
  char *v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = a3 + 40;
  AcquireSRWLockExclusive((PSRWLOCK)a3 + 5);
  *((_DWORD *)v3 + 2) = GetCurrentThreadId();
  v7 = *((_DWORD *)a1 + 1);
  v9 = v3;
  if ( *((_DWORD *)a3 + 17) == v7
    && a3[72] == *((_BYTE *)a1 + 8)
    && a3[73] == *((_BYTE *)a1 + 9)
    && *((_DWORD *)a3 + 19) == *((_DWORD *)a1 + 3)
    && a3[80] == *((_BYTE *)a1 + 16)
    && a3[81] == *((_BYTE *)a1 + 17)
    && (v8 = *((_QWORD *)a3 + 16)) != 0 )
  {
    LODWORD(v9) = a2;
    BYTE4(v9) = 1;
    *(_QWORD *)(v8 + 4) = v9;
    *((_QWORD *)a3 + 16) = 0;
    WakeConditionVariable((PCONDITION_VARIABLE)a3 + 15);
  }
  else
  {
    Container::Manager::Core::Details::ComputeSystemOperation::CompleteOperationLocked(
      (Container::Manager::Core::Details::ComputeSystemOperation *)a3,
      (Csl::SrwLock::ReleaseOnScopeExit<0> *)&v9,
      a2);
    v3 = v9;
  }
  if ( v3 != nullptr )
  {
    *((_DWORD *)v3 + 2) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v3);
  }
}

// ==================== 0x1800f2074: Container::Manager::Core::Details::ComputeSystemOperation::OperationThread(void) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall Container::Manager::Core::Details::ComputeSystemOperation::OperationThread(
        Container::Manager::Core::Details::ComputeSystemOperation *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  RTL_SRWLOCK *v5; // rbx
  const _GUID *Id; // rax
  int v7; // eax
  unsigned int v8; // r14d
  Csl::Details::AsyncOperationImpl<void> *v9; // rdi
  unsigned int v11; // r8d
  unsigned int v12; // r15d
  int v13; // eax
  RTL_SRWLOCK *v14; // rcx
  Csl::Details::AsyncOperationImpl<void> *v15; // rdi
  RTL_SRWLOCK *v16; // rcx
  const char *v17; // r9
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // ecx
  int v22; // ecx
  int v23; // eax
  int v24; // eax
  Csl::Details::AsyncOperationImpl<void> *v25; // rdi
  Csl::Details::AsyncOperationImpl<void> *v26; // rdi
  Csl::Details::AsyncOperationImpl<void> *v27; // rdi
  Csl::Details::AsyncOperationImpl<void> *v28; // rdi
  Csl::Details::AsyncOperationImpl<void> *v29; // rdi
  unsigned int v30; // esi
  Csl::Details::AsyncOperationImpl<void> *v31; // rdi
  Csl::Details::AsyncOperationImpl<void> *v32[2]; // [rsp+20h] [rbp-30h] BYREF
  utl::_RefCountBase *v33; // [rsp+30h] [rbp-20h]
  Csl::Details::AsyncOperationImpl<void> *v34[2]; // [rsp+38h] [rbp-18h] BYREF
  utl::_RefCountBase *v35; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  char *v37; // [rsp+80h] [rbp+30h] BYREF
  PSRWLOCK SRWLock; // [rsp+88h] [rbp+38h] BYREF

  v5 = *((RTL_SRWLOCK **)this + 23);
  Id = Container::Manager::Core::ResourceHandle::GetId(
         *((Container::Manager::Core::ResourceHandle **)this + 28),
         a2,
         a3,
         a4);
  Container::Manager::Core::Details::ComputeReaper::WaitForStorageCleanupIfNeeded(v5, Id);
  *(__m128i *)v32 = 0;
  v33 = nullptr;
  v7 = Container::Manager::Core::ResourceHandle::RequestExclusiveAccess(
         *((Container::Manager::Core::ResourceHandle **)this + 28),
         v32);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x27A,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\computesystemoperation.cpp",
      (const char *)(unsigned int)v7,
      (int)v32[0]);
    Csl::AsyncOperation<void>::Cleanup(v32);
    if ( v33 != nullptr )
      utl::_RefCountBase::_DecStrong(v33);
    v9 = v32[0];
    if ( v32[0] == nullptr )
      return v8;
LABEL_5:
    Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v32[0]);
    operator delete(v9, (const std::nothrow_t *)0x30);
    return v8;
  }
  if ( *((_DWORD *)v32[1] + 1) == 0 || (v8 = 0x800705B4, *(_DWORD *)v32[1] == -2147023436) )
  {
    v30 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x285,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\computesystemoperation.cpp",
            (const char *)0x20,
            (unsigned int)v32[0]);
    Csl::AsyncOperation<void>::Cleanup(v32);
    if ( v33 != nullptr )
      utl::_RefCountBase::_DecStrong(v33);
    v31 = v32[0];
    if ( v32[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v32[0]);
      operator delete(v31, (const std::nothrow_t *)0x30);
    }
    return v30;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 5);
    *((_DWORD *)this + 12) = GetCurrentThreadId();
    SRWLock = (PSRWLOCK)((char *)this + 40);
    v11 = *(_DWORD *)(*((_QWORD *)this + 21) + 448LL);
    *((_DWORD *)this + 23) = 3;
    v12 = Container::Manager::Core::Details::ComputeSystemOperation::QueueAndWaitForPhysicalStateTransition(
            this,
            (Csl::SrwLock::ReleaseOnScopeExit<0> *)&SRWLock,
            v11);
    if ( v12 == -2147023436 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)this + 21) + 96LL) & 0x20000) != 0 )
      {
        v13 = Container::Manager::Core::Details::ComputeSystemOperation::CrashComputeSystemLocked((Container::Manager::Hcs::ComputeSystem **)this);
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x29C,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\computesystemoperation.cpp",
            (const char *)(unsigned int)v13,
            (int)v32[0]);
      }
    }
    else if ( (v12 & 0x80000000) == 0 )
    {
      v16 = SRWLock;
      LODWORD(SRWLock[1].Ptr) = 0;
      ReleaseSRWLockExclusive(v16);
      if ( *(_QWORD *)this != 0 )
      {
        v12 = (*(__int64 (__fastcall **)(_QWORD))this)(*((_QWORD *)this + 2));
        if ( (v12 & 0x80000000) != 0 )
        {
          if ( (*(_DWORD *)(*((_QWORD *)this + 21) + 96LL) & 0x20000) != 0 )
          {
            AcquireSRWLockExclusive((PSRWLOCK)this + 5);
            *((_DWORD *)this + 12) = GetCurrentThreadId();
            v18 = Container::Manager::Core::Details::ComputeSystemOperation::CrashComputeSystemLocked((Container::Manager::Hcs::ComputeSystem **)this);
            if ( v18 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x2AD,
                (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\computesystemoperation.cpp",
                (const char *)(unsigned int)v18,
                (int)v32[0]);
            *((_DWORD *)this + 12) = 0;
            ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2B0,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\computesystemoperation.cpp",
            (const char *)v12,
            (int)v32[0]);
          Csl::AsyncOperation<void>::Cleanup(v32);
          if ( v33 != nullptr )
            utl::_RefCountBase::_DecStrong(v33);
          goto LABEL_16;
        }
      }
      if ( *((_QWORD *)this + 1) != 0 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)this + 5);
        *((_DWORD *)this + 12) = GetCurrentThreadId();
        v37 = (char *)this + 40;
        *((_DWORD *)this + 23) = 4;
        if ( *((_BYTE *)this + 116) == 0 )
          *((_BYTE *)this + 116) = 1;
        *((_DWORD *)this + 28) = 0;
        v19 = Container::Manager::Core::Details::ComputeSystemOperation::QueueAndWaitForPhysicalStateTransition(
                this,
                (Csl::SrwLock::ReleaseOnScopeExit<0> *)&v37,
                0xFFFFFFFF);
        v12 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2C1,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\computesystemoperation.cpp",
            (const char *)(unsigned int)v19,
            (int)v32[0]);
          if ( this != (Container::Manager::Core::Details::ComputeSystemOperation *)-40LL )
          {
            *((_DWORD *)this + 12) = 0;
            ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
          }
          Csl::AsyncOperation<void>::Cleanup(v32);
          if ( v33 != nullptr )
            utl::_RefCountBase::_DecStrong(v33);
          goto LABEL_16;
        }
        if ( this != (Container::Manager::Core::Details::ComputeSystemOperation *)-40LL )
        {
          *((_DWORD *)this + 12) = 0;
          ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
        }
        v20 = (*((__int64 (__fastcall **)(_QWORD))this + 1))(*((_QWORD *)this + 2));
        v12 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2C6,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\computesystemoperation.cpp",
            (const char *)(unsigned int)v20,
            (int)v32[0]);
          Csl::AsyncOperation<void>::Cleanup(v32);
          if ( v33 != nullptr )
            utl::_RefCountBase::_DecStrong(v33);
LABEL_16:
          v15 = v32[0];
          if ( v32[0] == nullptr )
            return v12;
LABEL_17:
          Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v32[0]);
          operator delete(v15, (const std::nothrow_t *)0x30);
          return v12;
        }
      }
      v21 = *((_DWORD *)this + 6);
      if ( v21 != 0 )
      {
        v22 = v21 - 1;
        if ( v22 != 0 )
        {
          if ( v22 != 1 )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x2E5,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\computesystemoperation.cpp",
              v17);
          v23 = Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::Terminate(
                  *((PSRWLOCK *)this + 17),
                  false);
          v8 = v23;
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2DD,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\computesystemoperation.cpp",
              (const char *)(unsigned int)v23,
              (int)v32[0]);
            Csl::AsyncOperation<void>::Cleanup(v32);
            if ( v33 != nullptr )
              utl::_RefCountBase::_DecStrong(v33);
            goto LABEL_67;
          }
        }
        else
        {
          *(__m128i *)v34 = 0;
          v35 = nullptr;
          v24 = Container::Manager::Hcs::ComputeSystem::ShutdownAsync(
                  *((Container::Manager::Hcs::ComputeSystem **)this + 25),
                  (Csl::AsyncOperation<void> *)v34);
          v12 = v24;
          if ( v24 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2D4,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\computesystemoperation.cpp",
              (const char *)(unsigned int)v24,
              (int)v32[0]);
            Csl::AsyncOperation<void>::Cleanup(v34);
            if ( v35 != nullptr )
              utl::_RefCountBase::_DecStrong(v35);
            v25 = v34[0];
            if ( v34[0] != nullptr )
            {
              Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v34[0]);
              operator delete(v25, (const std::nothrow_t *)0x30);
            }
            Csl::AsyncOperation<void>::Cleanup(v32);
            if ( v33 != nullptr )
              utl::_RefCountBase::_DecStrong(v33);
            v15 = v32[0];
            if ( v32[0] == nullptr )
              return v12;
            goto LABEL_17;
          }
          v26 = v34[1];
          if ( !wil::slim_event_t<1>::wait((Csl::Details::AsyncOperationImpl<void> *)((char *)v34[1] + 4), 0x927C0u)
            || (v8 = *(_DWORD *)v26, *(int *)v26 < 0) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2D6,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\computesystemoperation.cpp",
              (const char *)v8,
              (int)v32[0]);
            Csl::AsyncOperation<void>::Cleanup(v34);
            if ( v35 != nullptr )
              utl::_RefCountBase::_DecStrong(v35);
            v27 = v34[0];
            if ( v34[0] != nullptr )
            {
              Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v34[0]);
              operator delete(v27, (const std::nothrow_t *)0x30);
            }
            Csl::AsyncOperation<void>::Cleanup(v32);
            if ( v33 != nullptr )
              utl::_RefCountBase::_DecStrong(v33);
LABEL_67:
            v9 = v32[0];
            if ( v32[0] == nullptr )
              return v8;
            goto LABEL_5;
          }
          Csl::AsyncOperation<void>::Cleanup(v34);
          if ( v35 != nullptr )
            utl::_RefCountBase::_DecStrong(v35);
          v28 = v34[0];
          if ( v34[0] != nullptr )
          {
            Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v34[0]);
            operator delete(v28, (const std::nothrow_t *)0x30);
          }
        }
      }
      Csl::AsyncOperation<void>::Cleanup(v32);
      if ( v33 != nullptr )
        utl::_RefCountBase::_DecStrong(v33);
      v29 = v32[0];
      if ( v32[0] != nullptr )
      {
        Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v32[0]);
        operator delete(v29, (const std::nothrow_t *)0x30);
      }
      return 0;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\computesystemoperation.cpp",
      (const char *)v12,
      (int)v32[0]);
    v14 = SRWLock;
    LODWORD(SRWLock[1].Ptr) = 0;
    ReleaseSRWLockExclusive(v14);
    Csl::AsyncOperation<void>::Cleanup(v32);
    if ( v33 != nullptr )
      utl::_RefCountBase::_DecStrong(v33);
    goto LABEL_16;
  }
}

// ==================== 0x1800f26c0: Container::Manager::Core::Details::ComputeSystemOperation::OperationThread(_TP_CALLBACK_INSTANCE *,void *,_TP_WORK *) ====================
void __fastcall Container::Manager::Core::Details::ComputeSystemOperation::OperationThread(
        PTP_CALLBACK_INSTANCE Instance,
        RTL_SRWLOCK *Context,
        PTP_WORK Work)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  int v7; // edi
  DWORD CurrentThreadId; // eax
  RTL_SRWLOCK *v9; // rcx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+38h] [rbp+10h] BYREF

  if ( !CallbackMayRunLong(Instance) )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2F5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\computesystemoperation.cpp",
      (const char *)0x8007000ELL,
      v10);
  v7 = Container::Manager::Core::Details::ComputeSystemOperation::OperationThread(
         (Container::Manager::Core::Details::ComputeSystemOperation *)Context,
         v4,
         v5,
         v6);
  AcquireSRWLockExclusive(Context + 5);
  CurrentThreadId = GetCurrentThreadId();
  SRWLock = Context + 5;
  LODWORD(Context[6].Ptr) = CurrentThreadId;
  Container::Manager::Core::Details::ComputeSystemOperation::CompleteOperationLocked(
    (Container::Manager::Core::Details::ComputeSystemOperation *)Context,
    (Csl::SrwLock::ReleaseOnScopeExit<0> *)&SRWLock,
    v7);
  v9 = SRWLock;
  if ( SRWLock != nullptr )
  {
    LODWORD(SRWLock[1].Ptr) = 0;
    ReleaseSRWLockExclusive(v9);
  }
}

// ==================== 0x1800f2770: Container::Manager::Core::Details::ComputeSystemOperation::QueueAndWaitForPhysicalStateTransition(Csl::SrwLock::ReleaseOnScopeExit<0> &,ulong) ====================
unsigned int __fastcall Container::Manager::Core::Details::ComputeSystemOperation::QueueAndWaitForPhysicalStateTransition(
        Container::Manager::Core::Details::ComputeSystemOperation *this,
        PSRWLOCK *a2,
        DWORD a3)
{
  BOOL v6; // ebx
  unsigned int v7; // ebx
  __int64 v8; // rdx
  unsigned int v10; // [rsp+20h] [rbp-38h] BYREF
  char *v11; // [rsp+24h] [rbp-34h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v10 = *((_DWORD *)this + 23);
  v11 = nullptr;
  *((_QWORD *)this + 16) = &v10;
  Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::SetDesiredState(*((PSRWLOCK *)this + 17));
  while ( BYTE4(v11) == 0 )
  {
    if ( *((_DWORD *)this + 16) == 5 || *((_DWORD *)this + 14) != 0 )
    {
      *((_QWORD *)this + 16) = 0;
      v7 = 0x80004004;
      v8 = 828;
      goto LABEL_8;
    }
    LODWORD((*a2)[1].Ptr) = 0;
    v6 = SleepConditionVariableSRW((PCONDITION_VARIABLE)this + 15, *a2, a3, 0);
    LODWORD((*a2)[1].Ptr) = GetCurrentThreadId();
    if ( !v6 )
    {
      *((_QWORD *)this + 16) = 0;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x344,
               (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\computesystemoperation.cpp",
               (const char *)0x5B4,
               v10);
    }
  }
  v7 = (unsigned int)v11;
  if ( (int)v11 < 0 )
  {
    v8 = 813;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\computesystemoperation.cpp",
      (const char *)v7,
      v10);
    return v7;
  }
  return 0;
}

// ==================== 0x1800f2894: Container::Manager::Core::Details::ComputeSystemOperation::SetPriority(Container::Manager::Core::Details::ComputeSystemOperationPriority) ====================
void __fastcall Container::Manager::Core::Details::ComputeSystemOperation::SetPriority(
        Container::Manager::Core::Details::ComputeSystemOperation *this,
        enum Container::Manager::Core::Details::ComputeSystemOperationPriority a2,
        __int64 a3,
        const char *a4)
{
  bool v5; // zf
  __int128 v6; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *((_QWORD *)this + 18) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1B5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\computesystemoperation.cpp",
      a4);
  LODWORD(v6) = 0;
  WORD2(v6) = 0;
  DWORD2(v6) = 5;
  WORD6(v6) = 8;
  if ( a2 != 0 )
  {
    if ( a2 != 1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x1C7,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\computesystemoperation.cpp",
        a4);
  }
  else
  {
    WORD2(v6) = 5140;
    LODWORD(v6) = 36;
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 5);
  *((_DWORD *)this + 12) = GetCurrentThreadId();
  v5 = *((_DWORD *)this + 23) == 0;
  *((_OWORD *)this + 6) = v6;
  if ( !v5 )
    Container::Manager::Core::Details::ComputeSystemStateTransitionEngine::SetDesiredState(*((PSRWLOCK *)this + 17));
  *((_DWORD *)this + 12) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
}

// ==================== 0x1800f2980: Container::Manager::Core::Details::ComputeSystemOperation::Start(Csl::AsyncOperation<void> &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::ComputeSystemOperation::Start(
        Container::Manager::Core::Details::ComputeSystemOperation *this,
        Csl::Details::AsyncOperationImpl<void> **a2)
{
  __int64 v4; // rbx
  const WCHAR *v5; // rcx
  HANDLE FileW; // rax
  const char *v7; // r9
  __int64 v8; // rdx
  const WCHAR *v10; // rcx
  HANDLE v11; // rax
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // esi
  Csl::Details::AsyncOperationImpl<void> *v15; // rbx
  Csl::Details::AsyncOperationImpl<void> *v16; // rbx
  DWORD dwCreationDisposition; // [rsp+20h] [rbp-50h]
  _QWORD v18[2]; // [rsp+40h] [rbp-30h] BYREF
  Csl::Details::AsyncOperationImpl<void> *v19[2]; // [rsp+50h] [rbp-20h] BYREF
  utl::_RefCountBase *v20; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v4 = *((_QWORD *)this + 17);
  if ( *(_BYTE *)(v4 + 1208) == 0 )
    __int2c();
  v5 = *(const WCHAR **)(v4 + 800);
  if ( *(const WCHAR **)(v4 + 808) != v5 )
  {
    FileW = CreateFileW(v5, 0, 0, nullptr, 2u, 0x80u, nullptr);
    if ( FileW == (HANDLE)-1LL )
    {
      v8 = 316;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v8,
               (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\computesystemoperation.cpp",
               v7);
    }
    if ( FileW != nullptr )
      CloseHandle(FileW);
  }
  v10 = *(const WCHAR **)(v4 + 832);
  if ( *(const WCHAR **)(v4 + 840) != v10 )
  {
    v11 = CreateFileW(v10, 0, 0, nullptr, 2u, 0x80u, nullptr);
    if ( v11 == (HANDLE)-1LL )
    {
      v8 = 330;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v8,
               (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\computesystemoperation.cpp",
               v7);
    }
    if ( v11 != nullptr )
      CloseHandle(v11);
  }
  *(__m128i *)v19 = 0;
  v20 = nullptr;
  v12 = *((_QWORD *)this + 20);
  v18[0] = *((_QWORD *)this + 19);
  v18[1] = v12;
  if ( v12 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
  v13 = Csl::AsyncOperation<void>::Initialize(v19, v18);
  v14 = v13;
  if ( v13 >= 0 )
  {
    *((_BYTE *)this + 32) = 1;
    SubmitThreadpoolWork(*((PTP_WORK *)this + 18));
    Csl::AsyncOperation<void>::operator=(a2, v19);
    Csl::AsyncOperation<void>::Cleanup(v19);
    if ( v20 != nullptr )
      utl::_RefCountBase::_DecStrong(v20);
    v16 = v19[0];
    if ( v19[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v19[0]);
      operator delete(v16, (const std::nothrow_t *)0x30);
    }
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x150,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\computesystemoperation.cpp",
      (const char *)(unsigned int)v13,
      dwCreationDisposition);
    Csl::AsyncOperation<void>::Cleanup(v19);
    if ( v20 != nullptr )
      utl::_RefCountBase::_DecStrong(v20);
    v15 = v19[0];
    if ( v19[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v19[0]);
      operator delete(v15, (const std::nothrow_t *)0x30);
    }
    return v14;
  }
}

