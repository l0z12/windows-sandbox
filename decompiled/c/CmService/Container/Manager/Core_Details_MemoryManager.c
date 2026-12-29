// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_MemoryManager.c
// Functions: 24

// ==================== 0x18007904c: Container::Manager::Core::Details::MemoryManager::~MemoryManager(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::MemoryManager::~MemoryManager(
        Container::Manager::Core::Details::MemoryManager *this)
{
  Container::Manager::Core::Details::MemoryManager *v1; // rdi
  HANDLE *v2; // rbx
  __int64 v3; // rsi
  DWORD LastError; // ebx
  __int64 v5; // rcx
  utl::_RefCountBase *v6; // rcx

  v1 = this;
  if ( *((_QWORD *)this + 2) != 0 )
  {
    v3 = *((_QWORD *)this + 12);
    if ( v3 != 0 )
    {
      LastError = GetLastError();
      RtlUnsubscribeWnfStateChangeNotification(v3);
      SetLastError(LastError);
    }
    *((_QWORD *)v1 + 12) = 0;
    v2 = (HANDLE *)((char *)v1 + 72);
    if ( ((*((_QWORD *)v1 + 9) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      *((_BYTE *)v1 + 48) = 1;
      *((_DWORD *)v1 + 20) = 1;
      WakeByAddressSingle((char *)v1 + 80);
      WakeConditionVariable((PCONDITION_VARIABLE)v1 + 16);
      WaitForSingleObject(*v2, 0xFFFFFFFF);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (Container::Manager::Core::Details::MemoryManager *)((char *)v1 + 72),
        nullptr);
    }
    this = v1;
  }
  else
  {
    v2 = (HANDLE *)((char *)this + 72);
  }
  v5 = *((_QWORD *)this + 12);
  if ( v5 != 0 )
    RtlUnsubscribeWnfStateChangeNotification(v5);
  if ( (char *)*v2 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(*v2);
  v6 = *((utl::_RefCountBase **)v1 + 3);
  if ( v6 != nullptr )
    utl::_RefCountBase::_DecStrong(v6);
}

// ==================== 0x180079160: Container::Manager::Core::Details::MemoryManager::CheckRemediationActionsAndSignalRemediationThread(void) ====================
void __fastcall Container::Manager::Core::Details::MemoryManager::CheckRemediationActionsAndSignalRemediationThread(
        Container::Manager::Core::Details::MemoryManager *this)
{
  unsigned __int64 v1; // rdx
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // rdx
  unsigned int v6; // ecx
  int v7; // r8d

  v1 = (unsigned __int64)this + 56;
  v3 = *((_QWORD *)this + 8);
  v4 = *((_QWORD *)this + 7);
  if ( (v3 & 1) != 0 )
  {
    if ( v4 == 0 )
      return;
    v4 ^= v1;
  }
  if ( v4 != 0 )
  {
    if ( (v3 & 1) != 0 )
      v5 = v3 == 1 ? 0LL : v3 ^ (v1 | 1);
    else
      v5 = v3;
    if ( (_BitScanForward(&v6, *(_DWORD *)(v5 + 44)), v7 = 1 << v6, *((_BYTE *)this + 49) == 0)
      && (v7 == 1 || v7 == 2 || v7 == 4 || (v7 == 8 || v7 == 16) && *((int *)this + 27) >= 2)
      || *(_BYTE *)(v5 + 96) != 0 && (v7 != 16 || *(_QWORD *)(v5 + 128) < *(_QWORD *)(v5 + 88)) )
    {
      *((_DWORD *)this + 20) = 1;
      WakeByAddressSingle((char *)this + 80);
    }
  }
}

// ==================== 0x180079224: Container::Manager::Core::Details::MemoryManager::CheckUpdateRemediationThreadPriority(void) ====================
void __fastcall Container::Manager::Core::Details::MemoryManager::CheckUpdateRemediationThreadPriority(
        Container::Manager::Core::Details::MemoryManager *this)
{
  __int64 v1; // rax
  int v2; // edx
  _DWORD *v3; // r8
  void *v4; // rcx

  v1 = *((int *)this + 27);
  v2 = *((_DWORD *)this + 22);
  if ( Container::Manager::Core::Details::MemoryManager::s_memoryUsageToRemediationThreadPriorityTable[v1] > v2 )
    v2 = Container::Manager::Core::Details::MemoryManager::s_memoryUsageToRemediationThreadPriorityTable[v1];
  v3 = (_DWORD *)((char *)this + 84);
  if ( *((_DWORD *)this + 21) != v2 )
  {
    v4 = *((void **)this + 9);
    *v3 = v2;
    NtSetInformationThread(v4, ThreadActualBasePriority, v3, 4u);
  }
}

// ==================== 0x180079270: Container::Manager::Core::Details::MemoryManager::CheckWaitMemoryCompressionEnabled(bool &) ====================
static __int64 __fastcall Container::Manager::Core::Details::MemoryManager::CheckWaitMemoryCompressionEnabled(bool *a1)
{
  SC_HANDLE v2; // rax
  const char *v3; // r9
  SC_HANDLE v4; // rdi
  SC_HANDLE v5; // rax
  const char *v6; // r9
  SC_HANDLE v7; // rbx
  const char *v8; // r9
  int v9; // eax
  unsigned int LastError; // esi
  unsigned int v11; // esi
  __int64 v12; // rdx
  __int64 v13; // r9
  unsigned int v14; // r14d
  unsigned int v16; // [rsp+20h] [rbp-50h] BYREF
  struct _SERVICE_STATUS ServiceStatus; // [rsp+28h] [rbp-48h] BYREF
  _DWORD v18[2]; // [rsp+48h] [rbp-28h] BYREF
  __m128i v19; // [rsp+50h] [rbp-20h]
  __int64 v20; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v2 = OpenSCManagerW(nullptr, nullptr, 1u);
  v4 = v2;
  if ( v2 == nullptr )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x129,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\memorymanager.cpp",
             v3);
  v5 = OpenServiceW(v2, L"sysmain", 0x14u);
  v7 = v5;
  if ( v5 == nullptr )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x12F,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\memorymanager.cpp",
                  v6);
LABEL_25:
    CloseServiceHandle(v4);
    return LastError;
  }
  if ( !StartServiceW(v5, 0, nullptr) && GetLastError() != 1056 )
  {
    v9 = wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x136,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\memorymanager.cpp",
           v8);
LABEL_6:
    LastError = v9;
    CloseServiceHandle(v7);
    goto LABEL_25;
  }
  v11 = 0;
  while ( 1 )
  {
    memset(&ServiceStatus, 0, sizeof(ServiceStatus));
    if ( QueryServiceStatus(v7, &ServiceStatus) )
      break;
LABEL_11:
    Sleep(0x64u);
    if ( ++v11 >= 0x12C )
    {
LABEL_12:
      v12 = 357;
LABEL_13:
      v13 = 1077;
      goto LABEL_14;
    }
  }
  if ( ServiceStatus.dwCurrentState != 4 )
  {
    if ( ServiceStatus.dwCurrentState != 2 )
      goto LABEL_12;
    goto LABEL_11;
  }
  v20 = 0;
  v19 = 0;
  v18[0] = 1;
  v14 = 1077;
  v18[1] = 75497476;
  v16 = 32;
  while ( v11 < 0x12C )
  {
    v14 = PfRpcSendCommand(v18, &v16);
    if ( v14 != 1008 )
      goto LABEL_21;
    Sleep(0x64u);
    ++v11;
  }
  if ( v11 == 300 )
  {
    v12 = 386;
    goto LABEL_13;
  }
LABEL_21:
  if ( v14 != 0 )
  {
    v13 = v14;
    v12 = 390;
LABEL_14:
    v9 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v12,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\memorymanager.cpp",
           (const char *)v13,
           v16);
    goto LABEL_6;
  }
  *a1 = (_DWORD)v20 != 0;
  CloseServiceHandle(v7);
  CloseServiceHandle(v4);
  return 0;
}

// ==================== 0x1800794c0: Container::Manager::Core::Details::MemoryManager::CompareContainerMemoryContexts(Container::Manager::Core::Details::ContainerMemoryContext const &,Container::Manager::Core::Details::ContainerMemoryContext const &) ====================
static __int64 __fastcall Container::Manager::Core::Details::MemoryManager::CompareContainerMemoryContexts(
        const Container::Manager::Core::Details::ContainerMemoryContext *a1,
        const Container::Manager::Core::Details::ContainerMemoryContext *a2)
{
  const Container::Manager::Core::Details::ContainerMemoryContext *v2; // rsi
  unsigned int v3; // ebx
  unsigned int v5; // ebp
  unsigned int v6; // ecx
  unsigned int v7; // edx
  char v8; // cl
  char v9; // al
  bool v10; // zf
  enum Container::Manager::Core::Details::MemoryManager::ContainerSuspendRecency ContainerSuspendRecency; // r14d
  enum Container::Manager::Core::Details::MemoryManager::ContainerSuspendRecency v13; // eax
  unsigned __int64 v14; // rax
  bool v15; // cf
  bool v16; // cc
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax

  v2 = a1;
  v3 = 0;
  _BitScanForward((unsigned int *)&a1, *((_DWORD *)a1 + 11));
  v5 = 1 << (char)a1;
  _BitScanForward(&v6, *((_DWORD *)a2 + 11));
  v7 = 1 << v6;
  if ( *((_BYTE *)v2 + 96) != 0 )
  {
    if ( v5 != 16 || (v8 = 0, *((_QWORD *)v2 + 16) < *((_QWORD *)v2 + 11)) )
      v8 = 1;
  }
  else
  {
    v8 = 0;
  }
  if ( *((_BYTE *)a2 + 96) != 0 )
  {
    if ( v7 != 16 || (v9 = 0, *((_QWORD *)a2 + 16) < *((_QWORD *)a2 + 11)) )
      v9 = 1;
  }
  else
  {
    v9 = 0;
  }
  if ( v8 != v9 )
  {
    v10 = v8 == 0;
    goto LABEL_13;
  }
  if ( v5 < v7 )
    return 0xFFFFFFFFLL;
  if ( v5 > v7 )
    return 1;
  ContainerSuspendRecency = Container::Manager::Core::Details::MemoryManager::GetContainerSuspendRecency(v2);
  v13 = Container::Manager::Core::Details::MemoryManager::GetContainerSuspendRecency(a2);
  if ( ContainerSuspendRecency < v13 )
    return 0xFFFFFFFFLL;
  if ( ContainerSuspendRecency > v13 )
    return 1;
  if ( ((*((_DWORD *)v2 + 10) & 8) != 0) != ((*((_DWORD *)a2 + 10) & 8) != 0) )
  {
    v10 = (*((_DWORD *)a2 + 10) & 8) == 0;
LABEL_13:
    if ( v10 )
      return 1;
    return 0xFFFFFFFFLL;
  }
  if ( v5 == 8 )
  {
    v14 = *((_QWORD *)a2 + 14);
    v15 = *((_QWORD *)v2 + 14) < v14;
    v16 = *((_QWORD *)v2 + 14) <= v14;
  }
  else
  {
    if ( v5 != 16 )
      goto LABEL_27;
    v17 = *((_QWORD *)v2 + 16);
    v15 = v17 < *((_QWORD *)a2 + 16);
    v16 = v17 <= *((_QWORD *)a2 + 16);
  }
  if ( v15 )
    return 0xFFFFFFFFLL;
  if ( !v16 )
    return 1;
LABEL_27:
  v18 = *((_QWORD *)a2 + 8);
  if ( *((_QWORD *)v2 + 8) >= v18 )
  {
    LOBYTE(v3) = *((_QWORD *)v2 + 8) > v18;
    return v3;
  }
  return 0xFFFFFFFFLL;
}

// ==================== 0x1800796c0: Container::Manager::Core::Details::MemoryManager::GetCompressionStoreSize(Container::Manager::Core::Details::ContainerMemoryContext const &,unsigned __int64 &) ====================
__int64 __fastcall Container::Manager::Core::Details::MemoryManager::GetCompressionStoreSize(
        Container::Manager::Core::Details::MemoryManager *this,
        const Container::Manager::Core::Details::ContainerMemoryContext *a2,
        unsigned __int64 *a3)
{
  ULONG v3; // eax
  void *v4; // rdi
  _DWORD *v5; // rsi
  ULONG v9; // r14d
  _DWORD *v10; // rax
  const std::nothrow_t *v11; // rdx
  _DWORD *v12; // rbx
  NTSTATUS v13; // eax
  const std::nothrow_t *v14; // rdx
  unsigned int v15; // edi
  int v16; // eax
  __int64 v17; // r8
  int SystemInformation[3]; // [rsp+20h] [rbp-20h] BYREF
  __m128i v20; // [rsp+2Ch] [rbp-14h]
  int v21; // [rsp+3Ch] [rbp-4h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  ULONG ReturnLength; // [rsp+88h] [rbp+48h] BYREF

  v21 = 0;
  v3 = 12304;
  SystemInformation[0] = 45;
  v4 = nullptr;
  ReturnLength = 12304;
  v20 = 0;
  v5 = nullptr;
  SystemInformation[1] = 1802856515;
  SystemInformation[2] = 8;
  while ( 1 )
  {
    v9 = v3;
    v10 = operator new[](v3, (const std::nothrow_t *)&std::nothrow);
    v12 = v10;
    if ( v10 != nullptr )
    {
      memset_0(v10, 0, v9);
    }
    else
    {
      v12 = nullptr;
      v4 = v5;
    }
    if ( v4 != nullptr )
      operator delete(v4, v11);
    if ( v12 == nullptr )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCC4,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\memorymanager.cpp",
        (const char *)0x8007000ELL,
        SystemInformation[0]);
      return 2147942414LL;
    }
    *v12 = 8;
    v12[1] = 2;
    *(__int64 *)((char *)v20.m128i_i64 + 4) = (__int64)v12;
    v20.m128i_i32[3] = ReturnLength;
    v13 = NtQuerySystemInformation(SystemSuperfetchInformation, SystemInformation, 0x20u, &ReturnLength);
    if ( v13 != -1073741789 )
      break;
    v3 = ReturnLength;
    v4 = v12;
    v5 = v12;
  }
  if ( v13 >= 0 )
  {
    v16 = *(_DWORD *)(*((_QWORD *)a2 + 3) + 856LL);
    if ( v16 == 0 )
    {
      v16 = 0;
      __int2c();
    }
    v17 = 0;
    if ( v12[2] == 0 )
    {
LABEL_18:
      operator delete(v12, v14);
      return 2147943568LL;
    }
    while ( 1 )
    {
      v14 = (const std::nothrow_t *)(96 * v17);
      if ( v12[24 * v17 + 4] == 2 && *(_DWORD *)((char *)v12 + (_QWORD)v14 + 20) == v16 )
        break;
      v17 = (unsigned int)(v17 + 1);
      if ( (unsigned int)v17 >= v12[2] )
        goto LABEL_18;
    }
    v15 = 0;
    *a3 = *(_QWORD *)((char *)v12 + (_QWORD)v14 + 88) * *((unsigned int *)this + 9);
  }
  else
  {
    v15 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0xCDA,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\memorymanager.cpp",
            (const char *)(unsigned int)v13,
            SystemInformation[0]);
  }
  operator delete(v12, v14);
  return v15;
}

// ==================== 0x18007986c: Container::Manager::Core::Details::MemoryManager::GetContainerSuspendRecency(Container::Manager::Core::Details::ContainerMemoryContext const &) ====================
static __int64 __fastcall Container::Manager::Core::Details::MemoryManager::GetContainerSuspendRecency(
        const struct Container::Manager::Core::Details::ContainerMemoryContext *a1)
{
  unsigned __int64 v2; // rdx
  __int64 result; // rax

  v2 = Csl::QueryUnbiasedInterruptTimeMs64(a1) - *((_QWORD *)a1 + 8);
  if ( v2 >= 0x36EE80 )
  {
    if ( v2 >= 0xA4CB80 )
    {
      if ( v2 >= 0x1499700 )
      {
        if ( v2 >= 0x2932E00 )
          result = v2 < 0x5265C00;
        else
          result = 2;
      }
      else
      {
        result = 3;
      }
    }
    else
    {
      result = 4;
    }
  }
  else
  {
    result = 5;
  }
  if ( (*((_BYTE *)a1 + 40) & 8) != 0 )
  {
    result = (unsigned int)(result + 3);
    if ( (unsigned int)result >= 6 )
      return 5;
  }
  return result;
}

// ==================== 0x18007991c: Container::Manager::Core::Details::MemoryManager::InSwapContainer(Container::Manager::Core::Details::ContainerMemoryContext const &) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::MemoryManager::InSwapContainer(
        Container::Manager::Core::Details::MemoryManager *this,
        const Container::Manager::Core::Details::ContainerMemoryContext *a2,
        bool a3)
{
  const _GUID *v4; // rbx
  void *MemoryHostingProcess; // rax
  unsigned int v6; // eax
  int ProcessInformation[4]; // [rsp+20h] [rbp-178h] BYREF
  _QWORD v8[42]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  ProcessInformation[0] = 3;
  ProcessInformation[1] = 0;
  ProcessInformation[2] = 1;
  v4 = *((const _GUID **)a2 + 3);
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v8,
    "MemoryManager_InSwapContainer",
    a3);
  v8[0] = &CmTraceProvider::MemoryManager_InSwapContainer::`vftable';
  CmTraceProvider::MemoryManager_InSwapContainer::StartActivity(
    (CmTraceProvider::MemoryManager_InSwapContainer *)v8,
    v4);
  MemoryHostingProcess = Container::Manager::Core::Details::ContainerMemoryContext::GetMemoryHostingProcess(a2);
  v6 = NtSetInformationProcess(
         MemoryHostingProcess,
         ProcessThreadStackAllocation|ProcessUserModeIOPL,
         ProcessInformation,
         0xCu);
  if ( (int)(v6 + 0x80000000) >= 0 && v6 != -1073741558 )
    wil::details::in1diag3::FailFast_NtStatus(
      retaddr,
      (void *)0xA4D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\memorymanager.cpp",
      (const char *)v6,
      ProcessInformation[0]);
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v8,
    0);
  v8[0] = &CmTraceProvider::MemoryManager_InSwapContainer::`vftable';
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v8);
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v8);
}

// ==================== 0x180079a6c: Container::Manager::Core::Details::MemoryManager::OnActivityStartPending(Container::Manager::Core::Details::ContainerMemoryContext &,Container::Manager::Core::Activity const &) ====================
void __fastcall Container::Manager::Core::Details::MemoryManager::OnActivityStartPending(
        PSRWLOCK SRWLock,
        Container::Manager::Core::Details::ContainerMemoryContext *this,
        const Container::Manager::Core::Activity *a3)
{
  int v6; // eax
  void *MemoryHostingProcess; // rax
  int v8; // eax
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (*((_BYTE *)a3 + 12) & 0x10) == 0 && (*((_DWORD *)a3 + 4) & 0x1FF) == 0 )
  {
    AcquireSRWLockExclusive(SRWLock);
    LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
    v6 = *((_DWORD *)this + 10) | 4;
    *((_DWORD *)this + 10) = v6;
    if ( (v6 & 2) != 0 )
    {
      MemoryHostingProcess = Container::Manager::Core::Details::ContainerMemoryContext::GetMemoryHostingProcess(this);
      v8 = Container::Manager::Core::Details::MemoryManager::SetProcessCompressionStoreAsHighPriority(MemoryHostingProcess);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2BD,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\memorymanager.cpp",
          (const char *)(unsigned int)v8,
          v9);
    }
    if ( (*((_DWORD *)a3 + 4) & 0x200) != 0 )
      *((_DWORD *)this + 10) |= 8u;
    LODWORD(SRWLock[1].Ptr) = 0;
    ReleaseSRWLockExclusive(SRWLock);
  }
}

// ==================== 0x180079b24: Container::Manager::Core::Details::MemoryManager::OnContainerMemoryHostingProcessCreated(Container::Manager::Core::Details::ContainerMemoryContext &) ====================
void __fastcall Container::Manager::Core::Details::MemoryManager::OnContainerMemoryHostingProcessCreated(
        RTL_SRWLOCK *this,
        Container::Manager::Core::Details::ContainerMemoryContext *a2)
{
  void *MemoryHostingProcess; // rsi
  __int8 v5; // al
  int v6; // ecx
  int v7; // eax
  int SystemInformation[2]; // [rsp+20h] [rbp-40h] BYREF
  _DWORD *v9; // [rsp+28h] [rbp-38h]
  int v10; // [rsp+30h] [rbp-30h]
  int v11; // [rsp+34h] [rbp-2Ch]
  _DWORD v12[2]; // [rsp+38h] [rbp-28h] BYREF
  void *v13; // [rsp+40h] [rbp-20h]
  __m128i v14; // [rsp+48h] [rbp-18h]
  __int64 v15; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  AcquireSRWLockExclusive(this);
  *((_DWORD *)this + 2) = GetCurrentThreadId();
  *((_DWORD *)a2 + 10) |= 1u;
  if ( *((_BYTE *)this + 32) != 0 )
  {
    v12[1] = 0;
    v15 = 0;
    v11 = 0;
    MemoryHostingProcess = Container::Manager::Core::Details::ContainerMemoryContext::GetMemoryHostingProcess(a2);
    v13 = MemoryHostingProcess;
    v12[0] = 2;
    SystemInformation[0] = 1;
    SystemInformation[1] = 23;
    v14 = 0;
    v9 = v12;
    v10 = 40;
    NtQuerySystemInformation(SystemVerifierFaultsInformation|SystemLocksInformation, SystemInformation, 0x18u, nullptr);
    v5 = v14.m128i_i8[0];
    v6 = *((_DWORD *)a2 + 10) ^ (*((_DWORD *)a2 + 10) ^ (2 * v14.m128i_u8[0])) & 2;
    *((_DWORD *)a2 + 10) = v6;
    if ( (v5 & 1) != 0 )
    {
      if ( (v6 & 4) != 0 )
      {
        v7 = Container::Manager::Core::Details::MemoryManager::SetProcessCompressionStoreAsHighPriority(MemoryHostingProcess);
        if ( v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x20E,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\memorymanager.cpp",
            (const char *)(unsigned int)v7,
            SystemInformation[0]);
      }
    }
    else
    {
      CmTraceProvider::MemoryManager_ContainerHasNoCompressionStore<_GUID const &>(*((__m128i **)a2 + 3));
    }
  }
  *((_DWORD *)this + 2) = 0;
  ReleaseSRWLockExclusive(this);
}

// ==================== 0x180079c48: Container::Manager::Core::Details::MemoryManager::OnContainerPaused(Container::Manager::Core::Details::ContainerMemoryContext &) ====================
void __fastcall Container::Manager::Core::Details::MemoryManager::OnContainerPaused(
        RTL_SRWLOCK *this,
        Container::Manager::Core::Details::ContainerMemoryContext *a2)
{
  Csl *v4; // rcx
  unsigned __int64 UnbiasedInterruptTimeMs64; // rax
  bool v6; // zf
  int v7; // eax
  Container::Manager::Core::Details *MemoryHostingProcess; // rax
  void *v9; // rdx
  unsigned __int64 ProcessPrivateWorkingSetBytes; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  AcquireSRWLockExclusive(this);
  *((_DWORD *)this + 2) = GetCurrentThreadId();
  UnbiasedInterruptTimeMs64 = Csl::QueryUnbiasedInterruptTimeMs64(v4);
  v6 = *((_BYTE *)a2 + 96) == 0;
  *((_QWORD *)a2 + 8) = UnbiasedInterruptTimeMs64;
  if ( !v6 )
  {
    v7 = *((_DWORD *)a2 + 19);
LABEL_10:
    *((_DWORD *)a2 + 11) = v7;
    goto LABEL_11;
  }
  MemoryHostingProcess = (Container::Manager::Core::Details *)Container::Manager::Core::Details::ContainerMemoryContext::GetMemoryHostingProcess(a2);
  ProcessPrivateWorkingSetBytes = Container::Manager::Core::Details::QueryProcessPrivateWorkingSetBytes(
                                    MemoryHostingProcess,
                                    v9);
  v11 = *((_QWORD *)this + 2);
  v12 = ProcessPrivateWorkingSetBytes;
  if ( ProcessPrivateWorkingSetBytes >> 20 >= *(unsigned int *)(v11 + 120) )
    CmTraceProvider::MemoryManager_ContainerTooLargeForOutSwap<_GUID const &,unsigned __int64 &>(
      *((__m128i **)a2 + 3),
      &v12);
  else
    *((_DWORD *)a2 + 11) |= 2u;
  if ( (*((_BYTE *)a2 + 40) & 4) != 0 )
  {
    *((_DWORD *)a2 + 11) |= 0x10u;
    v7 = *((_DWORD *)a2 + 11);
    goto LABEL_11;
  }
  v7 = *((_DWORD *)a2 + 11) | 5;
  v6 = (*((_BYTE *)a2 + 40) & 2) == 0;
  *((_DWORD *)a2 + 11) = v7;
  if ( !v6 )
  {
    v7 |= 8u;
    goto LABEL_10;
  }
LABEL_11:
  if ( v7 != 0 )
  {
    Csl::IntrusivePriorityQueue<Container::Manager::Core::Details::ContainerMemoryContext,0,&private: static long Container::Manager::Core::Details::MemoryManager::CompareContainerMemoryContexts(Container::Manager::Core::Details::ContainerMemoryContext const &,Container::Manager::Core::Details::ContainerMemoryContext const &)>::Push(
      (Csl::IntrusivePriorityQueue<Container::Manager::Core::Details::ContainerMemoryContext, 0, &private: static long Container::Manager::Core::Details::MemoryManager::CompareContainerMemoryContexts(Container::Manager::Core::Details::ContainerMemoryContext const &, Container::Manager::Core::Details::ContainerMemoryContext const &)> *)(this + 7),
      a2);
    Container::Manager::Core::Details::MemoryManager::CheckRemediationActionsAndSignalRemediationThread((Container::Manager::Core::Details::MemoryManager *)this);
  }
  *((_DWORD *)this + 2) = 0;
  ReleaseSRWLockExclusive(this);
}

// ==================== 0x180079d20: Container::Manager::Core::Details::MemoryManager::OnContainerResuming(Container::Manager::Core::Details::ContainerMemoryContext &,CmTraceProvider::ResumeContainerStateTransition const &) ====================
void __fastcall Container::Manager::Core::Details::MemoryManager::OnContainerResuming(
        RTL_SRWLOCK *this,
        Container::Manager::Core::Details::ContainerMemoryContext *a2,
        const CmTraceProvider::ResumeContainerStateTransition *a3)
{
  unsigned int v6; // ebp
  Container::Manager::Core::Details *MemoryHostingProcess; // rax
  void *v8; // rdx
  unsigned __int64 ProcessPrivateWorkingSetBytes; // rax
  bool v10; // r8
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r14
  __int64 v14; // rbx
  __int64 v15; // rax
  Container::Manager::Core::Details::MemoryManager *v16; // rcx
  bool v17; // r8
  PSRWLOCK SRWLock[2]; // [rsp+30h] [rbp-1A8h] BYREF
  _QWORD v19[34]; // [rsp+40h] [rbp-198h] BYREF
  __int64 v20; // [rsp+150h] [rbp-88h]

  AcquireSRWLockExclusive(this);
  *((_DWORD *)this + 2) = GetCurrentThreadId();
  *((_DWORD *)a2 + 11) = 0;
  if ( *((_DWORD *)a2 + 13) != 0 )
  {
    NtQueryInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadActualBasePriority, this + 11, 4u, nullptr);
    Container::Manager::Core::Details::MemoryManager::CheckUpdateRemediationThreadPriority((Container::Manager::Core::Details::MemoryManager *)this);
    while ( *((_DWORD *)a2 + 13) != 0 )
    {
      *((_DWORD *)this + 2) = 0;
      SleepConditionVariableSRW((PCONDITION_VARIABLE)a2 + 7, this, 0xFFFFFFFF, 0);
      *((_DWORD *)this + 2) = GetCurrentThreadId();
    }
  }
  v6 = *((_DWORD *)a2 + 12);
  if ( (v6 & 2) != 0 )
  {
    *((_DWORD *)this + 2) = 0;
    ReleaseSRWLockExclusive(this);
    MemoryHostingProcess = (Container::Manager::Core::Details *)Container::Manager::Core::Details::ContainerMemoryContext::GetMemoryHostingProcess(a2);
    ProcessPrivateWorkingSetBytes = Container::Manager::Core::Details::QueryProcessPrivateWorkingSetBytes(
                                      MemoryHostingProcess,
                                      v8);
    v11 = *((_QWORD *)a2 + 13);
    v12 = v11;
    if ( ProcessPrivateWorkingSetBytes < v11 )
      v12 = ProcessPrivateWorkingSetBytes;
    v13 = v11 - v12;
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v19,
      "ResumeContainerStateTransition_InSwap",
      v10);
    v19[0] = &CmTraceProvider::ResumeContainerStateTransition_InSwap::`vftable';
    v14 = *((_QWORD *)a3 + 34);
    wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(v19, SRWLock);
    v15 = v20;
    *(__m128i *)(v20 + 24) = *(__m128i *)(v14 + 8);
    *(_BYTE *)(v15 + 4) = 1;
    if ( SRWLock[0] != nullptr )
      ReleaseSRWLockExclusive(SRWLock[0]);
    CmTraceProvider::ResumeContainerStateTransition_InSwap::StartActivity(
      (CmTraceProvider::ResumeContainerStateTransition_InSwap *)v19,
      v6,
      *((_QWORD *)a2 + 13),
      v13);
    Container::Manager::Core::Details::MemoryManager::InSwapContainer(v16, a2, v17);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v19,
      0);
    AcquireSRWLockExclusive(this);
    *((_DWORD *)this + 2) = GetCurrentThreadId();
    v19[0] = &CmTraceProvider::ResumeContainerStateTransition_InSwap::`vftable';
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v19);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v19);
  }
  else if ( (v6 & 1) != 0 )
  {
    *((_DWORD *)this + 2) = 0;
    ReleaseSRWLockExclusive(this);
    Container::Manager::Core::Details::MemoryManager::ReprioritizeContainerPrivateWorkingSet(
      (Container::Manager::Core::Details::MemoryManager *)this,
      a2,
      5u);
    AcquireSRWLockExclusive(this);
    GetCurrentThreadId();
  }
  *((_DWORD *)a2 + 12) = 0;
  *((_QWORD *)a2 + 8) = 0;
  *((_QWORD *)a2 + 13) = 0;
  *((_QWORD *)a2 + 14) = 0;
  *((_QWORD *)a2 + 15) = 0;
  *((_QWORD *)a2 + 16) = 0;
  *((_DWORD *)this + 2) = 0;
  ReleaseSRWLockExclusive(this);
}

// ==================== 0x180079f80: Container::Manager::Core::Details::MemoryManager::OnMemoryUsageChanged(_RM_MEMORY_MONITOR_USAGE_METRICS const &) ====================
void __fastcall Container::Manager::Core::Details::MemoryManager::OnMemoryUsageChanged(
        Container::Manager::Core::Details::MemoryManager *this,
        const struct _RM_MEMORY_MONITOR_USAGE_METRICS *a2)
{
  __int64 v4; // rax
  int v5; // edi
  const struct _tlgProvider_t *v6; // rcx
  const _GUID *v7; // r9
  int v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  AcquireSRWLockExclusive((PSRWLOCK)this);
  *((_DWORD *)this + 2) = GetCurrentThreadId();
  v4 = *((_QWORD *)this + 7);
  if ( (*((_BYTE *)this + 64) & 1) != 0 )
  {
    if ( v4 == 0 )
      goto LABEL_9;
    v4 ^= (unsigned __int64)this + 56;
  }
  if ( v4 != 0 )
  {
    v5 = *((_DWORD *)a2 + 1);
    if ( v5 >= 2 || *((int *)this + 27) >= 2 )
    {
      v6 = *((const struct _tlgProvider_t **)CmTraceProvider::Instance() + 1);
      if ( *(_DWORD *)v6 > 5u )
      {
        v9 = *((_QWORD *)a2 + 2);
        v8 = v5;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          v6,
          &unk_1801FA1F2,
          nullptr,
          v7,
          (const struct _tlgWrapperByVal<4> *)&v8,
          (const struct _tlgWrapperByVal<8> *)&v9);
      }
    }
  }
LABEL_9:
  *(_OWORD *)((char *)this + 104) = *(_OWORD *)a2;
  *((_QWORD *)this + 15) = *((_QWORD *)a2 + 2);
  Container::Manager::Core::Details::MemoryManager::CheckUpdateRemediationThreadPriority(this);
  Container::Manager::Core::Details::MemoryManager::CheckRemediationActionsAndSignalRemediationThread(this);
  *((_DWORD *)this + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)this);
  WakeConditionVariable((PCONDITION_VARIABLE)this + 16);
}

// ==================== 0x18007a080: Container::Manager::Core::Details::MemoryManager::OnMemoryUsageChanged(_WNF_STATE_NAME,ulong,_WNF_TYPE_ID *,void *,void const *,ulong) ====================
static __int64 __fastcall Container::Manager::Core::Details::MemoryManager::OnMemoryUsageChanged(
        _WNF_STATE_NAME a1,
        __int64 a2,
        struct _WNF_TYPE_ID *a3,
        Container::Manager::Core::Details::MemoryManager *a4,
        struct _RM_MEMORY_MONITOR_USAGE_METRICS *a5,
        unsigned int a6)
{
  if ( a6 == 24 )
    Container::Manager::Core::Details::MemoryManager::OnMemoryUsageChanged(a4, a5);
  return 0;
}

// ==================== 0x18007a0a8: Container::Manager::Core::Details::MemoryManager::PerformRemediationActions(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::MemoryManager::PerformRemediationActions(PSRWLOCK SRWLock)
{
  PVOID v2; // rdi
  unsigned __int64 v3; // r14
  unsigned __int64 UnbiasedInterruptTimeMs64; // r13
  PSRWLOCK v5; // rbx
  enum Container::Manager::Core::Details::MemoryRemediationAction v6; // eax
  enum Container::Manager::Core::Details::MemoryRemediationAction v7; // r15d
  Csl *v8; // rcx
  int Ptr_high; // ecx
  int v10; // r12d
  DWORD v11; // r14d
  Csl *v12; // rcx
  unsigned int v13; // edi
  unsigned __int64 v14; // rax
  int v15; // edx
  Csl *v16; // rcx
  int v17; // edi
  Csl *v18; // rcx
  DWORD v19; // eax
  PSRWLOCK SRWLocka; // [rsp+28h] [rbp-E0h] BYREF
  unsigned __int64 v21[5]; // [rsp+30h] [rbp-D8h] BYREF
  PVOID Ptr; // [rsp+58h] [rbp-B0h]
  void **v23; // [rsp+68h] [rbp-A0h] BYREF
  int v24; // [rsp+70h] [rbp-98h] BYREF
  char v25; // [rsp+74h] [rbp-94h]
  int v26; // [rsp+98h] [rbp-70h] BYREF
  const char *v27; // [rsp+A0h] [rbp-68h]
  __int64 v28; // [rsp+A8h] [rbp-60h]
  char v29; // [rsp+B0h] [rbp-58h]
  int v30; // [rsp+B8h] [rbp-50h]
  char v31[152]; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v32; // [rsp+158h] [rbp+50h]
  __int64 v33; // [rsp+160h] [rbp+58h]
  int v34; // [rsp+168h] [rbp+60h]
  __int64 v35; // [rsp+170h] [rbp+68h]
  int *v36; // [rsp+178h] [rbp+70h]
  __int64 v37; // [rsp+180h] [rbp+78h]
  __int64 v38; // [rsp+188h] [rbp+80h]
  void ***v39; // [rsp+190h] [rbp+88h]
  __int64 v40; // [rsp+198h] [rbp+90h]
  int v41; // [rsp+1A0h] [rbp+98h]
  int *v42; // [rsp+1A8h] [rbp+A0h]
  char v43; // [rsp+1B0h] [rbp+A8h]

  v2 = nullptr;
  v3 = 0;
  UnbiasedInterruptTimeMs64 = 0;
  AcquireSRWLockExclusive(SRWLock);
  LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
  v5 = SRWLock;
  SRWLocka = SRWLock;
  while ( LOBYTE(SRWLock[6].Ptr) == 0 )
  {
    *(_OWORD *)&v21[1] = *(_OWORD *)&SRWLock[13].Ptr;
    Ptr = SRWLock[15].Ptr;
    if ( SHIDWORD(v21[1]) >= 2 && Ptr > v2 )
      v2 = Ptr;
    v21[0] = 0;
    v6 = Container::Manager::Core::Details::MemoryManager::PerformSingleRemediation(
           (Container::Manager::Core::Details::MemoryManager *)SRWLock,
           (Csl::SrwLock::ReleaseOnScopeExit<0> *)&SRWLocka,
           ((__int64)v2 - v3) & -(__int64)(v3 < (unsigned __int64)v2),
           v21);
    v7 = v6;
    v3 += v21[0];
    if ( v6 == 0 && v3 == 0 )
    {
      v5 = SRWLocka;
      break;
    }
    v8 = (Csl *)(unsigned int)(v6 - 8);
    if ( ((unsigned int)v8 & 0xFFFFFFF7) == 0 || v6 == 4 && LOBYTE(SRWLock[4].Ptr) == 0 )
      UnbiasedInterruptTimeMs64 = Csl::QueryUnbiasedInterruptTimeMs64(v8);
    Ptr_high = HIDWORD(SRWLock[13].Ptr);
    v5 = SRWLocka;
    v10 = HIDWORD(v21[1]);
    if ( Ptr_high <= SHIDWORD(v21[1]) )
    {
      if ( v7 == 0 || Ptr_high < SHIDWORD(v21[1]) )
      {
        v11 = 2000;
        v12 = (Csl *)(unsigned int)(Ptr_high - 3);
        if ( (_DWORD)v12 != 0 )
        {
          if ( (_DWORD)v12 == 1 )
            v13 = 2000;
          else
            v13 = 8000;
        }
        else
        {
          v13 = 4000;
        }
        v14 = Csl::QueryUnbiasedInterruptTimeMs64(v12);
        if ( v14 < UnbiasedInterruptTimeMs64 + v13 )
          v11 = v13 + UnbiasedInterruptTimeMs64 - v14 + 2000;
        v24 = 0;
        v25 = 0;
        v29 = 0;
        v26 = 0;
        v27 = "MemoryManager_WaitForRemediationActionObservation";
        v28 = 0;
        v30 = 0;
        v32 = 0;
        v33 = 0;
        memset_0(v31, 0, sizeof(v31));
        v34 = 1;
        v35 = 0;
        v36 = &v24;
        v37 = 0;
        v38 = 0;
        v39 = &v23;
        v40 = 0;
        v41 = 0;
        v42 = &v26;
        v43 = 0;
        v23 = &CmTraceProvider::MemoryManager_WaitForRemediationActionObservation::`vftable';
        CmTraceProvider::MemoryManager_WaitForRemediationActionObservation::StartActivity((CmTraceProvider::MemoryManager_WaitForRemediationActionObservation *)&v23);
        while ( SHIDWORD(SRWLock[13].Ptr) <= v10 && v11 != 0 && LOBYTE(SRWLock[6].Ptr) == 0 )
        {
          v17 = Csl::QueryUnbiasedInterruptTimeMs64(v16);
          LODWORD(v5[1].Ptr) = 0;
          SleepConditionVariableSRW((PCONDITION_VARIABLE)&SRWLock[16], v5, v11, 0);
          LODWORD(v5[1].Ptr) = GetCurrentThreadId();
          v19 = Csl::QueryUnbiasedInterruptTimeMs64(v18) - v17;
          if ( v19 >= v11 )
            v19 = v11;
          v11 -= v19;
        }
        wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<CmTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)&v23,
          v15);
        v2 = nullptr;
        v3 = 0;
        v23 = &CmTraceProvider::MemoryManager_WaitForRemediationActionObservation::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)&v23);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)&v23);
      }
    }
    else
    {
      v2 = nullptr;
      v3 = 0;
    }
  }
  if ( v5 != nullptr )
  {
    LODWORD(v5[1].Ptr) = 0;
    ReleaseSRWLockExclusive(v5);
  }
}

// ==================== 0x18007a3b0: Container::Manager::Core::Details::MemoryManager::PerformSingleRemediation(Csl::SrwLock::ReleaseOnScopeExit<0> &,unsigned __int64,unsigned __int64 &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::MemoryManager::PerformSingleRemediation(
        Container::Manager::Core::Details::MemoryManager *this,
        Csl::SrwLock::ReleaseOnScopeExit<0> *a2,
        _BOOL8 a3,
        unsigned __int64 *a4)
{
  Csl::SrwLock::ReleaseOnScopeExit<0> *v4; // r14
  unsigned __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdi
  unsigned int v10; // ecx
  unsigned int v11; // esi
  bool v12; // r12
  __int64 v13; // rcx
  int v14; // r13d
  unsigned __int64 ProcessPrivateWorkingSetBytes; // r14
  void *v16; // rax
  Container::Manager::Core::Details *v17; // rax
  void *v18; // rdx
  const _GUID *v19; // rbx
  unsigned int v20; // ecx
  void *v21; // rax
  unsigned int v22; // eax
  int CompressionStoreSize; // eax
  Csl::SrwLock::ReleaseOnScopeExit<0> *v24; // r12
  __int64 v25; // rcx
  const _GUID *v26; // rbx
  void *MemoryHostingProcess; // rax
  NTSTATUS v28; // eax
  Container::Manager::Core::Details *v29; // rax
  void *v30; // rdx
  unsigned __int64 v31; // rax
  int v33; // [rsp+20h] [rbp-E0h]
  bool v34; // [rsp+30h] [rbp-D0h]
  void *v35; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v36; // [rsp+40h] [rbp-C0h] BYREF
  Csl::SrwLock::ReleaseOnScopeExit<0> *v37; // [rsp+48h] [rbp-B8h]
  _BOOL8 v38; // [rsp+50h] [rbp-B0h]
  unsigned __int64 *v39; // [rsp+58h] [rbp-A8h]
  char v40; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD ProcessInformation[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v42; // [rsp+70h] [rbp-90h]
  int v43; // [rsp+78h] [rbp-88h] BYREF
  __int64 v44; // [rsp+7Ch] [rbp-84h]
  _QWORD v45[42]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  v39 = a4;
  v38 = a3;
  v4 = a2;
  v37 = a2;
  *a4 = 0;
  v6 = (unsigned __int64)this + 56;
  while ( 1 )
  {
    v7 = *(_QWORD *)(v6 + 8);
    v8 = *(_QWORD *)v6;
    if ( (v7 & 1) != 0 )
    {
      if ( v8 == 0 )
        return 0;
      v8 ^= v6;
    }
    if ( v8 == 0 )
      return 0;
    if ( (*(_QWORD *)(v6 + 8) & 1LL) != 0 )
      v9 = v7 == 1 ? 0LL : v7 ^ (v6 | 1);
    else
      v9 = *(_QWORD *)(v6 + 8);
    LODWORD(v35) = 0;
    _BitScanForward(&v10, *(_DWORD *)(v9 + 44));
    v11 = 1 << v10;
    if ( (*(_BYTE *)(v9 + 96) == 0 || v11 == 16 && *(_QWORD *)(v9 + 128) >= *(_QWORD *)(v9 + 88))
      && (*((_BYTE *)this + 49) != 0
       || v11 != 1
       && v11 != 2
       && v11 != 4
       && (v11 != 8 && v11 != 16 || *((int *)this + 27) < 2 || ((v11 - 8) & 0xFFFFFFF7) == 0 && !a3)) )
    {
      return 0;
    }
    *(_DWORD *)(v9 + 52) = v11;
    v12 = (*(_DWORD *)(v9 + 40) & 2) != 0;
    v13 = *(_QWORD *)v4;
    if ( *(_QWORD *)v4 != 0 )
    {
      *(_DWORD *)(v13 + 8) = 0;
      ReleaseSRWLockExclusive((PSRWLOCK)v13);
      *(_QWORD *)v4 = 0;
    }
    v14 = 0;
    v34 = true;
    ProcessPrivateWorkingSetBytes = 0;
    v36 = 0;
    switch ( v11 )
    {
      case 1u:
        Container::Manager::Core::Details::MemoryManager::ReprioritizeContainerPrivateWorkingSet(
          this,
          (const Container::Manager::Core::Details::ContainerMemoryContext *)v9,
          2u);
        break;
      case 2u:
        v44 = 0;
        v43 = 3;
        v26 = *(const _GUID **)(v9 + 24);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
          (wil::ActivityBase<class CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v45,
          "MemoryManager_OutSwapContainer",
          a3);
        v45[0] = &CmTraceProvider::MemoryManager_OutSwapContainer::`vftable';
        CmTraceProvider::MemoryManager_OutSwapContainer::StartActivity(
          (CmTraceProvider::MemoryManager_OutSwapContainer *)v45,
          v26);
        MemoryHostingProcess = Container::Manager::Core::Details::ContainerMemoryContext::GetMemoryHostingProcess((Container::Manager::Core::Details::ContainerMemoryContext *)v9);
        v28 = NtSetInformationProcess(
                MemoryHostingProcess,
                ProcessThreadStackAllocation|ProcessUserModeIOPL,
                &v43,
                0xCu);
        if ( v28 >= 0 )
        {
          wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v45,
            0);
          v45[0] = &CmTraceProvider::MemoryManager_OutSwapContainer::`vftable';
          v14 = 0;
        }
        else
        {
          v14 = wil::details::in1diag3::Return_NtStatus(
                  retaddr,
                  (void *)0xA18,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\memorymanager.cpp",
                  (const char *)(unsigned int)v28,
                  v33);
          v45[0] = &CmTraceProvider::MemoryManager_OutSwapContainer::`vftable';
        }
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v45);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v45);
        if ( v14 >= 0 )
        {
          v29 = (Container::Manager::Core::Details *)Container::Manager::Core::Details::ContainerMemoryContext::GetMemoryHostingProcess((Container::Manager::Core::Details::ContainerMemoryContext *)v9);
          *(_QWORD *)(v9 + 104) = Container::Manager::Core::Details::QueryProcessPrivateWorkingSetBytes(v29, v30);
        }
        goto LABEL_45;
      case 4u:
      case 8u:
        if ( v11 == 4 )
        {
          v17 = (Container::Manager::Core::Details *)Container::Manager::Core::Details::ContainerMemoryContext::GetMemoryHostingProcess((Container::Manager::Core::Details::ContainerMemoryContext *)v9);
          ProcessPrivateWorkingSetBytes = Container::Manager::Core::Details::QueryProcessPrivateWorkingSetBytes(
                                            v17,
                                            v18);
        }
        else
        {
          ProcessPrivateWorkingSetBytes = *(_QWORD *)(v9 + 112);
        }
        ProcessInformation[1] = 1;
        ProcessInformation[0] = 3;
        v42 = 3;
        v19 = *(const _GUID **)(v9 + 24);
        v20 = 3;
        if ( (v19[5].Data4[4] & 2) != 0 )
          v20 = 35;
        v42 = v20;
        if ( *((_BYTE *)this + 32) != 0 )
        {
          v42 = v20 | 8;
          if ( v11 == 8 )
            v42 = v20 | 0x18;
        }
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
          (wil::ActivityBase<class CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v45,
          "MemoryManager_EmptyPrivatesContainer",
          a3);
        v45[0] = &CmTraceProvider::MemoryManager_EmptyPrivatesContainer::`vftable';
        CmTraceProvider::MemoryManager_EmptyPrivatesContainer::StartActivity(
          (CmTraceProvider::MemoryManager_EmptyPrivatesContainer *)v45,
          v19,
          v42);
        v21 = Container::Manager::Core::Details::ContainerMemoryContext::GetMemoryHostingProcess((Container::Manager::Core::Details::ContainerMemoryContext *)v9);
        v22 = NtSetInformationProcess(v21, ProcessThreadStackAllocation|ProcessUserModeIOPL, ProcessInformation, 0xCu);
        if ( (int)(v22 + 0x80000000) >= 0 && v22 != -1073741558 )
          wil::details::in1diag3::FailFast_NtStatus(
            retaddr,
            (void *)0xA9E,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\memorymanager.cpp",
            (const char *)v22,
            v33);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v45,
          0);
        v45[0] = &CmTraceProvider::MemoryManager_EmptyPrivatesContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v45);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v45);
        if ( v11 == 4 && v12 )
        {
          CompressionStoreSize = Container::Manager::Core::Details::MemoryManager::GetCompressionStoreSize(
                                   this,
                                   (const Container::Manager::Core::Details::ContainerMemoryContext *)v9,
                                   (unsigned __int64 *)(v9 + 112));
          if ( CompressionStoreSize < 0 )
          {
            *(_QWORD *)(v9 + 112) = 0;
            wil::details::in1diag3::Log_Hr(
              retaddr,
              (void *)0x8AE,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\memorymanager.cpp",
              (const char *)(unsigned int)CompressionStoreSize,
              v33);
          }
        }
LABEL_45:
        v6 = (unsigned __int64)this + 56;
        break;
      case 0x10u:
        v35 = nullptr;
        Container::Manager::Core::Details::MemoryManager::PiecemealEmptyContainerPrivateWorkingSet(
          this,
          (const Container::Manager::Core::Details::ContainerMemoryContext *)v9,
          0x4000000u,
          &v35,
          &v36);
        v16 = v35;
        *(_QWORD *)(v9 + 120) = v35;
        ProcessPrivateWorkingSetBytes = v36;
        *(_QWORD *)(v9 + 128) += v36;
        v34 = (unsigned __int64)v16 >= *((_QWORD *)this + 5);
        break;
      default:
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x8D0,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\memorymanager.cpp",
          nullptr);
    }
    if ( *((_BYTE *)this + 32) != 0 )
    {
      if ( v11 != 4 )
      {
        if ( v11 != 16 )
          goto LABEL_50;
LABEL_49:
        ProcessPrivateWorkingSetBytes = (3 * ProcessPrivateWorkingSetBytes) >> 2;
        goto LABEL_50;
      }
      if ( !v12 )
        goto LABEL_49;
      v31 = *(_QWORD *)(v9 + 112);
      if ( ProcessPrivateWorkingSetBytes < v31 )
        v31 = ProcessPrivateWorkingSetBytes;
      ProcessPrivateWorkingSetBytes -= v31;
    }
LABEL_50:
    AcquireSRWLockExclusive((PSRWLOCK)this);
    *((_DWORD *)this + 2) = GetCurrentThreadId();
    v24 = v37;
    if ( v37 == (Csl::SrwLock::ReleaseOnScopeExit<0> *)&v40 )
    {
      if ( this != nullptr )
      {
        *((_DWORD *)this + 2) = 0;
        ReleaseSRWLockExclusive((PSRWLOCK)this);
      }
    }
    else
    {
      v25 = *(_QWORD *)v37;
      if ( *(_QWORD *)v37 != 0 )
      {
        *(_DWORD *)(v25 + 8) = 0;
        ReleaseSRWLockExclusive((PSRWLOCK)v25);
      }
      *(_QWORD *)v24 = this;
    }
    *(_DWORD *)(v9 + 52) = 0;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x90B,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\memorymanager.cpp",
        (const char *)(unsigned int)v14,
        v33);
      goto LABEL_70;
    }
    if ( v34 )
    {
      *(_DWORD *)(v9 + 48) |= v11;
LABEL_70:
      *(_DWORD *)(v9 + 44) &= ~v11;
    }
    if ( *(_QWORD *)(v9 + 16) != -1 )
    {
      RtlRbRemoveNode(v6, v9);
      *(_QWORD *)(v9 + 16) = -1;
      if ( *(_DWORD *)(v9 + 44) != 0 )
        Csl::IntrusivePriorityQueue<Container::Manager::Core::Details::ContainerMemoryContext,0,&private: static long Container::Manager::Core::Details::MemoryManager::CompareContainerMemoryContexts(Container::Manager::Core::Details::ContainerMemoryContext const &,Container::Manager::Core::Details::ContainerMemoryContext const &)>::Push(
          (Csl::IntrusivePriorityQueue<Container::Manager::Core::Details::ContainerMemoryContext, 0, &private: static long Container::Manager::Core::Details::MemoryManager::CompareContainerMemoryContexts(Container::Manager::Core::Details::ContainerMemoryContext const &, Container::Manager::Core::Details::ContainerMemoryContext const &)> *)v6,
          (Container::Manager::Core::Details::ContainerMemoryContext *)v9);
    }
    WakeConditionVariable((PCONDITION_VARIABLE)(v9 + 56));
    if ( *((_DWORD *)this + 22) != 0 )
    {
      *((_DWORD *)this + 22) = 0;
      Container::Manager::Core::Details::MemoryManager::CheckUpdateRemediationThreadPriority(this);
    }
    if ( v14 >= 0 )
    {
      *v39 = ProcessPrivateWorkingSetBytes;
      return v11;
    }
    v4 = v24;
    a3 = v38;
  }
}

// ==================== 0x18007a940: Container::Manager::Core::Details::MemoryManager::PiecemealEmptyContainerPrivateWorkingSet(Container::Manager::Core::Details::ContainerMemoryContext const &,unsigned __int64,void * *,unsigned __int64 *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::MemoryManager::PiecemealEmptyContainerPrivateWorkingSet(
        Container::Manager::Core::Details::MemoryManager *this,
        const Container::Manager::Core::Details::ContainerMemoryContext *a2,
        unsigned __int64 a3,
        void **a4,
        unsigned __int64 *a5)
{
  const _GUID *v9; // rbx
  int v10; // edi
  __int64 v11; // r8
  void *v12; // rdx
  char *v13; // rdx
  NTSTATUS v14; // eax
  Container::Manager::Core::Details::MemoryManager *v15; // rcx
  NTSTATUS v16; // eax
  unsigned __int64 v17; // rbx
  void *v18; // r14
  int Batch; // eax
  unsigned __int64 v20; // rbx
  int Length; // [rsp+20h] [rbp-E0h]
  __int128 VirtualMemoryInformation; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v23; // [rsp+40h] [rbp-C0h]
  __int128 v24; // [rsp+50h] [rbp-B0h]
  __int128 v25; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v26; // [rsp+70h] [rbp-90h]
  __int128 v27; // [rsp+80h] [rbp-80h]
  HANDLE ProcessHandle; // [rsp+90h] [rbp-70h] BYREF
  __int64 v29; // [rsp+98h] [rbp-68h]
  __int64 v30; // [rsp+A0h] [rbp-60h]
  PVOID Address; // [rsp+A8h] [rbp-58h]
  _QWORD v32[512]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v33; // [rsp+10B0h] [rbp+FB0h]
  _BYTE v34[4096]; // [rsp+10B8h] [rbp+FB8h] BYREF
  int v35; // [rsp+20B8h] [rbp+1FB8h]
  __int64 v36; // [rsp+20C0h] [rbp+1FC0h]
  __int128 v37; // [rsp+20C8h] [rbp+1FC8h]
  _QWORD v38[42]; // [rsp+20E0h] [rbp+1FE0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2278h] [rbp+2178h]

  v9 = *((const _GUID **)a2 + 3);
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v38,
    "MemoryManager_PiecemealEmptyContainerPrivateWorkingSet",
    a3);
  v38[0] = &CmTraceProvider::MemoryManager_PiecemealEmptyContainerPrivateWorkingSet::`vftable';
  CmTraceProvider::MemoryManager_PiecemealEmptyContainerPrivateWorkingSet::StartActivity(
    (CmTraceProvider::MemoryManager_PiecemealEmptyContainerPrivateWorkingSet *)v38,
    v9,
    *((void **)a2 + 15),
    a3);
  v10 = -2147483622;
  ProcessHandle = Container::Manager::Core::Details::ContainerMemoryContext::GetMemoryHostingProcess(a2);
  v29 = v11;
  v30 = 0;
  Address = v12;
  v33 = 0;
  v35 = 0;
  v36 = 0;
  memset_0(v32, 0, sizeof(v32));
  memset_0(v34, 0, sizeof(v34));
  v37 = 0;
  v13 = (char *)Address;
  if ( (unsigned __int64)Address >= *((_QWORD *)this + 5) )
    goto LABEL_21;
  while ( 1 )
  {
    VirtualMemoryInformation = 0;
    v23 = 0;
    v24 = 0;
    v14 = NtQueryVirtualMemory(
            ProcessHandle,
            v13,
            MemoryWorkingSetExList|MemoryBasicVlmInformation,
            &VirtualMemoryInformation,
            0x30u,
            nullptr);
    v10 = v14;
    if ( v14 < 0 )
    {
      if ( v14 == -1073741558 )
        goto LABEL_21;
      if ( v14 != -1073741503 )
        wil::details::in1diag3::Log_NtStatus(
          retaddr,
          (void *)0xAF4,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\memorymanager.cpp",
          (const char *)(unsigned int)v14,
          Length);
      v25 = 0;
      v26 = 0;
      v27 = 0;
      v16 = NtQueryVirtualMemory(ProcessHandle, Address, MemoryBasicInformation, &v25, 0x30u, nullptr);
      v10 = v16;
      if ( v16 < 0 )
      {
        if ( v16 != -1073741558 )
          wil::details::in1diag3::FailFast_NtStatus(
            retaddr,
            (void *)0xB0C,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\memorymanager.cpp",
            (const char *)(unsigned int)v16,
            Length);
        goto LABEL_21;
      }
      v13 = (char *)Address + *((_QWORD *)&v26 + 1);
      Address = (char *)Address + *((_QWORD *)&v26 + 1);
      goto LABEL_11;
    }
    v17 = VirtualMemoryInformation + v23;
    if ( *((_QWORD *)&v23 + 1) != 0 && (BYTE12(VirtualMemoryInformation) & 0x10) == 0 )
      break;
    v13 = (char *)(VirtualMemoryInformation + v23);
    Address = (PVOID)(VirtualMemoryInformation + v23);
LABEL_11:
    if ( (unsigned __int64)v13 >= *((_QWORD *)this + 5) )
      goto LABEL_12;
  }
LABEL_28:
  v13 = (char *)Address;
  while ( (unsigned __int64)v13 < v17 )
  {
    v32[2 * v33] = v13;
    v15 = (Container::Manager::Core::Details::MemoryManager *)(v33 + 1);
    v33 = (unsigned int)v15;
    v13 = (char *)Address + *((unsigned int *)this + 9);
    Address = v13;
    if ( (_DWORD)v15 == 256 )
    {
      Batch = Container::Manager::Core::Details::MemoryManager::ProcessPiecemealEmptyWorkingSetQueryBatch(
                this,
                a2,
                (struct Container::Manager::Core::Details::MemoryManager::PiecemealEmptyContext *)&ProcessHandle);
      v10 = Batch;
      v33 = 0;
      if ( Batch < 0 )
      {
        if ( Batch == -1073741558 )
        {
          v13 = (char *)Address;
          break;
        }
        wil::details::in1diag3::Log_NtStatus(
          retaddr,
          (void *)0xB49,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\memorymanager.cpp",
          (const char *)(unsigned int)Batch,
          Length);
        v10 = 0;
      }
      if ( v29 == v30 )
        goto LABEL_13;
      goto LABEL_28;
    }
  }
  if ( v29 != v30 && v10 != -1073741558 )
    goto LABEL_11;
LABEL_12:
  if ( v10 >= 0 )
  {
LABEL_13:
    if ( v33 != 0 )
    {
      v10 = Container::Manager::Core::Details::MemoryManager::ProcessPiecemealEmptyWorkingSetQueryBatch(
              this,
              a2,
              (struct Container::Manager::Core::Details::MemoryManager::PiecemealEmptyContext *)&ProcessHandle);
      if ( ((v10 + 0x80000000) & 0x80000000) == 0 && v10 != -1073741558 )
      {
        wil::details::in1diag3::Log_NtStatus(
          retaddr,
          (void *)0xB73,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\memorymanager.cpp",
          (const char *)(unsigned int)v10,
          Length);
        v10 = 0;
      }
    }
    if ( v35 != 0 )
    {
      v10 = Container::Manager::Core::Details::MemoryManager::ProcessPiecemealEmptyRemoveFromWorkingSetBatch(
              v15,
              a2,
              (struct Container::Manager::Core::Details::MemoryManager::PiecemealEmptyContext *)&ProcessHandle);
      if ( ((v10 + 0x80000000) & 0x80000000) == 0 && v10 != -1073741558 )
      {
        wil::details::in1diag3::Log_NtStatus(
          retaddr,
          (void *)0xB83,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\memorymanager.cpp",
          (const char *)(unsigned int)v10,
          Length);
        v10 = 0;
      }
    }
  }
LABEL_21:
  if ( v29 == v30 )
    v18 = (void *)(v37 + *((_QWORD *)&v37 + 1));
  else
    v18 = *((void **)this + 5);
  v20 = v30 * *((unsigned int *)this + 9);
  CmTraceProvider::MemoryManager_PiecemealEmptyContainerPrivateWorkingSet::Stop(
    (CmTraceProvider::MemoryManager_PiecemealEmptyContainerPrivateWorkingSet *)v38,
    v10,
    v18,
    v20);
  *a4 = v18;
  *a5 = v20;
  v38[0] = &CmTraceProvider::MemoryManager_PiecemealEmptyContainerPrivateWorkingSet::`vftable';
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v38);
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v38);
}

// ==================== 0x18007ad40: Container::Manager::Core::Details::MemoryManager::ProcessPiecemealEmptyRemoveFromWorkingSetBatch(Container::Manager::Core::Details::ContainerMemoryContext const &,Container::Manager::Core::Details::MemoryManager::PiecemealEmptyContext &) ====================
__int64 __fastcall Container::Manager::Core::Details::MemoryManager::ProcessPiecemealEmptyRemoveFromWorkingSetBatch(
        Container::Manager::Core::Details::MemoryManager *this,
        const Container::Manager::Core::Details::ContainerMemoryContext *a2,
        struct Container::Manager::Core::Details::MemoryManager::PiecemealEmptyContext *a3)
{
  int v4; // eax
  unsigned int v5; // edi
  __int64 v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  Container::Manager::Core::Details::MemoryManager *v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = this;
  LODWORD(v9) = (*(_BYTE *)(*((_QWORD *)a2 + 3) + 92LL) & 2) != 0;
  v4 = NtSetInformationVirtualMemory(*(_QWORD *)a3, 7, *((unsigned int *)a3 + 2058), (char *)a3 + 4136);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = (unsigned int)(*((_DWORD *)a3 + 2058) - 1);
    *((_QWORD *)a3 + 2) += *((_QWORD *)a3 + 1030);
    *(__m128i *)((char *)a3 + 8248) = *(__m128i *)((char *)a3 + 16 * v7 + 4136);
    return 0;
  }
  else
  {
    if ( v4 != -1073741558 )
      wil::details::in1diag3::Log_NtStatus(
        retaddr,
        (void *)0xC82,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\memorymanager.cpp",
        (const char *)(unsigned int)v4,
        (int)&v9);
    return v5;
  }
}

// ==================== 0x18007ae04: Container::Manager::Core::Details::MemoryManager::ProcessPiecemealEmptyWorkingSetQueryBatch(Container::Manager::Core::Details::ContainerMemoryContext const &,Container::Manager::Core::Details::MemoryManager::PiecemealEmptyContext &) ====================
__int64 __fastcall Container::Manager::Core::Details::MemoryManager::ProcessPiecemealEmptyWorkingSetQueryBatch(
        Container::Manager::Core::Details::MemoryManager *this,
        const Container::Manager::Core::Details::ContainerMemoryContext *a2,
        HANDLE *a3)
{
  NTSTATUS VirtualMemory; // eax
  unsigned int v7; // edi
  unsigned int v9; // edi
  HANDLE *v10; // rdx
  __int64 v11; // r8
  char *v12; // r10
  Container::Manager::Core::Details::MemoryManager *v13; // rcx
  int v14; // eax
  int v15; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  VirtualMemory = NtQueryVirtualMemory(
                    *a3,
                    nullptr,
                    MemoryWorkingSetExList,
                    a3 + 4,
                    16LL * *((unsigned int *)a3 + 1032),
                    nullptr);
  v7 = VirtualMemory;
  if ( VirtualMemory >= 0 )
  {
    v9 = 0;
    if ( *((_DWORD *)a3 + 1032) == 0 )
      return 0;
    while ( 1 )
    {
      v10 = &a3[2 * v9 + 4];
      if ( ((_BYTE)v10[1] & 1) != 0 && ((unsigned __int64)v10[1] & 0xC08000) == 0 )
      {
        a3[1030] = (char *)a3[1030] + 1;
        v11 = *((unsigned int *)a3 + 2058);
        if ( (_DWORD)v11 != 0
          && (v12 = (char *)a3[2 * (unsigned int)(v11 - 1) + 518],
              v13 = (Container::Manager::Core::Details::MemoryManager *)((char *)a3[2 * (unsigned int)(v11 - 1) + 517]
                                                                       + (_QWORD)v12),
              *v10 == v13) )
        {
          a3[2 * (unsigned int)(v11 - 1) + 518] = &v12[*((unsigned int *)this + 9)];
        }
        else
        {
          v13 = (Container::Manager::Core::Details::MemoryManager *)(2 * v11);
          a3[(_QWORD)v13 + 517] = *v10;
          a3[(_QWORD)v13 + 518] = (HANDLE)*((unsigned int *)this + 9);
          ++*((_DWORD *)a3 + 2058);
        }
        if ( *((_DWORD *)a3 + 2058) == 256 || a3[1] == (char *)a3[2] + (_QWORD)a3[1030] )
        {
          v14 = Container::Manager::Core::Details::MemoryManager::ProcessPiecemealEmptyRemoveFromWorkingSetBatch(
                  v13,
                  a2,
                  (struct Container::Manager::Core::Details::MemoryManager::PiecemealEmptyContext *)a3);
          *((_DWORD *)a3 + 2058) = 0;
          a3[1030] = nullptr;
          if ( v14 < 0 )
          {
            if ( v14 == -1073741558 )
              return 3221225738LL;
            wil::details::in1diag3::Log_NtStatus(
              retaddr,
              (void *)0xC36,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\memorymanager.cpp",
              (const char *)(unsigned int)v14,
              v15);
          }
          if ( a3[1] == a3[2] )
            return 0;
        }
      }
      if ( ++v9 >= *((_DWORD *)a3 + 1032) )
        return 0;
    }
  }
  if ( VirtualMemory != -1073741558 )
    wil::details::in1diag3::Log_NtStatus(
      retaddr,
      (void *)0xBD3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\memorymanager.cpp",
      (const char *)(unsigned int)VirtualMemory,
      v15);
  return v7;
}

// ==================== 0x18007b0c0: Container::Manager::Core::Details::MemoryManager::RemediationThread(void *) ====================
__int64 __fastcall Container::Manager::Core::Details::MemoryManager::RemediationThread(volatile __int32 *Parameter)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int CompareAddress; // [rsp+30h] [rbp+8h] BYREF

  while ( 1 )
  {
    do
    {
      if ( _InterlockedExchange(Parameter + 20, 0) != 0 )
        goto LABEL_4;
      CompareAddress = 0;
    }
    while ( WaitOnAddress(Parameter + 20, &CompareAddress, 4u, 0xFFFFFFFF) );
    if ( GetLastError() != 1460 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xBF6,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v2);
LABEL_4:
    if ( *((_BYTE *)Parameter + 48) != 0 )
      return 0;
    Container::Manager::Core::Details::MemoryManager::PerformRemediationActions((PSRWLOCK)Parameter);
  }
}

// ==================== 0x18007b14c: Container::Manager::Core::Details::MemoryManager::ReprioritizeContainerPrivateWorkingSet(Container::Manager::Core::Details::ContainerMemoryContext const &,ulong) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::MemoryManager::ReprioritizeContainerPrivateWorkingSet(
        Container::Manager::Core::Details::MemoryManager *this,
        const Container::Manager::Core::Details::ContainerMemoryContext *a2,
        unsigned int a3)
{
  const _GUID *v5; // rbx
  unsigned int v6; // esi
  char *v7; // rbx
  void *MemoryHostingProcess; // r14
  NTSTATUS v9; // eax
  NTSTATUS v10; // eax
  __int64 v11; // rdx
  char *v12; // rdi
  __int64 v13; // r9
  int v14; // eax
  __int64 v15; // rax
  unsigned int v16; // eax
  int Length; // [rsp+20h] [rbp-E0h]
  int Lengtha; // [rsp+20h] [rbp-E0h]
  unsigned int v19; // [rsp+30h] [rbp-D0h] BYREF
  __int128 VirtualMemoryInformation; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v21; // [rsp+48h] [rbp-B8h]
  __int128 v22; // [rsp+58h] [rbp-A8h]
  __int128 v23; // [rsp+68h] [rbp-98h] BYREF
  __int128 v24; // [rsp+78h] [rbp-88h]
  __int128 v25; // [rsp+88h] [rbp-78h]
  _QWORD v26[42]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v27[32]; // [rsp+1F0h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+228h]

  v19 = a3;
  v5 = *((const _GUID **)a2 + 3);
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v26,
    "MemoryManager_ReprioritizeContainerPrivateWorkingSet",
    a3);
  v26[0] = &CmTraceProvider::MemoryManager_ReprioritizeContainerPrivateWorkingSet::`vftable';
  CmTraceProvider::MemoryManager_ReprioritizeContainerPrivateWorkingSet::StartActivity(
    (CmTraceProvider::MemoryManager_ReprioritizeContainerPrivateWorkingSet *)v26,
    v5,
    v19);
  v6 = 0;
  v7 = nullptr;
  MemoryHostingProcess = Container::Manager::Core::Details::ContainerMemoryContext::GetMemoryHostingProcess(a2);
  if ( *((_QWORD *)this + 5) == 0 )
    goto LABEL_25;
  while ( 1 )
  {
    VirtualMemoryInformation = 0;
    v21 = 0;
    v22 = 0;
    v9 = NtQueryVirtualMemory(
           MemoryHostingProcess,
           v7,
           MemoryWorkingSetExList|MemoryBasicVlmInformation,
           &VirtualMemoryInformation,
           0x30u,
           nullptr);
    if ( v9 >= 0 )
    {
      v11 = v21;
      v12 = (char *)(v21 + VirtualMemoryInformation);
      if ( *((_QWORD *)&v21 + 1) == 0 || (BYTE12(VirtualMemoryInformation) & 0x10) != 0 )
        goto LABEL_19;
      if ( v6 != 0 )
      {
        v13 = v27[2 * v6 - 1];
        if ( v7 == (char *)(v13 + v27[2 * v6 - 2]) )
        {
          v27[2 * v6 - 1] = v13 + v21;
LABEL_19:
          v7 = v12;
          goto LABEL_20;
        }
        if ( v6 == 16 )
        {
          v14 = NtSetInformationVirtualMemory(MemoryHostingProcess, 1, 16, v27);
          v6 = 0;
          if ( v14 == -1073741558 )
            goto LABEL_25;
          if ( v14 < 0 )
            wil::details::in1diag3::_Log_NtStatus(
              retaddr,
              (void *)0x9D3,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\memorymanager.cpp",
              (const char *)(unsigned int)v14,
              (int)&v19);
          v11 = v21;
        }
      }
      v15 = 2LL * v6;
      v27[v15] = v7;
      v27[v15 + 1] = v11;
      ++v6;
      goto LABEL_19;
    }
    if ( v9 == -1073741558 )
      goto LABEL_21;
    if ( v9 != -1073741503 )
      wil::details::in1diag3::Log_NtStatus(
        retaddr,
        (void *)0x97D,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\memorymanager.cpp",
        (const char *)(unsigned int)v9,
        Length);
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v10 = NtQueryVirtualMemory(MemoryHostingProcess, v7, MemoryBasicInformation, &v23, 0x30u, nullptr);
    if ( v10 < 0 )
      break;
    v7 += *((_QWORD *)&v24 + 1);
LABEL_20:
    if ( (unsigned __int64)v7 >= *((_QWORD *)this + 5) )
      goto LABEL_21;
  }
  if ( v10 != -1073741558 )
    wil::details::in1diag3::FailFast_NtStatus(
      retaddr,
      (void *)0x995,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\memorymanager.cpp",
      (const char *)(unsigned int)v10,
      Lengtha);
LABEL_21:
  if ( v6 != 0 )
  {
    v16 = NtSetInformationVirtualMemory(MemoryHostingProcess, 1, v6, v27);
    if ( (int)(v16 + 0x80000000) >= 0 && v16 != -1073741558 )
      wil::details::in1diag3::Log_NtStatus(
        retaddr,
        (void *)0x9EE,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\memorymanager.cpp",
        (const char *)v16,
        (int)&v19);
  }
LABEL_25:
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v26,
    0);
  v26[0] = &CmTraceProvider::MemoryManager_ReprioritizeContainerPrivateWorkingSet::`vftable';
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v26);
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v26);
}

// ==================== 0x18007b450: Container::Manager::Core::Details::MemoryManager::SetCsActive(bool) ====================
void __fastcall Container::Manager::Core::Details::MemoryManager::SetCsActive(RTL_SRWLOCK *this, char a2)
{
  AcquireSRWLockExclusive(this);
  *((_DWORD *)this + 2) = GetCurrentThreadId();
  *((_BYTE *)this + 49) = a2;
  Container::Manager::Core::Details::MemoryManager::CheckRemediationActionsAndSignalRemediationThread((Container::Manager::Core::Details::MemoryManager *)this);
  *((_DWORD *)this + 2) = 0;
  ReleaseSRWLockExclusive(this);
}

// ==================== 0x18007b4a8: Container::Manager::Core::Details::MemoryManager::SetProcessCompressionStoreAsHighPriority(void *) ====================
static __int64 __fastcall Container::Manager::Core::Details::MemoryManager::SetProcessCompressionStoreAsHighPriority(
        void *a1)
{
  NTSTATUS v2; // eax
  int v3; // eax
  unsigned int v4; // ebx
  NTSTATUS v5; // eax
  int v7[2]; // [rsp+20h] [rbp-30h] BYREF
  void *v8; // [rsp+28h] [rbp-28h]
  _DWORD SystemInformation[2]; // [rsp+30h] [rbp-20h] BYREF
  int *v10; // [rsp+38h] [rbp-18h]
  int v11; // [rsp+40h] [rbp-10h]
  int v12; // [rsp+44h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  ULONG Privilege; // [rsp+68h] [rbp+18h] BYREF
  PVOID ReturnedState; // [rsp+70h] [rbp+20h] BYREF

  ReturnedState = nullptr;
  Privilege = 13;
  v2 = RtlAcquirePrivilege(&Privilege, 1u, 0, &ReturnedState);
  if ( v2 >= 0
    || (v3 = wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x52,
               (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslPrivilege.h",
               (const char *)(unsigned int)v2,
               v7[0]),
        v4 = v3,
        v3 >= 0) )
  {
    v7[1] = 0;
    v12 = 0;
    v7[0] = 769;
    v8 = a1;
    SystemInformation[0] = 1;
    SystemInformation[1] = 20;
    v10 = v7;
    v11 = 16;
    v5 = NtSetSystemInformation(SystemVerifierFaultsInformation|SystemLocksInformation, SystemInformation, 0x18u);
    if ( v5 >= 0 )
      v4 = 0;
    else
      v4 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x27A,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\memorymanager.cpp",
             (const char *)(unsigned int)v5,
             v7[0]);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x267,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\memorymanager.cpp",
      (const char *)(unsigned int)v3,
      v7[0]);
  }
  Csl::AcquiredPrivileges::~AcquiredPrivileges((Csl::AcquiredPrivileges *)&ReturnedState);
  return v4;
}

// ==================== 0x18007b5b0: Container::Manager::Core::Details::MemoryManager::Start(void) ====================
int __fastcall Container::Manager::Core::Details::MemoryManager::Start(
        Container::Manager::Core::Details::MemoryManager *this)
{
  _BYTE *v1; // rbx
  unsigned int v3; // ebx
  int v5; // ebx
  DWORD v6; // eax
  char v7; // di
  HANDLE Thread; // rax
  const char *v9; // r9
  __int64 v10; // r15
  unsigned int v11; // ebp
  DWORD LastError; // edi
  int v13; // eax
  int dwCreationFlags; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  DWORD ThreadId; // [rsp+70h] [rbp+8h] BYREF
  int v17; // [rsp+78h] [rbp+10h] BYREF

  v1 = (char *)this + 32;
  ThreadId = Container::Manager::Core::Details::MemoryManager::CheckWaitMemoryCompressionEnabled((bool *)this + 32);
  if ( (ThreadId & 0x80000000) != 0 )
    *v1 = 0;
  if ( *v1 == 0 )
    CmTraceProvider::MemoryCompressionDisabled<long &>((int *)&ThreadId);
  v17 = 0;
  ThreadId = 24;
  v3 = NtQueryWnfStateData(&WNF_RM_MEMORY_MONITOR_USAGE_METRICS, 0, 0, &v17) | 0x10000000;
  if ( (int)(v3 + 0x80000000) < 0 || v3 == -805306333 )
  {
    v5 = v17;
    if ( v17 == 0 )
      goto LABEL_14;
    v6 = ThreadId;
    if ( ThreadId != 24 )
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x271,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
        (const char *)0x8000FFFFLL,
        (int)"Inconsistent state data size in wnf_query",
        (const char *)&ThreadId);
      v5 = v17;
      *(_OWORD *)((char *)this + 104) = 0;
      *((_QWORD *)this + 15) = 0;
      v6 = ThreadId;
    }
    if ( v5 != 0 && v6 == 24 )
      v7 = 1;
    else
LABEL_14:
      v7 = 0;
    if ( v7 == 0 )
      *((_DWORD *)this + 27) = 0;
    Thread = CreateThread(
               nullptr,
               0,
               (LPTHREAD_START_ROUTINE)Container::Manager::Core::Details::MemoryManager::RemediationThread,
               this,
               4u,
               nullptr);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (Container::Manager::Core::Details::MemoryManager *)((char *)this + 72),
      Thread);
    if ( ((*((_QWORD *)this + 9) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      Container::Manager::Core::Details::MemoryManager::CheckUpdateRemediationThreadPriority(this);
      ResumeThread(*((HANDLE *)this + 9));
      v10 = *((_QWORD *)this + 12);
      v11 = v7 != 0 ? v5 : 0;
      if ( v10 != 0 )
      {
        LastError = GetLastError();
        RtlUnsubscribeWnfStateChangeNotification(v10);
        SetLastError(LastError);
      }
      *((_QWORD *)this + 12) = 0;
      v13 = RtlSubscribeWnfStateChangeNotification(
              (char *)this + 96,
              0x41C6033FA3BC0875LL,
              v11,
              Container::Manager::Core::Details::MemoryManager::OnMemoryUsageChanged);
      if ( v13 >= 0 )
        return 0;
      else
        return wil::details::in1diag3::Return_NtStatus(
                 retaddr,
                 (void *)0x10A,
                 (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\memorymanager.cpp",
                 (const char *)(unsigned int)v13,
                 (int)this);
    }
    else
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0xF8,
               (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\memorymanager.cpp",
               v9);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2CC,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v3,
      (_DWORD)this + 104);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE2,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\memorymanager.cpp",
      (const char *)v3,
      dwCreationFlags);
    return v3;
  }
}

