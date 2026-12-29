// Binary: CmAgent.dll
// Group:  Container/Manager/Agent_Core.c
// Functions: 12

// ==================== 0x18001a798: Container::Manager::Agent::Core::ApplyAdjustments(ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Agent::Core::ApplyAdjustments(
        Container::Manager::Agent::Core *this,
        Csl *a2,
        const unsigned __int16 *a3)
{
  bool v5; // r8
  __int64 v6; // rax
  Container::Manager::Image::ImageAdjustments *v7; // r8
  int v8; // ebx
  int v9; // eax
  __int64 v10; // r9
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  void *v14[2]; // [rsp+20h] [rbp-E0h] BYREF
  _WORD v15[8]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v16[48]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v17[2]; // [rsp+A0h] [rbp-60h] BYREF
  void *v18[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v19; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v20; // [rsp+D0h] [rbp-30h]
  _QWORD v21[12]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v22[42]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v23[42]; // [rsp+290h] [rbp+190h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+418h] [rbp+318h]

  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23,
    "ApplyAdjustments",
    (bool)a3);
  v23[0] = &CmAgentTraceProvider::ApplyAdjustments::`vftable';
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_ComputeSystemOperationLogging> *)&`wil::Feature<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::GetImpl'::`2'::impl) )
  {
    wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v22,
      "ApplyAdjustments",
      v5);
    v22[0] = &CmAgentTraceProvider::ApplyAdjustments::`vftable';
    CmAgentTraceProvider::ApplyAdjustments::StartActivity(
      (CmAgentTraceProvider::ApplyAdjustments *)v22,
      (const unsigned __int16 *)this);
    v22[0] = &CmAgentTraceProvider::ApplyAdjustments::`vftable';
    wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v22);
    wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v22);
  }
  v14[0] = v15;
  v14[1] = v15;
  v15[0] = 0;
  v17[0] = this;
  v6 = -1;
  do
    ++v6;
  while ( *((_WORD *)this + v6) != 0 );
  v17[1] = v6;
  if ( !Csl::Path::Assign(
          (Csl::Path *)v14,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v17) )
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x63F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
      (const char *)0x8007000ELL,
      (int)v14[0]);
    goto LABEL_10;
  }
  memset(v16, 255, sizeof(v16));
  v9 = Csl::MarshalFromJson<Container::Manager::Image::ImageAdjustments>(a2, v16, v7);
  v8 = v9;
  if ( v9 < 0 )
  {
    v11 = (unsigned int)v9;
    v12 = 1603;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
      (const char *)v11,
      (int)v14[0]);
    Container::Manager::Image::ImageAdjustments::~ImageAdjustments((Container::Manager::Image::ImageAdjustments *)v16);
LABEL_10:
    if ( v14[0] != v15 )
      operator delete(v14[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_22;
  }
  *(_OWORD *)v18 = 0;
  v19 = 0;
  v20 = 0;
  qmemcpy(v21, v16, sizeof(v21));
  memset(v16, 255, sizeof(v16));
  LOBYTE(v10) = 1;
  v8 = Container::Manager::Image::ApplyAdjustments(v14, v21, v18, v10);
  if ( (_BYTE)v20 != 0 && v18[0] != &v19 )
    operator delete(v18[0], (const std::nothrow_t *)&std::nothrow);
  if ( v8 < 0 )
  {
    v11 = (unsigned int)v8;
    v12 = 1610;
    goto LABEL_9;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_ComputeSystemOperationLogging> *)&`wil::Feature<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::GetImpl'::`2'::impl) )
    wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23,
      0);
  Container::Manager::Image::ImageAdjustments::~ImageAdjustments((Container::Manager::Image::ImageAdjustments *)v16);
  if ( v14[0] != v15 )
    operator delete(v14[0], (const std::nothrow_t *)&std::nothrow);
  v8 = 0;
LABEL_22:
  v23[0] = &CmAgentTraceProvider::ApplyAdjustments::`vftable';
  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
  return (unsigned int)v8;
}

// ==================== 0x18001ae20: Container::Manager::Agent::Core::`anonymous namespace'::CrmSystemLowUsageWindowClosedReasonCallback ====================
void __fastcall Container::Manager::Agent::Core::`anonymous namespace'::CrmSystemLowUsageWindowClosedReasonCallback(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  int v4; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+40h] [rbp+18h] BYREF
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0;
  v8 = 0;
  v4 = CrmActivityQueryWindowClosedReasons(a2, &v8, &v7);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Log_NtStatus(
      retaddr,
      (void *)0xC7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
      (const char *)(unsigned int)v4,
      v5);
  }
  else if ( v7 == 0 )
  {
    *a3 = 1;
    WakeByAddressAll(a3);
  }
  if ( v8 != 0 )
    CrmActivityFreeWindowClosedReasons();
}

// ==================== 0x18001b880: Container::Manager::Agent::Core::`anonymous namespace'::HeartbeatThread ====================
__int64 __fastcall Container::Manager::Agent::Core::`anonymous namespace'::HeartbeatThread(PVOID Parameter)
{
  const char *v1; // r9
  NTSTATUS v2; // eax
  void *v3; // rdx
  unsigned int v4; // r8d
  DWORD v5; // eax
  const char *v6; // r9
  int v8; // [rsp+20h] [rbp-38h]
  HANDLE Handles[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  LONG PreviousState; // [rsp+68h] [rbp+10h] BYREF
  LARGE_INTEGER v12; // [rsp+70h] [rbp+18h] BYREF

  v12.QuadPart = -10000LL * (unsigned int)lPeriod;
  if ( !SetWaitableTimerEx(hTimer, &v12, lPeriod, nullptr, nullptr, nullptr, (unsigned int)lPeriod > 0x1388 ? 0x3E8 : 0) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x8D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
      v1);
  Handles[0] = hTimer;
  Handles[1] = qword_18004CFA8;
  do
  {
    PreviousState = 0;
    v2 = NtSetEvent(EventHandle, &PreviousState);
    if ( v2 < 0 )
      wil::details::in1diag3::_FailFast_NtStatus(retaddr, v3, v4, (const char *)(unsigned int)v2, v8);
    v5 = WaitForMultipleObjects(2u, Handles, false, 0xFFFFFFFF);
  }
  while ( v5 == 0 );
  if ( v5 == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xA4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
      v6);
  return 0;
}

// ==================== 0x18001b980: Container::Manager::Agent::Core::Initialize(void) ====================
__int64 __fastcall Container::Manager::Agent::Core::Initialize(Container::Manager::Agent::Core *this)
{
  Container::Manager::Agent::Core::Details::FirstBootExperienceManager *v1; // rdi
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  int DwordValue; // eax
  _QWORD *v7; // rax
  bool v8; // r8
  int v9; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  Container::Manager::Agent::Core::Details::FirstBootExperienceManager *v13; // rbx
  int v14; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  unsigned int v16; // [rsp+50h] [rbp+20h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+28h] BYREF

  v1 = nullptr;
  hKey = nullptr;
  v2 = Csl::OpenRegistryKey(this, (const WCHAR *)&stru_1800417D0, (const unsigned __int16 *)0x20019, &hKey);
  v3 = v2;
  if ( v2 != -2147024894 )
  {
    if ( v2 < 0 )
    {
      v4 = 438;
      goto LABEL_4;
    }
    v16 = 0;
    DwordValue = Csl::RegistryKey::GetDwordValue(&hKey, L"FirstBootExperienceEnabled", &v16);
    v3 = DwordValue;
    if ( DwordValue != -2147024894 )
    {
      if ( DwordValue < 0 )
      {
        v4 = 447;
        goto LABEL_4;
      }
      if ( v16 != 0 )
      {
        v7 = operator new(0x178u, (const std::nothrow_t *)&std::nothrow);
        v1 = (Container::Manager::Agent::Core::Details::FirstBootExperienceManager *)v7;
        if ( v7 == nullptr )
        {
          v3 = 0x8007000E;
          v4 = 454;
LABEL_4:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v4,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
            (const char *)v3,
            v14);
          if ( hKey != nullptr )
            RegCloseKey(hKey);
          return v3;
        }
        v7[1] = 0;
        *((_DWORD *)v7 + 5) = 0;
        *((_DWORD *)v7 + 6) = 0;
        *((_DWORD *)v7 + 7) = 0;
        *((_DWORD *)v7 + 8) = 0;
        *(_BYTE *)v7 = 0;
        *((_DWORD *)v7 + 4) = -2147467259;
        wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
          (wil::ActivityBase<class CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)(v7 + 5),
          "FirstUserLogon",
          v8);
        *((_QWORD *)v1 + 5) = &CmAgentTraceProvider::FirstUserLogon::`vftable';
        v9 = Container::Manager::Agent::Core::Details::FirstBootExperienceManager::Initialize(v1);
        v3 = v9;
        if ( v9 < 0 )
        {
          v10 = (unsigned int)v9;
          v11 = 455;
LABEL_16:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v11,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
            (const char *)v10,
            v14);
          if ( hKey != nullptr )
            RegCloseKey(hKey);
          Container::Manager::Agent::Core::Details::FirstBootExperienceManager::~FirstBootExperienceManager(v1);
          operator delete(v1, (const std::nothrow_t *)0x178);
          return v3;
        }
        v14 = 0;
        v12 = RtlPublishWnfStateData(0x1588012EA3BC0875LL, 0, 0, 0);
        v3 = v12 | 0x10000000;
        if ( v12 < 0 )
        {
          v10 = v3;
          v11 = 459;
          goto LABEL_16;
        }
      }
    }
  }
  v13 = qword_18004D018;
  qword_18004D018 = v1;
  if ( v13 != nullptr )
  {
    Container::Manager::Agent::Core::Details::FirstBootExperienceManager::~FirstBootExperienceManager(v13);
    operator delete(v13, (const std::nothrow_t *)0x178);
  }
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return 0;
}

// ==================== 0x18001d428: Container::Manager::Agent::Core::`anonymous namespace'::PurgeRdrCache ====================
__int64 __fastcall Container::Manager::Agent::Core::`anonymous namespace'::PurgeRdrCache(PCWSTR SourceString)
{
  NTSTATUS v1; // eax
  __int64 v2; // rdx
  unsigned int v3; // ebx
  int AllocationSize; // [rsp+20h] [rbp-69h]
  void *FileHandle; // [rsp+60h] [rbp-29h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-21h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-11h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-1h] BYREF
  _DWORD InputBuffer[8]; // [rsp+B8h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, SourceString);
  *(_QWORD *)&ObjectAttributes.Length = 48;
  *(_QWORD *)&ObjectAttributes.Attributes = 64;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.ObjectName = &DestinationString;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  IoStatusBlock = 0;
  FileHandle = nullptr;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&FileHandle,
    nullptr);
  v1 = NtCreateFile(&FileHandle, 0x120089u, &ObjectAttributes, &IoStatusBlock, nullptr, 0, 7u, 1u, 0x4000u, nullptr, 0);
  if ( v1 < 0 )
  {
    v2 = 280;
LABEL_3:
    v3 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)v2,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
           (const char *)(unsigned int)v1,
           AllocationSize);
    if ( (char *)FileHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(FileHandle);
    return v3;
  }
  memset(InputBuffer, 0, sizeof(InputBuffer));
  LOWORD(InputBuffer[0]) = 32;
  InputBuffer[1] = 1;
  LOBYTE(InputBuffer[2]) = 1;
  IoStatusBlock = 0;
  v1 = NtFsControlFile(FileHandle, nullptr, nullptr, nullptr, &IoStatusBlock, 0x1401F0u, InputBuffer, 0x20u, nullptr, 0);
  if ( v1 < 0 )
  {
    v2 = 301;
    goto LABEL_3;
  }
  if ( (char *)FileHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(FileHandle);
  return 0;
}

// ==================== 0x18001d874: Container::Manager::Agent::Core::SetupViewOfMappedStorage(ushort const *,ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Agent::Core::SetupViewOfMappedStorage(
        Container::Manager::Agent::Core *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  bool v7; // r8
  __int64 v8; // r15
  HANDLE FileW; // rax
  const char *v10; // r9
  HANDLE v11; // rbx
  unsigned int LastError; // ebx
  WCHAR *v13; // rsi
  DWORD v14; // r14d
  WCHAR *i; // r12
  WCHAR *v16; // rax
  const std::nothrow_t *v17; // rdx
  WCHAR *v18; // rdi
  const char *v19; // r9
  unsigned int v20; // esi
  const std::nothrow_t *v21; // rdx
  unsigned __int64 v23; // r14
  UCHAR *v24; // rax
  UCHAR *v25; // rsi
  UCHAR *p_ReservedForAllocatedSize; // rax
  USHORT v27; // dx
  USHORT Length; // r9
  unsigned __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rdx
  const std::nothrow_t *v32; // rdx
  int v33; // r14d
  const std::nothrow_t *v34; // rdx
  unsigned __int64 v35; // rcx
  NTSTATUS v36; // eax
  __int64 v37; // rdx
  const std::nothrow_t *v38; // rdx
  const std::nothrow_t *v39; // rdx
  unsigned __int64 v40; // r8
  __int64 v41; // rdx
  unsigned __int64 v42; // r8
  __int64 v43; // rdx
  void *v44; // rcx
  const unsigned __int16 *v45; // r14
  __int64 v46; // rdx
  const Csl::Path *v47; // r8
  int v48; // eax
  int v49; // eax
  const std::nothrow_t *v50; // rdx
  const std::nothrow_t *v51; // rdx
  int dwCreationDisposition; // [rsp+20h] [rbp-E0h]
  void *v53[2]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v54[8]; // [rsp+50h] [rbp-B0h] BYREF
  void *v55; // [rsp+60h] [rbp-A0h] BYREF
  char *v56; // [rsp+68h] [rbp-98h]
  _WORD v57[8]; // [rsp+70h] [rbp-90h] BYREF
  HANDLE hDevice; // [rsp+80h] [rbp-80h] BYREF
  const unsigned __int16 *v59; // [rsp+88h] [rbp-78h] BYREF
  __int64 v60; // [rsp+90h] [rbp-70h]
  void *v61[2]; // [rsp+98h] [rbp-68h] BYREF
  _WORD v62[8]; // [rsp+A8h] [rbp-58h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int16 *v64; // [rsp+C8h] [rbp-38h]
  struct _RTL_UNICODE_STRING_BUFFER Path; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v66; // [rsp+118h] [rbp+18h]
  void *v67; // [rsp+120h] [rbp+20h]
  _QWORD v68[39]; // [rsp+130h] [rbp+30h] BYREF
  int v69; // [rsp+268h] [rbp+168h]
  _QWORD v70[42]; // [rsp+280h] [rbp+180h] BYREF
  _QWORD v71[42]; // [rsp+3D0h] [rbp+2D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+568h] [rbp+468h]

  v59 = a3;
  v64 = a2;
  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v68,
    "SetupViewOfMappedStorage",
    (bool)a3);
  v68[0] = &CmAgentTraceProvider::SetupViewOfMappedStorage::`vftable';
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_ComputeSystemOperationLogging> *)&`wil::Feature<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::GetImpl'::`2'::impl) )
  {
    wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v70,
      "SetupViewOfMappedStorage",
      v7);
    v70[0] = &CmAgentTraceProvider::SetupViewOfMappedStorage::`vftable';
    CmAgentTraceProvider::SetupViewOfMappedStorage::StartActivity(
      (CmAgentTraceProvider::SetupViewOfMappedStorage *)v70,
      (const unsigned __int16 *)this,
      a2,
      a3 != nullptr);
    wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v71,
      (wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v68,
      v69 != 0);
    v71[0] = &CmAgentTraceProvider::SetupViewOfMappedStorage::`vftable';
    wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::operator=(
      (wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v68,
      (wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v70);
    v71[0] = &CmAgentTraceProvider::SetupViewOfMappedStorage::`vftable';
    wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v71);
    wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v71);
    v70[0] = &CmAgentTraceProvider::SetupViewOfMappedStorage::`vftable';
    wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v70);
    wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v70);
  }
  v8 = -1;
  hDevice = (HANDLE)-1LL;
  FileW = CreateFileW((LPCWSTR)this, 0x80000000, 3u, nullptr, 3u, 0x2200000u, nullptr);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hDevice,
    FileW);
  v11 = hDevice;
  if ( hDevice == (HANDLE)-1LL )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x5AB,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
                  v10);
    goto LABEL_95;
  }
  v13 = nullptr;
  v14 = 216;
  for ( i = nullptr; ; i = v18 )
  {
    v16 = (WCHAR *)operator new[](v14, (const std::nothrow_t *)&std::nothrow);
    v18 = v16;
    if ( v16 != nullptr )
    {
      memset_0(v16, 0, v14);
    }
    else
    {
      v18 = nullptr;
      v13 = i;
    }
    if ( v13 != nullptr )
      operator delete(v13, v17);
    if ( v18 == nullptr )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5B7,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
        (const char *)0x8007000ELL,
        dwCreationDisposition);
      if ( v11 != nullptr )
        CloseHandle(v11);
      v68[0] = &CmAgentTraceProvider::SetupViewOfMappedStorage::`vftable';
      wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v68);
      wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v68);
      return 2147942414LL;
    }
    LODWORD(hDevice) = 0;
    if ( DeviceIoControl(v11, 0x900A8u, nullptr, 0, v18, v14, (LPDWORD)&hDevice, nullptr) )
      break;
    if ( GetLastError() != 122 && GetLastError() != 234 )
    {
      v20 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x5CE,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
              v19);
      operator delete(v18, v21);
      if ( v11 != nullptr )
        CloseHandle(v11);
      v68[0] = &CmAgentTraceProvider::SetupViewOfMappedStorage::`vftable';
      wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v68);
      wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v68);
      return v20;
    }
    v14 *= 2;
    v13 = v18;
  }
  v23 = v18[5];
  v24 = (UCHAR *)operator new[](v23, (const std::nothrow_t *)&std::nothrow);
  v25 = v24;
  if ( v24 == nullptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5DC,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
      (const char *)0x8007000ELL,
      dwCreationDisposition);
    goto LABEL_92;
  }
  memset_0(v24, 0, (unsigned int)v23);
  *(_DWORD *)(&Path.String.MaximumLength + 1) = 0;
  Path.ByteBuffer.ReservedForAllocatedSize = 0;
  p_ReservedForAllocatedSize = v25;
  if ( v23 < 2 )
  {
    p_ReservedForAllocatedSize = (UCHAR *)&Path.ByteBuffer.ReservedForAllocatedSize;
    v23 = 2;
  }
  Path.ByteBuffer.Buffer = p_ReservedForAllocatedSize;
  Path.ByteBuffer.Size = v23;
  Path.ByteBuffer.StaticBuffer = p_ReservedForAllocatedSize;
  Path.ByteBuffer.StaticSize = v23;
  Path.String.Buffer = (PWSTR)p_ReservedForAllocatedSize;
  if ( p_ReservedForAllocatedSize != nullptr )
    *(_WORD *)p_ReservedForAllocatedSize = 0;
  Path.String.Length = 0;
  Path.String.MaximumLength = v23;
  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, v18 + 8);
  v27 = 0;
  Path.String.Length = 0;
  Length = DestinationString.Length;
  v29 = DestinationString.Length + 2LL;
  if ( v29 > 0xFFFE )
  {
    v30 = 3221225734LL;
    goto LABEL_29;
  }
  if ( v29 > Path.ByteBuffer.Size )
  {
    if ( RtlpEnsureBufferSize(0, &Path.ByteBuffer, v29) < 0 )
    {
      v30 = 3221225495LL;
LABEL_29:
      v31 = 1514;
LABEL_30:
      v33 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)v31,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
              (const char *)v30,
              dwCreationDisposition);
LABEL_31:
      operator delete(v25, v32);
      operator delete(v18, v34);
      if ( v11 != nullptr )
        CloseHandle(v11);
      LastError = v33;
      goto LABEL_95;
    }
    v27 = Path.String.Length;
    Length = DestinationString.Length;
  }
  Path.String.Buffer = (PWSTR)Path.ByteBuffer.Buffer;
  memmove_0(&Path.ByteBuffer.Buffer[2 * ((unsigned __int64)v27 >> 1)], DestinationString.Buffer, Length);
  v35 = (unsigned __int16)(Path.String.Length + DestinationString.Length);
  Path.String.MaximumLength = v35 + 2;
  Path.String.Length += DestinationString.Length;
  Path.String.Buffer[v35 >> 1] = 0;
  v36 = RtlNtPathNameToDosPathName(0, &Path, nullptr, nullptr);
  if ( v36 < 0 )
  {
    v30 = (unsigned int)v36;
    v31 = 1520;
    goto LABEL_30;
  }
  v53[0] = v54;
  v53[1] = v54;
  v54[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v53,
          L"\\\\?\\",
          4u) )
  {
    v37 = 1523;
    goto LABEL_39;
  }
  if ( Path.String.Buffer != nullptr )
  {
    v40 = -1;
    do
      ++v40;
    while ( Path.String.Buffer[v40] != 0 );
  }
  else
  {
    v40 = 0;
  }
  if ( utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
         (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v53,
         Path.String.Buffer,
         v40) )
  {
    v55 = v57;
    v56 = (char *)v57;
    v57[0] = 0;
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v55,
            L"\\\\?\\vmsmb\\VSMB-{dcc079ae-60ba-4d07-847c-3493609c0870}\\",
            0x36u) )
    {
      v41 = 1527;
LABEL_52:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v41,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
        (const char *)0x8007000ELL,
        dwCreationDisposition);
LABEL_53:
      if ( v55 != v57 )
        operator delete(v55, (const std::nothrow_t *)&std::nothrow);
      goto LABEL_40;
    }
    if ( v64 != nullptr )
    {
      v42 = -1;
      do
        ++v42;
      while ( v64[v42] != 0 );
    }
    else
    {
      v42 = 0;
    }
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v55,
            v64,
            v42) )
    {
      v41 = 1528;
      goto LABEL_52;
    }
    v45 = v59;
    if ( v59 != nullptr )
    {
      v61[0] = v62;
      v61[1] = v62;
      v62[0] = 0;
      v59 = (const unsigned __int16 *)v55;
      v60 = (v56 - (_BYTE *)v55) >> 1;
      if ( !Csl::Path::Assign(
              (Csl::Path *)v61,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v59) )
      {
        v46 = 1534;
        goto LABEL_69;
      }
      v59 = v45;
      do
        ++v8;
      while ( v45[v8] != 0 );
      v60 = v8;
      if ( !Csl::Path::Append(
              (Csl::Path *)v61,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v59) )
      {
        v46 = 1535;
LABEL_69:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v46,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
          (const char *)0x8007000ELL,
          dwCreationDisposition);
        if ( v61[0] != v62 )
          operator delete(v61[0], (const std::nothrow_t *)&std::nothrow);
        goto LABEL_53;
      }
      v48 = Csl::UnlockVolumeWithExternalKey(
              (Csl *)v53,
              (const utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v61,
              v47);
      v33 = v48;
      if ( v48 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x603,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
          (const char *)(unsigned int)v48,
          dwCreationDisposition);
        if ( v61[0] != v62 )
          operator delete(v61[0], (const std::nothrow_t *)&std::nothrow);
        goto LABEL_74;
      }
      v44 = v61[0];
      if ( v61[0] != v62 )
        operator delete(v61[0], (const std::nothrow_t *)&std::nothrow);
    }
    v66 = 0;
    *(__int128 *)&Path.ByteBuffer.ReservedForIMalloc = UTILITY_VM_LAYER_ID;
    v67 = v55;
    v49 = WciSetupFilter(v44, v43, v53[0], &Path.ByteBuffer.ReservedForIMalloc);
    v33 = v49;
    if ( v49 >= 0 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_ComputeSystemOperationLogging> *)&`wil::Feature<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::GetImpl'::`2'::impl) )
        wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v68,
          0);
      if ( v55 != v57 )
        operator delete(v55, (const std::nothrow_t *)&std::nothrow);
      if ( v53[0] != v54 )
        operator delete(v53[0], (const std::nothrow_t *)&std::nothrow);
      operator delete(v25, v50);
      operator delete(v18, v51);
      if ( v11 != nullptr )
        CloseHandle(v11);
      v68[0] = &CmAgentTraceProvider::SetupViewOfMappedStorage::`vftable';
      wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v68);
      wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v68);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x616,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
      (const char *)(unsigned int)v49,
      dwCreationDisposition);
LABEL_74:
    if ( v55 != v57 )
      operator delete(v55, (const std::nothrow_t *)&std::nothrow);
    if ( v53[0] != v54 )
      operator delete(v53[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_31;
  }
  v37 = 1524;
LABEL_39:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v37,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
    (const char *)0x8007000ELL,
    dwCreationDisposition);
LABEL_40:
  if ( v53[0] != v54 )
    operator delete(v53[0], (const std::nothrow_t *)&std::nothrow);
  operator delete(v25, v38);
LABEL_92:
  operator delete(v18, v39);
  if ( v11 != nullptr )
    CloseHandle(v11);
  LastError = 0x8007000E;
LABEL_95:
  v68[0] = &CmAgentTraceProvider::SetupViewOfMappedStorage::`vftable';
  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v68);
  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v68);
  return LastError;
}

// ==================== 0x180021180: Container::Manager::Agent::Core::`anonymous namespace'::StopBootTraceIfNeeded ====================
__int64 Container::Manager::Agent::Core::`anonymous namespace'::StopBootTraceIfNeeded()
{
  WCHAR *v0; // rcx
  Csl *v1; // rcx
  WCHAR *v2; // rcx
  int v3; // eax
  const unsigned __int16 *v4; // rdx
  unsigned int v5; // edi
  WCHAR *v6; // rcx
  int StringValue; // eax
  unsigned int v9; // esi
  unsigned int v10; // eax
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v11; // r8
  int v12; // eax
  __int64 v13; // rdx
  Csl::Path *v14; // rdx
  int SystemDirectoryPath; // eax
  __int64 v16; // rdx
  unsigned int v17; // r9d
  int v18; // eax
  unsigned int v19; // [rsp+28h] [rbp-E0h]
  HKEY hKey[2]; // [rsp+38h] [rbp-D0h] BYREF
  PCWSTR FileName[2]; // [rsp+48h] [rbp-C0h] BYREF
  _WORD v22[8]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 *v23; // [rsp+68h] [rbp-A0h] BYREF
  _WORD *v24; // [rsp+70h] [rbp-98h]
  _WORD v25[8]; // [rsp+78h] [rbp-90h] BYREF
  _GUID v26; // [rsp+88h] [rbp-80h] BYREF
  _WORD v27[8]; // [rsp+98h] [rbp-70h] BYREF
  void *v28[2]; // [rsp+A8h] [rbp-60h] BYREF
  _WORD v29[8]; // [rsp+B8h] [rbp-50h] BYREF
  void *v30[2]; // [rsp+C8h] [rbp-40h] BYREF
  _WORD v31[8]; // [rsp+D8h] [rbp-30h] BYREF
  char *v32; // [rsp+E8h] [rbp-20h] BYREF
  RPC_WSTR StringUuid; // [rsp+F0h] [rbp-18h] BYREF
  _WORD *v34; // [rsp+F8h] [rbp-10h]
  _WORD v35[8]; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v36[2]; // [rsp+110h] [rbp+8h] BYREF
  UUID Uuid; // [rsp+120h] [rbp+18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  hKey[1] = (HKEY)16;
  FileName[0] = v22;
  hKey[0] = (HKEY)L"C:\\ContainerLogs";
  FileName[1] = v22;
  v22[0] = 0;
  if ( !Csl::Path::Assign(
          (Csl::Path *)FileName,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)hKey) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x168,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
      (const char *)0x8007000ELL,
      v19);
    v0 = (WCHAR *)FileName[0];
    if ( FileName[0] == v22 )
      return 2147942414LL;
LABEL_70:
    operator delete(v0, (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  if ( RtlDoesFileExists_U(FileName[0]) != 0 )
  {
    hKey[0] = nullptr;
    v3 = Csl::OpenRegistryKey(v1, (const WCHAR *)&stru_180041700, (const unsigned __int16 *)0x20019, hKey);
    v5 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x174,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
        (const char *)(unsigned int)v3,
        v19);
      if ( hKey[0] != nullptr )
        RegCloseKey(hKey[0]);
      v6 = (WCHAR *)FileName[0];
      if ( FileName[0] == v22 )
        return v5;
      goto LABEL_11;
    }
    v35[0] = 0;
    StringUuid = v35;
    v34 = v35;
    Uuid = 0;
    StringValue = Csl::RegistryKey::GetStringValue(
                    (Csl::RegistryKey *)hKey,
                    v4,
                    (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&StringUuid);
    v9 = StringValue;
    if ( StringValue < 0 )
    {
      v5 = 0x80070002;
      if ( StringValue != -2147024894 )
      {
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x46C,
          (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
          (const char *)(unsigned int)StringValue,
          (int)"Failed to get guid value with name '%ws'",
          (const char *)L"ContainerId");
        if ( StringUuid != v35 )
          operator delete(StringUuid, (const std::nothrow_t *)&std::nothrow);
        v5 = v9;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x177,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
          (const char *)v5,
          v19);
        goto LABEL_26;
      }
LABEL_23:
      if ( StringUuid != v35 )
        operator delete(StringUuid, (const std::nothrow_t *)&std::nothrow);
      goto LABEL_25;
    }
    if ( (unsigned __int64)(v34 - StringUuid) < 0x24 )
    {
      v5 = 0x80070057;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x46,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslutils.cpp",
        (const char *)0x80070057LL,
        v19);
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x470,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
        (const char *)v5,
        v19);
      goto LABEL_23;
    }
    v10 = UuidFromStringW(StringUuid, &Uuid);
    if ( v10 != 0 )
    {
      v5 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x48,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslutils.cpp",
             (const char *)v10,
             v19);
      if ( (v5 & 0x80000000) != 0 )
        goto LABEL_22;
    }
    if ( StringUuid != v35 )
      operator delete(StringUuid, (const std::nothrow_t *)&std::nothrow);
    v27[0] = 0;
    *(_QWORD *)&v26.Data1 = v27;
    *(_QWORD *)v26.Data4 = v27;
    v12 = Csl::GuidToString((Csl *)&Uuid, &v26, v11);
    v5 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17B,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
        (const char *)(unsigned int)v12,
        v19);
LABEL_34:
      if ( *(_WORD **)&v26.Data1 != v27 )
        operator delete(*(void **)&v26.Data1, (const std::nothrow_t *)&std::nothrow);
LABEL_26:
      if ( hKey[0] != nullptr )
        RegCloseKey(hKey[0]);
      v6 = (WCHAR *)FileName[0];
      if ( FileName[0] == v22 )
        return v5;
LABEL_11:
      operator delete(v6, (const std::nothrow_t *)&std::nothrow);
      return v5;
    }
    v25[0] = 0;
    v23 = v25;
    v24 = v25;
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v23,
            L"guest_boot_",
            0xBu) )
    {
      v13 = 382;
LABEL_38:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
        (const char *)0x8007000ELL,
        v19);
      goto LABEL_63;
    }
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v23,
            *(const unsigned __int16 **)&v26.Data1,
            (__int64)(*(_QWORD *)v26.Data4 - *(_QWORD *)&v26.Data1) >> 1) )
    {
      v13 = 383;
      goto LABEL_38;
    }
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v23,
            L".etl",
            4u) )
    {
      v13 = 384;
      goto LABEL_38;
    }
    v29[0] = 0;
    v28[0] = v29;
    v28[1] = v29;
    SystemDirectoryPath = Csl::GetSystemDirectoryPath((Csl *)v28, v14);
    v5 = SystemDirectoryPath;
    if ( SystemDirectoryPath < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x183,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
        (const char *)(unsigned int)SystemDirectoryPath,
        v19);
LABEL_45:
      if ( v28[0] != v29 )
        operator delete(v28[0], (const std::nothrow_t *)&std::nothrow);
      if ( v23 != v25 )
        operator delete(v23, (const std::nothrow_t *)&std::nothrow);
      goto LABEL_34;
    }
    v36[1] = 7;
    v36[0] = L"wpr.exe";
    if ( Csl::Path::Append(
           (Csl::Path *)v28,
           (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v36) )
    {
      v31[0] = 0;
      v30[0] = v31;
      v30[1] = v31;
      utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
        (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v30,
        (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v28);
      if ( utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
             (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v30,
             L" -boottrace -stopboot ",
             0x16u) )
      {
        if ( utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
               (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v30,
               L"C:\\ContainerLogs",
               0x10u) )
        {
          if ( utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
                 (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v30,
                 L"\\",
                 1u) )
          {
            if ( utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
                   (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v30,
                   v23,
                   v24 - v23) )
            {
              LODWORD(v32) = 0;
              v18 = Csl::ExecuteCommandLine(
                      (Csl *)v30,
                      (const utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v32,
                      (unsigned int *)0xFFFFFFFFLL,
                      v17);
              v5 = v18;
              if ( v18 >= 0 )
              {
                if ( (_DWORD)v32 == 0 )
                {
                  if ( v30[0] != v31 )
                    operator delete(v30[0], (const std::nothrow_t *)&std::nothrow);
                  if ( v28[0] != v29 )
                    operator delete(v28[0], (const std::nothrow_t *)&std::nothrow);
                  if ( v23 != v25 )
                    operator delete(v23, (const std::nothrow_t *)&std::nothrow);
                  if ( *(_WORD **)&v26.Data1 != v27 )
                    operator delete(*(void **)&v26.Data1, (const std::nothrow_t *)&std::nothrow);
                  if ( hKey[0] != nullptr )
                    RegCloseKey(hKey[0]);
                  v2 = (WCHAR *)FileName[0];
                  if ( FileName[0] == v22 )
                    return 0;
                  goto LABEL_89;
                }
                v5 = wil::details::in1diag3::Return_Win32(
                       retaddr,
                       (void *)0x190,
                       (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
                       (const char *)(unsigned int)v32,
                       v19);
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x18F,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
                  (const char *)(unsigned int)v18,
                  v19);
              }
              if ( v30[0] != v31 )
                operator delete(v30[0], (const std::nothrow_t *)&std::nothrow);
              goto LABEL_45;
            }
            v16 = 395;
          }
          else
          {
            v16 = 394;
          }
        }
        else
        {
          v16 = 393;
        }
      }
      else
      {
        v16 = 392;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
        (const char *)0x8007000ELL,
        v19);
      if ( v30[0] != v31 )
        operator delete(v30[0], (const std::nothrow_t *)&std::nothrow);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x184,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
        (const char *)0x8007000ELL,
        v19);
    }
    if ( v28[0] != v29 )
      operator delete(v28[0], (const std::nothrow_t *)&std::nothrow);
LABEL_63:
    if ( v23 != v25 )
      operator delete(v23, (const std::nothrow_t *)&std::nothrow);
    if ( *(_WORD **)&v26.Data1 != v27 )
      operator delete(*(void **)&v26.Data1, (const std::nothrow_t *)&std::nothrow);
    if ( hKey[0] != nullptr )
      RegCloseKey(hKey[0]);
    v0 = (WCHAR *)FileName[0];
    if ( FileName[0] == v22 )
      return 2147942414LL;
    goto LABEL_70;
  }
  v2 = (WCHAR *)FileName[0];
  if ( FileName[0] != v22 )
LABEL_89:
    operator delete(v2, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x180021a2c: Container::Manager::Agent::Core::UpdateHotPatches(_CMA_HOT_PATCH_MIRRORING_INFORMATION &) ====================
__int64 __fastcall Container::Manager::Agent::Core::UpdateHotPatches(
        Container::Manager::Agent::Core *this,
        struct _CMA_HOT_PATCH_MIRRORING_INFORMATION *a2,
        bool a3)
{
  const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *v4; // r8
  bool v5; // r9
  unsigned int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rax
  NTSTATUS v13; // eax
  __int64 v14; // rdx
  NTSTATUS v15; // eax
  int updated; // eax
  __int64 v17; // rdx
  bool IsEnabled; // al
  int v19; // ecx
  int v20; // ebx
  unsigned int v21; // r15d
  char v22; // si
  char *v23; // r13
  int v24; // eax
  int v25; // r12d
  unsigned int *v26; // rcx
  int v27; // eax
  unsigned int v29; // ebx
  char *v30; // r14
  int v31; // esi
  unsigned int *v32; // rcx
  int AllocationSize; // [rsp+28h] [rbp-E0h]
  ULONG Privilege[2]; // [rsp+68h] [rbp-A0h] BYREF
  void *FileHandle; // [rsp+70h] [rbp-98h] BYREF
  PVOID ReturnedState; // [rsp+78h] [rbp-90h] BYREF
  __int64 v37; // [rsp+80h] [rbp-88h]
  PCWSTR SourceString[2]; // [rsp+88h] [rbp-80h] BYREF
  _WORD v39[8]; // [rsp+98h] [rbp-70h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v41[2]; // [rsp+B8h] [rbp-50h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+C8h] [rbp-40h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D8h] [rbp-30h] BYREF
  _DWORD InputBuffer[8]; // [rsp+108h] [rbp+0h] BYREF
  int v45; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v46[4]; // [rsp+12Ch] [rbp+24h] BYREF
  struct _UNICODE_STRING v47; // [rsp+130h] [rbp+28h] BYREF
  _QWORD v48[42]; // [rsp+198h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+320h] [rbp+218h]

  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v48,
    "UpdateHotPatches",
    a3);
  v48[0] = &CmAgentTraceProvider::UpdateHotPatches::`vftable';
  CmAgentTraceProvider::UpdateHotPatches::StartActivity((CmAgentTraceProvider::UpdateHotPatches *)v48);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_Containers_MapHostCatalogs>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_Servicing_Containers_MapHostCatalogs> *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_Containers_MapHostCatalogs>::GetImpl'::`2'::impl) )
  {
    SourceString[0] = v39;
    SourceString[1] = v39;
    v39[0] = 0;
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)SourceString,
            L"\\Device\\vmsmb\\VSMB-{dcc079ae-60ba-4d07-847c-3493609c0870}\\os\\",
            0x3Du) )
    {
      v6 = 0x8007000E;
      v7 = 2147942414LL;
      v8 = 851;
      goto LABEL_10;
    }
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)SourceString,
            L"Windows\\System32\\CatRoot\\",
            0x19u) )
    {
      v6 = 0x8007000E;
      v7 = 2147942414LL;
      v8 = 852;
      goto LABEL_10;
    }
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)SourceString,
            L"{F750E6C3-38EE-11d1-85E5-00C04FC295EE}",
            0x26u) )
    {
      v6 = 0x8007000E;
      v7 = 2147942414LL;
      v8 = 853;
      goto LABEL_10;
    }
    v9 = Container::Manager::Agent::Core::`anonymous namespace'::PurgeRdrCache(SourceString[0]);
    v6 = v9;
    if ( v9 < 0 )
    {
      v7 = (unsigned int)v9;
      v8 = 855;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
        (const char *)v7,
        AllocationSize);
      if ( SourceString[0] != v39 )
        operator delete((void *)SourceString[0], (const std::nothrow_t *)&std::nothrow);
      goto LABEL_54;
    }
    if ( SourceString[0] != v39 )
      operator delete((void *)SourceString[0], (const std::nothrow_t *)&std::nothrow);
  }
  v10 = 0;
  if ( *((_DWORD *)this + 4) != 0 )
  {
    IoStatusBlock.Pointer = L"\\Systemroot\\WinSxS";
    IoStatusBlock.Information = 18;
    while ( 1 )
    {
      v11 = *((_QWORD *)this + 3 * v10 + 4);
      v41[0] = v11;
      v12 = -1;
      do
        ++v12;
      while ( *(_WORD *)(v11 + 2 * v12) != 0 );
      v41[1] = v12;
      if ( Csl::StringStartsWith(
             (Csl *)v41,
             (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&IoStatusBlock,
             v4,
             v5) )
      {
        break;
      }
      if ( ++v10 >= *((_DWORD *)this + 4) )
        goto LABEL_29;
    }
    DestinationString = 0;
    RtlInitUnicodeString(
      &DestinationString,
      L"\\Device\\vmsmb\\VSMB-{dcc079ae-60ba-4d07-847c-3493609c0870}\\os\\Windows\\WinSxS");
    *(_QWORD *)&ObjectAttributes.Length = 48;
    *(_QWORD *)&ObjectAttributes.Attributes = 64;
    ObjectAttributes.RootDirectory = nullptr;
    ObjectAttributes.ObjectName = &DestinationString;
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
    IoStatusBlock = 0;
    FileHandle = nullptr;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&FileHandle,
      nullptr);
    v13 = NtCreateFile(
            &FileHandle,
            0x120089u,
            &ObjectAttributes,
            &IoStatusBlock,
            nullptr,
            0,
            7u,
            1u,
            0x4000u,
            nullptr,
            0);
    if ( v13 < 0 )
    {
      v14 = 903;
      goto LABEL_23;
    }
    memset(InputBuffer, 0, sizeof(InputBuffer));
    LOWORD(InputBuffer[0]) = 32;
    InputBuffer[1] = 1;
    LOBYTE(InputBuffer[2]) = 1;
    IoStatusBlock = 0;
    v13 = NtFsControlFile(
            FileHandle,
            nullptr,
            nullptr,
            nullptr,
            &IoStatusBlock,
            0x1401F0u,
            InputBuffer,
            0x20u,
            nullptr,
            0);
    if ( v13 < 0 )
    {
      v14 = 924;
LABEL_23:
      v6 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)v14,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
             (const char *)(unsigned int)v13,
             AllocationSize);
      if ( (char *)FileHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(FileHandle);
      goto LABEL_54;
    }
    if ( (char *)FileHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(FileHandle);
  }
LABEL_29:
  ReturnedState = nullptr;
  Privilege[0] = 10;
  v15 = RtlAcquirePrivilege(Privilege, 1u, 0, &ReturnedState);
  if ( v15 < 0 )
  {
    updated = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x52,
                (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslPrivilege.h",
                (const char *)(unsigned int)v15,
                AllocationSize);
    v6 = updated;
    if ( updated < 0 )
    {
      v17 = 932;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
        (const char *)(unsigned int)updated,
        AllocationSize);
      Csl::AcquiredPrivileges::~AcquiredPrivileges((Csl::AcquiredPrivileges *)&ReturnedState);
      goto LABEL_54;
    }
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_HotPatchingImprovements>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_HotPatchingImprovements> *)&`wil::Feature<__WilFeatureTraits_Feature_HotPatchingImprovements>::GetImpl'::`2'::impl);
  v19 = *((_DWORD *)this + 4);
  if ( IsEnabled )
  {
    v20 = 0;
    v37 = 0;
    v21 = 0;
    v22 = 0;
    if ( v19 == 0 )
      goto LABEL_66;
    do
    {
      v23 = (char *)this + 24 * v21 + 24;
      if ( v22 != 0 && v20 != *((_DWORD *)v23 + 4) )
        break;
      memset_0(v46, 0, 0x64u);
      v45 = 2;
      RtlInitUnicodeString(&v47, *((PCWSTR *)v23 + 1));
      Privilege[0] = 0;
      v24 = NtManageHotPatch(0, &v45, 104, Privilege);
      v25 = v24;
      Privilege[1] = v24;
      if ( v24 == -1073740758 )
      {
        v25 = 0;
      }
      else if ( v24 < 0 )
      {
        if ( v22 == 0 )
        {
          LODWORD(v41[0]) = *((_DWORD *)v23 + 4);
          BYTE4(v41[0]) = 1;
          v20 = v41[0];
          v37 = v41[0];
          v22 = 1;
        }
        CmAgentTraceProvider::HotPatchLoadFailed<long &,unsigned short * &,unsigned long &,unsigned long &>(
          (int *)&Privilege[1],
          (unsigned __int16 **)v23 + 1,
          (unsigned int *)this + 6 * v21 + 6,
          (unsigned int *)v23 + 1);
      }
      *((_DWORD *)v23 + 5) = v25;
      ++v21;
    }
    while ( v21 < *((_DWORD *)this + 4) );
    if ( v22 == 0 )
    {
LABEL_66:
      v26 = *((unsigned int **)this + 1);
      if ( v26 != nullptr )
      {
        updated = Container::Manager::Agent::Core::`anonymous namespace'::UpdateUbrRegistryValue(*v26);
        v6 = updated;
        if ( updated < 0 )
        {
          v17 = 1002;
          goto LABEL_32;
        }
      }
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_ComputeSystemOperationLogging> *)&`wil::Feature<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::GetImpl'::`2'::impl)
      && v22 != 0 )
    {
      v27 = Container::Manager::Agent::Core::`anonymous namespace'::StopBootTraceIfNeeded();
      if ( v27 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3F2,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
          (const char *)(unsigned int)v27,
          AllocationSize);
    }
LABEL_52:
    wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v48,
      0);
    goto LABEL_53;
  }
  v29 = 0;
  if ( v19 == 0 )
  {
LABEL_60:
    v32 = *((unsigned int **)this + 1);
    if ( v32 != nullptr )
    {
      updated = Container::Manager::Agent::Core::`anonymous namespace'::UpdateUbrRegistryValue(*v32);
      v6 = updated;
      if ( updated < 0 )
      {
        v17 = 1062;
        goto LABEL_32;
      }
    }
    goto LABEL_52;
  }
  while ( 1 )
  {
    v30 = (char *)this + 24 * v29 + 24;
    memset_0(v46, 0, 0x64u);
    v45 = 2;
    RtlInitUnicodeString(&v47, *((PCWSTR *)v30 + 1));
    Privilege[1] = 0;
    v31 = NtManageHotPatch(0, &v45, 104, &Privilege[1]);
    Privilege[0] = v31;
    if ( v31 != -1073740758 )
      break;
    Privilege[0] = 0;
LABEL_59:
    if ( ++v29 >= *((_DWORD *)this + 4) )
      goto LABEL_60;
  }
  if ( v31 >= 0 )
    goto LABEL_59;
  CmAgentTraceProvider::HotPatchLoadFailed<long &,unsigned short * &,unsigned long &,unsigned long &>(
    (int *)Privilege,
    (unsigned __int16 **)v30 + 1,
    (unsigned int *)this + 6 * v29 + 6,
    (unsigned int *)v30 + 1);
  *(_DWORD *)this = v29;
  *((_DWORD *)this + 1) = v31;
LABEL_53:
  Csl::AcquiredPrivileges::~AcquiredPrivileges((Csl::AcquiredPrivileges *)&ReturnedState);
  v6 = 0;
LABEL_54:
  v48[0] = &CmAgentTraceProvider::UpdateHotPatches::`vftable';
  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v48);
  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v48);
  return v6;
}

// ==================== 0x180022088: Container::Manager::Agent::Core::UpdateRuntimeFeatureConfigurations(_CMA_RUNTIME_VELOCITY_MIRRORING_INFORMATION const &) ====================
__int64 __fastcall Container::Manager::Agent::Core::UpdateRuntimeFeatureConfigurations(
        Container::Manager::Agent::Core *this,
        const struct _CMA_RUNTIME_VELOCITY_MIRRORING_INFORMATION *a2,
        bool a3)
{
  __int64 v4; // r9
  __int64 v5; // r8
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-178h] BYREF
  _QWORD v10[42]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v10,
    "UpdateRuntimeFeatureConfigurations",
    a3);
  v10[0] = &CmAgentTraceProvider::UpdateRuntimeFeatureConfigurations::`vftable';
  CmAgentTraceProvider::UpdateRuntimeFeatureConfigurations::StartActivity((CmAgentTraceProvider::UpdateRuntimeFeatureConfigurations *)v10);
  v4 = *((unsigned int *)this + 2);
  v5 = *(_QWORD *)this;
  v9 = 0;
  v6 = RtlOverwriteFeatureConfigurationBuffer(&v9, 1, v5, v4);
  if ( v6 >= 0 )
  {
    wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v10,
      0);
    v7 = 0;
  }
  else
  {
    v7 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x32A,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
           (const char *)(unsigned int)v6,
           v9);
  }
  v10[0] = &CmAgentTraceProvider::UpdateRuntimeFeatureConfigurations::`vftable';
  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v10);
  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v10);
  return v7;
}

// ==================== 0x18002216c: Container::Manager::Agent::Core::`anonymous namespace'::UpdateUbrRegistryValue ====================
__int64 __fastcall Container::Manager::Agent::Core::`anonymous namespace'::UpdateUbrRegistryValue(Csl *a1)
{
  int v1; // edi
  int v2; // ebx
  __int64 v3; // rdx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HKEY hKey; // [rsp+38h] [rbp+10h] BYREF

  hKey = nullptr;
  v1 = (int)a1;
  v2 = Csl::OpenRegistryKey(a1, (const WCHAR *)&stru_180040990, (const unsigned __int16 *)0x2001F, &hKey);
  if ( v2 < 0 )
  {
    v3 = 331;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
      (const char *)(unsigned int)v2,
      v5);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return (unsigned int)v2;
  }
  v2 = Csl::RegistryKey::SetDwordValue(&hKey, L"UBR", v1);
  if ( v2 < 0 )
  {
    v3 = 333;
    goto LABEL_3;
  }
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return 0;
}

// ==================== 0x18002221c: Container::Manager::Agent::Core::`anonymous namespace'::WaitForAutoStartServices ====================
__int64 __fastcall Container::Manager::Agent::Core::`anonymous namespace'::WaitForAutoStartServices(DWORD *a1)
{
  HANDLE v2; // rbx
  HANDLE v3; // rax
  wil::details *v4; // rcx
  int TickCount64; // edi
  DWORD v6; // eax
  const char *v7; // r9
  DWORD v8; // eax
  DWORD v9; // ecx
  unsigned int v10; // r8d
  const char *v11; // r9
  int LastErrorFailHr; // eax
  unsigned int v14; // edi
  int v15; // eax
  unsigned int v16; // r8d
  const char *v17; // r9
  unsigned int v18; // [rsp+20h] [rbp-8h]
  int v19; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HANDLE hHandle; // [rsp+38h] [rbp+10h] BYREF

  v2 = nullptr;
  hHandle = nullptr;
  v3 = OpenEventW(0x100000u, false, L"Global\\SC_AutoStartComplete");
  if ( v3 != nullptr )
  {
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      &hHandle,
      v3);
    v2 = hHandle;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v4);
    v14 = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE2,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
        (const char *)(unsigned int)LastErrorFailHr,
        v18);
      return v14;
    }
  }
  TickCount64 = GetTickCount64();
  if ( *a1 != 0 )
  {
    v6 = WaitForSingleObjectEx(v2, *a1, false);
    if ( v6 != 258 )
    {
      if ( v6 != 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xAE4,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v7);
      v8 = GetTickCount64() - TickCount64;
      v9 = *a1;
      if ( *a1 >= v8 )
        v9 = v8;
      *a1 -= v9;
      goto LABEL_9;
    }
  }
  v15 = wil::details::in1diag3::Return_Win32(
          retaddr,
          (void *)0x3F,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\Utils.h",
          (const char *)0x5B4,
          v18);
  v14 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
      (const char *)(unsigned int)v15,
      v19);
    if ( v2 != nullptr && !CloseHandle(v2) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v16, v17);
    return v14;
  }
LABEL_9:
  if ( v2 != nullptr && !CloseHandle(v2) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v10, v11);
  return 0;
}

// ==================== 0x1800223b0: Container::Manager::Agent::Core::WaitForSystemQuiesce(ulong &) ====================
__int64 __fastcall Container::Manager::Agent::Core::WaitForSystemQuiesce(
        Container::Manager::Agent::Core *this,
        unsigned int *a2,
        bool a3)
{
  int v4; // ebx
  int v5; // eax
  int v6; // eax
  __int64 v7; // rdx
  unsigned int *v8; // r8
  unsigned int v10; // [rsp+20h] [rbp-E0h]
  __int64 v11; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v13[4]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v14[42]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14,
    "WaitForSystemQuiesce",
    a3);
  v14[0] = &CmAgentTraceProvider::WaitForSystemQuiesce::`vftable';
  CmAgentTraceProvider::WaitForSystemQuiesce::StartActivity((CmAgentTraceProvider::WaitForSystemQuiesce *)v14);
  if ( IsCrmRegisterPresent() == 0 )
  {
    if ( *(_DWORD *)this < 0x1388u )
    {
      v4 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x54A,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
             (const char *)0x5B4,
             v10);
      goto LABEL_23;
    }
    Sleep(0x1388u);
    *(_DWORD *)this -= 5000;
LABEL_22:
    wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14,
      0);
    v4 = 0;
    goto LABEL_23;
  }
  v12 = 0;
  v5 = CrmRegister(&v12, 306, L"CrmClient_ContainerManager");
  if ( v5 >= 0 )
  {
    v13[0] = 0;
    v11 = 0;
    v6 = CrmActivityAllocate(&v11, v12, 1201, L"CrmClientActivity_ContainerManagerCpuDiskLowUsage");
    if ( v6 >= 0 )
    {
      v6 = CrmActivityWindowClosedReasonSubscribe(
             v11,
             Container::Manager::Agent::Core::`anonymous namespace'::CrmSystemLowUsageWindowClosedReasonCallback,
             v13);
      if ( v6 >= 0 )
      {
        v4 = Container::Manager::Agent::Core::Details::WaitOnEventAndUpdateTimeout<wil::slim_event_t<1>>(
               (Container::Manager::Agent::Core::Details *)v13,
               this,
               v8);
        CrmActivityWindowClosedReasonUnsubscribe(v11);
        if ( v4 >= 0 )
        {
          if ( v11 != 0 )
            CrmActivityFree();
          if ( v12 != 0 )
            CrmUnregister();
          goto LABEL_22;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x573,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
          (const char *)(unsigned int)v4,
          0);
        goto LABEL_12;
      }
      v7 = 1385;
    }
    else
    {
      v7 = 1376;
    }
    v4 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)v7,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
           (const char *)(unsigned int)v6,
           0);
LABEL_12:
    if ( v11 != 0 )
      CrmActivityFree();
    goto LABEL_7;
  }
  v4 = wil::details::in1diag3::Return_NtStatus(
         retaddr,
         (void *)0x555,
         (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
         (const char *)(unsigned int)v5,
         v10);
LABEL_7:
  if ( v12 != 0 )
    CrmUnregister();
LABEL_23:
  v14[0] = &CmAgentTraceProvider::WaitForSystemQuiesce::`vftable';
  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14);
  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14);
  return (unsigned int)v4;
}

