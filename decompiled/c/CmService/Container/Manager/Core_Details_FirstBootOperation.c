// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_FirstBootOperation.c
// Functions: 8

// ==================== 0x1800e4e38: Container::Manager::Core::Details::FirstBootOperation::~FirstBootOperation(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::FirstBootOperation::~FirstBootOperation(
        Container::Manager::Core::Details::FirstBootOperation *this)
{
  Container::Manager::Core::Details::ComputeSystemOperation *v2; // rbx
  unsigned int *v3; // rbx
  bool v4; // al
  __int64 v5; // r9
  __int64 v6; // rcx
  __int64 v7; // rax
  utl::_RefCountBase **v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rax
  utl::_RefCountBase **v11; // rbx
  Container::Manager::Core::Details::ComputeReaper *v12; // rcx
  utl::_RefCountBase **v13; // rbx
  utl::_RefCountBase **v14; // rbx
  utl::_RefCountBase *v15; // rcx
  utl::_RefCountBase *v16; // rcx
  utl::_RefCountBase *v17; // rcx
  Container::Manager::Core::Details::ComputeSystemReaperContext *v18; // rbx
  wistd::unique_ptr<Container::Manager::Hcs::Details::ComputeSystemImpl, struct wistd::default_delete<Container::Manager::Hcs::Details::ComputeSystemImpl>> *v19; // rbx
  Container::Manager::Core::Details::ComputeSystemOperation *v20; // rbx
  utl::_RefCountBase *v21; // rcx
  Csl::Details::AsyncOperationImpl<void> *v22; // rbx
  int v23; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_QWORD *)this + 5) != 0 )
  {
    v2 = *((Container::Manager::Core::Details::ComputeSystemOperation **)this + 4);
    *((_QWORD *)this + 4) = 0;
    if ( v2 != nullptr )
    {
      Container::Manager::Core::Details::ComputeSystemOperation::~ComputeSystemOperation(v2);
      operator delete(v2, (const std::nothrow_t *)0xF0);
    }
    if ( *(_BYTE *)this != 0 )
    {
      v3 = *((unsigned int **)this + 2);
      v4 = wil::slim_event_t<1>::wait((wil::slim_event_t<1> *)(v3 + 1));
      v5 = 2147943860LL;
      if ( v4 )
        v5 = *v3;
      if ( (int)v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x38,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
          (const char *)v5,
          v23);
      v6 = *((_QWORD *)this + 14);
      if ( v6 != 0 )
      {
        v7 = *((_QWORD *)this + 6);
        *((_QWORD *)this + 14) = 0;
        v8 = *(utl::_RefCountBase ***)(v7 + 104);
        *(_QWORD *)(v7 + 104) = v6;
        if ( v8 != nullptr )
        {
          Container::Manager::Core::ResourceHandle::~ResourceHandle(v8);
          operator delete(v8, (const std::nothrow_t *)0x1A8);
        }
        v9 = *((_QWORD *)this + 6);
        v10 = *((_QWORD *)this + 13);
        *((_QWORD *)this + 13) = 0;
        v11 = *(utl::_RefCountBase ***)(v9 + 96);
        *(_QWORD *)(v9 + 96) = v10;
        if ( v11 != nullptr )
        {
          Container::Manager::Core::ResourceHandle::~ResourceHandle(v11);
          operator delete(v11, (const std::nothrow_t *)0x1A8);
        }
      }
    }
    v12 = *((Container::Manager::Core::Details::ComputeReaper **)this + 7);
    *((_QWORD *)this + 5) = 0;
    *((_QWORD *)this + 6) = 0;
    Container::Manager::Core::Details::ComputeReaper::ReapComputeSystem(v12);
  }
  *((_QWORD *)this + 15) = &CmTraceProvider::FirstBootOperation::`vftable';
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((Container::Manager::Core::Details::FirstBootOperation *)((char *)this + 120));
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((Container::Manager::Core::Details::FirstBootOperation *)((char *)this + 120));
  v13 = *((utl::_RefCountBase ***)this + 14);
  *((_QWORD *)this + 14) = 0;
  if ( v13 != nullptr )
  {
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v13);
    operator delete(v13, (const std::nothrow_t *)0x1A8);
  }
  v14 = *((utl::_RefCountBase ***)this + 13);
  *((_QWORD *)this + 13) = 0;
  if ( v14 != nullptr )
  {
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v14);
    operator delete(v14, (const std::nothrow_t *)0x1A8);
  }
  v15 = *((utl::_RefCountBase **)this + 12);
  if ( v15 != nullptr )
    utl::_RefCountBase::_DecStrong(v15);
  v16 = *((utl::_RefCountBase **)this + 10);
  if ( v16 != nullptr )
    utl::_RefCountBase::_DecStrong(v16);
  v17 = *((utl::_RefCountBase **)this + 8);
  if ( v17 != nullptr )
    utl::_RefCountBase::_DecStrong(v17);
  v18 = *((Container::Manager::Core::Details::ComputeSystemReaperContext **)this + 6);
  *((_QWORD *)this + 6) = 0;
  if ( v18 != nullptr )
  {
    Container::Manager::Core::Details::ComputeSystemReaperContext::~ComputeSystemReaperContext(v18);
    operator delete(v18, (const std::nothrow_t *)0xF0);
  }
  v19 = *((wistd::unique_ptr<Container::Manager::Hcs::Details::ComputeSystemImpl, struct wistd::default_delete<Container::Manager::Hcs::Details::ComputeSystemImpl>> **)this
        + 5);
  *((_QWORD *)this + 5) = 0;
  if ( v19 != nullptr )
  {
    wistd::unique_ptr<Container::Manager::Hcs::Details::ComputeSystemImpl,wistd::default_delete<Container::Manager::Hcs::Details::ComputeSystemImpl>>::~unique_ptr<Container::Manager::Hcs::Details::ComputeSystemImpl,wistd::default_delete<Container::Manager::Hcs::Details::ComputeSystemImpl>>(v19);
    operator delete(v19, (const std::nothrow_t *)8);
  }
  v20 = *((Container::Manager::Core::Details::ComputeSystemOperation **)this + 4);
  *((_QWORD *)this + 4) = 0;
  if ( v20 != nullptr )
  {
    Container::Manager::Core::Details::ComputeSystemOperation::~ComputeSystemOperation(v20);
    operator delete(v20, (const std::nothrow_t *)0xF0);
  }
  Csl::AsyncOperation<void>::Cleanup((Csl::Details::AsyncOperationImpl<void> **)this + 1);
  v21 = *((utl::_RefCountBase **)this + 3);
  if ( v21 != nullptr )
    utl::_RefCountBase::_DecStrong(v21);
  v22 = *((Csl::Details::AsyncOperationImpl<void> **)this + 1);
  *((_QWORD *)this + 1) = 0;
  if ( v22 != nullptr )
  {
    Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v22);
    operator delete(v22, (const std::nothrow_t *)0x30);
  }
}

// ==================== 0x1800e5090: Container::Manager::Core::Details::FirstBootOperation::Cancel(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::FirstBootOperation::Cancel(
        Container::Manager::Core::Details::FirstBootOperation *this)
{
  int v2; // eax
  unsigned int v3; // edi
  _DWORD *v5; // r8
  void *v6; // rbx
  HANDLE ProcessHeap; // rax
  __int128 v8; // [rsp+20h] [rbp-50h] BYREF
  LPVOID lpMem[2]; // [rsp+30h] [rbp-40h]
  __m128i v10; // [rsp+40h] [rbp-30h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h]
  int v12; // [rsp+58h] [rbp-18h]
  __int64 v13; // [rsp+60h] [rbp-10h]
  char v14; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v2 = Container::Manager::Core::Details::ComputeSystemOperation::Cancel(*((Container::Manager::Core::Details::ComputeSystemOperation **)this
                                                                         + 4));
  v3 = v2;
  if ( v2 >= 0 )
  {
    if ( _InterlockedExchange((volatile __int32 *)this + 1, 1) == 0 )
    {
      v5 = *((_DWORD **)this + 49);
      if ( *v5 == 1 )
      {
        wil::ActivityThreadWatcher::ActivityThreadWatcher(
          (wil::ActivityThreadWatcher *)&v8,
          (Container::Manager::Core::Details::FirstBootOperation *)((char *)this + 120),
          (const wil::details::StoredCallContextInfo *)(v5 + 10));
      }
      else
      {
        v8 = 0;
        *(_OWORD *)lpMem = 0;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        v13 = 0;
        v14 = 0;
      }
      CmTraceProvider::FirstBootOperation::CancelFirstBootOperation((Container::Manager::Core::Details::FirstBootOperation *)((char *)this + 120));
      if ( v12 != 0 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v10);
      if ( LOBYTE(lpMem[1]) != 0 )
      {
        v6 = lpMem[0];
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v6);
      }
    }
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x196,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
      (const char *)(unsigned int)v2,
      v8);
    return v3;
  }
}

// ==================== 0x1800e5230: Container::Manager::Core::Details::FirstBootOperation::CloseResourceHandles(void) ====================
void __fastcall Container::Manager::Core::Details::FirstBootOperation::CloseResourceHandles(
        Container::Manager::Core::Details::FirstBootOperation *this)
{
  int *v1; // rdi
  const char *v3; // r9
  utl::_RefCountBase **v4; // rdi
  utl::_RefCountBase **v5; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((int **)this + 2);
  if ( !wil::slim_event_t<1>::wait((wil::slim_event_t<1> *)(v1 + 1)) || *v1 < 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1FF,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
      v3);
  v4 = *((utl::_RefCountBase ***)this + 13);
  *((_QWORD *)this + 13) = 0;
  if ( v4 != nullptr )
  {
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v4);
    operator delete(v4, (const std::nothrow_t *)0x1A8);
  }
  v5 = *((utl::_RefCountBase ***)this + 14);
  *((_QWORD *)this + 14) = 0;
  if ( v5 != nullptr )
  {
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v5);
    operator delete(v5, (const std::nothrow_t *)0x1A8);
  }
}

// ==================== 0x1800e52c4: Container::Manager::Core::Details::FirstBootOperation::ConfigureForFirstBootExperience(Container::Manager::Hcs::ComputeSystemConfiguration &) ====================
static __int64 __fastcall Container::Manager::Core::Details::FirstBootOperation::ConfigureForFirstBootExperience(
        Container::Manager::Hcs::ComputeSystemConfiguration *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rdx
  _WORD *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rdx
  _WORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  Container::Manager::Hcs::KryptonConfiguration *v15; // rcx
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v16; // rcx
  __m128i v18; // [rsp+28h] [rbp-E0h] BYREF
  __m128i v19; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+48h] [rbp-C0h] BYREF
  void *v21; // [rsp+50h] [rbp-B8h]
  _WORD *v22; // [rsp+58h] [rbp-B0h]
  _WORD v23[8]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v24[5]; // [rsp+70h] [rbp-98h] BYREF
  int v25; // [rsp+98h] [rbp-70h] BYREF
  void *v26; // [rsp+A0h] [rbp-68h]
  _WORD *v27; // [rsp+A8h] [rbp-60h]
  _WORD v28[8]; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v29[5]; // [rsp+C0h] [rbp-48h] BYREF
  int v30; // [rsp+E8h] [rbp-20h] BYREF
  void *v31; // [rsp+F0h] [rbp-18h]
  _WORD *v32; // [rsp+F8h] [rbp-10h]
  _WORD v33[8]; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v34[5]; // [rsp+110h] [rbp+8h] BYREF
  _QWORD v35[2]; // [rsp+138h] [rbp+30h] BYREF
  _WORD v36[8]; // [rsp+148h] [rbp+40h] BYREF
  _QWORD v37[2]; // [rsp+158h] [rbp+50h] BYREF
  _WORD v38[8]; // [rsp+168h] [rbp+60h] BYREF
  __m128i v39; // [rsp+178h] [rbp+70h] BYREF
  __int64 v40; // [rsp+188h] [rbp+80h]
  __m128i v41; // [rsp+198h] [rbp+90h] BYREF
  void *v42[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  _WORD v43[8]; // [rsp+1B8h] [rbp+B0h] BYREF
  void *v44[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  _WORD v45[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v46[512]; // [rsp+1F8h] [rbp+F0h] BYREF
  _BYTE v47[240]; // [rsp+3F8h] [rbp+2F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+510h] [rbp+408h]

  Container::Manager::Hcs::KryptonConfiguration::KryptonConfiguration((Container::Manager::Hcs::KryptonConfiguration *)v46);
  v2 = 0;
  if ( *((_BYTE *)a1 + 1040) == 0 )
    __int2c();
  if ( Container::Manager::Hcs::KryptonConfiguration::Assign(
         (Container::Manager::Hcs::KryptonConfiguration *)v46,
         (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)a1 + 288)) )
  {
    v19.m128i_i64[1] = 32;
    v26 = v28;
    v25 = 0;
    v27 = v28;
    v28[0] = 0;
    v29[0] = v29;
    v29[1] = v29;
    v29[2] = v29;
    v19.m128i_i64[0] = (__int64)L"ControlSet001\\Control\\Containers";
    v18 = v19;
    v29[3] = 0;
    if ( (unsigned __int8)Container::Manager::Hcs::InjectableRegistryKey::Initialize(&v25, v3, &v18) == 0 )
    {
      v4 = 805;
      goto LABEL_11;
    }
    v19.m128i_i64[1] = 26;
    v19.m128i_i64[0] = (__int64)L"FirstBootExperienceEnabled";
    v18 = v19;
    if ( (unsigned __int8)Container::Manager::Hcs::InjectableRegistryKey::AddDwordValue(&v25, &v18, 1) == 0 )
    {
      v4 = 809;
      goto LABEL_11;
    }
    utl::_Tree<Container::Manager::Hcs::InjectableRegistryKey,Container::Manager::Hcs::InjectableRegistryKey,utl::less<Container::Manager::Hcs::InjectableRegistryKey>,utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>,0>::emplace<Container::Manager::Hcs::InjectableRegistryKey,0>((utl::_Tree<_GUID, struct utl::pair<_GUID const, struct Container::Manager::Core::Details::UserProvider>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, struct Container::Manager::Core::Details::UserProvider>>, 0> *)v47);
    if ( v18.m128i_i64[0] == 0 )
    {
      v4 = 812;
LABEL_11:
      v2 = 0x8007000E;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
        (const char *)0x8007000ELL,
        v18.m128i_i32[0]);
      utl::_Tree<Container::Manager::Hcs::InjectableRegistryValue,Container::Manager::Hcs::InjectableRegistryValue,utl::less<Container::Manager::Hcs::InjectableRegistryValue>,utl::allocator<Container::Manager::Hcs::InjectableRegistryValue>,0>::clear((utl::_Tree<class Container::Manager::Hcs::InjectableRegistryValue, class Container::Manager::Hcs::InjectableRegistryValue, struct utl::less<class Container::Manager::Hcs::InjectableRegistryValue>, class utl::allocator<class Container::Manager::Hcs::InjectableRegistryValue>, 0> *)v29);
      v5 = v26;
      if ( v26 == v28 )
        goto LABEL_60;
LABEL_12:
      operator delete(v5, (const std::nothrow_t *)&std::nothrow);
      goto LABEL_60;
    }
    utl::_Tree<Container::Manager::Hcs::InjectableRegistryValue,Container::Manager::Hcs::InjectableRegistryValue,utl::less<Container::Manager::Hcs::InjectableRegistryValue>,utl::allocator<Container::Manager::Hcs::InjectableRegistryValue>,0>::clear((utl::_Tree<class Container::Manager::Hcs::InjectableRegistryValue, class Container::Manager::Hcs::InjectableRegistryValue, struct utl::less<class Container::Manager::Hcs::InjectableRegistryValue>, class utl::allocator<class Container::Manager::Hcs::InjectableRegistryValue>, 0> *)v29);
    if ( v26 != v28 )
      operator delete(v26, (const std::nothrow_t *)&std::nothrow);
    v19.m128i_i64[1] = 63;
    v21 = v23;
    LODWORD(v20) = 0;
    v22 = v23;
    v23[0] = 0;
    v24[0] = v24;
    v24[1] = v24;
    v24[2] = v24;
    v19.m128i_i64[0] = (__int64)L"ControlSet001\\Control\\Winlogon\\Notifications\\Components\\CmAgent";
    v18 = v19;
    v24[3] = 0;
    if ( (unsigned __int8)Container::Manager::Hcs::InjectableRegistryKey::Initialize(&v20, v6, &v18) == 0 )
    {
      v7 = 823;
LABEL_25:
      v2 = 0x8007000E;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
        (const char *)0x8007000ELL,
        v18.m128i_i32[0]);
      utl::_Tree<Container::Manager::Hcs::InjectableRegistryValue,Container::Manager::Hcs::InjectableRegistryValue,utl::less<Container::Manager::Hcs::InjectableRegistryValue>,utl::allocator<Container::Manager::Hcs::InjectableRegistryValue>,0>::clear((utl::_Tree<class Container::Manager::Hcs::InjectableRegistryValue, class Container::Manager::Hcs::InjectableRegistryValue, struct utl::less<class Container::Manager::Hcs::InjectableRegistryValue>, class utl::allocator<class Container::Manager::Hcs::InjectableRegistryValue>, 0> *)v24);
      v5 = v21;
      v8 = v23;
      goto LABEL_26;
    }
    v19.m128i_i64[1] = 7;
    v19.m128i_i64[0] = (__int64)L"CmAgent";
    v18.m128i_i64[0] = (__int64)L"ServiceName";
    v18.m128i_i64[1] = 11;
    if ( (unsigned __int8)Container::Manager::Hcs::InjectableRegistryKey::AddStringValue(&v20, &v18, &v19) == 0 )
    {
      v7 = 827;
      goto LABEL_25;
    }
    v18.m128i_i64[1] = 23;
    v18.m128i_i64[0] = (__int64)L"Container Manager Agent";
    v19.m128i_i64[0] = (__int64)L"Friendly Name";
    v19.m128i_i64[1] = 13;
    if ( (unsigned __int8)Container::Manager::Hcs::InjectableRegistryKey::AddStringValue(&v20, &v19, &v18) == 0 )
    {
      v7 = 831;
      goto LABEL_25;
    }
    v18.m128i_i64[1] = 13;
    v18.m128i_i64[0] = (__int64)L"CreateSession";
    v19.m128i_i64[0] = (__int64)L"Events";
    v19.m128i_i64[1] = 6;
    if ( (unsigned __int8)Container::Manager::Hcs::InjectableRegistryKey::AddStringValue(&v20, &v19, &v18) == 0 )
    {
      v7 = 835;
      goto LABEL_25;
    }
    utl::_Tree<Container::Manager::Hcs::InjectableRegistryKey,Container::Manager::Hcs::InjectableRegistryKey,utl::less<Container::Manager::Hcs::InjectableRegistryKey>,utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>,0>::emplace<Container::Manager::Hcs::InjectableRegistryKey,0>((utl::_Tree<_GUID, struct utl::pair<_GUID const, struct Container::Manager::Core::Details::UserProvider>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, struct Container::Manager::Core::Details::UserProvider>>, 0> *)v47);
    if ( v18.m128i_i64[0] == 0 )
    {
      v7 = 838;
      goto LABEL_25;
    }
    utl::_Tree<Container::Manager::Hcs::InjectableRegistryValue,Container::Manager::Hcs::InjectableRegistryValue,utl::less<Container::Manager::Hcs::InjectableRegistryValue>,utl::allocator<Container::Manager::Hcs::InjectableRegistryValue>,0>::clear((utl::_Tree<class Container::Manager::Hcs::InjectableRegistryValue, class Container::Manager::Hcs::InjectableRegistryValue, struct utl::less<class Container::Manager::Hcs::InjectableRegistryValue>, class utl::allocator<class Container::Manager::Hcs::InjectableRegistryValue>, 0> *)v24);
    if ( v21 != v23 )
      operator delete(v21, (const std::nothrow_t *)&std::nothrow);
    v18.m128i_i64[1] = 37;
    v31 = v33;
    v30 = 0;
    v32 = v33;
    v33[0] = 0;
    v34[0] = v34;
    v34[1] = v34;
    v34[2] = v34;
    v18.m128i_i64[0] = (__int64)L"ControlSet001\\Control\\Session Manager";
    v34[3] = 0;
    if ( (unsigned __int8)Container::Manager::Hcs::InjectableRegistryKey::Initialize(&v30, v9, &v18) == 0 )
    {
      v10 = 849;
LABEL_36:
      v2 = 0x8007000E;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
        (const char *)0x8007000ELL,
        v18.m128i_i32[0]);
      utl::_Tree<Container::Manager::Hcs::InjectableRegistryValue,Container::Manager::Hcs::InjectableRegistryValue,utl::less<Container::Manager::Hcs::InjectableRegistryValue>,utl::allocator<Container::Manager::Hcs::InjectableRegistryValue>,0>::clear((utl::_Tree<class Container::Manager::Hcs::InjectableRegistryValue, class Container::Manager::Hcs::InjectableRegistryValue, struct utl::less<class Container::Manager::Hcs::InjectableRegistryValue>, class utl::allocator<class Container::Manager::Hcs::InjectableRegistryValue>, 0> *)v34);
      v5 = v31;
      v8 = v33;
LABEL_26:
      if ( v5 == v8 )
        goto LABEL_60;
      goto LABEL_12;
    }
    v18.m128i_i64[1] = 23;
    v18.m128i_i64[0] = (__int64)L"NumberOfInitialSessions";
    if ( (unsigned __int8)Container::Manager::Hcs::InjectableRegistryKey::AddDwordValue(&v30, &v18, 2) == 0 )
    {
      v10 = 853;
      goto LABEL_36;
    }
    utl::_Tree<Container::Manager::Hcs::InjectableRegistryKey,Container::Manager::Hcs::InjectableRegistryKey,utl::less<Container::Manager::Hcs::InjectableRegistryKey>,utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>,0>::emplace<Container::Manager::Hcs::InjectableRegistryKey,0>((utl::_Tree<_GUID, struct utl::pair<_GUID const, struct Container::Manager::Core::Details::UserProvider>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, struct Container::Manager::Core::Details::UserProvider>>, 0> *)v47);
    if ( v18.m128i_i64[0] == 0 )
    {
      v10 = 856;
      goto LABEL_36;
    }
    utl::_Tree<Container::Manager::Hcs::InjectableRegistryValue,Container::Manager::Hcs::InjectableRegistryValue,utl::less<Container::Manager::Hcs::InjectableRegistryValue>,utl::allocator<Container::Manager::Hcs::InjectableRegistryValue>,0>::clear((utl::_Tree<class Container::Manager::Hcs::InjectableRegistryValue, class Container::Manager::Hcs::InjectableRegistryValue, struct utl::less<class Container::Manager::Hcs::InjectableRegistryValue>, class utl::allocator<class Container::Manager::Hcs::InjectableRegistryValue>, 0> *)v34);
    if ( v31 != v33 )
      operator delete(v31, (const std::nothrow_t *)&std::nothrow);
    v40 = -1;
    v35[0] = v36;
    v35[1] = v36;
    v37[0] = v38;
    v37[1] = v38;
    v36[0] = 0;
    v38[0] = 0;
    v39 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
    if ( *((_BYTE *)a1 + 248) != 0
      && !Container::Manager::Hcs::HvSocketSystemConfig::Assign(
            (Container::Manager::Hcs::HvSocketSystemConfig *)v35,
            (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)a1 + 160)) )
    {
      v2 = 0x8007000E;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x362,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
        (const char *)0x8007000ELL,
        v18.m128i_i32[0]);
LABEL_59:
      Container::Manager::Hcs::HvSocketSystemConfig::~HvSocketSystemConfig(
        (Container::Manager::Hcs::HvSocketSystemConfig *)v35,
        v11,
        v12,
        v13);
      goto LABEL_60;
    }
    v43[0] = 0;
    v42[0] = v43;
    v45[0] = 0;
    v42[1] = v43;
    v45[8] = 1;
    v44[0] = v45;
    v44[1] = v45;
    v41 = (__m128i)xmmword_1801DC698;
    if ( utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
           (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v42,
           L"D:P(A;;FA;;;SY)",
           0xFu) )
    {
      if ( utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
             (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v44,
             L"D:P(A;;FA;;;SY)",
             0xFu) )
      {
        if ( utl::vector<Container::Manager::Hcs::HvSocketServiceConfig,utl::allocator<Container::Manager::Hcs::HvSocketServiceConfig>>::emplace_back<Container::Manager::Hcs::HvSocketServiceConfig,0>(
               (utl::vector<Container::Manager::Hcs::HvSocketServiceConfig, class utl::allocator<Container::Manager::Hcs::HvSocketServiceConfig>> *)&v39,
               (Container::Manager::Hcs::HvSocketServiceConfig *)&v41) )
        {
          v15 = (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)a1 + 288);
          if ( *((_BYTE *)a1 + 1040) != 0 )
          {
            Container::Manager::Hcs::KryptonConfiguration::operator=(
              v15,
              (Container::Manager::Hcs::KryptonConfiguration *)v46);
          }
          else
          {
            Container::Manager::Hcs::KryptonConfiguration::KryptonConfiguration(
              v15,
              (Container::Manager::Hcs::KryptonConfiguration *)v46);
            *((_BYTE *)a1 + 1040) = 1;
          }
          v16 = (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)a1 + 160);
          if ( *((_BYTE *)a1 + 248) != 0 )
          {
            utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
              v16,
              (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v35);
            utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
              (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)a1 + 192),
              (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v37);
            utl::vector<Container::Manager::Hcs::HvSocketServiceConfig,utl::allocator<Container::Manager::Hcs::HvSocketServiceConfig>>::operator=(
              (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)a1 + 224),
              (struct utl::vector<struct Container::Manager::Hcs::HvSocketServiceConfig, class utl::allocator<struct Container::Manager::Hcs::HvSocketServiceConfig>> *)&v39);
          }
          else
          {
            Container::Manager::Hcs::HvSocketSystemConfig::HvSocketSystemConfig(
              v16,
              (struct Container::Manager::Hcs::HvSocketSystemConfig *)v35);
            *((_BYTE *)a1 + 248) = 1;
          }
          goto LABEL_55;
        }
        v14 = 882;
      }
      else
      {
        v14 = 879;
      }
    }
    else
    {
      v14 = 876;
    }
    v2 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
      (const char *)0x8007000ELL,
      v18.m128i_i32[0]);
LABEL_55:
    if ( v44[0] != v45 )
      operator delete(v44[0], (const std::nothrow_t *)&std::nothrow);
    if ( v42[0] != v43 )
      operator delete(v42[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_59;
  }
  v2 = 0x8007000E;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x31B,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
    (const char *)0x8007000ELL,
    v18.m128i_i32[0]);
LABEL_60:
  Container::Manager::Hcs::KryptonConfiguration::~KryptonConfiguration((Container::Manager::Hcs::KryptonConfiguration *)v46);
  return v2;
}

// ==================== 0x1800e6c50: Container::Manager::Core::Details::FirstBootOperation::OnComputeSystemOperationComplete(long,void *) ====================
static void __fastcall Container::Manager::Core::Details::FirstBootOperation::OnComputeSystemOperationComplete(
        int a1,
        RTL_SRWLOCK **a2)
{
  int v2; // ebx

  v2 = 0;
  if ( a1 < 0 )
    v2 = a1;
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)(a2 + 15),
    v2);
  Csl::CompletionEvent<void>::CompleteInternal(a2[11], v2);
}

// ==================== 0x1800e6c8c: Container::Manager::Core::Details::FirstBootOperation::OnComputeSystemStarted(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::FirstBootOperation::OnComputeSystemStarted(
        Container::Manager::Core::Details::FirstBootOperation *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct wil::details::IFailureCallback *v5; // rdx
  _DWORD *v6; // r8
  int v7; // ebx
  unsigned int v8; // edi
  unsigned int v9; // r14d
  __int64 v10; // rdi
  int v11; // ebx
  __int64 v12; // rdx
  int v13; // eax
  bool v14; // r8
  unsigned int v15; // r15d
  void *v16; // rbx
  HANDLE ProcessHeap; // rax
  void **v19; // r15
  __int64 v20; // rbx
  __int64 v21; // rax
  int BootExperienceComplete; // edi
  int v23; // eax
  void *v24; // rbx
  HANDLE v25; // rax
  int v26; // eax
  __int64 v27; // rbx
  __int64 v28; // rax
  int v29; // eax
  int BootNoLogon; // eax
  __int64 v31; // rbx
  int v32; // eax
  void *v33; // rbx
  HANDLE v34; // rax
  int v35; // eax
  int ProcessW; // eax
  int v37; // eax
  unsigned __int64 v38; // r9
  __int64 v39; // rdx
  int *v40; // rsi
  unsigned int v41; // r14d
  unsigned int v42; // [rsp+20h] [rbp-E0h] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int16 *v44; // [rsp+30h] [rbp-D0h] BYREF
  __m128i *v45; // [rsp+38h] [rbp-C8h]
  __m128i v46; // [rsp+40h] [rbp-C0h] BYREF
  void *v47[2]; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v48[8]; // [rsp+60h] [rbp-A0h] BYREF
  void *v49; // [rsp+70h] [rbp-90h] BYREF
  char *v50; // [rsp+78h] [rbp-88h]
  _WORD v51[8]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v52; // [rsp+90h] [rbp-70h] BYREF
  _WORD *v53; // [rsp+98h] [rbp-68h]
  _WORD v54[8]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v55; // [rsp+B0h] [rbp-50h] BYREF
  LPVOID lpMem[2]; // [rsp+C0h] [rbp-40h]
  __m128i v57; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v58; // [rsp+E0h] [rbp-20h]
  int v59; // [rsp+E8h] [rbp-18h]
  __int64 v60; // [rsp+F0h] [rbp-10h]
  char v61; // [rsp+F8h] [rbp-8h]
  void *v62[2]; // [rsp+100h] [rbp+0h] BYREF
  _WORD v63[8]; // [rsp+110h] [rbp+10h] BYREF
  __m128i v64; // [rsp+120h] [rbp+20h] BYREF
  __int128 v65; // [rsp+130h] [rbp+30h]
  __int64 v66; // [rsp+140h] [rbp+40h]
  void *v67[2]; // [rsp+150h] [rbp+50h] BYREF
  _WORD v68[8]; // [rsp+160h] [rbp+60h] BYREF
  void *v69; // [rsp+170h] [rbp+70h]
  _WORD *v70; // [rsp+178h] [rbp+78h]
  _WORD v71[8]; // [rsp+180h] [rbp+80h] BYREF
  void *v72[2]; // [rsp+190h] [rbp+90h] BYREF
  _WORD v73[8]; // [rsp+1A0h] [rbp+A0h] BYREF
  char v74; // [rsp+1B0h] [rbp+B0h]
  __int16 v75; // [rsp+1B8h] [rbp+B8h]
  char v76; // [rsp+1BAh] [rbp+BAh]
  void *v77; // [rsp+1C0h] [rbp+C0h] BYREF
  __m128i *v78; // [rsp+1C8h] [rbp+C8h]
  __m128i v79; // [rsp+1D0h] [rbp+D0h] BYREF
  char v80; // [rsp+1E0h] [rbp+E0h]
  _QWORD v81[2]; // [rsp+1E8h] [rbp+E8h] BYREF
  _QWORD v82[3]; // [rsp+1F8h] [rbp+F8h] BYREF
  _QWORD v83[4]; // [rsp+210h] [rbp+110h] BYREF
  __int64 v84; // [rsp+230h] [rbp+130h]
  char v85[36]; // [rsp+238h] [rbp+138h] BYREF
  int v86; // [rsp+25Ch] [rbp+15Ch]
  char v87; // [rsp+2F0h] [rbp+1F0h]
  __int128 v88; // [rsp+2F8h] [rbp+1F8h]
  __int128 v89; // [rsp+308h] [rbp+208h]
  __int128 v90; // [rsp+318h] [rbp+218h]
  __m128i v91; // [rsp+330h] [rbp+230h] BYREF
  void *v92; // [rsp+340h] [rbp+240h]
  _QWORD v93[34]; // [rsp+350h] [rbp+250h] BYREF
  __int64 v94; // [rsp+460h] [rbp+360h]
  wil::details::in1diag3 *retaddr; // [rsp+4D8h] [rbp+3D8h]

  v5 = (Container::Manager::Core::Details::FirstBootOperation *)((char *)this + 120);
  v6 = *((_DWORD **)this + 49);
  if ( *v6 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)&v55,
      v5,
      (const wil::details::StoredCallContextInfo *)(v6 + 10));
  }
  else
  {
    v55 = 0;
    *(_OWORD *)lpMem = 0;
    v57 = 0;
    v58 = 0;
    v59 = 0;
    v60 = 0;
    v61 = 0;
  }
  v7 = *((_DWORD *)Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::Layer>(
                     *((Container::Manager::Core::ResourceHandle **)this + 14),
                     (__int64)v5,
                     (__int64)v6,
                     a4)
       + 33);
  if ( *(_QWORD *)(*((_QWORD *)this + 4) + 232LL) != 0 )
  {
    v8 = 0xFFFFFFFF;
    v9 = 0xFFFFFFFF;
  }
  else
  {
    v10 = *((_QWORD *)this + 9);
    if ( (v7 & 1) != 0 )
    {
      v8 = *(_DWORD *)(v10 + 140);
      v9 = *(_DWORD *)(*((_QWORD *)this + 9) + 144LL);
    }
    else
    {
      v8 = *(_DWORD *)(v10 + 148);
      v9 = *(_DWORD *)(*((_QWORD *)this + 9) + 152LL);
    }
  }
  v11 = v7 & 1;
  v12 = *(_QWORD *)(*((_QWORD *)this + 4) + 136LL) + 168LL;
  v91 = (__m128i)Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  v92 = nullptr;
  v13 = Container::Manager::Agent::Client::CmAgentConnection::Initialize(
          (Container::Manager::Agent::Client::CmAgentConnection *)&v91,
          (const _GUID *)v12,
          *(_DWORD *)(v12 + 152));
  v15 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
      (const char *)(unsigned int)v13,
      v42);
    if ( v92 != nullptr )
    {
      Binding = v92;
      RpcBindingFree(&Binding);
    }
    if ( v59 != 0 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v57);
    if ( LOBYTE(lpMem[1]) != 0 )
    {
      v16 = lpMem[0];
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v16);
    }
    return v15;
  }
  if ( v11 != 0 )
  {
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v93,
      "FirstBootOperation_WaitForFirstBootExperience",
      v14);
    v19 = &CmTraceProvider::FirstBootOperation_WaitForFirstBootExperience::`vftable';
    v93[0] = &CmTraceProvider::FirstBootOperation_WaitForFirstBootExperience::`vftable';
    v20 = *((_QWORD *)this + 49);
    wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(v93, &Binding);
    v21 = v94;
    *(__m128i *)(v94 + 24) = *(__m128i *)(v20 + 8);
    *(_BYTE *)(v21 + 4) = 1;
    if ( Binding != nullptr )
      ReleaseSRWLockExclusive((PSRWLOCK)Binding);
    CmTraceProvider::FirstBootOperation_WaitForFirstBootExperience::StartActivity((CmTraceProvider::FirstBootOperation_WaitForFirstBootExperience *)v93);
    LOBYTE(v42) = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_ComputeSystemOperationLogging> *)&`wil::Feature<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::GetImpl'::`2'::impl) )
    {
      BootExperienceComplete = Container::Manager::Agent::Client::CmAgentConnection::WaitForFirstBootExperienceComplete(
                                 (Container::Manager::Agent::Client::CmAgentConnection *)&v91,
                                 v8,
                                 v9,
                                 (bool *)&v42);
      if ( BootExperienceComplete < 0 )
      {
        v64 = 0;
        v65 = 0;
        v66 = 0;
        Container::Manager::Core::Details::PolicyManager::IsSystemLoggerConfigured(*((RTL_SRWLOCK **)this + 9));
        v23 = Container::Manager::Core::Details::CopyLogsFromComputeSystem(
                *((Container::Manager::Hcs::ComputeSystem **)this + 5),
                (Container::Manager::Agent::Client::CmAgentConnection *)&v91);
        if ( v23 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x254,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
            (const char *)(unsigned int)v23,
            v42);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x257,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
          (const char *)(unsigned int)BootExperienceComplete,
          v42);
        v93[0] = &CmTraceProvider::FirstBootOperation_WaitForFirstBootExperience::`vftable';
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v93);
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v93);
        if ( v92 != nullptr )
        {
          Binding = v92;
          RpcBindingFree(&Binding);
        }
        if ( v59 != 0 )
          wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v57);
LABEL_28:
        if ( LOBYTE(lpMem[1]) != 0 )
        {
          v24 = lpMem[0];
          v25 = GetProcessHeap();
          HeapFree(v25, 0, v24);
        }
        return (unsigned int)BootExperienceComplete;
      }
    }
    else
    {
      v26 = Container::Manager::Agent::Client::CmAgentConnection::WaitForFirstBootExperienceComplete(
              (Container::Manager::Agent::Client::CmAgentConnection *)&v91,
              v8,
              v9,
              (bool *)&v42);
      BootExperienceComplete = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x25D,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
          (const char *)(unsigned int)v26,
          v42);
        v93[0] = &CmTraceProvider::FirstBootOperation_WaitForFirstBootExperience::`vftable';
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v93);
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v93);
        if ( v92 != nullptr )
        {
          Binding = v92;
          RpcBindingFree(&Binding);
        }
        if ( v59 != 0 )
          wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v57);
        goto LABEL_28;
      }
    }
    CmTraceProvider::FirstBootOperation_WaitForFirstBootExperience::Stop(
      (CmTraceProvider::FirstBootOperation_WaitForFirstBootExperience *)v93,
      v42);
  }
  else
  {
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v93,
      "FirstBootOperation_WaitForFirstBootNoLogon",
      v14);
    v19 = &CmTraceProvider::FirstBootOperation_WaitForFirstBootNoLogon::`vftable';
    v93[0] = &CmTraceProvider::FirstBootOperation_WaitForFirstBootNoLogon::`vftable';
    v27 = *((_QWORD *)this + 49);
    wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(v93, &Binding);
    v28 = v94;
    *(__m128i *)(v94 + 24) = *(__m128i *)(v27 + 8);
    *(_BYTE *)(v28 + 4) = 1;
    if ( Binding != nullptr )
      ReleaseSRWLockExclusive((PSRWLOCK)Binding);
    CmTraceProvider::FirstBootOperation_WaitForFirstBootNoLogon::StartActivity((CmTraceProvider::FirstBootOperation_WaitForFirstBootNoLogon *)v93);
    LOBYTE(v42) = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_ComputeSystemOperationLogging> *)&`wil::Feature<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::GetImpl'::`2'::impl) )
    {
      BootExperienceComplete = Container::Manager::Agent::Client::CmAgentConnection::WaitForFirstBootNoLogon(
                                 (Container::Manager::Agent::Client::CmAgentConnection *)&v91,
                                 v8,
                                 v9,
                                 (bool *)&v42);
      if ( BootExperienceComplete < 0 )
      {
        v64 = 0;
        v65 = 0;
        v66 = 0;
        Container::Manager::Core::Details::PolicyManager::IsSystemLoggerConfigured(*((RTL_SRWLOCK **)this + 9));
        v29 = Container::Manager::Core::Details::CopyLogsFromComputeSystem(
                *((Container::Manager::Hcs::ComputeSystem **)this + 5),
                (Container::Manager::Agent::Client::CmAgentConnection *)&v91);
        if ( v29 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x279,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
            (const char *)(unsigned int)v29,
            v42);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x27C,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
          (const char *)(unsigned int)BootExperienceComplete,
          v42);
        v93[0] = &CmTraceProvider::FirstBootOperation_WaitForFirstBootNoLogon::`vftable';
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v93);
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v93);
        if ( v92 != nullptr )
        {
          Binding = v92;
          RpcBindingFree(&Binding);
        }
        if ( v59 != 0 )
          wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v57);
        goto LABEL_28;
      }
    }
    else
    {
      BootNoLogon = Container::Manager::Agent::Client::CmAgentConnection::WaitForFirstBootNoLogon(
                      (Container::Manager::Agent::Client::CmAgentConnection *)&v91,
                      v8,
                      v9,
                      (bool *)&v42);
      BootExperienceComplete = BootNoLogon;
      if ( BootNoLogon < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x282,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
          (const char *)(unsigned int)BootNoLogon,
          v42);
        v93[0] = &CmTraceProvider::FirstBootOperation_WaitForFirstBootNoLogon::`vftable';
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v93);
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v93);
        if ( v92 != nullptr )
        {
          Binding = v92;
          RpcBindingFree(&Binding);
        }
        if ( v59 != 0 )
          wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v57);
        goto LABEL_28;
      }
    }
    CmTraceProvider::FirstBootOperation_WaitForFirstBootNoLogon::Stop(
      (CmTraceProvider::FirstBootOperation_WaitForFirstBootNoLogon *)v93,
      v42);
  }
  v93[0] = v19;
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v93);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v93);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_ComputeSystemOperationLogging> *)&`wil::Feature<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::GetImpl'::`2'::impl) )
    goto LABEL_267;
  v31 = *((_QWORD *)this + 9);
  if ( *(_QWORD *)(v31 + 392) == *(_QWORD *)(v31 + 384) || RtlDoesFileExists_U(*(PCWSTR *)(v31 + 384)) == 0 )
    goto LABEL_267;
  v47[0] = v48;
  v47[1] = v48;
  v48[0] = 0;
  if ( Csl::Path::GetParentPath((Csl::Path *)(v31 + 384), (Csl::Path *)v47) != 0 )
  {
    v44 = (unsigned __int16 *)&v46;
    v45 = &v46;
    v46.m128i_i16[0] = 0;
    v81[0] = L"C:\\GuestTrace";
    v81[1] = 13;
    if ( !Csl::Path::Assign(
            (Csl::Path *)&v44,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v81) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x296,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
        (const char *)0x8007000ELL,
        v42);
      if ( v44 != (unsigned __int16 *)&v46 )
        operator delete(v44, (const std::nothrow_t *)&std::nothrow);
      if ( v47[0] != v48 )
        operator delete(v47[0], (const std::nothrow_t *)&std::nothrow);
      if ( v92 != nullptr )
      {
        Binding = v92;
        RpcBindingFree(&Binding);
      }
      if ( v59 != 0 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v57);
      goto LABEL_222;
    }
    v49 = v51;
    v50 = (char *)v51;
    v51[0] = 0;
    if ( !Csl::Path::GetFileName(
            (Csl::Path *)(v31 + 384),
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v49) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x299,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
        (const char *)0x8007000ELL,
        v42);
      if ( v49 != v51 )
        operator delete(v49, (const std::nothrow_t *)&std::nothrow);
      if ( v44 != (unsigned __int16 *)&v46 )
        operator delete(v44, (const std::nothrow_t *)&std::nothrow);
      if ( v47[0] != v48 )
        operator delete(v47[0], (const std::nothrow_t *)&std::nothrow);
      if ( v92 != nullptr )
      {
        Binding = v92;
        RpcBindingFree(&Binding);
      }
      if ( v59 != 0 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v57);
      goto LABEL_222;
    }
    v52 = v54;
    v53 = v54;
    v54[0] = 0;
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v52,
            v44,
            ((char *)v45 - (char *)v44) >> 1) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x29C,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
        (const char *)0x8007000ELL,
        v42);
      if ( v52 != v54 )
        operator delete(v52, (const std::nothrow_t *)&std::nothrow);
      if ( v49 != v51 )
        operator delete(v49, (const std::nothrow_t *)&std::nothrow);
      if ( v44 != (unsigned __int16 *)&v46 )
        operator delete(v44, (const std::nothrow_t *)&std::nothrow);
      if ( v47[0] != v48 )
        operator delete(v47[0], (const std::nothrow_t *)&std::nothrow);
      if ( v92 != nullptr )
      {
        Binding = v92;
        RpcBindingFree(&Binding);
      }
      if ( v59 != 0 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v57);
      goto LABEL_222;
    }
    v82[0] = v49;
    v82[1] = (v50 - (_BYTE *)v49) >> 1;
    if ( !Csl::Path::Append(
            (Csl::Path *)&v52,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v82) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x29D,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
        (const char *)0x8007000ELL,
        v42);
      if ( v52 != v54 )
        operator delete(v52, (const std::nothrow_t *)&std::nothrow);
      if ( v49 != v51 )
        operator delete(v49, (const std::nothrow_t *)&std::nothrow);
      if ( v44 != (unsigned __int16 *)&v46 )
        operator delete(v44, (const std::nothrow_t *)&std::nothrow);
      if ( v47[0] != v48 )
        operator delete(v47[0], (const std::nothrow_t *)&std::nothrow);
      if ( v92 != nullptr )
      {
        Binding = v92;
        RpcBindingFree(&Binding);
      }
      if ( v59 != 0 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v57);
      goto LABEL_222;
    }
    memset(v83, 0, sizeof(v83));
    v84 = 0;
    memset_0(v85, 0, 0xC0u);
    v85[0] = 0;
    v87 = 0;
    v88 = 0;
    v89 = 0;
    v90 = 0;
    LOBYTE(v88) = 0;
    BYTE8(v90) = 0;
    if ( v44 == (unsigned __int16 *)&v46 )
    {
      v77 = &v79;
      v78 = (__m128i *)((char *)&v79 + 2 * (((char *)v45 - (char *)&v44 - 16) >> 1));
      v79 = v46;
    }
    else
    {
      v77 = v44;
      v78 = v45;
      v79.m128i_i64[0] = v46.m128i_i64[0];
    }
    v44 = (unsigned __int16 *)&v46;
    v45 = &v46;
    v46.m128i_i16[0] = 0;
    v80 = 1;
    BootExperienceComplete = Container::Manager::Hcs::MappedFolderConfiguration::Initialize(
                               (Container::Manager::Hcs::MappedFolderConfiguration *)v83,
                               (Container::Manager::Hcs::ComputeSystemType)1,
                               (const Csl::Path *)v47,
                               (const utl::optional<Csl::Path> *)&v77);
    if ( v80 != 0 && v77 != &v79 )
      operator delete(v77, (const std::nothrow_t *)&std::nothrow);
    if ( BootExperienceComplete < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A3,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
        (const char *)(unsigned int)BootExperienceComplete,
        v42);
      Container::Manager::Hcs::MappedFolderConfiguration::~MappedFolderConfiguration((Container::Manager::Hcs::MappedFolderConfiguration *)v83);
      if ( v52 != v54 )
        operator delete(v52, (const std::nothrow_t *)&std::nothrow);
      if ( v49 != v51 )
        operator delete(v49, (const std::nothrow_t *)&std::nothrow);
      if ( v44 != (unsigned __int16 *)&v46 )
        operator delete(v44, (const std::nothrow_t *)&std::nothrow);
      if ( v47[0] != v48 )
        operator delete(v47[0], (const std::nothrow_t *)&std::nothrow);
      if ( v92 != nullptr )
      {
        Binding = v92;
        RpcBindingFree(&Binding);
      }
      if ( v59 != 0 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v57);
      goto LABEL_28;
    }
    if ( v87 != 0 )
      v86 |= 0x10u;
    else
      LOBYTE(v90) = 1;
    v32 = Container::Manager::Hcs::ComputeSystem::MapSharedFolder(
            *((Container::Manager::Hcs::ComputeSystem **)this + 5),
            (const Container::Manager::Hcs::MappedFolderConfiguration *)v83);
    BootExperienceComplete = v32;
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A8,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
        (const char *)(unsigned int)v32,
        v42);
      Container::Manager::Hcs::MappedFolderConfiguration::~MappedFolderConfiguration((Container::Manager::Hcs::MappedFolderConfiguration *)v83);
      if ( v52 != v54 )
        operator delete(v52, (const std::nothrow_t *)&std::nothrow);
      if ( v49 != v51 )
        operator delete(v49, (const std::nothrow_t *)&std::nothrow);
      if ( v44 != (unsigned __int16 *)&v46 )
        operator delete(v44, (const std::nothrow_t *)&std::nothrow);
      if ( v47[0] != v48 )
        operator delete(v47[0], (const std::nothrow_t *)&std::nothrow);
      if ( v92 != nullptr )
      {
        Binding = v92;
        RpcBindingFree(&Binding);
      }
      if ( v59 != 0 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v57);
      goto LABEL_28;
    }
    v62[0] = v63;
    v62[1] = v63;
    v63[0] = 0;
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v62,
            L"C:\\Windows\\System32\\wpr.exe -boottrace -addboot ",
            0x30u) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2AD,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
        (const char *)0x8007000ELL,
        v42);
      if ( v62[0] != v63 )
        operator delete(v62[0], (const std::nothrow_t *)&std::nothrow);
      Container::Manager::Hcs::MappedFolderConfiguration::~MappedFolderConfiguration((Container::Manager::Hcs::MappedFolderConfiguration *)v83);
      if ( v52 != v54 )
        operator delete(v52, (const std::nothrow_t *)&std::nothrow);
      if ( v49 != v51 )
        operator delete(v49, (const std::nothrow_t *)&std::nothrow);
      if ( v44 != (unsigned __int16 *)&v46 )
        operator delete(v44, (const std::nothrow_t *)&std::nothrow);
      if ( v47[0] != v48 )
        operator delete(v47[0], (const std::nothrow_t *)&std::nothrow);
      if ( v92 != nullptr )
      {
        Binding = v92;
        RpcBindingFree(&Binding);
      }
      if ( v59 != 0 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v57);
      goto LABEL_222;
    }
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v62,
            v52,
            v53 - v52) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2AF,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
        (const char *)0x8007000ELL,
        v42);
      if ( v62[0] != v63 )
        operator delete(v62[0], (const std::nothrow_t *)&std::nothrow);
      Container::Manager::Hcs::MappedFolderConfiguration::~MappedFolderConfiguration((Container::Manager::Hcs::MappedFolderConfiguration *)v83);
      if ( v52 != v54 )
        operator delete(v52, (const std::nothrow_t *)&std::nothrow);
      if ( v49 != v51 )
        operator delete(v49, (const std::nothrow_t *)&std::nothrow);
      if ( v44 != (unsigned __int16 *)&v46 )
        operator delete(v44, (const std::nothrow_t *)&std::nothrow);
      if ( v47[0] != v48 )
        operator delete(v47[0], (const std::nothrow_t *)&std::nothrow);
      if ( v92 != nullptr )
      {
        Binding = v92;
        RpcBindingFree(&Binding);
      }
      if ( v59 != 0 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v57);
      goto LABEL_222;
    }
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v62,
            L" -filemode",
            0xAu) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B0,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
        (const char *)0x8007000ELL,
        v42);
      if ( v62[0] != v63 )
        operator delete(v62[0], (const std::nothrow_t *)&std::nothrow);
      Container::Manager::Hcs::MappedFolderConfiguration::~MappedFolderConfiguration((Container::Manager::Hcs::MappedFolderConfiguration *)v83);
      if ( v52 != v54 )
        operator delete(v52, (const std::nothrow_t *)&std::nothrow);
      if ( v49 != v51 )
        operator delete(v49, (const std::nothrow_t *)&std::nothrow);
      if ( v44 != (unsigned __int16 *)&v46 )
        operator delete(v44, (const std::nothrow_t *)&std::nothrow);
      if ( v47[0] != v48 )
        operator delete(v47[0], (const std::nothrow_t *)&std::nothrow);
      if ( v92 != nullptr )
      {
        Binding = v92;
        RpcBindingFree(&Binding);
      }
      if ( v59 != 0 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v57);
      goto LABEL_222;
    }
    v67[0] = v68;
    v67[1] = v68;
    v68[0] = 0;
    v69 = v71;
    v70 = v71;
    v71[0] = 0;
    v72[0] = v73;
    v72[1] = v73;
    v73[0] = 0;
    v74 = 0;
    v75 = 0;
    v76 = 0;
    utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
      (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v67,
      (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v62);
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v72,
            L"ContainerAdministrator",
            0x16u) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B5,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
        (const char *)0x8007000ELL,
        v42);
      if ( v72[0] != v73 )
        operator delete(v72[0], (const std::nothrow_t *)&std::nothrow);
      if ( v69 != v71 )
        operator delete(v69, (const std::nothrow_t *)&std::nothrow);
      if ( v67[0] != v68 )
        operator delete(v67[0], (const std::nothrow_t *)&std::nothrow);
      if ( v62[0] != v63 )
        operator delete(v62[0], (const std::nothrow_t *)&std::nothrow);
      Container::Manager::Hcs::MappedFolderConfiguration::~MappedFolderConfiguration((Container::Manager::Hcs::MappedFolderConfiguration *)v83);
      if ( v52 != v54 )
        operator delete(v52, (const std::nothrow_t *)&std::nothrow);
      if ( v49 != v51 )
        operator delete(v49, (const std::nothrow_t *)&std::nothrow);
      if ( v44 != (unsigned __int16 *)&v46 )
        operator delete(v44, (const std::nothrow_t *)&std::nothrow);
      if ( v47[0] != v48 )
        operator delete(v47[0], (const std::nothrow_t *)&std::nothrow);
      if ( v92 != nullptr )
      {
        Binding = v92;
        RpcBindingFree(&Binding);
      }
      if ( v59 != 0 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v57);
      goto LABEL_222;
    }
    Binding = nullptr;
    v35 = Container::Manager::Hcs::ComputeSystemProcess::Initialize((Container::Manager::Hcs::ComputeSystemProcess *)&Binding);
    BootExperienceComplete = v35;
    if ( v35 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B8,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
        (const char *)(unsigned int)v35,
        v42);
      Container::Manager::Hcs::ComputeSystemProcess::~ComputeSystemProcess((Container::Manager::Hcs::ComputeSystemProcess *)&Binding);
      if ( v72[0] != v73 )
        operator delete(v72[0], (const std::nothrow_t *)&std::nothrow);
      if ( v69 != v71 )
        operator delete(v69, (const std::nothrow_t *)&std::nothrow);
      if ( v67[0] != v68 )
        operator delete(v67[0], (const std::nothrow_t *)&std::nothrow);
      goto LABEL_235;
    }
    ProcessW = Container::Manager::Hcs::ComputeSystem::CreateProcessW(
                 *((Container::Manager::Hcs::ComputeSystem **)this + 5),
                 (const Container::Manager::Hcs::ComputeSystemProcessConfiguration *)v67,
                 (Container::Manager::Hcs::ComputeSystemProcess *)&Binding);
    BootExperienceComplete = ProcessW;
    if ( ProcessW < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2BA,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
        (const char *)(unsigned int)ProcessW,
        v42);
LABEL_234:
      Container::Manager::Hcs::ComputeSystemProcess::~ComputeSystemProcess((Container::Manager::Hcs::ComputeSystemProcess *)&Binding);
      Container::Manager::Hcs::ComputeSystemProcessConfiguration::~ComputeSystemProcessConfiguration((Container::Manager::Hcs::ComputeSystemProcessConfiguration *)v67);
LABEL_235:
      if ( v62[0] != v63 )
        operator delete(v62[0], (const std::nothrow_t *)&std::nothrow);
      Container::Manager::Hcs::MappedFolderConfiguration::~MappedFolderConfiguration((Container::Manager::Hcs::MappedFolderConfiguration *)v83);
      if ( v52 != v54 )
        operator delete(v52, (const std::nothrow_t *)&std::nothrow);
      if ( v49 != v51 )
        operator delete(v49, (const std::nothrow_t *)&std::nothrow);
      if ( v44 != (unsigned __int16 *)&v46 )
        operator delete(v44, (const std::nothrow_t *)&std::nothrow);
      if ( v47[0] != v48 )
        operator delete(v47[0], (const std::nothrow_t *)&std::nothrow);
      if ( v92 != nullptr )
      {
        Binding = v92;
        RpcBindingFree(&Binding);
      }
LABEL_270:
      wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&v55);
      return (unsigned int)BootExperienceComplete;
    }
    v64 = 0;
    *(_QWORD *)&v65 = 0;
    v37 = Container::Manager::Hcs::ComputeSystemProcess::WatchForExit(
            (Container::Manager::Hcs::ComputeSystemProcess *)&Binding,
            (Csl::AsyncOperation<unsigned long> *)&v64);
    BootExperienceComplete = v37;
    if ( v37 < 0 )
    {
      v38 = (unsigned int)v37;
      v39 = 702;
LABEL_249:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v39,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
        (const char *)v38,
        v42);
LABEL_250:
      Csl::AsyncOperation<unsigned long>::~AsyncOperation<unsigned long>((utl::_RefCountBase **)&v64);
      goto LABEL_234;
    }
    v40 = (int *)v64.m128i_i64[1];
    if ( !wil::slim_event_t<1>::wait((wil::slim_event_t<1> *)(v64.m128i_i64[1] + 8), 0xFFFFFFFF) )
    {
      BootExperienceComplete = -2147023436;
LABEL_253:
      v38 = (unsigned int)BootExperienceComplete;
      v39 = 705;
      goto LABEL_249;
    }
    BootExperienceComplete = *v40;
    if ( *v40 < 0 )
      goto LABEL_253;
    v41 = v40[1];
    if ( v41 != 0 )
    {
      BootExperienceComplete = wil::details::in1diag3::Return_Win32(
                                 retaddr,
                                 (void *)0x2C3,
                                 (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
                                 (const char *)v41,
                                 v42);
      goto LABEL_250;
    }
    Csl::AsyncOperation<unsigned long>::~AsyncOperation<unsigned long>((utl::_RefCountBase **)&v64);
    Container::Manager::Hcs::ComputeSystemProcess::~ComputeSystemProcess((Container::Manager::Hcs::ComputeSystemProcess *)&Binding);
    Container::Manager::Hcs::ComputeSystemProcessConfiguration::~ComputeSystemProcessConfiguration((Container::Manager::Hcs::ComputeSystemProcessConfiguration *)v67);
    if ( v62[0] != v63 )
      operator delete(v62[0], (const std::nothrow_t *)&std::nothrow);
    Container::Manager::Hcs::MappedFolderConfiguration::~MappedFolderConfiguration((Container::Manager::Hcs::MappedFolderConfiguration *)v83);
    if ( v52 != v54 )
      operator delete(v52, (const std::nothrow_t *)&std::nothrow);
    if ( v49 != v51 )
      operator delete(v49, (const std::nothrow_t *)&std::nothrow);
    if ( v44 != (unsigned __int16 *)&v46 )
      operator delete(v44, (const std::nothrow_t *)&std::nothrow);
    if ( v47[0] != v48 )
      operator delete(v47[0], (const std::nothrow_t *)&std::nothrow);
LABEL_267:
    if ( v92 != nullptr )
    {
      Binding = v92;
      RpcBindingFree(&Binding);
    }
    BootExperienceComplete = 0;
    goto LABEL_270;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x293,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
    (const char *)0x8007000ELL,
    v42);
  if ( v47[0] != v48 )
    operator delete(v47[0], (const std::nothrow_t *)&std::nothrow);
  if ( v92 != nullptr )
  {
    Binding = v92;
    RpcBindingFree(&Binding);
  }
  if ( v59 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v57);
LABEL_222:
  if ( LOBYTE(lpMem[1]) != 0 )
  {
    v33 = lpMem[0];
    v34 = GetProcessHeap();
    HeapFree(v34, 0, v33);
  }
  return 2147942414LL;
}

// ==================== 0x1800e8180: Container::Manager::Core::Details::FirstBootOperation::OnComputeSystemStarted(void *) ====================
static __int64 __fastcall Container::Manager::Core::Details::FirstBootOperation::OnComputeSystemStarted(
        Container::Manager::Core::Details::FirstBootOperation *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = Container::Manager::Core::Details::FirstBootOperation::OnComputeSystemStarted(a1, a2, a3, a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2D3,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x1800e81c0: Container::Manager::Core::Details::FirstBootOperation::Start(Csl::AsyncOperation<void> &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::FirstBootOperation::Start(
        Container::Manager::Core::ResourceHandle **this,
        Csl::Details::AsyncOperationImpl<void> **a2,
        __int64 a3,
        const char *a4)
{
  const _GUID *Id; // rsi
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  const _GUID *v10; // rdi
  __int64 v11; // rbx
  bool v12; // r8
  __int64 v13; // rcx
  int v14; // eax
  unsigned int v15; // edi
  Csl::Details::AsyncOperationImpl<void> *v16; // rsi
  int v17; // eax
  int v18; // esi
  Csl::Details::AsyncOperationImpl<void> *v19; // rdi
  Csl::Details::AsyncOperationImpl<void> *v20; // rdi
  Csl::Details::AsyncOperationImpl<void> *v21; // rdi
  Csl::Details::AsyncOperationImpl<void> *v22; // rdi
  Csl::Details::AsyncOperationImpl<void> *v24[2]; // [rsp+20h] [rbp-E0h] BYREF
  utl::_RefCountBase *v25; // [rsp+30h] [rbp-D0h]
  Csl::Details::AsyncOperationImpl<void> *v26[2]; // [rsp+38h] [rbp-C8h] BYREF
  utl::_RefCountBase *v27; // [rsp+48h] [rbp-B8h]
  _QWORD v28[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v29[42]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v30[42]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v31[42]; // [rsp+300h] [rbp+200h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+488h] [rbp+388h]

  Id = Container::Manager::Core::ResourceHandle::GetId(*(this + 13), (__int64)a2, a3, a4);
  v10 = Container::Manager::Core::ResourceHandle::GetId(*(this + 14), v7, v8, v9);
  v11 = *((_QWORD *)*(this + 4) + 17);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v29,
    "FirstBootOperation",
    v12);
  v29[0] = &CmTraceProvider::FirstBootOperation::`vftable';
  CmTraceProvider::FirstBootOperation::StartActivity(
    (CmTraceProvider::FirstBootOperation *)v29,
    (const _GUID *)(v11 + 168),
    v10,
    Id);
  *(__m128i *)v24 = 0;
  v25 = nullptr;
  v13 = (__int64)*(this + 12);
  v28[0] = *(this + 11);
  v28[1] = v13;
  if ( v13 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
  v14 = Csl::AsyncOperation<void>::Initialize(v24, v28);
  v15 = v14;
  if ( v14 >= 0 )
  {
    *(__m128i *)v26 = 0;
    v27 = nullptr;
    v17 = Container::Manager::Core::Details::ComputeSystemOperation::Start(
            *(this + 4),
            (Csl::AsyncOperation<void> *)v26);
    v18 = v17;
    if ( v17 >= 0 )
    {
      *(_BYTE *)this = 1;
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v30,
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v29,
        false);
      v30[0] = &CmTraceProvider::FirstBootOperation::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v31,
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)(this + 15),
        *((_DWORD *)this + 108) != 0);
      v31[0] = &CmTraceProvider::FirstBootOperation::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::operator=(
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)(this + 15),
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v30);
      v31[0] = &CmTraceProvider::FirstBootOperation::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v31);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v31);
      v30[0] = &CmTraceProvider::FirstBootOperation::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v30);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v30);
      Csl::AsyncOperation<void>::SetCompletionCallback(
        (RTL_SRWLOCK **)v26,
        (void (*)(int, void *))Container::Manager::Core::Details::FirstBootOperation::OnComputeSystemOperationComplete,
        this);
      Csl::AsyncOperation<void>::operator=(this + 1, v26);
      Csl::AsyncOperation<void>::operator=(a2, v24);
      Csl::AsyncOperation<void>::Cleanup(v26);
      if ( v27 != nullptr )
        utl::_RefCountBase::_DecStrong(v27);
      v21 = v26[0];
      if ( v26[0] != nullptr )
      {
        Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v26[0]);
        operator delete(v21, (const std::nothrow_t *)0x30);
      }
      Csl::AsyncOperation<void>::Cleanup(v24);
      if ( v25 != nullptr )
        utl::_RefCountBase::_DecStrong(v25);
      v22 = v24[0];
      if ( v24[0] != nullptr )
      {
        Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v24[0]);
        operator delete(v22, (const std::nothrow_t *)0x30);
      }
      v15 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x16C,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
        (const char *)(unsigned int)v17,
        (int)v24[0]);
      Csl::AsyncOperation<void>::Cleanup(v26);
      if ( v27 != nullptr )
        utl::_RefCountBase::_DecStrong(v27);
      v19 = v26[0];
      if ( v26[0] != nullptr )
      {
        Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v26[0]);
        operator delete(v19, (const std::nothrow_t *)0x30);
      }
      Csl::AsyncOperation<void>::Cleanup(v24);
      if ( v25 != nullptr )
        utl::_RefCountBase::_DecStrong(v25);
      v20 = v24[0];
      if ( v24[0] != nullptr )
      {
        Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v24[0]);
        operator delete(v20, (const std::nothrow_t *)0x30);
      }
      v15 = v18;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x168,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
      (const char *)(unsigned int)v14,
      (int)v24[0]);
    Csl::AsyncOperation<void>::Cleanup(v24);
    if ( v25 != nullptr )
      utl::_RefCountBase::_DecStrong(v25);
    v16 = v24[0];
    if ( v24[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v24[0]);
      operator delete(v16, (const std::nothrow_t *)0x30);
    }
  }
  v29[0] = &CmTraceProvider::FirstBootOperation::`vftable';
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v29);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v29);
  return v15;
}

