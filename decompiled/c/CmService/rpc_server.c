// Binary: CmService.dll
// Group:  rpc_server.c
// Functions: 84

// ==================== 0x180018570: CmsRpcSrv_AddHostNetworkToContainer ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_AddHostNetworkToContainer(
        __int64 a1,
        _GUID *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  unsigned int v7; // ebx
  _CMS_ACTIVITY_ID v8; // edi
  _CMS_CLIENT_ID v9; // esi
  const _GUID *v10; // r14
  int v11; // eax
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 result; // rax
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // r8
  bool v17; // al
  bool v18; // al
  _CMS_CLIENT_ID *v19; // rsi
  RTL_SRWLOCK *v20; // rbx
  int v21; // esi
  int v22; // eax
  unsigned int v23; // [rsp+20h] [rbp-258h]
  unsigned int v24; // [rsp+20h] [rbp-258h]
  void *v25[2]; // [rsp+40h] [rbp-238h] BYREF
  __int128 v26; // [rsp+50h] [rbp-228h] BYREF
  __int64 v27; // [rsp+60h] [rbp-218h]
  void *v28[2]; // [rsp+68h] [rbp-210h] BYREF
  __int128 v29; // [rsp+78h] [rbp-200h] BYREF
  __int64 v30; // [rsp+88h] [rbp-1F0h]
  _GUID *v31; // [rsp+90h] [rbp-1E8h]
  void *v32[2]; // [rsp+98h] [rbp-1E0h] BYREF
  _WORD v33[8]; // [rsp+A8h] [rbp-1D0h] BYREF
  void *v34[2]; // [rsp+B8h] [rbp-1C0h] BYREF
  _WORD v35[12]; // [rsp+C8h] [rbp-1B0h] BYREF
  _QWORD v36[42]; // [rsp+E0h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v31 = a2;
  v7 = *(_DWORD *)(*(_QWORD *)a1 + 8LL);
  v8 = *(_DWORD *)(*(_QWORD *)a1 + 4LL);
  v9 = **(_DWORD **)a1;
  v10 = *(const _GUID **)(*(_QWORD *)a1 + 40LL);
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v36,
    "AddHostNetworkToContainer",
    (bool)a3);
  v36[0] = &CmTraceProvider::AddHostNetworkToContainer::`vftable';
  try
  {
    CmTraceProvider::AddHostNetworkToContainer::StartActivity(
      (CmTraceProvider::AddHostNetworkToContainer *)v36,
      v10,
      v9,
      v8,
      v7,
      v31,
      a3,
      a4);
    if ( RtlAreAllAccessesGranted(*(_DWORD *)(a1 + 16), 0x40u) == 0 )
    {
      v11 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x7A,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\RpcContextHandles.h",
              (const char *)5,
              v23);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x549,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)(unsigned int)v11,
          v23);
        v36[0] = &CmTraceProvider::AddHostNetworkToContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v36);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v36);
        return v12;
      }
    }
    *(_OWORD *)v25 = 0;
    v26 = 0;
    v27 = 0;
    if ( *a3 != 0 )
    {
      v32[0] = v33;
      v32[1] = v33;
      v33[0] = 0;
      utl::optional<Csl::Path>::operator=<Csl::Path,0>((utl::optional<Csl::Path> *)v25, (Csl::Path *)v32);
      if ( v32[0] != v33 )
        operator delete(v32[0], (const std::nothrow_t *)&std::nothrow);
      v15 = -1;
      v16 = -1;
      if ( (_BYTE)v27 != 0 )
      {
        do
          ++v16;
        while ( a3[v16] != 0 );
        v17 = utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
                (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v25,
                a3,
                v16);
      }
      else
      {
        v25[0] = &v26;
        v25[1] = &v26;
        LOWORD(v26) = 0;
        do
          ++v16;
        while ( a3[v16] != 0 );
        v17 = utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
                (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v25,
                a3,
                v16);
        LOBYTE(v27) = 1;
      }
      if ( !v17 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x54F,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)0x8007000ELL,
          v23);
        if ( (_BYTE)v27 == 0 || v25[0] == &v26 )
          goto LABEL_18;
        goto LABEL_17;
      }
    }
    else
    {
      v15 = -1;
    }
    *(_OWORD *)v28 = 0;
    v29 = 0;
    v30 = 0;
    if ( *a4 != 0 )
    {
      v34[0] = v35;
      v34[1] = v35;
      v35[0] = 0;
      utl::optional<Csl::Path>::operator=<Csl::Path,0>((utl::optional<Csl::Path> *)v28, (Csl::Path *)v34);
      if ( v34[0] != v35 )
        operator delete(v34[0], (const std::nothrow_t *)&std::nothrow);
      if ( (_BYTE)v30 != 0 )
      {
        do
          ++v15;
        while ( a4[v15] != 0 );
        v18 = utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
                (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v28,
                a4,
                v15);
      }
      else
      {
        v28[0] = &v29;
        v28[1] = &v29;
        LOWORD(v29) = 0;
        do
          ++v15;
        while ( a4[v15] != 0 );
        v18 = utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
                (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v28,
                a4,
                v15);
        LOBYTE(v30) = 1;
      }
      if ( !v18 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x556,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)0x8007000ELL,
          v23);
        if ( (_BYTE)v30 != 0 && v28[0] != &v29 )
          operator delete(v28[0], (const std::nothrow_t *)&std::nothrow);
        if ( (_BYTE)v27 != 0 && v25[0] != &v26 )
LABEL_17:
          operator delete(v25[0], (const std::nothrow_t *)&std::nothrow);
LABEL_18:
        v36[0] = &CmTraceProvider::AddHostNetworkToContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v36);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v36);
        return 2147942414LL;
      }
    }
    v19 = *(_CMS_CLIENT_ID **)a1;
    v20 = (RTL_SRWLOCK *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 456LL);
    AcquireSRWLockShared(v20);
    if ( *((_DWORD *)v19 + 14) == 4 )
    {
      if ( v20 != nullptr )
        ReleaseSRWLockShared(v20);
      v22 = Container::Manager::Core::Details::ContainerObject::AddNetwork(
              *((Container::Manager::Core::Details::ContainerObject **)v19 + 5),
              v31,
              (const struct utl::optional<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>> *)v25,
              (const struct utl::optional<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>> *)v28);
      v21 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x173,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
          (const char *)(unsigned int)v22,
          v23);
LABEL_45:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x55C,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)(unsigned int)v21,
          v24);
        if ( (_BYTE)v30 != 0 && v28[0] != &v29 )
          operator delete(v28[0], (const std::nothrow_t *)&std::nothrow);
        if ( (_BYTE)v27 != 0 && v25[0] != &v26 )
          operator delete(v25[0], (const std::nothrow_t *)&std::nothrow);
        v36[0] = &CmTraceProvider::AddHostNetworkToContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v36);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v36);
        return (unsigned int)v21;
      }
    }
    else
    {
      v21 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x16E,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
              (const char *)0x139F,
              v23);
      if ( v20 != nullptr )
        ReleaseSRWLockShared(v20);
      if ( v21 < 0 )
        goto LABEL_45;
    }
    wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v36,
      0);
    if ( (_BYTE)v30 != 0 && v28[0] != &v29 )
      operator delete(v28[0], (const std::nothrow_t *)&std::nothrow);
    if ( (_BYTE)v27 != 0 && v25[0] != &v26 )
      operator delete(v25[0], (const std::nothrow_t *)&std::nothrow);
    v36[0] = &CmTraceProvider::AddHostNetworkToContainer::`vftable';
    wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v36);
    wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v36);
    result = 0;
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x563,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      v13);
  }
  return result;
}

// ==================== 0x180018b50: CmsRpcSrv_CloseActivity ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_CloseActivity(Container::Manager::Core::Activity ***a1, __int64 a2, bool a3)
{
  const char *v4; // r9
  __int64 result; // rax
  Container::Manager::Core::Activity **v6; // rbx
  Container::Manager::Core::Activity *v7; // rax
  unsigned int v8; // r15d
  _CMS_ACTIVITY_ID v9; // r14d
  _CMS_CLIENT_ID v10; // esi
  const _GUID *v11; // rdi
  unsigned int v12; // [rsp+20h] [rbp-198h]
  _QWORD v13[42]; // [rsp+30h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  try
  {
    if ( a1 != nullptr )
    {
      v6 = *a1;
      v7 = **a1;
      v8 = *((_DWORD *)v7 + 2);
      v9 = *((_DWORD *)v7 + 1);
      v10 = *(_DWORD *)v7;
      v11 = *((const _GUID **)v7 + 5);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v13,
        "CloseActivity",
        a3);
      v13[0] = &CmTraceProvider::CloseActivity::`vftable';
      CmTraceProvider::CloseActivity::StartActivity((CmTraceProvider::CloseActivity *)v13, v11, v10, v9, v8);
      Container::Manager::Service::ActivityRpcContextHandle::~ActivityRpcContextHandle(v6);
      operator delete(v6, (const std::nothrow_t *)0x18);
      *a1 = nullptr;
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v13,
        0);
      v13[0] = &CmTraceProvider::CloseActivity::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v13);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v13);
      result = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4EF,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)0x80070057LL,
        v12);
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x506,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      v4);
  }
  return result;
}

// ==================== 0x180018c70: CmsRpcSrv_CloseContainer ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_CloseContainer(Container::Manager::Core::ContainerHandle ***a1, __int64 a2, bool a3)
{
  const char *v4; // r9
  __int64 result; // rax
  Container::Manager::Core::ContainerHandle **v6; // rbx
  Container::Manager::Core::ContainerHandle *v7; // rax
  _CMS_CLIENT_ID v8; // esi
  const _GUID *v9; // rdi
  int v10[84]; // [rsp+20h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  try
  {
    if ( a1 != nullptr )
    {
      v6 = *a1;
      v7 = **a1;
      v8 = *(_DWORD *)v7;
      v9 = *((const _GUID **)v7 + 1);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v10,
        "CloseContainer",
        a3);
      *(_QWORD *)v10 = &CmTraceProvider::CloseContainer::`vftable';
      CmTraceProvider::CloseContainer::StartActivity((CmTraceProvider::CloseContainer *)v10, v9, v8);
      Container::Manager::Service::ContainerRpcContextHandle::~ContainerRpcContextHandle(v6);
      operator delete(v6, (const std::nothrow_t *)0x18);
      *a1 = nullptr;
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v10,
        0);
      *(_QWORD *)v10 = &CmTraceProvider::CloseContainer::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v10);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v10);
      result = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2EA,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)0x80070057LL,
        v10[0]);
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2FE,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      v4);
  }
  return result;
}

// ==================== 0x180018d70: CmsRpcSrv_CloseProcess ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_CloseProcess(Container::Manager::Core::Process ***a1)
{
  int v2; // edx
  const char *v3; // r9
  __int64 result; // rax
  Container::Manager::Core::Process **v5; // rbx
  int v6[2]; // [rsp+20h] [rbp-168h] BYREF
  int v7; // [rsp+28h] [rbp-160h] BYREF
  char v8; // [rsp+2Ch] [rbp-15Ch]
  int v9; // [rsp+50h] [rbp-138h] BYREF
  const char *v10; // [rsp+58h] [rbp-130h]
  __int64 v11; // [rsp+60h] [rbp-128h]
  char v12; // [rsp+68h] [rbp-120h]
  int v13; // [rsp+70h] [rbp-118h]
  _BYTE v14[152]; // [rsp+78h] [rbp-110h] BYREF
  __m128i v15; // [rsp+110h] [rbp-78h]
  int v16; // [rsp+120h] [rbp-68h]
  __int64 v17; // [rsp+128h] [rbp-60h]
  int *v18; // [rsp+130h] [rbp-58h]
  __int64 v19; // [rsp+138h] [rbp-50h]
  __int64 v20; // [rsp+140h] [rbp-48h]
  int *v21; // [rsp+148h] [rbp-40h]
  __int64 v22; // [rsp+150h] [rbp-38h]
  int v23; // [rsp+158h] [rbp-30h]
  int *v24; // [rsp+160h] [rbp-28h]
  char v25; // [rsp+168h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v7 = 0;
  v8 = 0;
  v12 = 0;
  v9 = 0;
  v10 = "CloseProcess";
  v11 = 0;
  v13 = 0;
  v15 = 0;
  memset_0(v14, 0, sizeof(v14));
  v16 = 1;
  v17 = 0;
  v18 = &v7;
  v19 = 0;
  v20 = 0;
  v21 = v6;
  v22 = 0;
  v23 = 0;
  v24 = &v9;
  v25 = 0;
  *(_QWORD *)v6 = &CmTraceProvider::CloseProcess::`vftable';
  CmTraceProvider::CloseProcess::StartActivity((CmTraceProvider::CloseProcess *)v6);
  if ( a1 != nullptr )
  {
    v5 = *a1;
    if ( *a1 != nullptr )
    {
      Container::Manager::Service::ProcessRpcContextHandle::~ProcessRpcContextHandle(*a1);
      operator delete(v5, (const std::nothrow_t *)0x10);
    }
    *a1 = nullptr;
    wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<CmTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
      v2);
    *(_QWORD *)v6 = &CmTraceProvider::CloseProcess::`vftable';
    wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v6);
    wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v6);
    result = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8E4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      (const char *)0x80070057LL,
      v6[0]);
    *(_QWORD *)v6 = &CmTraceProvider::CloseProcess::`vftable';
    wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v6);
    wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v6);
    result = 2147942487LL;
  }
  try
  {
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x8F5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      v3);
  }
  return result;
}

// ==================== 0x180018f20: CmsRpcSrv_CloseStorage ====================
__int64 __fastcall CmsRpcSrv_CloseStorage(Container::Manager::Core::ResourceHandle **a1)
{
  Container::Manager::Core::ResourceHandle *v3; // rdi
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 != nullptr )
  {
    v3 = *a1;
    if ( *a1 != nullptr )
    {
      Container::Manager::Core::ResourceHandle::~ResourceHandle(*a1);
      operator delete(v3, (const std::nothrow_t *)0x1A8);
    }
    *a1 = nullptr;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9FA,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      (const char *)0x80070057LL,
      v4);
    return 2147942487LL;
  }
}

// ==================== 0x180018f90: CmsRpcSrv_CreateActivity ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_CreateActivity(
        __int64 a1,
        _CMS_ACTIVITY_ID a2,
        _QWORD *a3,
        Csl::OutOfProcNotificationRelay<struct _CMS_ACTIVITY_NOTIFICATION, 2> ***a4)
{
  _CMS_CLIENT_ID v8; // edi
  const _GUID *v9; // rbx
  int v10; // eax
  unsigned int v11; // ebx
  const char *v12; // r9
  __int64 result; // rax
  int Activity; // eax
  void *v15; // rdx
  unsigned int v16; // edi
  Container::Manager::Core::Activity *v17; // rbx
  int v18; // eax
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *v19; // rdx
  Container::Manager::Core::Activity *v20; // rbx
  int CurrentThreadUserSid; // eax
  Container::Manager::Core::Activity *v22; // rbx
  _QWORD *v23; // rsi
  HLOCAL v24; // rbx
  int v25; // eax
  Container::Manager::Core::Activity *v26; // rbx
  Csl::OutOfProcNotificationRelay<struct _CMS_ACTIVITY_NOTIFICATION, 2> **v27; // rax
  Csl::OutOfProcNotificationRelay<struct _CMS_ACTIVITY_NOTIFICATION, 2> **v28; // rdi
  Csl::OutOfProcNotificationRelay<struct _CMS_ACTIVITY_NOTIFICATION, 2> *v29; // r14
  int v30; // edx
  Container::Manager::Core::Activity *v31; // rbx
  Container::Manager::Core::Activity *v32; // rbx
  Container::Manager::Core::Activity *v33; // [rsp+20h] [rbp-1B8h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-1B0h] BYREF
  __int64 v35; // [rsp+30h] [rbp-1A8h] BYREF
  char v36; // [rsp+38h] [rbp-1A0h]
  _QWORD v37[42]; // [rsp+40h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  *a3 = 0;
  *a4 = nullptr;
  v8 = **(_DWORD **)a1;
  v9 = *(const _GUID **)(*(_QWORD *)a1 + 8LL);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v37,
    "CreateActivity",
    (bool)a3);
  v37[0] = &CmTraceProvider::CreateActivity::`vftable';
  try
  {
    CmTraceProvider::CreateActivity::StartActivity((CmTraceProvider::CreateActivity *)v37, v9, v8, a2);
    if ( RtlAreAllAccessesGranted(*(_DWORD *)(a1 + 16), 0x20u) == 0 )
    {
      v10 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x3B,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\RpcContextHandles.h",
              (const char *)5,
              (unsigned int)v33);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4AE,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)(unsigned int)v10,
          (int)v33);
        v37[0] = &CmTraceProvider::CreateActivity::`vftable';
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v37);
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v37);
        return v11;
      }
    }
    v33 = nullptr;
    Activity = Container::Manager::Core::ContainerHandle::CreateActivity(
                 *(Container::Manager::Core::ContainerHandle **)a1,
                 a2,
                 (struct wistd::unique_ptr<Container::Manager::Core::Activity, struct wistd::default_delete<Container::Manager::Core::Activity>> *)&v33);
    v16 = Activity;
    if ( Activity < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4B3,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)(unsigned int)Activity,
        (int)v33);
      v17 = v33;
      if ( v33 != nullptr )
      {
        Container::Manager::Core::Activity::~Activity(v33);
        operator delete(v17, (const std::nothrow_t *)0x1C0);
      }
LABEL_25:
      v37[0] = &CmTraceProvider::CreateActivity::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v37);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v37);
      return v16;
    }
    hMem = nullptr;
    v35 = 0;
    v36 = 0;
    v18 = Container::Manager::Rpc::Impersonator::Impersonate((Container::Manager::Rpc::Impersonator *)&v35, v15);
    v16 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4BA,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)(unsigned int)v18,
        (int)v33);
      Container::Manager::Rpc::Impersonator::~Impersonator((Container::Manager::Rpc::Impersonator *)&v35);
      v20 = v33;
      if ( v33 != nullptr )
      {
        Container::Manager::Core::Activity::~Activity(v33);
        operator delete(v20, (const std::nothrow_t *)0x1C0);
      }
      goto LABEL_25;
    }
    CurrentThreadUserSid = Csl::GetCurrentThreadUserSid((Csl *)&hMem, v19);
    v16 = CurrentThreadUserSid;
    if ( CurrentThreadUserSid < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4BC,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)(unsigned int)CurrentThreadUserSid,
        (int)v33);
      Container::Manager::Rpc::Impersonator::~Impersonator((Container::Manager::Rpc::Impersonator *)&v35);
      if ( hMem != nullptr )
        LocalFree(hMem);
      v22 = v33;
      if ( v33 != nullptr )
      {
        Container::Manager::Core::Activity::~Activity(v33);
        operator delete(v22, (const std::nothrow_t *)0x1C0);
      }
      goto LABEL_25;
    }
    Container::Manager::Rpc::Impersonator::~Impersonator((Container::Manager::Rpc::Impersonator *)&v35);
    v23 = operator new(0x70u, (const std::nothrow_t *)&std::nothrow);
    if ( v23 != nullptr )
    {
      *v23 = 0;
      v23[1] = 0;
      v23[2] = 0;
      v23[5] = 0;
      v23[6] = 0;
      v23[7] = 0;
      v23[8] = 0;
      v23[9] = 0;
      v23[10] = 0;
      v23[12] = 0;
      *((_BYTE *)v23 + 104) = 0;
      v23[11] = 0;
      v24 = hMem;
      v25 = Csl::OutOfProcNotificationRelay<_CMS_ACTIVITY_NOTIFICATION,2>::Initialize((char *)v23, pSid, hMem);
      v16 = v25;
      if ( v25 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4C7,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)(unsigned int)v25,
          (int)v33);
        Csl::OutOfProcNotificationRelay<_CMS_ACTIVITY_NOTIFICATION,2>::~OutOfProcNotificationRelay<_CMS_ACTIVITY_NOTIFICATION,2>((Csl::OutOfProcNotificationRelay<struct _CMS_ACTIVITY_NOTIFICATION, 2> *)v23);
        operator delete(v23, (const std::nothrow_t *)0x70);
        if ( v24 != nullptr )
          LocalFree(v24);
        v26 = v33;
        if ( v33 != nullptr )
        {
          Container::Manager::Core::Activity::~Activity(v33);
          operator delete(v26, (const std::nothrow_t *)0x1C0);
        }
        goto LABEL_25;
      }
      v27 = (Csl::OutOfProcNotificationRelay<struct _CMS_ACTIVITY_NOTIFICATION, 2> **)operator new(
                                                                                        0x18u,
                                                                                        (const std::nothrow_t *)&std::nothrow);
      v28 = v27;
      if ( v27 != nullptr )
      {
        v27[1] = nullptr;
        *((_DWORD *)v27 + 4) = 0;
        *((_BYTE *)v27 + 20) = 0;
        *v27 = v33;
        v29 = v27[1];
        v27[1] = (Csl::OutOfProcNotificationRelay<struct _CMS_ACTIVITY_NOTIFICATION, 2> *)v23;
        if ( v29 != nullptr )
        {
          Csl::OutOfProcNotificationRelay<_CMS_ACTIVITY_NOTIFICATION,2>::~OutOfProcNotificationRelay<_CMS_ACTIVITY_NOTIFICATION,2>(v29);
          operator delete(v29, (const std::nothrow_t *)0x70);
        }
        *((_DWORD *)v28 + 4) = *(_DWORD *)(a1 + 16);
        *((_BYTE *)v28 + 20) = *(_BYTE *)(a1 + 20);
        v30 = *((_DWORD *)*v28 + 2);
        *a3 = *((_QWORD *)v28[1] + 11);
        *a4 = v28;
        CmTraceProvider::CreateActivity::Stop((CmTraceProvider::CreateActivity *)v37, v30);
        if ( v24 != nullptr )
          LocalFree(v24);
        v37[0] = &CmTraceProvider::CreateActivity::`vftable';
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v37);
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v37);
        return 0;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4CD,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)0x8007000ELL,
        (int)v33);
      Csl::OutOfProcNotificationRelay<_CMS_ACTIVITY_NOTIFICATION,2>::~OutOfProcNotificationRelay<_CMS_ACTIVITY_NOTIFICATION,2>((Csl::OutOfProcNotificationRelay<struct _CMS_ACTIVITY_NOTIFICATION, 2> *)v23);
      operator delete(v23, (const std::nothrow_t *)0x70);
      if ( v24 != nullptr )
        LocalFree(v24);
      v31 = v33;
      if ( v33 != nullptr )
      {
        Container::Manager::Core::Activity::~Activity(v33);
        operator delete(v31, (const std::nothrow_t *)0x1C0);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4C4,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)0x8007000ELL,
        (int)v33);
      if ( hMem != nullptr )
        LocalFree(hMem);
      v32 = v33;
      if ( v33 != nullptr )
      {
        Container::Manager::Core::Activity::~Activity(v33);
        operator delete(v32, (const std::nothrow_t *)0x1C0);
      }
    }
    v37[0] = &CmTraceProvider::CreateActivity::`vftable';
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v37);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v37);
    result = 2147942414LL;
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x4E1,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      v12);
  }
  return result;
}

// ==================== 0x180019520: CmsRpcSrv_CreateContainer ====================
__int64 __fastcall CmsRpcSrv_CreateContainer(
        __int64 a1,
        _GUID *a2,
        _CMS_CLIENT_ID a3,
        __int64 a4,
        void *a5,
        ULONG a6,
        int a7,
        __int64 a8,
        __int64 a9)
{
  return CmsRpcSrv_CreateContainerWithContainerStorage(a2, a3, a5, a6, a7, a8, a9);
}

// ==================== 0x180019540: CmsRpcSrv_CreateContainerWithContainerStorage ====================
// Hidden C++ exception states: #wind=16
__int64 __fastcall CmsRpcSrv_CreateContainerWithContainerStorage(
        _GUID *a1,
        _CMS_CLIENT_ID a2,
        __int64 a3,
        void *a4,
        PSECURITY_DESCRIPTOR SecurityDescriptorInput,
        ULONG SecurityDescriptorLength,
        DWORD a7,
        _QWORD *a8,
        Container::Manager::Service::ContainerRpcContextHandle **a9)
{
  void *v9; // r12
  Csl *v13; // r14
  struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *v14; // r8
  int v15; // eax
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *v16; // r8
  unsigned int v17; // ebx
  const char *v18; // r9
  __int64 result; // rax
  char *v20; // rbx
  int UserSidFromToken; // eax
  unsigned int v22; // edi
  Csl *v23; // rsi
  NTSTATUS v24; // eax
  void *v25; // rdx
  bool *v26; // r9
  void *v27; // rdx
  unsigned int v28; // edi
  HLOCAL v29; // rdi
  int DefaultSecurityDescriptor; // eax
  unsigned int v31; // esi
  void *v32; // rdx
  int v33; // eax
  unsigned int v34; // r14d
  void *v35; // rdx
  int v36; // eax
  unsigned int v37; // r12d
  void *v38; // rdx
  void *v39; // rdx
  unsigned int LastError; // r15d
  bool *v41; // r8
  int IsAdminOrSystem; // eax
  void *v43; // rdx
  void *v44; // rdx
  HANDLE v45; // rax
  const char *v46; // r9
  char *v47; // rdx
  char *v48; // rdx
  __int64 v49; // rcx
  const char *v50; // r9
  int v51; // eax
  char *v52; // rdx
  char *v53; // rdx
  HANDLE CurrentProcess; // r15
  HANDLE v55; // rax
  const char *v56; // r9
  char *v57; // rdx
  __int128 v58; // xmm0
  int Container; // eax
  __int64 v60; // r9
  void *v61; // rdx
  HLOCAL v62; // r15
  int v63; // eax
  void *v64; // rdx
  Container::Manager::Service::ContainerRpcContextHandle *v65; // r15
  Container::Manager::Service::ContainerRpcContextHandle *v66; // rax
  void *v67; // rdx
  int Token; // [rsp+20h] [rbp-258h]
  unsigned int Tokena; // [rsp+20h] [rbp-258h]
  unsigned int Tokenb; // [rsp+20h] [rbp-258h]
  int v71; // [rsp+40h] [rbp-238h] BYREF
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+48h] [rbp-230h] BYREF
  HANDLE TargetHandle[2]; // [rsp+50h] [rbp-228h] BYREF
  HLOCAL hMem[2]; // [rsp+60h] [rbp-218h] BYREF
  DWORD AccessMask[4]; // [rsp+70h] [rbp-208h] BYREF
  HANDLE hObject[2]; // [rsp+80h] [rbp-1F8h] BYREF
  WINBOOL pfResult[2]; // [rsp+90h] [rbp-1E8h] BYREF
  Container::Manager::Service::ContainerRpcContextHandle *v78; // [rsp+98h] [rbp-1E0h] BYREF
  PSECURITY_DESCRIPTOR v79; // [rsp+A0h] [rbp-1D8h] BYREF
  _GUID *v80; // [rsp+A8h] [rbp-1D0h]
  _QWORD *v81; // [rsp+B0h] [rbp-1C8h]
  Container::Manager::Service::ContainerRpcContextHandle **v82; // [rsp+B8h] [rbp-1C0h]
  _QWORD v83[42]; // [rsp+C0h] [rbp-1B8h] BYREF
  _DWORD RequiredPrivileges[8]; // [rsp+210h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v9 = a4;
  *(_QWORD *)pfResult = a4;
  LODWORD(v78) = a2;
  v80 = a1;
  v81 = a8;
  v82 = a9;
  *a8 = 0;
  v13 = nullptr;
  *a9 = nullptr;
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v83,
    "CreateContainer",
    a3);
  v83[0] = &CmTraceProvider::CreateContainer::`vftable';
  try
  {
    CmTraceProvider::CreateContainer::StartActivity(
      (CmTraceProvider::CreateContainer *)v83,
      a1,
      a2,
      *(const unsigned __int16 **)a3,
      *(enum _CMS_CONTAINER_TELEMETRY_ID *)(a3 + 8));
    hObject[0] = nullptr;
    v15 = Container::Manager::Rpc::OpenRpcClientAccessToken(
            0xAu,
            (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)hObject,
            v14);
    v17 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9A,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)(unsigned int)v15,
        Token);
      if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(hObject[0]);
      v83[0] = &CmTraceProvider::CreateContainer::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v83);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v83);
      return v17;
    }
    hMem[0] = nullptr;
    v20 = (char *)hObject[0];
    UserSidFromToken = Csl::GetUserSidFromToken((Csl *)hObject[0], hMem, v16);
    v22 = UserSidFromToken;
    if ( UserSidFromToken < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9E,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)(unsigned int)UserSidFromToken,
        Token);
      if ( hMem[0] != nullptr )
        LocalFree(hMem[0]);
      if ( (unsigned __int64)(v20 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v20);
      v83[0] = &CmTraceProvider::CreateContainer::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v83);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v83);
      return v22;
    }
    v23 = nullptr;
    hObject[0] = nullptr;
    NewDescriptor = nullptr;
    if ( SecurityDescriptorInput != nullptr )
    {
      if ( RtlValidRelativeSecurityDescriptor(SecurityDescriptorInput, SecurityDescriptorLength, 0) == 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAF,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)0x80070057LL,
          Token);
        if ( hMem[0] != nullptr )
          LocalFree(hMem[0]);
        if ( (unsigned __int64)(v20 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
          goto LABEL_18;
        goto LABEL_17;
      }
      v24 = RtlNewSecurityObject(
              nullptr,
              SecurityDescriptorInput,
              &NewDescriptor,
              0,
              v20,
              (PGENERIC_MAPPING)&stru_1801D2D10);
      if ( v24 < 0 )
      {
        v28 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0xBD,
                (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
                (const char *)(unsigned int)v24,
                Tokena);
        if ( NewDescriptor != nullptr )
          Csl::DeleteSecurityObjectWrapper((Csl *)NewDescriptor, v27);
        if ( hMem[0] != nullptr )
          LocalFree(hMem[0]);
        if ( (unsigned __int64)(v20 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v20);
        v83[0] = &CmTraceProvider::CreateContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v83);
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v83);
        return v28;
      }
      v79 = NewDescriptor;
      v29 = hMem[0];
      v9 = *(void **)pfResult;
    }
    else
    {
      if ( SecurityDescriptorLength != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC5,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)0x80070057LL,
          Token);
        if ( hMem[0] != nullptr )
          LocalFree(hMem[0]);
        if ( (unsigned __int64)(v20 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
LABEL_17:
          CloseHandle(v20);
LABEL_18:
        v83[0] = &CmTraceProvider::CreateContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v83);
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v83);
        return 2147942487LL;
      }
      v29 = hMem[0];
      DefaultSecurityDescriptor = Csl::CreateDefaultSecurityDescriptor(
                                    hMem[0],
                                    0xF00FFu,
                                    (PGENERIC_MAPPING)&stru_1801D2D10,
                                    (int)v20,
                                    (__int64)hObject);
      v31 = DefaultSecurityDescriptor;
      if ( DefaultSecurityDescriptor < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCE,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)(unsigned int)DefaultSecurityDescriptor,
          Tokena);
        if ( hObject[0] != nullptr )
          Csl::DeleteSecurityObjectWrapper((Csl *)hObject[0], v32);
        if ( v29 != nullptr )
          LocalFree(v29);
        if ( (unsigned __int64)(v20 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v20);
        v83[0] = &CmTraceProvider::CreateContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v83);
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v83);
        return v31;
      }
      v23 = (Csl *)hObject[0];
      v79 = hObject[0];
    }
    hMem[0] = nullptr;
    if ( v9 == nullptr )
    {
      v33 = Csl::CreateDefaultSecurityDescriptor(
              v29,
              0x1F01BFu,
              (PGENERIC_MAPPING)&GenericMapping,
              (int)v20,
              (__int64)hMem);
      v34 = v33;
      if ( v33 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xDE,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)(unsigned int)v33,
          Tokena);
        if ( hMem[0] != nullptr )
          Csl::DeleteSecurityObjectWrapper((Csl *)hMem[0], v35);
        if ( NewDescriptor != nullptr )
          Csl::DeleteSecurityObjectWrapper((Csl *)NewDescriptor, v35);
        if ( v23 != nullptr )
          Csl::DeleteSecurityObjectWrapper(v23, v35);
        if ( v29 != nullptr )
          LocalFree(v29);
        if ( (unsigned __int64)(v20 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v20);
        v83[0] = &CmTraceProvider::CreateContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v83);
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v83);
        return v34;
      }
      v13 = (Csl *)hMem[0];
    }
    if ( (a7 & 0x1000000) != 0 )
    {
      LOBYTE(v71) = 0;
      v36 = Csl::SinglePrivilegeCheck((Csl *)v20, v25, (int)&v71, v26);
      v37 = v36;
      if ( v36 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEC,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)(unsigned int)v36,
          Tokena);
        if ( v13 != nullptr )
          Csl::DeleteSecurityObjectWrapper(v13, v38);
        if ( NewDescriptor != nullptr )
          Csl::DeleteSecurityObjectWrapper((Csl *)NewDescriptor, v38);
        if ( v23 != nullptr )
          Csl::DeleteSecurityObjectWrapper(v23, v38);
        if ( v29 != nullptr )
          LocalFree(v29);
        if ( (unsigned __int64)(v20 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
          goto LABEL_215;
        goto LABEL_214;
      }
      if ( (_BYTE)v71 == 0 )
      {
        LastError = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0xF0,
                      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
                      (const char *)0x522,
                      Tokena);
        if ( v13 != nullptr )
          Csl::DeleteSecurityObjectWrapper(v13, v39);
        if ( NewDescriptor != nullptr )
          Csl::DeleteSecurityObjectWrapper((Csl *)NewDescriptor, v39);
        if ( v23 != nullptr )
          Csl::DeleteSecurityObjectWrapper(v23, v39);
        if ( v29 != nullptr )
          LocalFree(v29);
        if ( (unsigned __int64)(v20 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
          goto LABEL_177;
        goto LABEL_176;
      }
      v9 = *(void **)pfResult;
    }
    AccessMask[0] = a7;
    if ( (a7 & 0x2000000) != 0 )
      AccessMask[0] = a7 & 0xFDF0FF00 | 0xF00FF;
    RtlMapGenericMask(AccessMask, (PGENERIC_MAPPING)&stru_1801D2D10);
    LOBYTE(v71) = 0;
    IsAdminOrSystem = Csl::IsAdminOrSystem(v20, &v71, v41);
    LastError = IsAdminOrSystem;
    if ( IsAdminOrSystem < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x102,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)(unsigned int)IsAdminOrSystem,
        Tokena);
      if ( v13 != nullptr )
        Csl::DeleteSecurityObjectWrapper(v13, v43);
      if ( NewDescriptor != nullptr )
        Csl::DeleteSecurityObjectWrapper((Csl *)NewDescriptor, v43);
      if ( v23 != nullptr )
        Csl::DeleteSecurityObjectWrapper(v23, v43);
      if ( v29 != nullptr )
        LocalFree(v29);
      if ( (unsigned __int64)(v20 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
        goto LABEL_177;
      goto LABEL_176;
    }
    if ( *(_DWORD *)(a3 + 12) == 2 && (_BYTE)v71 == 0 )
    {
      LastError = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x114,
                    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
                    (const char *)5,
                    Tokena);
      if ( v13 != nullptr )
        Csl::DeleteSecurityObjectWrapper(v13, v44);
      if ( NewDescriptor != nullptr )
        Csl::DeleteSecurityObjectWrapper((Csl *)NewDescriptor, v44);
      if ( v23 != nullptr )
        Csl::DeleteSecurityObjectWrapper(v23, v44);
      if ( v29 != nullptr )
        LocalFree(v29);
      if ( (unsigned __int64)(v20 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
        goto LABEL_177;
      goto LABEL_176;
    }
    v45 = nullptr;
    TargetHandle[0] = nullptr;
    if ( *(_DWORD *)(a3 + 12) == 1 )
    {
      if ( *(_QWORD *)(a3 + 56) != 0 )
      {
        *(__m128i *)&RequiredPrivileges[4] = 0;
        hMem[0] = (HLOCAL)29;
        *(_QWORD *)&RequiredPrivileges[2] = 29;
        RequiredPrivileges[0] = 1;
        if ( (*(_BYTE *)(a3 + 88) & 2) != 0 )
        {
          hMem[0] = (HLOCAL)3;
          *(_QWORD *)&RequiredPrivileges[5] = 3;
          ++RequiredPrivileges[0];
        }
        RequiredPrivileges[1] = 1;
        pfResult[0] = 0;
        if ( !PrivilegeCheck(v20, (PPRIVILEGE_SET)RequiredPrivileges, pfResult) )
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x150,
                        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
                        v46);
          v47 = (char *)TargetHandle[0] - 1;
          if ( (unsigned __int64)TargetHandle[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(TargetHandle[0]);
          if ( v13 != nullptr )
            Csl::DeleteSecurityObjectWrapper(v13, v47);
          if ( NewDescriptor != nullptr )
            Csl::DeleteSecurityObjectWrapper((Csl *)NewDescriptor, v47);
          if ( v23 != nullptr )
            Csl::DeleteSecurityObjectWrapper(v23, v47);
          if ( v29 != nullptr )
            LocalFree(v29);
          if ( (unsigned __int64)(v20 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
            goto LABEL_177;
          goto LABEL_176;
        }
        if ( pfResult[0] == 0 )
        {
          LastError = wil::details::in1diag3::Return_Win32(
                        retaddr,
                        (void *)0x154,
                        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
                        (const char *)0x522,
                        Tokena);
          v48 = (char *)TargetHandle[0] - 1;
          if ( (unsigned __int64)TargetHandle[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(TargetHandle[0]);
          if ( v13 != nullptr )
            Csl::DeleteSecurityObjectWrapper(v13, v48);
          if ( NewDescriptor != nullptr )
            Csl::DeleteSecurityObjectWrapper((Csl *)NewDescriptor, v48);
          if ( v23 != nullptr )
            Csl::DeleteSecurityObjectWrapper(v23, v48);
          if ( v29 != nullptr )
            LocalFree(v29);
          if ( (unsigned __int64)(v20 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
            goto LABEL_177;
          goto LABEL_176;
        }
        v49 = *(_QWORD *)(a3 + 56);
        LODWORD(hObject[0]) = 0;
        if ( v49 == 0 )
          v49 = -6;
        LODWORD(hMem[0]) = 4;
        if ( !GetTokenInformation((HANDLE)v49, TokenImpersonationLevel, hObject, 4u, (PDWORD)hMem) )
        {
          v51 = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x128,
                  (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\token_helpers.h",
                  v50);
          LastError = v51;
          if ( v51 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x15C,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
              (const char *)(unsigned int)v51,
              Tokenb);
            v52 = (char *)TargetHandle[0] - 1;
            if ( (unsigned __int64)TargetHandle[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
              CloseHandle(TargetHandle[0]);
            if ( v13 != nullptr )
              Csl::DeleteSecurityObjectWrapper(v13, v52);
            if ( NewDescriptor != nullptr )
              Csl::DeleteSecurityObjectWrapper((Csl *)NewDescriptor, v52);
            if ( v23 != nullptr )
              Csl::DeleteSecurityObjectWrapper(v23, v52);
            if ( v29 != nullptr )
              LocalFree(v29);
            if ( (unsigned __int64)(v20 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
              goto LABEL_177;
            goto LABEL_176;
          }
        }
        if ( SLODWORD(hObject[0]) < 2 )
        {
          LastError = wil::details::in1diag3::Return_Win32(
                        retaddr,
                        (void *)0x160,
                        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
                        (const char *)0x542,
                        Tokenb);
          v53 = (char *)TargetHandle[0] - 1;
          if ( (unsigned __int64)TargetHandle[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(TargetHandle[0]);
          if ( v13 != nullptr )
            Csl::DeleteSecurityObjectWrapper(v13, v53);
          if ( NewDescriptor != nullptr )
            Csl::DeleteSecurityObjectWrapper((Csl *)NewDescriptor, v53);
          if ( v23 != nullptr )
            Csl::DeleteSecurityObjectWrapper(v23, v53);
          if ( v29 != nullptr )
            LocalFree(v29);
          if ( (unsigned __int64)(v20 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
            goto LABEL_177;
          goto LABEL_176;
        }
      }
      else
      {
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)TargetHandle,
          nullptr);
        CurrentProcess = GetCurrentProcess();
        v55 = GetCurrentProcess();
        if ( !DuplicateHandle(v55, v20, CurrentProcess, TargetHandle, 0xEu, false, 0) )
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x16E,
                        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
                        v56);
          v57 = (char *)TargetHandle[0] - 1;
          if ( (unsigned __int64)TargetHandle[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(TargetHandle[0]);
          if ( v13 != nullptr )
            Csl::DeleteSecurityObjectWrapper(v13, v57);
          if ( NewDescriptor != nullptr )
            Csl::DeleteSecurityObjectWrapper((Csl *)NewDescriptor, v57);
          if ( v23 != nullptr )
            Csl::DeleteSecurityObjectWrapper(v23, v57);
          if ( v29 != nullptr )
            LocalFree(v29);
          if ( (unsigned __int64)(v20 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
LABEL_176:
            CloseHandle(v20);
LABEL_177:
          v83[0] = &CmTraceProvider::CreateContainer::`vftable';
          wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v83);
          wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v83);
          return LastError;
        }
      }
      v45 = TargetHandle[0];
    }
    v58 = 0;
    if ( v9 != nullptr )
    {
      hMem[0] = v9;
      LOBYTE(hMem[1]) = 1;
      v58 = *(_OWORD *)hMem;
    }
    if ( (((unsigned __int64)v45 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      *(_QWORD *)(a3 + 56) = v45;
    hMem[0] = nullptr;
    *(__int128 *)hObject = v58;
    Container = Container::Manager::Core::CreateContainer(v80, (unsigned int)v78, a3, v79);
    v37 = Container;
    if ( (unsigned __int64)TargetHandle[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      *(_QWORD *)(a3 + 56) = 0;
    if ( Container < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x19A,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)(unsigned int)Container,
        (int)v13);
      v62 = hMem[0];
      if ( hMem[0] != nullptr )
      {
        Container::Manager::Core::ContainerHandle::~ContainerHandle((Container::Manager::Core::ContainerHandle *)hMem[0]);
        operator delete(v62, (const std::nothrow_t *)0x58);
      }
      if ( (unsigned __int64)TargetHandle[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(TargetHandle[0]);
      if ( v13 != nullptr )
        Csl::DeleteSecurityObjectWrapper(v13, v61);
      if ( NewDescriptor != nullptr )
        Csl::DeleteSecurityObjectWrapper((Csl *)NewDescriptor, v61);
      if ( v23 != nullptr )
        Csl::DeleteSecurityObjectWrapper(v23, v61);
      if ( v29 != nullptr )
        LocalFree(v29);
      if ( (unsigned __int64)(v20 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
        goto LABEL_215;
      goto LABEL_214;
    }
    v78 = nullptr;
    v79 = hMem[0];
    LOBYTE(v60) = v71;
    v63 = CreateContainerRpcContextHandle(&v79, v29, AccessMask[0], v60);
    v37 = v63;
    if ( v63 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A2,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)(unsigned int)v63,
        (int)&v78);
      v65 = v78;
      if ( v78 != nullptr )
      {
        Container::Manager::Service::ContainerRpcContextHandle::~ContainerRpcContextHandle((Container::Manager::Core::ContainerHandle **)v78);
        operator delete(v65, (const std::nothrow_t *)0x18);
      }
      if ( (unsigned __int64)TargetHandle[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(TargetHandle[0]);
      if ( v13 != nullptr )
        Csl::DeleteSecurityObjectWrapper(v13, v64);
      if ( NewDescriptor != nullptr )
        Csl::DeleteSecurityObjectWrapper((Csl *)NewDescriptor, v64);
      if ( v23 != nullptr )
        Csl::DeleteSecurityObjectWrapper(v23, v64);
      if ( v29 != nullptr )
        LocalFree(v29);
      if ( (unsigned __int64)(v20 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
LABEL_214:
        CloseHandle(v20);
LABEL_215:
      v83[0] = &CmTraceProvider::CreateContainer::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v83);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v83);
      return v37;
    }
    v66 = v78;
    *v81 = *(_QWORD *)(*((_QWORD *)v78 + 1) + 88LL);
    *v82 = v66;
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v83,
      0);
    if ( (unsigned __int64)TargetHandle[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(TargetHandle[0]);
    if ( v13 != nullptr )
      Csl::DeleteSecurityObjectWrapper(v13, v67);
    if ( NewDescriptor != nullptr )
      Csl::DeleteSecurityObjectWrapper((Csl *)NewDescriptor, v67);
    if ( v23 != nullptr )
      Csl::DeleteSecurityObjectWrapper(v23, v67);
    if ( v29 != nullptr )
      LocalFree(v29);
    if ( (unsigned __int64)(v20 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v20);
    v83[0] = &CmTraceProvider::CreateContainer::`vftable';
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v83);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v83);
    result = 0;
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1AE,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      v18);
  }
  return result;
}

// ==================== 0x18001a7b0: CmsRpcSrv_CreateProcessInContainer ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_CreateProcessInContainer(
        __int64 a1,
        __int64 a2,
        enum _CMS_PROCESS_CREATION_FLAGS a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        unsigned int *a8,
        Container::Manager::Service::ProcessRpcContextHandle **a9)
{
  unsigned int v11; // r14d
  _CMS_ACTIVITY_ID v12; // esi
  _CMS_CLIENT_ID v13; // edi
  const _GUID *v14; // rbx
  char *v15; // r13
  int v16; // eax
  unsigned int v17; // ebx
  const char *v18; // r9
  __int64 result; // rax
  int v20; // eax
  unsigned int v21; // edi
  Container::Manager::Service::ProcessRpcContextHandle *v22; // rbx
  Container::Manager::Service::ProcessRpcContextHandle *v23; // r14
  Container::Manager::Core::Process *v24; // r12
  char *v25; // rdi
  char *v26; // rbx
  char *v27; // rsi
  RTL_SRWLOCK *v28; // r15
  _CMS_CLIENT_ID *v29; // rax
  unsigned int v30; // r15d
  int ProcessW; // eax
  Container::Manager::Core::Process *v32; // r15
  char *v33; // rax
  char *v34; // rax
  char *v35; // rax
  unsigned int ProcessId; // eax
  unsigned int v37; // [rsp+20h] [rbp-248h]
  int v38; // [rsp+20h] [rbp-248h]
  int v39; // [rsp+20h] [rbp-248h]
  int v41; // [rsp+40h] [rbp-228h]
  Container::Manager::Service::ProcessRpcContextHandle *v42; // [rsp+48h] [rbp-220h] BYREF
  int v43[2]; // [rsp+50h] [rbp-218h] BYREF
  char *v44; // [rsp+58h] [rbp-210h] BYREF
  char *v45; // [rsp+60h] [rbp-208h] BYREF
  _CMS_CLIENT_ID *v46; // [rsp+68h] [rbp-200h]
  _QWORD *v47; // [rsp+70h] [rbp-1F8h]
  _QWORD *v48; // [rsp+78h] [rbp-1F0h]
  _QWORD *v49; // [rsp+80h] [rbp-1E8h]
  _QWORD *v50; // [rsp+88h] [rbp-1E0h]
  unsigned int *v51; // [rsp+90h] [rbp-1D8h]
  Container::Manager::Service::ProcessRpcContextHandle **v52; // [rsp+98h] [rbp-1D0h]
  __int64 v53; // [rsp+A0h] [rbp-1C8h]
  struct _CMS_PROCESS_PROPERTIES *v54; // [rsp+A8h] [rbp-1C0h]
  int v55; // [rsp+B0h] [rbp-1B8h]
  __int64 v56; // [rsp+C0h] [rbp-1A8h]
  _QWORD v57[42]; // [rsp+D0h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v47 = a4;
  v54 = (struct _CMS_PROCESS_PROPERTIES *)a2;
  v48 = a5;
  v49 = a6;
  v50 = a7;
  v51 = a8;
  v52 = a9;
  v11 = *(_DWORD *)(*(_QWORD *)a1 + 8LL);
  v12 = *(_DWORD *)(*(_QWORD *)a1 + 4LL);
  v13 = **(_DWORD **)a1;
  v14 = *(const _GUID **)(*(_QWORD *)a1 + 40LL);
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v57,
    "CreateProcessInContainer",
    a3);
  v57[0] = &CmTraceProvider::CreateProcessInContainer::`vftable';
  try
  {
    CmTraceProvider::CreateProcessInContainer::StartActivity(
      (CmTraceProvider::CreateProcessInContainer *)v57,
      v14,
      v13,
      v12,
      v11,
      *(const unsigned __int16 **)(a2 + 8),
      *(const unsigned __int16 **)a2);
    v15 = nullptr;
    *v52 = nullptr;
    *v51 = 0;
    *v48 = 0;
    *v49 = 0;
    *v50 = 0;
    *v47 = 0;
    if ( RtlAreAllAccessesGranted(*(_DWORD *)(a1 + 16), 0x80u) == 0 )
    {
      v16 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x7A,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\RpcContextHandles.h",
              (const char *)5,
              v37);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x853,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)(unsigned int)v16,
          v37);
        v57[0] = &CmTraceProvider::CreateProcessInContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v57);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v57);
        return v17;
      }
    }
    v42 = nullptr;
    v20 = CreateProcessRpcContextHandle(&v42);
    v21 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x858,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)(unsigned int)v20,
        v37);
      v22 = v42;
      if ( v42 != nullptr )
      {
        Container::Manager::Service::ProcessRpcContextHandle::~ProcessRpcContextHandle((Container::Manager::Core::Process **)v42);
        operator delete(v22, (const std::nothrow_t *)0x10);
      }
      v57[0] = &CmTraceProvider::CreateProcessInContainer::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v57);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v57);
      return v21;
    }
    v23 = v42;
    v24 = nullptr;
    v42 = nullptr;
    v25 = nullptr;
    *(_QWORD *)v43 = 0;
    v26 = nullptr;
    v44 = nullptr;
    v27 = nullptr;
    v45 = nullptr;
    v46 = *(_CMS_CLIENT_ID **)a1;
    v53 = *((_QWORD *)v23 + 1);
    v28 = (RTL_SRWLOCK *)(*((_QWORD *)v46 + 5) + 456LL);
    AcquireSRWLockShared(v28);
    v29 = v46;
    if ( *((_DWORD *)v46 + 14) == 4 )
    {
      if ( v28 != nullptr )
      {
        ReleaseSRWLockShared(v28);
        v29 = v46;
      }
      v56 = v53;
      v55 = 2;
      ProcessW = Container::Manager::Core::Details::ContainerObject::CreateProcessW(
                   *((Container::Manager::Core::Details::ContainerObject **)v29 + 5),
                   v54,
                   a3,
                   (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)v43,
                   (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)&v44,
                   (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)&v45,
                   (__int64)&v42);
      v30 = ProcessW;
      if ( ProcessW < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x125,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
          (const char *)(unsigned int)ProcessW,
          v39);
        v24 = v42;
        v25 = *(char **)v43;
        v26 = v44;
        v27 = v45;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x86D,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)v30,
          v38);
        if ( (unsigned __int64)(v27 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v27);
        if ( (unsigned __int64)(v26 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v26);
        if ( (unsigned __int64)(v25 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v25);
        if ( v24 != nullptr )
        {
          Container::Manager::Core::Process::~Process(v24);
          operator delete(v24, (const std::nothrow_t *)0x40);
        }
        Container::Manager::Service::ProcessRpcContextHandle::~ProcessRpcContextHandle((Container::Manager::Core::Process **)v23);
        operator delete(v23, (const std::nothrow_t *)0x10);
        v57[0] = &CmTraceProvider::CreateProcessInContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v57);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v57);
        return v30;
      }
      v24 = v42;
      v25 = *(char **)v43;
      v26 = v44;
      v27 = v45;
    }
    else
    {
      v41 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x11A,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
              (const char *)0x139F,
              v37);
      if ( v28 != nullptr )
        ReleaseSRWLockShared(v28);
      v30 = v41;
      if ( v41 < 0 )
        goto LABEL_18;
    }
    v32 = *(Container::Manager::Core::Process **)v23;
    *(_QWORD *)v23 = v24;
    if ( v32 != nullptr )
    {
      Container::Manager::Core::Process::~Process(v32);
      operator delete(v32, (const std::nothrow_t *)0x40);
    }
    *v47 = *(_QWORD *)(*((_QWORD *)v23 + 1) + 80LL);
    if ( (unsigned __int64)(v25 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      v33 = v25;
      v25 = nullptr;
      *v48 = v33;
    }
    if ( (unsigned __int64)(v26 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      v34 = v26;
      v26 = nullptr;
      *v49 = v34;
    }
    if ( ((unsigned __int64)(v27 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      v35 = v27;
      v27 = nullptr;
      *v50 = v35;
    }
    else
    {
      v15 = v27;
    }
    ProcessId = Container::Manager::Hcs::ComputeSystemProcess::GetProcessId(*(Container::Manager::Hcs::ComputeSystemProcess **)(*(_QWORD *)v23 + 24LL));
    *v51 = ProcessId;
    *v52 = v23;
    wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v57,
      0);
    if ( (unsigned __int64)(v15 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v27);
    if ( (unsigned __int64)(v26 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v26);
    if ( (unsigned __int64)(v25 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v25);
    v57[0] = &CmTraceProvider::CreateProcessInContainer::`vftable';
    wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v57);
    wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v57);
    result = 0;
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x891,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      v18);
  }
  return result;
}

// ==================== 0x18001ad80: CmsRpcSrv_CreateStorage ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall CmsRpcSrv_CreateStorage(__int64 a1, _CMS_CLIENT_ID a2, __int64 a3, GUID *a4, _QWORD *a5)
{
  int v7; // eax
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *v8; // r8
  unsigned int v9; // ebx
  char *v11; // rdi
  int UserSidFromToken; // eax
  unsigned int v13; // ebx
  HLOCAL v14; // rsi
  int DefaultSecurityDescriptor; // eax
  unsigned int v16; // ebx
  void *v17; // rdx
  const WCHAR *v18; // rcx
  HANDLE FileW; // rax
  struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *v20; // r8
  const char *v21; // r9
  char *v22; // r14
  void *v23; // rdx
  unsigned int LastError; // ebx
  int v25; // eax
  unsigned int v26; // ebx
  void *v27; // rdx
  char *v28; // rbx
  int v29; // eax
  unsigned int v30; // r15d
  void *v31; // rdx
  unsigned int v32; // r15d
  void *v33; // rdx
  int v34; // eax
  unsigned int v35; // r15d
  void *v36; // rdx
  unsigned int v37; // r15d
  void *v38; // rdx
  Csl *v39; // r14
  int v40; // eax
  unsigned int v41; // r15d
  void *v42; // rdx
  HANDLE v43; // rbx
  HANDLE v44; // rbx
  void *v45; // rdx
  int dwCreationDisposition; // [rsp+20h] [rbp-58h]
  wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *dwCreationDispositiona; // [rsp+20h] [rbp-58h]
  bool *dwCreationDispositionb; // [rsp+20h] [rbp-58h]
  bool *dwCreationDispositionc; // [rsp+20h] [rbp-58h]
  int dwCreationDispositiond; // [rsp+20h] [rbp-58h]
  Csl *v51; // [rsp+40h] [rbp-38h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  HANDLE hObject; // [rsp+98h] [rbp+20h] BYREF

  *a4 = Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  *a5 = 0;
  hObject = nullptr;
  v7 = Container::Manager::Rpc::OpenRpcClientAccessToken(
         8u,
         (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hObject,
         (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)a3);
  v9 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x934,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      (const char *)(unsigned int)v7,
      dwCreationDisposition);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return v9;
  }
  hMem = nullptr;
  v11 = (char *)hObject;
  UserSidFromToken = Csl::GetUserSidFromToken((Csl *)hObject, &hMem, v8);
  v13 = UserSidFromToken;
  if ( UserSidFromToken < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x938,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      (const char *)(unsigned int)UserSidFromToken,
      dwCreationDisposition);
    if ( hMem != nullptr )
      LocalFree(hMem);
    if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v11);
    return v13;
  }
  v51 = nullptr;
  v14 = hMem;
  DefaultSecurityDescriptor = Csl::CreateDefaultSecurityDescriptor(
                                hMem,
                                0x1F01BFu,
                                (PGENERIC_MAPPING)&GenericMapping,
                                (int)v11,
                                (__int64)&v51);
  v16 = DefaultSecurityDescriptor;
  if ( DefaultSecurityDescriptor < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x943,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      (const char *)(unsigned int)DefaultSecurityDescriptor,
      (int)dwCreationDispositiona);
    if ( v51 != nullptr )
      Csl::DeleteSecurityObjectWrapper(v51, v17);
    if ( v14 != nullptr )
      LocalFree(v14);
    if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v11);
    return v16;
  }
  v18 = *(const WCHAR **)(a3 + 24);
  if ( v18 != nullptr )
  {
    hObject = nullptr;
    FileW = CreateFileW(v18, 0x20000u, 3u, nullptr, 3u, 0x2000080u, nullptr);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hObject,
      FileW);
    v22 = (char *)hObject;
    if ( (((unsigned __int64)hObject + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x952,
                    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
                    v21);
      if ( (unsigned __int64)(v22 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v22);
      if ( v51 != nullptr )
        Csl::DeleteSecurityObjectWrapper(v51, v23);
      if ( v14 != nullptr )
        LocalFree(v14);
      if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v11);
      return LastError;
    }
    hMem = nullptr;
    v25 = Container::Manager::Rpc::OpenRpcClientAccessToken(
            8u,
            (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hMem,
            v20);
    v26 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x957,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)(unsigned int)v25,
        (int)dwCreationDispositionb);
      if ( (char *)hMem - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hMem);
      CloseHandle(v22);
      if ( v51 != nullptr )
        Csl::DeleteSecurityObjectWrapper(v51, v27);
      if ( v14 != nullptr )
        LocalFree(v14);
      if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v11);
      return v26;
    }
    LOBYTE(hObject) = 0;
    v28 = (char *)hMem;
    v29 = Csl::AccessCheckFile((Csl *)v22, hMem, (void *)0x12019F, (unsigned int)&hObject, dwCreationDispositionb);
    v30 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x95F,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)(unsigned int)v29,
        (int)dwCreationDispositionc);
      if ( (unsigned __int64)(v28 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v28);
      CloseHandle(v22);
      if ( v51 != nullptr )
        Csl::DeleteSecurityObjectWrapper(v51, v31);
      if ( v14 != nullptr )
        LocalFree(v14);
      if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v11);
      return v30;
    }
    if ( (_BYTE)hObject == 0 )
    {
      v32 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x963,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
              (const char *)5,
              (unsigned int)dwCreationDispositionc);
      if ( (unsigned __int64)(v28 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v28);
      CloseHandle(v22);
      if ( v51 != nullptr )
        Csl::DeleteSecurityObjectWrapper(v51, v33);
      if ( v14 != nullptr )
        LocalFree(v14);
      if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v11);
      return v32;
    }
    v34 = Csl::AccessCheckFile(
            (Csl *)v22,
            (void *)0xFFFFFFFFFFFFFFFCLL,
            (void *)0x12019F,
            (unsigned int)&hObject,
            dwCreationDispositionc);
    v35 = v34;
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x96D,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)(unsigned int)v34,
        (int)dwCreationDispositiona);
      if ( (unsigned __int64)(v28 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v28);
      CloseHandle(v22);
      if ( v51 != nullptr )
        Csl::DeleteSecurityObjectWrapper(v51, v36);
      if ( v14 != nullptr )
        LocalFree(v14);
      if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v11);
      return v35;
    }
    if ( (_BYTE)hObject == 0 )
    {
      v37 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x971,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
              (const char *)5,
              (unsigned int)dwCreationDispositiona);
      if ( (unsigned __int64)(v28 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v28);
      CloseHandle(v22);
      if ( v51 != nullptr )
        Csl::DeleteSecurityObjectWrapper(v51, v38);
      if ( v14 != nullptr )
        LocalFree(v14);
      if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v11);
      return v37;
    }
    if ( (unsigned __int64)(v28 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v28);
    CloseHandle(v22);
  }
  hObject = nullptr;
  v39 = v51;
  v40 = Container::Manager::Core::CreateStorage(a2, (_CMS_CLIENT_ID)a3, v51, &hObject, dwCreationDispositiona);
  v41 = v40;
  if ( v40 >= 0 )
  {
    v44 = hObject;
    *a4 = *Container::Manager::Core::ResourceHandle::GetId((Container::Manager::Core::ResourceHandle *)hObject);
    *a5 = v44;
    if ( v39 != nullptr )
      Csl::DeleteSecurityObjectWrapper(v39, v45);
    if ( v14 != nullptr )
      LocalFree(v14);
    if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v11);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x97A,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      (const char *)(unsigned int)v40,
      dwCreationDispositiond);
    v43 = hObject;
    if ( hObject != nullptr )
    {
      Container::Manager::Core::ResourceHandle::~ResourceHandle((Container::Manager::Core::ResourceHandle *)hObject);
      operator delete(v43, (const std::nothrow_t *)0x1A8);
    }
    if ( v39 != nullptr )
      Csl::DeleteSecurityObjectWrapper(v39, v42);
    if ( v14 != nullptr )
      LocalFree(v14);
    if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v11);
    return v41;
  }
}

// ==================== 0x18001b480: CmsRpcSrv_DeleteStorage ====================
__int64 __fastcall CmsRpcSrv_DeleteStorage(Container::Manager::Core::ResourceHandle *a1)
{
  int v2; // ecx
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v7; // [rsp+20h] [rbp-28h]
  int v8; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *((_DWORD *)Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::ContainerStorage>(a1)
       + 68);
  if ( (v2 & 2) == 0 )
  {
    if ( (v2 & 0x20) != 0 )
    {
      v3 = Container::Manager::Core::Details::ServicingOrchestrator::UnregisterStorageForServicing(
             Container::Manager::Core::g_servicingOrchestrator,
             a1);
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 1562;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v5,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
          (const char *)(unsigned int)v3,
          v7);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA1B,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)v4,
          v8);
        return v4;
      }
    }
    else
    {
      v7 = 0;
      v3 = Container::Manager::Core::Details::ResourceBroker::SetDeleteOnClose(Container::Manager::Core::g_resourceBroker);
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 1568;
        goto LABEL_7;
      }
    }
  }
  return 0;
}

// ==================== 0x18001b530: CmsRpcSrv_EnableContainerNotifications ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_EnableContainerNotifications(_DWORD **a1, __int64 a2, bool a3)
{
  _CMS_CLIENT_ID v4; // edi
  const _GUID *v5; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  int v10; // eax
  unsigned int v11; // ebx
  unsigned int v12; // [rsp+20h] [rbp-188h]
  int v13; // [rsp+20h] [rbp-188h]
  _QWORD v14[42]; // [rsp+40h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v4 = **a1;
  v5 = *((const _GUID **)*a1 + 1);
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14,
    "EnableContainerNotifications",
    a3);
  v14[0] = &CmTraceProvider::EnableContainerNotifications::`vftable';
  try
  {
    CmTraceProvider::EnableContainerNotifications::StartActivity(
      (CmTraceProvider::EnableContainerNotifications *)v14,
      v5,
      v4);
    if ( RtlAreAllAccessesGranted(*((_DWORD *)a1 + 4), 1u) != 0
      || (v6 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x3B,
                 (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\RpcContextHandles.h",
                 (const char *)5,
                 v12),
          v7 = v6,
          v6 >= 0) )
    {
      v10 = Container::Manager::Core::ContainerHandle::EnableNotifications((Container::Manager::Core::ContainerHandle *)*a1);
      v11 = v10;
      if ( v10 >= 0 )
      {
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14,
          0);
        v14[0] = &CmTraceProvider::EnableContainerNotifications::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14);
        result = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x320,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)(unsigned int)v10,
          2);
        v14[0] = &CmTraceProvider::EnableContainerNotifications::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14);
        result = v11;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x314,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)(unsigned int)v6,
        v13);
      v14[0] = &CmTraceProvider::EnableContainerNotifications::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14);
      result = v7;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x327,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      v8);
  }
  return result;
}

// ==================== 0x18001b6d0: CmsRpcSrv_GetContainerFriendlyName ====================
__int64 __fastcall CmsRpcSrv_GetContainerFriendlyName(ACCESS_MASK *a1, void **a2)
{
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // rdx
  int v9; // eax
  unsigned int v10; // edi
  int v11[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v13; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 != nullptr )
  {
    *a2 = nullptr;
    if ( RtlAreAllAccessesGranted(a1[4], 1u) != 0
      || (v5 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x3B,
                 (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\RpcContextHandles.h",
                 (const char *)5,
                 v11[0]),
          v6 = v5,
          v5 >= 0) )
    {
      v13 = nullptr;
      v7 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
      v8 = (__int64)(*(_QWORD *)(v7 + 48) - *(_QWORD *)(v7 + 40)) >> 1;
      *(_QWORD *)v11 = *(_QWORD *)(v7 + 40);
      *(_QWORD *)&v11[2] = v8;
      v9 = Container::Manager::Rpc::CreateMidlString(v11, &v13);
      v10 = v9;
      if ( v9 >= 0 )
      {
        *a2 = v13;
        return 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x379,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)(unsigned int)v9,
          v11[0]);
        if ( v13 != nullptr )
          MIDL_user_free(v13);
        return v10;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x372,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)(unsigned int)v5,
        v11[0]);
      return v6;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x368,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      (const char *)0x80070057LL,
      v11[0]);
    return 2147942487LL;
  }
}

// ==================== 0x18001b800: CmsRpcSrv_GetContainerSecurityInformation ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_GetContainerSecurityInformation(
        __int64 a1,
        SECURITY_INFORMATION a2,
        _QWORD *a3,
        _DWORD *a4)
{
  _CMS_CLIENT_ID v8; // edi
  const _GUID *v9; // rbx
  ACCESS_MASK v10; // edx
  int v11; // eax
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 result; // rax
  void *v15; // rbx
  void *v16; // r14
  NTSTATUS v17; // eax
  unsigned int v18; // esi
  HLOCAL v19; // rdi
  NTSTATUS v20; // eax
  size_t v21; // rsi
  void *v22; // rax
  void *v23; // rdi
  unsigned int ReturnLength; // [rsp+20h] [rbp-1C8h]
  int ReturnLengtha; // [rsp+20h] [rbp-1C8h]
  int ReturnLengthb; // [rsp+20h] [rbp-1C8h]
  int ReturnLengthc; // [rsp+20h] [rbp-1C8h]
  ULONG DescriptorLength; // [rsp+30h] [rbp-1B8h] BYREF
  void *v29; // [rsp+38h] [rbp-1B0h] BYREF
  HLOCAL hMem[2]; // [rsp+40h] [rbp-1A8h] BYREF
  _QWORD v31[42]; // [rsp+50h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  *a3 = 0;
  *a4 = 0;
  v8 = **(_DWORD **)a1;
  v9 = *(const _GUID **)(*(_QWORD *)a1 + 8LL);
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v31,
    "GetContainerSecurityInformation",
    (bool)a3);
  v31[0] = &CmTraceProvider::GetContainerSecurityInformation::`vftable';
  try
  {
    CmTraceProvider::GetContainerSecurityInformation::StartActivity(
      (CmTraceProvider::GetContainerSecurityInformation *)v31,
      v9,
      v8,
      a2);
    if ( a2 == 0 || (a2 & 0xFFFFFFF0) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3EB,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)0x80070057LL,
        ReturnLength);
      v31[0] = &CmTraceProvider::GetContainerSecurityInformation::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v31);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v31);
      return 2147942487LL;
    }
    v10 = ((a2 & 8) << 21) | 0x20000;
    if ( (a2 & 7) == 0 )
      v10 = (a2 & 8) << 21;
    if ( RtlAreAllAccessesGranted(*(_DWORD *)(a1 + 16), v10) == 0 )
    {
      v11 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x3B,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\RpcContextHandles.h",
              (const char *)5,
              ReturnLength);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x402,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)(unsigned int)v11,
          ReturnLengtha);
        v31[0] = &CmTraceProvider::GetContainerSecurityInformation::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v31);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v31);
        return v12;
      }
    }
    v15 = nullptr;
    v29 = nullptr;
    v16 = *(void **)(*(_QWORD *)(*(_QWORD *)a1 + 8LL) + 80LL);
    DescriptorLength = 0;
    v17 = RtlQuerySecurityObject(v16, a2, nullptr, 0, &DescriptorLength);
    if ( v17 == -1073741789 )
    {
      v19 = LocalAlloc(0x40u, DescriptorLength);
      hMem[0] = v19;
      if ( v19 == nullptr )
      {
        v18 = 0x8007000E;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x315,
          (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
          (const char *)0x8007000ELL,
          ReturnLengthb);
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1CD6,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\container.cpp",
          (const char *)v18,
          ReturnLengthb);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x408,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)v18,
          ReturnLengthc);
        v31[0] = &CmTraceProvider::GetContainerSecurityInformation::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v31);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v31);
        return v18;
      }
      v20 = RtlQuerySecurityObject(v16, a2, v19, DescriptorLength, &DescriptorLength);
      if ( v20 < 0 )
      {
        v18 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x31C,
                (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
                (const char *)(unsigned int)v20,
                ReturnLengthb);
        LocalFree(v19);
LABEL_16:
        if ( (v18 & 0x80000000) != 0 )
          goto LABEL_17;
        goto LABEL_21;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::operator=(
        (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)&v29,
        (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)hMem);
      if ( hMem[0] != nullptr )
        LocalFree(hMem[0]);
      v15 = v29;
    }
    else if ( v17 < 0 )
    {
      v18 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0x30E,
              (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
              (const char *)(unsigned int)v17,
              ReturnLengthb);
      goto LABEL_16;
    }
LABEL_21:
    v21 = RtlLengthSecurityDescriptor(v15);
    v22 = MIDL_user_allocate(v21);
    v23 = v22;
    if ( v22 != nullptr )
    {
      memcpy_0(v22, v15, v21);
      *a3 = v23;
      *a4 = v21;
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v31,
        0);
      if ( v15 != nullptr )
        LocalFree(v15);
      v31[0] = &CmTraceProvider::GetContainerSecurityInformation::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v31);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v31);
      result = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x410,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)0x8007000ELL,
        ReturnLengthb);
      if ( v15 != nullptr )
        LocalFree(v15);
      v31[0] = &CmTraceProvider::GetContainerSecurityInformation::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v31);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v31);
      result = 2147942414LL;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x420,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      v13);
  }
  return result;
}

// ==================== 0x18001bbf0: CmsRpcSrv_GetContainerTelemetryId ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_GetContainerTelemetryId(__int64 a1, _DWORD *a2, bool a3)
{
  _CMS_CLIENT_ID v5; // edi
  const _GUID *v6; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  unsigned int v11[84]; // [rsp+20h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v5 = **(_DWORD **)a1;
  v6 = *(const _GUID **)(*(_QWORD *)a1 + 8LL);
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v11,
    "GetContainerTelemetryId",
    a3);
  *(_QWORD *)v11 = &CmTraceProvider::GetContainerTelemetryId::`vftable';
  try
  {
    CmTraceProvider::GetContainerTelemetryId::StartActivity((CmTraceProvider::GetContainerTelemetryId *)v11, v6, v5);
    if ( RtlAreAllAccessesGranted(*(_DWORD *)(a1 + 16), 1u) != 0
      || (v7 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x3B,
                 (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\RpcContextHandles.h",
                 (const char *)5,
                 v11[0]),
          v8 = v7,
          v7 >= 0) )
    {
      *a2 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 8LL) + 72LL);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v11,
        0);
      *(_QWORD *)v11 = &CmTraceProvider::GetContainerTelemetryId::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v11);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v11);
      result = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3BA,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)(unsigned int)v7,
        v11[0]);
      *(_QWORD *)v11 = &CmTraceProvider::GetContainerTelemetryId::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v11);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v11);
      result = v8;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x3C3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      v9);
  }
  return result;
}

// ==================== 0x18001bd30: CmsRpcSrv_HasContainerStarted ====================
__int64 __fastcall CmsRpcSrv_HasContainerStarted(ACCESS_MASK *a1, _DWORD *a2)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdi
  RTL_SRWLOCK *v8; // rbx
  int v9; // edi
  unsigned int v10; // [rsp+20h] [rbp-8h]
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_UndockedWindowsSandboxParity> *)&`wil::Feature<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::GetImpl'::`2'::impl) )
  {
    if ( a2 != nullptr )
    {
      if ( RtlAreAllAccessesGranted(a1[4], 1u) != 0
        || (v5 = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x3B,
                   (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\RpcContextHandles.h",
                   (const char *)5,
                   v10),
            v6 = v5,
            v5 >= 0) )
      {
        v7 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
        v8 = (RTL_SRWLOCK *)(v7 + 456);
        AcquireSRWLockShared((PSRWLOCK)(v7 + 456));
        v9 = *(unsigned __int8 *)(v7 + 948);
        if ( v8 != nullptr )
          ReleaseSRWLockShared(v8);
        *a2 = v9;
        return 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x39B,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)(unsigned int)v5,
          v11);
        return v6;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x394,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)0x80070057LL,
        v10);
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x38F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      (const char *)0x80004001LL,
      v10);
    return 2147500033LL;
  }
}

// ==================== 0x18001be50: CmsRpcSrv_InitiateShutdownContainer ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_InitiateShutdownContainer(unsigned int **a1, _CMS_ACTIVITY_ID a2, bool a3)
{
  _CMS_CLIENT_ID v5; // edi
  const _GUID *v6; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  Container::Manager::Core::Details **v11; // rbx
  struct wistd::unique_ptr<Container::Manager::Core::Details::InProcClientContainerHandle, struct wistd::default_delete<Container::Manager::Core::Details::InProcClientContainerHandle>> *v12; // r9
  unsigned int v13; // edi
  int v14; // eax
  Container::Manager::Core::Details::InProcClientContainerHandle *v15; // rbx
  _CMS_CLIENT_ID v16[2]; // [rsp+20h] [rbp-198h] BYREF
  _BYTE v17[24]; // [rsp+28h] [rbp-190h] BYREF
  _QWORD v18[42]; // [rsp+40h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v5 = **a1;
  v6 = *((const _GUID **)*a1 + 1);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v18,
    "InitiateShutdownContainer",
    a3);
  v18[0] = &CmTraceProvider::InitiateShutdownContainer::`vftable';
  try
  {
    CmTraceProvider::InitiateShutdownContainer::StartActivity(
      (CmTraceProvider::InitiateShutdownContainer *)v18,
      v6,
      v5,
      a2);
    if ( RtlAreAllAccessesGranted(*((_DWORD *)a1 + 4), 0x30u) == 0 )
    {
      v7 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x3B,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\RpcContextHandles.h",
             (const char *)5,
             v16[0]);
      v8 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x439,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)(unsigned int)v7,
          v16[0]);
        v18[0] = &CmTraceProvider::InitiateShutdownContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v18);
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v18);
        return v8;
      }
    }
    v11 = (Container::Manager::Core::Details **)*a1;
    if ( *(_BYTE *)(Container::Manager::Core::Details::FindPolicyTableEntry(v17, **a1, (unsigned int)a2) + 8) == 0 )
    {
      v13 = 0x80070057;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x56F,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
        (const char *)0x80070057LL,
        v16[0]);
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x43D,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)v13,
        v16[0]);
      v18[0] = &CmTraceProvider::InitiateShutdownContainer::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v18);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v18);
      return v13;
    }
    *(_QWORD *)v16 = 0;
    v14 = Container::Manager::Core::Details::OpenInProcClientContainerHandle(
            v11[1],
            (const _GUID *)*(unsigned int *)v11,
            (_CMS_CLIENT_ID)v16,
            v12);
    v13 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x577,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
        (const char *)(unsigned int)v14,
        v16[0]);
      v15 = *(Container::Manager::Core::Details::InProcClientContainerHandle **)v16;
      if ( *(_QWORD *)v16 != 0 )
      {
        Container::Manager::Core::Details::InProcClientContainerHandle::~InProcClientContainerHandle(*(Container::Manager::Core::Details::InProcClientContainerHandle **)v16);
        operator delete(v15, (const std::nothrow_t *)0x28);
      }
      goto LABEL_10;
    }
    Container::Manager::Core::Details::ShutdownManager::InitiateShutdownContainer(
      Container::Manager::Core::g_shutdownManager,
      v16,
      (unsigned int)a2);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v18,
      0);
    v18[0] = &CmTraceProvider::InitiateShutdownContainer::`vftable';
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v18);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v18);
    result = 0;
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x444,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      v9);
  }
  return result;
}

// ==================== 0x18001c080: CmsRpcSrv_IsContainerMemoryHostingProcessTrimEligible ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_IsContainerMemoryHostingProcessTrimEligible(
        Container::Manager::Core::ContainerHandle **a1,
        int *a2,
        bool a3)
{
  int v5; // esi
  _CMS_CLIENT_ID v6; // edi
  const _GUID *v7; // rbx
  Container::Manager::Core::ContainerHandle *v8; // rdi
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  __int64 v12; // rdi
  RTL_SRWLOCK *v13; // rbx
  int v14; // edi
  unsigned int v15[84]; // [rsp+20h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v5 = 0;
  *a2 = 0;
  v6 = *(_DWORD *)*a1;
  v7 = *((const _GUID **)*a1 + 1);
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15,
    "IsContainerMemoryHostingProcessTrimEligible",
    a3);
  *(_QWORD *)v15 = &CmTraceProvider::IsContainerMemoryHostingProcessTrimEligible::`vftable';
  try
  {
    CmTraceProvider::IsContainerMemoryHostingProcessTrimEligible::StartActivity(
      (CmTraceProvider::IsContainerMemoryHostingProcessTrimEligible *)v15,
      v7,
      v6);
    v8 = *a1;
    if ( Container::Manager::Core::ContainerHandle::GetContainerType(*a1) == 1 )
    {
      v12 = *((_QWORD *)v8 + 1);
      v13 = (RTL_SRWLOCK *)(v12 + 456);
      AcquireSRWLockShared((PSRWLOCK)(v12 + 456));
      v14 = *(_DWORD *)(v12 + 868);
      if ( v13 != nullptr )
        ReleaseSRWLockShared(v13);
      LOBYTE(v5) = v14 != 6;
      *a2 = v5;
      CmTraceProvider::IsContainerMemoryHostingProcessTrimEligible::Stop(
        (CmTraceProvider::IsContainerMemoryHostingProcessTrimEligible *)v15,
        v5);
      *(_QWORD *)v15 = &CmTraceProvider::IsContainerMemoryHostingProcessTrimEligible::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15);
      result = 0;
    }
    else
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x463,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
             (const char *)0x32,
             v15[0]);
      *(_QWORD *)v15 = &CmTraceProvider::IsContainerMemoryHostingProcessTrimEligible::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15);
      result = v9;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x46E,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      v10);
  }
  return result;
}

// ==================== 0x18001c1d0: CmsRpcSrv_MapFileToContainer ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_MapFileToContainer(_DWORD **a1, __int64 a2, const unsigned __int16 *a3)
{
  int v6; // r14d
  _CMS_ACTIVITY_ID v7; // esi
  _CMS_CLIENT_ID v8; // edi
  const _GUID *v9; // rbx
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  DWORD FileAttributesW; // eax
  const char *v14; // r9
  unsigned int LastError; // ebx
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int128 *v20; // rax
  int updated; // eax
  unsigned int v22; // ebx
  unsigned int v23; // [rsp+20h] [rbp-288h]
  void *v24; // [rsp+40h] [rbp-268h] BYREF
  __m128i *v25; // [rsp+48h] [rbp-260h]
  __m128i v26; // [rsp+50h] [rbp-258h] BYREF
  void *v27[2]; // [rsp+60h] [rbp-248h] BYREF
  _WORD v28[8]; // [rsp+70h] [rbp-238h] BYREF
  void *v29[2]; // [rsp+80h] [rbp-228h] BYREF
  _WORD v30[8]; // [rsp+90h] [rbp-218h] BYREF
  void *v31; // [rsp+A0h] [rbp-208h] BYREF
  __m128i *v32; // [rsp+A8h] [rbp-200h]
  __m128i v33; // [rsp+B0h] [rbp-1F8h] BYREF
  char v34; // [rsp+C0h] [rbp-1E8h]
  __int128 v35; // [rsp+C8h] [rbp-1E0h] BYREF
  __int64 v36; // [rsp+D8h] [rbp-1D0h]
  _QWORD v37[2]; // [rsp+E0h] [rbp-1C8h] BYREF
  int v38; // [rsp+F0h] [rbp-1B8h]
  _DWORD v39[3]; // [rsp+F4h] [rbp-1B4h] BYREF
  _QWORD v40[2]; // [rsp+100h] [rbp-1A8h] BYREF
  _QWORD v41[42]; // [rsp+110h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+0h]

  v6 = (*a1)[2];
  v7 = (*a1)[1];
  v8 = **a1;
  v9 = *((const _GUID **)*a1 + 5);
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v41,
    "MapFileToContainer",
    (bool)a3);
  v41[0] = &CmTraceProvider::MapFileToContainer::`vftable';
  try
  {
    CmTraceProvider::MapFileToContainer::StartActivity(
      (CmTraceProvider::MapFileToContainer *)v41,
      v9,
      v8,
      v7,
      v6,
      a3,
      *(const unsigned __int16 **)a2,
      *(_DWORD *)(a2 + 8));
    if ( Container::Manager::Core::Activity::GetContainerType((Container::Manager::Core::Activity *)*a1) != 1 )
    {
      v10 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x72E,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
              (const char *)0x32,
              v23);
      v41[0] = &CmTraceProvider::MapFileToContainer::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v41);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v41);
      return v10;
    }
    FileAttributesW = GetFileAttributesW(a3);
    if ( FileAttributesW == -1 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x733,
                    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
                    v14);
      v41[0] = &CmTraceProvider::MapFileToContainer::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v41);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v41);
      return LastError;
    }
    if ( (FileAttributesW & 0x10) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x737,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)0x80070057LL,
        v23);
      v41[0] = &CmTraceProvider::MapFileToContainer::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v41);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v41);
      return 2147942487LL;
    }
    if ( RtlAreAllAccessesGranted(*((_DWORD *)a1 + 4), 0x40u) == 0 )
    {
      v16 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x7A,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\RpcContextHandles.h",
              (const char *)5,
              v23);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x73B,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)(unsigned int)v16,
          v23);
        v41[0] = &CmTraceProvider::MapFileToContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v41);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v41);
        return v17;
      }
    }
    v27[0] = v28;
    v27[1] = v28;
    v28[0] = 0;
    v40[0] = a3;
    v18 = -1;
    do
      ++v18;
    while ( a3[v18] != 0 );
    v40[1] = v18;
    if ( !Csl::Path::Assign(
            (Csl::Path *)v27,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v40) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x73F,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)0x8007000ELL,
        v23);
      if ( v27[0] == v28 )
      {
LABEL_16:
        v41[0] = &CmTraceProvider::MapFileToContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v41);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v41);
        return 2147942414LL;
      }
LABEL_15:
      operator delete(v27[0], (const std::nothrow_t *)&std::nothrow);
      goto LABEL_16;
    }
    v29[0] = v30;
    v29[1] = v30;
    v30[0] = 0;
    if ( !Csl::Path::GetParentPath((Csl::Path *)v27, (Csl::Path *)v29) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x743,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)0x8007000ELL,
        v23);
      if ( v29[0] != v30 )
        operator delete(v29[0], (const std::nothrow_t *)&std::nothrow);
      if ( v27[0] == v28 )
        goto LABEL_16;
      goto LABEL_15;
    }
    v35 = 0;
    v36 = 0;
    v19 = *(_QWORD *)(a2 + 16);
    if ( v19 != 0 )
    {
      *(_QWORD *)((char *)&v35 + 4) = 0;
      HIDWORD(v35) = 0;
      LODWORD(v35) = *(_DWORD *)v19 & 3;
      v36 = *(_QWORD *)(v19 + 8);
    }
    memset(v39, 0, sizeof(v39));
    v38 = *(_DWORD *)(a2 + 8) & 1;
    v37[0] = v29[0];
    v37[1] = *(_QWORD *)a2;
    v20 = &v35;
    if ( v19 == 0 )
      v20 = *(__int128 **)&v39[1];
    *(_QWORD *)&v39[1] = v20;
    v24 = &v26;
    v25 = &v26;
    v26.m128i_i16[0] = 0;
    if ( Csl::Path::GetFileName(
           (Csl::Path *)v27,
           (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v24) )
    {
      if ( v24 == &v26 )
      {
        v31 = &v33;
        v32 = (__m128i *)((char *)&v33 + 2 * (((char *)v25 - (char *)&v24 - 16) >> 1));
        v33 = v26;
      }
      else
      {
        v31 = v24;
        v32 = v25;
        v33.m128i_i64[0] = v26.m128i_i64[0];
      }
      v24 = &v26;
      v25 = &v26;
      v26.m128i_i16[0] = 0;
      v34 = 1;
      updated = Container::Manager::Core::Activity::MapOrUpdateSharedFolder(
                  (Container::Manager::Core::Activity *)*a1,
                  (const struct _CMS_MAPPED_FOLDER_PROPERTIES *)v37,
                  (const struct utl::optional<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>> *)&v31);
      v22 = updated;
      if ( updated >= 0 )
      {
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v41,
          0);
        if ( v34 != 0 && v31 != &v33 )
          operator delete(v31, (const std::nothrow_t *)&std::nothrow);
        if ( v24 != &v26 )
          operator delete(v24, (const std::nothrow_t *)&std::nothrow);
        if ( v29[0] != v30 )
          operator delete(v29[0], (const std::nothrow_t *)&std::nothrow);
        if ( v27[0] != v28 )
          operator delete(v27[0], (const std::nothrow_t *)&std::nothrow);
        v41[0] = &CmTraceProvider::MapFileToContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v41);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v41);
        result = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x767,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)(unsigned int)updated,
          v23);
        if ( v34 != 0 && v31 != &v33 )
          operator delete(v31, (const std::nothrow_t *)&std::nothrow);
        if ( v24 != &v26 )
          operator delete(v24, (const std::nothrow_t *)&std::nothrow);
        if ( v29[0] != v30 )
          operator delete(v29[0], (const std::nothrow_t *)&std::nothrow);
        if ( v27[0] != v28 )
          operator delete(v27[0], (const std::nothrow_t *)&std::nothrow);
        v41[0] = &CmTraceProvider::MapFileToContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v41);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v41);
        result = v22;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x761,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)0x8007000ELL,
        v23);
      if ( v24 != &v26 )
        operator delete(v24, (const std::nothrow_t *)&std::nothrow);
      if ( v29[0] != v30 )
        operator delete(v29[0], (const std::nothrow_t *)&std::nothrow);
      if ( v27[0] != v28 )
        operator delete(v27[0], (const std::nothrow_t *)&std::nothrow);
      v41[0] = &CmTraceProvider::MapFileToContainer::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v41);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v41);
      result = 2147942414LL;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x76E,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      v11);
  }
  return result;
}

// ==================== 0x18001c970: CmsRpcSrv_MapFolderToContainer ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_MapFolderToContainer(_DWORD **a1, __int64 a2, bool a3)
{
  int v5; // r15d
  int v6; // r14d
  _CMS_ACTIVITY_ID v7; // esi
  _CMS_CLIENT_ID v8; // edi
  const _GUID *v9; // rbx
  const char *v10; // r9
  __int64 result; // rax
  int v12; // eax
  unsigned int v13; // ebx
  DWORD FileAttributesW; // eax
  const char *v15; // r9
  unsigned int LastError; // ebx
  unsigned int v17; // ebx
  int updated; // ebx
  unsigned int v19; // [rsp+20h] [rbp-1D8h]
  void *v20[2]; // [rsp+40h] [rbp-1B8h] BYREF
  __int128 v21; // [rsp+50h] [rbp-1A8h] BYREF
  __int64 v22; // [rsp+60h] [rbp-198h]
  _QWORD v23[42]; // [rsp+70h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  v5 = *(_DWORD *)(a2 + 16) & 1;
  v6 = (*a1)[2];
  v7 = (*a1)[1];
  v8 = **a1;
  v9 = *((const _GUID **)*a1 + 5);
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23,
    "MapFolderToContainer",
    a3);
  v23[0] = &CmTraceProvider::MapFolderToContainer::`vftable';
  try
  {
    CmTraceProvider::MapFolderToContainer::StartActivity(
      (CmTraceProvider::MapFolderToContainer *)v23,
      v9,
      v8,
      v7,
      v6,
      *(const unsigned __int16 **)a2,
      *(const unsigned __int16 **)(a2 + 8),
      v5);
    if ( *(_QWORD *)(a2 + 24) == 0
      || Container::Manager::Core::Activity::GetContainerType((Container::Manager::Core::Activity *)*a1) == 1 )
    {
      if ( RtlAreAllAccessesGranted(*((_DWORD *)a1 + 4), 0x40u) != 0
        || (v12 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x7A,
                    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\RpcContextHandles.h",
                    (const char *)5,
                    v19),
            v13 = v12,
            v12 >= 0) )
      {
        FileAttributesW = GetFileAttributesW(*(LPCWSTR *)a2);
        if ( FileAttributesW == -1 )
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x6FA,
                        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
                        v15);
          v23[0] = &CmTraceProvider::MapFolderToContainer::`vftable';
          wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
          wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
          result = LastError;
        }
        else if ( (FileAttributesW & 0x10) != 0 )
        {
          *(_OWORD *)v20 = 0;
          v21 = 0;
          v22 = 0;
          updated = Container::Manager::Core::Activity::MapOrUpdateSharedFolder(
                      (Container::Manager::Core::Activity *)*a1,
                      (const struct _CMS_MAPPED_FOLDER_PROPERTIES *)a2,
                      (const struct utl::optional<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>> *)v20);
          if ( (_BYTE)v22 != 0 && v20[0] != &v21 )
            operator delete(v20[0], (const std::nothrow_t *)&std::nothrow);
          if ( updated >= 0 )
          {
            wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
              (wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23,
              0);
            v23[0] = &CmTraceProvider::MapFolderToContainer::`vftable';
            wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
            wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
            result = 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x704,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
              (const char *)(unsigned int)updated,
              v19);
            v23[0] = &CmTraceProvider::MapFolderToContainer::`vftable';
            wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
            wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
            result = (unsigned int)updated;
          }
        }
        else
        {
          v17 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x6FE,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
                  (const char *)0x10B,
                  v19);
          v23[0] = &CmTraceProvider::MapFolderToContainer::`vftable';
          wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
          wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
          result = v17;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6F6,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)(unsigned int)v12,
          v19);
        v23[0] = &CmTraceProvider::MapFolderToContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
        result = v13;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6F2,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)0x80070057LL,
        v19);
      v23[0] = &CmTraceProvider::MapFolderToContainer::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x70B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      v10);
  }
  return result;
}

// ==================== 0x18001cc80: CmsRpcSrv_MapNamedPipeToContainer ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_MapNamedPipeToContainer(
        Container::Manager::Core::Activity **a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned int v6; // r14d
  _CMS_ACTIVITY_ID v7; // esi
  _CMS_CLIENT_ID v8; // edi
  const _GUID *v9; // rbx
  const char *v10; // r9
  __int64 result; // rax
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rbx
  __int64 v15; // rax
  int v16; // eax
  unsigned int v17; // ebx
  unsigned int v18; // [rsp+20h] [rbp-208h]
  void *v19[2]; // [rsp+40h] [rbp-1E8h] BYREF
  _WORD v20[8]; // [rsp+50h] [rbp-1D8h] BYREF
  void *v21[2]; // [rsp+60h] [rbp-1C8h] BYREF
  _WORD v22[8]; // [rsp+70h] [rbp-1B8h] BYREF
  const unsigned __int16 *v23; // [rsp+80h] [rbp-1A8h] BYREF
  __int64 v24; // [rsp+88h] [rbp-1A0h]
  _QWORD v25[42]; // [rsp+90h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+0h]

  v6 = *((_DWORD *)*a1 + 2);
  v7 = *((_DWORD *)*a1 + 1);
  v8 = *(_DWORD *)*a1;
  v9 = *((const _GUID **)*a1 + 5);
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v25,
    "MapNamedPipeToContainer",
    (bool)a3);
  v25[0] = &CmTraceProvider::MapNamedPipeToContainer::`vftable';
  try
  {
    CmTraceProvider::MapNamedPipeToContainer::StartActivity(
      (CmTraceProvider::MapNamedPipeToContainer *)v25,
      v9,
      v8,
      v7,
      v6,
      a2,
      a3);
    if ( RtlDetermineDosPathNameType_U(a2) != RtlPathTypeLocalDevice )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5D5,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)0x80070057LL,
        v18);
      v25[0] = &CmTraceProvider::MapNamedPipeToContainer::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v25);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v25);
      return 2147942487LL;
    }
    if ( RtlDetermineDosPathNameType_U(a3) != RtlPathTypeRelative )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5DE,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)0x80070057LL,
        v18);
      v25[0] = &CmTraceProvider::MapNamedPipeToContainer::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v25);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v25);
      return 2147942487LL;
    }
    if ( RtlAreAllAccessesGranted(*((_DWORD *)a1 + 4), 0x40u) == 0 )
    {
      v12 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x7A,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\RpcContextHandles.h",
              (const char *)5,
              v18);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5E2,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)(unsigned int)v12,
          v18);
        v25[0] = &CmTraceProvider::MapNamedPipeToContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v25);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v25);
        return v13;
      }
    }
    v19[0] = v20;
    v19[1] = v20;
    v20[0] = 0;
    v23 = a2;
    v14 = -1;
    v15 = -1;
    do
      ++v15;
    while ( a2[v15] != 0 );
    v24 = v15;
    if ( !Csl::Path::Assign(
            (Csl::Path *)v19,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v23) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5E6,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)0x8007000ELL,
        v18);
      if ( v19[0] == v20 )
      {
LABEL_14:
        v25[0] = &CmTraceProvider::MapNamedPipeToContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v25);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v25);
        return 2147942414LL;
      }
LABEL_13:
      operator delete(v19[0], (const std::nothrow_t *)&std::nothrow);
      goto LABEL_14;
    }
    v21[0] = v22;
    v21[1] = v22;
    v22[0] = 0;
    v23 = a3;
    do
      ++v14;
    while ( a3[v14] != 0 );
    v24 = v14;
    if ( !Csl::Path::Assign(
            (Csl::Path *)v21,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v23) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5E9,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)0x8007000ELL,
        v18);
      if ( v21[0] != v22 )
        operator delete(v21[0], (const std::nothrow_t *)&std::nothrow);
      if ( v19[0] == v20 )
        goto LABEL_14;
      goto LABEL_13;
    }
    v16 = Container::Manager::Core::Activity::MapNamedPipe(*a1, (const Csl::Path *)v19, (const Csl::Path *)v21);
    v17 = v16;
    if ( v16 >= 0 )
    {
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v25,
        0);
      if ( v21[0] != v22 )
        operator delete(v21[0], (const std::nothrow_t *)&std::nothrow);
      if ( v19[0] != v20 )
        operator delete(v19[0], (const std::nothrow_t *)&std::nothrow);
      v25[0] = &CmTraceProvider::MapNamedPipeToContainer::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v25);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v25);
      result = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5EC,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)(unsigned int)v16,
        v18);
      if ( v21[0] != v22 )
        operator delete(v21[0], (const std::nothrow_t *)&std::nothrow);
      if ( v19[0] != v20 )
        operator delete(v19[0], (const std::nothrow_t *)&std::nothrow);
      v25[0] = &CmTraceProvider::MapNamedPipeToContainer::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v25);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v25);
      result = v17;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5F3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      v10);
  }
  return result;
}

// ==================== 0x18001d120: CmsRpcSrv_MapStorageToContainer ====================
__int64 __fastcall CmsRpcSrv_MapStorageToContainer(
        ACCESS_MASK *a1,
        const Container::Manager::Core::ResourceHandle *a2,
        __int64 a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rax
  __int64 v10; // rdi
  RTL_SRWLOCK *v11; // rbx
  int v12; // edi
  int v13; // eax
  unsigned int v14[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v15; // [rsp+28h] [rbp-30h]
  void *v16[2]; // [rsp+30h] [rbp-28h] BYREF
  _WORD v17[12]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( RtlAreAllAccessesGranted(a1[4], 0x40u) == 0 )
  {
    v6 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x7A,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\RpcContextHandles.h",
           (const char *)5,
           v14[0]);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA5B,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)(unsigned int)v6,
        v14[0]);
      return v7;
    }
  }
  v16[0] = v17;
  v16[1] = v17;
  v17[0] = 0;
  *(_QWORD *)v14 = a3;
  v9 = -1;
  do
    ++v9;
  while ( *(_WORD *)(a3 + 2 * v9) != 0 );
  v15 = v9;
  if ( !Csl::Path::Assign(
          (Csl::Path *)v16,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v14) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5E,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      (const char *)0x8007000ELL,
      v14[0]);
    if ( v16[0] != v17 )
      operator delete(v16[0], (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  v10 = *(_QWORD *)a1;
  v11 = (RTL_SRWLOCK *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 456LL);
  AcquireSRWLockShared(v11);
  if ( *(_DWORD *)(v10 + 56) == 4 )
  {
    if ( v11 != nullptr )
      ReleaseSRWLockShared(v11);
    v13 = Container::Manager::Core::Details::ContainerObject::MapStorage(
            *(Container::Manager::Core::Details::ContainerObject **)(v10 + 40),
            a2,
            (const Csl::Path *)v16);
    v12 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6C2,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
        (const char *)(unsigned int)v13,
        v14[0]);
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA64,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)(unsigned int)v12,
        v14[0]);
      if ( v16[0] != v17 )
        operator delete(v16[0], (const std::nothrow_t *)&std::nothrow);
      return (unsigned int)v12;
    }
  }
  else
  {
    v12 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x6BD,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
            (const char *)0x139F,
            v14[0]);
    if ( v11 != nullptr )
      ReleaseSRWLockShared(v11);
    if ( v12 < 0 )
      goto LABEL_19;
  }
  if ( v16[0] != v17 )
    operator delete(v16[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x18001d340: CmsRpcSrv_MapVirtualDiskToContainer ====================
// Hidden C++ exception states: #wind=6
__int64 __fastcall CmsRpcSrv_MapVirtualDiskToContainer(
        Container::Manager::Core::Activity **a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned int v6; // r14d
  _CMS_ACTIVITY_ID v7; // esi
  _CMS_CLIENT_ID v8; // edi
  const _GUID *v9; // rbx
  void *v10; // rdx
  int v11; // eax
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 result; // rax
  int v15; // eax
  unsigned int v16; // ebx
  bool IsEnabled; // al
  DWORD v18; // edx
  HANDLE FileW; // rax
  const char *v20; // r9
  char *v21; // rbx
  unsigned int LastError; // edi
  unsigned int v23; // r8d
  enum wil::OpenThreadTokenAs v24; // r9d
  int v25; // eax
  unsigned int v26; // edi
  int v27; // eax
  unsigned int v28; // edi
  Csl::Path *v29; // r9
  int FinalPathByHandle; // eax
  __int64 v31; // rdi
  __int64 v32; // rax
  int v33; // eax
  DWORD dwCreationDisposition; // [rsp+20h] [rbp-228h]
  bool *dwCreationDispositiona; // [rsp+20h] [rbp-228h]
  DWORD dwCreationDispositionb; // [rsp+20h] [rbp-228h]
  unsigned int v37; // [rsp+40h] [rbp-208h] BYREF
  HANDLE hObject; // [rsp+48h] [rbp-200h] BYREF
  const unsigned __int16 *v39; // [rsp+50h] [rbp-1F8h] BYREF
  __int64 v40; // [rsp+58h] [rbp-1F0h]
  void *v41[2]; // [rsp+60h] [rbp-1E8h] BYREF
  _WORD v42[8]; // [rsp+70h] [rbp-1D8h] BYREF
  void *v43[2]; // [rsp+80h] [rbp-1C8h] BYREF
  _WORD v44[8]; // [rsp+90h] [rbp-1B8h] BYREF
  HANDLE hFile[2]; // [rsp+A0h] [rbp-1A8h] BYREF
  _QWORD v46[42]; // [rsp+B0h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  v6 = *((_DWORD *)*a1 + 2);
  v7 = *((_DWORD *)*a1 + 1);
  v8 = *(_DWORD *)*a1;
  v9 = *((const _GUID **)*a1 + 5);
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v46,
    "MapVirtualDiskToContainer",
    (bool)a3);
  v46[0] = &CmTraceProvider::MapVirtualDiskToContainer::`vftable';
  try
  {
    CmTraceProvider::MapVirtualDiskToContainer::StartActivity(
      (CmTraceProvider::MapVirtualDiskToContainer *)v46,
      v9,
      v8,
      v7,
      v6,
      a2,
      a3);
    if ( RtlAreAllAccessesGranted(*((_DWORD *)a1 + 4), 0x40u) == 0 )
    {
      v11 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x7A,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\RpcContextHandles.h",
              (const char *)5,
              dwCreationDisposition);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x636,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)(unsigned int)v11,
          dwCreationDisposition);
        v46[0] = &CmTraceProvider::MapVirtualDiskToContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v46);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v46);
        return v12;
      }
    }
    hFile[0] = nullptr;
    hObject = nullptr;
    v39 = nullptr;
    LOBYTE(v40) = 0;
    v15 = Container::Manager::Rpc::Impersonator::Impersonate((Container::Manager::Rpc::Impersonator *)&v39, v10);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x641,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)(unsigned int)v15,
        dwCreationDisposition);
      Container::Manager::Rpc::Impersonator::~Impersonator((Container::Manager::Rpc::Impersonator *)&v39);
      v46[0] = &CmTraceProvider::MapVirtualDiskToContainer::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v46);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v46);
      return v16;
    }
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_3246018875>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3246018875> *)&`wil::Feature<__WilFeatureTraits_Feature_3246018875>::GetImpl'::`2'::impl);
    v18 = 131073;
    if ( !IsEnabled )
      v18 = 0x20000;
    FileW = CreateFileW(a2, v18, 3u, nullptr, 3u, 0, nullptr);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)hFile,
      FileW);
    v21 = (char *)hFile[0];
    if ( (((unsigned __int64)hFile[0] + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x65E,
                    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
                    v20);
      Container::Manager::Rpc::Impersonator::~Impersonator((Container::Manager::Rpc::Impersonator *)&v39);
      if ( (unsigned __int64)(v21 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v21);
      v46[0] = &CmTraceProvider::MapVirtualDiskToContainer::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v46);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v46);
      return LastError;
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hObject,
      nullptr);
    v25 = wil::open_current_access_token_nothrow(&hObject, 8u, v23, v24);
    v26 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x661,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)(unsigned int)v25,
        (int)dwCreationDispositiona);
      Container::Manager::Rpc::Impersonator::~Impersonator((Container::Manager::Rpc::Impersonator *)&v39);
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
      CloseHandle(v21);
      v46[0] = &CmTraceProvider::MapVirtualDiskToContainer::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v46);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v46);
      return v26;
    }
    Container::Manager::Rpc::Impersonator::~Impersonator((Container::Manager::Rpc::Impersonator *)&v39);
    LOBYTE(v37) = 0;
    v27 = Csl::AccessCheckFile((Csl *)v21, hObject, (void *)0x16019F, (unsigned int)&v37, dwCreationDispositiona);
    v28 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x66E,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)(unsigned int)v27,
        dwCreationDispositionb);
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
LABEL_53:
        CloseHandle(hObject);
LABEL_54:
      CloseHandle(v21);
      v46[0] = &CmTraceProvider::MapVirtualDiskToContainer::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v46);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v46);
      return v28;
    }
    if ( (_BYTE)v37 == 0 )
    {
      v28 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x672,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
              (const char *)5,
              dwCreationDispositionb);
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        goto LABEL_53;
      goto LABEL_54;
    }
    v41[0] = v42;
    v41[1] = v42;
    v42[0] = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3246018875>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3246018875> *)&`wil::Feature<__WilFeatureTraits_Feature_3246018875>::GetImpl'::`2'::impl) )
    {
      FinalPathByHandle = Csl::GetFinalPathByHandle(
                            v21,
                            0,
                            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v41,
                            v29);
      v28 = FinalPathByHandle;
      if ( FinalPathByHandle < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x67F,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)(unsigned int)FinalPathByHandle,
          dwCreationDispositionb);
        if ( v41[0] != v42 )
          operator delete(v41[0], (const std::nothrow_t *)&std::nothrow);
        if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
          goto LABEL_54;
        goto LABEL_53;
      }
      v31 = -1;
    }
    else
    {
      v39 = a2;
      v31 = -1;
      v32 = -1;
      do
        ++v32;
      while ( a2[v32] != 0 );
      v40 = v32;
      if ( !Csl::Path::Assign(
              (Csl::Path *)v41,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v39) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x683,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)0x8007000ELL,
          dwCreationDispositionb);
        if ( v41[0] != v42 )
          operator delete(v41[0], (const std::nothrow_t *)&std::nothrow);
        if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
LABEL_36:
          CloseHandle(hObject);
LABEL_37:
        CloseHandle(v21);
        v46[0] = &CmTraceProvider::MapVirtualDiskToContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v46);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v46);
        return 2147942414LL;
      }
    }
    v43[0] = v44;
    v43[1] = v44;
    v44[0] = 0;
    v39 = a3;
    do
      ++v31;
    while ( a3[v31] != 0 );
    v40 = v31;
    if ( !Csl::Path::Assign(
            (Csl::Path *)v43,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v39) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x687,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)0x8007000ELL,
        dwCreationDispositionb);
      if ( v43[0] != v44 )
        operator delete(v43[0], (const std::nothrow_t *)&std::nothrow);
      if ( v41[0] != v42 )
        operator delete(v41[0], (const std::nothrow_t *)&std::nothrow);
      if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
        goto LABEL_37;
      goto LABEL_36;
    }
    v33 = Container::Manager::Core::Activity::MapVirtualDisk(*a1, (const Csl::Path *)v41, (const Csl::Path *)v43);
    v28 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x68A,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)(unsigned int)v33,
        dwCreationDispositionb);
      if ( v43[0] != v44 )
        operator delete(v43[0], (const std::nothrow_t *)&std::nothrow);
      if ( v41[0] != v42 )
        operator delete(v41[0], (const std::nothrow_t *)&std::nothrow);
      if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
        goto LABEL_54;
      goto LABEL_53;
    }
    wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v46,
      0);
    if ( v43[0] != v44 )
      operator delete(v43[0], (const std::nothrow_t *)&std::nothrow);
    if ( v41[0] != v42 )
      operator delete(v41[0], (const std::nothrow_t *)&std::nothrow);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    CloseHandle(v21);
    v46[0] = &CmTraceProvider::MapVirtualDiskToContainer::`vftable';
    wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v46);
    wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v46);
    result = 0;
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x691,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      v13);
  }
  return result;
}

// ==================== 0x18001dc20: CmsRpcSrv_OpenContainer ====================
__int64 __fastcall CmsRpcSrv_OpenContainer(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        Container::Manager::Service::ContainerRpcContextHandle *a6,
        Container::Manager::Core::ContainerHandle ***a7)
{
  Container::Manager::Service::ContainerRpcContextHandle *v7; // r14
  Container::Manager::Core::ContainerHandle ***v8; // r15
  __int128 v9; // xmm0
  int v10; // eax
  unsigned int v11; // edi
  Container::Manager::Service::ContainerRpcContextHandle *v12; // rbx
  Container::Manager::Core::ContainerHandle **v14; // rbx
  int v15; // [rsp+20h] [rbp-58h]
  __int128 v16; // [rsp+30h] [rbp-48h] BYREF
  int v17; // [rsp+40h] [rbp-38h]
  int v18; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a5 = 0;
  v7 = a6;
  *(_DWORD *)a6 = 0;
  v8 = a7;
  *a7 = nullptr;
  a6 = nullptr;
  v9 = *a2;
  LOBYTE(v18) = 1;
  v16 = v9;
  v17 = v18;
  v10 = OpenContainer((Container::Manager::Core *)&v16, (__int64)&a6);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v14 = (Container::Manager::Core::ContainerHandle **)a6;
    *a5 = *(_QWORD *)(*((_QWORD *)a6 + 1) + 88LL);
    *(_DWORD *)v7 = Container::Manager::Core::ContainerHandle::GetContainerType(*v14);
    *v8 = v14;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29A,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      (const char *)(unsigned int)v10,
      v15);
    v12 = a6;
    if ( a6 != nullptr )
    {
      Container::Manager::Service::ContainerRpcContextHandle::~ContainerRpcContextHandle((Container::Manager::Core::ContainerHandle **)a6);
      operator delete(v12, (const std::nothrow_t *)0x18);
    }
    return v11;
  }
}

// ==================== 0x18001dd20: CmsRpcSrv_OpenContainerByMemoryHostingProcess ====================
__int64 __fastcall CmsRpcSrv_OpenContainerByMemoryHostingProcess(
        __int64 a1,
        void *a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        Container::Manager::Service::ContainerRpcContextHandle *a6,
        GUID *a7,
        Container::Manager::Core::ContainerHandle ***a8)
{
  Container::Manager::Service::ContainerRpcContextHandle *v8; // r14
  __m128i *v9; // r15
  Container::Manager::Core::ContainerHandle ***v10; // r12
  DWORD ProcessId; // eax
  const char *v12; // r9
  int v14; // eax
  unsigned int v15; // edi
  Container::Manager::Service::ContainerRpcContextHandle *v16; // rbx
  Container::Manager::Core::ContainerHandle **v17; // rbx
  int v18; // [rsp+20h] [rbp-48h]
  __int128 v19; // [rsp+30h] [rbp-38h] BYREF
  int v20; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a5 = 0;
  v8 = a6;
  *(_DWORD *)a6 = 0;
  v9 = (__m128i *)a7;
  *a7 = Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  v10 = a8;
  *a8 = nullptr;
  ProcessId = GetProcessId(a2);
  if ( ProcessId == 0 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x2C7,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
             v12);
  a6 = nullptr;
  LODWORD(a7) = ProcessId;
  BYTE4(a7) = 1;
  v19 = 0;
  v20 = 0;
  v14 = OpenContainer((Container::Manager::Core *)&v19, (__int64)&a6);
  v15 = v14;
  if ( v14 >= 0 )
  {
    v17 = (Container::Manager::Core::ContainerHandle **)a6;
    *a5 = *(_QWORD *)(*((_QWORD *)a6 + 1) + 88LL);
    *(_DWORD *)v8 = Container::Manager::Core::ContainerHandle::GetContainerType(*v17);
    *v9 = *(__m128i *)*((_QWORD *)*v17 + 1);
    *v10 = v17;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D0,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      (const char *)(unsigned int)v14,
      v18);
    v16 = a6;
    if ( a6 != nullptr )
    {
      Container::Manager::Service::ContainerRpcContextHandle::~ContainerRpcContextHandle((Container::Manager::Core::ContainerHandle **)a6);
      operator delete(v16, (const std::nothrow_t *)0x18);
    }
    return v15;
  }
}

// ==================== 0x18001de90: CmsRpcSrv_OpenContainerStorage ====================
__int64 __fastcall CmsRpcSrv_OpenContainerStorage(__int64 *a1, GUID *a2, Container::Manager::Core::ResourceHandle **a3)
{
  __int64 v5; // r12
  Container::Manager::Core::ResourceHandle *v6; // rbx
  unsigned int v7; // esi
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rdx
  struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *v11; // r8
  int v13; // eax
  unsigned int v14; // esi
  int v15; // [rsp+20h] [rbp-18h]
  int v16; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  Container::Manager::Core::ResourceHandle *v18; // [rsp+40h] [rbp+8h] BYREF

  *a2 = Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  *a3 = nullptr;
  v5 = *a1;
  wil::make_unique_nothrow<Container::Manager::Core::ResourceHandle,>(&v18);
  v6 = v18;
  if ( v18 == nullptr )
  {
    v7 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x62F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
      (const char *)0x8007000ELL,
      v15);
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA3A,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      (const char *)v7,
      v16);
    return v7;
  }
  v8 = Container::Manager::Core::ResourceHandle::Initialize(v18, (_CMS_CLIENT_ID)*(_DWORD *)v5);
  v7 = v8;
  if ( v8 < 0 )
  {
    v9 = 1585;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
      (const char *)(unsigned int)v8,
      v15);
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v6);
    operator delete(v6, (const std::nothrow_t *)0x1A8);
    goto LABEL_8;
  }
  v8 = Container::Manager::Core::ResourceHandle::Duplicate(
         *(Container::Manager::Core::ResourceHandle **)(*(_QWORD *)(v5 + 8) + 1280LL),
         (struct wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)&v18);
  v7 = v8;
  if ( v8 < 0 )
  {
    v9 = 1588;
    goto LABEL_7;
  }
  v13 = AccessCheckStorage((__int64)v6, v10, v11);
  v14 = v13;
  if ( v13 >= 0 )
  {
    *a2 = *Container::Manager::Core::ResourceHandle::GetId(v6);
    *a3 = v6;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA3D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      (const char *)(unsigned int)v13,
      v15);
    if ( v6 != nullptr )
    {
      Container::Manager::Core::ResourceHandle::~ResourceHandle(v6);
      operator delete(v6, (const std::nothrow_t *)0x1A8);
    }
    return v14;
  }
}

// ==================== 0x18001dff0: CmsRpcSrv_OpenLayer ====================
__int64 __fastcall CmsRpcSrv_OpenLayer(
        Container::Manager::Rpc *a1,
        Container::Manager::Core *a2,
        unsigned int a3,
        _QWORD *a4,
        Container::Manager::Core::ResourceHandle *a5)
{
  Container::Manager::Core::ResourceHandle *v8; // r14
  int v9; // eax
  unsigned int v10; // ebx
  int v12; // eax
  unsigned int v13; // edi
  Container::Manager::Core::ResourceHandle *v14; // rbx
  int v15; // eax
  unsigned int v16; // edi
  Container::Manager::Core::ResourceHandle *v17; // rbx
  int v18[4]; // [rsp+20h] [rbp-48h] BYREF
  void *v19; // [rsp+30h] [rbp-38h] BYREF
  char *v20; // [rsp+38h] [rbp-30h]
  _WORD v21[8]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  void *v23; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 0;
  v8 = a5;
  *(_QWORD *)a5 = 0;
  v9 = Container::Manager::Rpc::EnsureAdminOrSystem(a1);
  v10 = v9;
  if ( v9 >= 0 )
  {
    a5 = nullptr;
    v19 = v21;
    v20 = (char *)v21;
    v21[0] = 0;
    v12 = Container::Manager::Core::OpenLayer(
            a2,
            (const _GUID *)a3,
            (_CMS_CLIENT_ID)&a5,
            (wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)&v19,
            *(Csl::Path **)v18);
    v13 = v12;
    if ( v12 >= 0 )
    {
      v23 = nullptr;
      *(_QWORD *)v18 = v19;
      *(_QWORD *)&v18[2] = (v20 - (_BYTE *)v19) >> 1;
      v15 = Container::Manager::Rpc::CreateMidlString(v18, &v23);
      v16 = v15;
      if ( v15 >= 0 )
      {
        *a4 = a5;
        *(_QWORD *)v8 = v23;
        if ( v19 != v21 )
          operator delete(v19, (const std::nothrow_t *)&std::nothrow);
        return 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAE5,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)(unsigned int)v15,
          v18[0]);
        if ( v23 != nullptr )
          MIDL_user_free(v23);
        if ( v19 != v21 )
          operator delete(v19, (const std::nothrow_t *)&std::nothrow);
        v17 = a5;
        if ( a5 != nullptr )
        {
          Container::Manager::Core::ResourceHandle::~ResourceHandle(a5);
          operator delete(v17, (const std::nothrow_t *)0x1A8);
        }
        return v16;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xADF,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)(unsigned int)v12,
        v18[0]);
      if ( v19 != v21 )
        operator delete(v19, (const std::nothrow_t *)&std::nothrow);
      v14 = a5;
      if ( a5 != nullptr )
      {
        Container::Manager::Core::ResourceHandle::~ResourceHandle(a5);
        operator delete(v14, (const std::nothrow_t *)0x1A8);
      }
      return v13;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAD7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      (const char *)(unsigned int)v9,
      v18[0]);
    return v10;
  }
}

// ==================== 0x18001e200: CmsRpcSrv_OpenProcessInContainer ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_OpenProcessInContainer(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        Container::Manager::Service::ProcessRpcContextHandle **a4)
{
  unsigned int v7; // r14d
  _CMS_ACTIVITY_ID v8; // esi
  _CMS_CLIENT_ID v9; // edi
  const _GUID *v10; // rbx
  int v11; // eax
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 result; // rax
  int v15; // eax
  unsigned int v16; // edi
  Container::Manager::Service::ProcessRpcContextHandle *v17; // rbx
  Container::Manager::Service::ProcessRpcContextHandle *v18; // rbx
  Container::Manager::Core::Process *v19; // rsi
  _CMS_CLIENT_ID *v20; // r14
  __int64 v21; // r15
  RTL_SRWLOCK *v22; // rdi
  int v23; // r14d
  int v24; // eax
  Container::Manager::Core::Process *v25; // rdi
  unsigned int v26; // [rsp+20h] [rbp-1D8h]
  unsigned int v27; // [rsp+20h] [rbp-1D8h]
  Container::Manager::Service::ProcessRpcContextHandle *v28; // [rsp+30h] [rbp-1C8h] BYREF
  Container::Manager::Service::ProcessRpcContextHandle **v29; // [rsp+38h] [rbp-1C0h]
  int v30; // [rsp+40h] [rbp-1B8h]
  __int64 v31; // [rsp+50h] [rbp-1A8h]
  _QWORD v32[42]; // [rsp+60h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  v29 = a4;
  v7 = *(_DWORD *)(*(_QWORD *)a1 + 8LL);
  v8 = *(_DWORD *)(*(_QWORD *)a1 + 4LL);
  v9 = **(_DWORD **)a1;
  v10 = *(const _GUID **)(*(_QWORD *)a1 + 40LL);
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v32,
    "OpenProcessInContainer",
    (bool)a3);
  v32[0] = &CmTraceProvider::OpenProcessInContainer::`vftable';
  try
  {
    CmTraceProvider::OpenProcessInContainer::StartActivity(
      (CmTraceProvider::OpenProcessInContainer *)v32,
      v10,
      v9,
      v8,
      v7,
      a2);
    *v29 = nullptr;
    *a3 = 0;
    if ( RtlAreAllAccessesGranted(*(_DWORD *)(a1 + 16), 0x80u) == 0 )
    {
      v11 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x7A,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\RpcContextHandles.h",
              (const char *)5,
              v26);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8B2,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)(unsigned int)v11,
          v26);
        v32[0] = &CmTraceProvider::OpenProcessInContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v32);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v32);
        return v12;
      }
    }
    v28 = nullptr;
    v15 = CreateProcessRpcContextHandle(&v28);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8B7,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)(unsigned int)v15,
        v26);
      v17 = v28;
      if ( v28 != nullptr )
      {
        Container::Manager::Service::ProcessRpcContextHandle::~ProcessRpcContextHandle((Container::Manager::Core::Process **)v28);
        operator delete(v17, (const std::nothrow_t *)0x10);
      }
      v32[0] = &CmTraceProvider::OpenProcessInContainer::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v32);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v32);
      return v16;
    }
    v18 = v28;
    v19 = nullptr;
    v28 = nullptr;
    v20 = *(_CMS_CLIENT_ID **)a1;
    v21 = *((_QWORD *)v18 + 1);
    v22 = (RTL_SRWLOCK *)(*((_QWORD *)v20 + 5) + 456LL);
    AcquireSRWLockShared(v22);
    if ( *((_DWORD *)v20 + 14) == 4 )
    {
      if ( v22 != nullptr )
        ReleaseSRWLockShared(v22);
      v31 = v21;
      v30 = 2;
      v24 = Container::Manager::Core::Details::ContainerObject::OpenProcess(
              *((Container::Manager::Core::Details::ContainerObject **)v20 + 5),
              a2);
      v23 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x141,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
          (const char *)(unsigned int)v24,
          v26);
        v19 = v28;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8C6,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)(unsigned int)v23,
          v27);
        if ( v19 != nullptr )
        {
          Container::Manager::Core::Process::~Process(v19);
          operator delete(v19, (const std::nothrow_t *)0x40);
        }
        Container::Manager::Service::ProcessRpcContextHandle::~ProcessRpcContextHandle((Container::Manager::Core::Process **)v18);
        operator delete(v18, (const std::nothrow_t *)0x10);
        v32[0] = &CmTraceProvider::OpenProcessInContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v32);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v32);
        return (unsigned int)v23;
      }
      v19 = v28;
    }
    else
    {
      v23 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x13A,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
              (const char *)0x139F,
              v26);
      if ( v22 != nullptr )
        ReleaseSRWLockShared(v22);
      if ( v23 < 0 )
        goto LABEL_18;
    }
    v25 = *(Container::Manager::Core::Process **)v18;
    *(_QWORD *)v18 = v19;
    if ( v25 != nullptr )
    {
      Container::Manager::Core::Process::~Process(v25);
      operator delete(v25, (const std::nothrow_t *)0x40);
    }
    *a3 = *(_QWORD *)(*((_QWORD *)v18 + 1) + 80LL);
    *v29 = v18;
    wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v32,
      0);
    v32[0] = &CmTraceProvider::OpenProcessInContainer::`vftable';
    wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v32);
    wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v32);
    result = 0;
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x8D4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      v13);
  }
  return result;
}

// ==================== 0x18001e560: CmsRpcSrv_OpenStorage ====================
__int64 __fastcall CmsRpcSrv_OpenStorage(
        __int64 a1,
        const _GUID *a2,
        _CMS_CLIENT_ID a3,
        Container::Manager::Core::ResourceHandle **a4)
{
  Container::Manager::Core::ResourceHandle *v7; // rdi
  unsigned int v8; // esi
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rdx
  struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *v13; // r8
  int v14; // eax
  unsigned int v15; // esi
  int v17; // [rsp+20h] [rbp-18h]
  int v18; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  Container::Manager::Core::ResourceHandle *v20; // [rsp+58h] [rbp+20h] BYREF

  *a4 = nullptr;
  if ( a3 == 0 || a3 >= 33 )
  {
    v8 = 0x80070057;
    v9 = 1505;
    goto LABEL_16;
  }
  wil::make_unique_nothrow<Container::Manager::Core::ResourceHandle,>(&v20);
  v7 = v20;
  if ( v20 == nullptr )
  {
    v8 = 0x8007000E;
    v9 = 1510;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
      (const char *)v8,
      v17);
    goto LABEL_17;
  }
  v10 = Container::Manager::Core::ResourceHandle::Initialize(v20, a3);
  v8 = v10;
  if ( v10 < 0 )
  {
    v11 = 1512;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
      (const char *)(unsigned int)v10,
      v17);
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v7);
    operator delete(v7, (const std::nothrow_t *)0x1A8);
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9E0,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      (const char *)v8,
      v18);
    return v8;
  }
  v10 = Container::Manager::Core::Details::ResourceBroker::OpenResource(
          Container::Manager::Core::g_resourceBroker,
          a2,
          ResourceTypeTheme,
          (wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)&v20);
  v8 = v10;
  if ( v10 < 0 )
  {
    v11 = 1517;
    goto LABEL_7;
  }
  v14 = AccessCheckStorage((__int64)v7, v12, v13);
  v15 = v14;
  if ( v14 >= 0 )
  {
    *a4 = v7;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9E3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      (const char *)(unsigned int)v14,
      v17);
    if ( v7 != nullptr )
    {
      Container::Manager::Core::ResourceHandle::~ResourceHandle(v7);
      operator delete(v7, (const std::nothrow_t *)0x1A8);
    }
    return v15;
  }
}

// ==================== 0x18001e6d0: CmsRpcSrv_QueryContainerMemoryInfo ====================
__int64 __fastcall CmsRpcSrv_QueryContainerMemoryInfo(ACCESS_MASK *a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // edi
  int ContainerMemoryInfo; // eax
  unsigned int v8; // ebx
  unsigned int v9; // [rsp+20h] [rbp-8h]
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_OWORD *)a2 = 0;
  *(_OWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 32) = 0;
  if ( RtlAreAllAccessesGranted(a1[4], 1u) != 0
    || (v4 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x3B,
               (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\RpcContextHandles.h",
               (const char *)5,
               v9),
        v5 = v4,
        v4 >= 0) )
  {
    ContainerMemoryInfo = Container::Manager::Core::Details::ContainerObject::QueryContainerMemoryInfo(
                            *(Container::Manager::Core::Details::ContainerObject **)(*(_QWORD *)a1 + 8LL),
                            (struct _CMS_CONTAINER_MEMORY_INFO *)a2);
    v8 = ContainerMemoryInfo;
    if ( ContainerMemoryInfo >= 0 )
    {
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x143,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\handle.cpp",
        (const char *)(unsigned int)ContainerMemoryInfo,
        v9);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x48A,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)v8,
        v10);
      return v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x486,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      (const char *)(unsigned int)v4,
      v9);
    return v5;
  }
}

// ==================== 0x18001e7b0: CmsRpcSrv_QueryInformationNetwork ====================
__int64 __fastcall CmsRpcSrv_QueryInformationNetwork(ACCESS_MASK *a1, const _GUID *a2, _QWORD *a3)
{
  void *v6; // rbx
  int v7; // eax
  unsigned int v8; // edi
  RTL_SRWLOCK *v10; // rsi
  RTL_SRWLOCK *v11; // rdi
  struct utl::_TreeNode<struct utl::pair<_GUID const, struct Container::Manager::Core::Details::BindingEntryConfiguration>> *v12; // rax
  unsigned int v13; // esi
  __int64 v14; // rsi
  int InformationNetwork; // eax
  _WORD *v16; // rcx
  int v17; // eax
  unsigned int v18; // edi
  int v19[4]; // [rsp+20h] [rbp-48h] BYREF
  void *v20; // [rsp+30h] [rbp-38h] BYREF
  _BYTE *v21; // [rsp+38h] [rbp-30h]
  _WORD v22[8]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  void *v24; // [rsp+70h] [rbp+8h] BYREF

  *a3 = 0;
  v6 = nullptr;
  if ( RtlAreAllAccessesGranted(a1[4], 1u) == 0 )
  {
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x3B,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\RpcContextHandles.h",
           (const char *)5,
           v19[0]);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x59F,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)(unsigned int)v7,
        v19[0]);
      return v8;
    }
  }
  v20 = v22;
  v21 = v22;
  v22[0] = 0;
  v10 = *(RTL_SRWLOCK **)(*(_QWORD *)a1 + 8LL);
  v11 = v10 + 57;
  AcquireSRWLockShared(v10 + 57);
  v10 += 70;
  v12 = utl::_Tree<_GUID,utl::pair<_GUID const,Container::Manager::Core::Details::BindingEntryConfiguration>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,Container::Manager::Core::Details::BindingEntryConfiguration>>,0>::_FindImpl<_GUID>(
          (utl::_Tree<_GUID, struct utl::pair<_GUID const, struct Container::Manager::Core::Details::BindingEntryConfiguration>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, struct Container::Manager::Core::Details::BindingEntryConfiguration>>, 0> *)v10,
          a2);
  if ( v12 == (struct utl::_TreeNode<struct utl::pair<_GUID const, struct Container::Manager::Core::Details::BindingEntryConfiguration>> *)v10 )
  {
    v13 = 0x80070490;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x946,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\container.cpp",
      (const char *)0x80070490LL,
      v19[0]);
    if ( v11 != nullptr )
      ReleaseSRWLockShared(v11);
    goto LABEL_11;
  }
  v14 = *((_QWORD *)v12 + 5);
  v24 = nullptr;
  Csl::RundownReference::TryAcquireRundownProtection(
    (Csl::RundownReference *)(v14 + 120),
    (Csl::RundownProtection *)&v24);
  if ( v11 != nullptr )
    ReleaseSRWLockShared(v11);
  InformationNetwork = Container::Manager::Hns::NetworkEndpoint::QueryInformationNetwork(
                         (Container::Manager::Hns::NetworkEndpoint *)(v14 + 16),
                         (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v20);
  v13 = InformationNetwork;
  if ( InformationNetwork < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x954,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\container.cpp",
      (const char *)(unsigned int)InformationNetwork,
      v19[0]);
    Csl::RundownProtection::Reset((Csl::RundownProtection *)&v24);
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x176,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\handle.cpp",
      (const char *)v13,
      v19[0]);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5A5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      (const char *)v13,
      v19[0]);
    if ( v20 != v22 )
      operator delete(v20, (const std::nothrow_t *)&std::nothrow);
    return v13;
  }
  Csl::RundownProtection::Reset((Csl::RundownProtection *)&v24);
  v24 = nullptr;
  v16 = v20;
  if ( v20 != v21 )
  {
    *(_QWORD *)v19 = v20;
    *(_QWORD *)&v19[2] = (v21 - (_BYTE *)v20) >> 1;
    v17 = Container::Manager::Rpc::CreateMidlString(v19, &v24);
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5AD,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)(unsigned int)v17,
        v19[0]);
      if ( v24 != nullptr )
        MIDL_user_free(v24);
      if ( v20 != v22 )
        operator delete(v20, (const std::nothrow_t *)&std::nothrow);
      return v18;
    }
    v16 = v20;
    v6 = v24;
  }
  *a3 = v6;
  if ( v16 != v22 )
    operator delete(v16, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x18001ea40: CmsRpcSrv_RemoveHostNetworkFromContainer ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_RemoveHostNetworkFromContainer(__int64 a1, const _GUID *a2, bool a3)
{
  unsigned int v5; // r14d
  _CMS_ACTIVITY_ID v6; // esi
  _CMS_CLIENT_ID v7; // edi
  const _GUID *v8; // rbx
  int v9; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  _CMS_CLIENT_ID *v13; // rdi
  RTL_SRWLOCK *v14; // rbx
  int v15; // edi
  __int64 v16; // rdi
  int v17; // eax
  RTL_SRWLOCK *v18; // rcx
  RTL_SRWLOCK *v19; // rcx
  unsigned int v20; // [rsp+20h] [rbp-1A8h]
  unsigned int v21; // [rsp+20h] [rbp-1A8h]
  unsigned int v22; // [rsp+20h] [rbp-1A8h]
  PSRWLOCK SRWLock[2]; // [rsp+30h] [rbp-198h] BYREF
  _QWORD v24[42]; // [rsp+40h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v5 = *(_DWORD *)(*(_QWORD *)a1 + 8LL);
  v6 = *(_DWORD *)(*(_QWORD *)a1 + 4LL);
  v7 = **(_DWORD **)a1;
  v8 = *(const _GUID **)(*(_QWORD *)a1 + 40LL);
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24,
    "RemoveHostNetworkFromContainer",
    a3);
  v24[0] = &CmTraceProvider::RemoveHostNetworkFromContainer::`vftable';
  try
  {
    CmTraceProvider::RemoveHostNetworkFromContainer::StartActivity(
      (CmTraceProvider::RemoveHostNetworkFromContainer *)v24,
      v8,
      v7,
      v6,
      v5,
      a2);
    if ( RtlAreAllAccessesGranted(*(_DWORD *)(a1 + 16), 0x40u) == 0 )
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x7A,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\RpcContextHandles.h",
             (const char *)5,
             v20);
      v10 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x57D,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)(unsigned int)v9,
          v20);
        v24[0] = &CmTraceProvider::RemoveHostNetworkFromContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
        return v10;
      }
    }
    v13 = *(_CMS_CLIENT_ID **)a1;
    v14 = (RTL_SRWLOCK *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 456LL);
    AcquireSRWLockShared(v14);
    if ( *((_DWORD *)v13 + 14) != 4 )
    {
      v15 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x186,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
              (const char *)0x139F,
              v20);
      if ( v14 != nullptr )
        ReleaseSRWLockShared(v14);
      if ( v15 < 0 )
        goto LABEL_19;
      goto LABEL_22;
    }
    if ( v14 != nullptr )
      ReleaseSRWLockShared(v14);
    v16 = *((_QWORD *)v13 + 5);
    if ( *(_BYTE *)(v16 + 152) != 0 )
    {
      v15 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x804,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\container.cpp",
              (const char *)0x32,
              v20);
      if ( v15 < 0 )
      {
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x18B,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
          (const char *)(unsigned int)v15,
          v22);
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x580,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)(unsigned int)v15,
          v21);
        v24[0] = &CmTraceProvider::RemoveHostNetworkFromContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
        return (unsigned int)v15;
      }
    }
    else
    {
      AcquireSRWLockExclusive((PSRWLOCK)(v16 + 456));
      *(_DWORD *)(v16 + 464) = GetCurrentThreadId();
      SRWLock[0] = (PSRWLOCK)(v16 + 456);
      v17 = Container::Manager::Core::Details::ContainerObject::RemoveNetworkInternal(
              (_GUID *)v16,
              a2,
              (Csl::SrwLock::ReleaseOnScopeExit<0> *)SRWLock);
      v15 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x80A,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\container.cpp",
          (const char *)(unsigned int)v17,
          v20);
        v18 = SRWLock[0];
        if ( SRWLock[0] != nullptr )
        {
          LODWORD(SRWLock[0][1].Ptr) = 0;
          ReleaseSRWLockExclusive(v18);
        }
        goto LABEL_18;
      }
      v19 = SRWLock[0];
      if ( SRWLock[0] != nullptr )
      {
        LODWORD(SRWLock[0][1].Ptr) = 0;
        ReleaseSRWLockExclusive(v19);
      }
    }
LABEL_22:
    wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24,
      0);
    v24[0] = &CmTraceProvider::RemoveHostNetworkFromContainer::`vftable';
    wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
    wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
    result = 0;
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x587,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      v11);
  }
  return result;
}

// ==================== 0x18001ed30: CmsRpcSrv_ResizeContainerStorage ====================
__int64 __fastcall CmsRpcSrv_ResizeContainerStorage(
        Container::Manager::Core *a1,
        Container::Manager::Core::ResourceHandle *a2,
        unsigned __int64 a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 != nullptr )
  {
    v4 = Container::Manager::Core::ResizeContainerStorage(a1, a2, a3);
    v5 = v4;
    if ( v4 >= 0 )
    {
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAB8,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)(unsigned int)v4,
        v6);
      return v5;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAB3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      (const char *)0x80070057LL,
      v6);
    return 2147942487LL;
  }
}

// ==================== 0x18001eda0: CmsRpcSrv_SetDebugConfigurationForLayer ====================
__int64 __fastcall CmsRpcSrv_SetDebugConfigurationForLayer(Container::Manager::Rpc *a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // eax
  unsigned int v8; // ebx
  int v9[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = Container::Manager::Rpc::EnsureAdminOrSystem(a1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *(_QWORD *)v9 = a1;
    LOBYTE(v9[2]) = 1;
    v7 = Container::Manager::Core::SetDebugConfiguration(v9, a2);
    v8 = v7;
    if ( v7 >= 0 )
    {
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB1A,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)(unsigned int)v7,
        v9[0]);
      return v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB16,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      (const char *)(unsigned int)v4,
      v9[0]);
    return v5;
  }
}

// ==================== 0x18001ee40: CmsRpcSrv_SetDebugConfigurationForStorage ====================
__int64 __fastcall CmsRpcSrv_SetDebugConfigurationForStorage(Container::Manager::Rpc *a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // eax
  unsigned int v8; // ebx
  int v9[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = Container::Manager::Rpc::EnsureAdminOrSystem(a1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *(_QWORD *)v9 = a1;
    LOBYTE(v9[2]) = 1;
    v7 = Container::Manager::Core::SetDebugConfiguration(v9, a2);
    v8 = v7;
    if ( v7 >= 0 )
    {
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB02,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)(unsigned int)v7,
        v9[0]);
      return v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAFE,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      (const char *)(unsigned int)v4,
      v9[0]);
    return v5;
  }
}

// ==================== 0x18001eee0: CmsRpcSrv_SetupViewOfMappedStorage ====================
__int64 __fastcall CmsRpcSrv_SetupViewOfMappedStorage(__int64 *a1, const Container::Manager::Core::ResourceHandle *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdi
  RTL_SRWLOCK *v8; // rbx
  int v9; // edi
  int v10; // eax
  unsigned int v11; // [rsp+20h] [rbp-8h]
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( RtlAreAllAccessesGranted(*((_DWORD *)a1 + 4), 0x40u) == 0 )
  {
    v4 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x7A,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\RpcContextHandles.h",
           (const char *)5,
           v11);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA99,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)(unsigned int)v4,
        v11);
      return v5;
    }
  }
  v7 = *a1;
  v8 = (RTL_SRWLOCK *)(*(_QWORD *)(v7 + 40) + 456LL);
  AcquireSRWLockShared(v8);
  if ( *(_DWORD *)(v7 + 56) == 4 )
  {
    if ( v8 != nullptr )
      ReleaseSRWLockShared(v8);
    v10 = Container::Manager::Core::Details::ContainerObject::SetupViewOfMappedStorage(
            *(Container::Manager::Core::Details::ContainerObject **)(v7 + 40),
            a2);
    v9 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x70E,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
        (const char *)(unsigned int)v10,
        v11);
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA9E,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)(unsigned int)v9,
        v12);
      return (unsigned int)v9;
    }
  }
  else
  {
    v9 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x709,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
           (const char *)0x139F,
           v11);
    if ( v8 != nullptr )
      ReleaseSRWLockShared(v8);
    if ( v9 < 0 )
      goto LABEL_13;
  }
  return 0;
}

// ==================== 0x18001f020: CmsRpcSrv_StartActivityAsync ====================
__int64 __fastcall CmsRpcSrv_StartActivityAsync(Container::Manager::Core::Activity **a1)
{
  int started; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  started = Container::Manager::Core::Activity::StartAsync(*a1);
  v2 = started;
  if ( started >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x526,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
    (const char *)(unsigned int)started,
    2);
  return v2;
}

// ==================== 0x18001f080: CmsRpcSrv_TerminateContainer ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_TerminateContainer(
        __int64 a1,
        enum _CMS_CLIENT_REQUESTED_TERMINATE_REASON a2,
        enum _CMS_TERMINATE_FLAGS a3)
{
  _CMS_CLIENT_ID v6; // edi
  const _GUID *v7; // rbx
  const char *v8; // r9
  __int64 result; // rax
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  unsigned int v13; // ebx
  enum _CMS_TERMINATE_FLAGS v14; // [rsp+20h] [rbp-198h]
  _QWORD v15[42]; // [rsp+30h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v6 = **(_DWORD **)a1;
  v7 = *(const _GUID **)(*(_QWORD *)a1 + 8LL);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15,
    "TerminateContainer",
    a3);
  v15[0] = &CmTraceProvider::TerminateContainer::`vftable';
  try
  {
    CmTraceProvider::TerminateContainer::StartActivity((CmTraceProvider::TerminateContainer *)v15, v7, v6, a2, a3);
    if ( a2 < 3 )
    {
      if ( (a3 & 0xFFFFFFFE) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x349,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)0x80070057LL,
          v14);
        v15[0] = &CmTraceProvider::TerminateContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15);
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15);
        result = 2147942487LL;
      }
      else if ( RtlAreAllAccessesGranted(*(_DWORD *)(a1 + 16), 0x10u) != 0
             || (v10 = wil::details::in1diag3::Return_Win32(
                         retaddr,
                         (void *)0x3B,
                         (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\RpcContextHandles.h",
                         (const char *)5,
                         v14),
                 v11 = v10,
                 v10 >= 0) )
      {
        v12 = Container::Manager::Core::Details::ContainerObject::Terminate(
                *(Container::Manager::Core::Details::ContainerObject **)(*(_QWORD *)a1 + 8LL),
                a3 & 1);
        v13 = v12;
        if ( v12 >= 0 )
        {
          wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15,
            0);
          v15[0] = &CmTraceProvider::TerminateContainer::`vftable';
          wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15);
          wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15);
          result = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x351,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
            (const char *)(unsigned int)v12,
            v14);
          v15[0] = &CmTraceProvider::TerminateContainer::`vftable';
          wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15);
          wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15);
          result = v13;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x34D,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)(unsigned int)v10,
          v14);
        v15[0] = &CmTraceProvider::TerminateContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15);
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15);
        result = v11;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x343,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)0x80070057LL,
        v14);
      v15[0] = &CmTraceProvider::TerminateContainer::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15);
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x358,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      v8);
  }
  return result;
}

// ==================== 0x18001f2a0: CmsRpcSrv_TerminateProcess ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_TerminateProcess(_CMS_CLIENT_ID **a1, __int64 *a2)
{
  unsigned int ProcessId; // r14d
  _CMS_ACTIVITY_ID v5; // esi
  _CMS_CLIENT_ID v6; // edi
  const _GUID *v7; // rbx
  bool v8; // r8
  _CMS_CLIENT_ID *v9; // rdi
  __int64 v10; // rsi
  RTL_SRWLOCK *v11; // rbx
  unsigned int v12; // edi
  int v13; // eax
  Csl::Details::AsyncOperationImpl<void> *v14; // rbx
  const char *v15; // r9
  __int64 result; // rax
  Csl::Details::AsyncOperationImpl<void> *v17; // rbx
  unsigned int v18; // [rsp+20h] [rbp-1B8h]
  unsigned int v19; // [rsp+20h] [rbp-1B8h]
  unsigned int v20; // [rsp+20h] [rbp-1B8h]
  Csl::Details::AsyncOperationImpl<void> *v21[2]; // [rsp+30h] [rbp-1A8h] BYREF
  utl::_RefCountBase *v22; // [rsp+40h] [rbp-198h]
  _QWORD v23[42]; // [rsp+50h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  ProcessId = Container::Manager::Hcs::ComputeSystemProcess::GetProcessId(*(Container::Manager::Hcs::ComputeSystemProcess **)(*a2 + 24));
  v5 = *((_DWORD *)*a1 + 1);
  v6 = **a1;
  v7 = *((const _GUID **)*a1 + 5);
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23,
    "TerminateProcess",
    v8);
  v23[0] = &CmTraceProvider::TerminateProcess::`vftable';
  try
  {
    CmTraceProvider::TerminateProcess::StartActivity((CmTraceProvider::TerminateProcess *)v23, v7, v6, v5, ProcessId);
    v9 = *a1;
    v10 = *a2;
    v11 = (RTL_SRWLOCK *)(*((_QWORD *)*a1 + 5) + 456LL);
    AcquireSRWLockShared(v11);
    if ( *((_DWORD *)v9 + 14) == 4 )
    {
      if ( v11 != nullptr )
        ReleaseSRWLockShared(v11);
      *(__m128i *)v21 = 0;
      v22 = nullptr;
      v13 = Container::Manager::Hcs::ComputeSystemProcess::TerminateAsync(
              *(Container::Manager::Hcs::ComputeSystemProcess **)(v10 + 24),
              (Csl::AsyncOperation<void> *)v21);
      v12 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF3,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\process.cpp",
          (const char *)(unsigned int)v13,
          v18);
        Csl::AsyncOperation<void>::Cleanup((Csl::AsyncOperation<void> *)v21);
        if ( v22 != nullptr )
          utl::_RefCountBase::_DecStrong(v22);
        v14 = v21[0];
        if ( v21[0] != nullptr )
        {
          Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v21[0]);
          operator delete(v14, (const std::nothrow_t *)0x30);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x159,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
          (const char *)v12,
          v20);
        goto LABEL_15;
      }
      Csl::AsyncOperation<void>::Cleanup((Csl::AsyncOperation<void> *)v21);
      if ( v22 != nullptr )
        utl::_RefCountBase::_DecStrong(v22);
      v17 = v21[0];
      if ( v21[0] != nullptr )
      {
        Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v21[0]);
        operator delete(v17, (const std::nothrow_t *)0x30);
      }
    }
    else
    {
      v12 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x154,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
              (const char *)0x139F,
              v18);
      if ( v11 != nullptr )
        ReleaseSRWLockShared(v11);
      if ( (v12 & 0x80000000) != 0 )
      {
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x913,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)v12,
          v19);
        v23[0] = &CmTraceProvider::TerminateProcess::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
        return v12;
      }
    }
    wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23,
      0);
    v23[0] = &CmTraceProvider::TerminateProcess::`vftable';
    wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
    wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
    result = 0;
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x91A,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      v15);
  }
  return result;
}

// ==================== 0x18001f510: CmsRpcSrv_UnmapFileFromContainer ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_UnmapFileFromContainer(_DWORD **a1, const unsigned __int16 *a2, bool a3)
{
  unsigned int v5; // r14d
  _CMS_ACTIVITY_ID v6; // esi
  _CMS_CLIENT_ID v7; // edi
  const _GUID *v8; // rbx
  char v9; // bl
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  __int64 v13; // rax
  Csl::Path::Iterator *v14; // rax
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // eax
  unsigned int v18; // [rsp+20h] [rbp-1C8h]
  void *v19; // [rsp+30h] [rbp-1B8h] BYREF
  char *v20; // [rsp+38h] [rbp-1B0h]
  _WORD v21[8]; // [rsp+40h] [rbp-1A8h] BYREF
  void **v22; // [rsp+50h] [rbp-198h] BYREF
  __int64 v23; // [rsp+58h] [rbp-190h]
  _QWORD v24[42]; // [rsp+60h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v5 = (*a1)[2];
  v6 = (*a1)[1];
  v7 = **a1;
  v8 = *((const _GUID **)*a1 + 5);
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24,
    "UnmapFileFromContainer",
    a3);
  v24[0] = &CmTraceProvider::UnmapFileFromContainer::`vftable';
  try
  {
    CmTraceProvider::UnmapFileFromContainer::StartActivity(
      (CmTraceProvider::UnmapFileFromContainer *)v24,
      v8,
      v7,
      v6,
      v5,
      a2);
    v9 = 1;
    if ( Container::Manager::Core::Activity::GetContainerType((Container::Manager::Core::Activity *)*a1) != 1 )
    {
      v10 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x7B4,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
              (const char *)0x32,
              v18);
      v24[0] = &CmTraceProvider::UnmapFileFromContainer::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
      return v10;
    }
    v19 = v21;
    v20 = (char *)v21;
    v21[0] = 0;
    v22 = (void **)a2;
    v13 = -1;
    do
      ++v13;
    while ( a2[v13] != 0 );
    v23 = v13;
    if ( !Csl::Path::Assign(
            (Csl::Path *)&v19,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v22) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7B8,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)0x8007000ELL,
        v18);
      if ( v19 != v21 )
        operator delete(v19, (const std::nothrow_t *)&std::nothrow);
      v24[0] = &CmTraceProvider::UnmapFileFromContainer::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
      return 2147942414LL;
    }
    if ( (v20 - (_BYTE *)v19) >> 1 == 0 )
      goto LABEL_27;
    v22 = &v19;
    v23 = (v20 - (_BYTE *)v19) >> 1;
    v14 = Csl::Path::Iterator::operator--((Csl::Path::Iterator *)&v22);
    if ( &v19 == *(void ***)v14 && *((_QWORD *)v14 + 1) == 0 )
      v9 = 0;
    if ( v9 != 0 )
    {
      if ( RtlAreAllAccessesGranted(*((_DWORD *)a1 + 4), 0x40u) == 0 )
      {
        v15 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x7A,
                (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\RpcContextHandles.h",
                (const char *)5,
                v18);
        v16 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7BE,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
            (const char *)(unsigned int)v15,
            v18);
          if ( v19 != v21 )
            operator delete(v19, (const std::nothrow_t *)&std::nothrow);
LABEL_19:
          v24[0] = &CmTraceProvider::UnmapFileFromContainer::`vftable';
          wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
          wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
          return v16;
        }
      }
      v17 = Container::Manager::Core::Activity::UnmapSharedFileInContainerFolder(
              (Container::Manager::Core::Activity *)*a1,
              (const Csl::Path *)&v19);
      v16 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7C2,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)(unsigned int)v17,
          v18);
        if ( v19 != v21 )
          operator delete(v19, (const std::nothrow_t *)&std::nothrow);
        goto LABEL_19;
      }
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24,
        0);
      if ( v19 != v21 )
        operator delete(v19, (const std::nothrow_t *)&std::nothrow);
      v24[0] = &CmTraceProvider::UnmapFileFromContainer::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
      result = 0;
    }
    else
    {
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7BB,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)0x80070057LL,
        v18);
      if ( v19 != v21 )
        operator delete(v19, (const std::nothrow_t *)&std::nothrow);
      v24[0] = &CmTraceProvider::UnmapFileFromContainer::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x7C9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      v11);
  }
  return result;
}

// ==================== 0x18001f8a0: CmsRpcSrv_UnmapFolderFromContainer ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_UnmapFolderFromContainer(_DWORD **a1, const unsigned __int16 *a2, bool a3)
{
  unsigned int v5; // r14d
  _CMS_ACTIVITY_ID v6; // esi
  _CMS_CLIENT_ID v7; // edi
  const _GUID *v8; // rbx
  int v9; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  __int64 v13; // rax
  int v14; // eax
  unsigned int v15; // ebx
  unsigned int v16; // [rsp+20h] [rbp-1C8h]
  void *v17[2]; // [rsp+30h] [rbp-1B8h] BYREF
  _WORD v18[8]; // [rsp+40h] [rbp-1A8h] BYREF
  _QWORD v19[2]; // [rsp+50h] [rbp-198h] BYREF
  _QWORD v20[42]; // [rsp+60h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v5 = (*a1)[2];
  v6 = (*a1)[1];
  v7 = **a1;
  v8 = *((const _GUID **)*a1 + 5);
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v20,
    "UnmapFolderFromContainer",
    a3);
  v20[0] = &CmTraceProvider::UnmapFolderFromContainer::`vftable';
  try
  {
    CmTraceProvider::UnmapFolderFromContainer::StartActivity(
      (CmTraceProvider::UnmapFolderFromContainer *)v20,
      v8,
      v7,
      v6,
      v5,
      a2);
    if ( RtlAreAllAccessesGranted(*((_DWORD *)a1 + 4), 0x40u) != 0
      || (v9 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x7A,
                 (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\RpcContextHandles.h",
                 (const char *)5,
                 v16),
          v10 = v9,
          v9 >= 0) )
    {
      v17[0] = v18;
      v17[1] = v18;
      v18[0] = 0;
      v19[0] = a2;
      v13 = -1;
      do
        ++v13;
      while ( a2[v13] != 0 );
      v19[1] = v13;
      if ( Csl::Path::Assign(
             (Csl::Path *)v17,
             (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v19) )
      {
        v14 = Container::Manager::Core::Activity::UnmapSharedFolder(
                (Container::Manager::Core::Activity *)*a1,
                (const Csl::Path *)v17);
        v15 = v14;
        if ( v14 >= 0 )
        {
          wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v20,
            0);
          if ( v17[0] != v18 )
            operator delete(v17[0], (const std::nothrow_t *)&std::nothrow);
          v20[0] = &CmTraceProvider::UnmapFolderFromContainer::`vftable';
          wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v20);
          wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v20);
          result = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x78F,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
            (const char *)(unsigned int)v14,
            v16);
          if ( v17[0] != v18 )
            operator delete(v17[0], (const std::nothrow_t *)&std::nothrow);
          v20[0] = &CmTraceProvider::UnmapFolderFromContainer::`vftable';
          wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v20);
          wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v20);
          result = v15;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x78C,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)0x8007000ELL,
          v16);
        if ( v17[0] != v18 )
          operator delete(v17[0], (const std::nothrow_t *)&std::nothrow);
        v20[0] = &CmTraceProvider::UnmapFolderFromContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v20);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v20);
        result = 2147942414LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x789,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)(unsigned int)v9,
        v16);
      v20[0] = &CmTraceProvider::UnmapFolderFromContainer::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v20);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v20);
      result = v10;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x796,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      v11);
  }
  return result;
}

// ==================== 0x18001fb20: CmsRpcSrv_UnmapNamedPipeFromContainer ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_UnmapNamedPipeFromContainer(__int64 a1, const unsigned __int16 *a2, bool a3)
{
  unsigned int v5; // r14d
  _CMS_ACTIVITY_ID v6; // esi
  _CMS_CLIENT_ID v7; // edi
  const _GUID *v8; // rbx
  int v9; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  __int64 v13; // rax
  _CMS_CLIENT_ID *v14; // rdi
  RTL_SRWLOCK *v15; // rbx
  int v16; // edi
  int v17; // eax
  unsigned int v18; // [rsp+20h] [rbp-1C8h]
  unsigned int v19; // [rsp+20h] [rbp-1C8h]
  void *v20[2]; // [rsp+30h] [rbp-1B8h] BYREF
  _WORD v21[8]; // [rsp+40h] [rbp-1A8h] BYREF
  _QWORD v22[2]; // [rsp+50h] [rbp-198h] BYREF
  _QWORD v23[42]; // [rsp+60h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v5 = *(_DWORD *)(*(_QWORD *)a1 + 8LL);
  v6 = *(_DWORD *)(*(_QWORD *)a1 + 4LL);
  v7 = **(_DWORD **)a1;
  v8 = *(const _GUID **)(*(_QWORD *)a1 + 40LL);
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23,
    "UnmapNamedPipeFromContainer",
    a3);
  v23[0] = &CmTraceProvider::UnmapNamedPipeFromContainer::`vftable';
  try
  {
    CmTraceProvider::UnmapNamedPipeFromContainer::StartActivity(
      (CmTraceProvider::UnmapNamedPipeFromContainer *)v23,
      v8,
      v7,
      v6,
      v5,
      a2);
    if ( RtlAreAllAccessesGranted(*(_DWORD *)(a1 + 16), 0x40u) == 0 )
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x7A,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\RpcContextHandles.h",
             (const char *)5,
             v18);
      v10 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x60D,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)(unsigned int)v9,
          v18);
        v23[0] = &CmTraceProvider::UnmapNamedPipeFromContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
        return v10;
      }
    }
    v20[0] = v21;
    v20[1] = v21;
    v21[0] = 0;
    v22[0] = a2;
    v13 = -1;
    do
      ++v13;
    while ( a2[v13] != 0 );
    v22[1] = v13;
    if ( !Csl::Path::Assign(
            (Csl::Path *)v20,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v22) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x610,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)0x8007000ELL,
        v18);
      if ( v20[0] != v21 )
        operator delete(v20[0], (const std::nothrow_t *)&std::nothrow);
      v23[0] = &CmTraceProvider::UnmapNamedPipeFromContainer::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
      return 2147942414LL;
    }
    v14 = *(_CMS_CLIENT_ID **)a1;
    v15 = (RTL_SRWLOCK *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 456LL);
    AcquireSRWLockShared(v15);
    if ( *((_DWORD *)v14 + 14) == 4 )
    {
      if ( v15 != nullptr )
        ReleaseSRWLockShared(v15);
      v17 = Container::Manager::Core::Details::ContainerObject::UnmapNamedPipe(
              *((Container::Manager::Core::Details::ContainerObject **)v14 + 5),
              (const Csl::Path *)v20);
      v16 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1BC,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
          (const char *)(unsigned int)v17,
          v18);
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x613,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)(unsigned int)v16,
          v19);
        if ( v20[0] != v21 )
          operator delete(v20[0], (const std::nothrow_t *)&std::nothrow);
        v23[0] = &CmTraceProvider::UnmapNamedPipeFromContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
        return (unsigned int)v16;
      }
    }
    else
    {
      v16 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x1B7,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
              (const char *)0x139F,
              v18);
      if ( v15 != nullptr )
        ReleaseSRWLockShared(v15);
      if ( v16 < 0 )
        goto LABEL_20;
    }
    wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23,
      0);
    if ( v20[0] != v21 )
      operator delete(v20[0], (const std::nothrow_t *)&std::nothrow);
    v23[0] = &CmTraceProvider::UnmapNamedPipeFromContainer::`vftable';
    wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
    wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
    result = 0;
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x61A,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      v11);
  }
  return result;
}

// ==================== 0x18001fe30: CmsRpcSrv_UnmapStorageFromContainer ====================
__int64 __fastcall CmsRpcSrv_UnmapStorageFromContainer(__int64 *a1, Container::Manager::Core::ResourceHandle *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdi
  RTL_SRWLOCK *v8; // rbx
  int v9; // edi
  Container::Manager::Core::Details::ContainerObject *v10; // rbx
  Container::Manager::Core::Details::ContainerStorage *v11; // rax
  int v12; // eax
  unsigned int v13; // [rsp+20h] [rbp-8h]
  int v14; // [rsp+20h] [rbp-8h]
  int v15; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( RtlAreAllAccessesGranted(*((_DWORD *)a1 + 4), 0x40u) == 0 )
  {
    v4 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x7A,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\RpcContextHandles.h",
           (const char *)5,
           v13);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA7C,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)(unsigned int)v4,
        v13);
      return v5;
    }
  }
  v7 = *a1;
  v8 = (RTL_SRWLOCK *)(*(_QWORD *)(v7 + 40) + 456LL);
  AcquireSRWLockShared(v8);
  if ( *(_DWORD *)(v7 + 56) == 4 )
  {
    if ( v8 != nullptr )
      ReleaseSRWLockShared(v8);
    v10 = *(Container::Manager::Core::Details::ContainerObject **)(v7 + 40);
    v11 = Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::ContainerStorage>(a2);
    if ( *((_DWORD *)v11 + 36) == 1 )
    {
      if ( *((_BYTE *)v11 + 184) == 0 )
        __int2c();
      v12 = Container::Manager::Core::Details::ContainerObject::UnmapVirtualDisk(
              v10,
              (Container::Manager::Core::Details::ContainerStorage *)((char *)v11 + 152));
      v9 = v12;
      if ( v12 >= 0 )
        return 0;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFC7,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\container.cpp",
        (const char *)(unsigned int)v12,
        v13);
    }
    else
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xFC4,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\container.cpp",
             (const char *)0x32,
             v13);
      if ( v9 >= 0 )
        return 0;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6E8,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
      (const char *)(unsigned int)v9,
      v15);
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA81,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      (const char *)(unsigned int)v9,
      v14);
    return (unsigned int)v9;
  }
  v9 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)0x6E3,
         (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
         (const char *)0x139F,
         v13);
  if ( v8 != nullptr )
    ReleaseSRWLockShared(v8);
  if ( v9 < 0 )
    goto LABEL_19;
  return 0;
}

// ==================== 0x18001ffe0: CmsRpcSrv_UnmapVirtualDiskFromContainer ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall CmsRpcSrv_UnmapVirtualDiskFromContainer(__int64 a1, const unsigned __int16 *a2, bool a3)
{
  unsigned int v5; // r14d
  _CMS_ACTIVITY_ID v6; // esi
  _CMS_CLIENT_ID v7; // edi
  const _GUID *v8; // rbx
  int v9; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  void *v13; // rdx
  int v14; // eax
  unsigned int v15; // ebx
  char *FileW; // rbx
  char *v17; // r9
  int LastError; // edi
  int FinalPathByHandle; // eax
  __int64 v20; // rax
  _CMS_CLIENT_ID *v21; // rdi
  RTL_SRWLOCK *v22; // rbx
  int v23; // eax
  DWORD dwCreationDisposition; // [rsp+20h] [rbp-1D8h]
  DWORD dwCreationDispositiona; // [rsp+20h] [rbp-1D8h]
  const unsigned __int16 *v26; // [rsp+40h] [rbp-1B8h] BYREF
  __int64 v27; // [rsp+48h] [rbp-1B0h]
  void *v28[2]; // [rsp+50h] [rbp-1A8h] BYREF
  _WORD v29[8]; // [rsp+60h] [rbp-198h] BYREF
  _QWORD v30[42]; // [rsp+70h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  v5 = *(_DWORD *)(*(_QWORD *)a1 + 8LL);
  v6 = *(_DWORD *)(*(_QWORD *)a1 + 4LL);
  v7 = **(_DWORD **)a1;
  v8 = *(const _GUID **)(*(_QWORD *)a1 + 40LL);
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v30,
    "UnmapVirtualDiskFromContainer",
    a3);
  v30[0] = &CmTraceProvider::UnmapVirtualDiskFromContainer::`vftable';
  try
  {
    CmTraceProvider::UnmapVirtualDiskFromContainer::StartActivity(
      (CmTraceProvider::UnmapVirtualDiskFromContainer *)v30,
      v8,
      v7,
      v6,
      v5,
      a2);
    if ( RtlAreAllAccessesGranted(*(_DWORD *)(a1 + 16), 0x40u) == 0 )
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x7A,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\RpcContextHandles.h",
             (const char *)5,
             dwCreationDisposition);
      v10 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6AB,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)(unsigned int)v9,
          dwCreationDisposition);
        v30[0] = &CmTraceProvider::UnmapVirtualDiskFromContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v30);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v30);
        return v10;
      }
    }
    v28[0] = v29;
    v28[1] = v29;
    v29[0] = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3246018875>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3246018875> *)&`wil::Feature<__WilFeatureTraits_Feature_3246018875>::GetImpl'::`2'::impl) )
    {
      v26 = nullptr;
      LOBYTE(v27) = 0;
      v14 = Container::Manager::Rpc::Impersonator::Impersonate((Container::Manager::Rpc::Impersonator *)&v26, v13);
      v15 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6B6,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)(unsigned int)v14,
          dwCreationDisposition);
        Container::Manager::Rpc::Impersonator::~Impersonator((Container::Manager::Rpc::Impersonator *)&v26);
        if ( v28[0] != v29 )
          operator delete(v28[0], (const std::nothrow_t *)&std::nothrow);
        v30[0] = &CmTraceProvider::UnmapVirtualDiskFromContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v30);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v30);
        return v15;
      }
      FileW = (char *)CreateFileW(a2, 0x20000u, 3u, nullptr, 3u, 0, nullptr);
      if ( ((unsigned __int64)(FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x6C0,
                      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
                      v17);
        if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(FileW);
        Container::Manager::Rpc::Impersonator::~Impersonator((Container::Manager::Rpc::Impersonator *)&v26);
        if ( v28[0] == v29 )
          goto LABEL_36;
        goto LABEL_35;
      }
      FinalPathByHandle = Csl::GetFinalPathByHandle(
                            FileW,
                            0,
                            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v28,
                            (Csl::Path *)v17);
      LastError = FinalPathByHandle;
      if ( FinalPathByHandle < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6C3,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)(unsigned int)FinalPathByHandle,
          dwCreationDisposition);
        CloseHandle(FileW);
        Container::Manager::Rpc::Impersonator::~Impersonator((Container::Manager::Rpc::Impersonator *)&v26);
        if ( v28[0] != v29 )
          goto LABEL_35;
        goto LABEL_36;
      }
      CloseHandle(FileW);
      Container::Manager::Rpc::Impersonator::~Impersonator((Container::Manager::Rpc::Impersonator *)&v26);
    }
    else
    {
      v26 = a2;
      v20 = -1;
      do
        ++v20;
      while ( a2[v20] != 0 );
      v27 = v20;
      if ( !Csl::Path::Assign(
              (Csl::Path *)v28,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v26) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6C7,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)0x8007000ELL,
          dwCreationDisposition);
        if ( v28[0] != v29 )
          operator delete(v28[0], (const std::nothrow_t *)&std::nothrow);
        v30[0] = &CmTraceProvider::UnmapVirtualDiskFromContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v30);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v30);
        return 2147942414LL;
      }
    }
    v21 = *(_CMS_CLIENT_ID **)a1;
    v22 = (RTL_SRWLOCK *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 456LL);
    AcquireSRWLockShared(v22);
    if ( *((_DWORD *)v21 + 14) == 4 )
    {
      if ( v22 != nullptr )
        ReleaseSRWLockShared(v22);
      v23 = Container::Manager::Core::Details::ContainerObject::UnmapVirtualDisk(
              *((Container::Manager::Core::Details::ContainerObject **)v21 + 5),
              (const Csl::Path *)v28);
      LastError = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1ED,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
          (const char *)(unsigned int)v23,
          dwCreationDisposition);
        goto LABEL_34;
      }
    }
    else
    {
      LastError = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x1E8,
                    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
                    (const char *)0x139F,
                    dwCreationDisposition);
      if ( v22 != nullptr )
        ReleaseSRWLockShared(v22);
      if ( LastError < 0 )
      {
LABEL_34:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6CB,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)(unsigned int)LastError,
          dwCreationDispositiona);
        if ( v28[0] != v29 )
LABEL_35:
          operator delete(v28[0], (const std::nothrow_t *)&std::nothrow);
LABEL_36:
        v30[0] = &CmTraceProvider::UnmapVirtualDiskFromContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v30);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v30);
        return (unsigned int)LastError;
      }
    }
    wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v30,
      0);
    if ( v28[0] != v29 )
      operator delete(v28[0], (const std::nothrow_t *)&std::nothrow);
    v30[0] = &CmTraceProvider::UnmapVirtualDiskFromContainer::`vftable';
    wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v30);
    wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v30);
    result = 0;
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x6D2,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      v11);
  }
  return result;
}

// ==================== 0x1800204e0: CmsRpcSrv_UpdateContainerGpuConfiguration ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_UpdateContainerGpuConfiguration(_DWORD **a1, __int64 a2, bool a3)
{
  unsigned int v5; // r14d
  _CMS_ACTIVITY_ID v6; // esi
  _CMS_CLIENT_ID v7; // edi
  const _GUID *v8; // rbx
  int v9; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  int updated; // eax
  unsigned int v14; // ebx
  unsigned int v15; // [rsp+20h] [rbp-1A8h]
  _QWORD v16[42]; // [rsp+40h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v5 = (*a1)[2];
  v6 = (*a1)[1];
  v7 = **a1;
  v8 = *((const _GUID **)*a1 + 5);
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v16,
    "UpdateContainerGpuConfiguration",
    a3);
  v16[0] = &CmTraceProvider::UpdateContainerGpuConfiguration::`vftable';
  try
  {
    CmTraceProvider::UpdateContainerGpuConfiguration::StartActivity(
      (CmTraceProvider::UpdateContainerGpuConfiguration *)v16,
      v8,
      v7,
      v6,
      v5,
      *(enum _CMS_GPU_MIRROR_TYPE *)a2,
      *(_DWORD *)(a2 + 4));
    if ( RtlAreAllAccessesGranted(*((_DWORD *)a1 + 4), 0x40u) != 0
      || (v9 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x7A,
                 (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\RpcContextHandles.h",
                 (const char *)5,
                 v15),
          v10 = v9,
          v9 >= 0) )
    {
      updated = Container::Manager::Core::Activity::UpdateGpuConfiguration(
                  (Container::Manager::Core::Activity *)*a1,
                  (const struct _CMS_GPU_CONFIGURATION *)a2);
      v14 = updated;
      if ( updated >= 0 )
      {
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v16,
          0);
        v16[0] = &CmTraceProvider::UpdateContainerGpuConfiguration::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v16);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v16);
        result = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7E9,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
          (const char *)(unsigned int)updated,
          v15);
        v16[0] = &CmTraceProvider::UpdateContainerGpuConfiguration::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v16);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v16);
        result = v14;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7E5,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
        (const char *)(unsigned int)v9,
        v15);
      v16[0] = &CmTraceProvider::UpdateContainerGpuConfiguration::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v16);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v16);
      result = v10;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x7F0,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\api.cpp",
      v11);
  }
  return result;
}

// ==================== 0x180021ea0: CmsRpcSrv_CollectContainerMemoryState ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_CollectContainerMemoryState(__int64 a1, void *a2)
{
  _CMS_CONTAINER_STATE CurrentExternalState; // esi
  _CMS_CLIENT_ID v5; // edi
  const _GUID *v6; // rbx
  bool v7; // r8
  int v8; // eax
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  int v12; // eax
  unsigned int v13; // ebx
  unsigned int v14[84]; // [rsp+20h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  CurrentExternalState = Container::Manager::Core::Details::ContainerObject::GetCurrentExternalState(*(Container::Manager::Core::Details::ContainerObject **)(*(_QWORD *)a1 + 8LL));
  v5 = **(_DWORD **)a1;
  v6 = *(const _GUID **)(*(_QWORD *)a1 + 8LL);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14,
    "CollectContainerMemoryState",
    v7);
  *(_QWORD *)v14 = &CmTraceProvider::CollectContainerMemoryState::`vftable';
  try
  {
    CmTraceProvider::CollectContainerMemoryState::StartActivity(
      (CmTraceProvider::CollectContainerMemoryState *)v14,
      v6,
      v5,
      CurrentExternalState);
    if ( RtlAreAllAccessesGranted(*(_DWORD *)(a1 + 16), 2u) != 0
      || (v8 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x3B,
                 (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\RpcContextHandles.h",
                 (const char *)5,
                 v14[0]),
          v9 = v8,
          v8 >= 0) )
    {
      v12 = Container::Manager::Core::Details::ContainerObject::CollectMemoryState(
              *(Container::Manager::Core::Details::ContainerObject **)(*(_QWORD *)a1 + 8LL),
              a2);
      v13 = v12;
      if ( v12 >= 0 )
      {
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14,
          0);
        *(_QWORD *)v14 = &CmTraceProvider::CollectContainerMemoryState::`vftable';
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14);
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14);
        result = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7A,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\diagapi.cpp",
          (const char *)(unsigned int)v12,
          v14[0]);
        *(_QWORD *)v14 = &CmTraceProvider::CollectContainerMemoryState::`vftable';
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14);
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14);
        result = v13;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x77,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\diagapi.cpp",
        (const char *)(unsigned int)v8,
        v14[0]);
      *(_QWORD *)v14 = &CmTraceProvider::CollectContainerMemoryState::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14);
      result = v9;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x81,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\diagapi.cpp",
      v10);
  }
  return result;
}

// ==================== 0x180022030: CmsRpcSrv_EnumerateContainers ====================
__int64 __fastcall CmsRpcSrv_EnumerateContainers(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  unsigned __int64 v6; // rdx
  struct utl::_TreeNode<Csl::Path> *i; // rbx
  const char *v8; // r9
  void *v9; // rdi
  signed __int64 v10; // r15
  void *v11; // rax
  void *v12; // rbx
  void *v13[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v14; // [rsp+30h] [rbp-48h]
  void *Src[2]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v16; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( a2 != nullptr )
  {
    if ( a3 != nullptr )
    {
      *a2 = 0;
      *a3 = 0;
      *(__m128i *)Src = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
      v16 = -1;
      AcquireSRWLockShared(&Container::Manager::Core::g_containersLock);
      *(__m128i *)v13 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
      v14 = -1;
      if ( qword_180222260 == 0 )
        goto LABEL_16;
      v6 = 8;
      if ( (unsigned __int64)qword_180222260 > 8 )
      {
        v6 = qword_180222260;
        if ( (unsigned __int64)qword_180222260 > 0x7FFFFFFFFFFFFFFLL )
          v6 = 0x7FFFFFFFFFFFFFFLL;
        if ( qword_180222260 > v6 )
          goto LABEL_11;
      }
      if ( utl::vector<_GUID,utl::allocator<_GUID>>::_SetCapacity(
             (utl::vector<_GUID, class utl::allocator<_GUID>> *)v13,
             v6) )
      {
LABEL_16:
        for ( i = qword_180222258;
              i != (struct utl::_TreeNode<Csl::Path> *)&Container::Manager::Core::g_containers;
              i = utl::_TreeNodeHeader<Csl::Path>::_Traverse(i, true) )
        {
          if ( !utl::vector<_GUID,utl::allocator<_GUID>>::push_back(
                  (utl::vector<_GUID, class utl::allocator<_GUID>> *)v13,
                  (const _GUID *)((char *)i + 24)) )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x545,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
              v8);
        }
        utl::vector<_GUID,utl::allocator<_GUID>>::operator=(
          (utl::vector<_GUID, class utl::allocator<_GUID>> *)Src,
          (struct utl::vector<_GUID, class utl::allocator<_GUID>> *)v13);
        if ( v13[0] != (void *)-1LL )
          operator delete(v13[0], (const std::nothrow_t *)&std::nothrow);
        ReleaseSRWLockShared(&Container::Manager::Core::g_containersLock);
        v9 = Src[0];
        v10 = ((char *)Src[1] - (char *)Src[0]) >> 4;
        v11 = MIDL_user_allocate(16 * v10);
        v12 = v11;
        if ( v11 != nullptr )
        {
          memcpy_0(v11, v9, 16 * v10);
          *a2 = v12;
          *a3 = v10;
          if ( v9 != (void *)-1LL )
            operator delete(v9, (const std::nothrow_t *)&std::nothrow);
          return 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x45,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\diagapi.cpp",
            (const char *)0x8007000ELL,
            (int)v13[0]);
          if ( v9 != (void *)-1LL )
            operator delete(v9, (const std::nothrow_t *)&std::nothrow);
          return 2147942414LL;
        }
      }
      else
      {
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x53E,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
          (const char *)0x8007000ELL,
          (int)v13[0]);
        if ( v13[0] != (void *)-1LL )
          operator delete(v13[0], (const std::nothrow_t *)&std::nothrow);
        ReleaseSRWLockShared(&Container::Manager::Core::g_containersLock);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x40,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\diagapi.cpp",
          (const char *)0x8007000ELL,
          (int)v13[0]);
        if ( _xmm_ffffffffffffffffffffffffffffffff != (struct utl::allocator<struct Container::Manager::Core::Details::RegistryValue> *const)-1LL )
          operator delete(_xmm_ffffffffffffffffffffffffffffffff, (const std::nothrow_t *)&std::nothrow);
        return 2147942414LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x31,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\diagapi.cpp",
        (const char *)0x80070057LL,
        (int)v13[0]);
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\diagapi.cpp",
      (const char *)0x80070057LL,
      (int)v13[0]);
    return 2147942487LL;
  }
}

// ==================== 0x1800222e0: CmsRpcSrv_GetContainerActivityInfos ====================
__int64 __fastcall CmsRpcSrv_GetContainerActivityInfos(ACCESS_MASK *a1, _QWORD *a2, _DWORD *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int ActivityInfos; // eax
  unsigned int v10; // ebx
  void *v11; // rdi
  unsigned __int64 v12; // rsi
  size_t v13; // r12
  void *v14; // rax
  void *v15; // rbx
  void *Src[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v17; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a2 = 0;
  *a3 = 0;
  if ( RtlAreAllAccessesGranted(a1[4], 1u) != 0
    || (v6 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x3B,
               (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\RpcContextHandles.h",
               (const char *)5,
               (unsigned int)Src[0]),
        v7 = v6,
        v6 >= 0) )
  {
    *(__m128i *)Src = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
    v17 = -1;
    ActivityInfos = Container::Manager::Core::Details::ContainerObject::GetActivityInfos(
                      *(Container::Manager::Core::Details::ContainerObject **)(*(_QWORD *)a1 + 8LL),
                      (utl::vector<struct _CMS_ACTIVITY_INFO, class utl::allocator<struct _CMS_ACTIVITY_INFO>> *)Src);
    v10 = ActivityInfos;
    if ( ActivityInfos >= 0 )
    {
      v11 = Src[0];
      v12 = 0xAAAAAAAAAAAAAAABuLL * (((char *)Src[1] - (char *)Src[0]) >> 2);
      v13 = 4 * (((char *)Src[1] - (char *)Src[0]) >> 2);
      v14 = MIDL_user_allocate(v13);
      v15 = v14;
      if ( v14 != nullptr )
      {
        memcpy_0(v14, v11, v13);
        *a2 = v15;
        *a3 = v12;
        if ( v11 != (void *)-1LL )
          operator delete(v11, (const std::nothrow_t *)&std::nothrow);
        return 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x147,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
          (const char *)0x8007000ELL,
          (int)Src[0]);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA4,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\diagapi.cpp",
          (const char *)0x8007000ELL,
          (int)Src[0]);
        if ( v11 != (void *)-1LL )
          operator delete(v11, (const std::nothrow_t *)&std::nothrow);
        return 2147942414LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9F,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\diagapi.cpp",
        (const char *)(unsigned int)ActivityInfos,
        (int)Src[0]);
      if ( Src[0] != (void *)-1LL )
        operator delete(Src[0], (const std::nothrow_t *)&std::nothrow);
      return v10;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9A,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\diagapi.cpp",
      (const char *)(unsigned int)v6,
      (int)Src[0]);
    return v7;
  }
}

// ==================== 0x1800237d0: CmsRpcSrv_ContainerSimulateUnresponsive ====================
__int64 __fastcall CmsRpcSrv_ContainerSimulateUnresponsive(Container::Manager::Core::ContainerHandle **this, int a2)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdi
  unsigned int v10; // edi
  unsigned int v11; // [rsp+20h] [rbp-8h]
  int v12; // [rsp+20h] [rbp-8h]
  int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( Container::Manager::Core::ContainerHandle::GetContainerType(*this) != 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x143,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
      (const char *)0x80070057LL,
      v11);
    return 2147942487LL;
  }
  v5 = Container::Manager::Service::ContainerRpcContextHandle::ValidateAccessAndPrivilegedClient(
         (Container::Manager::Service::ContainerRpcContextHandle *)this,
         8u);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14A,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
      (const char *)(unsigned int)v5,
      v11);
    return v6;
  }
  v7 = *((_QWORD *)*this + 1);
  v8 = *(_QWORD *)(v7 + 1368);
  v9 = *(_QWORD *)(v7 + 552);
  AcquireSRWLockExclusive((PSRWLOCK)v8);
  *(_DWORD *)(v8 + 8) = GetCurrentThreadId();
  if ( (*(_BYTE *)(v8 + 16) & 2) != 0 )
  {
    *(_DWORD *)(v9 + 56) = *(_DWORD *)(v9 + 56) & 0xFFFFFFF7 | (a2 != 0 ? 8 : 0);
    *(_DWORD *)(v8 + 8) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v8);
  }
  else
  {
    v10 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x234,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\heartbeatmonitor.cpp",
            (const char *)0x139F,
            v11);
    *(_DWORD *)(v8 + 8) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v8);
    if ( (v10 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B59,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\container.cpp",
        (const char *)v10,
        v12);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x14D,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
        (const char *)v10,
        v13);
      return v10;
    }
  }
  return 0;
}

// ==================== 0x180023930: CmsRpcSrv_CopyContainerTrace ====================
__int64 __fastcall CmsRpcSrv_CopyContainerTrace(Container::Manager::Core::Activity **a1, __int64 a2)
{
  Container::Manager::Rpc *v4; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  int v11[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+28h] [rbp-30h]
  void *v13[2]; // [rsp+30h] [rbp-28h] BYREF
  _WORD v14[12]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_ComputeSystemOperationLogging> *)&`wil::Feature<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::GetImpl'::`2'::impl) )
  {
    v6 = Container::Manager::Rpc::EnsureAdminOrSystem(v4);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v13[0] = v14;
      v13[1] = v14;
      v14[0] = 0;
      *(_QWORD *)v11 = a2;
      v8 = -1;
      do
        ++v8;
      while ( *(_WORD *)(a2 + 2 * v8) != 0 );
      v12 = v8;
      if ( Csl::Path::Assign(
             (Csl::Path *)v13,
             (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v11) )
      {
        v9 = Container::Manager::Core::Activity::CopyContainerTrace(*a1, (const Csl::Path *)v13);
        v10 = v9;
        if ( v9 >= 0 )
        {
          if ( v13[0] != v14 )
            operator delete(v13[0], (const std::nothrow_t *)&std::nothrow);
          return 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x302,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
            (const char *)(unsigned int)v9,
            v11[0]);
          if ( v13[0] != v14 )
            operator delete(v13[0], (const std::nothrow_t *)&std::nothrow);
          return v10;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2FF,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
          (const char *)0x8007000ELL,
          v11[0]);
        if ( v13[0] != v14 )
          operator delete(v13[0], (const std::nothrow_t *)&std::nothrow);
        return 2147942414LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2FC,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
        (const char *)(unsigned int)v6,
        v11[0]);
      return v7;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
      (const char *)0x80004001LL,
      v11[0]);
    return 2147500033LL;
  }
}

// ==================== 0x180023ac0: CmsRpcSrv_CopyLayerTrace ====================
__int64 __fastcall CmsRpcSrv_CopyLayerTrace(__int64 a1, _GUID *a2, __int64 a3)
{
  Container::Manager::Rpc *v5; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rax
  const Csl::Path *v10; // r8
  int v11; // eax
  unsigned int v12; // ebx
  _GUID v13; // [rsp+20h] [rbp-38h] BYREF
  _GUID v14; // [rsp+30h] [rbp-28h] BYREF
  _WORD v15[12]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_ComputeSystemOperationLogging> *)&`wil::Feature<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::GetImpl'::`2'::impl) )
  {
    v7 = Container::Manager::Rpc::EnsureAdminOrSystem(v5);
    v8 = v7;
    if ( v7 >= 0 )
    {
      *(_QWORD *)&v14.Data1 = v15;
      *(_QWORD *)v14.Data4 = v15;
      v15[0] = 0;
      *(_QWORD *)&v13.Data1 = a3;
      v9 = -1;
      do
        ++v9;
      while ( *(_WORD *)(a3 + 2 * v9) != 0 );
      *(_QWORD *)v13.Data4 = v9;
      if ( Csl::Path::Assign(
             (Csl::Path *)&v14,
             (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v13) )
      {
        v13 = *a2;
        v11 = Container::Manager::Core::CopyLayerTrace(&v13, &v14, v10);
        v12 = v11;
        if ( v11 == -2147019873 )
        {
          if ( *(_WORD **)&v14.Data1 != v15 )
            operator delete(*(void **)&v14.Data1, (const std::nothrow_t *)&std::nothrow);
          return 2147947423LL;
        }
        else if ( v11 >= 0 )
        {
          if ( *(_WORD **)&v14.Data1 != v15 )
            operator delete(*(void **)&v14.Data1, (const std::nothrow_t *)&std::nothrow);
          return 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x324,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
            (const char *)(unsigned int)v11,
            v13.Data1);
          if ( *(_WORD **)&v14.Data1 != v15 )
            operator delete(*(void **)&v14.Data1, (const std::nothrow_t *)&std::nothrow);
          return v12;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x320,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
          (const char *)0x8007000ELL,
          v13.Data1);
        if ( *(_WORD **)&v14.Data1 != v15 )
          operator delete(*(void **)&v14.Data1, (const std::nothrow_t *)&std::nothrow);
        return 2147942414LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x31D,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
        (const char *)(unsigned int)v7,
        v13.Data1);
      return v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x317,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
      (const char *)0x80004001LL,
      v13.Data1);
    return 2147500033LL;
  }
}

// ==================== 0x180023c80: CmsRpcSrv_CrashContainer ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_CrashContainer(__int64 a1, __int64 a2, bool a3)
{
  _CMS_CLIENT_ID v4; // edi
  const _GUID *v5; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  _CMS_CLIENT_ID *v10; // rdi
  RTL_SRWLOCK *v11; // rbx
  unsigned int v12; // edi
  __int64 v13; // rdi
  int v14; // eax
  RTL_SRWLOCK *v15; // rcx
  RTL_SRWLOCK *v16; // rcx
  PSRWLOCK SRWLock[2]; // [rsp+20h] [rbp-178h] BYREF
  _QWORD v18[42]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v4 = **(_DWORD **)a1;
  v5 = *(const _GUID **)(*(_QWORD *)a1 + 40LL);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v18,
    "CrashContainer",
    a3);
  v18[0] = &CmTraceProvider::CrashContainer::`vftable';
  try
  {
    CmTraceProvider::CrashContainer::StartActivity((CmTraceProvider::CrashContainer *)v18, v5, v4);
    if ( RtlAreAllAccessesGranted(*(_DWORD *)(a1 + 16), 0x10u) == 0 )
    {
      v6 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x7A,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\RpcContextHandles.h",
             (const char *)5,
             (unsigned int)SRWLock[0]);
      v7 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2C6,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
          (const char *)(unsigned int)v6,
          (int)SRWLock[0]);
        v18[0] = &CmTraceProvider::CrashContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v18);
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v18);
        return v7;
      }
    }
    v10 = *(_CMS_CLIENT_ID **)a1;
    v11 = (RTL_SRWLOCK *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 456LL);
    AcquireSRWLockShared(v11);
    if ( *((_DWORD *)v10 + 14) != 4 )
    {
      v12 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x29C,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
              (const char *)0x139F,
              (unsigned int)SRWLock[0]);
      if ( v11 != nullptr )
        ReleaseSRWLockShared(v11);
      if ( (v12 & 0x80000000) != 0 )
        goto LABEL_18;
      goto LABEL_21;
    }
    if ( v11 != nullptr )
      ReleaseSRWLockShared(v11);
    v13 = *((_QWORD *)v10 + 5);
    if ( *(_DWORD *)(v13 + 88) == 1 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)(v13 + 456));
      *(_DWORD *)(v13 + 464) = GetCurrentThreadId();
      SRWLock[0] = (PSRWLOCK)(v13 + 456);
      v14 = Container::Manager::Core::Details::ContainerObject::CrashContainerLocked(
              (Container::Manager::Core::Details::ContainerObject *)v13,
              (Csl::SrwLock::ReleaseOnScopeExit<0> *)SRWLock);
      v12 = v14;
      if ( v14 >= 0 )
      {
        v16 = SRWLock[0];
        if ( SRWLock[0] != nullptr )
        {
          LODWORD(SRWLock[0][1].Ptr) = 0;
          ReleaseSRWLockExclusive(v16);
        }
LABEL_21:
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v18,
          0);
        v18[0] = &CmTraceProvider::CrashContainer::`vftable';
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v18);
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v18);
        return 0;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x458,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\container.cpp",
        (const char *)(unsigned int)v14,
        (int)SRWLock[0]);
      v15 = SRWLock[0];
      if ( SRWLock[0] != nullptr )
      {
        LODWORD(SRWLock[0][1].Ptr) = 0;
        ReleaseSRWLockExclusive(v15);
      }
    }
    else
    {
      v12 = 0x80070032;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x450,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\container.cpp",
        (const char *)0x80070032LL,
        (int)SRWLock[0]);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A0,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
      (const char *)v12,
      (int)SRWLock[0]);
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
      (const char *)v12,
      (int)SRWLock[0]);
    v18[0] = &CmTraceProvider::CrashContainer::`vftable';
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v18);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v18);
    result = v12;
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2D0,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
      v8);
  }
  return result;
}

// ==================== 0x180023f50: CmsRpcSrv_EnableOrDisableDevelopmentMode ====================
__int64 __fastcall CmsRpcSrv_EnableOrDisableDevelopmentMode(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rax
  int LayerHandle; // eax
  unsigned int v6; // edi
  Container::Manager::Core::ResourceHandle *v7; // rbx
  Container::Manager::Core::Details::BindingStore **v8; // rax
  int v9; // eax
  __int64 v10; // rdx
  Container::Manager::Core::ResourceHandle *v12; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = a2;
  v12 = nullptr;
  LOBYTE(a2) = 1;
  LayerHandle = Container::Manager::Core::`anonymous namespace'::GetLayerHandle(v4, a2, &v12, 0);
  v6 = LayerHandle;
  if ( LayerHandle < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x697,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
      (const char *)(unsigned int)LayerHandle,
      (int)v12);
    v7 = v12;
LABEL_9:
    if ( v7 != nullptr )
    {
      Container::Manager::Core::ResourceHandle::~ResourceHandle(v7);
      operator delete(v7, (const std::nothrow_t *)0x1A8);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2AB,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
      (const char *)v6,
      (int)v12);
    return v6;
  }
  v7 = v12;
  v8 = (Container::Manager::Core::Details::BindingStore **)Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::Layer>(v12);
  if ( a3 != 0 )
  {
    v9 = Container::Manager::Core::Details::Layer::EnableDevelopmentMode(
           (Container::Manager::Core::Details::Layer *)v8,
           v8[40]);
    v6 = v9;
    if ( v9 < 0 )
    {
      v10 = 938;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
        (const char *)(unsigned int)v9,
        (int)v12);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x69D,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
        (const char *)v6,
        (int)v12);
      goto LABEL_9;
    }
  }
  else
  {
    v9 = Container::Manager::Core::Details::Layer::DisableDevelopmentMode((Container::Manager::Core::Details::Layer *)v8);
    v6 = v9;
    if ( v9 < 0 )
    {
      v10 = 942;
      goto LABEL_8;
    }
  }
  if ( v7 != nullptr )
  {
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v7);
    operator delete(v7, (const std::nothrow_t *)0x1A8);
  }
  return 0;
}

// ==================== 0x180024080: CmsRpcSrv_GetContainerDebugFlags ====================
__int64 __fastcall CmsRpcSrv_GetContainerDebugFlags(
        Container::Manager::Service::ContainerRpcContextHandle *a1,
        _DWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdi
  RTL_SRWLOCK *v8; // rbx
  int v9; // edi
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = Container::Manager::Service::ContainerRpcContextHandle::ValidateAccessAndPrivilegedClient(a1, 1u);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
    v8 = (RTL_SRWLOCK *)(v7 + 456);
    AcquireSRWLockShared((PSRWLOCK)(v7 + 456));
    v9 = *(_DWORD *)(v7 + 932);
    if ( v8 != nullptr )
      ReleaseSRWLockShared(v8);
    *a2 = v9;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x81,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
      (const char *)(unsigned int)v4,
      v10);
    return v5;
  }
}

// ==================== 0x180024120: CmsRpcSrv_GetContainerResponsiveness ====================
__int64 __fastcall CmsRpcSrv_GetContainerResponsiveness(
        Container::Manager::Service::ContainerRpcContextHandle *this,
        _DWORD *a2)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( Container::Manager::Core::ContainerHandle::GetContainerType(*(Container::Manager::Core::ContainerHandle **)this) == 1 )
  {
    v5 = Container::Manager::Service::ContainerRpcContextHandle::ValidateAccessAndPrivilegedClient(this, 2u);
    v6 = v5;
    if ( v5 >= 0 )
    {
      *a2 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 8LL) + 552LL) + 56LL) & 2) == 0;
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x170,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
        (const char *)(unsigned int)v5,
        v7);
      return v6;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x169,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
      (const char *)0x80070057LL,
      v7);
    return 2147942487LL;
  }
}

// ==================== 0x1800241d0: CmsRpcSrv_GetContainerState ====================
__int64 __fastcall CmsRpcSrv_GetContainerState(Container::Manager::Service::ContainerRpcContextHandle *a1, _DWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = Container::Manager::Service::ContainerRpcContextHandle::ValidateAccessAndPrivilegedClient(a1, 1u);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *a2 = Container::Manager::Core::Details::ContainerObject::GetCurrentExternalState(*(Container::Manager::Core::Details::ContainerObject **)(*(_QWORD *)a1 + 8LL));
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBB,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
      (const char *)(unsigned int)v4,
      v7);
    return v5;
  }
}

// ==================== 0x180024240: CmsRpcSrv_GetDebugLayerPath ====================
__int64 __fastcall CmsRpcSrv_GetDebugLayerPath(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  __int64 v6; // rax
  int LayerHandle; // eax
  int v9; // edi
  Container::Manager::Core::ResourceHandle *v10; // rbx
  Container::Manager::Core::Details::Layer *v11; // r13
  char v12; // si
  int ResourcePath; // eax
  __int64 v14; // rdi
  void *v15; // rax
  void *v16; // rbx
  Container::Manager::Core::ResourceHandle *v17; // [rsp+20h] [rbp-68h] BYREF
  void *v18; // [rsp+28h] [rbp-60h] BYREF
  char *v19; // [rsp+30h] [rbp-58h]
  _WORD v20[40]; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v6 = a2;
  if ( a3 == nullptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
      (const char *)0x80070057LL,
      (int)v17);
    return 2147942487LL;
  }
  if ( a4 == nullptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x33,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
      (const char *)0x80070057LL,
      (int)v17);
    return 2147942487LL;
  }
  *a3 = 0;
  *a4 = 0;
  v18 = v20;
  v19 = (char *)v20;
  v20[0] = 0;
  v17 = nullptr;
  LOBYTE(a2) = 1;
  LayerHandle = Container::Manager::Core::`anonymous namespace'::GetLayerHandle(v6, a2, &v17, 0);
  v9 = LayerHandle;
  if ( LayerHandle < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x67D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
      (const char *)(unsigned int)LayerHandle,
      (int)v17);
    v10 = v17;
    goto LABEL_16;
  }
  v10 = v17;
  v11 = Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::Layer>(v17);
  AcquireSRWLockShared((PSRWLOCK)v11 + 33);
  v12 = *((_BYTE *)v11 + 280) & 1;
  if ( v11 != (Container::Manager::Core::Details::Layer *)-264LL )
    ReleaseSRWLockShared((PSRWLOCK)v11 + 33);
  if ( v12 != 0 )
  {
    ResourcePath = Container::Manager::Core::Details::Layer::GetResourcePath(
                     v11,
                     (enum Container::Manager::Core::Details::LayerResource)1,
                     (Csl::Path *)&v18);
    v9 = ResourcePath;
    if ( ResourcePath < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x689,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
        (const char *)(unsigned int)ResourcePath,
        (int)v17);
LABEL_16:
      if ( v10 != nullptr )
      {
        Container::Manager::Core::ResourceHandle::~ResourceHandle(v10);
        operator delete(v10, (const std::nothrow_t *)0x1A8);
      }
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
        (const char *)(unsigned int)v9,
        (int)v17);
      if ( v18 != v20 )
        operator delete(v18, (const std::nothrow_t *)&std::nothrow);
      return (unsigned int)v9;
    }
    if ( v10 != nullptr )
    {
      Container::Manager::Core::ResourceHandle::~ResourceHandle(v10);
      operator delete(v10, (const std::nothrow_t *)0x1A8);
    }
  }
  else
  {
    v9 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x685,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
           (const char *)0x139F,
           (unsigned int)v17);
    if ( v10 != nullptr )
    {
      Container::Manager::Core::ResourceHandle::~ResourceHandle(v10);
      operator delete(v10, (const std::nothrow_t *)0x1A8);
    }
    if ( v9 < 0 )
      goto LABEL_18;
  }
  v14 = ((v19 - (_BYTE *)v18) >> 1) + 1;
  v15 = MIDL_user_allocate(2 * v14);
  v16 = v15;
  if ( v15 != nullptr )
  {
    _o_wcscpy_s(v15, v14, v18);
    *a3 = v16;
    *a4 = v14;
    if ( v18 != v20 )
      operator delete(v18, (const std::nothrow_t *)&std::nothrow);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x42,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
      (const char *)0x8007000ELL,
      (int)v17);
    if ( v18 != v20 )
      operator delete(v18, (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
}

// ==================== 0x180024500: CmsRpcSrv_GetGlobalDebugFlags ====================
__int64 __fastcall CmsRpcSrv_GetGlobalDebugFlags(__int64 a1, _DWORD *a2)
{
  AcquireSRWLockShared(&Container::Manager::Core::g_containersLock);
  *a2 = Container::Manager::Core::g_debugFlags;
  ReleaseSRWLockShared(&Container::Manager::Core::g_containersLock);
  return 0;
}

// ==================== 0x180024550: CmsRpcSrv_GetManualHostStateFlags ====================
__int64 __fastcall CmsRpcSrv_GetManualHostStateFlags(__int64 a1, _DWORD *a2)
{
  AcquireSRWLockShared(&Container::Manager::Core::g_containersLock);
  *a2 = Container::Manager::Core::g_manualHostStateFlags;
  ReleaseSRWLockShared(&Container::Manager::Core::g_containersLock);
  return 0;
}

// ==================== 0x1800245a0: CmsRpcSrv_GetSiloObjectRootPath ====================
__int64 __fastcall CmsRpcSrv_GetSiloObjectRootPath(
        Container::Manager::Service::ContainerRpcContextHandle *a1,
        void **a2)
{
  int v5; // eax
  unsigned int v6; // edi
  int SiloObjectRootPath; // eax
  unsigned int v8; // edi
  int v9; // eax
  unsigned int v10; // edi
  int v11[4]; // [rsp+20h] [rbp-38h] BYREF
  void *v12; // [rsp+30h] [rbp-28h] BYREF
  char *v13; // [rsp+38h] [rbp-20h]
  _WORD v14[12]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  void *v16; // [rsp+68h] [rbp+10h] BYREF

  if ( a2 != nullptr )
  {
    *a2 = nullptr;
    v5 = Container::Manager::Service::ContainerRpcContextHandle::ValidateAccessAndPrivilegedClient(a1, 1u);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v12 = v14;
      v13 = (char *)v14;
      v14[0] = 0;
      SiloObjectRootPath = Container::Manager::Core::Details::ContainerObject::GetSiloObjectRootPath(
                             *(Container::Manager::Core::Details::ContainerObject **)(*(_QWORD *)a1 + 8LL),
                             (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v12);
      v8 = SiloObjectRootPath;
      if ( SiloObjectRootPath >= 0 )
      {
        v16 = nullptr;
        *(_QWORD *)v11 = v12;
        *(_QWORD *)&v11[2] = (v13 - (_BYTE *)v12) >> 1;
        v9 = Container::Manager::Rpc::CreateMidlString(v11, &v16);
        v10 = v9;
        if ( v9 >= 0 )
        {
          *a2 = v16;
          if ( v12 != v14 )
            operator delete(v12, (const std::nothrow_t *)&std::nothrow);
          return 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1F0,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
            (const char *)(unsigned int)v9,
            v11[0]);
          if ( v16 != nullptr )
            MIDL_user_free(v16);
          if ( v12 != v14 )
            operator delete(v12, (const std::nothrow_t *)&std::nothrow);
          return v10;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1ED,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
          (const char *)(unsigned int)SiloObjectRootPath,
          v11[0]);
        if ( v12 != v14 )
          operator delete(v12, (const std::nothrow_t *)&std::nothrow);
        return v8;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E9,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
        (const char *)(unsigned int)v5,
        v11[0]);
      return v6;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1DD,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
      (const char *)0x80070057LL,
      v11[0]);
    return 2147942487LL;
  }
}

// ==================== 0x180024750: CmsRpcSrv_IsManualHotPatchModeEnabled ====================
__int64 __fastcall CmsRpcSrv_IsManualHotPatchModeEnabled(__int64 a1, _DWORD *a2)
{
  *a2 = Container::Manager::Core::g_systemConfigurationManager[26].Ptr != nullptr;
  return 0;
}

// ==================== 0x180024780: CmsRpcSrv_OpenContainerMemoryHostingProcess ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_OpenContainerMemoryHostingProcess(ACCESS_MASK *a1, DWORD a2, _QWORD *a3)
{
  const _GUID *v6; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  __int64 v11; // rbx
  unsigned int v12; // ebx
  int MemoryHostingProcessInfo; // eax
  void *v14; // rdx
  unsigned int v15; // ebx
  int v16; // eax
  unsigned int v17; // ebx
  char *v18; // rbx
  const char *v19; // r9
  unsigned int LastError; // edi
  DWORD dwProcessId; // [rsp+20h] [rbp-1A8h] BYREF
  __int64 v22; // [rsp+28h] [rbp-1A0h] BYREF
  char v23; // [rsp+30h] [rbp-198h]
  _QWORD v24[42]; // [rsp+40h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  *a3 = 0;
  v6 = *(const _GUID **)(*(_QWORD *)a1 + 8LL);
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24,
    "OpenContainerMemoryHostingProcess",
    (bool)a3);
  v24[0] = &CmTraceProvider::OpenContainerMemoryHostingProcess::`vftable';
  try
  {
    CmTraceProvider::OpenContainerMemoryHostingProcess::StartActivity(
      (CmTraceProvider::OpenContainerMemoryHostingProcess *)v24,
      v6,
      a2);
    if ( RtlAreAllAccessesGranted(a1[4], 2u) != 0
      || (v7 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x3B,
                 (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\RpcContextHandles.h",
                 (const char *)5,
                 dwProcessId),
          v8 = v7,
          v7 >= 0) )
    {
      v11 = *(_QWORD *)a1;
      if ( Container::Manager::Core::ContainerHandle::GetContainerType(*(Container::Manager::Core::ContainerHandle **)a1) == 1 )
      {
        dwProcessId = 0;
        MemoryHostingProcessInfo = Container::Manager::Core::Details::ContainerObject::TryGetMemoryHostingProcessInfo(
                                     *(Container::Manager::Core::Details::ContainerObject **)(v11 + 8),
                                     nullptr,
                                     &dwProcessId);
        v15 = MemoryHostingProcessInfo;
        if ( MemoryHostingProcessInfo >= 0 )
        {
          v22 = 0;
          v23 = 0;
          v16 = Container::Manager::Rpc::Impersonator::Impersonate((Container::Manager::Rpc::Impersonator *)&v22, v14);
          v17 = v16;
          if ( v16 >= 0 )
          {
            v18 = (char *)OpenProcess(a2, false, dwProcessId);
            if ( ((unsigned __int64)(v18 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
            {
              *a3 = v18;
              wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
                (wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24,
                0);
              Container::Manager::Rpc::Impersonator::~Impersonator((Container::Manager::Rpc::Impersonator *)&v22);
              v24[0] = &CmTraceProvider::OpenContainerMemoryHostingProcess::`vftable';
              wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
              wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
              result = 0;
            }
            else
            {
              LastError = wil::details::in1diag3::Return_GetLastError(
                            retaddr,
                            (void *)0x233,
                            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
                            v19);
              if ( (unsigned __int64)(v18 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                CloseHandle(v18);
              Container::Manager::Rpc::Impersonator::~Impersonator((Container::Manager::Rpc::Impersonator *)&v22);
              v24[0] = &CmTraceProvider::OpenContainerMemoryHostingProcess::`vftable';
              wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
              wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
              result = LastError;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x22B,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
              (const char *)(unsigned int)v16,
              dwProcessId);
            Container::Manager::Rpc::Impersonator::~Impersonator((Container::Manager::Rpc::Impersonator *)&v22);
            v24[0] = &CmTraceProvider::OpenContainerMemoryHostingProcess::`vftable';
            wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
            wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
            result = v17;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x226,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
            (const char *)(unsigned int)MemoryHostingProcessInfo,
            dwProcessId);
          v24[0] = &CmTraceProvider::OpenContainerMemoryHostingProcess::`vftable';
          wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
          wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
          result = v15;
        }
      }
      else
      {
        v12 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x21C,
                (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
                (const char *)0x32,
                dwProcessId);
        v24[0] = &CmTraceProvider::OpenContainerMemoryHostingProcess::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
        result = v12;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x215,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
        (const char *)(unsigned int)v7,
        dwProcessId);
      v24[0] = &CmTraceProvider::OpenContainerMemoryHostingProcess::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
      result = v8;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x23F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
      v9);
  }
  return result;
}

// ==================== 0x180024a40: CmsRpcSrv_PerformLargificationContainer ====================
__int64 __fastcall CmsRpcSrv_PerformLargificationContainer(Container::Manager::Service::ContainerRpcContextHandle *a1)
{
  int v2; // eax
  unsigned int v3; // edi
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = Container::Manager::Service::ContainerRpcContextHandle::ValidateAccessAndPrivilegedClient(a1, 8u);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = Container::Manager::Core::Details::ContainerObject::PerformLargification(*(Container::Manager::Core::Details::ContainerObject **)(*(_QWORD *)a1 + 8LL));
    v6 = v5;
    if ( v5 >= 0 )
    {
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x190,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
        (const char *)(unsigned int)v5,
        v7);
      return v6;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
      (const char *)(unsigned int)v2,
      v7);
    return v3;
  }
}

// ==================== 0x180024ac0: CmsRpcSrv_QueryInformationContainerStorage ====================
__int64 __fastcall CmsRpcSrv_QueryInformationContainerStorage(Container::Manager::Core::ResourceHandle *this, char *a2)
{
  const char *v4; // r9
  __int64 result; // rax
  Container::Manager::Core::Details::ContainerStorage *v6; // rax
  int Information; // eax
  unsigned int v8; // edi
  void *v9; // rdi
  int MidlString; // eax
  unsigned int v11; // edi
  int v12; // edx
  int v13; // eax
  unsigned int v14; // esi
  void *v15[2]; // [rsp+20h] [rbp-E8h] BYREF
  _QWORD v16[2]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C8h] BYREF
  void *v18[2]; // [rsp+48h] [rbp-C0h]
  __int128 v19; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+68h] [rbp-A0h]
  void *v21[2]; // [rsp+70h] [rbp-98h]
  __int128 v22; // [rsp+80h] [rbp-88h] BYREF
  __int64 v23; // [rsp+90h] [rbp-78h]
  __int128 v24; // [rsp+98h] [rbp-70h]
  __int128 v25; // [rsp+A8h] [rbp-60h]
  int v26; // [rsp+B8h] [rbp-50h]
  __int64 v27; // [rsp+C0h] [rbp-48h]
  __m128i v28; // [rsp+C8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  if ( a2 == nullptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x24F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
      (const char *)0x80070057LL,
      (int)v15[0]);
    result = 2147942487LL;
    goto LABEL_59;
  }
  memset_0(a2, 0, 0x48u);
  v17 = 0;
  *(_OWORD *)v18 = 0;
  v19 = 0;
  LOBYTE(v18[0]) = 0;
  v20 = 0;
  *(_OWORD *)v21 = 0;
  v22 = 0;
  LOBYTE(v21[0]) = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  LOBYTE(v24) = 0;
  v26 = 0;
  v27 = 0;
  v28 = (__m128i)Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  v6 = Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::ContainerStorage>(this);
  Information = Container::Manager::Core::Details::ContainerStorage::QueryInformation(
                  v6,
                  (Container::Manager::Core::ContainerStorageInformation *)&v17);
  v8 = Information;
  if ( Information < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x649,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
      (const char *)(unsigned int)Information,
      (int)v15[0]);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
      (const char *)v8,
      (int)v15[0]);
    if ( (_BYTE)v23 != 0 && v21[0] != &v22 )
      operator delete(v21[0], (const std::nothrow_t *)&std::nothrow);
    if ( (_BYTE)v20 != 0 && v18[0] != &v19 )
      operator delete(v18[0], (const std::nothrow_t *)&std::nothrow);
    result = v8;
    goto LABEL_59;
  }
  v9 = nullptr;
  v15[0] = nullptr;
  if ( (_BYTE)v20 != 0 )
  {
    v16[0] = v18[0];
    v16[1] = ((char *)v18[1] - (char *)v18[0]) >> 1;
    MidlString = Container::Manager::Rpc::CreateMidlString(v16, v15);
    v11 = MidlString;
    if ( MidlString < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x265,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
        (const char *)(unsigned int)MidlString,
        (int)v15[0]);
      if ( v15[0] != nullptr )
        MIDL_user_free(v15[0]);
      if ( (_BYTE)v23 != 0 && v21[0] != &v22 )
        operator delete(v21[0], (const std::nothrow_t *)&std::nothrow);
      if ( (_BYTE)v20 != 0 && v18[0] != &v19 )
        operator delete(v18[0], (const std::nothrow_t *)&std::nothrow);
      result = v11;
      goto LABEL_59;
    }
    v9 = v15[0];
  }
  v12 = v17;
  if ( (_DWORD)v17 != 1 )
  {
    if ( (_DWORD)v17 != 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x289,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
        (const char *)0x8000FFFFLL,
        (int)v15[0]);
      if ( v9 != nullptr )
        MIDL_user_free(v9);
      if ( (_BYTE)v23 != 0 && v21[0] != &v22 )
        operator delete(v21[0], (const std::nothrow_t *)&std::nothrow);
      if ( (_BYTE)v20 != 0 && v18[0] != &v19 )
        operator delete(v18[0], (const std::nothrow_t *)&std::nothrow);
      result = 2147549183LL;
      goto LABEL_59;
    }
    *(_OWORD *)(a2 + 40) = v25;
    *(_OWORD *)(a2 + 56) = v24;
    goto LABEL_48;
  }
  v15[0] = nullptr;
  v16[0] = v21[0];
  v16[1] = ((char *)v21[1] - (char *)v21[0]) >> 1;
  v13 = Container::Manager::Rpc::CreateMidlString(v16, v15);
  v14 = v13;
  if ( v13 >= 0 )
  {
    *((void **)a2 + 5) = v15[0];
    v12 = v17;
LABEL_48:
    *((_DWORD *)a2 + 1) = v12;
    *(_DWORD *)a2 = HIDWORD(v17);
    *((_QWORD *)a2 + 1) = v27;
    *((_QWORD *)a2 + 4) = v9;
    *((__m128i *)a2 + 1) = v28;
    if ( (_BYTE)v23 != 0 && v21[0] != &v22 )
      operator delete(v21[0], (const std::nothrow_t *)&std::nothrow);
    if ( (_BYTE)v20 != 0 && v18[0] != &v19 )
      operator delete(v18[0], (const std::nothrow_t *)&std::nothrow);
    result = 0;
    goto LABEL_59;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x273,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
    (const char *)(unsigned int)v13,
    (int)v15[0]);
  if ( v15[0] != nullptr )
    MIDL_user_free(v15[0]);
  if ( v9 != nullptr )
    MIDL_user_free(v9);
  if ( (_BYTE)v23 != 0 && v21[0] != &v22 )
    operator delete(v21[0], (const std::nothrow_t *)&std::nothrow);
  if ( (_BYTE)v20 != 0 && v18[0] != &v19 )
    operator delete(v18[0], (const std::nothrow_t *)&std::nothrow);
  result = v14;
LABEL_59:
  try
  {
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x299,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
      v4);
  }
  return result;
}

// ==================== 0x180024f50: CmsRpcSrv_SetContainerDebugFlags ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_SetContainerDebugFlags(
        Container::Manager::Service::ContainerRpcContextHandle *a1,
        unsigned int a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 result; // rax
  __int64 v8; // rsi
  unsigned int v9; // edi
  bool v10; // r8
  int v11; // [rsp+20h] [rbp-198h]
  _QWORD v12[42]; // [rsp+40h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v4 = Container::Manager::Service::ContainerRpcContextHandle::ValidateAccessAndPrivilegedClient(a1, 4u);
  try
  {
    v5 = v4;
    if ( v4 >= 0 )
    {
      v8 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
      AcquireSRWLockExclusive((PSRWLOCK)(v8 + 456));
      *(_DWORD *)(v8 + 464) = GetCurrentThreadId();
      v9 = *(_DWORD *)(v8 + 932);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<class CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v12,
        "SetDebugFlagsContainer",
        v10);
      v12[0] = &CmTraceProvider::SetDebugFlagsContainer::`vftable';
      CmTraceProvider::SetDebugFlagsContainer::StartActivity(
        (CmTraceProvider::SetDebugFlagsContainer *)v12,
        (const _GUID *)v8,
        v9,
        a2);
      if ( (a2 & 2) == 0 && *(_DWORD *)(v8 + 1160) != 0 )
        *(_DWORD *)(v8 + 1160) = 0;
      *(_DWORD *)(v8 + 932) = a2;
      Container::Manager::Core::Details::ContainerObject::UpdateDesiredStateAndQueueStateTransitions((Container::Manager::Core::Details::ContainerObject *)v8);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v12,
        0);
      v12[0] = &CmTraceProvider::SetDebugFlagsContainer::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v12);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v12);
      *(_DWORD *)(v8 + 464) = 0;
      ReleaseSRWLockExclusive((PSRWLOCK)(v8 + 456));
      result = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x64,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
        (const char *)(unsigned int)v4,
        v11);
      result = v5;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x6C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
      v6);
  }
  return result;
}

// ==================== 0x1800250b0: CmsRpcSrv_SetContainerDebugPausePolicy ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_SetContainerDebugPausePolicy(
        Container::Manager::Service::ContainerRpcContextHandle *this,
        __int64 a2,
        bool a3)
{
  unsigned __int8 v4; // r14
  unsigned __int64 v5; // rsi
  int v6; // r15d
  enum _CMS_PAUSE_REMEDIATION_ACTION v7; // r12d
  int v8; // r13d
  const _GUID *v9; // rbx
  int v10; // eax
  unsigned int v11; // ebx
  const char *v12; // r9
  __int64 v14; // rdi
  __int64 v15; // rdx
  int updated; // eax
  int v17; // esi
  __m128i v18; // xmm1
  enum _CMS_PAUSE_REMEDIATION_ACTION v19; // [rsp+20h] [rbp-1F8h]
  enum _CMS_PAUSE_REMEDIATION_ACTION v20; // [rsp+20h] [rbp-1F8h]
  __m128i v21; // [rsp+40h] [rbp-1D8h]
  _QWORD v22[42]; // [rsp+90h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  v21 = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  if ( a2 != 0 )
  {
    v21 = *(__m128i *)a2;
    v4 = 1;
    v5 = *(_QWORD *)(a2 + 16);
    v6 = *(_DWORD *)(a2 + 8);
    v7 = *(_DWORD *)(a2 + 4);
    v8 = *(_DWORD *)a2;
  }
  v9 = *(const _GUID **)(*(_QWORD *)this + 8LL);
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v22,
    "SetContainerDebugPausePolicy",
    a3);
  v22[0] = &CmTraceProvider::SetContainerDebugPausePolicy::`vftable';
  try
  {
    CmTraceProvider::SetContainerDebugPausePolicy::StartActivity(
      (CmTraceProvider::SetContainerDebugPausePolicy *)v22,
      v9,
      v4,
      v8,
      v7,
      v6,
      v5);
    v10 = Container::Manager::Service::ContainerRpcContextHandle::ValidateAccessAndPrivilegedClient(this, 4u);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C2,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
        (const char *)(unsigned int)v10,
        v19);
      v22[0] = &CmTraceProvider::SetContainerDebugPausePolicy::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v22);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v22);
      return v11;
    }
    v14 = *(_QWORD *)(*(_QWORD *)this + 8LL);
    AcquireSRWLockExclusive((PSRWLOCK)(v14 + 456));
    *(_DWORD *)(v14 + 464) = GetCurrentThreadId();
    if ( (*(_BYTE *)(v14 + 92) & 0x10) == 0 )
    {
      v15 = 6920;
      goto LABEL_14;
    }
    if ( *(_DWORD *)(v14 + 88) == 1 )
    {
      updated = Container::Manager::Core::Details::MemoryManager::UpdateDebugPausePolicy(
                  *(Container::Manager::Core::Details::MemoryManager **)(v14 + 1400),
                  *(Container::Manager::Core::Details::ContainerMemoryContext **)(v14 + 544));
      v17 = updated;
      if ( updated < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B10,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\container.cpp",
          (const char *)(unsigned int)updated,
          v19);
        *(_DWORD *)(v14 + 464) = 0;
        ReleaseSRWLockExclusive((PSRWLOCK)(v14 + 456));
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1C6,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
          (const char *)(unsigned int)v17,
          v20);
        v22[0] = &CmTraceProvider::SetContainerDebugPausePolicy::`vftable';
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v22);
        wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v22);
        return (unsigned int)v17;
      }
      v18 = v21;
    }
    else
    {
      v18 = v21;
      if ( v4 == 0 )
        goto LABEL_19;
      if ( v21.m128i_i32[2] != 0 )
      {
        v15 = 6933;
LABEL_14:
        v17 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)v15,
                (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\container.cpp",
                (const char *)0x32,
                v19);
        *(_DWORD *)(v14 + 464) = 0;
        ReleaseSRWLockExclusive((PSRWLOCK)(v14 + 456));
        if ( v17 < 0 )
          goto LABEL_15;
        goto LABEL_22;
      }
    }
    if ( v4 != 0 )
    {
      *(_BYTE *)(v14 + 1216) = 1;
      *(_DWORD *)(v14 + 1212) = _mm_cvtsi128_si32(v18);
LABEL_21:
      *(_DWORD *)(v14 + 464) = 0;
      ReleaseSRWLockExclusive((PSRWLOCK)(v14 + 456));
LABEL_22:
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v22,
        0);
      v22[0] = &CmTraceProvider::SetContainerDebugPausePolicy::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v22);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v22);
      return 0;
    }
LABEL_19:
    if ( *(_BYTE *)(v14 + 1216) != 0 )
      *(_BYTE *)(v14 + 1216) = 0;
    goto LABEL_21;
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1CD,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
      v12);
  }
}

// ==================== 0x1800253f0: CmsRpcSrv_SetContainerManualStateFlags ====================
__int64 __fastcall CmsRpcSrv_SetContainerManualStateFlags(
        Container::Manager::Service::ContainerRpcContextHandle *a1,
        enum _CMS_CONTAINER_MANUAL_STATE_FLAGS a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rdx
  int v10; // edi
  unsigned int v11; // [rsp+20h] [rbp-28h]
  int v12; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v14; // [rsp+50h] [rbp+8h] BYREF
  enum _CMS_CONTAINER_MANUAL_STATE_FLAGS v15; // [rsp+60h] [rbp+18h] BYREF

  v4 = Container::Manager::Service::ContainerRpcContextHandle::ValidateAccessAndPrivilegedClient(a1, 4u);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9E,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
      (const char *)(unsigned int)v4,
      v11);
    return v5;
  }
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  v15 = a2;
  AcquireSRWLockExclusive((PSRWLOCK)(v7 + 456));
  *(_DWORD *)(v7 + 464) = GetCurrentThreadId();
  v14 = *(_DWORD *)(v7 + 1160);
  CmTraceProvider::SetContainerManualStateFlags<_GUID const &,enum _CMS_CONTAINER_MANUAL_STATE_FLAGS &,unsigned long>(
    (const _GUID *)v7,
    &v15,
    &v14);
  if ( (*(_BYTE *)(v7 + 932) & 2) == 0 )
  {
    v8 = 6866;
LABEL_18:
    v10 = -2147024846;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\container.cpp",
      (const char *)0x80070032LL,
      v11);
    *(_DWORD *)(v7 + 464) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)(v7 + 456));
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA1,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
      (const char *)(unsigned int)v10,
      v12);
    return (unsigned int)v10;
  }
  if ( (a2 & 1) != 0 && (*(_BYTE *)(v7 + 92) & 0x10) == 0 )
  {
    v9 = 6872;
    goto LABEL_13;
  }
  if ( (a2 & 0xFFFFFFFE) != 0 && (*(_BYTE *)(v7 + 92) & 0x20) == 0 )
  {
    v9 = 6879;
    goto LABEL_13;
  }
  if ( (a2 & 0xFFFFFFFE) != 0 && (a2 & 1) != 0 )
  {
    v9 = 6892;
LABEL_13:
    v10 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)v9,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\container.cpp",
            (const char *)0x32,
            v11);
    *(_DWORD *)(v7 + 464) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)(v7 + 456));
    if ( v10 < 0 )
      goto LABEL_19;
    return 0;
  }
  if ( (a2 & 0x1E) != 0 && (((a2 & 0x1E) - 1) & a2 & 0x1E) != 0 )
  {
    v8 = 6898;
    goto LABEL_18;
  }
  *(_DWORD *)(v7 + 1160) = a2;
  Container::Manager::Core::Details::ContainerObject::UpdateDesiredStateAndQueueStateTransitions((Container::Manager::Core::Details::ContainerObject *)v7);
  *(_DWORD *)(v7 + 464) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)(v7 + 456));
  return 0;
}

// ==================== 0x1800255b0: CmsRpcSrv_SetCustomHeartbeatSettings ====================
__int64 __fastcall CmsRpcSrv_SetCustomHeartbeatSettings(__int64 a1, int a2, int a3, int a4)
{
  PSRWLOCK v7; // rbx
  unsigned int v8; // edi
  unsigned int v10; // [rsp+20h] [rbp-8h]
  int v11; // [rsp+20h] [rbp-8h]
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v7 = Container::Manager::Core::g_heartbeatMonitor;
  AcquireSRWLockExclusive(Container::Manager::Core::g_heartbeatMonitor);
  LODWORD(v7[1].Ptr) = GetCurrentThreadId();
  if ( ((__int64)v7[2].Ptr & 2) != 0 )
  {
    HIDWORD(v7[2].Ptr) = a2;
    LODWORD(v7[3].Ptr) = a3;
    HIDWORD(v7[3].Ptr) = a4;
    LODWORD(v7[1].Ptr) = 0;
    ReleaseSRWLockExclusive(v7);
  }
  else
  {
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x20D,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\heartbeatmonitor.cpp",
           (const char *)0x139F,
           v10);
    LODWORD(v7[1].Ptr) = 0;
    ReleaseSRWLockExclusive(v7);
    if ( (v8 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x39F,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
        (const char *)v8,
        v11);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x127,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
        (const char *)v8,
        v12);
      return v8;
    }
  }
  return 0;
}

// ==================== 0x1800256b0: CmsRpcSrv_SetGlobalDebugFlags ====================
__int64 __fastcall CmsRpcSrv_SetGlobalDebugFlags(__int64 a1, enum _CMS_GLOBAL_DEBUG_FLAGS a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = Container::Manager::Core::SetGlobalDebugFlags((Container::Manager::Core *)(unsigned int)a2, a2);
  v3 = v2;
  if ( v2 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD2,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
    (const char *)(unsigned int)v2,
    v5);
  return v3;
}

// ==================== 0x1800256f0: CmsRpcSrv_SetManualHostStateFlags ====================
__int64 __fastcall CmsRpcSrv_SetManualHostStateFlags(__int64 a1, enum _CMS_MANUAL_HOST_STATE_FLAGS a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = Container::Manager::Core::SetManualHostStateFlags((Container::Manager::Core *)(unsigned int)a2, a2);
  v3 = v2;
  if ( v2 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xFA,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\internalapi.cpp",
    (const char *)(unsigned int)v2,
    v5);
  return v3;
}

// ==================== 0x18002b790: CmsRpcSrv_ActivateTransaction ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_ActivateTransaction(_GUID *a1, __int64 a2, bool a3)
{
  _CMS_CLIENT_ID Data1; // ebx
  Container::Manager::Core::ServicingTransactionHandle *v5; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  int v10[84]; // [rsp+20h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  Data1 = a1[1].Data1;
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v10,
    "CmsServicingActivateTransaction",
    a3);
  *(_QWORD *)v10 = &CmTraceProvider::CmsServicingActivateTransaction::`vftable';
  try
  {
    CmTraceProvider::CmsServicingActivateTransaction::StartActivity(
      (CmTraceProvider::CmsServicingActivateTransaction *)v10,
      a1,
      Data1);
    v6 = Container::Manager::Core::ActivateServicingTransaction((Container::Manager::Core *)a1, v5);
    v7 = v6;
    if ( v6 >= 0 )
    {
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v10,
        0);
      *(_QWORD *)v10 = &CmTraceProvider::CmsServicingActivateTransaction::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v10);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v10);
      result = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17D,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
        (const char *)(unsigned int)v6,
        v10[0]);
      *(_QWORD *)v10 = &CmTraceProvider::CmsServicingActivateTransaction::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v10);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v10);
      result = v7;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x184,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
      v8);
  }
  return result;
}

// ==================== 0x18002b890: CmsRpcSrv_AdjustLayer ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_AdjustLayer(Container::Manager::Core::ResourceHandle *this, __int64 a2)
{
  const _GUID *Id; // rbx
  bool v5; // r8
  Container::Manager::Rpc *v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  __int64 v11; // rax
  unsigned int v12; // ebx
  __int64 v13; // r9
  __int64 v14; // rdx
  Container::Manager::Core::Details::Layer *v15; // rax
  int v16; // eax
  void *v17[2]; // [rsp+20h] [rbp-1D8h] BYREF
  __int128 v18; // [rsp+30h] [rbp-1C8h] BYREF
  __int64 v19; // [rsp+40h] [rbp-1B8h]
  void *v20[2]; // [rsp+48h] [rbp-1B0h] BYREF
  _WORD v21[8]; // [rsp+58h] [rbp-1A0h] BYREF
  _QWORD v22[3]; // [rsp+68h] [rbp-190h] BYREF
  _QWORD v23[42]; // [rsp+80h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  Id = Container::Manager::Core::ResourceHandle::GetId(this);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23,
    "CmsServicingAdjustLayer",
    v5);
  v23[0] = &CmTraceProvider::CmsServicingAdjustLayer::`vftable';
  try
  {
    CmTraceProvider::CmsServicingAdjustLayer::StartActivity((CmTraceProvider::CmsServicingAdjustLayer *)v23, Id);
    v7 = Container::Manager::Rpc::EnsureAdminOrSystem(v6);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC4,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
        (const char *)(unsigned int)v7,
        (int)v17[0]);
      v23[0] = &CmTraceProvider::CmsServicingAdjustLayer::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
      return v8;
    }
    v20[0] = v21;
    v20[1] = v21;
    v21[0] = 0;
    v22[0] = a2;
    v11 = -1;
    do
      ++v11;
    while ( *(_WORD *)(a2 + 2 * v11) != 0 );
    v22[1] = v11;
    if ( !Csl::Path::Assign(
            (Csl::Path *)v20,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v22) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC7,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
        (const char *)0x8007000ELL,
        (int)v17[0]);
      if ( v20[0] != v21 )
        operator delete(v20[0], (const std::nothrow_t *)&std::nothrow);
      v23[0] = &CmTraceProvider::CmsServicingAdjustLayer::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
      return 2147942414LL;
    }
    *(_OWORD *)v17 = 0;
    v18 = 0;
    v19 = 0;
    if ( *(_QWORD *)(Container::Manager::Core::g_policyManager + 360LL) != *(_QWORD *)(Container::Manager::Core::g_policyManager
                                                                                     + 352LL) )
    {
      v18 = 0u;
      v17[0] = &v18;
      v17[1] = &v18;
      LOBYTE(v19) = 1;
      if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
              (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v17,
              *(const unsigned __int16 **)(Container::Manager::Core::g_policyManager + 352LL),
              (__int64)(*(_QWORD *)(Container::Manager::Core::g_policyManager + 360LL)
                      - *(_QWORD *)(Container::Manager::Core::g_policyManager + 352LL)) >> 1) )
      {
        v12 = 0x8007000E;
        v13 = 2147942414LL;
        v14 = 1860;
        goto LABEL_15;
      }
    }
    v15 = Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::Layer>(this);
    v16 = Container::Manager::Core::Details::Layer::Adjust(
            v15,
            (const Csl::Path *)v20,
            (const utl::optional<Csl::Path> *)v17);
    v12 = v16;
    if ( v16 < 0 )
    {
      v13 = (unsigned int)v16;
      v14 = 1867;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
        (const char *)v13,
        (int)v17[0]);
      if ( (_BYTE)v19 != 0 && v17[0] != &v18 )
        operator delete(v17[0], (const std::nothrow_t *)&std::nothrow);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCB,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
        (const char *)v12,
        (int)v17[0]);
      if ( v20[0] != v21 )
        operator delete(v20[0], (const std::nothrow_t *)&std::nothrow);
      v23[0] = &CmTraceProvider::CmsServicingAdjustLayer::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
      return v12;
    }
    if ( (_BYTE)v19 != 0 && v17[0] != &v18 )
      operator delete(v17[0], (const std::nothrow_t *)&std::nothrow);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23,
      0);
    if ( v20[0] != v21 )
      operator delete(v20[0], (const std::nothrow_t *)&std::nothrow);
    v23[0] = &CmTraceProvider::CmsServicingAdjustLayer::`vftable';
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
    result = 0;
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xD2,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
      v9);
  }
  return result;
}

// ==================== 0x18002bbf0: CmsRpcSrv_AdjustMappedStorage ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_AdjustMappedStorage(
        __int64 *a1,
        Container::Manager::Core::ResourceHandle *a2,
        const unsigned __int16 *a3)
{
  const _GUID *Id; // rbx
  bool v7; // r8
  Container::Manager::Rpc *v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  __int64 v13; // rdi
  RTL_SRWLOCK *v14; // rbx
  int v15; // edi
  int v16; // eax
  unsigned int v17[84]; // [rsp+20h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  Id = Container::Manager::Core::ResourceHandle::GetId(a2);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v17,
    "CmsServicingAdjustMappedStorage",
    v7);
  *(_QWORD *)v17 = &CmTraceProvider::CmsServicingAdjustMappedStorage::`vftable';
  try
  {
    CmTraceProvider::CmsServicingAdjustMappedStorage::StartActivity(
      (CmTraceProvider::CmsServicingAdjustMappedStorage *)v17,
      Id);
    v9 = Container::Manager::Rpc::EnsureAdminOrSystem(v8);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x209,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
        (const char *)(unsigned int)v9,
        v17[0]);
      *(_QWORD *)v17 = &CmTraceProvider::CmsServicingAdjustMappedStorage::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v17);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v17);
      return v10;
    }
    v13 = *a1;
    v14 = (RTL_SRWLOCK *)(*(_QWORD *)(v13 + 40) + 456LL);
    AcquireSRWLockShared(v14);
    if ( *(_DWORD *)(v13 + 56) == 4 )
    {
      if ( v14 != nullptr )
        ReleaseSRWLockShared(v14);
      v16 = Container::Manager::Core::Details::ContainerObject::AdjustMappedStorage(
              *(Container::Manager::Core::Details::ContainerObject **)(v13 + 40),
              a2,
              a3);
      v15 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x737,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
          (const char *)(unsigned int)v16,
          v17[0]);
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x20E,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
          (const char *)(unsigned int)v15,
          v17[0]);
        *(_QWORD *)v17 = &CmTraceProvider::CmsServicingAdjustMappedStorage::`vftable';
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v17);
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v17);
        return (unsigned int)v15;
      }
    }
    else
    {
      v15 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x732,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
              (const char *)0x139F,
              v17[0]);
      if ( v14 != nullptr )
        ReleaseSRWLockShared(v14);
      if ( v15 < 0 )
        goto LABEL_13;
    }
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v17,
      0);
    *(_QWORD *)v17 = &CmTraceProvider::CmsServicingAdjustMappedStorage::`vftable';
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v17);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v17);
    result = 0;
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x215,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
      v11);
  }
  return result;
}

// ==================== 0x18002bdd0: CmsRpcSrv_CloseLayer ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_CloseLayer(Container::Manager::Core::ResourceHandle **a1)
{
  const char *v2; // r9
  __int64 result; // rax
  Container::Manager::Core::ResourceHandle *v4; // rsi
  const _GUID *Id; // rbx
  bool v6; // r8
  int v7[84]; // [rsp+20h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  try
  {
    if ( a1 != nullptr )
    {
      v4 = *a1;
      Id = Container::Manager::Core::ResourceHandle::GetId(*a1);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v7,
        "CmsServicingCloseLayer",
        v6);
      *(_QWORD *)v7 = &CmTraceProvider::CmsServicingCloseLayer::`vftable';
      CmTraceProvider::CmsServicingCloseLayer::StartActivity((CmTraceProvider::CmsServicingCloseLayer *)v7, Id);
      if ( v4 != nullptr )
      {
        Container::Manager::Core::ResourceHandle::~ResourceHandle(v4);
        operator delete(v4, (const std::nothrow_t *)0x1A8);
      }
      *a1 = nullptr;
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v7,
        0);
      *(_QWORD *)v7 = &CmTraceProvider::CmsServicingCloseLayer::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v7);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v7);
      result = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFC,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
        (const char *)0x80070057LL,
        v7[0]);
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x10E,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
      v2);
  }
  return result;
}

// ==================== 0x18002bee0: CmsRpcSrv_CloseTransaction ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_CloseTransaction(_GUID **a1, __int64 a2, bool a3)
{
  const char *v4; // r9
  __int64 result; // rax
  _GUID *v6; // rdi
  _CMS_CLIENT_ID Data1; // ebx
  int v8[84]; // [rsp+20h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  try
  {
    if ( a1 != nullptr )
    {
      v6 = *a1;
      Data1 = (*a1)[1].Data1;
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v8,
        "CmsServicingCloseTransaction",
        a3);
      *(_QWORD *)v8 = &CmTraceProvider::CmsServicingCloseTransaction::`vftable';
      CmTraceProvider::CmsServicingCloseTransaction::StartActivity(
        (CmTraceProvider::CmsServicingCloseTransaction *)v8,
        v6,
        Data1);
      Container::Manager::Core::ServicingTransactionHandle::~ServicingTransactionHandle((Container::Manager::Core::ServicingTransactionHandle *)v6);
      operator delete(v6, (const std::nothrow_t *)0x40);
      *a1 = nullptr;
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v8,
        0);
      *(_QWORD *)v8 = &CmTraceProvider::CmsServicingCloseTransaction::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v8);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v8);
      result = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x14B,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
        (const char *)0x80070057LL,
        v8[0]);
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x165,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
      v4);
  }
  return result;
}

// ==================== 0x18002bfe0: CmsRpcSrv_CommitTransaction ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_CommitTransaction(_GUID *a1, __int64 a2, bool a3)
{
  _CMS_CLIENT_ID Data1; // ebx
  unsigned int v5; // edi
  Container::Manager::Core::Details::ResourceOperation **v6; // rbx
  _QWORD *v7; // rbx
  utl::_RefCountBase *v8; // rcx
  const char *v9; // r9
  __int64 result; // rax
  utl::_RefCountBase *v11; // rcx
  void *v12[2]; // [rsp+20h] [rbp-188h] BYREF
  int v13; // [rsp+30h] [rbp-178h]
  _QWORD v14[42]; // [rsp+40h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  Data1 = a1[1].Data1;
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14,
    "CmsServicingCommitTransaction",
    a3);
  v14[0] = &CmTraceProvider::CmsServicingCommitTransaction::`vftable';
  try
  {
    CmTraceProvider::CmsServicingCommitTransaction::StartActivity(
      (CmTraceProvider::CmsServicingCommitTransaction *)v14,
      a1,
      Data1);
    *(__m128i *)v12 = 0;
    v13 = 0;
    v5 = Container::Manager::Core::Details::ServicingOrchestrator::CommitServicingTransactionInternal(
           *(Container::Manager::Core::Details::ServicingOrchestrator **)a1[2].Data4,
           *(Container::Manager::Core::Details::ServicingTransaction **)a1[1].Data4,
           (struct Csl::List<class utl::shared_ptr<Container::Manager::Core::Details::ResourceOperation>> *)v12);
    v6 = (Container::Manager::Core::Details::ResourceOperation **)v12[0];
    if ( (v5 & 0x80000000) == 0 )
    {
      v12[0] = nullptr;
      if ( v6 != nullptr )
      {
        wistd::unique_ptr<Csl::ListEntry<utl::shared_ptr<Container::Manager::Core::Details::ResourceOperation>>,wistd::default_delete<Csl::ListEntry<utl::shared_ptr<Container::Manager::Core::Details::ResourceOperation>>>>::~unique_ptr<Csl::ListEntry<utl::shared_ptr<Container::Manager::Core::Details::ResourceOperation>>,wistd::default_delete<Csl::ListEntry<utl::shared_ptr<Container::Manager::Core::Details::ResourceOperation>>>>((wistd::unique_ptr<class Csl::ListEntry<class utl::shared_ptr<Container::Manager::Core::Details::ResourceOperation>>, struct wistd::default_delete<class Csl::ListEntry<class utl::shared_ptr<Container::Manager::Core::Details::ResourceOperation>>>> *)(v6 + 4));
        v11 = v6[1];
        if ( v11 != nullptr )
          utl::_RefCountBase::_DecStrong(v11);
        operator delete(v6, (const std::nothrow_t *)0x28);
      }
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14,
        0);
      v14[0] = &CmTraceProvider::CmsServicingCommitTransaction::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14);
      result = 0;
    }
    else
    {
      while ( v6 != nullptr )
      {
        Container::Manager::Core::Details::ResourceOperation::CompleteOperation(*v6, -2147024593);
        v6 = (Container::Manager::Core::Details::ResourceOperation **)v6[4];
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE03,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
        (const char *)v5,
        (int)v12[0]);
      v7 = v12[0];
      v12[0] = nullptr;
      if ( v7 != nullptr )
      {
        wistd::unique_ptr<Csl::ListEntry<utl::shared_ptr<Container::Manager::Core::Details::ResourceOperation>>,wistd::default_delete<Csl::ListEntry<utl::shared_ptr<Container::Manager::Core::Details::ResourceOperation>>>>::~unique_ptr<Csl::ListEntry<utl::shared_ptr<Container::Manager::Core::Details::ResourceOperation>>,wistd::default_delete<Csl::ListEntry<utl::shared_ptr<Container::Manager::Core::Details::ResourceOperation>>>>((wistd::unique_ptr<class Csl::ListEntry<class utl::shared_ptr<Container::Manager::Core::Details::ResourceOperation>>, struct wistd::default_delete<class Csl::ListEntry<class utl::shared_ptr<Container::Manager::Core::Details::ResourceOperation>>>> *)(v7 + 4));
        v8 = (utl::_RefCountBase *)v7[1];
        if ( v8 != nullptr )
          utl::_RefCountBase::_DecStrong(v8);
        operator delete(v7, (const std::nothrow_t *)0x28);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10B5,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
        (const char *)v5,
        (int)v12[0]);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x19B,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
        (const char *)v5,
        (int)v12[0]);
      v14[0] = &CmTraceProvider::CmsServicingCommitTransaction::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14);
      result = v5;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1A2,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
      v9);
  }
  return result;
}

// ==================== 0x18002c1b0: CmsRpcSrv_CreateLayer ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_CreateLayer(
        __int64 a1,
        _CMS_CLIENT_ID a2,
        _CMS_CLIENT_ID a3,
        _GUID *a4,
        void **a5,
        Container::Manager::Core::ResourceHandle **a6)
{
  Container::Manager::Rpc *v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  const char *v12; // r9
  __int64 result; // rax
  int PersistedLayer; // eax
  unsigned int v15; // edi
  Container::Manager::Core::ResourceHandle *v16; // rbx
  int v17; // eax
  Container::Manager::Core::ResourceHandle *v18; // rbx
  Container::Manager::Core::ResourceHandle *v19; // rbx
  Container::Manager::Core::ResourceHandle *v20; // [rsp+20h] [rbp-1D8h] BYREF
  void *v21; // [rsp+28h] [rbp-1D0h] BYREF
  void *v22; // [rsp+30h] [rbp-1C8h] BYREF
  char *v23; // [rsp+38h] [rbp-1C0h]
  _WORD v24[8]; // [rsp+40h] [rbp-1B8h] BYREF
  _QWORD v25[2]; // [rsp+50h] [rbp-1A8h] BYREF
  _QWORD v26[42]; // [rsp+60h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v26,
    "CmsServicingCreateLayer",
    a3);
  v26[0] = &CmTraceProvider::CmsServicingCreateLayer::`vftable';
  try
  {
    CmTraceProvider::CmsServicingCreateLayer::StartActivity((CmTraceProvider::CmsServicingCreateLayer *)v26, a2);
    *a4 = Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
    *a5 = nullptr;
    *a6 = nullptr;
    v10 = Container::Manager::Rpc::EnsureAdminOrSystem(v9);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6E,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
        (const char *)(unsigned int)v10,
        (int)v20);
      v26[0] = &CmTraceProvider::CmsServicingCreateLayer::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v26);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v26);
      return v11;
    }
    v22 = v24;
    v23 = (char *)v24;
    v24[0] = 0;
    PersistedLayer = Container::Manager::Core::CreatePersistedLayer(
                       a2,
                       a3,
                       (const struct _CMS_LAYER_PROPERTIES *)&v22,
                       (Csl::Path *)&v20,
                       nullptr);
    v15 = PersistedLayer;
    if ( PersistedLayer < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x77,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
        (const char *)(unsigned int)PersistedLayer,
        (int)v20);
      v16 = v20;
      if ( v20 != nullptr )
      {
        Container::Manager::Core::ResourceHandle::~ResourceHandle(v20);
        operator delete(v16, (const std::nothrow_t *)0x1A8);
      }
      if ( v22 == v24 )
        goto LABEL_9;
      goto LABEL_8;
    }
    v21 = nullptr;
    v25[0] = v22;
    v25[1] = (v23 - (_BYTE *)v22) >> 1;
    v17 = Container::Manager::Rpc::CreateMidlString(v25, &v21);
    v15 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7D,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
        (const char *)(unsigned int)v17,
        (int)v20);
      if ( v21 != nullptr )
        MIDL_user_free(v21);
      v18 = v20;
      if ( v20 != nullptr )
      {
        Container::Manager::Core::ResourceHandle::~ResourceHandle(v20);
        operator delete(v18, (const std::nothrow_t *)0x1A8);
      }
      if ( v22 != v24 )
LABEL_8:
        operator delete(v22, (const std::nothrow_t *)&std::nothrow);
LABEL_9:
      v26[0] = &CmTraceProvider::CmsServicingCreateLayer::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v26);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v26);
      return v15;
    }
    v19 = v20;
    *a4 = *Container::Manager::Core::ResourceHandle::GetId(v20);
    *a5 = v21;
    *a6 = v19;
    CmTraceProvider::CmsServicingCreateLayer::Stop((CmTraceProvider::CmsServicingCreateLayer *)v26, a4);
    if ( v22 != v24 )
      operator delete(v22, (const std::nothrow_t *)&std::nothrow);
    v26[0] = &CmTraceProvider::CmsServicingCreateLayer::`vftable';
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v26);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v26);
    result = 0;
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x8A,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
      v12);
  }
  return result;
}

// ==================== 0x18002c490: CmsRpcSrv_CreateStorageTransacted ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_CreateStorageTransacted(
        _GUID *a1,
        _CMS_CLIENT_ID a2,
        _GUID *a3,
        _GUID *a4,
        Container::Manager::Core::ResourceHandle **a5)
{
  int ServicingStorage; // eax
  unsigned int v10; // edi
  Container::Manager::Core::ResourceHandle *v11; // rbx
  const char *v12; // r9
  __int64 result; // rax
  Container::Manager::Core::ResourceHandle *v14; // rax
  Container::Manager::Core::ResourceHandle *v15; // rbx
  int v16; // [rsp+20h] [rbp-1B8h]
  int v17; // [rsp+20h] [rbp-1B8h]
  Container::Manager::Core::ResourceHandle *v18; // [rsp+30h] [rbp-1A8h] BYREF
  _QWORD v19[42]; // [rsp+40h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  *a4 = Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  *a5 = nullptr;
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v19,
    "CmsServicingCreateStorageTransacted",
    (bool)a3);
  v19[0] = &CmTraceProvider::CmsServicingCreateStorageTransacted::`vftable';
  try
  {
    CmTraceProvider::CmsServicingCreateStorageTransacted::StartActivity(
      (CmTraceProvider::CmsServicingCreateStorageTransacted *)v19,
      a1,
      a2,
      a3);
    v18 = nullptr;
    ServicingStorage = Container::Manager::Core::Details::ServicingTransaction::CreateServicingStorage(
                         *(Container::Manager::Core::Details::ServicingTransaction **)a1[1].Data4,
                         a2,
                         a3,
                         *(Container::Manager::Core::Details::ResourceBroker **)&a1[3].Data1,
                         (wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)&v18);
    v10 = ServicingStorage;
    if ( ServicingStorage >= 0 )
    {
      *a4 = *Container::Manager::Core::ResourceHandle::GetId(v18);
      v14 = v18;
      v18 = nullptr;
      *a5 = v14;
      CmTraceProvider::CmsServicingCreateStorageTransacted::Stop(
        (CmTraceProvider::CmsServicingCreateStorageTransacted *)v19,
        a4);
      v15 = v18;
      v18 = nullptr;
      if ( v15 != nullptr )
      {
        Container::Manager::Core::ResourceHandle::~ResourceHandle(v15);
        operator delete(v15, (const std::nothrow_t *)0x1A8);
      }
      v19[0] = &CmTraceProvider::CmsServicingCreateStorageTransacted::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v19);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v19);
      result = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10DA,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
        (const char *)(unsigned int)ServicingStorage,
        v16);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C7,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
        (const char *)v10,
        v17);
      v11 = v18;
      v18 = nullptr;
      if ( v11 != nullptr )
      {
        Container::Manager::Core::ResourceHandle::~ResourceHandle(v11);
        operator delete(v11, (const std::nothrow_t *)0x1A8);
      }
      v19[0] = &CmTraceProvider::CmsServicingCreateStorageTransacted::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v19);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v19);
      result = v10;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1D1,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
      v12);
  }
  return result;
}

// ==================== 0x18002c640: CmsRpcSrv_DeleteLayer ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_DeleteLayer(Container::Manager::Core *this)
{
  const _GUID *Id; // rbx
  bool v3; // r8
  const Container::Manager::Core::ResourceHandle *v4; // rdx
  int v5; // eax
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  int v9[84]; // [rsp+20h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  Id = Container::Manager::Core::ResourceHandle::GetId(this);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v9,
    "CmsServicingDeleteLayer",
    v3);
  *(_QWORD *)v9 = &CmTraceProvider::CmsServicingDeleteLayer::`vftable';
  try
  {
    CmTraceProvider::CmsServicingDeleteLayer::StartActivity((CmTraceProvider::CmsServicingDeleteLayer *)v9, Id);
    v5 = Container::Manager::Core::DeleteLayer(this, v4);
    v6 = v5;
    if ( v5 >= 0 )
    {
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v9,
        0);
      *(_QWORD *)v9 = &CmTraceProvider::CmsServicingDeleteLayer::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v9);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v9);
      result = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E6,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
        (const char *)(unsigned int)v5,
        v9[0]);
      *(_QWORD *)v9 = &CmTraceProvider::CmsServicingDeleteLayer::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v9);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v9);
      result = v6;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1ED,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
      v7);
  }
  return result;
}

// ==================== 0x18002c740: CmsRpcSrv_EnumerateContainerStoragesForServicing ====================
__int64 __fastcall CmsRpcSrv_EnumerateContainerStoragesForServicing(
        __int64 a1,
        utl::vector<_GUID, class utl::allocator<_GUID>> *a2,
        _DWORD *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  signed __int64 v8; // r15
  void *v9; // rax
  void *v10; // rbx
  void *Src[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a2 != nullptr )
  {
    if ( a3 != nullptr )
    {
      *(_QWORD *)a2 = 0;
      *a3 = 0;
      *(__m128i *)Src = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
      v12 = -1;
      v6 = Container::Manager::Core::EnumerateContainerStoragesForServicing((Container::Manager::Core *)Src, a2);
      v7 = v6;
      if ( v6 >= 0 )
      {
        v8 = ((char *)Src[1] - (char *)Src[0]) >> 4;
        v9 = MIDL_user_allocate(16 * v8);
        v10 = v9;
        if ( v9 != nullptr )
        {
          memcpy_0(v9, Src[0], 16 * v8);
          *(_QWORD *)a2 = v10;
          *a3 = v8;
          if ( Src[0] != (void *)-1LL )
            operator delete(Src[0], (const std::nothrow_t *)&std::nothrow);
          return 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x147,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
            (const char *)0x8007000ELL,
            (int)Src[0]);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x43,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
            (const char *)0x8007000ELL,
            (int)Src[0]);
          if ( Src[0] != (void *)-1LL )
            operator delete(Src[0], (const std::nothrow_t *)&std::nothrow);
          return 2147942414LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3F,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
          (const char *)(unsigned int)v6,
          (int)Src[0]);
        if ( Src[0] != (void *)-1LL )
          operator delete(Src[0], (const std::nothrow_t *)&std::nothrow);
        return v7;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x36,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
        (const char *)0x80070057LL,
        (int)Src[0]);
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
      (const char *)0x80070057LL,
      (int)Src[0]);
    return 2147942487LL;
  }
}

// ==================== 0x18002c8e0: CmsRpcSrv_OpenTransaction ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_OpenTransaction(
        __int64 a1,
        const _GUID *a2,
        _CMS_CLIENT_ID a3,
        Container::Manager::Core::ServicingTransactionHandle **a4)
{
  Container::Manager::Rpc *v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  Container::Manager::Core::ServicingTransactionHandle *v12; // rbx
  int v13; // eax
  unsigned int v14; // edi
  Container::Manager::Core::ServicingTransactionHandle *v15; // [rsp+20h] [rbp-198h] BYREF
  _QWORD v16[42]; // [rsp+30h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v16,
    "CmsServicingOpenTransaction",
    a3);
  v16[0] = &CmTraceProvider::CmsServicingOpenTransaction::`vftable';
  try
  {
    CmTraceProvider::CmsServicingOpenTransaction::StartActivity(
      (CmTraceProvider::CmsServicingOpenTransaction *)v16,
      a2,
      a3);
    *a4 = nullptr;
    v8 = Container::Manager::Rpc::EnsureAdminOrSystem(v7);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12B,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
        (const char *)(unsigned int)v8,
        (int)v15);
      v16[0] = &CmTraceProvider::CmsServicingOpenTransaction::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v16);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v16);
      return v9;
    }
    v12 = nullptr;
    v15 = nullptr;
    if ( a3 != 0 && a3 < 33 )
    {
      v13 = Container::Manager::Core::Details::ServicingOrchestrator::OpenServicingTransaction(
              Container::Manager::Core::g_servicingOrchestrator,
              a2,
              a3,
              (struct wistd::unique_ptr<Container::Manager::Core::ServicingTransactionHandle, struct wistd::default_delete<Container::Manager::Core::ServicingTransactionHandle>> *)&v15);
      v14 = v13;
      if ( v13 >= 0 )
      {
        *a4 = v15;
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v16,
          0);
        v16[0] = &CmTraceProvider::CmsServicingOpenTransaction::`vftable';
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v16);
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v16);
        return 0;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x86C,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
        (const char *)(unsigned int)v13,
        (int)v15);
      v12 = v15;
    }
    else
    {
      v14 = 0x80070057;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x867,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
        (const char *)0x80070057LL,
        (int)v15);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x132,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
      (const char *)v14,
      (int)v15);
    if ( v12 != nullptr )
    {
      Container::Manager::Core::ServicingTransactionHandle::~ServicingTransactionHandle(v12);
      operator delete(v12, (const std::nothrow_t *)0x40);
    }
    v16[0] = &CmTraceProvider::CmsServicingOpenTransaction::`vftable';
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v16);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v16);
    result = v14;
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x13D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
      v10);
  }
  return result;
}

// ==================== 0x18002cab0: CmsRpcSrv_PersistLayer ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_PersistLayer(Container::Manager::Core *this)
{
  const _GUID *Id; // rbx
  bool v3; // r8
  const Container::Manager::Core::ResourceHandle *v4; // rdx
  int v5; // eax
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  int v9[84]; // [rsp+20h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  Id = Container::Manager::Core::ResourceHandle::GetId(this);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v9,
    "CmsServicingPersistLayer",
    v3);
  *(_QWORD *)v9 = &CmTraceProvider::CmsServicingPersistLayer::`vftable';
  try
  {
    CmTraceProvider::CmsServicingPersistLayer::StartActivity((CmTraceProvider::CmsServicingPersistLayer *)v9, Id);
    v5 = Container::Manager::Core::PersistLayer(this, v4);
    v6 = v5;
    if ( v5 >= 0 )
    {
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v9,
        0);
      *(_QWORD *)v9 = &CmTraceProvider::CmsServicingPersistLayer::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v9);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v9);
      result = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE7,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
        (const char *)(unsigned int)v5,
        v9[0]);
      *(_QWORD *)v9 = &CmTraceProvider::CmsServicingPersistLayer::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v9);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v9);
      result = v6;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xEE,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
      v7);
  }
  return result;
}

// ==================== 0x18002cbb0: CmsRpcSrv_SetupViewOfLayer ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_SetupViewOfLayer(Container::Manager::Core::ResourceHandle *this, void **a2)
{
  const _GUID *Id; // rbx
  bool v5; // r8
  Container::Manager::Core::Details::Layer *v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  int v11[84]; // [rsp+20h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  Id = Container::Manager::Core::ResourceHandle::GetId(this);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v11,
    "CmsServicingSetupViewOfLayer",
    v5);
  *(_QWORD *)v11 = &CmTraceProvider::CmsServicingSetupViewOfLayer::`vftable';
  try
  {
    CmTraceProvider::CmsServicingSetupViewOfLayer::StartActivity(
      (CmTraceProvider::CmsServicingSetupViewOfLayer *)v11,
      Id);
    *a2 = nullptr;
    v6 = Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::Layer>(this);
    v7 = Container::Manager::Core::Details::Layer::SetupViewOfLayer(v6, a2);
    v8 = v7;
    if ( v7 >= 0 )
    {
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v11,
        0);
      *(_QWORD *)v11 = &CmTraceProvider::CmsServicingSetupViewOfLayer::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v11);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v11);
      result = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x71D,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
        (const char *)(unsigned int)v7,
        v11[0]);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA4,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
        (const char *)v8,
        v11[0]);
      *(_QWORD *)v11 = &CmTraceProvider::CmsServicingSetupViewOfLayer::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v11);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v11);
      result = v8;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xAB,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
      v9);
  }
  return result;
}

// ==================== 0x18002ccd0: CmsRpcSrv_WaitForPlatformReady ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsRpcSrv_WaitForPlatformReady(Container::Manager::Core *this)
{
  const _GUID *Id; // rbx
  bool v3; // r8
  const Container::Manager::Core::ResourceHandle *v4; // rdx
  int v5; // eax
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  int v9[84]; // [rsp+20h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  Id = Container::Manager::Core::ResourceHandle::GetId(this);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v9,
    "CmsServicingWaitForPlatformReady",
    v3);
  *(_QWORD *)v9 = &CmTraceProvider::CmsServicingWaitForPlatformReady::`vftable';
  try
  {
    CmTraceProvider::CmsServicingWaitForPlatformReady::StartActivity(
      (CmTraceProvider::CmsServicingWaitForPlatformReady *)v9,
      Id);
    v5 = Container::Manager::Core::WaitForPlatformReady(this, v4);
    v6 = v5;
    if ( v5 >= 0 )
    {
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v9,
        0);
      *(_QWORD *)v9 = &CmTraceProvider::CmsServicingWaitForPlatformReady::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v9);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v9);
      result = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x229,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
        (const char *)(unsigned int)v5,
        v9[0]);
      *(_QWORD *)v9 = &CmTraceProvider::CmsServicingWaitForPlatformReady::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v9);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v9);
      result = v6;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x230,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\servicingapi.cpp",
      v7);
  }
  return result;
}

