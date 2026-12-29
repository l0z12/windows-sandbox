// Binary: ManagedWindowsVM.exe
// Group:  Windows/Internal/Security_Isolation_Implementation_ManagedWindowsVM.c
// Functions: 34

// ==================== 0x1400064f0: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::InternalGetTrustLevel(void) ====================
static __int64 __fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::InternalGetTrustLevel()
{
  return 0;
}

// ==================== 0x140006a50: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::InternalGetRuntimeClassName(void) ====================
static const unsigned __int16 *__fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::InternalGetRuntimeClassName()
{
  return L"Windows.Internal.Security.Isolation.ManagedWindowsVM";
}

// ==================== 0x14000b58c: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::ManagedWindowsVM(void) ====================
// Hidden C++ exception states: #wind=1
Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *__fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::ManagedWindowsVM(
        Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *this)
{
  *((_QWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Windows::Internal::Security::Isolation::IManagedWindowsVM>::`vftable'{for `Windows::Internal::Security::Isolation::IManagedWindowsVM'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Windows::Internal::Security::Isolation::IManagedWindowsVM>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
    (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::`vftable'{for `Windows::Internal::Security::Isolation::IManagedWindowsVM'};
  *((_QWORD *)this + 1) = &Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  *((GUID *)this + 2) = GUID_NULL;
  *((_BYTE *)this + 48) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_BYTE *)this + 56) = 1;
  *(_QWORD *)((char *)this + 60) = 0;
  *((_BYTE *)this + 68) = 1;
  *((_QWORD *)this + 9) = (char *)this + 88;
  *((_QWORD *)this + 10) = (char *)this + 88;
  *((_WORD *)this + 44) = 0;
  *((_BYTE *)this + 104) = 0;
  *(GUID *)((char *)this + 108) = GUID_NULL;
  *((_DWORD *)this + 31) = 0;
  *((_QWORD *)this + 16) = 0;
  *((_QWORD *)this + 17) = -1;
  *((_QWORD *)this + 18) = -1;
  *((_QWORD *)this + 19) = -1;
  *((_QWORD *)this + 20) = 0;
  *((_QWORD *)this + 21) = 0;
  *((_DWORD *)this + 44) = 0;
  *((_QWORD *)this + 23) = 0;
  InitializeSRWLock((PSRWLOCK)this + 24);
  InitializeSRWLock((PSRWLOCK)this + 25);
  *((_QWORD *)this + 26) = 0;
  *((_QWORD *)this + 27) = 0;
  *((_QWORD *)this + 28) = 0;
  *((_DWORD *)this + 58) = 0;
  *((_QWORD *)this + 30) = 0;
  *((_QWORD *)this + 32) = (char *)this + 256;
  *((_QWORD *)this + 33) = (char *)this + 256;
  *((_QWORD *)this + 34) = (char *)this + 256;
  *((_QWORD *)this + 35) = 0;
  *((_QWORD *)this + 36) = (char *)this + 288;
  *((_QWORD *)this + 37) = (char *)this + 288;
  *((_QWORD *)this + 38) = (char *)this + 288;
  *((_QWORD *)this + 39) = 0;
  *((_DWORD *)this + 62) = 0;
  return this;
}

// ==================== 0x14000c624: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::~ManagedWindowsVM(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::~ManagedWindowsVM(
        Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *this)
{
  PTP_WORK *v2; // rsi
  struct _TP_WORK *v3; // rbp
  DWORD LastError; // ebx
  Container::Manager::Helpers::ContainerHelper *v5; // rbx
  __int64 v6; // rcx
  Container::Manager::Helpers::ContainerHelper *v7; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, IUnknown> *v8; // rcx
  void *v9; // rcx
  unsigned int v10; // r8d
  const char *v11; // r9
  void *v12; // rcx
  void *v13; // rcx
  char *v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = &Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::`vftable'{for `Windows::Internal::Security::Isolation::IManagedWindowsVM'};
  *((_QWORD *)this + 1) = &Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  v2 = (PTP_WORK *)((char *)this + 208);
  if ( *((_QWORD *)this + 4) != 0 || *((_QWORD *)this + 5) != 0 )
  {
    WaitForThreadpoolWorkCallbacks(*v2, true);
    v3 = *v2;
    if ( *v2 != nullptr )
    {
      LastError = GetLastError();
      CloseThreadpoolWork(v3);
      SetLastError(LastError);
    }
    *v2 = nullptr;
    v5 = *((Container::Manager::Helpers::ContainerHelper **)this + 27);
    *((_QWORD *)this + 27) = 0;
    if ( v5 != nullptr )
    {
      Container::Manager::Helpers::ContainerHelper::~ContainerHelper(v5);
      operator delete(v5, (const std::nothrow_t *)0x58);
    }
    ManagedWindowsVMTraceProvider::VmDestroyed<_GUID &>((_GUID *)this + 2);
  }
  utl::_Tree<_GUID,_GUID,utl::less<_GUID>,utl::allocator<_GUID>,0>::~_Tree<_GUID,_GUID,utl::less<_GUID>,utl::allocator<_GUID>,0>((Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *)((char *)this + 288));
  utl::_Tree<Windows::Internal::Security::Isolation::IVMRunningReference *,utl::pair<Windows::Internal::Security::Isolation::IVMRunningReference * const,utl::shared_ptr<Container::Manager::Helpers::ActivityHelper>>,utl::less<Windows::Internal::Security::Isolation::IVMRunningReference *>,utl::allocator<utl::pair<Windows::Internal::Security::Isolation::IVMRunningReference * const,utl::shared_ptr<Container::Manager::Helpers::ActivityHelper>>>,0>::~_Tree<Windows::Internal::Security::Isolation::IVMRunningReference *,utl::pair<Windows::Internal::Security::Isolation::IVMRunningReference * const,utl::shared_ptr<Container::Manager::Helpers::ActivityHelper>>,utl::less<Windows::Internal::Security::Isolation::IVMRunningReference *>,utl::allocator<utl::pair<Windows::Internal::Security::Isolation::IVMRunningReference * const,utl::shared_ptr<Container::Manager::Helpers::ActivityHelper>>>,0>((Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *)((char *)this + 256));
  v6 = *((_QWORD *)this + 28);
  if ( v6 != 0 )
  {
    *((_QWORD *)this + 28) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = *((Container::Manager::Helpers::ContainerHelper **)this + 27);
  *((_QWORD *)this + 27) = 0;
  if ( v7 != nullptr )
  {
    Container::Manager::Helpers::ContainerHelper::~ContainerHelper(v7);
    operator delete(v7, (const std::nothrow_t *)0x58);
  }
  if ( *v2 != nullptr )
    CloseThreadpoolWork(*v2);
  v8 = *((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, IUnknown> **)this
       + 23);
  if ( v8 != nullptr )
  {
    *((_QWORD *)this + 23) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v8);
  }
  v9 = *((void **)this + 21);
  if ( v9 != nullptr && !CloseHandle(v9) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v10, v11);
  v12 = *((void **)this + 17);
  if ( v12 != (void *)-1LL )
  {
    *((_QWORD *)this + 18) = v12;
    operator delete(v12, (const std::nothrow_t *)&std::nothrow);
  }
  v13 = *((void **)this + 16);
  *((_QWORD *)this + 16) = 0;
  if ( v13 != nullptr )
    operator delete(v13, (const std::nothrow_t *)0xC);
  v14 = *((char **)this + 9);
  if ( v14 != (char *)this + 88 )
    operator delete(v14, (const std::nothrow_t *)&std::nothrow);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IHyperVSocketServiceConfiguration>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IHyperVSocketServiceConfiguration>(this);
}

// ==================== 0x14000f090: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::ContainerNotificationCallback(_CMS_CONTAINER_NOTIFICATION *,void *) ====================
// Hidden C++ exception states: #wind=1
static void __fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::ContainerNotificationCallback(
        struct _CMS_CONTAINER_NOTIFICATION *a1,
        char *a2)
{
  RTL_SRWLOCK *v4; // rdi
  int v5; // ebx
  bool IsEnabled; // al
  int v7; // ecx
  bool v8; // zf
  int v9; // eax
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  unsigned int v15; // r8d
  const char *v16; // r9
  int v17; // eax
  int v18; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)a1 != 0 )
    goto LABEL_5;
  v4 = (RTL_SRWLOCK *)(a2 + 160);
  AcquireSRWLockExclusive((PSRWLOCK)a2 + 20);
  if ( (a2[248] & 2) == 0 )
  {
    if ( v4 != nullptr )
      ReleaseSRWLockExclusive(v4);
    goto LABEL_5;
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_UndockedWindowsSandboxParity> *)&`wil::Feature<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::GetImpl'::`2'::impl);
  v7 = *((_DWORD *)a1 + 1);
  v8 = !IsEnabled;
  v9 = 3;
  if ( v8 )
  {
    v13 = v7 - 3;
    if ( v13 != 0 )
    {
      v14 = v13 - 1;
      if ( v14 == 0 || (v12 = v14 - 1) == 0 )
      {
LABEL_19:
        v9 = 1;
        goto LABEL_21;
      }
LABEL_18:
      if ( v12 != 2 )
        goto LABEL_21;
      goto LABEL_19;
    }
  }
  else
  {
    v10 = v7 - 3;
    if ( v10 != 0 )
    {
      v11 = v10 - 1;
      if ( v11 == 0 )
      {
        v9 = 4;
        goto LABEL_21;
      }
      v12 = v11 - 1;
      if ( v12 == 0 )
      {
        v9 = 5;
        goto LABEL_21;
      }
      goto LABEL_18;
    }
  }
  v9 = 2;
LABEL_21:
  *((_DWORD *)a2 + 44) = v9;
  if ( !SetEvent(*((HANDLE *)a2 + 21)) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D3, v15, v16);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_UndockedWindowsSandboxParity> *)&`wil::Feature<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::GetImpl'::`2'::impl) )
    *((_DWORD *)a2 + 62) &= ~4u;
  if ( v4 != nullptr )
    ReleaseSRWLockExclusive(v4);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_UndockedWindowsSandboxParity> *)&`wil::Feature<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::GetImpl'::`2'::impl) )
  {
    SubmitThreadpoolWork(*((PTP_WORK *)a2 + 26));
LABEL_5:
    v5 = 0;
    goto LABEL_6;
  }
  v17 = Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<std::nullptr_t,std::nullptr_t>(a2 + 184);
  v5 = v17;
  if ( v17 >= 0 )
    goto LABEL_5;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x655,
    (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
    (const char *)(unsigned int)v17,
    v18);
LABEL_6:
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x664,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)(unsigned int)v5,
      v18);
}

// ==================== 0x140010e00: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::CreateProcessInVM(Windows::Internal::Security::Isolation::IVMRunningReference *,HSTRING__ *,Windows::Internal::Security::Isolation::IVMCreateProcessOptions *,Windows::Internal::Security::Isolation::IVMCreateProcessResult * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::CreateProcessInVM(
        const _GUID *this,
        struct Windows::Internal::Security::Isolation::IVMRunningReference *a2,
        HSTRING a3,
        struct Windows::Internal::Security::Isolation::IVMCreateProcessOptions *a4,
        struct Windows::Internal::Security::Isolation::IVMCreateProcessResult **a5)
{
  __int64 v9; // rdx
  int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rax
  int v15; // eax
  const unsigned __int16 *StringRawBuffer; // rax
  unsigned __int64 v17; // r8
  int v18; // eax
  unsigned int v19; // ebx
  const unsigned __int16 *v20; // rsi
  const unsigned __int16 *v21; // r15
  const unsigned __int16 *v22; // rbx
  bool v23; // r8
  __int64 v24; // r13
  HANDLE v25; // rbx
  int v26; // edi
  wil::details *v27; // rcx
  HANDLE Event; // rsi
  int ProcessInContainer; // eax
  int v30; // esi
  int LastErrorFailHr; // eax
  unsigned int v32; // esi
  int v33; // eax
  void *v34; // rdx
  void *v35; // rcx
  unsigned int v36; // r8d
  const char *v37; // r9
  int v38; // eax
  int v39; // edx
  void *v40; // rdx
  void *v41; // rcx
  void *v42; // rcx
  unsigned int v43; // r8d
  const char *v44; // r9
  struct Windows::Internal::Security::Isolation::IVMCreateProcessResult *v45; // rax
  void *v46; // rdx
  void *v47; // rcx
  void *v48; // rcx
  unsigned int v49; // r8d
  const char *v50; // r9
  int v51; // [rsp+20h] [rbp-E0h]
  int v52; // [rsp+20h] [rbp-E0h]
  int v53; // [rsp+20h] [rbp-E0h]
  char v54[8]; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING string; // [rsp+48h] [rbp-B8h] BYREF
  int v56; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v57[2]; // [rsp+58h] [rbp-A8h] BYREF
  _WORD v58[8]; // [rsp+68h] [rbp-98h] BYREF
  HSTRING v59; // [rsp+78h] [rbp-88h] BYREF
  void *v60; // [rsp+80h] [rbp-80h] BYREF
  void *v61; // [rsp+88h] [rbp-78h] BYREF
  Container::Manager::Helpers *v62; // [rsp+90h] [rbp-70h] BYREF
  int v63; // [rsp+98h] [rbp-68h]
  HANDLE hObject; // [rsp+A0h] [rbp-60h] BYREF
  const _GUID *v65; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v66[2]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v67[3]; // [rsp+C0h] [rbp-40h] BYREF
  int v68; // [rsp+D8h] [rbp-28h]
  int v69; // [rsp+DCh] [rbp-24h]
  _QWORD v70[42]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  v65 = this;
  if ( a2 == nullptr )
  {
    v9 = 2874;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v51);
    return 2147942487LL;
  }
  if ( WindowsIsStringEmpty(a3) )
  {
    v9 = 2875;
    goto LABEL_3;
  }
  if ( a5 == nullptr )
  {
    v9 = 2876;
    goto LABEL_3;
  }
  *a5 = nullptr;
  v57[0] = v58;
  v57[1] = v58;
  v58[0] = 0;
  string = nullptr;
  v54[0] = 0;
  if ( a4 != nullptr )
  {
    v11 = (*(__int64 (__fastcall **)(struct Windows::Internal::Security::Isolation::IVMCreateProcessOptions *, HSTRING *))(*(_QWORD *)a4 + 48LL))(
            a4,
            &string);
    if ( v11 < 0 )
    {
      v12 = 2887;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
        (const char *)(unsigned int)v11,
        v51);
LABEL_13:
      if ( string != nullptr )
        WindowsDeleteString(string);
      if ( v57[0] != v58 )
        operator delete(v57[0], (const std::nothrow_t *)&std::nothrow);
      return (unsigned int)v11;
    }
    v56 = 0;
    v11 = (*(__int64 (__fastcall **)(struct Windows::Internal::Security::Isolation::IVMCreateProcessOptions *, int *))(*(_QWORD *)a4 + 64LL))(
            a4,
            &v56);
    if ( v11 < 0 )
    {
      v12 = 2891;
      goto LABEL_12;
    }
    if ( v56 != 0 )
    {
      switch ( v56 )
      {
        case 1:
          if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
                  (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v57,
                  L"ContainerAdministrator",
                  0x16u) )
          {
            v13 = 2903;
            goto LABEL_60;
          }
          break;
        case 2:
          if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
                  (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v57,
                  L"NT AUTHORITY\\System",
                  0x13u) )
          {
            v13 = 2909;
            goto LABEL_60;
          }
          break;
        case 3:
          v14 = *(_QWORD *)a4;
          v59 = nullptr;
          v15 = (*(__int64 (__fastcall **)(struct Windows::Internal::Security::Isolation::IVMCreateProcessOptions *, HSTRING *))(v14 + 80))(
                  a4,
                  &v59);
          v11 = v15;
          if ( v15 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xB64,
              (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
              (const char *)(unsigned int)v15,
              v51);
            if ( v59 != nullptr )
              WindowsDeleteString(v59);
            goto LABEL_13;
          }
          if ( WindowsIsStringEmpty(v59) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xB6A,
              (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
              (const char *)0x80070057LL,
              v51);
            if ( v59 != nullptr )
              WindowsDeleteString(v59);
            goto LABEL_68;
          }
          StringRawBuffer = WindowsGetStringRawBuffer(v59, nullptr);
          if ( StringRawBuffer != nullptr )
          {
            v17 = -1;
            do
              ++v17;
            while ( StringRawBuffer[v17] != 0 );
          }
          else
          {
            v17 = 0;
          }
          if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
                  (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v57,
                  StringRawBuffer,
                  v17) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xB6E,
              (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
              (const char *)0x8007000ELL,
              v51);
            if ( v59 != nullptr )
              WindowsDeleteString(v59);
            goto LABEL_61;
          }
          if ( v59 != nullptr )
            WindowsDeleteString(v59);
          break;
        default:
          if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
                  (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v57,
                  L"ContainerUser",
                  0xDu) )
          {
            v13 = 2935;
LABEL_60:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v13,
              (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
              (const char *)0x8007000ELL,
              v51);
LABEL_61:
            if ( string != nullptr )
              WindowsDeleteString(string);
            if ( v57[0] != v58 )
              operator delete(v57[0], (const std::nothrow_t *)&std::nothrow);
            return 2147942414LL;
          }
          break;
      }
    }
    else if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
                 (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v57,
                 L"ContainerUser",
                 0xDu) )
    {
      v13 = 2897;
      goto LABEL_60;
    }
    v18 = (*(__int64 (__fastcall **)(struct Windows::Internal::Security::Isolation::IVMCreateProcessOptions *, char *))(*(_QWORD *)a4 + 96LL))(
            a4,
            v54);
    v19 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB7C,
        (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
        (const char *)(unsigned int)v18,
        v51);
LABEL_44:
      if ( string != nullptr )
        WindowsDeleteString(string);
      if ( v57[0] != v58 )
        operator delete(v57[0], (const std::nothrow_t *)&std::nothrow);
      return v19;
    }
    if ( v54[0] != 0 && v56 != 3 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB82,
        (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
        (const char *)0x80070057LL,
        v51);
LABEL_68:
      if ( string != nullptr )
        WindowsDeleteString(string);
      if ( v57[0] != v58 )
        operator delete(v57[0], (const std::nothrow_t *)&std::nothrow);
      return 2147942487LL;
    }
  }
  else if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
               (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v57,
               L"ContainerUser",
               0xDu) )
  {
    v13 = 2952;
    goto LABEL_60;
  }
  v20 = WindowsGetStringRawBuffer(a3, nullptr);
  v21 = WindowsGetStringRawBuffer(string, nullptr);
  v22 = v57[0];
  wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v70,
    "CreateProcessW",
    v23);
  v70[0] = &ManagedWindowsVMTraceProvider::CreateProcessW::`vftable';
  ManagedWindowsVMTraceProvider::CreateProcessW::StartActivity(
    (ManagedWindowsVMTraceProvider::CreateProcessW *)v70,
    this + 2,
    v20,
    v21,
    v22);
  Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::TryGetActivity(this, v66, a2);
  v24 = v66[0];
  if ( v66[0] == 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB98,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v52);
    utl::shared_ptr<Container::Manager::Helpers::ActivityHelper>::~shared_ptr<Container::Manager::Helpers::ActivityHelper>((utl::shared_ptr<class Container::Manager::Helpers::ActivityHelper> *)v66);
    v70[0] = &ManagedWindowsVMTraceProvider::CreateProcessW::`vftable';
    wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v70);
    wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v70);
    goto LABEL_68;
  }
  v69 = 0;
  v67[0] = v20;
  v67[2] = v57[0];
  v68 = (unsigned __int8)v54[0];
  v67[1] = v21;
  v25 = nullptr;
  hObject = nullptr;
  v26 = 1;
  Event = CreateEventExW(nullptr, nullptr, 1u, 0x1F0003u);
  if ( Event != nullptr )
  {
    GetLastError();
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      &hObject,
      Event);
    v25 = hObject;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v27);
    v32 = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBA9,
        (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
        (const char *)(unsigned int)LastErrorFailHr,
        v52);
      utl::shared_ptr<Container::Manager::Helpers::ActivityHelper>::~shared_ptr<Container::Manager::Helpers::ActivityHelper>((utl::shared_ptr<class Container::Manager::Helpers::ActivityHelper> *)v66);
      v70[0] = &ManagedWindowsVMTraceProvider::CreateProcessW::`vftable';
      wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v70);
      wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v70);
      if ( string != nullptr )
        WindowsDeleteString(string);
      if ( v57[0] != v58 )
        operator delete(v57[0], (const std::nothrow_t *)&std::nothrow);
      return v32;
    }
  }
  v62 = nullptr;
  v53 = 0;
  ProcessInContainer = CmsCreateProcessInContainer(*(_QWORD *)(v24 + 8), v67, v25, 0);
  v30 = ProcessInContainer;
  if ( ProcessInContainer >= 0 )
  {
    v63 = 0;
    v26 = 0;
    v56 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x454,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\helpers\\lib\\cmhelpers.cpp",
      (const char *)(unsigned int)ProcessInContainer,
      0);
    v63 = v30;
    if ( v30 == -2147024894 || v30 == -2147024893 )
    {
      v26 = 2;
    }
    else if ( v30 == -2147024891 )
    {
      v26 = 3;
    }
    v56 = v26;
  }
  LODWORD(v59) = v26;
  ManagedWindowsVMTraceProvider::CreateProcessW::CreateProcessStatus<unsigned long>(
    (ManagedWindowsVMTraceProvider::CreateProcessW *)v70,
    (unsigned int *)&v59);
  v60 = nullptr;
  if ( v62 != nullptr )
  {
    v33 = ??$MakeAndInitialize_VVMProcess_Implementation_Isolation_Security_Internal_Windows__UIVMProcess_3456_PEAVManagedWindowsVM_23456_V?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseCmsProcess_Helpers_Manager_Container__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___wil__V?$unique_any_t_V?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil___Details_WRL_Microsoft__YAJV?$ComPtrRef_V?$ComPtr_UIVMProcess_Isolation_Security_Internal_Windows___WRL_Microsoft___012_$$QEAPEAVManagedWindowsVM_Implementation_Isolation_Security_Internal_Windows__$$QEAV?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseCmsProcess_Helpers_Manager_Container__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___wil__$$QEAV?$unique_any_t_V?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil___Z(
            &v60,
            (__int64 *)&v65,
            (__int64 *)&v62,
            (__int64 *)&hObject);
    v19 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBD4,
        (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
        (const char *)(unsigned int)v33,
        v53);
      v35 = v60;
      if ( v60 != nullptr )
      {
        v60 = nullptr;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v35 + 16LL))(v35);
      }
      if ( v62 != nullptr )
        Container::Manager::Helpers::CloseCmsProcess(v62, v34);
      if ( hObject != nullptr && !CloseHandle(hObject) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v36, v37);
      utl::shared_ptr<Container::Manager::Helpers::ActivityHelper>::~shared_ptr<Container::Manager::Helpers::ActivityHelper>((utl::shared_ptr<class Container::Manager::Helpers::ActivityHelper> *)v66);
      v70[0] = &ManagedWindowsVMTraceProvider::CreateProcessW::`vftable';
      wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v70);
      wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v70);
      goto LABEL_44;
    }
    v25 = hObject;
  }
  v61 = nullptr;
  v38 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Security::Isolation::Implementation::VMCreateProcessResult,Windows::Internal::Security::Isolation::IVMCreateProcessResult,enum Windows::Internal::Security::Isolation::VMCreateProcessStatus &,long &,Microsoft::WRL::ComPtr<Windows::Internal::Security::Isolation::IVMProcess>>(&v61);
  v11 = v38;
  if ( v38 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBDC,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)(unsigned int)v38,
      v53);
    v41 = v61;
    if ( v61 != nullptr )
    {
      v61 = nullptr;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v41 + 16LL))(v41);
    }
    v42 = v60;
    if ( v60 != nullptr )
    {
      v60 = nullptr;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v42 + 16LL))(v42);
    }
    if ( v62 != nullptr )
      Container::Manager::Helpers::CloseCmsProcess(v62, v40);
    if ( v25 != nullptr && !CloseHandle(v25) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v43, v44);
    utl::shared_ptr<Container::Manager::Helpers::ActivityHelper>::~shared_ptr<Container::Manager::Helpers::ActivityHelper>((utl::shared_ptr<class Container::Manager::Helpers::ActivityHelper> *)v66);
    v70[0] = &ManagedWindowsVMTraceProvider::CreateProcessW::`vftable';
    wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v70);
    wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v70);
    goto LABEL_13;
  }
  v45 = (struct Windows::Internal::Security::Isolation::IVMCreateProcessResult *)v61;
  v61 = nullptr;
  *a5 = v45;
  wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v70,
    v39);
  v47 = v61;
  if ( v61 != nullptr )
  {
    v61 = nullptr;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v47 + 16LL))(v47);
  }
  v48 = v60;
  if ( v60 != nullptr )
  {
    v60 = nullptr;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v48 + 16LL))(v48);
  }
  if ( v62 != nullptr )
    Container::Manager::Helpers::CloseCmsProcess(v62, v46);
  if ( v25 != nullptr && !CloseHandle(v25) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v49, v50);
  utl::shared_ptr<Container::Manager::Helpers::ActivityHelper>::~shared_ptr<Container::Manager::Helpers::ActivityHelper>((utl::shared_ptr<class Container::Manager::Helpers::ActivityHelper> *)v66);
  v70[0] = &ManagedWindowsVMTraceProvider::CreateProcessW::`vftable';
  wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v70);
  wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v70);
  if ( string != nullptr )
    WindowsDeleteString(string);
  if ( v57[0] != v58 )
    operator delete(v57[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1400117e0: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::CreateRunningReference(Windows::Internal::Security::Isolation::IVMRunningReference * *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::CreateRunningReference(
        Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *this,
        struct Windows::Internal::Security::Isolation::IVMRunningReference **a2)
{
  int RunningReferenceWithPriority; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  RunningReferenceWithPriority = Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::CreateRunningReferenceWithPriority(
                                   this,
                                   (Windows::Internal::Security::Isolation::VMRunningReferencePriority)0,
                                   a2);
  v3 = RunningReferenceWithPriority;
  if ( RunningReferenceWithPriority >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x87D,
    (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
    (const char *)(unsigned int)RunningReferenceWithPriority,
    v5);
  return v3;
}

// ==================== 0x140011830: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::CreateRunningReferenceAsync(Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *> * *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::CreateRunningReferenceAsync(
        Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *this,
        struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *> **a2)
{
  int RunningReferenceWithPriorityAsync; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  RunningReferenceWithPriorityAsync = Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::CreateRunningReferenceWithPriorityAsync(
                                        this,
                                        (enum Windows::Internal::Security::Isolation::VMRunningReferencePriority)0,
                                        a2);
  v3 = RunningReferenceWithPriorityAsync;
  if ( RunningReferenceWithPriorityAsync >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x8AE,
    (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
    (const char *)(unsigned int)RunningReferenceWithPriorityAsync,
    v5);
  return v3;
}

// ==================== 0x140011874: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::CreateRunningReferenceInternal(Windows::Internal::Security::Isolation::VMRunningReferencePriority,Microsoft::WRL::ComPtr<Windows::Internal::Security::Isolation::IVMRunningReference> &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::CreateRunningReferenceInternal(
        Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *this,
        unsigned int a2,
        struct Microsoft::WRL::ComPtr<struct Windows::Internal::Security::Isolation::IVMRunningReference> *a3)
{
  _CMS_ACTIVITY_ID v6; // edi
  int started; // ebx
  const struct _tlgProvider_t *v8; // rax
  int v9; // eax
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  const struct _tlgProvider_t *v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rbx
  int v15; // edi
  __int64 v16; // rcx
  void *v17; // rcx
  int v18; // edx
  const char *v19; // r9
  void *v20; // rcx
  void *v22; // rax
  __int64 v23; // rcx
  int v24; // [rsp+20h] [rbp-E0h]
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-D0h] BYREF
  void *v26; // [rsp+38h] [rbp-C8h] BYREF
  __m128i v27; // [rsp+40h] [rbp-C0h] BYREF
  void *v28; // [rsp+50h] [rbp-B0h]
  _QWORD v29[34]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+170h] [rbp+70h]
  __int64 v31; // [rsp+1B0h] [rbp+B0h] BYREF
  char v32; // [rsp+1B8h] [rbp+B8h]
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v29,
    "CreateRunningReference",
    (bool)a3);
  v29[0] = &ManagedWindowsVMTraceProvider::CreateRunningReference::`vftable';
  ManagedWindowsVMTraceProvider::CreateRunningReference::StartActivity(
    (ManagedWindowsVMTraceProvider::CreateRunningReference *)v29,
    (const _GUID *)this + 2,
    a2);
  if ( a2 == 0 || (v6 = 31001, a2 != 1) )
    v6 = 31000;
  AcquireSRWLockExclusive((PSRWLOCK)this + 20);
  SRWLock = (PSRWLOCK)((char *)this + 160);
  v27 = 0;
  started = Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::CreateContainerIfNeededAndStartActivity(
              this,
              &SRWLock,
              v6,
              (PSRWLOCK *)&v27);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_UndockedWindowsSandboxParity> *)&`wil::Feature<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::GetImpl'::`2'::impl) )
  {
    if ( (started == -1070136320 || started == -2147024893) && *((_QWORD *)this + 28) == 0 )
    {
      v8 = ManagedWindowsVMTraceProvider::Provider();
      if ( *(_DWORD *)v8 > 5u )
        tlgWriteTransfer_EventWriteTransfer(v8, &unk_14002E0DB, v30 + 8, 0, 2, &v31, (_DWORD)SRWLock);
      v9 = Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::CreateContainerIfNeededAndStartActivity(
             this,
             &SRWLock,
             v6,
             (PSRWLOCK *)&v27);
      started = v9;
      if ( v9 < 0 )
      {
        v10 = 2124;
LABEL_23:
        v11 = (unsigned int)v9;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
          (const char *)v11,
          v24);
        utl::shared_ptr<Container::Manager::Helpers::ActivityHelper>::~shared_ptr<Container::Manager::Helpers::ActivityHelper>((utl::shared_ptr<class Container::Manager::Helpers::ActivityHelper> *)&v27);
        if ( SRWLock != nullptr )
          ReleaseSRWLockExclusive(SRWLock);
LABEL_43:
        v29[0] = &ManagedWindowsVMTraceProvider::CreateRunningReference::`vftable';
        wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v29);
        wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v29);
        return (unsigned int)started;
      }
      goto LABEL_26;
    }
    if ( started >= 0 )
      goto LABEL_26;
    v10 = 2128;
LABEL_18:
    v11 = (unsigned int)started;
    goto LABEL_24;
  }
  if ( started != -1070136320 && started != -2147024893 )
  {
    if ( started >= 0 )
      goto LABEL_26;
    v10 = 2143;
    goto LABEL_18;
  }
  v12 = ManagedWindowsVMTraceProvider::Provider();
  if ( *(_DWORD *)v12 > 5u )
    tlgWriteTransfer_EventWriteTransfer(v12, &unk_14002E0DB, v30 + 8, 0, 2, &v31, (_DWORD)SRWLock);
  v9 = Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::CreateContainerIfNeededAndStartActivity(
         this,
         &SRWLock,
         v6,
         (PSRWLOCK *)&v27);
  started = v9;
  if ( v9 < 0 )
  {
    v10 = 2139;
    goto LABEL_23;
  }
LABEL_26:
  v26 = nullptr;
  v13 = operator new(0x40u, (const std::nothrow_t *)&std::nothrow);
  v14 = v13;
  if ( v13 == nullptr )
  {
    v15 = -2147024882;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x867,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)(unsigned int)v15,
      v24);
    v17 = v26;
    if ( v26 != nullptr )
    {
      v26 = nullptr;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
    }
LABEL_40:
    utl::shared_ptr<Container::Manager::Helpers::ActivityHelper>::~shared_ptr<Container::Manager::Helpers::ActivityHelper>((utl::shared_ptr<class Container::Manager::Helpers::ActivityHelper> *)&v27);
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    started = v15;
    goto LABEL_43;
  }
  v13[4] = 1;
  *v13 = &Microsoft::WRL::RuntimeClass<Windows::Internal::Security::Isolation::IVMRunningReference,Windows::Foundation::IClosable>::`vftable';
  v13[1] = &Microsoft::WRL::RuntimeClass<Windows::Internal::Security::Isolation::IVMRunningReference,Windows::Foundation::IClosable>::`vftable'{for `IWeakReferenceSource'};
  v13[2] = &Microsoft::WRL::RuntimeClass<Windows::Internal::Security::Isolation::IVMRunningReference,Windows::Foundation::IClosable>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Foundation::IClosable>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
    (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *v14 = &Windows::Internal::Security::Isolation::Implementation::VMRunningReference::`vftable';
  v14[1] = &Windows::Internal::Security::Isolation::Implementation::VMRunningReference::`vftable'{for `IWeakReferenceSource'};
  v14[2] = &Windows::Internal::Security::Isolation::Implementation::VMRunningReference::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Foundation::IClosable>'};
  v14[5] = 0;
  v14[6] = 0;
  if ( this != nullptr )
  {
    (*(void (__fastcall **)(Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *))(*(_QWORD *)this + 8LL))(this);
    v16 = v14[6];
    v14[6] = this;
    if ( v16 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  *((_DWORD *)v14 + 14) = a2;
  v15 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMRunningReference,Windows::Foundation::IClosable>::QueryInterface(
          (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Internal::Security::Isolation::IVMRunningReference, struct Windows::Foundation::IClosable> *)v14,
          &GUID_e8960f26_000d_58c9_bb8f_e738efe7ade6,
          &v26);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMStorage,Windows::Foundation::IClosable>::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Internal::Security::Isolation::IVMStorage, struct Windows::Foundation::IClosable> *)v14);
  if ( v15 < 0 )
    goto LABEL_34;
  v28 = v26;
  utl::_Tree<Windows::Internal::Security::Isolation::IVMRunningReference *,utl::pair<Windows::Internal::Security::Isolation::IVMRunningReference * const,utl::shared_ptr<Container::Manager::Helpers::ActivityHelper>>,utl::less<Windows::Internal::Security::Isolation::IVMRunningReference *>,utl::allocator<utl::pair<Windows::Internal::Security::Isolation::IVMRunningReference * const,utl::shared_ptr<Container::Manager::Helpers::ActivityHelper>>>,0>::emplace<Windows::Internal::Security::Isolation::IVMRunningReference *,utl::shared_ptr<Container::Manager::Helpers::ActivityHelper>,0>((Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *)((char *)this + 256));
  if ( v31 == 0 )
  {
    v15 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x86B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x8007000ELL,
      v24);
    v20 = v26;
    if ( v26 != nullptr )
    {
      v26 = nullptr;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
    }
    goto LABEL_40;
  }
  if ( v32 == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x86C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      v19);
  v22 = v26;
  v26 = nullptr;
  v23 = *(_QWORD *)a3;
  *(_QWORD *)a3 = v22;
  if ( v23 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v29,
    v18);
  if ( v26 != nullptr )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 16LL))(v26);
  utl::shared_ptr<Container::Manager::Helpers::ActivityHelper>::~shared_ptr<Container::Manager::Helpers::ActivityHelper>((utl::shared_ptr<class Container::Manager::Helpers::ActivityHelper> *)&v27);
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
  v29[0] = &ManagedWindowsVMTraceProvider::CreateRunningReference::`vftable';
  wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v29);
  wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v29);
  return 0;
}

// ==================== 0x140011d20: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::CreateRunningReferenceWithPriority(Windows::Internal::Security::Isolation::VMRunningReferencePriority,Windows::Internal::Security::Isolation::IVMRunningReference * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::CreateRunningReferenceWithPriority(
        Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *this,
        unsigned int a2,
        struct Windows::Internal::Security::Isolation::IVMRunningReference **a3)
{
  int RunningReferenceInternal; // eax
  unsigned int v6; // edi
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct Windows::Internal::Security::Isolation::IVMRunningReference *v9; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 != nullptr )
  {
    *a3 = nullptr;
    v9 = nullptr;
    RunningReferenceInternal = Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::CreateRunningReferenceInternal(
                                 this,
                                 a2,
                                 (struct Microsoft::WRL::ComPtr<struct Windows::Internal::Security::Isolation::IVMRunningReference> *)&v9);
    v6 = RunningReferenceInternal;
    if ( RunningReferenceInternal >= 0 )
    {
      *a3 = v9;
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8A0,
        (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
        (const char *)(unsigned int)RunningReferenceInternal,
        v7);
      if ( v9 != nullptr )
        (*(void (__fastcall **)(struct Windows::Internal::Security::Isolation::IVMRunningReference *))(*(_QWORD *)v9 + 16LL))(v9);
      return v6;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x899,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v7);
    return 2147942487LL;
  }
}

// ==================== 0x140011dc0: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::CreateRunningReferenceWithPriorityAsync(Windows::Internal::Security::Isolation::VMRunningReferencePriority,Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *> * *) ====================
// Hidden C++ exception states: #wind=5
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::CreateRunningReferenceWithPriorityAsync(
        Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *this,
        enum Windows::Internal::Security::Isolation::VMRunningReferencePriority a2,
        struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *> **a3)
{
  _QWORD *v7; // rdi
  Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *v8; // rax
  Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *v9; // rax
  Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *v10; // rsi
  int v11; // edi
  int v12; // [rsp+20h] [rbp-28h]
  _DWORD v13[6]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a3 == nullptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8CA,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v12);
    return 2147942487LL;
  }
  *a3 = nullptr;
  if ( this != nullptr )
    (*(void (__fastcall **)(Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *))(*(_QWORD *)this + 8LL))(this);
  v13[0] = 3;
  v13[1] = 128;
  v13[2] = 0;
  v7 = operator new(0x28u, (const std::nothrow_t *)&std::nothrow);
  if ( v7 == nullptr )
  {
    *a3 = nullptr;
    goto LABEL_20;
  }
  *v7 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>>::`vftable';
  v7[1] = this;
  if ( this != nullptr )
    (*(void (__fastcall **)(Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *))(*(_QWORD *)this + 8LL))(this);
  *((_DWORD *)v7 + 4) = a2;
  *v7 = &off_140028D08;
  *((_DWORD *)v7 + 6) = 0;
  `eh vector constructor iterator'(
    v7 + 4,
    8u,
    1u,
    (void (*)(void *))Microsoft::WRL::AgileRef::AgileRef,
    (void (*)(void *))Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>>::~ComPtr<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>>);
  *((_DWORD *)v7 + 6) = 0;
  *a3 = nullptr;
  v8 = (Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *)operator new(0x160u, (const std::nothrow_t *)&std::nothrow);
  if ( v8 == nullptr
    || (v9 = Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
               v8,
               (Windows::Internal::ComTaskPoolHandler *)v13,
               L"Windows.Foundation.IAsyncOperation`1<Windows.Internal.Security.Isolation.VMRunningReference>",
               BaseTrust),
        v10 = v9,
        v9 == nullptr) )
  {
    (*(void (__fastcall **)(_QWORD *, __int64))*v7)(v7, 1);
LABEL_20:
    v11 = -2147024882;
    goto LABEL_21;
  }
  *((_QWORD *)v9 + 33) = v7;
  v11 = Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::Start((Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *)((char *)v9 + 8));
  if ( v11 >= 0 )
  {
    *a3 = (struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *> *)(((unsigned __int64)v10 + 184) & -(__int64)(v10 != nullptr));
    v10 = nullptr;
  }
  if ( v10 != nullptr )
    (*(void (__fastcall **)(__int64))(*((_QWORD *)v10 + 1) + 16LL))((__int64)v10 + 8);
  if ( v11 >= 0 )
  {
    if ( this != nullptr )
      (*(void (__fastcall **)(Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *))(*(_QWORD *)this + 16LL))(this);
    return 0;
  }
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x8E0,
    (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
    (const char *)(unsigned int)v11,
    v12);
  if ( this != nullptr )
    (*(void (__fastcall **)(Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *))(*(_QWORD *)this + 16LL))(this);
  return (unsigned int)v11;
}

// ==================== 0x140015390: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::GetIids(ulong *,_GUID * *) ====================
// attributes: thunk
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::GetIids(
        Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *this,
        unsigned int *a2,
        _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IManagedWindowsVM>::GetIids(
           this,
           a2,
           a3);
}

// ==================== 0x140015570: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::GetNetworkInformation(Windows::Internal::Security::Isolation::IVMRunningReference *,Windows::Internal::Security::Isolation::IVMNetworkInformation * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::GetNetworkInformation(
        Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *this,
        struct Windows::Internal::Security::Isolation::IVMRunningReference *a2,
        struct Windows::Internal::Security::Isolation::IVMNetworkInformation **a3)
{
  __int64 v5; // rdx
  unsigned int v6; // ebx
  int NetworkingInformationInternal; // eax
  int v9[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct Windows::Internal::Security::Isolation::IVMNetworkInformation *v11; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 == nullptr )
  {
    v5 = 3229;
LABEL_3:
    v6 = 0x80070057;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v9[0]);
    return v6;
  }
  if ( a3 == nullptr )
  {
    v5 = 3230;
    goto LABEL_3;
  }
  Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::TryGetActivity(this, v9, a2);
  if ( *(_QWORD *)v9 != 0 )
  {
    v11 = nullptr;
    NetworkingInformationInternal = Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::GetNetworkingInformationInternal(
                                      this,
                                      (struct Microsoft::WRL::ComPtr<struct Windows::Internal::Security::Isolation::IVMNetworkInformation> *)&v11);
    v6 = NetworkingInformationInternal;
    if ( NetworkingInformationInternal >= 0 )
    {
      *a3 = v11;
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCA5,
        (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
        (const char *)(unsigned int)NetworkingInformationInternal,
        v9[0]);
      if ( v11 != nullptr )
        (*(void (__fastcall **)(struct Windows::Internal::Security::Isolation::IVMNetworkInformation *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  else
  {
    v6 = 0x8007139F;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCA2,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x8007139FLL,
      0);
  }
  utl::shared_ptr<Container::Manager::Helpers::ActivityHelper>::~shared_ptr<Container::Manager::Helpers::ActivityHelper>((utl::shared_ptr<class Container::Manager::Helpers::ActivityHelper> *)v9);
  return v6;
}

// ==================== 0x140015660: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::GetNetworkingInformationInternal(Microsoft::WRL::ComPtr<Windows::Internal::Security::Isolation::IVMNetworkInformation> &) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::GetNetworkingInformationInternal(
        Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *this,
        struct Microsoft::WRL::ComPtr<struct Windows::Internal::Security::Isolation::IVMNetworkInformation> *a2,
        bool a3)
{
  Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *v3; // r15
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  int NetworkingMode; // eax
  __int64 v9; // rcx
  Windows::Internal::Security::Isolation::VMNetworkingMode v10; // r14d
  char *v11; // rax
  unsigned __int64 v12; // rsi
  void *v13; // rbx
  int v14; // r14d
  int InformationNetwork; // eax
  const WCHAR *v16; // rcx
  __int64 v17; // rdx
  HSTRING v18; // rdi
  __int64 v19; // r14
  HRESULT v20; // eax
  int v21; // edx
  unsigned int v22; // r8d
  int ActivationFactory; // r15d
  void *v24; // rcx
  __int64 v25; // rcx
  void *v26; // rcx
  void *v27; // rcx
  int v28; // eax
  __m128i *v29; // rax
  __m128i *v30; // r12
  __int64 v31; // rcx
  int v32; // eax
  void *v33; // rcx
  unsigned __int64 v34; // rcx
  unsigned __int64 i; // rax
  __int64 v36; // rax
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  void *v42; // rcx
  __int64 v43; // rcx
  void *v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  _QWORD *v48; // rax
  _QWORD *v49; // rbx
  __int64 v50; // rdi
  __int64 v51; // rcx
  int v52; // edx
  void *v53; // rcx
  __int64 v54; // rcx
  void *v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rcx
  int v59[2]; // [rsp+20h] [rbp-E0h] BYREF
  void *v60; // [rsp+28h] [rbp-D8h] BYREF
  Windows::Internal::Security::Isolation::VMNetworkingMode v61; // [rsp+30h] [rbp-D0h] BYREF
  void *v62; // [rsp+38h] [rbp-C8h] BYREF
  void *v63; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v64; // [rsp+48h] [rbp-B8h]
  HSTRING string; // [rsp+50h] [rbp-B0h] BYREF
  Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *v66; // [rsp+58h] [rbp-A8h]
  char *v67; // [rsp+60h] [rbp-A0h]
  struct Microsoft::WRL::ComPtr<struct Windows::Internal::Security::Isolation::IVMNetworkInformation> *v68; // [rsp+68h] [rbp-98h]
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-88h] BYREF
  HSTRING v70; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v71[42]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  v68 = a2;
  v3 = this;
  v66 = this;
  wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v71,
    "GetNetworkInformation",
    a3);
  v71[0] = &ManagedWindowsVMTraceProvider::GetNetworkInformation::`vftable';
  ManagedWindowsVMTraceProvider::GetNetworkInformation::StartActivity(
    (ManagedWindowsVMTraceProvider::GetNetworkInformation *)v71,
    (const _GUID *)v3 + 2);
  *(_QWORD *)v59 = 0;
  v5 = Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::Internal::Security::Isolation::VMNetworkInterface,Windows::Foundation::Collections::Internal::AgileVector<Windows::Internal::Security::Isolation::VMNetworkInterface *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Security::Isolation::VMNetworkInterface *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Security::Isolation::VMNetworkInterface *>,0>>(
         v4,
         v59);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC29,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)(unsigned int)v5,
      v59[0]);
    v7 = *(_QWORD *)v59;
    if ( *(_QWORD *)v59 != 0 )
    {
      *(_QWORD *)v59 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    goto LABEL_136;
  }
  v61 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_UndockedWindowsSandboxParity> *)&`wil::Feature<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::GetImpl'::`2'::impl) )
  {
    NetworkingMode = Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::GetNetworkingMode(
                       v3,
                       &v61);
    v6 = NetworkingMode;
    if ( NetworkingMode < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC2F,
        (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
        (const char *)(unsigned int)NetworkingMode,
        v59[0]);
      v9 = *(_QWORD *)v59;
      if ( *(_QWORD *)v59 != 0 )
      {
        *(_QWORD *)v59 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      goto LABEL_136;
    }
    v10 = v61;
  }
  else
  {
    v10 = *((_DWORD *)v3 + 31);
  }
  v61 = v10;
  v11 = (char *)v3 + 288;
  v67 = (char *)v3 + 288;
  v12 = *((_QWORD *)v3 + 38);
  while ( 2 )
  {
    if ( (char *)v12 == v11 )
    {
      v63 = nullptr;
      v48 = operator new(0x30u, (const std::nothrow_t *)&std::nothrow);
      v49 = v48;
      if ( v48 != nullptr )
      {
        v48[3] = 1;
        *v48 = &Microsoft::WRL::RuntimeClass<Windows::Internal::Security::Isolation::IVMNetworkInformation>::`vftable'{for `Windows::Internal::Security::Isolation::IVMNetworkInformation'};
        v48[1] = &Microsoft::WRL::RuntimeClass<Windows::Internal::Security::Isolation::IVMNetworkInformation>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
        if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
          (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                            + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
        *v49 = &Windows::Internal::Security::Isolation::Implementation::VMNetworkInformation::`vftable'{for `Windows::Internal::Security::Isolation::IVMNetworkInformation'};
        v49[1] = &Windows::Internal::Security::Isolation::Implementation::VMNetworkInformation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
        v49[5] = 0;
        v50 = *(_QWORD *)v59;
        if ( *(_QWORD *)v59 != 0 )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v59 + 8LL))(*(_QWORD *)v59);
        *((_DWORD *)v49 + 8) = v61;
        if ( v49[5] != v50 )
        {
          if ( v50 != 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 8LL))(v50);
          v51 = v49[5];
          v49[5] = v50;
          if ( v51 != 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
        }
        if ( v50 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
        ActivationFactory = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMNetworkInformation>::QueryInterface(
                              (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Internal::Security::Isolation::IVMNetworkInformation> *)v49,
                              &GUID_40246cda_335b_5287_ba15_b2d0c679c0e4,
                              &v63);
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMUnshareFolderResult>::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Internal::Security::Isolation::IVMUnshareFolderResult> *)v49);
        if ( ActivationFactory >= 0 )
        {
          v56 = v63;
          v63 = nullptr;
          v57 = *(_QWORD *)v68;
          *(_QWORD *)v68 = v56;
          if ( v57 != 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
          wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (wil::ActivityBase<ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v71,
            v52);
          if ( v63 != nullptr )
            (*(void (__fastcall **)(void *))(*(_QWORD *)v63 + 16LL))(v63);
          v58 = *(_QWORD *)v59;
          if ( *(_QWORD *)v59 != 0 )
          {
            *(_QWORD *)v59 = 0;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
          }
          v71[0] = &ManagedWindowsVMTraceProvider::GetNetworkInformation::`vftable';
          wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v71);
          wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v71);
          return 0;
        }
      }
      else
      {
        ActivationFactory = -2147024882;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC7C,
        (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
        (const char *)(unsigned int)ActivationFactory,
        v59[0]);
      v53 = v63;
      if ( v63 != nullptr )
      {
        v63 = nullptr;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v53 + 16LL))(v53);
      }
      v54 = *(_QWORD *)v59;
      if ( *(_QWORD *)v59 != 0 )
      {
        *(_QWORD *)v59 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
      }
      goto LABEL_135;
    }
    v13 = nullptr;
    v60 = nullptr;
    v14 = 0;
    while ( 1 )
    {
      if ( (unsigned int)++v14 >= 0x1E )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC6A,
          (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
          (const char *)0x800705B4LL,
          v59[0]);
        if ( v13 != nullptr )
          operator delete(v13, (const std::nothrow_t *)8);
        v41 = *(_QWORD *)v59;
        if ( *(_QWORD *)v59 != 0 )
        {
          *(_QWORD *)v59 = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
        }
        v6 = 0x800705B4;
        goto LABEL_136;
      }
      InformationNetwork = Container::Manager::Helpers::ContainerHelper::QueryInformationNetwork(
                             *((Container::Manager::Helpers::ContainerHelper **)v3 + 27),
                             (const _GUID *)(v12 + 24),
                             (struct wistd::unique_ptr<struct _CMS_NETWORK_INFO, struct wistd::default_delete<struct _CMS_NETWORK_INFO>> *)&v60);
      v6 = InformationNetwork;
      if ( InformationNetwork < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC5C,
          (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
          (const char *)(unsigned int)InformationNetwork,
          v59[0]);
        if ( v60 != nullptr )
          operator delete(v60, (const std::nothrow_t *)8);
        v40 = *(_QWORD *)v59;
        if ( *(_QWORD *)v59 != 0 )
        {
          *(_QWORD *)v59 = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
        }
        goto LABEL_136;
      }
      v13 = v60;
      v16 = *(const WCHAR **)v60;
      if ( *(_QWORD *)v60 != 0 )
        break;
      Sleep(0x3E8u);
    }
    v17 = -1;
    do
      ++v17;
    while ( v16[v17] != 0 );
    string = nullptr;
    WindowsCreateString(v16, v17, &string);
    v18 = string;
    string = nullptr;
    if ( v18 == nullptr )
    {
      ActivationFactory = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC67,
        (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
        (const char *)0x8007000ELL,
        v59[0]);
      operator delete(v13, (const std::nothrow_t *)8);
      v39 = *(_QWORD *)v59;
      if ( *(_QWORD *)v59 != 0 )
      {
        *(_QWORD *)v59 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
      }
      goto LABEL_135;
    }
    v19 = 0;
    v60 = nullptr;
    v70 = nullptr;
    v20 = WindowsCreateStringReference(L"Windows.Foundation.Collections.Detail.Vector", 0x2Cu, &hstringHeader, &v70);
    if ( v20 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v20, v21, v22);
      JUMPOUT(0x14001609CLL);
    }
    ActivationFactory = RoGetActivationFactory(v70, &GUID_08c77958_89bf_5cf8_a9cd_c72147b9b3a9, &v60);
    v70 = nullptr;
    if ( ActivationFactory >= 0 )
    {
      v64 = 0;
      ActivationFactory =  Windows::Foundation::Collections::Detail::IVectorStatics::`vcall'{216,{flat}}((__int64)v60);
      if ( ActivationFactory >= 0 )
      {
        v19 = v64;
        v64 = 0;
        v27 = v60;
        if ( v60 != nullptr )
        {
          v60 = nullptr;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
        }
        ActivationFactory = 0;
      }
      else
      {
        v25 = v64;
        if ( v64 != 0 )
        {
          v64 = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
        }
        v26 = v60;
        if ( v60 != nullptr )
        {
          v60 = nullptr;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 16LL))(v26);
        }
      }
    }
    else
    {
      v24 = v60;
      if ( v60 != nullptr )
      {
        v60 = nullptr;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
      }
    }
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC6E,
        (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
        (const char *)(unsigned int)ActivationFactory,
        v59[0]);
      if ( v19 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      if ( v13 != nullptr )
        operator delete(v13, (const std::nothrow_t *)8);
      WindowsDeleteString(v18);
      v47 = *(_QWORD *)v59;
      if ( *(_QWORD *)v59 != 0 )
      {
        *(_QWORD *)v59 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
      }
      goto LABEL_135;
    }
    v28 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v19 + 104LL))(v19, v18);
    ActivationFactory = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC70,
        (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
        (const char *)(unsigned int)v28,
        v59[0]);
      if ( v19 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      if ( v13 != nullptr )
        operator delete(v13, (const std::nothrow_t *)8);
      WindowsDeleteString(v18);
      v46 = *(_QWORD *)v59;
      if ( *(_QWORD *)v59 != 0 )
      {
        *(_QWORD *)v59 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
      }
      goto LABEL_135;
    }
    v62 = nullptr;
    v29 = (__m128i *)operator new(0x38u, (const std::nothrow_t *)&std::nothrow);
    v30 = v29;
    if ( v29 == nullptr )
    {
      ActivationFactory = -2147024882;
LABEL_94:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC76,
        (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
        (const char *)(unsigned int)ActivationFactory,
        v59[0]);
      v44 = v62;
      if ( v62 != nullptr )
      {
        v62 = nullptr;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v44 + 16LL))(v44);
      }
      if ( v19 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      if ( v13 != nullptr )
        operator delete(v13, (const std::nothrow_t *)8);
      WindowsDeleteString(v18);
      v45 = *(_QWORD *)v59;
      if ( *(_QWORD *)v59 != 0 )
      {
        *(_QWORD *)v59 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
      }
      goto LABEL_135;
    }
    v29[1].m128i_i64[1] = 1;
    v29->m128i_i64[0] = (__int64)&Microsoft::WRL::RuntimeClass<Windows::Internal::Security::Isolation::IVMNetworkInterface>::`vftable'{for `Windows::Internal::Security::Isolation::IVMNetworkInterface'};
    v29->m128i_i64[1] = (__int64)&Microsoft::WRL::RuntimeClass<Windows::Internal::Security::Isolation::IVMNetworkInterface>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
      (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    v30->m128i_i64[0] = (__int64)&Windows::Internal::Security::Isolation::Implementation::VMNetworkInterface::`vftable'{for `Windows::Internal::Security::Isolation::IVMNetworkInterface'};
    v30->m128i_i64[1] = (__int64)&Windows::Internal::Security::Isolation::Implementation::VMNetworkInterface::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    v30[3].m128i_i64[0] = 0;
    if ( v19 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
    v30[2] = *(__m128i *)(v12 + 24);
    if ( v30[3].m128i_i64[0] != v19 )
    {
      if ( v19 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
      v31 = v30[3].m128i_i64[0];
      v30[3].m128i_i64[0] = v19;
      if ( v31 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
    }
    if ( v19 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    ActivationFactory = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMNetworkInterface>::QueryInterface(
                          (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Internal::Security::Isolation::IVMNetworkInterface> *)v30,
                          &GUID_590fa6f6_2a1f_5d35_bc17_3daac8c70986,
                          &v62);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMUnshareFolderResult>::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Internal::Security::Isolation::IVMUnshareFolderResult> *)v30);
    if ( ActivationFactory < 0 )
      goto LABEL_94;
    v32 = (*(__int64 (__fastcall **)(_QWORD, void *))(**(_QWORD **)v59 + 104LL))(*(_QWORD *)v59, v62);
    ActivationFactory = v32;
    if ( v32 >= 0 )
    {
      v33 = v62;
      if ( v62 != nullptr )
      {
        v62 = nullptr;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v33 + 16LL))(v33);
      }
      if ( v19 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      if ( v13 != nullptr )
        operator delete(v13, (const std::nothrow_t *)8);
      WindowsDeleteString(v18);
      v34 = *(_QWORD *)(v12 + 16);
      if ( (_UNKNOWN *)v34 == &utl::_TreeSentinel )
      {
        v34 = *(_QWORD *)v12 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( *(_QWORD *)(v34 + 16) == v12 )
        {
          v36 = *(_QWORD *)v34;
          if ( *(_QWORD *)v34 != v12 )
          {
            v37 = *(_QWORD *)v12 & 0xFFFFFFFFFFFFFFFEuLL;
            v34 = v36 & 0xFFFFFFFFFFFFFFFEuLL;
            if ( *(_QWORD *)((v36 & 0xFFFFFFFFFFFFFFFEuLL) + 16) == v37 && *(_QWORD *)v34 != v37 )
            {
              do
              {
                v38 = v34;
                v34 = *(_QWORD *)v34 & 0xFFFFFFFFFFFFFFFEuLL;
              }
              while ( *(_QWORD *)(v34 + 16) == v38 );
            }
          }
        }
      }
      else
      {
        if ( v12 == v34 )
          __int2c();
        for ( i = *(_QWORD *)(v34 + 8); (_UNKNOWN *)i != &utl::_TreeSentinel; i = *(_QWORD *)(i + 8) )
          v34 = i;
      }
      v12 = v34;
      v3 = v66;
      v11 = v67;
      continue;
    }
    break;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC78,
    (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
    (const char *)(unsigned int)v32,
    v59[0]);
  v42 = v62;
  if ( v62 != nullptr )
  {
    v62 = nullptr;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v42 + 16LL))(v42);
  }
  if ( v19 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  if ( v13 != nullptr )
    operator delete(v13, (const std::nothrow_t *)8);
  WindowsDeleteString(v18);
  v43 = *(_QWORD *)v59;
  if ( *(_QWORD *)v59 != 0 )
  {
    *(_QWORD *)v59 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
  }
LABEL_135:
  v6 = ActivationFactory;
LABEL_136:
  v71[0] = &ManagedWindowsVMTraceProvider::GetNetworkInformation::`vftable';
  wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v71);
  wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v71);
  return v6;
}

// ==================== 0x1400160a4: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::GetNetworkingMode(Windows::Internal::Security::Isolation::VMNetworkingMode &) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::GetNetworkingMode(
        Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *this,
        Windows::Internal::Security::Isolation::VMNetworkingMode *a2)
{
  int NetworkId; // eax
  unsigned int v5; // ebx
  Container::Manager::Helpers::ContainerHelper *v7; // rcx
  int v8; // eax
  void *v9; // [rsp+20h] [rbp-28h] BYREF
  _GUID v10; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v10 = 0;
  NetworkId = CmsGetNetworkId(0, &v10);
  v5 = NetworkId;
  if ( NetworkId < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBFE,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)(unsigned int)NetworkId,
      (int)v9);
    return v5;
  }
  v7 = *((Container::Manager::Helpers::ContainerHelper **)this + 27);
  v9 = nullptr;
  v8 = Container::Manager::Helpers::ContainerHelper::QueryInformationNetwork(
         v7,
         &v10,
         (struct wistd::unique_ptr<struct _CMS_NETWORK_INFO, struct wistd::default_delete<struct _CMS_NETWORK_INFO>> *)&v9);
  v5 = v8;
  if ( v8 == -2147023728 )
  {
    *a2 = 0;
  }
  else
  {
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC0A,
        (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
        (const char *)(unsigned int)v8,
        (int)v9);
      if ( v9 != nullptr )
        operator delete(v9, (const std::nothrow_t *)8);
      return v5;
    }
    *a2 = 1;
  }
  if ( v9 != nullptr )
    operator delete(v9, (const std::nothrow_t *)8);
  return 0;
}

// ==================== 0x140016870: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::GetRuntimeClassName(HSTRING__ * *) ====================
HRESULT __fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::GetRuntimeClassName(
        Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *this,
        HSTRING *a2)
{
  *a2 = nullptr;
  return WindowsCreateString(L"Windows.Internal.Security.Isolation.ManagedWindowsVM", 0x34u, a2);
}

// ==================== 0x140019720: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::QueryInterface(_GUID const &,void * *) ====================
// attributes: thunk
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::QueryInterface(
        Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *this,
        const _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IManagedWindowsVM>::QueryInterface(
           this,
           a2,
           a3);
}

// ==================== 0x140019730: [thunk]:Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::QueryInterface`adjustor{8}' (_GUID const &,void * *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::QueryInterface(
           (Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *)(a1 - 8),
           a2,
           a3);
}

// ==================== 0x14001b5d0: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::Release(void) ====================
// attributes: thunk
unsigned int __fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::Release(
        Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IManagedWindowsVM>::Release(this);
}

// ==================== 0x14001b5e0: [thunk]:Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::Release`adjustor{8}' (void) ====================
unsigned int __fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::Release(__int64 a1)
{
  return Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::Release((Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *)(a1 - 8));
}

// ==================== 0x14001c298: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::RuntimeClassInitialize(_GUID const &) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::RuntimeClassInitialize(
        Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *this,
        const _GUID *a2)
{
  const _GUID *v2; // rsi
  Container::Manager::Helpers::ContainerHelper *v4; // rax
  _CMS_CLIENT_ID v5; // r8d
  unsigned int v6; // r9d
  Container::Manager::Helpers::ContainerHelper *v7; // r14
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int HasContainerStarted; // eax
  unsigned int v12; // r8d
  HANDLE v13; // rbx
  wil::details *v14; // rcx
  HANDLE Event; // rdi
  void (*v16)(struct _CMS_CONTAINER_NOTIFICATION *, void *); // rdx
  struct _TP_WORK *ThreadpoolWork; // rdi
  const char *v18; // r9
  unsigned int LastError; // edi
  unsigned int v20; // r8d
  const char *v21; // r9
  int LastErrorFailHr; // eax
  struct _TP_WORK **v23; // r15
  struct _TP_WORK *v24; // r12
  DWORD v25; // esi
  int v26; // r12d
  struct _TP_WORK *v27; // rbp
  DWORD v28; // esi
  unsigned int v29; // r8d
  const char *v30; // r9
  Container::Manager::Helpers::ContainerHelper *v31; // rsi
  unsigned int v32; // r8d
  const char *v33; // r9
  HANDLE hObject; // [rsp+20h] [rbp-48h] BYREF
  char v36; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v39; // [rsp+80h] [rbp+18h] BYREF

  v2 = a2;
  v4 = (Container::Manager::Helpers::ContainerHelper *)operator new(0x58u, (const std::nothrow_t *)&std::nothrow);
  v7 = v4;
  if ( v4 == nullptr )
  {
    v8 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x8007000ELL,
      (int)hObject);
    return v8;
  }
  *(_DWORD *)v4 = 1164146839;
  *((_QWORD *)v4 + 1) = 0;
  *((_BYTE *)v4 + 32) = 0;
  *((_QWORD *)v4 + 5) = 0;
  *((_QWORD *)v4 + 6) = 0;
  *((_QWORD *)v4 + 7) = (char *)v4 + 56;
  *((_QWORD *)v4 + 8) = (char *)v4 + 56;
  *((_QWORD *)v4 + 9) = (char *)v4 + 56;
  *((_QWORD *)v4 + 10) = 0;
  *((_OWORD *)v4 + 1) = 0;
  v8 = Container::Manager::Helpers::ContainerHelper::OpenContainer(v4, v2, v5, v6);
  if ( (v8 & 0x80000000) != 0 )
  {
    v9 = 1191;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)v8,
      (int)hObject);
LABEL_5:
    Container::Manager::Helpers::ContainerHelper::~ContainerHelper(v7);
    operator delete(v7, (const std::nothrow_t *)0x58);
    return v8;
  }
  v10 = *((_QWORD *)v7 + 1);
  v39 = 0;
  HasContainerStarted = CmsHasContainerStarted(v10, &v39);
  v8 = HasContainerStarted;
  if ( HasContainerStarted < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\helpers\\lib\\cmhelpers.cpp",
      (const char *)(unsigned int)HasContainerStarted,
      (int)hObject);
    v9 = 1204;
    goto LABEL_4;
  }
  if ( v39 == 0 )
  {
    v8 = wil::details::in1diag3::Return_Win32(retaddr, (void *)0x4B8, v12, (const char *)0x139F, (unsigned int)hObject);
    goto LABEL_5;
  }
  v13 = nullptr;
  hObject = nullptr;
  Event = CreateEventExW(nullptr, nullptr, 1u, 0x1F0003u);
  if ( Event != nullptr )
  {
    GetLastError();
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      &hObject,
      Event);
    v13 = hObject;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v14);
    LastError = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4BC,
        (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
        (const char *)(unsigned int)LastErrorFailHr,
        (int)hObject);
LABEL_18:
      v8 = LastError;
      goto LABEL_5;
    }
  }
  ThreadpoolWork = CreateThreadpoolWork(
                     Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::TerminatedEventSourceWork,
                     this,
                     nullptr);
  if ( ThreadpoolWork == nullptr )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x4C3,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
                  v18);
    if ( v13 != nullptr && !CloseHandle(v13) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v20, v21);
    goto LABEL_18;
  }
  if ( (HANDLE *)((char *)this + 168) != &hObject )
  {
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      (void **)this + 21,
      v13);
    v13 = nullptr;
  }
  v23 = (struct _TP_WORK **)((char *)this + 208);
  if ( (char *)this + 208 != &v36 )
  {
    v24 = *v23;
    if ( *v23 != nullptr )
    {
      v25 = GetLastError();
      CloseThreadpoolWork(v24);
      SetLastError(v25);
      v2 = a2;
    }
    *v23 = ThreadpoolWork;
    ThreadpoolWork = nullptr;
  }
  v26 = Container::Manager::Helpers::ContainerHelper::RegisterForNotifications(v7, v16, this);
  if ( v26 < 0 )
  {
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      (void **)this + 21,
      nullptr);
    v27 = *v23;
    if ( *v23 != nullptr )
    {
      v28 = GetLastError();
      CloseThreadpoolWork(v27);
      SetLastError(v28);
    }
    *v23 = nullptr;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4D0,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)(unsigned int)v26,
      (int)hObject);
    if ( ThreadpoolWork != nullptr )
      CloseThreadpoolWork(ThreadpoolWork);
    if ( v13 != nullptr && !CloseHandle(v13) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v29, v30);
    v8 = v26;
    goto LABEL_5;
  }
  *((__m128i *)this + 2) = *(__m128i *)v2;
  v31 = *((Container::Manager::Helpers::ContainerHelper **)this + 27);
  *((_QWORD *)this + 27) = v7;
  if ( v31 != nullptr )
  {
    Container::Manager::Helpers::ContainerHelper::~ContainerHelper(v31);
    operator delete(v31, (const std::nothrow_t *)0x58);
  }
  *((_DWORD *)this + 62) |= 2u;
  if ( ThreadpoolWork != nullptr )
    CloseThreadpoolWork(ThreadpoolWork);
  if ( v13 != nullptr && !CloseHandle(v13) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v32, v33);
  return 0;
}

// ==================== 0x14001c67c: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::RuntimeClassInitialize(Windows::Internal::Security::Isolation::IVMOptions *,Windows::Internal::Security::Isolation::IVMStorage *) ====================
// Hidden C++ exception states: #wind=4
int __fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::RuntimeClassInitialize(
        char *pv,
        struct Windows::Internal::Security::Isolation::IVMOptions *a2,
        struct Windows::Internal::Security::Isolation::IVMStorage *a3)
{
  unsigned int v11; // r8d
  RPC_STATUS v12; // eax
  signed int v13; // ebx
  int v15; // eax
  void *v16; // rcx
  HANDLE v17; // rbx
  wil::details *v18; // rcx
  HANDLE Event; // rdi
  struct _TP_WORK *ThreadpoolWork; // rdi
  const char *v21; // r9
  int LastError; // edi
  unsigned int v23; // r8d
  const char *v24; // r9
  int LastErrorFailHr; // eax
  void *v26; // rcx
  bool v27; // zf
  void *v28; // rax
  void *v29; // rcx
  void *v30; // r12
  __int64 v31; // rax
  __int64 v32; // r13
  __m128i v33; // kr00_16
  void *v34; // rcx
  _QWORD *v35; // rsi
  struct _TP_WORK **v36; // r12
  struct _TP_WORK *v37; // r13
  DWORD v38; // esi
  __int64 v39; // rcx
  unsigned int v40; // r8d
  const char *v41; // r9
  void *v42; // rcx
  HANDLE hObject; // [rsp+20h] [rbp-99h] BYREF
  unsigned int v44; // [rsp+28h] [rbp-91h] BYREF
  unsigned int v45; // [rsp+2Ch] [rbp-8Dh] BYREF
  struct _TP_WORK *v46; // [rsp+30h] [rbp-89h] BYREF
  unsigned int v47[6]; // [rsp+38h] [rbp-81h] BYREF
  char v48[4]; // [rsp+50h] [rbp-69h] BYREF
  __int64 v49; // [rsp+54h] [rbp-65h]
  _DWORD v50[3]; // [rsp+5Ch] [rbp-5Dh]
  void *v51[2]; // [rsp+68h] [rbp-51h] BYREF
  _WORD v52[8]; // [rsp+78h] [rbp-41h] BYREF
  char v53; // [rsp+88h] [rbp-31h]
  __m128i v54; // [rsp+8Ch] [rbp-2Dh]
  int v55; // [rsp+9Ch] [rbp-1Dh]
  void *v56[2]; // [rsp+A0h] [rbp-19h]
  __m128i v57; // [rsp+B0h] [rbp-9h]
  UUID Uuid; // [rsp+C0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  if ( (unsigned __int8)HviIsHypervisorVendorMicrosoft() == 0 )
    goto LABEL_6;
  *(_OWORD *)v47 = 0;
  if ( (unsigned __int8)HviIsHypervisorMicrosoftCompatible() != 0 )
  {
    _RAX = 1073741827;
    __asm { cpuid }
    v47[0] = _RAX;
    v47[1] = _RBX;
    v47[2] = _RCX;
    v47[3] = _RDX;
  }
  if ( (*(_QWORD *)v47 & 0x100000000000LL) == 0 )
  {
LABEL_6:
    if ( !IsProcessorFeaturePresent(0x15u) || !IsProcessorFeaturePresent(0x14u) )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x473,
               v11,
               (const char *)0xC0351000LL,
               (unsigned int)hObject);
  }
  Uuid = 0;
  v12 = UuidCreate(&Uuid);
  v13 = v12;
  if ( v12 > 0 )
    v13 = (unsigned __int16)v12 | 0x80070000;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x478,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)(unsigned int)v13,
      (int)hObject);
    return v13;
  }
  v48[0] = 0;
  LODWORD(v49) = 0;
  BYTE4(v49) = 1;
  *(_QWORD *)v50 = 0;
  LOBYTE(v50[2]) = 1;
  v51[0] = v52;
  v51[1] = v52;
  v52[0] = 0;
  v53 = 0;
  v54 = (__m128i)GUID_NULL;
  v55 = 0;
  *(__int128 *)v56 = _xmm_ffffffffffffffff0000000000000000;
  v57 = (__m128i)_xmm_ffffffffffffffffffffffffffffffff;
  v15 = Windows::Internal::Security::Isolation::Implementation::Wrappers::VMOptions::Initialize(
          (Windows::Internal::Security::Isolation::Implementation::Wrappers::VMOptions *)v48,
          a2);
  v13 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x47B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)(unsigned int)v15,
      (int)hObject);
    if ( v56[1] != (void *)-1LL )
    {
      v57.m128i_i64[0] = (__int64)v56[1];
      operator delete(v56[1], (const std::nothrow_t *)&std::nothrow);
    }
    v16 = v56[0];
    v56[0] = nullptr;
    if ( v16 != nullptr )
      operator delete(v16, (const std::nothrow_t *)0xC);
    if ( v51[0] != v52 )
      operator delete(v51[0], (const std::nothrow_t *)&std::nothrow);
    return v13;
  }
  v17 = nullptr;
  hObject = nullptr;
  Event = CreateEventExW(nullptr, nullptr, 1u, 0x1F0003u);
  if ( Event != nullptr )
  {
    GetLastError();
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      &hObject,
      Event);
    v17 = hObject;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v18);
    LastError = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x47E,
        (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
        (const char *)(unsigned int)LastErrorFailHr,
        (int)hObject);
LABEL_27:
      if ( v56[1] != (void *)-1LL )
      {
        v57.m128i_i64[0] = (__int64)v56[1];
        operator delete(v56[1], (const std::nothrow_t *)&std::nothrow);
      }
      v26 = v56[0];
      v27 = v56[0] == nullptr;
      v56[0] = nullptr;
      if ( !v27 )
        operator delete(v26, (const std::nothrow_t *)0xC);
      if ( v51[0] != v52 )
        operator delete(v51[0], (const std::nothrow_t *)&std::nothrow);
      return LastError;
    }
  }
  ThreadpoolWork = CreateThreadpoolWork(
                     Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::TerminatedEventSourceWork,
                     pv,
                     nullptr);
  v46 = ThreadpoolWork;
  if ( ThreadpoolWork == nullptr )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x485,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
                  v21);
    if ( v17 != nullptr && !CloseHandle(v17) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v23, v24);
    goto LABEL_27;
  }
  v47[0] = BYTE4(v49) != 0 ? v49 : 0;
  v44 = LOBYTE(v50[2]) != 0 ? v50[1] : 0;
  v45 = v50[0];
  ManagedWindowsVMTraceProvider::VmCreated<_GUID &,unsigned long &,unsigned long,unsigned long &>(
    (__m128i *)&Uuid,
    v47,
    &v45,
    &v44);
  *((UUID *)pv + 2) = Uuid;
  pv[48] = v48[0];
  *(_QWORD *)(pv + 52) = v49;
  *((_DWORD *)pv + 15) = v50[0];
  *((_QWORD *)pv + 8) = *(_QWORD *)&v50[1];
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)(pv + 72),
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v51);
  pv[104] = v53;
  *(__m128i *)(pv + 108) = v54;
  *((_DWORD *)pv + 31) = v55;
  v28 = v56[0];
  v56[0] = nullptr;
  v29 = *((void **)pv + 16);
  *((_QWORD *)pv + 16) = v28;
  if ( v29 != nullptr )
    operator delete(v29, (const std::nothrow_t *)0xC);
  v30 = v56[1];
  v31 = v57.m128i_i64[1];
  v33 = v57;
  *(_QWORD *)v47 = (unsigned __int128)v33 >> 64;
  v32 = (__int64)v33;
  v56[1] = (void *)-1LL;
  v57 = (__m128i)_xmm_ffffffffffffffffffffffffffffffff;
  v34 = *((void **)pv + 17);
  v35 = pv + 144;
  if ( v34 != (void *)-1LL )
  {
    *v35 = v34;
    operator delete(v34, (const std::nothrow_t *)&std::nothrow);
    v31 = *(_QWORD *)v47;
  }
  *((_QWORD *)pv + 17) = v30;
  *v35 = v32;
  *((_QWORD *)pv + 19) = v31;
  if ( pv + 168 != (char *)&hObject )
  {
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      (void **)pv + 21,
      v17);
    v17 = nullptr;
    hObject = nullptr;
  }
  v36 = (struct _TP_WORK **)(pv + 208);
  if ( pv + 208 != (char *)&v46 )
  {
    v37 = *v36;
    if ( *v36 != nullptr )
    {
      v38 = GetLastError();
      CloseThreadpoolWork(v37);
      SetLastError(v38);
    }
    *v36 = ThreadpoolWork;
    ThreadpoolWork = nullptr;
    v46 = nullptr;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_UndockedWindowsSandboxParity> *)&`wil::Feature<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::GetImpl'::`2'::impl)
    && *((struct Windows::Internal::Security::Isolation::IVMStorage **)pv + 28) != a3 )
  {
    if ( a3 != nullptr )
      (*(void (__fastcall **)(struct Windows::Internal::Security::Isolation::IVMStorage *))(*(_QWORD *)a3 + 8LL))(a3);
    v39 = *((_QWORD *)pv + 28);
    *((_QWORD *)pv + 28) = a3;
    if ( v39 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
  }
  if ( ThreadpoolWork != nullptr )
    CloseThreadpoolWork(ThreadpoolWork);
  if ( v17 != nullptr && !CloseHandle(v17) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v40, v41);
  if ( v56[1] != (void *)-1LL )
  {
    v57.m128i_i64[0] = (__int64)v56[1];
    operator delete(v56[1], (const std::nothrow_t *)&std::nothrow);
  }
  v42 = v56[0];
  v56[0] = nullptr;
  if ( v42 != nullptr )
    operator delete(v42, (const std::nothrow_t *)0xC);
  if ( v51[0] != v52 )
    operator delete(v51[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x14001d320: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::ShareFolder(Windows::Internal::Security::Isolation::IVMRunningReference *,HSTRING__ *,HSTRING__ *,Windows::Internal::Security::Isolation::IVMShareFolderOptions *,Windows::Internal::Security::Isolation::IVMShareFolderResult * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::ShareFolder(
        const _GUID *this,
        struct Windows::Internal::Security::Isolation::IVMRunningReference *a2,
        HSTRING a3,
        HSTRING a4,
        struct Windows::Internal::Security::Isolation::IVMShareFolderOptions *a5,
        struct Windows::Internal::Security::Isolation::IVMShareFolderResult **a6)
{
  __int64 v10; // rdx
  unsigned int v11; // ebx
  const unsigned __int16 *StringRawBuffer; // r15
  const unsigned __int16 *v13; // rsi
  bool v14; // r8
  Container::Manager::Helpers::ActivityHelper *v15; // r14
  int v16; // eax
  void *v17; // rcx
  struct Windows::Internal::Security::Isolation::IVMShareFolderResult *v18; // rax
  int v19; // edx
  Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *v20; // rcx
  int v21; // eax
  void *v22; // rcx
  int v23; // eax
  unsigned int v24; // ebx
  unsigned int v25; // eax
  int v26; // eax
  int v27; // edx
  void *v28; // rcx
  struct Windows::Internal::Security::Isolation::IVMShareFolderResult *v29; // rax
  void *v30; // rcx
  int v32; // [rsp+20h] [rbp-E0h]
  int v33; // [rsp+20h] [rbp-E0h]
  _BYTE v34[8]; // [rsp+30h] [rbp-D0h] BYREF
  void *v35; // [rsp+38h] [rbp-C8h] BYREF
  int v36; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v37; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v38; // [rsp+48h] [rbp-B8h] BYREF
  void *v39[2]; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v40[8]; // [rsp+60h] [rbp-A0h] BYREF
  Container::Manager::Helpers::ActivityHelper *v41[2]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v42[2]; // [rsp+80h] [rbp-80h] BYREF
  __m128i v43; // [rsp+90h] [rbp-70h]
  _QWORD v44[42]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  if ( a2 != nullptr )
  {
    if ( WindowsIsStringEmpty(a3) )
    {
      v10 = 2638;
      goto LABEL_3;
    }
    if ( WindowsIsStringEmpty(a4) )
    {
      v10 = 2639;
      goto LABEL_3;
    }
    if ( a6 == nullptr )
    {
      v10 = 2640;
      goto LABEL_3;
    }
    *a6 = nullptr;
    StringRawBuffer = WindowsGetStringRawBuffer(a3, nullptr);
    v13 = WindowsGetStringRawBuffer(a4, nullptr);
    v34[0] = 0;
    if ( a5 != nullptr )
    {
      v11 = (*(__int64 (__fastcall **)(struct Windows::Internal::Security::Isolation::IVMShareFolderOptions *, _BYTE *))(*(_QWORD *)a5 + 48LL))(
              a5,
              v34);
      if ( (v11 & 0x80000000) != 0 )
      {
        v10 = 2651;
        goto LABEL_4;
      }
    }
    wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v44,
      "ShareFolder",
      v14);
    v44[0] = &ManagedWindowsVMTraceProvider::ShareFolder::`vftable';
    ManagedWindowsVMTraceProvider::ShareFolder::StartActivity(
      (ManagedWindowsVMTraceProvider::ShareFolder *)v44,
      this + 2,
      StringRawBuffer,
      v13,
      v34[0] != 0);
    Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::TryGetActivity(this, v41, a2);
    v15 = v41[0];
    if ( v41[0] == nullptr )
    {
      v11 = 0x80070057;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA68,
        (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
        (const char *)0x80070057LL,
        v33);
LABEL_49:
      utl::shared_ptr<Container::Manager::Helpers::ActivityHelper>::~shared_ptr<Container::Manager::Helpers::ActivityHelper>((utl::shared_ptr<class Container::Manager::Helpers::ActivityHelper> *)v41);
      v44[0] = &ManagedWindowsVMTraceProvider::ShareFolder::`vftable';
      wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v44);
      wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v44);
      return v11;
    }
    v35 = nullptr;
    if ( RtlDoesFileExists_U(StringRawBuffer) != 0 )
    {
      v39[0] = v40;
      v39[1] = v40;
      v40[0] = 0;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_UndockedWindowsSandboxParity> *)&`wil::Feature<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::GetImpl'::`2'::impl) )
      {
        v21 = Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::ExpandGuestEnvironmentString(
                v20,
                v15,
                v13,
                (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v39);
        v11 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA88,
            (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
            (const char *)(unsigned int)v21,
            v33);
          if ( v39[0] != v40 )
            operator delete(v39[0], (const std::nothrow_t *)&std::nothrow);
          v22 = v35;
          if ( v35 != nullptr )
          {
            v35 = nullptr;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
          }
          goto LABEL_49;
        }
      }
      v43 = 0;
      v42[0] = StringRawBuffer;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_UndockedWindowsSandboxParity> *)&`wil::Feature<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::GetImpl'::`2'::impl) )
        v13 = (const unsigned __int16 *)v39[0];
      v42[1] = v13;
      v43.m128i_i32[0] = (v34[0] == 0) | v43.m128i_i32[0] & 0xFFFFFFFE;
      v23 = CmsMapFolderToContainerEx(*((_QWORD *)v15 + 1), v42);
      v24 = v23;
      if ( v23 >= 0 )
      {
        v37 = 0;
        v25 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x42E,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\helpers\\lib\\cmhelpers.cpp",
          (const char *)(unsigned int)v23,
          v33);
        v37 = v24;
        if ( v24 == -2147024891 )
        {
          v25 = 4;
        }
        else if ( v24 == -2147024713 )
        {
          v25 = 3;
        }
        else
        {
          v25 = 1;
        }
      }
      v36 = v25;
      v38 = v25;
      ManagedWindowsVMTraceProvider::ShareFolder::ShareFolderStatus<unsigned long>(
        (ManagedWindowsVMTraceProvider::ShareFolder *)v44,
        &v38);
      v26 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Security::Isolation::Implementation::VMShareFolderResult,Windows::Internal::Security::Isolation::IVMShareFolderResult,enum Windows::Internal::Security::Isolation::VMShareFolderStatus,long>(
              &v35,
              &v36,
              (int *)&v37);
      v11 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAB5,
          (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
          (const char *)(unsigned int)v26,
          v33);
        if ( v39[0] != v40 )
          operator delete(v39[0], (const std::nothrow_t *)&std::nothrow);
        v28 = v35;
        if ( v35 != nullptr )
        {
          v35 = nullptr;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
        }
        goto LABEL_49;
      }
      v29 = (struct Windows::Internal::Security::Isolation::IVMShareFolderResult *)v35;
      v35 = nullptr;
      *a6 = v29;
      wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v44,
        v27);
      if ( v39[0] != v40 )
        operator delete(v39[0], (const std::nothrow_t *)&std::nothrow);
    }
    else
    {
      v37 = 0x80070002;
      v36 = 2;
      v16 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Security::Isolation::Implementation::VMShareFolderResult,Windows::Internal::Security::Isolation::IVMShareFolderResult,enum Windows::Internal::Security::Isolation::VMShareFolderStatus,long>(
              &v35,
              &v36,
              (int *)&v37);
      v11 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA77,
          (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
          (const char *)(unsigned int)v16,
          v33);
        v17 = v35;
        if ( v35 != nullptr )
        {
          v35 = nullptr;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
        }
        goto LABEL_49;
      }
      v37 = 2;
      ManagedWindowsVMTraceProvider::ShareFolder::ShareFolderStatus<unsigned long>(
        (ManagedWindowsVMTraceProvider::ShareFolder *)v44,
        &v37);
      v18 = (struct Windows::Internal::Security::Isolation::IVMShareFolderResult *)v35;
      v35 = nullptr;
      *a6 = v18;
      wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v44,
        v19);
    }
    v30 = v35;
    if ( v35 != nullptr )
    {
      v35 = nullptr;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v30 + 16LL))(v30);
    }
    v11 = 0;
    goto LABEL_49;
  }
  v10 = 2637;
LABEL_3:
  v11 = 0x80070057;
LABEL_4:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
    (const char *)v11,
    v32);
  return v11;
}

// ==================== 0x14001fab0: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::Terminate(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::Terminate(
        Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *this,
        __int64 a2,
        bool a3)
{
  unsigned int v4; // r8d
  const char *v5; // r9
  void *v6; // rbx
  DWORD v7; // eax
  unsigned int v8; // r8d
  const char *v9; // r9
  unsigned int v10; // r8d
  const char *v11; // r9
  RTL_SRWLOCK *v12; // rcx
  DWORD v13; // eax
  unsigned int v14; // r8d
  const char *v15; // r9
  unsigned int v16; // r8d
  const char *v17; // r9
  DWORD LastError; // ebx
  PSRWLOCK v19; // rbx
  __int64 v20; // rcx
  unsigned int v21; // r14d
  __int64 v22; // r9
  __int64 v23; // rdx
  int v24; // eax
  DWORD v26; // eax
  unsigned int v27; // r8d
  const char *v28; // r9
  int v29; // edx
  PSRWLOCK v30; // [rsp+28h] [rbp-E0h] BYREF
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v32[42]; // [rsp+38h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v32,
    "TerminateVM",
    a3);
  v32[0] = &ManagedWindowsVMTraceProvider::TerminateVM::`vftable';
  ManagedWindowsVMTraceProvider::TerminateVM::StartActivity(
    (ManagedWindowsVMTraceProvider::TerminateVM *)v32,
    (const _GUID *)this + 2);
  AcquireSRWLockExclusive((PSRWLOCK)this + 20);
  while ( (*((_BYTE *)this + 248) & 1) != 0 )
  {
    if ( !SleepConditionVariableSRW((PCONDITION_VARIABLE)this + 30, (PSRWLOCK)this + 20, 0xFFFFFFFF, 0)
      && GetLastError() != 1460 )
    {
      wil::details::in1diag3::FailFast_Unexpected(retaddr, (void *)0xD7C, v4, v5);
    }
  }
  v6 = *((void **)this + 21);
  if ( *((_QWORD *)this + 27) == 0 )
  {
    v7 = WaitForSingleObjectEx(v6, 0, false);
    if ( v7 == 258 )
    {
      *((_DWORD *)this + 44) = 1;
      if ( !SetEvent(*((HANDLE *)this + 21)) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D3, v10, v11);
      SubmitThreadpoolWork(*((PTP_WORK *)this + 26));
    }
    else if ( v7 != 0 || WaitForSingleObjectEx(v6, 0, false) != 0 )
    {
      wil::details::in1diag3::FailFast_Unexpected(retaddr, (void *)0xADC, v8, v9);
    }
    if ( this != (Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *)-160LL )
    {
      v12 = (RTL_SRWLOCK *)((char *)this + 160);
LABEL_44:
      ReleaseSRWLockExclusive(v12);
    }
LABEL_45:
    v32[0] = &ManagedWindowsVMTraceProvider::TerminateVM::`vftable';
    wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v32);
    wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v32);
    return 0;
  }
  v13 = WaitForSingleObjectEx(v6, 0, false);
  if ( v13 == 258 )
  {
    if ( (*((_BYTE *)this + 248) & 2) == 0 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_UndockedWindowsSandboxParity> *)&`wil::Feature<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::GetImpl'::`2'::impl) )
      {
        *((_DWORD *)this + 44) = 1;
        if ( !SetEvent(*((HANDLE *)this + 21)) )
          wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D3, v16, v17);
        SubmitThreadpoolWork(*((PTP_WORK *)this + 26));
      }
      *((_DWORD *)this + 62) |= 4u;
    }
  }
  else if ( v13 != 0 || WaitForSingleObjectEx(v6, 0, false) != 0 )
  {
    wil::details::in1diag3::FailFast_Unexpected(retaddr, (void *)0xADC, v14, v15);
  }
  if ( this != (Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *)-160LL )
  {
    LastError = GetLastError();
    ReleaseSRWLockExclusive((PSRWLOCK)this + 20);
    SetLastError(LastError);
  }
  v19 = nullptr;
  v30 = nullptr;
  v20 = *(_QWORD *)(*((_QWORD *)this + 27) + 8LL);
  if ( v20 != 0 )
  {
    v24 = CmsTerminateContainer(v20, 2);
    v21 = v24;
    if ( v24 >= 0 )
    {
      v26 = WaitForSingleObjectEx(*((HANDLE *)this + 21), 0xFFFFFFFF, false);
      if ( v26 != 258 && v26 != 0 )
        wil::details::in1diag3::FailFast_Unexpected(retaddr, (void *)0xAE4, v27, v28);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_UndockedWindowsSandboxParity> *)&`wil::Feature<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::GetImpl'::`2'::impl) )
      {
        AcquireSRWLockExclusive((PSRWLOCK)this + 20);
        SRWLock = (PSRWLOCK)((char *)this + 160);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
          (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)&v30,
          (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)&SRWLock);
        if ( SRWLock != nullptr )
          ReleaseSRWLockExclusive(SRWLock);
        *((_DWORD *)this + 62) &= ~4u;
        v19 = v30;
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_UndockedWindowsSandboxParity> *)&`wil::Feature<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::GetImpl'::`2'::impl) )
      {
        Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::CheckDeleteContainer(
          this,
          (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)&v30);
        v19 = v30;
      }
      wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v32,
        v29);
      if ( v19 == nullptr )
        goto LABEL_45;
      v12 = v19;
      goto LABEL_44;
    }
    v22 = (unsigned int)v24;
    v23 = 420;
  }
  else
  {
    v21 = 0x8007139F;
    v22 = 2147947423LL;
    v23 = 414;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v23,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\helpers\\lib\\cmhelpers.cpp",
    (const char *)v22,
    (int)v30);
  AcquireSRWLockExclusive((PSRWLOCK)this + 20);
  SRWLock = (PSRWLOCK)((char *)this + 160);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
    (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)&v30,
    (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)&SRWLock);
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
  *((_DWORD *)this + 62) &= ~4u;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xCFF,
    (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
    (const char *)v21,
    (int)v30);
  if ( v30 != nullptr )
    ReleaseSRWLockExclusive(v30);
  v32[0] = &ManagedWindowsVMTraceProvider::TerminateVM::`vftable';
  wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v32);
  wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v32);
  return v21;
}

// ==================== 0x14001ff40: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::TerminateAsync(Windows::Foundation::IAsyncAction * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::TerminateAsync(
        Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *this,
        struct Windows::Foundation::IAsyncAction **a2)
{
  _QWORD *v5; // rdi
  struct Windows::Foundation::IAsyncAction **v6; // r8
  int v7; // eax
  unsigned int v8; // edi
  int v9; // [rsp+20h] [rbp-28h]
  _DWORD v10[6]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a2 != nullptr )
  {
    if ( this != nullptr )
      (*(void (__fastcall **)(Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *))(*(_QWORD *)this + 8LL))(this);
    v10[0] = 3;
    v10[1] = 128;
    v10[2] = 0;
    v5 = operator new(0x20u, (const std::nothrow_t *)&std::nothrow);
    if ( v5 != nullptr )
    {
      *v5 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>>::`vftable';
      v5[1] = this;
      if ( this != nullptr )
        (*(void (__fastcall **)(Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *))(*(_QWORD *)this + 8LL))(this);
      *v5 = &off_140029B80;
      *((_DWORD *)v5 + 4) = 0;
      `eh vector constructor iterator'(
        v5 + 3,
        8u,
        1u,
        (void (*)(void *))Microsoft::WRL::AgileRef::AgileRef,
        (void (*)(void *))Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>>::~ComPtr<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>>);
      *((_DWORD *)v5 + 4) = 0;
    }
    else
    {
      v5 = nullptr;
    }
    v7 = Windows::Internal::MakeAsyncActionHelper<Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::DisableCausality>(
           (Windows::Internal *)v10,
           (Windows::Internal::ComTaskPoolHandler *)a2,
           v6,
           (void (__fastcall ***)(_QWORD, __int64))v5);
    v8 = v7;
    if ( v7 >= 0 )
    {
      if ( this != nullptr )
        (*(void (__fastcall **)(Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *))(*(_QWORD *)this + 16LL))(this);
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD39,
        (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
        (const char *)(unsigned int)v7,
        v9);
      if ( this != nullptr )
        (*(void (__fastcall **)(Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *))(*(_QWORD *)this + 16LL))(this);
      return v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD2D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v9);
    return 2147942487LL;
  }
}

// ==================== 0x1400200a0: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::TerminatedEventSourceWork(_TP_CALLBACK_INSTANCE *,void *,_TP_WORK *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::TerminatedEventSourceWork(
        PTP_CALLBACK_INSTANCE Instance,
        char *Context,
        PTP_WORK Work)
{
  bool IsEnabled; // al
  RTL_SRWLOCK *v5; // rcx
  const char *v6; // r9
  const char *v7; // r9
  int v8; // eax
  int v9; // ebx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+38h] [rbp+10h] BYREF

  if ( !CallbackMayRunLong(Instance) )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5B1,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x8007000ELL,
      v10);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_UndockedWindowsSandboxParity> *)&`wil::Feature<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::GetImpl'::`2'::impl);
  v5 = (RTL_SRWLOCK *)(Context + 160);
  if ( IsEnabled )
  {
    AcquireSRWLockExclusive(v5);
    SRWLock = (PSRWLOCK)(Context + 160);
    if ( *((_DWORD *)Context + 44) == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x593,
        (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
        v6);
    Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::CheckDeleteContainer(
      (Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *)Context,
      (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)&SRWLock);
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
  }
  else
  {
    AcquireSRWLockShared(v5);
    if ( *((_DWORD *)Context + 44) == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x59F,
        (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
        v7);
    if ( Context != (char *)-160LL )
      ReleaseSRWLockShared((PSRWLOCK)Context + 20);
  }
  v8 = Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<std::nullptr_t,std::nullptr_t>(Context + 184);
  v9 = v8;
  if ( v8 >= 0 )
    v9 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5A3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)(unsigned int)v8,
      v10);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5B4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)(unsigned int)v9,
      v10);
}

// ==================== 0x1400201f0: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::TryGetActivity(Windows::Internal::Security::Isolation::IVMRunningReference *) ====================
PVOID *__fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::TryGetActivity(
        RTL_SRWLOCK *a1,
        PVOID *a2,
        PVOID a3)
{
  RTL_SRWLOCK *v3; // rdi
  RTL_SRWLOCK *v7; // rbx
  RTL_SRWLOCK *Ptr; // rax
  RTL_SRWLOCK *v9; // rcx
  __int64 v10; // rdx
  volatile signed __int32 *v11; // rax

  v3 = a1 + 20;
  AcquireSRWLockShared(a1 + 20);
  v7 = a1 + 32;
  if ( v7[2].Ptr == v7 )
    goto LABEL_12;
  Ptr = (RTL_SRWLOCK *)v7->Ptr;
  v9 = v7;
  do
  {
    if ( Ptr[3].Ptr < a3 )
    {
      v10 = 2;
    }
    else
    {
      v9 = Ptr;
      v10 = 1;
    }
    Ptr = (RTL_SRWLOCK *)Ptr[v10].Ptr;
  }
  while ( Ptr != (RTL_SRWLOCK *)&utl::_TreeSentinel );
  if ( v9 == v7 || a3 < v9[3].Ptr || v9 == v7 )
  {
LABEL_12:
    *a2 = nullptr;
    a2[1] = nullptr;
  }
  else
  {
    *a2 = v9[4].Ptr;
    v11 = (volatile signed __int32 *)v9[5].Ptr;
    a2[1] = (PVOID)v11;
    if ( v11 != nullptr )
      _InterlockedIncrement(v11 + 2);
  }
  if ( v3 != nullptr )
    ReleaseSRWLockShared(v3);
  return a2;
}

// ==================== 0x140020930: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::UnshareFolder(Windows::Internal::Security::Isolation::IVMRunningReference *,HSTRING__ *,Windows::Internal::Security::Isolation::IVMUnshareFolderResult * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::UnshareFolder(
        _GUID *this,
        struct Windows::Internal::Security::Isolation::IVMRunningReference *a2,
        HSTRING a3,
        struct Windows::Internal::Security::Isolation::IVMUnshareFolderResult **a4)
{
  __int64 v8; // rdx
  unsigned int v9; // ebx
  const unsigned __int16 *StringRawBuffer; // r14
  bool v11; // r8
  Container::Manager::Helpers::ActivityHelper *v12; // rdi
  Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *v13; // rcx
  int v14; // eax
  int v15; // eax
  int v16; // ebx
  int v17; // eax
  unsigned int v18; // eax
  int v19; // eax
  int v20; // edx
  void *v21; // rcx
  struct Windows::Internal::Security::Isolation::IVMUnshareFolderResult *v22; // rax
  void *v23; // rcx
  int v25; // [rsp+20h] [rbp-E0h] BYREF
  void *v26; // [rsp+28h] [rbp-D8h] BYREF
  int v27; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v28; // [rsp+34h] [rbp-CCh] BYREF
  void *v29[2]; // [rsp+38h] [rbp-C8h] BYREF
  _WORD v30[8]; // [rsp+48h] [rbp-B8h] BYREF
  Container::Manager::Helpers::ActivityHelper *v31[3]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v32[42]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  if ( a2 != nullptr )
  {
    if ( WindowsIsStringEmpty(a3) )
    {
      v8 = 2777;
      goto LABEL_3;
    }
    if ( a4 == nullptr )
    {
      v8 = 2778;
      goto LABEL_3;
    }
    *a4 = nullptr;
    StringRawBuffer = WindowsGetStringRawBuffer(a3, nullptr);
    wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v32,
      "UnshareFolder",
      v11);
    v32[0] = &ManagedWindowsVMTraceProvider::UnshareFolder::`vftable';
    ManagedWindowsVMTraceProvider::UnshareFolder::StartActivity(
      (ManagedWindowsVMTraceProvider::UnshareFolder *)v32,
      this + 2,
      StringRawBuffer);
    Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::TryGetActivity(
      (RTL_SRWLOCK *)this,
      (PVOID *)v31,
      a2);
    v12 = v31[0];
    if ( v31[0] == nullptr )
    {
      v9 = 0x80070057;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAE5,
        (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
        (const char *)0x80070057LL,
        v25);
LABEL_35:
      utl::shared_ptr<Container::Manager::Helpers::ActivityHelper>::~shared_ptr<Container::Manager::Helpers::ActivityHelper>((utl::shared_ptr<class Container::Manager::Helpers::ActivityHelper> *)v31);
      v32[0] = &ManagedWindowsVMTraceProvider::UnshareFolder::`vftable';
      wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v32);
      wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v32);
      return v9;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_UndockedWindowsSandboxParity> *)&`wil::Feature<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::GetImpl'::`2'::impl) )
    {
      v29[0] = v30;
      v29[1] = v30;
      v30[0] = 0;
      v14 = Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::ExpandGuestEnvironmentString(
              v13,
              v12,
              StringRawBuffer,
              (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v29);
      v9 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAF1,
          (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
          (const char *)(unsigned int)v14,
          v25);
        if ( v29[0] != v30 )
          operator delete(v29[0], (const std::nothrow_t *)&std::nothrow);
        goto LABEL_35;
      }
      v15 = CmsUnmapFolderFromContainer(*((_QWORD *)v12 + 1), v29[0]);
      v16 = v15;
      if ( v15 >= 0 )
        v16 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x43D,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\helpers\\lib\\cmhelpers.cpp",
          (const char *)(unsigned int)v15,
          v25);
      v27 = v16;
      if ( v29[0] != v30 )
        operator delete(v29[0], (const std::nothrow_t *)&std::nothrow);
    }
    else
    {
      v17 = CmsUnmapFolderFromContainer(*((_QWORD *)v12 + 1), StringRawBuffer);
      v16 = v17;
      if ( v17 >= 0 )
        v16 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x43D,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\helpers\\lib\\cmhelpers.cpp",
          (const char *)(unsigned int)v17,
          v25);
      v27 = v16;
    }
    if ( v16 == -2147023728 )
    {
      v18 = 2;
    }
    else if ( v16 == -2147019873 )
    {
      v18 = 3;
    }
    else
    {
      v18 = v16 != 0;
    }
    v25 = v18;
    v28 = v18;
    ManagedWindowsVMTraceProvider::UnshareFolder::UnshareFolderStatus<unsigned long>(
      (ManagedWindowsVMTraceProvider::UnshareFolder *)v32,
      &v28);
    v26 = nullptr;
    v19 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Security::Isolation::Implementation::VMUnshareFolderResult,Windows::Internal::Security::Isolation::IVMUnshareFolderResult,enum Windows::Internal::Security::Isolation::VMUnshareFolderStatus &,long &>(
            &v26,
            &v25,
            &v27);
    v9 = v19;
    if ( v19 >= 0 )
    {
      v22 = (struct Windows::Internal::Security::Isolation::IVMUnshareFolderResult *)v26;
      v26 = nullptr;
      *a4 = v22;
      wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<ManagedWindowsVMTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v32,
        v20);
      v23 = v26;
      if ( v26 != nullptr )
      {
        v26 = nullptr;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 16LL))(v23);
      }
      v9 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB14,
        (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
        (const char *)(unsigned int)v19,
        v25);
      v21 = v26;
      if ( v26 != nullptr )
      {
        v26 = nullptr;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
      }
    }
    goto LABEL_35;
  }
  v8 = 2776;
LABEL_3:
  v9 = 0x80070057;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
    (const char *)0x80070057LL,
    v25);
  return v9;
}

// ==================== 0x1400222c0: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::add_TerminatedReasonChanged(Windows::Foundation::IEventHandler<IInspectable *> *,EventRegistrationToken *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::add_TerminatedReasonChanged(
        Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *this,
        struct Windows::Foundation::IEventHandler<IInspectable *> *a2,
        EventRegistrationToken *a3)
{
  __int64 v5; // rdx
  int v6; // ebx
  RTL_SRWLOCK *v8; // rbp
  struct Windows::Foundation::IEventHandler<IInspectable *> *v9; // rcx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct Windows::Foundation::IEventHandler<IInspectable *> *v12; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 == nullptr )
  {
    v5 = 1368;
LABEL_3:
    v6 = -2147024809;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)(unsigned int)v6,
      v10);
    return (unsigned int)v6;
  }
  if ( a3 == nullptr )
  {
    v5 = 1369;
    goto LABEL_3;
  }
  v8 = (RTL_SRWLOCK *)((char *)this + 184);
  v12 = nullptr;
  v6 = Microsoft::WRL::Details::CreateAgileHelper<Windows::Foundation::IEventHandler<IInspectable *>>(
         a2,
         (struct Windows::Foundation::IEventHandler<IInspectable *> *)&v12,
         (struct Windows::Foundation::IEventHandler<IInspectable *> **)a3);
  v9 = v12;
  if ( v6 >= 0 )
  {
    if ( v12 != nullptr )
    {
      v6 = Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
             v8,
             (IUnknown *)v12,
             *(void **)(*(_QWORD *)a2 + 24LL),
             a3);
      v9 = v12;
    }
    else
    {
      v6 = -2147024809;
    }
  }
  if ( v9 != nullptr )
  {
    v12 = nullptr;
    (*(void (__fastcall **)(struct Windows::Foundation::IEventHandler<IInspectable *> *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v6 < 0 )
  {
    v5 = 1371;
    goto LABEL_4;
  }
  return 0;
}

// ==================== 0x140022690: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::get_DefaultUserName(HSTRING__ * *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::get_DefaultUserName(
        Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *this,
        HSTRING *a2)
{
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 == nullptr )
  {
    v3 = 0x80070057;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x503,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v5);
    return v3;
  }
  string = nullptr;
  WindowsCreateString(L"WDAGUtilityAccount", 0x12u, &string);
  if ( string == nullptr )
  {
    v3 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x506,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x8007000ELL,
      v5);
    if ( string != nullptr )
      WindowsDeleteString(string);
    return v3;
  }
  *a2 = string;
  return 0;
}

// ==================== 0x140022b20: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::get_Id(_GUID *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::get_Id(
        _GUID *this,
        _GUID *a2)
{
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 != nullptr )
  {
    *a2 = *(this + 2);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4F8,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v3);
    return 2147942487LL;
  }
}

// ==================== 0x140023240: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::get_Storage(Windows::Internal::Security::Isolation::IVMStorage * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::get_Storage(
        RTL_SRWLOCK *this,
        struct Windows::Internal::Security::Isolation::IVMStorage **a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  unsigned int v6; // r8d
  __int64 v7; // rdx
  DWORD LastError; // ebx
  Container::Manager::Helpers::ContainerStorageHelper *v9; // rax
  Container::Manager::Helpers::ContainerStorageHelper *v10; // rbx
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // edi
  int v15; // eax
  void *v16; // rcx
  struct Windows::Internal::Security::Isolation::IVMStorage *v17; // rax
  Container::Manager::Helpers::ContainerStorageHelper *v18; // rbx
  __int64 v19; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  void *v21; // [rsp+70h] [rbp+40h] BYREF
  Container::Manager::Helpers::ContainerStorageHelper *v22; // [rsp+78h] [rbp+48h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_UndockedWindowsSandboxParity> *)&`wil::Feature<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::GetImpl'::`2'::impl) )
  {
    v4 = 0x80004001;
    v5 = 1298;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)v4,
      v19);
    return v4;
  }
  AcquireSRWLockExclusive(this + 20);
  if ( *((_QWORD *)this + 27) == 0 )
  {
    v7 = 1305;
    goto LABEL_5;
  }
  if ( (*(_BYTE *)(this + 31) & 2) == 0 )
  {
    v7 = 1313;
LABEL_5:
    v4 = wil::details::in1diag3::Return_Win32(retaddr, (void *)v7, v6, (const char *)0x139F, v19);
    if ( this != (RTL_SRWLOCK *)-160LL )
      ReleaseSRWLockExclusive(this + 20);
    return v4;
  }
  if ( this != (RTL_SRWLOCK *)-160LL )
  {
    LastError = GetLastError();
    ReleaseSRWLockExclusive(this + 20);
    SetLastError(LastError);
  }
  v9 = (Container::Manager::Helpers::ContainerStorageHelper *)operator new(8u, (const std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( v9 == nullptr )
  {
    v4 = 0x8007000E;
    v5 = 1319;
    goto LABEL_25;
  }
  *(_QWORD *)v9 = 0;
  v22 = v9;
  v11 = *((_QWORD *)this + 27);
  v19 = 0;
  v12 = CmsOpenContainerStorage(*(_QWORD *)(v11 + 8), &v19);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\helpers\\lib\\cmhelpers.cpp",
      (const char *)(unsigned int)v12,
      v19);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x529,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)v13,
      v19);
LABEL_14:
    Container::Manager::Helpers::ContainerStorageHelper::~ContainerStorageHelper(v10);
    operator delete(v10, (const std::nothrow_t *)8);
    return v13;
  }
  *(_QWORD *)v10 = v19;
  v21 = nullptr;
  v15 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Security::Isolation::Implementation::VMStorage,Windows::Internal::Security::Isolation::IVMStorage,wistd::unique_ptr<Container::Manager::Helpers::ContainerStorageHelper,wistd::default_delete<Container::Manager::Helpers::ContainerStorageHelper>>>(&v21);
  v13 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)(unsigned int)v15,
      v19);
    v16 = v21;
    if ( v21 != nullptr )
    {
      v21 = nullptr;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
    }
    v10 = v22;
    if ( v22 == nullptr )
      return v13;
    goto LABEL_14;
  }
  v17 = (struct Windows::Internal::Security::Isolation::IVMStorage *)v21;
  v21 = nullptr;
  *a2 = v17;
  v18 = v22;
  if ( v22 != nullptr )
  {
    Container::Manager::Helpers::ContainerStorageHelper::~ContainerStorageHelper(v22);
    operator delete(v18, (const std::nothrow_t *)8);
  }
  return 0;
}

// ==================== 0x140023470: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::get_TerminatedReason(Windows::Internal::Security::Isolation::VMTerminatedReason *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::get_TerminatedReason(
        RTL_SRWLOCK *this,
        enum Windows::Internal::Security::Isolation::VMTerminatedReason *a2)
{
  RTL_SRWLOCK *v5; // rbx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 != nullptr )
  {
    v5 = this + 20;
    AcquireSRWLockShared(this + 20);
    *a2 = *((enum Windows::Internal::Security::Isolation::VMTerminatedReason *)this + 44);
    if ( v5 != nullptr )
      ReleaseSRWLockShared(v5);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x538,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v6);
    return 2147942487LL;
  }
}

// ==================== 0x140024460: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::remove_TerminatedReasonChanged(EventRegistrationToken) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::remove_TerminatedReasonChanged(
        RTL_SRWLOCK *this,
        EventRegistrationToken a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
         this + 23,
         a2);
  v3 = v2;
  if ( v2 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x574,
    (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
    (const char *)(unsigned int)v2,
    v5);
  return v3;
}

