// Binary: CmService.dll
// Group:  Container/Manager/Core_ResourceHandle.c
// Functions: 16

// ==================== 0x18003a56c: Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::ContainerStorage>(void) ====================
Container::Manager::Core::Details::ContainerStorage *__fastcall Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::ContainerStorage>(
        Container::Manager::Core::ResourceHandle *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 8) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFB,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\inc\\CmCore.h",
      a4);
  v4 = *((_QWORD *)this + 5);
  if ( *(_DWORD *)(v4 + 16) != 1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
      a4);
  if ( *(_BYTE *)(v4 + 40) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
      a4);
  return *(Container::Manager::Core::Details::ContainerStorage **)(v4 + 32);
}

// ==================== 0x18003a5dc: Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::Layer>(void) ====================
Container::Manager::Core::Details::Layer *__fastcall Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::Layer>(
        Container::Manager::Core::ResourceHandle *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 8) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFB,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\inc\\CmCore.h",
      a4);
  v4 = *((_QWORD *)this + 5);
  if ( *(_DWORD *)(v4 + 16) != 2 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x54,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
      a4);
  if ( *(_BYTE *)(v4 + 56) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x55,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
      a4);
  return *(Container::Manager::Core::Details::Layer **)(v4 + 48);
}

// ==================== 0x18004f39c: Container::Manager::Core::ResourceHandle::~ResourceHandle(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::ResourceHandle::~ResourceHandle(utl::_RefCountBase **this)
{
  utl::_RefCountBase *v2; // rcx

  if ( *(this + 5) != nullptr )
    Container::Manager::Core::ResourceHandle::Close((Container::Manager::Core::ResourceHandle *)this);
  *(this + 11) = (utl::_RefCountBase *)&CmTraceProvider::ResourceHandle::`vftable';
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)(this + 11));
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)(this + 11));
  v2 = *(this + 9);
  if ( v2 != nullptr )
    utl::_RefCountBase::_DecStrong(v2);
  if ( *this != (utl::_RefCountBase *)(this + 2) )
    operator delete(*this, (const std::nothrow_t *)&std::nothrow);
}

// ==================== 0x180051938: Container::Manager::Core::ResourceHandle::AddResource(Container::Manager::Core::Details::Resource *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::ResourceHandle::AddResource(const unsigned __int16 **this, _GUID *a2)
{
  _GUID *v4; // rbx
  int v5; // edi
  bool v6; // r8
  const unsigned __int16 *v8; // rdi
  unsigned int Data1; // ebx
  unsigned int v10; // [rsp+20h] [rbp-E0h]
  int v11; // [rsp+20h] [rbp-E0h]
  __int64 v12; // [rsp+28h] [rbp-D8h]
  _QWORD v13[42]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v14[42]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v15[42]; // [rsp+2E0h] [rbp+1E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+468h] [rbp+368h]

  v10 = (unsigned int)this;
  v4 = a2 + 7;
  AcquireSRWLockExclusive((PSRWLOCK)&a2[7]);
  *(_DWORD *)v4->Data4 = GetCurrentThreadId();
  if ( LOBYTE(a2[16].Data1) != 0 )
  {
    v5 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x3D1,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
           (const char *)0x12F,
           v10);
    *(_DWORD *)v4->Data4 = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v4);
    if ( v5 < 0 )
      goto LABEL_6;
  }
  else
  {
    utl::_Tree<Container::Manager::Core::ResourceHandle *,Container::Manager::Core::ResourceHandle *,utl::less<Container::Manager::Core::ResourceHandle *>,utl::allocator<Container::Manager::Core::ResourceHandle *>,0>::insert((utl::_Tree<_GUID, struct utl::pair<_GUID const, enum Container::Manager::Hns::NetworkType>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, enum Container::Manager::Hns::NetworkType>>, 0> *)&a2[8]);
    if ( v12 == 0 )
    {
      v5 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3D7,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
        (const char *)0x8007000ELL,
        v10);
      *(_DWORD *)v4->Data4 = 0;
      ReleaseSRWLockExclusive((PSRWLOCK)v4);
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCB,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
        (const char *)(unsigned int)v5,
        v11);
      return (unsigned int)v5;
    }
    *(_DWORD *)v4->Data4 = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v4);
  }
  v8 = *this;
  Data1 = a2[1].Data1;
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v13,
    "ResourceHandle",
    v6);
  v13[0] = &CmTraceProvider::ResourceHandle::`vftable';
  CmTraceProvider::ResourceHandle::StartActivity((CmTraceProvider::ResourceHandle *)v13, a2, Data1, v8);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14,
    (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v13,
    false);
  v14[0] = &CmTraceProvider::ResourceHandle::`vftable';
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15,
    (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)(this + 11),
    *((_DWORD *)this + 100) != 0);
  v15[0] = &CmTraceProvider::ResourceHandle::`vftable';
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::operator=(
    (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)(this + 11),
    (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14);
  v15[0] = &CmTraceProvider::ResourceHandle::`vftable';
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15);
  v14[0] = &CmTraceProvider::ResourceHandle::`vftable';
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14);
  *(this + 5) = (const unsigned __int16 *)a2;
  v13[0] = &CmTraceProvider::ResourceHandle::`vftable';
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v13);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v13);
  return 0;
}

// ==================== 0x180052b7c: Container::Manager::Core::ResourceHandle::Close(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::ResourceHandle::Close(Container::Manager::Core::ResourceHandle *this)
{
  _DWORD *v2; // r8
  void *v3; // rbx
  HANDLE ProcessHeap; // rax
  __int128 v5; // [rsp+20h] [rbp-50h] BYREF
  LPVOID lpMem[2]; // [rsp+30h] [rbp-40h]
  __m128i v7; // [rsp+40h] [rbp-30h] BYREF
  __int64 v8; // [rsp+50h] [rbp-20h]
  int v9; // [rsp+58h] [rbp-18h]
  __int64 v10; // [rsp+60h] [rbp-10h]
  char v11; // [rsp+68h] [rbp-8h]

  if ( _InterlockedExchange((volatile __int32 *)this + 8, 1) == 0 )
  {
    Container::Manager::Core::Details::Resource::RemoveHandle(
      *((Container::Manager::Core::Details::Resource **)this + 5),
      this);
    *((_QWORD *)this + 5) = 0;
    v2 = *((_DWORD **)this + 45);
    if ( *v2 == 1 )
    {
      wil::ActivityThreadWatcher::ActivityThreadWatcher(
        (wil::ActivityThreadWatcher *)&v5,
        (Container::Manager::Core::ResourceHandle *)((char *)this + 88),
        (const wil::details::StoredCallContextInfo *)(v2 + 10));
    }
    else
    {
      v5 = 0;
      *(_OWORD *)lpMem = 0;
      v7 = 0;
      v8 = 0;
      v9 = 0;
      v10 = 0;
      v11 = 0;
    }
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (Container::Manager::Core::ResourceHandle *)((char *)this + 88),
      0);
    if ( v9 != 0 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v7);
    if ( LOBYTE(lpMem[1]) != 0 )
    {
      v3 = lpMem[0];
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v3);
    }
  }
}

// ==================== 0x180059234: Container::Manager::Core::ResourceHandle::GetId(void) ====================
const _GUID *__fastcall Container::Manager::Core::ResourceHandle::GetId(
        Container::Manager::Core::ResourceHandle *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 8) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xEA,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      a4);
  return *((const _GUID **)this + 5);
}

// ==================== 0x180059268: Container::Manager::Core::ResourceHandle::GetLeafLayer(void) ====================
const Container::Manager::Core::Details::Layer *__fastcall Container::Manager::Core::ResourceHandle::GetLeafLayer(
        Container::Manager::Core::ResourceHandle *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 8) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x177,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      a4);
  return Container::Manager::Core::Details::Resource::GetLeafLayerRecurse(*((const Container::Manager::Core::Details::Resource **)this
                                                                          + 5));
}

// ==================== 0x180059704: Container::Manager::Core::ResourceHandle::GetType(void) ====================
__int64 __fastcall Container::Manager::Core::ResourceHandle::GetType(
        Container::Manager::Core::ResourceHandle *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 8) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xDD,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      a4);
  return *(unsigned int *)(*((_QWORD *)this + 5) + 16LL);
}

// ==================== 0x18005aad8: Container::Manager::Core::ResourceHandle::Initialize(_GUID const &) ====================
__int64 __fastcall Container::Manager::Core::ResourceHandle::Initialize(
        Container::Manager::Core::ResourceHandle *this,
        _GUID *a2,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  __int64 v8; // rax
  int v9; // eax
  _QWORD v10[2]; // [rsp+20h] [rbp-50h] BYREF
  _GUID v11; // [rsp+30h] [rbp-40h] BYREF
  _WORD v12[8]; // [rsp+40h] [rbp-30h] BYREF
  void *v13[2]; // [rsp+50h] [rbp-20h] BYREF
  _WORD v14[8]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  *(_QWORD *)&v11.Data1 = v12;
  v12[0] = 0;
  *(_QWORD *)v11.Data4 = v12;
  v4 = Csl::GuidToString((Csl *)a2, &v11, a3);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v4,
      v10[0]);
LABEL_3:
    if ( *(_WORD **)&v11.Data1 != v12 )
      operator delete(*(void **)&v11.Data1, (const std::nothrow_t *)&std::nothrow);
    return v5;
  }
  v14[0] = 0;
  v13[0] = v14;
  v13[1] = v14;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v13,
          L"Container_",
          0xAu) )
  {
    v7 = 167;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)0x8007000ELL,
      v10[0]);
    if ( v13[0] != v14 )
      operator delete(v13[0], (const std::nothrow_t *)&std::nothrow);
    if ( *(_WORD **)&v11.Data1 != v12 )
      operator delete(*(void **)&v11.Data1, (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v13,
          *(const unsigned __int16 **)&v11.Data1,
          (__int64)(*(_QWORD *)v11.Data4 - *(_QWORD *)&v11.Data1) >> 1) )
  {
    v7 = 168;
    goto LABEL_10;
  }
  v8 = -1;
  v10[0] = v13[0];
  do
    ++v8;
  while ( *((_WORD *)v13[0] + v8) != 0 );
  v10[1] = v8;
  v9 = Container::Manager::Core::ResourceHandle::Initialize(
         this,
         (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v10);
  v5 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAA,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v9,
      v10[0]);
    if ( v13[0] != v14 )
      operator delete(v13[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_3;
  }
  if ( v13[0] != v14 )
    operator delete(v13[0], (const std::nothrow_t *)&std::nothrow);
  if ( *(_WORD **)&v11.Data1 != v12 )
    operator delete(*(void **)&v11.Data1, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x18005ad68: Container::Manager::Core::ResourceHandle::Initialize(_CMS_CLIENT_ID) ====================
__int64 __fastcall Container::Manager::Core::ResourceHandle::Initialize(
        Container::Manager::Core::ResourceHandle *this,
        unsigned int a2,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  __int64 v8; // rax
  int v9; // eax
  _QWORD v10[2]; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int16 *v11; // [rsp+30h] [rbp-40h] BYREF
  _WORD *v12; // [rsp+38h] [rbp-38h]
  _WORD v13[8]; // [rsp+40h] [rbp-30h] BYREF
  void *v14[2]; // [rsp+50h] [rbp-20h] BYREF
  _WORD v15[8]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v11 = v13;
  v13[0] = 0;
  v12 = v13;
  v4 = Csl::UlongToString(
         (Csl *)a2,
         (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v11,
         a3);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v4,
      v10[0]);
LABEL_3:
    if ( v11 != v13 )
      operator delete(v11, (const std::nothrow_t *)&std::nothrow);
    return v5;
  }
  v15[0] = 0;
  v14[0] = v15;
  v14[1] = v15;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v14,
          L"Client_",
          7u) )
  {
    v7 = 130;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)0x8007000ELL,
      v10[0]);
    if ( v14[0] != v15 )
      operator delete(v14[0], (const std::nothrow_t *)&std::nothrow);
    if ( v11 != v13 )
      operator delete(v11, (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v14,
          v11,
          v12 - v11) )
  {
    v7 = 131;
    goto LABEL_10;
  }
  v8 = -1;
  v10[0] = v14[0];
  do
    ++v8;
  while ( *((_WORD *)v14[0] + v8) != 0 );
  v10[1] = v8;
  v9 = Container::Manager::Core::ResourceHandle::Initialize(
         this,
         (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v10);
  v5 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x85,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v9,
      v10[0]);
    if ( v14[0] != v15 )
      operator delete(v14[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_3;
  }
  if ( v14[0] != v15 )
    operator delete(v14[0], (const std::nothrow_t *)&std::nothrow);
  if ( v11 != v13 )
    operator delete(v11, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x18005be40: Container::Manager::Core::ResourceHandle::IsMaterialized(void) ====================
bool __fastcall Container::Manager::Core::ResourceHandle::IsMaterialized(
        Container::Manager::Core::ResourceHandle *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 8) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x213,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      a4);
  return Container::Manager::Core::Details::Resource::IsMaterialized(
           *((Container::Manager::Core::Details::Resource **)this + 5),
           a2,
           a3,
           a4);
}

// ==================== 0x18005c530: Container::Manager::Core::ResourceHandle::MaterializeIfNeeded(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::ResourceHandle::MaterializeIfNeeded(
        Container::Manager::Core::ResourceHandle *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int ResourceOperation; // eax
  unsigned int v6; // edi
  utl::_RefCountBase **v7; // rbx
  int v9; // eax
  int started; // eax
  int v11; // eax
  utl::_RefCountBase **v12; // rbx
  utl::_RefCountBase *v13[2]; // [rsp+20h] [rbp-60h] BYREF
  int v14; // [rsp+30h] [rbp-50h]
  __int16 v15; // [rsp+34h] [rbp-4Ch]
  char v16; // [rsp+36h] [rbp-4Ah]
  Container::Manager::Core::ResourceHandle *v17[2]; // [rsp+38h] [rbp-48h]
  __m128i v18; // [rsp+48h] [rbp-38h]
  int v19; // [rsp+58h] [rbp-28h] BYREF
  __int16 v20; // [rsp+5Ch] [rbp-24h]
  char v21; // [rsp+5Eh] [rbp-22h]
  char v22; // [rsp+60h] [rbp-20h]
  char v23; // [rsp+68h] [rbp-18h]
  __m128i v24; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  if ( *((_DWORD *)this + 8) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x230,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      a4);
  if ( Container::Manager::Core::ResourceHandle::IsMaterialized(this, a2, a3, a4) )
    return 0;
  v15 = 0;
  v16 = 0;
  *(_OWORD *)v17 = 0;
  LOBYTE(v17[0]) = 0;
  LOBYTE(v17[1]) = 0;
  v18 = 0;
  v18.m128i_i8[0] = 0;
  v18.m128i_i8[8] = 0;
  v14 = 5;
  *(__m128i *)v13 = 0;
  v19 = 5;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = v18;
  ResourceOperation = Container::Manager::Core::Details::Resource::CreateOrGetResourceOperation(
                        *((_QWORD *)this + 5),
                        &v19,
                        v13);
  v6 = ResourceOperation;
  if ( ResourceOperation >= 0 )
  {
    v9 = Container::Manager::Core::Details::ResourceOperation::SetPriority(
           v13[0],
           (enum Container::Manager::Core::Details::ResourceOperationPriority)1);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x23F,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
        (const char *)(unsigned int)v9,
        (int)v13[0]);
    started = Container::Manager::Core::Details::ResourceOperation::StartIfNeeded(v13[0]);
    v6 = started;
    if ( started < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x241,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
        (const char *)(unsigned int)started,
        (int)v13[0]);
      if ( v13[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v13[1]);
      goto LABEL_6;
    }
    v11 = Container::Manager::Core::Details::ResourceOperation::WaitForCompletion(v13[0]);
    v6 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x243,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
        (const char *)(unsigned int)v11,
        (int)v13[0]);
      if ( v13[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v13[1]);
      goto LABEL_6;
    }
    if ( v13[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v13[1]);
    if ( LOBYTE(v17[1]) != 0 )
    {
      v12 = (utl::_RefCountBase **)v17[0];
      v17[0] = nullptr;
      if ( v12 != nullptr )
      {
        Container::Manager::Core::ResourceHandle::~ResourceHandle(v12);
        operator delete(v12, (const std::nothrow_t *)0x1A8);
      }
    }
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x23C,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
    (const char *)(unsigned int)ResourceOperation,
    (int)v13[0]);
  if ( v13[1] != nullptr )
    utl::_RefCountBase::_DecStrong(v13[1]);
LABEL_6:
  if ( LOBYTE(v17[1]) != 0 )
  {
    v7 = (utl::_RefCountBase **)v17[0];
    v17[0] = nullptr;
    if ( v7 != nullptr )
    {
      Container::Manager::Core::ResourceHandle::~ResourceHandle(v7);
      operator delete(v7, (const std::nothrow_t *)0x1A8);
    }
  }
  return v6;
}

// ==================== 0x18005f8d0: Container::Manager::Core::ResourceHandle::ReleaseExclusiveAccess(void) ====================
void __fastcall Container::Manager::Core::ResourceHandle::ReleaseExclusiveAccess(
        Container::Manager::Core::ResourceHandle *this)
{
  __int64 v1; // rdi
  struct Container::Manager::Core::ResourceHandle *v2; // rdx

  v1 = *((_QWORD *)this + 5);
  AcquireSRWLockExclusive((PSRWLOCK)(v1 + 112));
  *(_DWORD *)(v1 + 120) = GetCurrentThreadId();
  Container::Manager::Core::Details::Resource::ReleaseExclusiveAccessLocked(
    (Container::Manager::Core::Details::Resource *)v1,
    v2);
  *(_DWORD *)(v1 + 120) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)(v1 + 112));
}

// ==================== 0x180060040: Container::Manager::Core::ResourceHandle::RequestExclusiveAccess(Csl::AsyncOperation<void> &) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall Container::Manager::Core::ResourceHandle::RequestExclusiveAccess(
        Container::Manager::Core::ResourceHandle *this,
        Csl::Details::AsyncOperationImpl<void> **a2)
{
  utl::_RefCountBase *v4; // rdi
  unsigned __int64 v6; // xmm1_8
  utl::_RefCountBase *v7; // rbx
  int v8; // eax
  unsigned int v9; // r14d
  Csl::Details::AsyncOperationImpl<void> *v10; // rdi
  utl::_RefCountBase *v11; // rcx
  __int64 v12; // rdi
  _QWORD *v13; // rcx
  _QWORD *v14; // rdx
  Csl::Details::AsyncOperationImpl<void> *v15; // rbx
  utl::_RefCountBase *v16[2]; // [rsp+20h] [rbp-40h] BYREF
  __m128i v17; // [rsp+30h] [rbp-30h] BYREF
  Csl::Details::AsyncOperationImpl<void> *v18[2]; // [rsp+40h] [rbp-20h] BYREF
  utl::_RefCountBase *v19; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  unsigned int v21; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int16 *v22; // [rsp+A8h] [rbp+48h] BYREF

  utl::make_shared<Csl::CompletionEvent<void>,>(v16);
  v4 = v16[0];
  if ( v16[0] == nullptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)0x8007000ELL,
      0);
    if ( v16[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v16[1]);
    return 2147942414LL;
  }
  *(__m128i *)v18 = 0;
  v19 = nullptr;
  v17 = *(__m128i *)v16;
  v6 = _mm_srli_si128(*(__m128i *)v16, 8).m128i_u64[0];
  v7 = (utl::_RefCountBase *)v6;
  if ( v6 != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    v7 = v16[1];
    v4 = v16[0];
  }
  v8 = Csl::AsyncOperation<void>::Initialize(v18, &v17);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x121,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v8,
      (int)v16[0]);
    Csl::AsyncOperation<void>::Cleanup(v18);
    if ( v19 != nullptr )
      utl::_RefCountBase::_DecStrong(v19);
    v10 = v18[0];
    if ( v18[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v18[0]);
      operator delete(v10, (const std::nothrow_t *)0x30);
    }
    if ( v7 != nullptr )
      utl::_RefCountBase::_DecStrong(v7);
    return v9;
  }
  *((_QWORD *)this + 8) = v4;
  v11 = *((utl::_RefCountBase **)this + 9);
  *((_QWORD *)this + 9) = v7;
  if ( v11 != nullptr )
    utl::_RefCountBase::_DecStrong(v11);
  Csl::AsyncOperation<void>::operator=(a2, v18);
  v12 = *((_QWORD *)this + 5);
  AcquireSRWLockExclusive((PSRWLOCK)(v12 + 112));
  *(_DWORD *)(v12 + 120) = GetCurrentThreadId();
  v13 = (_QWORD *)((char *)this + 48);
  if ( *((_QWORD *)this + 6) != 0 || *((_QWORD *)this + 7) != 0 )
    goto LABEL_31;
  if ( *(_BYTE *)(v12 + 168) != 0 )
  {
    if ( *(Container::Manager::Core::ResourceHandle **)(v12 + 160) == this )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x457,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
        (const char *)retaddr);
    v14 = *(_QWORD **)(v12 + 184);
    if ( *v14 == v12 + 176 )
    {
      *v13 = v12 + 176;
      *((_QWORD *)this + 7) = v14;
      *v14 = v13;
      *(_QWORD *)(v12 + 184) = v13;
      if ( *(_BYTE *)(v12 + 168) == 0 )
        __int2c();
      v22 = **(unsigned __int16 ***)(v12 + 160);
      v16[0] = *(utl::_RefCountBase **)this;
      v21 = *(_DWORD *)(v12 + 16);
      CmTraceProvider::ResourceExclusiveAccessQueued<_GUID &,unsigned long,unsigned short const *,unsigned short const *>(
        (_GUID *)v12,
        &v21,
        (const unsigned __int16 **)v16,
        (const unsigned __int16 **)&v22);
      goto LABEL_26;
    }
LABEL_31:
    __fastfail(3u);
  }
  v16[0] = this;
  LOBYTE(v16[1]) = 1;
  *(_OWORD *)(v12 + 160) = *(_OWORD *)v16;
  v22 = *(unsigned __int16 **)this;
  v21 = *(_DWORD *)(v12 + 16);
  CmTraceProvider::ResourceExclusiveAccessGranted<_GUID &,unsigned long,unsigned short const *>(
    (_GUID *)v12,
    &v21,
    (const unsigned __int16 **)&v22);
  Csl::CompletionEvent<void>::CompleteInternal(*((RTL_SRWLOCK **)this + 8), 0);
LABEL_26:
  *(_DWORD *)(v12 + 120) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)(v12 + 112));
  Csl::AsyncOperation<void>::Cleanup(v18);
  if ( v19 != nullptr )
    utl::_RefCountBase::_DecStrong(v19);
  v15 = v18[0];
  if ( v18[0] != nullptr )
  {
    Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v18[0]);
    operator delete(v15, (const std::nothrow_t *)0x30);
  }
  return 0;
}

// ==================== 0x18008ef5c: Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::Snapshot>(void) ====================
Container::Manager::Core::Details::Snapshot *__fastcall Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::Snapshot>(
        Container::Manager::Core::ResourceHandle *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 8) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFB,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\inc\\CmCore.h",
      a4);
  v4 = *((_QWORD *)this + 5);
  if ( *(_DWORD *)(v4 + 16) != 3 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x62,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
      a4);
  if ( *(_BYTE *)(v4 + 72) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x63,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
      a4);
  return *(Container::Manager::Core::Details::Snapshot **)(v4 + 64);
}

// ==================== 0x18008efcc: Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::Zygote>(void) ====================
struct Container::Manager::Core::Details::Zygote *__fastcall Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::Zygote>(
        Container::Manager::Core::ResourceHandle *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 8) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFB,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\inc\\CmCore.h",
      a4);
  v4 = *((_QWORD *)this + 5);
  if ( *(_DWORD *)(v4 + 16) != 4 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x69,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
      a4);
  if ( *(_BYTE *)(v4 + 88) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x6A,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
      a4);
  return *(struct Container::Manager::Core::Details::Zygote **)(v4 + 80);
}

