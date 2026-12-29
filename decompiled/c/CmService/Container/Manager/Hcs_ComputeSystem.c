// Binary: CmService.dll
// Group:  Container/Manager/Hcs_ComputeSystem.c
// Functions: 42

// ==================== 0x18012147c: Container::Manager::Hcs::ComputeSystem::AddNetworkNamespace(_GUID const &,bool) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Hcs::ComputeSystem::AddNetworkNamespace(
        Container::Manager::Hcs::ComputeSystem *this,
        const _GUID *a2)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *VirtualMachineAddNetworkNamespaceJson; // rax
  const char *v4; // r9
  __int64 result; // rax
  unsigned int v6; // eax
  unsigned int v7; // [rsp+20h] [rbp-68h]
  _BYTE v8[32]; // [rsp+30h] [rbp-58h] BYREF
  _OWORD v9[2]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v9[0] = 0;
    v9[1] = _xmm;
    LOWORD(v9[0]) = 0;
    if ( *(_DWORD *)(*(_QWORD *)this + 16LL) != 1 )
    {
      if ( *(_DWORD *)(*(_QWORD *)this + 16LL) != 2 )
      {
        v6 = wil::verify_hresult<long>((wil *)0x8000FFFFLL, *(_DWORD *)(*(_QWORD *)this + 16LL) - 1);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xA7A,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
          (const char *)v6,
          v7);
      }
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0xA6D,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
        (const char *)0x32,
        v7);
    }
    VirtualMachineAddNetworkNamespaceJson = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Container::Manager::Hcs::Details::GenerateVirtualMachineAddNetworkNamespaceJson(v8, a2);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9,
      VirtualMachineAddNetworkNamespaceJson);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
    v8[8] = 0;
    Container::Manager::Hcs::Details::ComputeSystemImpl::Modify(*(_QWORD *)this, v9, v8, 0xFFFFFFFFLL);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA83,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
                           v4);
  }
  return result;
}

// ==================== 0x180123ef8: Container::Manager::Hcs::ComputeSystem::CompleteAddNetwork(_GUID const &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Hcs::ComputeSystem::CompleteAddNetwork(
        Container::Manager::Hcs::ComputeSystem *this,
        const _GUID *a2)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *VirtualMachineCompleteAddNetworkJson; // rax
  const char *v4; // r9
  __int64 result; // rax
  unsigned int v6; // eax
  unsigned int v7; // [rsp+20h] [rbp-68h]
  _BYTE v8[32]; // [rsp+30h] [rbp-58h] BYREF
  _OWORD v9[2]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v9[0] = 0;
    v9[1] = _xmm;
    LOWORD(v9[0]) = 0;
    if ( *(_DWORD *)(*(_QWORD *)this + 16LL) != 1 )
    {
      if ( *(_DWORD *)(*(_QWORD *)this + 16LL) != 2 )
      {
        v6 = wil::verify_hresult<long>((wil *)0x8000FFFFLL, *(_DWORD *)(*(_QWORD *)this + 16LL) - 1);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x9FC,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
          (const char *)v6,
          v7);
      }
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x9F0,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
        (const char *)0x32,
        v7);
    }
    VirtualMachineCompleteAddNetworkJson = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Container::Manager::Hcs::Details::GenerateVirtualMachineCompleteAddNetworkJson(v8, a2);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9,
      VirtualMachineCompleteAddNetworkJson);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
    v8[8] = 0;
    Container::Manager::Hcs::Details::ComputeSystemImpl::Modify(*(_QWORD *)this, v9, v8, 0xFFFFFFFFLL);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA05,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
                           v4);
  }
  return result;
}

// ==================== 0x180124018: Container::Manager::Hcs::ComputeSystem::CrashAsync(Csl::AsyncOperation<void> &) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall Container::Manager::Hcs::ComputeSystem::CrashAsync(
        Container::Manager::Hcs::ComputeSystem *this,
        Csl::Details::AsyncOperationImpl<void> **a2)
{
  Csl::Details::AsyncOperationImpl<void> **v4; // rax
  Csl::Details::AsyncOperationImpl<void> *v5; // rbx
  const char *v6; // r9
  __int64 result; // rax
  const char *v8; // r9
  unsigned int v9; // [rsp+20h] [rbp-88h]
  Csl::Details::AsyncOperationImpl<void> *v10[2]; // [rsp+28h] [rbp-80h] BYREF
  utl::_RefCountBase *v11; // [rsp+38h] [rbp-70h]
  _OWORD v12[2]; // [rsp+48h] [rbp-60h] BYREF
  int v13; // [rsp+68h] [rbp-40h] BYREF
  _OWORD v14[2]; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    v12[0] = 0;
    v12[1] = _xmm;
    LOWORD(v12[0]) = 0;
    if ( *(_DWORD *)(*(_QWORD *)this + 16LL) != 1 )
    {
      if ( *(_DWORD *)(*(_QWORD *)this + 16LL) != 2 )
      {
        v8 = (const char *)(unsigned int)wil::verify_hresult<long>(
                                           (wil *)0x8000FFFFLL,
                                           *(_DWORD *)(*(_QWORD *)this + 16LL) - 1);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x85C,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
          v8,
          v9);
      }
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x850,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
        (const char *)0x32,
        v9);
    }
    v14[0] = 0;
    v14[1] = _xmm;
    LOWORD(v14[0]) = 0;
    v13 = 0;
    Marshal::ToJson<Schema::Options::CrashOptions &,>(v10, &v13);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
    v4 = (Csl::Details::AsyncOperationImpl<void> **)Container::Manager::Hcs::Details::ComputeSystemImpl::CrashAsync(
                                                      *(_QWORD *)this,
                                                      v10,
                                                      v12);
    Csl::AsyncOperation<void>::operator=(a2, v4);
    Csl::AsyncOperation<void>::Cleanup(v10);
    if ( v11 != nullptr )
      utl::_RefCountBase::_DecStrong(v11);
    v5 = v10[0];
    v10[0] = nullptr;
    if ( v5 != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v5);
      operator delete(v5, (const std::nothrow_t *)0x30);
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x865,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
                           v6);
  }
  return result;
}

// ==================== 0x1801241ac: Container::Manager::Hcs::ComputeSystem::CreateAsync(Container::Manager::Hcs::ComputeSystemConfiguration const &,Csl::AsyncOperation<void> &) ====================
// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Container::Manager::Hcs::ComputeSystem::CreateAsync(
        void **this,
        const Container::Manager::Hcs::ComputeSystemConfiguration *a2,
        Csl::Details::AsyncOperationImpl<void> **a3)
{
  const unsigned __int16 *v6; // rdx
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r8
  const unsigned __int16 *v9; // rdx
  unsigned __int64 v10; // r8
  const unsigned __int16 *v11; // rdx
  Csl::Details::AsyncOperationImpl<void> **Async; // rax
  Csl::Details::AsyncOperationImpl<void> *v13; // rbx
  _OWORD v15[2]; // [rsp+48h] [rbp-160h] BYREF
  char v16; // [rsp+68h] [rbp-140h]
  _OWORD v17[2]; // [rsp+70h] [rbp-138h] BYREF
  char v18; // [rsp+90h] [rbp-118h]
  _OWORD v19[2]; // [rsp+98h] [rbp-110h] BYREF
  char v20; // [rsp+B8h] [rbp-F0h]
  _QWORD v21[4]; // [rsp+C0h] [rbp-E8h] BYREF
  char v22; // [rsp+E0h] [rbp-C8h]
  _QWORD v23[4]; // [rsp+E8h] [rbp-C0h] BYREF
  char v24; // [rsp+108h] [rbp-A0h]
  _QWORD v25[4]; // [rsp+110h] [rbp-98h] BYREF
  char v26; // [rsp+130h] [rbp-78h]
  Csl::Details::AsyncOperationImpl<void> *v27[2]; // [rsp+138h] [rbp-70h] BYREF
  utl::_RefCountBase *v28[2]; // [rsp+148h] [rbp-60h]
  __int64 v29[4]; // [rsp+158h] [rbp-50h] BYREF

  v20 = 0;
  v18 = 0;
  v16 = 0;
  if ( *((_DWORD *)a2 + 4) == 1 )
  {
    v6 = *((const unsigned __int16 **)a2 + 83);
    *(_OWORD *)v27 = 0;
    *(__m128i *)v28 = 0;
    v7 = -1;
    v8 = -1;
    do
      ++v8;
    while ( v6[v8] != 0 );
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27,
      v6,
      v8);
    v19[0] = *(_OWORD *)v27;
    v19[1] = *(_OWORD *)v28;
    *(__int128 *)v28 = _xmm;
    LOWORD(v27[0]) = 0;
    v20 = 1;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
    v9 = *((const unsigned __int16 **)a2 + 70);
    *(_OWORD *)v27 = 0;
    *(__m128i *)v28 = 0;
    v10 = -1;
    do
      ++v10;
    while ( v9[v10] != 0 );
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27,
      v9,
      v10);
    v17[0] = *(_OWORD *)v27;
    v17[1] = *(_OWORD *)v28;
    *(__int128 *)v28 = _xmm;
    LOWORD(v27[0]) = 0;
    v18 = 1;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
    v11 = *((const unsigned __int16 **)a2 + 74);
    *(_OWORD *)v27 = 0;
    *(__m128i *)v28 = 0;
    do
      ++v7;
    while ( v11[v7] != 0 );
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27,
      v11,
      v7);
    v15[0] = *(_OWORD *)v27;
    v15[1] = *(_OWORD *)v28;
    *(__int128 *)v28 = _xmm;
    LOWORD(v27[0]) = 0;
    v16 = 1;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
  }
  Container::Manager::Hcs::Details::GenerateComputeSystemCreateJson(v29, a2);
  v22 = 0;
  if ( v16 != 0 )
  {
    qmemcpy(v21, v15, sizeof(v21));
    v15[1] = _xmm;
    LOWORD(v15[0]) = 0;
    v22 = 1;
  }
  v24 = 0;
  if ( v18 != 0 )
  {
    qmemcpy(v23, v17, sizeof(v23));
    v17[1] = _xmm;
    LOWORD(v17[0]) = 0;
    v24 = 1;
  }
  v26 = 0;
  if ( v20 != 0 )
  {
    qmemcpy(v25, v19, sizeof(v25));
    v19[1] = _xmm;
    LOWORD(v19[0]) = 0;
    v26 = 1;
  }
  Async = (Csl::Details::AsyncOperationImpl<void> **)Container::Manager::Hcs::Details::ComputeSystemImpl::CreateAsync(
                                                       *this,
                                                       (Csl::AsyncOperation<void> *)v27,
                                                       a2,
                                                       (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25,
                                                       (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v23,
                                                       (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21,
                                                       (__int64)v29);
  Csl::AsyncOperation<void>::operator=(a3, Async);
  Csl::AsyncOperation<void>::Cleanup(v27);
  if ( v28[0] != nullptr )
    utl::_RefCountBase::_DecStrong(v28[0]);
  v13 = v27[0];
  v27[0] = nullptr;
  if ( v13 != nullptr )
  {
    Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v13);
    operator delete(v13, (const std::nothrow_t *)0x30);
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29);
  if ( v16 != 0 )
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
  if ( v18 != 0 )
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v17);
  if ( v20 != 0 )
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19);
  return 0;
}

// ==================== 0x1801245f0: Container::Manager::Hcs::ComputeSystem::CreateProcessW(Container::Manager::Hcs::ComputeSystemProcessConfiguration const &,Container::Manager::Hcs::ComputeSystemProcess &) ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Container::Manager::Hcs::ComputeSystem::CreateProcessW(
        Container::Manager::Hcs::Details::ComputeSystemImpl **this,
        const Container::Manager::Hcs::ComputeSystemProcessConfiguration *a2,
        Container::Manager::Hcs::ComputeSystemProcess *a3)
{
  _BYTE v6[32]; // [rsp+28h] [rbp-30h] BYREF

  Container::Manager::Hcs::Details::GenerateCreateProcessJson(v6);
  Container::Manager::Hcs::Details::ComputeSystemImpl::CreateProcessW(
    *this,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6,
    a3);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6);
  return 0;
}

// ==================== 0x180124678: Container::Manager::Hcs::ComputeSystem::GetId(void) ====================
_GUID *__fastcall Container::Manager::Hcs::ComputeSystem::GetId(_GUID **this, _GUID *__return_ptr retstr)
{
  *retstr = **this;
  return retstr;
}

// ==================== 0x180124a20: Container::Manager::Hcs::ComputeSystem::HasBeenCreatedOrOpened(void) ====================
bool __fastcall Container::Manager::Hcs::ComputeSystem::HasBeenCreatedOrOpened(RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *v2; // rdi
  bool v3; // bl

  v1 = *this;
  v2 = *this + 4;
  AcquireSRWLockShared(v2);
  v3 = LODWORD(v1[5].Ptr) != 0;
  if ( v2 != nullptr )
    ReleaseSRWLockShared(v2);
  return v3;
}

// ==================== 0x180124ac0: Container::Manager::Hcs::ComputeSystem::HasCrashDumpBeenSubmitted(void) ====================
bool __fastcall Container::Manager::Hcs::ComputeSystem::HasCrashDumpBeenSubmitted(RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *v2; // rdi
  bool v3; // bl

  v1 = *this;
  v2 = *this + 4;
  AcquireSRWLockShared(v2);
  v3 = LODWORD(v1[36].Ptr) == 3;
  if ( v2 != nullptr )
    ReleaseSRWLockShared(v2);
  return v3;
}

// ==================== 0x180124b14: Container::Manager::Hcs::ComputeSystem::HasCrashed(void) ====================
bool __fastcall Container::Manager::Hcs::ComputeSystem::HasCrashed(RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *v2; // rdi
  bool v3; // bl

  v1 = *this;
  v2 = *this + 4;
  AcquireSRWLockShared(v2);
  v3 = LODWORD(v1[36].Ptr) != 0;
  if ( v2 != nullptr )
    ReleaseSRWLockShared(v2);
  return v3;
}

// ==================== 0x180124b68: Container::Manager::Hcs::ComputeSystem::Initialize(void) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Container::Manager::Hcs::ComputeSystem::Initialize(
        Container::Manager::Hcs::Details::ComputeSystemImpl **this)
{
  Container::Manager::Hcs::Details::ComputeSystemImpl *v2; // rax
  const char *v3; // r9
  Container::Manager::Hcs::Details::ComputeSystemImpl *v4; // rbx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (Container::Manager::Hcs::Details::ComputeSystemImpl *)operator new(
                                                                0x3C8u,
                                                                (const std::nothrow_t *)&std::nothrow);
  try
  {
    if ( v2 != nullptr )
      v2 = Container::Manager::Hcs::Details::ComputeSystemImpl::ComputeSystemImpl(v2);
    if ( v2 == nullptr )
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        (void *)0x644,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
        v3);
    v4 = *this;
    *this = v2;
    if ( v4 != nullptr )
    {
      Container::Manager::Hcs::Details::ComputeSystemImpl::~ComputeSystemImpl(v4);
      operator delete(v4, (const std::nothrow_t *)0x3C8);
    }
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x64B,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
                           v3);
  }
  return result;
}

// ==================== 0x1801254a0: Container::Manager::Hcs::ComputeSystem::MapSharedFolder(Container::Manager::Hcs::MappedFolderConfiguration const &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Hcs::ComputeSystem::MapSharedFolder(
        Container::Manager::Hcs::ComputeSystem *this,
        const Container::Manager::Hcs::MappedFolderConfiguration *a2)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *WindowsContainerMapFolderJson; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *VirtualMachineMapFolderJson; // rax
  char v6; // al
  const char *v7; // r9
  __int64 result; // rax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  __int64 v12; // [rsp+20h] [rbp-68h] BYREF
  char v13; // [rsp+28h] [rbp-60h]
  _OWORD v14[2]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v15[32]; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v14[0] = 0;
    v14[1] = _xmm;
    LOWORD(v14[0]) = 0;
    v13 = 0;
    if ( *(_DWORD *)(*(_QWORD *)this + 16LL) == 1 )
    {
      if ( *((_BYTE *)a2 + 224) == 0 )
      {
        v11 = wil::verify_hresult<long>((wil *)0x80070057LL, 0);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x8F8,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
          (const char *)v11,
          v12);
      }
      VirtualMachineMapFolderJson = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Container::Manager::Hcs::Details::GenerateVirtualMachineMapFolderJson(v15, a2);
      std::wstring::operator=(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14,
        VirtualMachineMapFolderJson);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
      v6 = *((_BYTE *)a2 + 224);
      if ( v6 == 0 )
        __int2c();
      if ( *((_BYTE *)a2 + 184) != 0 )
      {
        if ( v6 == 0 )
          __int2c();
        if ( *((_BYTE *)a2 + 184) == 0 )
          __int2c();
        v12 = *((_QWORD *)a2 + 22);
        v13 = 1;
      }
    }
    else
    {
      if ( *(_DWORD *)(*(_QWORD *)this + 16LL) != 2 )
      {
        v9 = wil::verify_hresult<long>((wil *)0x8000FFFFLL, *(_DWORD *)(*(_QWORD *)this + 16LL) - 1);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x909,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
          (const char *)v9,
          v12);
      }
      if ( *((_BYTE *)a2 + 224) != 0 )
      {
        v10 = wil::verify_hresult<long>((wil *)0x80070057LL, 1);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x8EC,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
          (const char *)v10,
          v12);
      }
      WindowsContainerMapFolderJson = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Container::Manager::Hcs::Details::GenerateWindowsContainerMapFolderJson(v15, a2);
      std::wstring::operator=(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14,
        WindowsContainerMapFolderJson);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
    }
    Container::Manager::Hcs::Details::ComputeSystemImpl::Modify(*(_QWORD *)this, v14, &v12, 0xFFFFFFFFLL);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x912,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
                           v7);
  }
  return result;
}

// ==================== 0x180125688: Container::Manager::Hcs::ComputeSystem::MapVirtualDisk(Csl::Path const &,Csl::Path const &,uchar) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Hcs::ComputeSystem::MapVirtualDisk(
        Container::Manager::Hcs::ComputeSystem *this,
        const Csl::Path *a2,
        const Csl::Path *a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *VirtualMachineMapVirtualDiskJson; // rax
  const char *v5; // r9
  __int64 result; // rax
  unsigned int v7; // eax
  unsigned int v8; // [rsp+20h] [rbp-78h]
  _BYTE v9[32]; // [rsp+30h] [rbp-68h] BYREF
  _OWORD v10[2]; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    v10[0] = 0;
    v10[1] = _xmm;
    LOWORD(v10[0]) = 0;
    if ( *(_DWORD *)(*(_QWORD *)this + 16LL) != 1 )
    {
      if ( *(_DWORD *)(*(_QWORD *)this + 16LL) != 2 )
      {
        v7 = wil::verify_hresult<long>((wil *)0x8000FFFFLL, *(_DWORD *)(*(_QWORD *)this + 16LL) - 1);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xB32,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
          (const char *)v7,
          v8);
      }
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0xB23,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
        (const char *)0x32,
        v8);
    }
    VirtualMachineMapVirtualDiskJson = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Container::Manager::Hcs::Details::GenerateVirtualMachineMapVirtualDiskJson(v9, a2);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10,
      VirtualMachineMapVirtualDiskJson);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
    v9[8] = 0;
    Container::Manager::Hcs::Details::ComputeSystemImpl::Modify(*(_QWORD *)this, v10, v9, 0xFFFFFFFFLL);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB3B,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
                           v5);
  }
  return result;
}

// ==================== 0x18012579c: Container::Manager::Hcs::ComputeSystem::Open(_GUID const &) ====================
__int64 __fastcall Container::Manager::Hcs::ComputeSystem::Open(
        Container::Manager::Hcs::Details::ComputeSystemImpl **this,
        const _GUID *a2)
{
  Container::Manager::Hcs::Details::ComputeSystemImpl *v2; // rcx
  const char *v3; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *this;
  try
  {
    Container::Manager::Hcs::Details::ComputeSystemImpl::Open(v2, a2);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x670,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
                           v3);
  }
  return result;
}

// ==================== 0x1801257bc: Container::Manager::Hcs::ComputeSystem::OpenProcess(ulong,Container::Manager::Hcs::ComputeSystemProcess &) ====================
__int64 __fastcall Container::Manager::Hcs::ComputeSystem::OpenProcess(
        Container::Manager::Hcs::Details::ComputeSystemImpl **this,
        unsigned int a2,
        Container::Manager::Hcs::ComputeSystemProcess *a3)
{
  Container::Manager::Hcs::Details::ComputeSystemImpl *v3; // rcx
  const char *v4; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *this;
  try
  {
    Container::Manager::Hcs::Details::ComputeSystemImpl::OpenProcess(v3, a2, a3);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x83C,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
                           v4);
  }
  return result;
}

// ==================== 0x1801257dc: Container::Manager::Hcs::ComputeSystem::ParkCores(uint) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Hcs::ComputeSystem::ParkCores(
        Container::Manager::Hcs::ComputeSystem *this,
        unsigned int a2)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *VirtualMachineCoreParkingJson; // rax
  const char *v4; // r9
  __int64 result; // rax
  unsigned int v6; // eax
  unsigned int v7; // [rsp+20h] [rbp-68h]
  _BYTE v8[32]; // [rsp+30h] [rbp-58h] BYREF
  _OWORD v9[2]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v9[0] = 0;
    v9[1] = _xmm;
    LOWORD(v9[0]) = 0;
    if ( *(_DWORD *)(*(_QWORD *)this + 16LL) != 1 )
    {
      if ( *(_DWORD *)(*(_QWORD *)this + 16LL) != 2 )
      {
        v6 = wil::verify_hresult<long>((wil *)0x8000FFFFLL, *(_DWORD *)(*(_QWORD *)this + 16LL) - 1);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xC00,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
          (const char *)v6,
          v7);
      }
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0xBF4,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
        (const char *)0x32,
        v7);
    }
    VirtualMachineCoreParkingJson = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Container::Manager::Hcs::Details::GenerateVirtualMachineCoreParkingJson(v8, a2);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9,
      VirtualMachineCoreParkingJson);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
    v8[8] = 0;
    Container::Manager::Hcs::Details::ComputeSystemImpl::Modify(*(_QWORD *)this, v9, v8, 0xFFFFFFFFLL);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC09,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
                           v4);
  }
  return result;
}

// ==================== 0x1801258fc: Container::Manager::Hcs::ComputeSystem::PauseAsync(Container::Manager::Hcs::PauseType,Csl::AsyncOperation<void> &) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall Container::Manager::Hcs::ComputeSystem::PauseAsync(
        RTL_SRWLOCK **this,
        unsigned int a2,
        Csl::Details::AsyncOperationImpl<void> **a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *VirtualMachinePauseJson; // rax
  RTL_SRWLOCK *v6; // rdi
  RTL_SRWLOCK *v7; // rbx
  Csl::Details::AsyncOperationImpl<void> *v8; // rbx
  const char *v9; // r9
  __int64 result; // rax
  const char *v11; // r9
  unsigned int v12; // [rsp+20h] [rbp-A8h]
  PSRWLOCK SRWLock[2]; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v14[40]; // [rsp+40h] [rbp-88h] BYREF
  Csl::Details::AsyncOperationImpl<void> *v15[2]; // [rsp+68h] [rbp-60h] BYREF
  utl::_RefCountBase *v16; // [rsp+78h] [rbp-50h]
  __m128i v17[2]; // [rsp+88h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  try
  {
    v17[0] = 0;
    v17[1] = (__m128i)_xmm;
    v17[0].m128i_i16[0] = 0;
    if ( LODWORD((*this)[2].Ptr) != 1 )
    {
      if ( LODWORD((*this)[2].Ptr) != 2 )
      {
        v11 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x8000FFFFLL, LODWORD((*this)[2].Ptr) - 1);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x6CC,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
          v11,
          v12);
      }
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x6C0,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
        (const char *)0x32,
        v12);
    }
    VirtualMachinePauseJson = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Container::Manager::Hcs::Details::GenerateVirtualMachinePauseJson(v15, a2);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v17,
      VirtualMachinePauseJson);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
    v6 = *this;
    v7 = *this + 4;
    AcquireSRWLockExclusive(v7);
    SRWLock[0] = v7;
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v17);
    v14[32] = 1;
    Container::Manager::Hcs::Details::ComputeSystemImpl::InitiateAsyncHcsCall(v6, v15, SRWLock, 1, v14);
    if ( SRWLock[0] != nullptr )
      ReleaseSRWLockExclusive(SRWLock[0]);
    Csl::AsyncOperation<void>::operator=(a3, v15);
    Csl::AsyncOperation<void>::Cleanup(v15);
    if ( v16 != nullptr )
      utl::_RefCountBase::_DecStrong(v16);
    v8 = v15[0];
    v15[0] = nullptr;
    if ( v8 != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v8);
      operator delete(v8, (const std::nothrow_t *)0x30);
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v17);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6D5,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
                           v9);
  }
  return result;
}

// ==================== 0x180125cd4: Container::Manager::Hcs::ComputeSystem::RemoveGuestNetworkInterface(_GUID const &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Hcs::ComputeSystem::RemoveGuestNetworkInterface(
        Container::Manager::Hcs::ComputeSystem *this,
        const _GUID *a2)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v3; // rax
  const char *v4; // r9
  __int64 result; // rax
  unsigned int v6; // eax
  unsigned int v7; // [rsp+20h] [rbp-68h]
  _BYTE v8[32]; // [rsp+30h] [rbp-58h] BYREF
  _OWORD v9[2]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v9[0] = 0;
    v9[1] = _xmm;
    LOWORD(v9[0]) = 0;
    if ( *(_DWORD *)(*(_QWORD *)this + 16LL) != 1 )
    {
      if ( *(_DWORD *)(*(_QWORD *)this + 16LL) != 2 )
      {
        v6 = wil::verify_hresult<long>((wil *)0x8000FFFFLL, *(_DWORD *)(*(_QWORD *)this + 16LL) - 1);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xA25,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
          (const char *)v6,
          v7);
      }
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0xA19,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
        (const char *)0x32,
        v7);
    }
    v3 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Container::Manager::Hcs::Details::GenerateVirtualMachineRemoveGuestNetworkInterfaceJson(v8, a2);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9,
      v3);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
    v8[8] = 0;
    Container::Manager::Hcs::Details::ComputeSystemImpl::Modify(*(_QWORD *)this, v9, v8, 0xFFFFFFFFLL);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA2E,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
                           v4);
  }
  return result;
}

// ==================== 0x180125df4: Container::Manager::Hcs::ComputeSystem::RemoveNetwork(_GUID const &,_GUID const &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Hcs::ComputeSystem::RemoveNetwork(
        Container::Manager::Hcs::ComputeSystem *this,
        const _GUID *a2,
        const _GUID *a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rax
  const char *v5; // r9
  __int64 result; // rax
  unsigned int v7; // eax
  unsigned int v8; // [rsp+20h] [rbp-68h]
  _BYTE v9[32]; // [rsp+30h] [rbp-58h] BYREF
  _OWORD v10[2]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v10[0] = 0;
    v10[1] = _xmm;
    LOWORD(v10[0]) = 0;
    if ( *(_DWORD *)(*(_QWORD *)this + 16LL) != 1 )
    {
      if ( *(_DWORD *)(*(_QWORD *)this + 16LL) != 2 )
      {
        v7 = wil::verify_hresult<long>((wil *)0x8000FFFFLL, *(_DWORD *)(*(_QWORD *)this + 16LL) - 1);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xA4F,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
          (const char *)v7,
          v8);
      }
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0xA43,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
        (const char *)0x32,
        v8);
    }
    v4 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Container::Manager::Hcs::Details::GenerateVirtualMachineRemoveNetworkJson(v9, a2);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10,
      v4);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
    v9[8] = 0;
    Container::Manager::Hcs::Details::ComputeSystemImpl::Modify(*(_QWORD *)this, v10, v9, 0xFFFFFFFFLL);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA58,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
                           v5);
  }
  return result;
}

// ==================== 0x180125f14: Container::Manager::Hcs::ComputeSystem::RemoveNetworkNamespace(_GUID const &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Hcs::ComputeSystem::RemoveNetworkNamespace(
        Container::Manager::Hcs::ComputeSystem *this,
        const _GUID *a2)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v3; // rax
  const char *v4; // r9
  __int64 result; // rax
  unsigned int v6; // eax
  unsigned int v7; // [rsp+20h] [rbp-68h]
  _BYTE v8[32]; // [rsp+30h] [rbp-58h] BYREF
  _OWORD v9[2]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v9[0] = 0;
    v9[1] = _xmm;
    LOWORD(v9[0]) = 0;
    if ( *(_DWORD *)(*(_QWORD *)this + 16LL) != 1 )
    {
      if ( *(_DWORD *)(*(_QWORD *)this + 16LL) != 2 )
      {
        v6 = wil::verify_hresult<long>((wil *)0x8000FFFFLL, *(_DWORD *)(*(_QWORD *)this + 16LL) - 1);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xAA3,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
          (const char *)v6,
          v7);
      }
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0xA97,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
        (const char *)0x32,
        v7);
    }
    v3 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Container::Manager::Hcs::Details::GenerateVirtualMachineRemoveNetworkNamespaceJson(v8, a2);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9,
      v3);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
    v8[8] = 0;
    Container::Manager::Hcs::Details::ComputeSystemImpl::Modify(*(_QWORD *)this, v9, v8, 0xFFFFFFFFLL);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAAC,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
                           v4);
  }
  return result;
}

// ==================== 0x180126034: Container::Manager::Hcs::ComputeSystem::ResizeMemory(unsigned __int64,ulong) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Hcs::ComputeSystem::ResizeMemory(
        Container::Manager::Hcs::ComputeSystem *this,
        __int64 a2,
        unsigned int a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *VirtualMachineResizeMemoryJson; // rax
  const char *v6; // r9
  __int64 result; // rax
  unsigned int v8; // eax
  int v9; // [rsp+20h] [rbp-78h]
  _BYTE v10[32]; // [rsp+30h] [rbp-68h] BYREF
  _OWORD v11[2]; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    v11[0] = 0;
    v11[1] = _xmm;
    LOWORD(v11[0]) = 0;
    if ( *(_DWORD *)(*(_QWORD *)this + 16LL) == 1 )
    {
      VirtualMachineResizeMemoryJson = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Container::Manager::Hcs::Details::GenerateVirtualMachineResizeMemoryJson(v10, a2);
    }
    else
    {
      if ( *(_DWORD *)(*(_QWORD *)this + 16LL) != 2 )
      {
        v8 = wil::verify_hresult<long>((wil *)0x8000FFFFLL, *(_DWORD *)(*(_QWORD *)this + 16LL) - 1);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xBD7,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
          (const char *)v8,
          v9);
      }
      VirtualMachineResizeMemoryJson = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Container::Manager::Hcs::Details::GenerateWindowsContainerResizeMemoryJson(v10, a2);
    }
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11,
      VirtualMachineResizeMemoryJson);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
    v10[8] = 0;
    Container::Manager::Hcs::Details::ComputeSystemImpl::Modify(*(_QWORD *)this, v11, v10, a3);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xBE0,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
                           v6);
  }
  return result;
}

// ==================== 0x180126194: Container::Manager::Hcs::ComputeSystem::ResumeAsync(Csl::AsyncOperation<void> &) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Container::Manager::Hcs::ComputeSystem::ResumeAsync(
        RTL_SRWLOCK **this,
        Csl::Details::AsyncOperationImpl<void> **a2)
{
  RTL_SRWLOCK *v3; // rdi
  int v4; // ecx
  const char *v5; // r9
  Csl::Details::AsyncOperationImpl<void> *v6; // rbx
  __int64 result; // rax
  const char *v8; // r9
  unsigned int v9; // [rsp+20h] [rbp-58h]
  Csl::Details::AsyncOperationImpl<void> *v10[2]; // [rsp+30h] [rbp-48h] BYREF
  utl::_RefCountBase *v11; // [rsp+40h] [rbp-38h]
  _BYTE v12[40]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+80h] [rbp+8h] BYREF

  try
  {
    v3 = *this;
    v4 = LODWORD((*this)[2].Ptr) - 1;
    if ( v4 != 0 )
    {
      if ( v4 != 1 )
      {
        v8 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x8000FFFFLL, (int)a2);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x6F2,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
          v8,
          v9);
      }
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x6E7,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
        (const char *)0x32,
        v9);
    }
    AcquireSRWLockExclusive(v3 + 4);
    SRWLock = v3 + 4;
    v12[32] = 0;
    Container::Manager::Hcs::Details::ComputeSystemImpl::InitiateAsyncHcsCall(v3, v10, &SRWLock, 2, v12);
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    Csl::AsyncOperation<void>::operator=(a2, v10);
    Csl::AsyncOperation<void>::Cleanup(v10);
    if ( v11 != nullptr )
      utl::_RefCountBase::_DecStrong(v11);
    v6 = v10[0];
    v10[0] = nullptr;
    if ( v6 != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v6);
      operator delete(v6, (const std::nothrow_t *)0x30);
    }
    result = 0;
  }
  catch ( ... )
  {
    LODWORD(SRWLock) = wil::details::in1diag3::Return_CaughtException(
                         retaddr,
                         (void *)0x6FB,
                         (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
                         v5);
    return (unsigned int)SRWLock;
  }
  return result;
}

// ==================== 0x18012639c: Container::Manager::Hcs::ComputeSystem::SaveAsSnapshotAsync(Csl::Path const &,Csl::AsyncOperation<void> &) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Container::Manager::Hcs::ComputeSystem::SaveAsSnapshotAsync(
        Container::Manager::Hcs::ComputeSystem *this,
        const Csl::Path *a2,
        Csl::Details::AsyncOperationImpl<void> **a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *VirtualMachineSaveAsSnapshotJson; // rax
  Csl::Details::AsyncOperationImpl<void> **v6; // rax
  Csl::Details::AsyncOperationImpl<void> *v7; // rbx
  const char *v8; // r9
  __int64 result; // rax
  const char *v10; // r9
  unsigned int v11; // [rsp+20h] [rbp-68h]
  Csl::Details::AsyncOperationImpl<void> *v12[2]; // [rsp+28h] [rbp-60h] BYREF
  utl::_RefCountBase *v13; // [rsp+38h] [rbp-50h]
  _OWORD v14[2]; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v14[0] = 0;
    v14[1] = _xmm;
    LOWORD(v14[0]) = 0;
    if ( *(_DWORD *)(*(_QWORD *)this + 16LL) != 1 )
    {
      if ( *(_DWORD *)(*(_QWORD *)this + 16LL) != 2 )
      {
        v10 = (const char *)(unsigned int)wil::verify_hresult<long>(
                                            (wil *)0x8000FFFFLL,
                                            *(_DWORD *)(*(_QWORD *)this + 16LL) - 1);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x71C,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
          v10,
          v11);
      }
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x710,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
        (const char *)0x32,
        v11);
    }
    VirtualMachineSaveAsSnapshotJson = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Container::Manager::Hcs::Details::GenerateVirtualMachineSaveAsSnapshotJson(v12, a2);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14,
      VirtualMachineSaveAsSnapshotJson);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12);
    v6 = (Csl::Details::AsyncOperationImpl<void> **)Container::Manager::Hcs::Details::ComputeSystemImpl::SaveAsync(
                                                      *(_QWORD *)this,
                                                      v12,
                                                      v14);
    Csl::AsyncOperation<void>::operator=(a3, v6);
    Csl::AsyncOperation<void>::Cleanup(v12);
    if ( v13 != nullptr )
      utl::_RefCountBase::_DecStrong(v13);
    v7 = v12[0];
    v12[0] = nullptr;
    if ( v7 != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v7);
      operator delete(v7, (const std::nothrow_t *)0x30);
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x725,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
                           v8);
  }
  return result;
}

// ==================== 0x1801264e8: Container::Manager::Hcs::ComputeSystem::SaveAsTemplateAsync(Csl::AsyncOperation<void> &) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Container::Manager::Hcs::ComputeSystem::SaveAsTemplateAsync(
        Container::Manager::Hcs::ComputeSystem *this,
        Csl::Details::AsyncOperationImpl<void> **a2)
{
  __int64 v4; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *VirtualMachineSaveAsTemplateJson; // rax
  Csl::Details::AsyncOperationImpl<void> **v6; // rax
  Csl::Details::AsyncOperationImpl<void> *v7; // rbx
  const char *v8; // r9
  __int64 result; // rax
  const char *v10; // r9
  unsigned int v11; // [rsp+20h] [rbp-58h]
  Csl::Details::AsyncOperationImpl<void> *v12[2]; // [rsp+28h] [rbp-50h] BYREF
  utl::_RefCountBase *v13; // [rsp+38h] [rbp-40h]
  _OWORD v14[2]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    v14[0] = 0;
    v14[1] = _xmm;
    LOWORD(v14[0]) = 0;
    v4 = (unsigned int)(*(_DWORD *)(*(_QWORD *)this + 16LL) - 1);
    if ( *(_DWORD *)(*(_QWORD *)this + 16LL) != 1 )
    {
      if ( *(_DWORD *)(*(_QWORD *)this + 16LL) != 2 )
      {
        v10 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x8000FFFFLL, v4);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x745,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
          v10,
          v11);
      }
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x739,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
        (const char *)0x32,
        v11);
    }
    VirtualMachineSaveAsTemplateJson = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Container::Manager::Hcs::Details::GenerateVirtualMachineSaveAsTemplateJson(v12, v4);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14,
      VirtualMachineSaveAsTemplateJson);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12);
    v6 = (Csl::Details::AsyncOperationImpl<void> **)Container::Manager::Hcs::Details::ComputeSystemImpl::SaveAsync(
                                                      *(_QWORD *)this,
                                                      v12,
                                                      v14);
    Csl::AsyncOperation<void>::operator=(a2, v6);
    Csl::AsyncOperation<void>::Cleanup(v12);
    if ( v13 != nullptr )
      utl::_RefCountBase::_DecStrong(v13);
    v7 = v12[0];
    v12[0] = nullptr;
    if ( v7 != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v7);
      operator delete(v7, (const std::nothrow_t *)0x30);
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x74E,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
                           v8);
  }
  return result;
}

// ==================== 0x18012663c: Container::Manager::Hcs::ComputeSystem::SaveMemoryStateAsync(Csl::Path const &,Csl::AsyncOperation<void> &) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall Container::Manager::Hcs::ComputeSystem::SaveMemoryStateAsync(
        RTL_SRWLOCK **this,
        const unsigned __int16 *const *a2,
        Csl::Details::AsyncOperationImpl<void> **a3)
{
  RTL_SRWLOCK *v5; // rdi
  RTL_SRWLOCK *v6; // rbx
  Csl::Details::AsyncOperationImpl<void> *v7; // rbx
  const char *v8; // r9
  __int64 result; // rax
  const char *v10; // r9
  unsigned int v11; // [rsp+20h] [rbp-A8h]
  PSRWLOCK SRWLock[2]; // [rsp+30h] [rbp-98h] BYREF
  Csl::Details::AsyncOperationImpl<void> *v13[2]; // [rsp+40h] [rbp-88h] BYREF
  utl::_RefCountBase *v14; // [rsp+50h] [rbp-78h]
  int v15; // [rsp+60h] [rbp-68h] BYREF
  __int128 v16; // [rsp+68h] [rbp-60h] BYREF
  __m128i v17; // [rsp+78h] [rbp-50h]
  __m128i v18[2]; // [rsp+88h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  try
  {
    v18[0] = 0;
    v18[1] = (__m128i)_xmm;
    v18[0].m128i_i16[0] = 0;
    if ( LODWORD((*this)[2].Ptr) != 1 )
    {
      if ( LODWORD((*this)[2].Ptr) != 2 )
      {
        v10 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x8000FFFFLL, LODWORD((*this)[2].Ptr) - 1);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x76F,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
          v10,
          v11);
      }
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x763,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
        (const char *)0x32,
        v11);
    }
    v16 = 0;
    v17 = (__m128i)_xmm;
    LOWORD(v16) = 0;
    v15 = 1;
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v16,
      *a2);
    Marshal::ToJson<Schema::Options::CrashOptions &,>(v13, &v15);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v16);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v18,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
    v5 = *this;
    v6 = *this + 4;
    AcquireSRWLockExclusive(v6);
    SRWLock[0] = v6;
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v18);
    v17.m128i_i8[8] = 1;
    Container::Manager::Hcs::Details::ComputeSystemImpl::InitiateAsyncHcsCall(v5, v13, SRWLock, 4, &v15);
    if ( SRWLock[0] != nullptr )
      ReleaseSRWLockExclusive(SRWLock[0]);
    Csl::AsyncOperation<void>::operator=(a3, v13);
    Csl::AsyncOperation<void>::Cleanup(v13);
    if ( v14 != nullptr )
      utl::_RefCountBase::_DecStrong(v14);
    v7 = v13[0];
    v13[0] = nullptr;
    if ( v7 != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v7);
      operator delete(v7, (const std::nothrow_t *)0x30);
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v18);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x778,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
                           v8);
  }
  return result;
}

// ==================== 0x180126848: Container::Manager::Hcs::ComputeSystem::SetRebootExpected(bool) ====================
void __fastcall Container::Manager::Hcs::ComputeSystem::SetRebootExpected(Container::Manager::Hcs::ComputeSystem *this)
{
  *(_BYTE *)(*(_QWORD *)this + 49LL) = 1;
}

// ==================== 0x180126860: Container::Manager::Hcs::ComputeSystem::SetShutdownExpected(bool) ====================
void __fastcall Container::Manager::Hcs::ComputeSystem::SetShutdownExpected(
        Container::Manager::Hcs::ComputeSystem *this,
        char a2)
{
  *(_BYTE *)(*(_QWORD *)this + 48LL) = a2;
}

// ==================== 0x180126878: Container::Manager::Hcs::ComputeSystem::ShutdownAsync(Csl::AsyncOperation<void> &) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Container::Manager::Hcs::ComputeSystem::ShutdownAsync(
        RTL_SRWLOCK **this,
        Csl::Details::AsyncOperationImpl<void> **a2)
{
  RTL_SRWLOCK *v3; // rdi
  RTL_SRWLOCK *v4; // rbx
  const char *v5; // r9
  Csl::Details::AsyncOperationImpl<void> *v6; // rbx
  __int64 result; // rax
  Csl::Details::AsyncOperationImpl<void> *v8[2]; // [rsp+30h] [rbp-48h] BYREF
  utl::_RefCountBase *v9; // [rsp+40h] [rbp-38h]
  _BYTE v10[40]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+80h] [rbp+8h] BYREF

  v3 = *this;
  v4 = *this + 4;
  AcquireSRWLockExclusive(v4);
  SRWLock = v4;
  v10[32] = 0;
  try
  {
    Container::Manager::Hcs::Details::ComputeSystemImpl::InitiateAsyncHcsCall(v3, v8, &SRWLock, 5, v10);
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    Csl::AsyncOperation<void>::operator=(a2, v8);
    Csl::AsyncOperation<void>::Cleanup(v8);
    if ( v9 != nullptr )
      utl::_RefCountBase::_DecStrong(v9);
    v6 = v8[0];
    v8[0] = nullptr;
    if ( v6 != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v6);
      operator delete(v6, (const std::nothrow_t *)0x30);
    }
    result = 0;
  }
  catch ( ... )
  {
    LODWORD(SRWLock) = wil::details::in1diag3::Return_CaughtException(
                         retaddr,
                         (void *)0x78B,
                         (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
                         v5);
    return (unsigned int)SRWLock;
  }
  return result;
}

// ==================== 0x180126960: Container::Manager::Hcs::ComputeSystem::StartAsync(Csl::AsyncOperation<void> &) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Container::Manager::Hcs::ComputeSystem::StartAsync(
        RTL_SRWLOCK **this,
        Csl::Details::AsyncOperationImpl<void> **a2)
{
  RTL_SRWLOCK *v3; // rdi
  RTL_SRWLOCK *v4; // rbx
  const char *v5; // r9
  Csl::Details::AsyncOperationImpl<void> *v6; // rbx
  __int64 result; // rax
  Csl::Details::AsyncOperationImpl<void> *v8[2]; // [rsp+30h] [rbp-48h] BYREF
  utl::_RefCountBase *v9; // [rsp+40h] [rbp-38h]
  _BYTE v10[40]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+80h] [rbp+8h] BYREF

  v3 = *this;
  v4 = *this + 4;
  AcquireSRWLockExclusive(v4);
  SRWLock = v4;
  v10[32] = 0;
  try
  {
    Container::Manager::Hcs::Details::ComputeSystemImpl::InitiateAsyncHcsCall(v3, v8, &SRWLock, 0, v10);
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    Csl::AsyncOperation<void>::operator=(a2, v8);
    Csl::AsyncOperation<void>::Cleanup(v8);
    if ( v9 != nullptr )
      utl::_RefCountBase::_DecStrong(v9);
    v6 = v8[0];
    v8[0] = nullptr;
    if ( v6 != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v6);
      operator delete(v6, (const std::nothrow_t *)0x30);
    }
    result = 0;
  }
  catch ( ... )
  {
    LODWORD(SRWLock) = wil::details::in1diag3::Return_CaughtException(
                         retaddr,
                         (void *)0x6AB,
                         (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
                         v5);
    return (unsigned int)SRWLock;
  }
  return result;
}

// ==================== 0x180126a44: Container::Manager::Hcs::ComputeSystem::SubmitCrashReport(bool &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Hcs::ComputeSystem::SubmitCrashReport(
        Container::Manager::Hcs::ComputeSystem *this,
        bool *a2)
{
  __int64 v2; // rdi
  const WCHAR *p_settings; // rcx
  HRESULT v4; // eax
  const char *v5; // r9
  __int64 result; // rax
  int v7; // [rsp+20h] [rbp-98h]
  int v8; // [rsp+30h] [rbp-88h] BYREF
  int v9; // [rsp+34h] [rbp-84h]
  __m128i v10; // [rsp+40h] [rbp-78h] BYREF
  _QWORD v11[3]; // [rsp+50h] [rbp-68h] BYREF
  char v12; // [rsp+68h] [rbp-50h]
  __m128i v13; // [rsp+70h] [rbp-48h] BYREF
  __int128 settings; // [rsp+80h] [rbp-38h] BYREF
  __m128i v15; // [rsp+90h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v9 = 0;
  v2 = *(_QWORD *)this;
  *a2 = *(_BYTE *)(*(_QWORD *)this + 832LL);
  v8 = 0;
  settings = 0;
  v15 = (__m128i)_xmm;
  LOWORD(settings) = 0;
  v9 = 1;
  v11[2] = &settings;
  v12 = 0;
  v11[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,Marshal::ModifiedType<vmstd::optional<std::wstring>,Marshal::ModifierList<>>,_GUID,Marshal::ModifiedType<vmstd::optional<Schema::Responses::System::WindowsCrashReport>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<Schema::Responses::System::NixCrashReport>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<Schema::Responses::System::GuestErrorSaveReport>,Marshal::ModifierList<>>,Marshal::ModifiedType<std::vector<unsigned __int64>,Marshal::ModifierList<>>,std::wstring,Marshal::ModifiedType<vmstd::optional<Schema::Responses::System::CrashReportProcessDump>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<Schema::Responses::System::CrashReportLiveDump>,Marshal::ModifierList<>>,int,unsigned int,unsigned int,bool,std::wstring,std::wstring>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v11[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<enum Schema::Responses::Attribution::VirtualDeviceFailureDetail,std::wstring,_GUID,_GUID>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v10.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,Marshal::ModifiedType<vmstd::optional<std::wstring>,Marshal::ModifierList<>>,_GUID,Marshal::ModifiedType<vmstd::optional<Schema::Responses::System::WindowsCrashReport>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<Schema::Responses::System::NixCrashReport>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<Schema::Responses::System::GuestErrorSaveReport>,Marshal::ModifierList<>>,Marshal::ModifiedType<std::vector<unsigned __int64>,Marshal::ModifierList<>>,std::wstring,Marshal::ModifiedType<vmstd::optional<Schema::Responses::System::CrashReportProcessDump>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<Schema::Responses::System::CrashReportLiveDump>,Marshal::ModifierList<>>,int,unsigned int,unsigned int,bool,std::wstring,std::wstring>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v10.m128i_i64[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<enum Schema::Responses::Attribution::OperationFailureDetail>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v13 = v10;
  v10.m128i_i64[0] = (__int64)&Schema::Responses::System::CrashReport_FieldData;
  v10.m128i_i64[1] = (__int64)&Schema::Responses::System::GuestConnectionInfo_FieldData;
  try
  {
    Marshal::Details::ObjectToJson(
      (unsigned int)&v11[2],
      v2 + 296,
      (unsigned int)&v8,
      (unsigned int)&v10,
      (__int64)&v13,
      (__int64)v11);
    p_settings = (const WCHAR *)&settings;
    if ( v15.m128i_i64[1] > 7uLL )
      p_settings = (const WCHAR *)settings;
    v4 = HcsSubmitWerReport(p_settings);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x481,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
        (const char *)(unsigned int)v4,
        v7);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&settings);
    AcquireSRWLockExclusive((PSRWLOCK)(v2 + 32));
    *(_DWORD *)(v2 + 288) = 3;
    if ( v2 != -32 )
      ReleaseSRWLockExclusive((PSRWLOCK)(v2 + 32));
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8D4,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
                           v5);
  }
  return result;
}

// ==================== 0x180126bf0: Container::Manager::Hcs::ComputeSystem::TerminateAsync(Csl::AsyncOperation<void> &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Hcs::ComputeSystem::TerminateAsync(
        Container::Manager::Hcs::ComputeSystem *this,
        Csl::Details::AsyncOperationImpl<void> **a2)
{
  Csl::Details::AsyncOperationImpl<void> **v3; // rax
  const char *v4; // r9
  Csl::Details::AsyncOperationImpl<void> *v5; // rbx
  __int64 result; // rax
  Csl::Details::AsyncOperationImpl<void> *v7; // [rsp+20h] [rbp-28h] BYREF
  utl::_RefCountBase *v8; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    v3 = (Csl::Details::AsyncOperationImpl<void> **)Container::Manager::Hcs::Details::ComputeSystemImpl::TerminateAsync();
    Csl::AsyncOperation<void>::operator=(a2, v3);
    Csl::AsyncOperation<void>::Cleanup(&v7);
    if ( v8 != nullptr )
      utl::_RefCountBase::_DecStrong(v8);
    v5 = v7;
    v7 = nullptr;
    if ( v5 != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v5);
      operator delete(v5, (const std::nothrow_t *)0x30);
    }
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7DA,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
                           v4);
  }
  return result;
}

// ==================== 0x180126d00: Container::Manager::Hcs::ComputeSystem::UnmapNamedPipe(Csl::Path const &,Csl::Path const &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Hcs::ComputeSystem::UnmapNamedPipe(
        Container::Manager::Hcs::ComputeSystem *this,
        const Csl::Path *a2,
        const Csl::Path *a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *VirtualMachineUnmapNamedPipeJson; // rax
  const char *v5; // r9
  __int64 result; // rax
  unsigned int v7; // eax
  int v8; // [rsp+20h] [rbp-68h]
  _BYTE v9[32]; // [rsp+30h] [rbp-58h] BYREF
  _OWORD v10[2]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v10[0] = 0;
    v10[1] = _xmm;
    LOWORD(v10[0]) = 0;
    if ( *(_DWORD *)(*(_QWORD *)this + 16LL) == 1 )
    {
      VirtualMachineUnmapNamedPipeJson = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Container::Manager::Hcs::Details::GenerateVirtualMachineUnmapNamedPipeJson(v9, a2);
    }
    else
    {
      if ( *(_DWORD *)(*(_QWORD *)this + 16LL) != 2 )
      {
        v7 = wil::verify_hresult<long>((wil *)0x8000FFFFLL, *(_DWORD *)(*(_QWORD *)this + 16LL) - 1);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xB04,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
          (const char *)v7,
          v8);
      }
      VirtualMachineUnmapNamedPipeJson = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Container::Manager::Hcs::Details::GenerateWindowsContainerUnmapNamedPipeJson(v9, a2);
    }
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10,
      VirtualMachineUnmapNamedPipeJson);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
    v9[8] = 0;
    Container::Manager::Hcs::Details::ComputeSystemImpl::Modify(*(_QWORD *)this, v10, v9, 0xFFFFFFFFLL);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB0D,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
                           v5);
  }
  return result;
}

// ==================== 0x180126e0c: Container::Manager::Hcs::ComputeSystem::UnmapSharedFolder(Container::Manager::Hcs::MappedFolderConfiguration const &,Container::Manager::Hcs::UnmapSharedFolderFlags) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall Container::Manager::Hcs::ComputeSystem::UnmapSharedFolder(
        Container::Manager::Hcs::ComputeSystem *this,
        const Container::Manager::Hcs::MappedFolderConfiguration *a2,
        enum Container::Manager::Hcs::UnmapSharedFolderFlags a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *WindowsContainerUnmapFolderJson; // rax
  __m128i *v6; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // rax
  const char *v8; // r9
  __int64 result; // rax
  const char *v10; // r9
  unsigned int v11; // eax
  unsigned int v12; // eax
  int v13; // [rsp+20h] [rbp-C8h]
  __m128i *v14; // [rsp+28h] [rbp-C0h] BYREF
  __m128i *v15; // [rsp+30h] [rbp-B8h]
  __m128i v16; // [rsp+38h] [rbp-B0h] BYREF
  void *v17; // [rsp+50h] [rbp-98h] BYREF
  __m128i *v18; // [rsp+58h] [rbp-90h]
  __m128i v19; // [rsp+60h] [rbp-88h] BYREF
  char v20; // [rsp+70h] [rbp-78h]
  _BYTE v21[32]; // [rsp+80h] [rbp-68h] BYREF
  __m128i v22[2]; // [rsp+A0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  try
  {
    v22[0] = 0;
    v22[1] = (__m128i)_xmm;
    v22[0].m128i_i16[0] = 0;
    if ( *(_DWORD *)(*(_QWORD *)this + 16LL) == 1 )
    {
      if ( *((_BYTE *)a2 + 224) == 0 )
      {
        v12 = wil::verify_hresult<long>((wil *)0x80070057LL, 0);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x954,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
          (const char *)v12,
          v13);
      }
      v20 = 0;
      if ( (a3 & 1) == 0 && *((_BYTE *)a2 + 32) != 0 )
      {
        v14 = &v16;
        v15 = &v16;
        v16.m128i_i16[0] = 0;
        if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
                (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v14,
                *(const unsigned __int16 **)a2,
                (__int64)(*((_QWORD *)a2 + 1) - *(_QWORD *)a2) >> 1) )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x961,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
            (const char *)0x8007000ELL,
            v13);
        if ( v20 != 0 )
        {
          utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v17,
            (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v14);
          v6 = v14;
        }
        else
        {
          if ( v14 == &v16 )
          {
            v17 = &v19;
            v18 = (__m128i *)((char *)&v19 + 2 * (((char *)v15 - (char *)&v14 - 16) >> 1));
            v19 = v16;
          }
          else
          {
            v17 = v14;
            v18 = v15;
            v19.m128i_i64[0] = v16.m128i_i64[0];
          }
          v6 = &v16;
          v14 = &v16;
          v15 = &v16;
          v16.m128i_i16[0] = 0;
          v20 = 1;
        }
        if ( v6 != &v16 )
          operator delete(v6, (const std::nothrow_t *)&std::nothrow);
      }
      if ( *((_BYTE *)a2 + 224) == 0 )
        __int2c();
      v7 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Container::Manager::Hcs::Details::GenerateVirtualMachineUnmapFolderJson(v21, (char *)a2 + 192, &v17);
      std::wstring::operator=(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22,
        v7);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21);
      if ( v20 != 0 && v17 != &v19 )
        operator delete(v17, (const std::nothrow_t *)&std::nothrow);
    }
    else
    {
      if ( *(_DWORD *)(*(_QWORD *)this + 16LL) != 2 )
      {
        v10 = (const char *)(unsigned int)wil::verify_hresult<long>(
                                            (wil *)0x8000FFFFLL,
                                            *(_DWORD *)(*(_QWORD *)this + 16LL) - 1);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x970,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
          v10,
          v13);
      }
      if ( *((_BYTE *)a2 + 224) != 0 || a3 != 0 )
      {
        v11 = wil::verify_hresult<long>((wil *)0x80070057LL, 1);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x948,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
          (const char *)v11,
          v13);
      }
      WindowsContainerUnmapFolderJson = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Container::Manager::Hcs::Details::GenerateWindowsContainerUnmapFolderJson(v21, a2);
      std::wstring::operator=(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22,
        WindowsContainerUnmapFolderJson);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21);
    }
    v21[8] = 0;
    Container::Manager::Hcs::Details::ComputeSystemImpl::Modify(*(_QWORD *)this, v22, v21, 0xFFFFFFFFLL);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x979,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
                           v8);
  }
  return result;
}

// ==================== 0x180127130: Container::Manager::Hcs::ComputeSystem::UnmapVirtualDisk(Csl::Path const &,uchar) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Hcs::ComputeSystem::UnmapVirtualDisk(
        Container::Manager::Hcs::ComputeSystem *this,
        const Csl::Path *a2)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *VirtualMachineUnmapVirtualDiskJson; // rax
  const char *v4; // r9
  __int64 result; // rax
  unsigned int v6; // eax
  unsigned int v7; // [rsp+20h] [rbp-68h]
  _BYTE v8[32]; // [rsp+30h] [rbp-58h] BYREF
  _OWORD v9[2]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v9[0] = 0;
    v9[1] = _xmm;
    LOWORD(v9[0]) = 0;
    if ( *(_DWORD *)(*(_QWORD *)this + 16LL) != 1 )
    {
      if ( *(_DWORD *)(*(_QWORD *)this + 16LL) != 2 )
      {
        v6 = wil::verify_hresult<long>((wil *)0x8000FFFFLL, *(_DWORD *)(*(_QWORD *)this + 16LL) - 1);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xB5C,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
          (const char *)v6,
          v7);
      }
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0xB50,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
        (const char *)0x32,
        v7);
    }
    VirtualMachineUnmapVirtualDiskJson = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Container::Manager::Hcs::Details::GenerateVirtualMachineUnmapVirtualDiskJson(v8, a2);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9,
      VirtualMachineUnmapVirtualDiskJson);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
    v8[8] = 0;
    Container::Manager::Hcs::Details::ComputeSystemImpl::Modify(*(_QWORD *)this, v9, v8, 0xFFFFFFFFLL);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB65,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
                           v4);
  }
  return result;
}

// ==================== 0x180127250: Container::Manager::Hcs::ComputeSystem::UpdateSharedFolder(Container::Manager::Hcs::MappedFolderConfiguration const &) ====================
// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Container::Manager::Hcs::ComputeSystem::UpdateSharedFolder(
        Container::Manager::Hcs::ComputeSystem *this,
        const Container::Manager::Hcs::MappedFolderConfiguration *a2)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-1F8h] BYREF
  _BYTE v5[64]; // [rsp+40h] [rbp-1E8h] BYREF
  _BYTE v6[32]; // [rsp+80h] [rbp-1A8h] BYREF
  _BYTE v7[32]; // [rsp+A0h] [rbp-188h] BYREF
  int v8; // [rsp+C0h] [rbp-168h]
  _BYTE v9[64]; // [rsp+C8h] [rbp-160h] BYREF
  _BYTE v10[72]; // [rsp+108h] [rbp-120h] BYREF
  _BYTE v11[32]; // [rsp+150h] [rbp-D8h] BYREF
  _BYTE v12[40]; // [rsp+170h] [rbp-B8h] BYREF
  _BYTE v13[24]; // [rsp+198h] [rbp-90h] BYREF
  _BYTE v14[24]; // [rsp+1B0h] [rbp-78h] BYREF
  _BYTE v15[24]; // [rsp+1C8h] [rbp-60h] BYREF
  _BYTE v16[48]; // [rsp+1E0h] [rbp-48h] BYREF

  if ( *((_BYTE *)a2 + 224) == 0 )
    __int2c();
  Container::Manager::Hcs::Details::GenerateVsmbShareSchema(v11);
  Schema::Requests::System::ModifySettingRequest::ModifySettingRequest((Schema::Requests::System::ModifySettingRequest *)v7);
  v8 = 2;
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7,
    L"VirtualMachine/Devices/VirtualSmb/Shares");
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v5,
    (Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)v11);
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v9,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v5);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v5);
  Marshal::ToJson<Schema::Requests::System::ModifySettingRequest &,>(v6, v7);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v10);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v9);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
  std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream>::_Tidy((std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream, class std::allocator<Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream>> *)v16);
  std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v15);
  std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>::~vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>((std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature, class std::allocator<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>> *)v14);
  std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v13);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
  v4[8] = 0;
  Container::Manager::Hcs::Details::ComputeSystemImpl::Modify(*(_QWORD *)this, v6, v4, 0xFFFFFFFFLL);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6);
  return 0;
}

// ==================== 0x1801273d4: Container::Manager::Hcs::ComputeSystem::UpdateVirtualGpuConfiguration(Container::Manager::Hcs::VirtualGpuConfiguration const &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Hcs::ComputeSystem::UpdateVirtualGpuConfiguration(
        Container::Manager::Hcs::ComputeSystem *this,
        const struct Container::Manager::Hcs::VirtualGpuConfiguration *a2)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v3; // rax
  const char *v4; // r9
  __int64 result; // rax
  unsigned int v6; // eax
  unsigned int v7; // [rsp+20h] [rbp-68h]
  _BYTE v8[32]; // [rsp+30h] [rbp-58h] BYREF
  _OWORD v9[2]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v9[0] = 0;
    v9[1] = _xmm;
    LOWORD(v9[0]) = 0;
    if ( *(_DWORD *)(*(_QWORD *)this + 16LL) != 1 )
    {
      if ( *(_DWORD *)(*(_QWORD *)this + 16LL) != 2 )
      {
        v6 = wil::verify_hresult<long>((wil *)0x8000FFFFLL, *(_DWORD *)(*(_QWORD *)this + 16LL) - 1);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xB85,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
          (const char *)v6,
          v7);
      }
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0xB79,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
        (const char *)0x32,
        v7);
    }
    v3 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Container::Manager::Hcs::Details::GenerateVirtualMachineUpdateVirtualGpuConfigurationJson(v8, a2);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9,
      v3);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
    v8[8] = 0;
    Container::Manager::Hcs::Details::ComputeSystemImpl::Modify(*(_QWORD *)this, v9, v8, 0xFFFFFFFFLL);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB8E,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
                           v4);
  }
  return result;
}

// ==================== 0x1801274f4: Container::Manager::Hcs::ComputeSystem::WaitForExit(ulong) ====================
__int64 __fastcall Container::Manager::Hcs::ComputeSystem::WaitForExit(
        Container::Manager::Hcs::ComputeSystem *this,
        unsigned int a2)
{
  unsigned int *v2; // rbx
  bool v3; // zf
  __int64 result; // rax

  v2 = *(unsigned int **)(*(_QWORD *)this + 56LL);
  v3 = !wil::slim_event_t<1>::wait((wil::slim_event_t<1> *)(v2 + 1), a2);
  result = 2147943860LL;
  if ( !v3 )
    return *v2;
  return result;
}

// ==================== 0x180127528: Container::Manager::Hcs::ComputeSystem::WasGracefullyShutdown(void) ====================
char __fastcall Container::Manager::Hcs::ComputeSystem::WasGracefullyShutdown(
        Container::Manager::Hcs::ComputeSystem *this)
{
  __int64 v1; // rcx
  char result; // al

  v1 = *(_QWORD *)this;
  result = 0;
  if ( *(_DWORD *)(v1 + 72) == 5 )
  {
    if ( *(_BYTE *)(v1 + 184) == 0 )
      __int2c();
    if ( *(_DWORD *)(v1 + 112) == 4 && *(_BYTE *)(v1 + 48) != 0 )
      return 1;
  }
  return result;
}

// ==================== 0x18012755c: Container::Manager::Hcs::ComputeSystem::WasGracefullyShutdownForReboot(void) ====================
bool __fastcall Container::Manager::Hcs::ComputeSystem::WasGracefullyShutdownForReboot(
        Container::Manager::Hcs::ComputeSystem *this)
{
  __int64 v1; // rax
  char v2; // cl

  v1 = *(_QWORD *)this;
  v2 = 0;
  if ( *(_BYTE *)(v1 + 49) != 0 && *(_DWORD *)(v1 + 72) == 5 )
  {
    if ( *(_BYTE *)(v1 + 184) == 0 )
      __int2c();
    if ( *(_DWORD *)(v1 + 112) == 4 )
    {
      if ( *(_BYTE *)(v1 + 184) == 0 )
        __int2c();
      if ( *(_BYTE *)(v1 + 117) == 0 )
        __int2c();
      return *(_BYTE *)(v1 + 116);
    }
  }
  return v2;
}

// ==================== 0x1801275a4: Container::Manager::Hcs::ComputeSystem::WasTerminated(void) ====================
bool __fastcall Container::Manager::Hcs::ComputeSystem::WasTerminated(RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *v2; // rdi
  bool v3; // bl

  v1 = *this;
  v2 = *this + 4;
  AcquireSRWLockShared(v2);
  v3 = HIDWORD(v1[5].Ptr) != 0;
  if ( v2 != nullptr )
    ReleaseSRWLockShared(v2);
  return v3;
}

// ==================== 0x1801275f4: Container::Manager::Hcs::ComputeSystem::WatchForCrash(Csl::AsyncOperation<void> &) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Container::Manager::Hcs::ComputeSystem::WatchForCrash(
        Container::Manager::Hcs::ComputeSystem *this,
        Csl::Details::AsyncOperationImpl<void> **a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  int v5; // eax
  const char *v6; // r9
  void *v7; // rbx
  __int64 result; // rax
  int v9[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h]
  __m128i v11; // [rsp+30h] [rbp-28h] BYREF
  utl::_RefCountBase *v12; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = *(_QWORD *)this;
  v11 = 0;
  v12 = nullptr;
  v4 = *(_QWORD *)(v3 + 880);
  *(_QWORD *)v9 = *(_QWORD *)(v3 + 872);
  v10 = v4;
  if ( v4 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  v5 = Csl::AsyncOperation<void>::Initialize(&v11, v9);
  try
  {
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x400,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
        (const char *)(unsigned int)v5,
        v9[0]);
    Csl::AsyncOperation<void>::operator=(a2, (Csl::Details::AsyncOperationImpl<void> **)&v11);
    Csl::AsyncOperation<void>::Cleanup((Csl::Details::AsyncOperationImpl<void> **)&v11);
    if ( v12 != nullptr )
      utl::_RefCountBase::_DecStrong(v12);
    v7 = (void *)v11.m128i_i64[0];
    if ( v11.m128i_i64[0] != 0 )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>((Csl::Details::AsyncOperationImpl<void> *)v11.m128i_i64[0]);
      operator delete(v7, (const std::nothrow_t *)0x30);
    }
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x88A,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
                           v6);
  }
  return result;
}

// ==================== 0x1801276c8: Container::Manager::Hcs::ComputeSystem::WatchForCrashDumpCollectionCompletion(Csl::AsyncOperation<void> &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Hcs::ComputeSystem::WatchForCrashDumpCollectionCompletion(
        Container::Manager::Hcs::ComputeSystem *this,
        Csl::Details::AsyncOperationImpl<void> **a2)
{
  Csl::Details::AsyncOperationImpl<void> **v3; // rax
  const char *v4; // r9
  Csl::Details::AsyncOperationImpl<void> *v5; // rbx
  __int64 result; // rax
  Csl::Details::AsyncOperationImpl<void> *v7; // [rsp+20h] [rbp-28h] BYREF
  utl::_RefCountBase *v8; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    v3 = (Csl::Details::AsyncOperationImpl<void> **)Container::Manager::Hcs::Details::ComputeSystemImpl::WatchForCrashDumpCollectionCompletion();
    Csl::AsyncOperation<void>::operator=(a2, v3);
    Csl::AsyncOperation<void>::Cleanup(&v7);
    if ( v8 != nullptr )
      utl::_RefCountBase::_DecStrong(v8);
    v5 = v7;
    v7 = nullptr;
    if ( v5 != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v5);
      operator delete(v5, (const std::nothrow_t *)0x30);
    }
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8AF,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
                           v4);
  }
  return result;
}

// ==================== 0x180127740: Container::Manager::Hcs::ComputeSystem::WatchForExit(Csl::AsyncOperation<void> &) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Container::Manager::Hcs::ComputeSystem::WatchForExit(
        Container::Manager::Hcs::ComputeSystem *this,
        Csl::Details::AsyncOperationImpl<void> **a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  int v5; // eax
  const char *v6; // r9
  void *v7; // rbx
  __int64 result; // rax
  int v9[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h]
  __m128i v11; // [rsp+30h] [rbp-28h] BYREF
  utl::_RefCountBase *v12; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = *(_QWORD *)this;
  v11 = 0;
  v12 = nullptr;
  v4 = *(_QWORD *)(v3 + 64);
  *(_QWORD *)v9 = *(_QWORD *)(v3 + 56);
  v10 = v4;
  if ( v4 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  v5 = Csl::AsyncOperation<void>::Initialize(&v11, v9);
  try
  {
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x293,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
        (const char *)(unsigned int)v5,
        v9[0]);
    Csl::AsyncOperation<void>::operator=(a2, (Csl::Details::AsyncOperationImpl<void> **)&v11);
    Csl::AsyncOperation<void>::Cleanup((Csl::Details::AsyncOperationImpl<void> **)&v11);
    if ( v12 != nullptr )
      utl::_RefCountBase::_DecStrong(v12);
    v7 = (void *)v11.m128i_i64[0];
    if ( v11.m128i_i64[0] != 0 )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>((Csl::Details::AsyncOperationImpl<void> *)v11.m128i_i64[0]);
      operator delete(v7, (const std::nothrow_t *)0x30);
    }
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x800,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
                           v6);
  }
  return result;
}

