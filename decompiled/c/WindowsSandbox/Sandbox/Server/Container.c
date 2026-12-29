// Binary: WindowsSandbox.exe
// Group:  Sandbox/Server/Container.c
// Functions: 10

// ==================== 0x140027854: Sandbox::Server::Container::ActivityNotificationCallback(_CMS_ACTIVITY_NOTIFICATION const &) ====================
void __fastcall Sandbox::Server::Container::ActivityNotificationCallback(
        __m128i *this,
        const enum _CMS_ACTIVITY_NOTIFICATION_TYPE *a2)
{
  DisposableVmProvider::SandboxActivityNotification<_GUID &,enum _CMS_ACTIVITY_NOTIFICATION_TYPE const &>(this, a2);
  if ( *a2 == 0 )
  {
    *((enum _CMS_ACTIVITY_NOTIFICATION_TYPE *)this + 18) = a2[1];
    *((_DWORD *)this + 19) = 1;
    WakeByAddressSingle((char *)this + 76);
  }
}

// ==================== 0x1400278a0: Sandbox::Server::Container::Close(void) ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Sandbox::Server::Container::Close(_GUID *this, __int64 a2, bool a3)
{
  int v4; // edx
  Sandbox::Server *v5; // rsi
  DWORD LastError; // ebx
  void *v7; // rdx
  Sandbox::Server *v8; // rsi
  DWORD v9; // ebx
  void *v10; // rdx
  _GUID v12; // [rsp+30h] [rbp-178h] BYREF
  _QWORD v13[42]; // [rsp+40h] [rbp-168h] BYREF

  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v13,
    "CloseContainer",
    a3);
  v13[0] = &DisposableVmProvider::CloseContainer::`vftable';
  v12 = *this;
  DisposableVmProvider::CloseContainer::StartActivity((DisposableVmProvider::CloseContainer *)v13, &v12);
  v5 = *((Sandbox::Server **)this + 3);
  if ( v5 != nullptr )
  {
    LastError = GetLastError();
    Sandbox::Server::CloseActivity(v5, v7);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 3) = 0;
  v8 = *((Sandbox::Server **)this + 2);
  if ( v8 != nullptr )
  {
    v9 = GetLastError();
    Sandbox::Server::CloseContainer(v8, v10);
    SetLastError(v9);
  }
  *((_QWORD *)this + 2) = 0;
  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v13,
    v4);
  v13[0] = &DisposableVmProvider::CloseContainer::`vftable';
  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v13);
  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v13);
  return 0;
}

// ==================== 0x140027a54: Sandbox::Server::Container::ContainerNotificationCallback(_CMS_CONTAINER_NOTIFICATION const &) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Sandbox::Server::Container::ContainerNotificationCallback(
        Sandbox::Server::Container *this,
        const enum _CMS_CONTAINER_CALLBACK_TYPE *a2)
{
  const char *v4; // r9
  void (__fastcall *v5)(_QWORD, int *); // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+30h] [rbp+8h] BYREF

  DisposableVmProvider::SandboxContainerNotification<_GUID &,enum _CMS_CONTAINER_CALLBACK_TYPE const &>(
    (__m128i *)this,
    a2);
  if ( *a2 == 0 )
  {
    v7 = 0;
    switch ( *((_DWORD *)a2 + 1) )
    {
      case 3:
        v7 = 3;
        break;
      case 4:
        v7 = 1;
        break;
      case 5:
        v7 = 2;
        break;
      default:
        break;
    }
    AcquireSRWLockShared((PSRWLOCK)this + 8);
    try
    {
      v5 = *((void (__fastcall **)(_QWORD, int *))this + 11);
      if ( v5 != nullptr && *((int *)this + 18) >= 0 )
        v5(*((_QWORD *)this + 10), &v7);
      if ( this != (Sandbox::Server::Container *)-64LL )
        ReleaseSRWLockShared((PSRWLOCK)this + 8);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x86,
        (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
        v4);
    }
  }
}

// ==================== 0x140028cc4: Sandbox::Server::Container::InitializeContainerIp(void) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall Sandbox::Server::Container::InitializeContainerIp(
        Sandbox::Server::Container *this,
        __int64 a2,
        bool a3)
{
  int v4; // esi
  __int64 v5; // r14
  void *v6; // rbx
  const wchar_t *v7; // rdi
  const char *v8; // r9
  __int64 result; // rax
  const struct _tlgProvider_t *v10; // rax
  unsigned int v11; // esi
  _QWORD *v12; // rax
  const char *v13; // r9
  _QWORD *v14; // rdi
  void *v15; // rcx
  int NetworkId; // eax
  const wchar_t *v17; // rdx
  unsigned __int64 v18; // r8
  int v19; // [rsp+20h] [rbp-1F8h]
  size_t Size; // [rsp+30h] [rbp-1E8h] BYREF
  _QWORD *v21; // [rsp+38h] [rbp-1E0h]
  _QWORD *v22; // [rsp+40h] [rbp-1D8h]
  __int128 v23; // [rsp+48h] [rbp-1D0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-1C0h]
  __int64 v25; // [rsp+60h] [rbp-1B8h]
  __int128 v26; // [rsp+68h] [rbp-1B0h] BYREF
  _QWORD v27[42]; // [rsp+80h] [rbp-198h] BYREF
  __int128 v28; // [rsp+1D0h] [rbp-48h] BYREF
  __int64 v29; // [rsp+1E0h] [rbp-38h]
  __int64 v30; // [rsp+1E8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v27,
    "InitializeContainerIpAddress",
    a3);
  v27[0] = &DisposableVmProvider::InitializeContainerIpAddress::`vftable';
  DisposableVmProvider::InitializeContainerIpAddress::StartActivity((DisposableVmProvider::InitializeContainerIpAddress *)v27);
  v4 = 122;
  v23 = 0;
  v5 = 0;
  v24 = 0;
  v25 = 7;
  LOWORD(v23) = 0;
  LODWORD(Size) = 0;
  v6 = nullptr;
  v21 = nullptr;
  try
  {
    while ( v4 == -2147024774 || v5 == 0 )
    {
      v10 = DisposableVmProvider::Provider();
      if ( *(_DWORD *)v10 > 5u )
        tlgWriteTransfer_EventWriteTransfer(v10, &unk_140045567, 0, 0, 2, &v28);
      v11 = Size;
      v12 = operator new[]((unsigned int)Size, (const std::nothrow_t *)&std::nothrow);
      v14 = v12;
      if ( v12 != nullptr )
        memset_0(v12, 0, v11);
      else
        v14 = nullptr;
      v15 = v6;
      v6 = v14;
      v21 = v14;
      if ( v15 != nullptr )
        operator delete(v15);
      if ( v14 == nullptr )
        wil::details::in1diag3::_Throw_NullAlloc(
          retaddr,
          (void *)0x2A0,
          (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
          v13);
      v26 = 0;
      NetworkId = CmsGetNetworkId(0, &v26);
      if ( NetworkId < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2A3,
          (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
          (const char *)(unsigned int)NetworkId,
          v19);
      v4 = CmsQueryInformationNetwork(*((_QWORD *)this + 2), &v26, v14, &Size);
      if ( v4 >= 0 )
      {
        v6 = nullptr;
        v21 = nullptr;
        v22 = v14;
        v17 = (const wchar_t *)*v14;
        if ( *v14 != 0 )
        {
          v28 = 0;
          v29 = 0;
          v30 = 0;
          v18 = -1;
          do
            ++v18;
          while ( v17[v18] != 0 );
          std::wstring::_Construct<1,wchar_t const *>(
            (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v28,
            v17,
            v18);
          std::wstring::operator=(
            (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v23,
            (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v28);
          std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v28);
          v5 = v24;
        }
        if ( v5 == 0 )
          Sleep(0x7D0u);
        operator delete(v14);
      }
    }
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2C2,
        (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
        (const char *)(unsigned int)v4,
        v19);
    v7 = (const wchar_t *)((char *)this + 32);
    std::wstring::operator=(
      (Sandbox::Server::Container *)((char *)this + 32),
      (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v23);
    if ( *((_QWORD *)this + 7) > 7u )
      v7 = *(const wchar_t **)v7;
    DisposableVmProvider::InitializeContainerIpAddress::Stop(
      (DisposableVmProvider::InitializeContainerIpAddress *)v27,
      v7);
    if ( v6 != nullptr )
      operator delete(v6);
    std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v23);
    v27[0] = &DisposableVmProvider::InitializeContainerIpAddress::`vftable';
    wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v27);
    wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v27);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2CA,
                           (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
                           v8);
  }
  return result;
}

// ==================== 0x140028fe4: Sandbox::Server::Container::InitiateContainerShutdown(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Sandbox::Server::Container::InitiateContainerShutdown(_GUID *this, __int64 a2, bool a3)
{
  int v4; // edx
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  _GUID v9; // [rsp+20h] [rbp-178h] BYREF
  _QWORD v10[42]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v10,
    "InitiateShutdownContainer",
    a3);
  v10[0] = &DisposableVmProvider::InitiateShutdownContainer::`vftable';
  v9 = *this;
  DisposableVmProvider::InitiateShutdownContainer::StartActivity(
    (DisposableVmProvider::InitiateShutdownContainer *)v10,
    &v9);
  v5 = *((_QWORD *)this + 2);
  if ( v5 != 0 && (v6 = CmsInitiateShutdownContainer(v5, 5000), v7 = v6, v6 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x47A,
      (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
      (const char *)(unsigned int)v6,
      v9.Data1);
  }
  else
  {
    wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v10,
      v4);
    v7 = 0;
  }
  v10[0] = &DisposableVmProvider::InitiateShutdownContainer::`vftable';
  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
  return v7;
}

// ==================== 0x140029638: Sandbox::Server::Container::OpenContainerStorage(Sandbox::Server::Storage &) ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Sandbox::Server::Container::OpenContainerStorage(
        Sandbox::Server::Container *this,
        Sandbox::Server::Storage *a2)
{
  int v3; // eax
  int StorageId; // eax
  int v5; // ebx
  void *v6; // rdx
  Sandbox::Server *v8; // [rsp+20h] [rbp-38h] BYREF
  Sandbox::Server *v9; // [rsp+28h] [rbp-30h] BYREF
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9 = nullptr;
  v3 = CmsOpenContainerStorage(*((_QWORD *)this + 2), &v9);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4BA,
      (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
      (const char *)(unsigned int)v3,
      (int)v8);
  v8 = v9;
  v9 = nullptr;
  v10 = 0;
  StorageId = CmsGetStorageId(&v8, &v10);
  v5 = StorageId;
  if ( StorageId >= 0 )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void Sandbox::Server::CloseStorage(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::operator=(
      (Sandbox::Server::Storage *)((char *)a2 + 56),
      (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void (*)(void *), &void Sandbox::Server::CloseStorage(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)&v8);
    *(_OWORD *)a2 = v10;
    *((_BYTE *)a2 + 16) = 0;
    if ( v8 != nullptr )
      Sandbox::Server::CloseStorage(v8, v6);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x89,
      (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)StorageId,
      (int)v8);
    if ( v8 != nullptr )
      Sandbox::Server::CloseStorage(v8, v6);
  }
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4BB,
      (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
      (const char *)(unsigned int)v5,
      (int)v8);
  if ( v9 != nullptr )
    Sandbox::Server::CloseStorage(v9, v6);
  return 0;
}

// ==================== 0x140029934: Sandbox::Server::Container::RunLogonCommand(WindowsSandbox::Config::Configuration const &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Sandbox::Server::Container::RunLogonCommand(
        _GUID *this,
        const WindowsSandbox::Config::Configuration *a2)
{
  int ProcessAsync; // eax
  const char *v4; // r9
  __int64 v5; // rdx
  int v6[2]; // [rsp+20h] [rbp-28h]
  __int64 v7; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *Block; // [rsp+58h] [rbp+10h] BYREF

  if ( *((_QWORD *)a2 + 5) == 0 )
    return 0;
  Block = nullptr;
  ProcessAsync = Sandbox::Server::Container::CreateProcessAsync(
                   this,
                   (_QWORD *)this + 3,
                   (_QWORD *)a2 + 3,
                   (_QWORD *)a2 + 24,
                   (void ***)&Block,
                   v7,
                   nullptr);
  if ( ProcessAsync < 0 )
  {
    try
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x317,
        (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
        (const char *)(unsigned int)ProcessAsync,
        v6[0]);
    }
    catch ( ... )
    {
      *(_DWORD *)(v5 + 88) = wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x31E,
                               (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
                               v4);
      return (unsigned int)Block;
    }
  }
  if ( Block != nullptr )
  {
    Sandbox::Server::ProcessFuture::~ProcessFuture((void **)Block);
    operator delete(Block);
  }
  return 0;
}

// ==================== 0x1400299c4: Sandbox::Server::Container::Specialize(WindowsSandbox::Config::Configuration const &) ====================
// Hidden C++ exception states: #wind=11
__int64 __fastcall Sandbox::Server::Container::Specialize(
        Sandbox::Server::Container *this,
        const WindowsSandbox::Config::Configuration *a2,
        __int64 a3,
        const char *a4)
{
  int v6; // r14d
  bool *v7; // r15
  char *v8; // rax
  wchar_t **v9; // rbx
  unsigned __int64 v10; // rdi
  const wchar_t *v11; // rcx
  __int64 v12; // rcx
  char *i; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  const wchar_t *v17; // rax
  unsigned __int64 v18; // rdx
  wchar_t **v19; // rax
  wil::details::in1diag3 *v20; // rcx
  const wchar_t *v21; // rdx
  int v22; // r14d
  const wchar_t *v23; // r8
  std::filesystem *v24; // rcx
  const wchar_t *j; // rax
  const wchar_t *v26; // rdx
  const wchar_t *v27; // r11
  const wchar_t *v28; // rcx
  __int64 v29; // r8
  void **v30; // rsi
  __int64 v31; // rdi
  void **v32; // rax
  char *v33; // rax
  __m256i *v34; // rcx
  int v35; // eax
  __int128 *v36; // rcx
  __int64 v37; // rax
  _WORD *v38; // rcx
  __int64 v39; // rax
  int v40; // eax
  int v41; // eax
  __int64 v42; // rdx
  unsigned int v43; // r8d
  int v44; // eax
  __int64 result; // rax
  int v46; // [rsp+20h] [rbp-288h]
  unsigned int v47; // [rsp+20h] [rbp-288h]
  char *v48; // [rsp+30h] [rbp-278h] BYREF
  _QWORD v49[2]; // [rsp+40h] [rbp-268h] BYREF
  _QWORD v50[2]; // [rsp+50h] [rbp-258h] BYREF
  __int128 v51; // [rsp+60h] [rbp-248h] BYREF
  __m128i v52; // [rsp+70h] [rbp-238h]
  wchar_t *v53[2]; // [rsp+80h] [rbp-228h] BYREF
  unsigned __int64 v54; // [rsp+90h] [rbp-218h]
  unsigned __int64 v55; // [rsp+98h] [rbp-210h]
  __int128 v56; // [rsp+A0h] [rbp-208h] BYREF
  __m128i v57; // [rsp+B0h] [rbp-1F8h]
  __int128 v58; // [rsp+C0h] [rbp-1E8h] BYREF
  __int64 v59; // [rsp+D0h] [rbp-1D8h]
  unsigned __int64 v60; // [rsp+D8h] [rbp-1D0h]
  void *Src[2]; // [rsp+E0h] [rbp-1C8h] BYREF
  __int64 v62; // [rsp+F0h] [rbp-1B8h]
  unsigned __int64 v63; // [rsp+F8h] [rbp-1B0h]
  _QWORD v64[4]; // [rsp+100h] [rbp-1A8h] BYREF
  _QWORD v65[2]; // [rsp+120h] [rbp-188h] BYREF
  __int64 v66; // [rsp+130h] [rbp-178h]
  unsigned __int64 v67; // [rsp+138h] [rbp-170h]
  bool v68; // [rsp+140h] [rbp-168h]
  std::filesystem *v69[4]; // [rsp+150h] [rbp-158h] BYREF
  _BYTE v70[256]; // [rsp+170h] [rbp-138h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+0h]

  v6 = 0;
  LODWORD(v48) = 0;
  v7 = *(bool **)a2;
  v8 = *((char **)a2 + 1);
  v48 = v8;
  try
  {
    while ( v7 != (bool *)v8 )
    {
      std::wstring::wstring(
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v64,
        (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v7);
      std::wstring::wstring(
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v65,
        (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)(v7 + 32));
      v68 = v7[64];
      std::wstring::wstring(
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v53,
        (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v64);
      v9 = v53;
      if ( v55 > 7 )
        v9 = (wchar_t **)v53[0];
      v10 = v54;
      if ( v54 != 0 )
      {
        memset_0(v70, 0, sizeof(v70));
        v11 = asc_140042420;
        while ( *v11 < 0x100u )
        {
          v70[*(unsigned __int8 *)v11++] = 1;
          if ( v11 == (const wchar_t *)&unk_140042430 )
          {
            v12 = -1;
            if ( v10 != 0 )
              v12 = v10 - 1;
            for ( i = (char *)v9 + 2 * v12; *(_WORD *)i < 0x100u && v70[*(unsigned __int16 *)i] != 0; i -= 2 )
            {
              if ( i == (char *)v9 )
                goto LABEL_26;
            }
            goto LABEL_16;
          }
        }
        v15 = -1;
        if ( v10 != 0 )
          v15 = v10 - 1;
        for ( i = (char *)v9 + 2 * v15; ; i -= 2 )
        {
          v16 = 8;
          v17 = asc_140042420;
          if ( *(_WORD *)i != 32 )
            break;
LABEL_24:
          if ( i == (char *)v9 )
            goto LABEL_26;
        }
        while ( v16 != 1 )
        {
          --v16;
          if ( *++v17 == *(_WORD *)i )
          {
            if ( v17 == nullptr )
              break;
            goto LABEL_24;
          }
        }
LABEL_16:
        v14 = (i - (char *)v9) >> 1;
      }
      else
      {
LABEL_26:
        v14 = -1;
      }
      v18 = v14 + 1;
      if ( v10 < v18 )
      {
        std::_String_val<std::_Simple_types<wchar_t>>::_Xran();
LABEL_81:
        wil::details::in1diag3::Throw_Hr(
          v20,
          (void *)0x198,
          (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
          (const char *)0x80070057LL,
          v46);
      }
      v19 = v53;
      if ( v55 > 7 )
        v19 = (wchar_t **)v53[0];
      v54 = v18;
      *((_WORD *)v19 + v18) = 0;
      v20 = retaddr;
      if ( v54 == 0 )
        goto LABEL_81;
      v58 = 0;
      v59 = 0;
      v60 = 7;
      LOWORD(v58) = 0;
      if ( v66 != 0 )
      {
        v33 = (char *)v65;
        if ( v67 > 7 )
          v33 = (char *)v65[0];
        v34 = (__m256i *)v65;
        if ( v67 > 7 )
          v34 = (__m256i *)v65[0];
        if ( _std_count_trivial_2(v34, (__m256i *)&v33[2 * v66], 37) <= 1 )
        {
          std::wstring::operator=(
            (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v58,
            (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v65);
        }
        else
        {
          v35 = Sandbox::Server::Container::ExpandEnvironmentString(
                  this,
                  (const WindowsSandbox::Config::Configuration *)((char *)a2 + 192),
                  (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v65,
                  (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v58);
          if ( v35 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x1A4,
              (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
              (const char *)(unsigned int)v35,
              v46);
        }
      }
      else
      {
        v21 = (const wchar_t *)v53;
        if ( v55 > 7 )
          v21 = v53[0];
        v51 = 0;
        v52 = 0u;
        std::wstring::_Construct<1,wchar_t const *>(
          (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v51,
          v21,
          v54);
        v22 = v6 | 3;
        std::filesystem::path::lexically_normal(&v51, v69);
        std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v51);
        v24 = (std::filesystem *)v69;
        if ( v69[3] > (std::filesystem *)7 )
          v24 = v69[0];
        for ( j = std::filesystem::_Find_root_name_end(v24, (const wchar_t *const)v24 + (__int64)v69[2], v23);
              j != v26 && (*j == 92 || *j == 47);
              ++j )
        {
          ;
        }
        if ( j != v26 )
        {
          do
          {
            v28 = v27 - 1;
            if ( *(v27 - 1) == 92 )
              break;
            if ( *v28 == 47 )
              break;
            --v27;
          }
          while ( j != v28 );
        }
        v56 = 0;
        v57 = 0u;
        std::wstring::_Construct<1,wchar_t const *>(
          (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v56,
          v27,
          v26 - v27);
        std::wstring::wstring(
          (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)Src,
          (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v56);
        v29 = v62;
        if ( v63 - v62 < 0x24 )
        {
          v32 = (void **)??$_Reallocate_grow_by_V<lambda_1>_?1??insert_?$basic_string__WU?$char_traits__W_std__V?$allocator__W_2__std__QEAAAEAV34__KQEB_W0_Z__KPEB_W_K_?$basic_string__WU?$char_traits__W_std__V?$allocator__W_2__std__AEAAAEAV01__KV<lambda_1>_?1??insert_01_QEAAAEAV01_0QEB_W0_Z__KPEB_W3_Z(
                           Src,
                           v46,
                           36);
        }
        else
        {
          v62 += 36;
          v30 = Src;
          if ( v63 > 7 )
            v30 = (void **)Src[0];
          if ( L"" <= (wchar_t *)v30 || L"C:\\Users\\WDAGUtilityAccount\\Desktop\\" > (wchar_t *)v30 + v29 )
          {
            v31 = 36;
          }
          else if ( v30 > (void **)L"C:\\Users\\WDAGUtilityAccount\\Desktop\\" )
          {
            v31 = ((char *)v30 - (char *)L"C:\\Users\\WDAGUtilityAccount\\Desktop\\") >> 1;
          }
          else
          {
            v31 = 0;
          }
          memmove_0(v30 + 9, v30, 2 * v29 + 2);
          memcpy_0(v30, L"C:\\Users\\WDAGUtilityAccount\\Desktop\\", 2 * v31);
          memcpy_0((char *)v30 + 2 * v31, &aCUsersWdagutil[v31 + 36], 2 * (36 - v31));
          v32 = Src;
        }
        v51 = *(_OWORD *)v32;
        v52 = *((__m128i *)v32 + 1);
        v32[2] = nullptr;
        v32[3] = (void *)7;
        *(_WORD *)v32 = 0;
        v6 = v22 | 0x7C;
        std::wstring::operator=(
          (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v58,
          (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v51);
        std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v51);
        std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)Src);
        std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v56);
        std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v69);
      }
      v36 = &v58;
      if ( v60 > 7 )
        v36 = (__int128 *)v58;
      v49[0] = v36;
      v37 = -1;
      do
        ++v37;
      while ( *((_WORD *)v36 + v37) != 0 );
      v49[1] = v37;
      v38 = v64;
      if ( v64[3] > 7u )
        v38 = (_WORD *)v64[0];
      v50[0] = v38;
      v39 = -1;
      do
        ++v39;
      while ( v38[v39] != 0 );
      v50[1] = v39;
      v40 = Sandbox::Server::Container::MapFolder(
              this,
              (const struct tlx::basic_cstring_view<wchar_t, struct utl::char_traits<wchar_t>> *)v50,
              (const struct tlx::basic_cstring_view<wchar_t, struct utl::char_traits<wchar_t>> *)v49,
              v68);
      if ( v40 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1B8,
          (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
          (const char *)(unsigned int)v40,
          v46);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v58);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v53);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v65);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v64);
      v7 += 72;
      v8 = v48;
    }
    if ( *((_DWORD *)a2 + 46) == 2 )
    {
      LODWORD(v48) = 0;
      v51 = 0;
      v52 = 0;
      std::wstring::_Construct<1,wchar_t const *>(
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v51,
        L"NT AUTHORITY\\SYSTEM",
        0x13u);
      v56 = 0;
      v57 = 0;
      std::wstring::_Construct<1,wchar_t const *>(
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v56,
        L"reg add \"HKLM\\System\\CurrentControlSet\\Control\\Terminal Server\" /v b8ba549e-fb39-441c-b71e-44e9e4818210 /t"
         " REG_DWORD /d 1 /f",
        0x7Cu);
      v41 = Sandbox::Server::Container::CreateProcessSync(
              (_GUID *)this,
              (_QWORD *)this + 3,
              &v56,
              &v51,
              (unsigned int *)&v48);
      if ( v41 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1C7,
          (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
          (const char *)(unsigned int)v41,
          v47);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v56);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v51);
      if ( (_DWORD)v48 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x1C9, v43, (const char *)(unsigned int)v48, v47);
      v44 = Sandbox::Server::Container::InitializeContainerIp(this, v42, v43);
      if ( v44 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1CC,
          (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
          (const char *)(unsigned int)v44,
          v47);
    }
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1D1,
                           (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
                           a4);
  }
  return result;
}

// ==================== 0x14002b9f0: Sandbox::Server::Container::StaticActivityCallback(_CMS_ACTIVITY_NOTIFICATION *,void *) ====================
static void __fastcall Sandbox::Server::Container::StaticActivityCallback(
        const enum _CMS_ACTIVITY_NOTIFICATION_TYPE *a1,
        __m128i *this)
{
  Sandbox::Server::Container::ActivityNotificationCallback(this, a1);
}

// ==================== 0x14002ba10: Sandbox::Server::Container::StaticContainerCallback(_CMS_CONTAINER_NOTIFICATION *,void *) ====================
static void __fastcall Sandbox::Server::Container::StaticContainerCallback(
        const enum _CMS_CONTAINER_CALLBACK_TYPE *a1,
        Sandbox::Server::Container *this)
{
  Sandbox::Server::Container::ContainerNotificationCallback(this, a1);
}

