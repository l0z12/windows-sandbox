// Binary: VmComputeAgent.exe
// Group:  ComputeService/Management/VmHostedContainer.c
// Functions: 5

// ==================== 0x1400ab064: ComputeService::Management::VmHostedContainer::GetServiceBinding(ComputeService::Management::VmHostedProcessExecutionState *,ComputeService::Management::ServerContainerState *,ulong) ====================
// Hidden C++ exception states: #wind=1
PVOID __fastcall ComputeService::Management::VmHostedContainer::GetServiceBinding(
        PSRWLOCK SRWLock,
        struct ComputeService::Management::VmHostedProcessExecutionState *a2,
        struct ComputeService::Management::ServerContainerState *a3)
{
  unsigned int v3; // edi
  _QWORD *Ptr; // r8
  _QWORD *v7; // rax
  _BYTE *v8; // rcx
  char v9; // di
  unsigned int v11; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = (unsigned int)a3;
  AcquireSRWLockShared(SRWLock);
  Ptr = SRWLock[1].Ptr;
  v7 = (_QWORD *)Ptr[1];
  v8 = Ptr;
  while ( *((_BYTE *)v7 + 25) == 0 )
  {
    if ( *((_DWORD *)v7 + 8) >= v3 )
    {
      v8 = v7;
      v7 = (_QWORD *)*v7;
    }
    else
    {
      v7 = (_QWORD *)v7[2];
    }
  }
  if ( v8[25] != 0 || v3 < *((_DWORD *)v8 + 8) || v8 == (_BYTE *)Ptr )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x4E,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\processmanagement.cpp",
      (const char *)0x490,
      v11);
  v9 = v8[64];
  if ( SRWLock != nullptr )
    ReleaseSRWLockShared(SRWLock);
  if ( v9 != 0 )
    return SRWLock[3].Ptr;
  else
    return *(PVOID *)a2;
}

// ==================== 0x1400ae4e4: ComputeService::Management::VmHostedContainer::MergeContainerHostRegistryKeyToContainer(_GUID const &,void *) ====================
// Hidden C++ exception states: #wind=5
void __fastcall ComputeService::Management::VmHostedContainer::MergeContainerHostRegistryKeyToContainer(
        ComputeService::Management::VmHostedContainer *this,
        const _GUID *a2,
        void *a3)
{
  int v4; // eax
  int v5; // edx
  struct _WC_VKEY_INFO *v6; // rcx
  __int64 v7; // rdi
  _QWORD *v8; // rbx
  struct _WC_VKEY_INFO *v9; // rdx
  _QWORD *v10; // rax
  int v11; // eax
  std::vector<NetSetup2::Property, class std::allocator<NetSetup2::Property>> *v12; // rbx
  unsigned int v13; // eax
  int v14; // [rsp+20h] [rbp-69h]
  __int64 v15; // [rsp+30h] [rbp-59h] BYREF
  struct _WC_VKEY_INFO *v16[2]; // [rsp+38h] [rbp-51h] BYREF
  struct _WC_VKEY_INFO *v17; // [rsp+48h] [rbp-41h]
  __m128i v18; // [rsp+50h] [rbp-39h] BYREF
  __int64 v19; // [rsp+60h] [rbp-29h]
  __int128 v20; // [rsp+68h] [rbp-21h] BYREF
  __int128 v21; // [rsp+78h] [rbp-11h]
  __int128 v22; // [rsp+88h] [rbp-1h]
  std::vector<NetSetup2::Property, class std::allocator<NetSetup2::Property>> *v23[2]; // [rsp+98h] [rbp+Fh] BYREF
  __int128 v24; // [rsp+A8h] [rbp+1Fh]
  __int64 v25; // [rsp+B8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v15 = 0;
  v4 = NetSetupInitialize(0, &v15, a3);
  if ( v4 < 0 )
  {
    v13 = wil::verify_hresult<long>((wil *)(unsigned int)v4, v5);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x84C,
      (unsigned int)"onecore\\internal\\net\\inc\\NetSetupCxx.cpp",
      (const char *)v13,
      v14);
  }
  *(_OWORD *)v23 = 0;
  v24 = 0;
  v25 = 0;
  NetSetup2::details::GetObjectWithFilter<NetSetup2::NetworkInterface>((__int64)v23, (__int64)&v15);
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  NetSetup2::ActiveObject::GetProperty((__int64)v23, (NetSetup2::Property *)&v20);
  if ( DWORD1(v21) != 0 )
  {
    NetSetup2::Property::GetStringArray(
      (__int64)&v20,
      (std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v18);
  }
  else
  {
    v18 = 0;
    v19 = 0;
  }
  NetSetup2::Property::~Property((NetSetup2::Property *)&v20);
  *(__m128i *)v16 = 0;
  v6 = nullptr;
  v17 = nullptr;
  v7 = v18.m128i_i64[1];
  v8 = (_QWORD *)v18.m128i_i64[0];
  v9 = nullptr;
  while ( v8 != (_QWORD *)v7 )
  {
    *(_QWORD *)&v21 = 0;
    if ( v8[3] <= 7u )
    {
      *(_QWORD *)&v20 = v8;
      v10 = v8;
    }
    else
    {
      v10 = (_QWORD *)*v8;
      *(_QWORD *)&v20 = *v8;
    }
    *((_QWORD *)&v20 + 1) = v10;
    if ( v9 == v6 )
    {
      std::vector<_WC_VKEY_INFO>::_Emplace_reallocate<_WC_VKEY_INFO &>(
        (std::vector<struct _WC_VKEY_INFO, class std::allocator<struct _WC_VKEY_INFO>> *)v16,
        v9,
        (struct _WC_VKEY_INFO *)&v20);
      v6 = v17;
      v9 = v16[1];
    }
    else
    {
      *(_OWORD *)v9 = v20;
      *((_QWORD *)v9 + 2) = v21;
      v9 = (struct _WC_VKEY_INFO *)((char *)v9 + 24);
      v16[1] = v9;
    }
    v8 += 4;
  }
  v11 = WcAddRuntimeVirtualKeysToContainer(a2, 0xAAAAAAAAAAAAAAABuLL * ((v9 - v16[0]) >> 3));
  if ( v11 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1F3,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmhostedcontainernetwork.cpp",
      (const char *)(unsigned int)v11,
      v14);
  std::vector<Schema::Containers::Definition::InterfaceClass>::_Tidy((std::vector<struct Schema::Containers::Definition::InterfaceClass, class std::allocator<struct Schema::Containers::Definition::InterfaceClass>> *)v16);
  std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v18);
  v12 = v23[1];
  if ( v23[1] != nullptr )
  {
    std::vector<NetSetup2::Property>::~vector<NetSetup2::Property>(v23[1]);
    operator delete(v12, 0x18u);
  }
  NetSetup2::Transaction::~Transaction((NetSetup2::Transaction *)&v15);
}

// ==================== 0x1400afb18: ComputeService::Management::VmHostedContainer::OfflineVolume(ushort const *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall ComputeService::Management::VmHostedContainer::OfflineVolume(
        const WCHAR *this,
        const unsigned __int16 *a2)
{
  char *FileW; // rax
  char *v3; // rbx
  const char *v4; // r9
  const char *dwFlagsAndAttributes; // [rsp+28h] [rbp-40h]
  DWORD BytesReturned; // [rsp+40h] [rbp-28h] BYREF
  char *v7; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  FileW = (char *)CreateFileW(this, 0xC0000000, 3u, nullptr, 3u, 0x80u, nullptr);
  try
  {
    v3 = FileW;
    v7 = FileW;
    wil::details::in1diag3::Throw_GetLastErrorIfFalseMsg(
      retaddr,
      (void *)0x127,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmhostedcontainerstorage.cpp",
      (const char *)((unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL),
      (bool)"Failed to open scratch volume",
      dwFlagsAndAttributes);
    BytesReturned = 0;
    if ( !DeviceIoControl(v3, 0x90020u, nullptr, 0, nullptr, 0, &BytesReturned, nullptr) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x132,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmhostedcontainerstorage.cpp",
        v4);
    if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v3);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x134,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmhostedcontainerstorage.cpp",
      v4);
  }
}

// ==================== 0x1400afec4: ComputeService::Management::VmHostedContainer::OpenDiskByLun(uint) ====================
// Hidden C++ exception states: #wind=3
HANDLE *__fastcall ComputeService::Management::VmHostedContainer::OpenDiskByLun(HANDLE *a1, int a2)
{
  int v4; // edi
  HANDLE Event; // rbx
  const char *v6; // r9
  HANDLE v7; // rbx
  CONFIGRET v8; // r14d
  signed int v9; // eax
  __int64 v10; // rdx
  DWORD v11; // eax
  const char *v12; // r9
  char v13; // al
  const char *v14; // r9
  HANDLE v16; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE hHandle; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD v19[4]; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v20; // [rsp+68h] [rbp-A0h]
  wil::details::in1diag3 *retaddr; // [rsp+220h] [rbp+118h]

  v4 = 1;
  memset_0(v19, 0, 0x1A0u);
  v19[0] = 416;
  v19[2] = 0;
  v20 = (__m128i)GUID_DEVINTERFACE_DISK;
  hHandle = nullptr;
  Event = CreateEventExW(nullptr, nullptr, 0, 0x1F0003u);
  if ( Event == nullptr )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1C88,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      v6);
  GetLastError();
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    &hHandle,
    Event);
  v7 = hHandle;
  v16 = hHandle;
  v18 = 0;
  v8 = CM_Register_Notification(
         v19,
         &v16,
         ComputeService::Management::VmHostedContainer::Details::DiskArrivalCallback,
         &v18);
  v9 = CM_MapCrToWin32Err(v8, 0x1Fu);
  if ( v9 > 0 )
    v9 = (unsigned __int16)v9 | 0x80070000;
  if ( v8 != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x100,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmhostedcontainerstorage.cpp",
      (const char *)(unsigned int)v9,
      1);
  while ( 1 )
  {
    *a1 = nullptr;
    ComputeService::Management::VmHostedContainer::Details::OpenDiskByLun(a1, a2);
    v4 |= 1u;
    if ( (((unsigned __int64)*a1 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      break;
    v11 = WaitForSingleObjectEx(v7, 0x7530u, false);
    if ( v11 == 258 )
    {
      v13 = 0;
    }
    else
    {
      if ( v11 != 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xAE4,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v12);
      v13 = 1;
    }
    if ( v13 == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x10E,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmhostedcontainerstorage.cpp",
        (const char *)0x80070102LL,
        v4);
    if ( (v4 & 1) != 0 )
    {
      v4 &= ~1u;
      if ( (char *)*a1 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(*a1);
    }
  }
  if ( v18 != 0 )
    CM_Unregister_Notification(v18, v10);
  if ( v7 != nullptr && !CloseHandle(v7) )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x9DD,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v14);
  return a1;
}

// ==================== 0x1400b016c: ComputeService::Management::VmHostedContainer::ConfigureHvSocketAddresses(Schema::VirtualMachines::Resources::HvSocketAddress const &) ====================
// Hidden C++ exception states: #wind=3
void __fastcall ComputeService::Management::VmHostedContainer::ConfigureHvSocketAddresses(
        __m128i *this,
        const struct Schema::VirtualMachines::Resources::HvSocketAddress *a2)
{
  const WCHAR *v3; // rcx
  char *FileW; // rbx
  const char *v5; // r9
  __m128i *v6; // rdi
  unsigned __int64 v7; // rdx
  const char *v8; // r9
  DWORD BytesReturned; // [rsp+40h] [rbp-40h] BYREF
  __m128i *v10; // [rsp+48h] [rbp-38h]
  LPCWSTR lpFileName[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v12; // [rsp+60h] [rbp-20h]
  unsigned __int64 v13; // [rsp+68h] [rbp-18h]
  char *v14; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  *(_OWORD *)lpFileName = 0;
  v12 = 0;
  v13 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName,
    L"\\\\.\\HvSocketSystem\\HvSocketControl",
    0x22u);
  v3 = (const WCHAR *)lpFileName;
  if ( v13 > 7 )
    v3 = lpFileName[0];
  FileW = (char *)CreateFileW(v3, 0xC0000000, 0, nullptr, 1u, 0, nullptr);
  v14 = FileW;
  if ( ((unsigned __int64)(FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x36,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmhostedcontainerresources.cpp",
      v5);
  v6 = (__m128i *)operator new[](0x40u);
  v10 = v6;
  v6[2].m128i_i32[0] = 0;
  *v6 = *this;
  v6[1] = *(this + 1);
  BytesReturned = 0;
  if ( !DeviceIoControl(FileW, 0x21C018u, v6, 0x40u, nullptr, 0, &BytesReturned, nullptr) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x4F,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmhostedcontainerresources.cpp",
      v8);
  operator delete(v6, v7);
  if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(FileW);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName);
}

