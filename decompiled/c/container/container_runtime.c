// Binary: container.dll
// Group:  container_runtime.c
// Functions: 7

// ==================== 0x1800064c8: container_runtime::CreateContainerObject(void *,Schema::Containers::Definition::Container const &,bool) ====================
// Hidden C++ exception states: #wind=3
void __fastcall container_runtime::CreateContainerObject(
        container_runtime *this,
        container::JobProvider *a2,
        const Schema::Containers::Definition::Container *a3)
{
  char v3; // bl
  void *v5; // rdx
  _GUID *v6; // r8
  _GUID *v7; // r9
  void *v8; // rdx
  const struct _tlgProvider_t *v9; // rax
  const wchar_t *v10; // rcx
  NTSTATUS v11; // eax
  int v12; // [rsp+20h] [rbp-60h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  const wchar_t *v15; // [rsp+B8h] [rbp+38h] BYREF
  int v16; // [rsp+C0h] [rbp+40h] BYREF

  v3 = (char)a3;
  container::JobProvider::Setup(a2, this, a3);
  if ( v3 != 0 )
  {
    if ( container_runtime::RegisterWithDam(this, v5) )
    {
      v9 = ContainerProvider::Provider();
      if ( *(_DWORD *)v9 <= 5u )
        goto LABEL_12;
      v10 = L"DAM";
    }
    else
    {
      container_runtime::RegisterWithSm(this, v8);
      v9 = ContainerProvider::Provider();
      if ( *(_DWORD *)v9 <= 5u )
        goto LABEL_12;
      v10 = L"SMSS";
    }
    goto LABEL_11;
  }
  if ( *((_BYTE *)a2 + 312) != 0 )
  {
    v11 = NtAssignProcessToJobObject(this, (HANDLE)0xFFFFFFFFFFFFFFF9LL);
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_NtStatus(
        retaddr,
        (void *)0x1C4,
        (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime.cpp",
        (const char *)(unsigned int)v11,
        v12);
    v9 = ContainerProvider::Provider();
    if ( *(_DWORD *)v9 > 5u )
    {
      v10 = L"Self";
LABEL_11:
      v15 = v10;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        v9,
        &unk_180039348,
        v6,
        v7,
        (const struct _tlgWrapSz<unsigned short> *)&v15);
    }
  }
LABEL_12:
  if ( *((_BYTE *)a2 + 312) != 0 )
    container::ObjectManagerProvider::Setup((container::JobProvider *)((char *)a2 + 256), this, v6);
  if ( *((_BYTE *)a2 + 184) != 0 )
  {
    v16 = 0;
    container::FilesystemProvider::Setup(
      (container::JobProvider *)((char *)a2 + 96),
      (const Schema::Containers::Definition::FilesystemNamespace *)&v16,
      (const _WC_FILESYSTEM_PROVIDER *)this,
      v7);
  }
  if ( *((_BYTE *)a2 + 392) != 0 )
    container::RegistryProvider::Setup((container::JobProvider *)((char *)a2 + 320), this, v6);
  if ( *((_BYTE *)a2 + 432) != 0 && *((_QWORD *)a2 + 52) != 0 )
    container::NetworkProvider::SetupCompartment((container::JobProvider *)((char *)a2 + 400), this, v6);
  if ( *((_BYTE *)a2 + 216) != 0 )
    container::MountManagerProvider::Setup((container::JobProvider *)((char *)a2 + 192), this, v6);
  if ( *((_BYTE *)a2 + 248) != 0 )
    container::NamedPipeProvider::Setup((container::JobProvider *)((char *)a2 + 224), this, v6);
}

// ==================== 0x180006f40: container_runtime::GetContainerIdentifier(void *,_GUID *,_GUID *,ulong *) ====================
void __fastcall container_runtime::GetContainerIdentifier(container_runtime *this, _OWORD *a2, _GUID *a3, _GUID *a4)
{
  NTSTATUS v7; // eax
  int v8; // [rsp+20h] [rbp-58h]
  __int128 JobInformation; // [rsp+30h] [rbp-48h] BYREF
  _GUID v10; // [rsp+40h] [rbp-38h]
  unsigned int v11; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v11 = 0;
  JobInformation = 0;
  v10 = 0;
  v7 = NtQueryInformationJobObject(
         this,
         MaxJobObjectInfoClass|JobObjectBasicLimitInformation|0x10,
         &JobInformation,
         0x24u,
         nullptr);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_NtStatus(
      retaddr,
      (void *)0x111,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime.cpp",
      (const char *)(unsigned int)v7,
      v8);
  if ( a2 != nullptr )
    *a2 = JobInformation;
  if ( a3 != nullptr )
    *a3 = v10;
  if ( a4 != nullptr )
    a4->Data1 = v11;
}

// ==================== 0x180007754: container_runtime::GetServiceSessionId(void *) ====================
__int64 __fastcall container_runtime::GetServiceSessionId(HANDLE JobHandle, void *a2)
{
  NTSTATUS InformationJobObject; // eax
  int v5; // [rsp+20h] [rbp-298h]
  _DWORD JobInformation[156]; // [rsp+30h] [rbp-288h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  memset_0(JobInformation, 0, sizeof(JobInformation));
  InformationJobObject = NtQueryInformationJobObject(
                           JobHandle,
                           JobObjectAssociateCompletionPortInformation|0x20,
                           JobInformation,
                           0x270u,
                           nullptr);
  if ( InformationJobObject < 0 )
    wil::details::in1diag3::Throw_NtStatus(
      retaddr,
      (void *)0x13C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime.cpp",
      (const char *)(unsigned int)InformationJobObject,
      v5);
  return JobInformation[0];
}

// ==================== 0x180007d8c: container_runtime::IsServerContainer(void *) ====================
char __fastcall container_runtime::IsServerContainer(container_runtime *this, void *a2)
{
  NTSTATUS InformationJobObject; // eax
  int v4; // [rsp+20h] [rbp-48h]
  _QWORD JobInformation[4]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  memset(JobInformation, 0, sizeof(JobInformation));
  v6 = 0;
  InformationJobObject = NtQueryInformationJobObject(
                           this,
                           JobObjectEndOfJobTimeInformation|0x20,
                           JobInformation,
                           0x28u,
                           nullptr);
  if ( InformationJobObject == -1073740535 )
    return 0;
  if ( InformationJobObject < 0 )
    wil::details::in1diag3::Throw_NtStatus(
      retaddr,
      (void *)0x17D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime.cpp",
      (const char *)(unsigned int)InformationJobObject,
      v4);
  return 1;
}

// ==================== 0x180007df8: container_runtime::LaunchSmss(void *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall container_runtime::LaunchSmss(container_runtime *this, void *a2, bool a3)
{
  int v4; // eax
  int v5; // eax
  HANDLE hObject[2]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v7[5]; // [rsp+30h] [rbp-D0h] BYREF
  int v8; // [rsp+58h] [rbp-A8h]
  container_runtime *v9; // [rsp+60h] [rbp-A0h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  wil::ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class ContainerProvider, 1, 70368744177664, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v7,
    "BootContainer",
    a3);
  v7[0] = &ContainerProvider::BootContainer::`vftable';
  wil::ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ContainerProvider, 1, 70368744177664, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
  wil::ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ContainerProvider, 1, 70368744177664, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
  hObject[0] = nullptr;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)hObject,
    nullptr);
  v4 = RtlConnectToSm(0, 0, 0, hObject);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_NtStatus(
      retaddr,
      (void *)0x1B4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime.cpp",
      (const char *)(unsigned int)v4,
      (int)hObject[0]);
  memset_0(v7, 0, 0x148u);
  v9 = this;
  v8 = 7;
  v5 = RtlSendMsgToSm(hObject[0], v7);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_NtStatus(
      retaddr,
      (void *)0x1BB,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime.cpp",
      (const char *)(unsigned int)v5,
      (int)hObject[0]);
  if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(hObject[0]);
}

// ==================== 0x180009b54: container_runtime::RegisterWithDam(void *) ====================
// Hidden C++ exception states: #wind=1
char __fastcall container_runtime::RegisterWithDam(container_runtime *this, void *a2)
{
  HANDLE FileW; // rax
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  container_runtime *InBuffer; // [rsp+50h] [rbp+8h] BYREF
  HANDLE hDevice; // [rsp+58h] [rbp+10h] BYREF

  InBuffer = this;
  hDevice = nullptr;
  FileW = CreateFileW(L"\\\\.\\DamCtrl", 0xC0000000, 0, nullptr, 3u, 0x80u, nullptr);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hDevice,
    FileW);
  if ( hDevice == (HANDLE)-1LL )
    return 0;
  if ( !DeviceIoControl(hDevice, 0x22A020u, &InBuffer, 8u, nullptr, 0, nullptr, nullptr) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x1E9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime.cpp",
      v4);
  if ( hDevice != nullptr )
    CloseHandle(hDevice);
  return 1;
}

// ==================== 0x180009c28: container_runtime::RegisterWithSm(void *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall container_runtime::RegisterWithSm(container_runtime *this, void *a2)
{
  int v3; // eax
  int v4; // eax
  HANDLE hObject[2]; // [rsp+20h] [rbp-178h] BYREF
  _BYTE v6[40]; // [rsp+30h] [rbp-168h] BYREF
  int v7; // [rsp+58h] [rbp-140h]
  container_runtime *v8; // [rsp+60h] [rbp-138h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  hObject[0] = nullptr;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)hObject,
    nullptr);
  v3 = RtlConnectToSm(0, 0, 0, hObject);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_NtStatus(
      retaddr,
      (void *)0x1FA,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime.cpp",
      (const char *)(unsigned int)v3,
      (int)hObject[0]);
  memset_0(v6, 0, 0x148u);
  v8 = this;
  v7 = 8;
  v4 = RtlSendMsgToSm(hObject[0], v6);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_NtStatus(
      retaddr,
      (void *)0x201,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime.cpp",
      (const char *)(unsigned int)v4,
      (int)hObject[0]);
  if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(hObject[0]);
}

