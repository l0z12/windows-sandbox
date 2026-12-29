// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_ShutdownManager_ShutdownOperation.c
// Functions: 1

// ==================== 0x180071d7c: Container::Manager::Core::Details::ShutdownManager::ShutdownOperation::~ShutdownOperation(void) ====================
void __fastcall Container::Manager::Core::Details::ShutdownManager::ShutdownOperation::~ShutdownOperation(
        Container::Manager::Core::Details::ShutdownManager::ShutdownOperation *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct _TP_TIMER *v4; // rsi
  DWORD LastError; // ebx
  Container::Manager::Core::Details::InProcClientActivity *v7; // rcx
  Container::Manager::Core::Details::InProcClientActivity *v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rbx
  RTL_SRWLOCK *v11; // rsi
  DWORD CurrentThreadId; // eax
  Container::Manager::Core::Details::InProcClientContainerHandle *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  struct _TP_TIMER *v17; // rcx
  Container::Manager::Core::Details::InProcClientActivity *v18; // rbx
  Container::Manager::Core::Details::InProcClientContainerHandle *v19; // rbx

  v4 = *((struct _TP_TIMER **)this + 3);
  if ( v4 != nullptr )
  {
    LastError = GetLastError();
    CloseThreadpoolTimer(v4);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 3) = 0;
  v7 = *((Container::Manager::Core::Details::InProcClientActivity **)this + 2);
  if ( v7 != nullptr )
  {
    Container::Manager::Core::Details::InProcClientActivity::DisableAndWaitForNotificationCallback(v7);
    v8 = *((Container::Manager::Core::Details::InProcClientActivity **)this + 2);
    *((_QWORD *)this + 2) = 0;
    if ( v8 != nullptr )
    {
      Container::Manager::Core::Details::InProcClientActivity::~InProcClientActivity(v8);
      operator delete(v8, (const std::nothrow_t *)0x18);
    }
  }
  v9 = *((_QWORD *)this + 1);
  if ( v9 != 0 )
  {
    v10 = *(_QWORD *)(v9 + 32);
    if ( v10 != 0 )
    {
      v11 = (RTL_SRWLOCK *)(*(_QWORD *)(v10 + 8) + 16LL);
      AcquireSRWLockExclusive(v11);
      *(_BYTE *)(*(_QWORD *)(v10 + 8) + 112LL) = 1;
      if ( v11 != nullptr )
        ReleaseSRWLockExclusive(v11);
      CurrentThreadId = GetCurrentThreadId();
      a2 = *(_QWORD *)(v10 + 8);
      if ( *(_DWORD *)(a2 + 108) != CurrentThreadId )
        WaitForThreadpoolWorkCallbacks(*(PTP_WORK *)v10, true);
    }
    v13 = *((Container::Manager::Core::Details::InProcClientContainerHandle **)this + 1);
    *((_QWORD *)this + 1) = 0;
    if ( v13 != nullptr )
    {
      Container::Manager::Core::Details::InProcClientContainerHandle::~InProcClientContainerHandle(v13, a2, a3, a4);
      operator delete(v13, (const std::nothrow_t *)0x28);
    }
  }
  *((_QWORD *)this + 5) = &CmTraceProvider::ContainerShutdownOperation::`vftable';
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((Container::Manager::Core::Details::ShutdownManager::ShutdownOperation *)((char *)this + 40));
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((Container::Manager::Core::Details::ShutdownManager::ShutdownOperation *)((char *)this + 40));
  v17 = *((struct _TP_TIMER **)this + 3);
  if ( v17 != nullptr )
    CloseThreadpoolTimer(v17);
  v18 = *((Container::Manager::Core::Details::InProcClientActivity **)this + 2);
  *((_QWORD *)this + 2) = 0;
  if ( v18 != nullptr )
  {
    Container::Manager::Core::Details::InProcClientActivity::~InProcClientActivity(v18);
    operator delete(v18, (const std::nothrow_t *)0x18);
  }
  v19 = *((Container::Manager::Core::Details::InProcClientContainerHandle **)this + 1);
  *((_QWORD *)this + 1) = 0;
  if ( v19 != nullptr )
  {
    Container::Manager::Core::Details::InProcClientContainerHandle::~InProcClientContainerHandle(v19, v14, v15, v16);
    operator delete(v19, (const std::nothrow_t *)0x28);
  }
}

