// Binary: CmService.dll
// Group:  Container/Manager/Core_ContainerHandle.c
// Functions: 4

// ==================== 0x18004a680: Container::Manager::Core::ContainerHandle::~ContainerHandle(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::ContainerHandle::~ContainerHandle(
        Container::Manager::Core::ContainerHandle *this)
{
  Container::Manager::Core::Details::ContainerObject *v2; // rcx
  utl::_RefCountBase *v3; // rcx
  utl::_RefCountBase *v4; // rcx

  v2 = *((Container::Manager::Core::Details::ContainerObject **)this + 1);
  if ( v2 != nullptr )
  {
    Container::Manager::Core::Details::ContainerObject::RemoveHandle(v2, this);
    if ( *((_DWORD *)this + 14) == 1 )
      Container::Manager::Core::Details::ContainerObject::TeardownContainer(*((Container::Manager::Core::Details::ContainerObject **)this
                                                                            + 1));
    *((_QWORD *)this + 1) = 0;
    v3 = *((utl::_RefCountBase **)this + 2);
    *((_QWORD *)this + 2) = 0;
    if ( v3 != nullptr )
      utl::_RefCountBase::_DecStrong(v3);
  }
  v4 = *((utl::_RefCountBase **)this + 2);
  if ( v4 != nullptr )
    utl::_RefCountBase::_DecStrong(v4);
}

// ==================== 0x18004ac58: Container::Manager::Core::ContainerHandle::EnableNotifications(Csl::NotificationPublisher<_CMS_CONTAINER_NOTIFICATION,2>) ====================
__int64 __fastcall Container::Manager::Core::ContainerHandle::EnableNotifications(
        Container::Manager::Core::ContainerHandle *this,
        _QWORD *a2)
{
  __int64 v2; // rsi
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 1);
  AcquireSRWLockExclusive((PSRWLOCK)(v2 + 456));
  *(_DWORD *)(v2 + 464) = GetCurrentThreadId();
  if ( *((_BYTE *)this + 24) != 0 )
  {
    v5 = 0x8000000D;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x70,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\handle.cpp",
      (const char *)0x8000000DLL,
      v7);
  }
  else
  {
    *((_BYTE *)this + 24) = 1;
    if ( (_QWORD *)((char *)this + 32) != a2 )
    {
      if ( *(_DWORD *)a2 == 1 )
      {
        *((_QWORD *)this + 5) = a2[1];
        a2[1] = 0;
      }
      else if ( *(_DWORD *)a2 == 2 )
      {
        *((_QWORD *)this + 6) = a2[2];
        a2[2] = 0;
      }
      *((_DWORD *)this + 8) = *(_DWORD *)a2;
      *(_DWORD *)a2 = 0;
    }
    if ( *((_BYTE *)this + 68) != 0 )
      Container::Manager::Core::ContainerHandle::NotifyClient(
        this,
        (Container::Manager::Core::ContainerHandle *)((char *)this + 60));
    if ( *((_BYTE *)this + 80) != 0 )
      Container::Manager::Core::ContainerHandle::NotifyClient(
        this,
        (Container::Manager::Core::ContainerHandle *)((char *)this + 72));
    v5 = 0;
  }
  *(_DWORD *)(v2 + 464) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)(v2 + 456));
  return v5;
}

// ==================== 0x18004b11c: Container::Manager::Core::ContainerHandle::GetContainerType(void) ====================
__int64 __fastcall Container::Manager::Core::ContainerHandle::GetContainerType(
        Container::Manager::Core::ContainerHandle *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v4; // ecx
  int v5; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(_DWORD *)(*((_QWORD *)this + 1) + 88LL);
  if ( v4 == 0 )
    goto LABEL_6;
  v5 = v4 - 1;
  if ( v5 != 0 )
  {
    if ( v5 == 1 )
      return 2;
LABEL_6:
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2F3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\Container.h",
      a4);
  }
  return 1;
}

// ==================== 0x18004b354: Container::Manager::Core::ContainerHandle::NotifyClient(_CMS_CONTAINER_NOTIFICATION const &) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::ContainerHandle::NotifyClient(
        Container::Manager::Core::ContainerHandle *this,
        const struct _CMS_CONTAINER_NOTIFICATION *a2,
        bool a3)
{
  const _GUID *v5; // rbx
  __int64 v6; // rbx
  RTL_SRWLOCK *v7; // rcx
  __int64 v8; // rdi
  RTL_SRWLOCK *v9; // rbx
  __int64 v10; // rax
  _QWORD v11[42]; // [rsp+20h] [rbp-178h] BYREF

  if ( *((_BYTE *)this + 24) != 0 )
  {
    v5 = *((const _GUID **)this + 1);
    wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v11,
      "ContainerNotification",
      a3);
    v11[0] = &CmTraceProvider::ContainerNotification::`vftable';
    CmTraceProvider::ContainerNotification::StartActivity(
      (CmTraceProvider::ContainerNotification *)v11,
      v5,
      *(_CMS_CLIENT_ID *)this,
      *(_DWORD *)a2);
    if ( *((_DWORD *)this + 8) == 1 )
    {
      v8 = *((_QWORD *)this + 5);
      Csl::BlockingBoundedQueue<_CMS_ACTIVITY_NOTIFICATION,2>::Enqueue(
        (PCONDITION_VARIABLE)(*(_QWORD *)(v8 + 8) + 24LL),
        *(void **)a2);
      v9 = (RTL_SRWLOCK *)(*(_QWORD *)(v8 + 8) + 16LL);
      AcquireSRWLockExclusive(v9);
      v10 = *(_QWORD *)(v8 + 8);
      if ( *(_BYTE *)(v10 + 112) == 0 && *(_BYTE *)(v10 + 104) == 0 )
      {
        *(_BYTE *)(v10 + 104) = 1;
        SubmitThreadpoolWork(*(PTP_WORK *)v8);
      }
      if ( v9 == nullptr )
        goto LABEL_14;
      v7 = v9;
    }
    else
    {
      if ( *((_DWORD *)this + 8) != 2 )
        goto LABEL_14;
      v6 = *((_QWORD *)this + 6);
      Csl::BlockingBoundedQueue<_CMS_ACTIVITY_NOTIFICATION,2>::Enqueue((PCONDITION_VARIABLE)v6, *(void **)a2);
      AcquireSRWLockExclusive((PSRWLOCK)(v6 + 80));
      if ( *(_BYTE *)(v6 + 104) == 0 )
      {
        *(_BYTE *)(v6 + 104) = 1;
        SubmitThreadpoolWork(*(PTP_WORK *)(v6 + 96));
      }
      if ( v6 == -80 )
        goto LABEL_14;
      v7 = (RTL_SRWLOCK *)(v6 + 80);
    }
    ReleaseSRWLockExclusive(v7);
LABEL_14:
    wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v11,
      0);
    v11[0] = &CmTraceProvider::ContainerNotification::`vftable';
    wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v11);
    wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v11);
  }
}

