// Binary: VmComputeAgent.exe
// Group:  ComputeService/Management/VmHostedContainer_Details.c
// Functions: 3

// ==================== 0x1400af970: ComputeService::Management::VmHostedContainer::Details::DiskArrivalCallback(HCMNOTIFICATION__ *,void *,_CM_NOTIFY_ACTION,_CM_NOTIFY_EVENT_DATA *,ulong) ====================
__int64 __fastcall ComputeService::Management::VmHostedContainer::Details::DiskArrivalCallback(
        ComputeService::Management::VmHostedContainer::Details *this,
        HANDLE *a2,
        void *a3,
        enum _CM_NOTIFY_ACTION a4)
{
  if ( (_DWORD)a3 == 0 )
    SetEvent(*a2);
  return 0;
}

// ==================== 0x1400af998: ComputeService::Management::VmHostedContainer::Details::GetInterfaceDetailData(void *,_DO_DEVICE_INTERFACE_DATA *,_DO_DEVICE_INTERFACE_DETAIL_DATA * *,_DO_DEVINFO_DATA *) ====================
// Hidden C++ exception states: #wind=1
_QWORD *__fastcall ComputeService::Management::VmHostedContainer::Details::GetInterfaceDetailData(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  DWORD LastError; // eax
  _DWORD *v9; // rdi
  const char *v10; // r9
  size_t Size; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  LODWORD(Size) = 0;
  if ( (unsigned int)DevObjGetDeviceInterfaceDetail(a2, a3, 0, 0) == 0 )
  {
    LastError = GetLastError();
    if ( LastError != 122 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x49,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmhostedcontainerstorage.cpp",
        (const char *)LastError,
        (unsigned int)&Size);
  }
  *a1 = 0;
  v9 = operator new[]((unsigned int)Size);
  memset_0(v9, 0, (unsigned int)Size);
  *a1 = v9;
  *v9 = 8;
  if ( (unsigned int)DevObjGetDeviceInterfaceDetail(a2, a3, v9, (unsigned int)Size) == 0 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x5B,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmhostedcontainerstorage.cpp",
      v10);
  *a4 = v9;
  return a1;
}

// ==================== 0x1400afc1c: ComputeService::Management::VmHostedContainer::Details::OpenDiskByLun(uint) ====================
// Hidden C++ exception states: #wind=3
HANDLE *__fastcall ComputeService::Management::VmHostedContainer::Details::OpenDiskByLun(HANDLE *a1, int a2)
{
  __int64 DeviceInfoList; // rbx
  const char *v5; // r9
  const char *v6; // r9
  unsigned int v7; // esi
  __int64 i; // r9
  unsigned __int64 v9; // rdx
  const char *v10; // r9
  signed int LastError; // eax
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rdx
  bool v14; // cc
  HANDLE hDevice; // [rsp+50h] [rbp-11h] BYREF
  DWORD BytesReturned[2]; // [rsp+58h] [rbp-9h] BYREF
  void *v18; // [rsp+60h] [rbp-1h] BYREF
  HANDLE *OutBuffer; // [rsp+68h] [rbp+7h] BYREF
  int v20[4]; // [rsp+70h] [rbp+Fh] BYREF
  __int128 v21; // [rsp+80h] [rbp+1Fh]
  __int64 v22; // [rsp+90h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  OutBuffer = a1;
  DeviceInfoList = DevObjCreateDeviceInfoList(0, 0, 0, 0, 0);
  v22 = DeviceInfoList;
  if ( (unsigned __int64)(DeviceInfoList - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x90,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmhostedcontainerstorage.cpp",
      v5);
  if ( (unsigned int)DevObjGetClassDevs(DeviceInfoList, &GUID_DEVINTERFACE_DISK, 0, 18, 0, 0) == 0 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x98,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmhostedcontainerstorage.cpp",
      v6);
  v7 = 0;
  for ( i = 0; ; i = v7 )
  {
    *(_OWORD *)v20 = 0;
    v21 = 0;
    v20[0] = 32;
    if ( (unsigned int)DevObjEnumDeviceInterfaces(DeviceInfoList, 0, &GUID_DEVINTERFACE_DISK, i) == 0 )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        v12 = (unsigned __int16)LastError | 0x80070000;
      else
        v12 = (unsigned int)LastError;
      if ( LastError != 259 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xA9,
          (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmhostedcontainerstorage.cpp",
          (const char *)v12,
          (int)v20);
      *a1 = nullptr;
      *a1 = (HANDLE)-1LL;
      v14 = (unsigned __int64)(DeviceInfoList - 1) <= 0xFFFFFFFFFFFFFFFDuLL;
      goto LABEL_20;
    }
    *(_QWORD *)BytesReturned = 0;
    v18 = nullptr;
    ComputeService::Management::VmHostedContainer::Details::GetInterfaceDetailData(
      &v18,
      DeviceInfoList,
      (__int64)v20,
      BytesReturned);
    hDevice = nullptr;
    GetDiskHandle(&hDevice, (const unsigned __int16 *)(*(_QWORD *)BytesReturned + 4LL));
    OutBuffer = nullptr;
    BytesReturned[0] = 0;
    if ( !DeviceIoControl(hDevice, 0x41018u, nullptr, 0, &OutBuffer, 8u, BytesReturned, nullptr) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x79,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmhostedcontainerstorage.cpp",
        v10);
    if ( (unsigned __int64)OutBuffer >> 56 == a2 )
      break;
    if ( (char *)hDevice - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hDevice);
    if ( v18 != nullptr )
      operator delete(v18, v9);
    ++v7;
  }
  ForceOnlineHardDisk(hDevice);
  *a1 = hDevice;
  hDevice = (HANDLE)-1LL;
  if ( v18 != nullptr )
    operator delete(v18, v13);
  v14 = (unsigned __int64)(DeviceInfoList - 1) <= 0xFFFFFFFFFFFFFFFDuLL;
LABEL_20:
  if ( v14 )
    DevObjDestroyDeviceInfoList(DeviceInfoList);
  return a1;
}

