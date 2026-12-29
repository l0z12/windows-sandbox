// Binary: CmService.dll
// Group:  Csl/VirtualDisk.c
// Functions: 5

// ==================== 0x1801971a8: Csl::VirtualDisk::~VirtualDisk(void) ====================
void __fastcall Csl::VirtualDisk::~VirtualDisk(HANDLE *this)
{
  DWORD v2; // eax
  int v3; // eax
  char *v4; // rcx
  HANDLE *v5; // rcx
  unsigned int v6; // [rsp+20h] [rbp-8h]
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 1) != 0 )
  {
    v2 = DetachVirtualDisk(*(this + 5), DETACH_VIRTUAL_DISK_FLAG_NONE, 0);
    if ( v2 != 0 )
    {
      v3 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x4DB,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
             (const char *)v2,
             v6);
      if ( v3 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x461,
          (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
          (const char *)(unsigned int)v3,
          v7);
    }
    else
    {
      *((_BYTE *)this + 1) = 0;
    }
  }
  v4 = (char *)*(this + 5);
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  v5 = (HANDLE *)*(this + 1);
  if ( v5 != this + 3 )
    operator delete(v5, (const std::nothrow_t *)&std::nothrow);
}

// ==================== 0x18019724c: Csl::VirtualDisk::Attach(_ATTACH_VIRTUAL_DISK_FLAG) ====================
int __fastcall Csl::VirtualDisk::Attach(HANDLE *this, _ATTACH_VIRTUAL_DISK_FLAG a2)
{
  DWORD v3; // eax
  DWORD VirtualDiskPhysicalPath; // eax
  int LastError; // ebx
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r8
  __int64 v9; // rdx
  const char *v10; // r9
  _WORD *v11; // rcx
  unsigned int Parameters; // [rsp+20h] [rbp-E0h]
  LPCWSTR lpszVolumeMountPoint[2]; // [rsp+30h] [rbp-D0h] BYREF
  _WORD v14[8]; // [rsp+40h] [rbp-C0h] BYREF
  ULONG DiskPathSizeInBytes; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE v16; // [rsp+58h] [rbp-A8h] BYREF
  void *v17[2]; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v18[8]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR szVolumeName[56]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR DiskPath[264]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+228h]

  v3 = AttachVirtualDisk(*(this + 5), nullptr, a2, 0, nullptr, nullptr);
  if ( v3 != 0 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x4B4,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
             (const char *)v3,
             Parameters);
  v16 = *(this + 5);
  DiskPathSizeInBytes = 520;
  VirtualDiskPhysicalPath = GetVirtualDiskPhysicalPath(v16, &DiskPathSizeInBytes, DiskPath);
  if ( VirtualDiskPhysicalPath == 0 )
  {
    v14[0] = 0;
    lpszVolumeMountPoint[0] = v14;
    v7 = -1;
    v8 = -1;
    lpszVolumeMountPoint[1] = v14;
    do
      ++v8;
    while ( DiskPath[v8] != 0 );
    if ( utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
           (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)lpszVolumeMountPoint,
           DiskPath,
           v8) )
    {
      if ( utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
             (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)lpszVolumeMountPoint,
             L"\\",
             1u) )
      {
        if ( !GetVolumeNameForVolumeMountPointW(lpszVolumeMountPoint[0], szVolumeName, 0x32u) )
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x4C6,
                        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
                        v10);
          if ( lpszVolumeMountPoint[0] != v14 )
            operator delete((void *)lpszVolumeMountPoint[0], (const std::nothrow_t *)&std::nothrow);
          goto LABEL_28;
        }
        v18[0] = 0;
        v17[0] = v18;
        v17[1] = v18;
        do
          ++v7;
        while ( szVolumeName[v7] != 0 );
        if ( utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
               (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v17,
               szVolumeName,
               v7) )
        {
          v16 = nullptr;
          utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)(this + 1),
            (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v17);
          v11 = v17[0];
          *((_BYTE *)this + 1) = 1;
          if ( v11 != v18 )
            operator delete(v11, (const std::nothrow_t *)&std::nothrow);
          if ( lpszVolumeMountPoint[0] != v14 )
            operator delete((void *)lpszVolumeMountPoint[0], (const std::nothrow_t *)&std::nothrow);
          LastError = 0;
          goto LABEL_28;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4C9,
          (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
          (const char *)0x8007000ELL,
          Parameters);
        if ( v17[0] != v18 )
          operator delete(v17[0], (const std::nothrow_t *)&std::nothrow);
        goto LABEL_20;
      }
      v9 = 1216;
    }
    else
    {
      v9 = 1215;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
      (const char *)0x8007000ELL,
      Parameters);
LABEL_20:
    if ( lpszVolumeMountPoint[0] != v14 )
      operator delete((void *)lpszVolumeMountPoint[0], (const std::nothrow_t *)&std::nothrow);
    LastError = -2147024882;
    goto LABEL_28;
  }
  LastError = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x4BC,
                (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
                (const char *)VirtualDiskPhysicalPath,
                Parameters);
LABEL_28:
  Csl::DismountVirtualDiskOnScopeExit::~DismountVirtualDiskOnScopeExit((Csl::DismountVirtualDiskOnScopeExit *)&v16);
  return LastError;
}

// ==================== 0x180197508: Csl::VirtualDisk::Compact(void *) ====================
__int64 __fastcall Csl::VirtualDisk::Compact(Csl::VirtualDisk *this, void *a2, __int64 a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // r8d
  const char *v8; // r9
  HANDLE v10; // rbx
  void *v11; // rcx
  DWORD v12; // eax
  unsigned int LastError; // edi
  unsigned int v14; // r8d
  const char *v15; // r9
  unsigned int v16; // r8d
  const char *v17; // r9
  DWORD v18; // eax
  const char *v19; // r9
  void *v20; // rcx
  const char *v21; // r9
  const char *v22; // r9
  unsigned int v23; // r8d
  const char *v24; // r9
  unsigned int v25; // r8d
  const char *v26; // r9
  unsigned int v27; // [rsp+20h] [rbp-40h]
  HANDLE Handles[2]; // [rsp+30h] [rbp-30h] BYREF
  struct _OVERLAPPED Overlapped; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  HANDLE hObject; // [rsp+80h] [rbp+20h] BYREF

  hObject = nullptr;
  v5 = ?create_?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
         &hObject,
         1,
         a3,
         nullptr);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v10 = hObject;
    v11 = *((void **)this + 5);
    memset(&Overlapped, 0, 24);
    Overlapped.hEvent = hObject;
    v12 = CompactVirtualDisk(v11, COMPACT_VIRTUAL_DISK_FLAG_NO_ZERO_SCAN, nullptr, &Overlapped);
    if ( v12 == 997 )
    {
      Handles[1] = a2;
      Handles[0] = v10;
      while ( 1 )
      {
        v18 = WaitForMultipleObjects(2u, Handles, false, 0xFFFFFFFF);
        if ( v18 == -1 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x53C,
            (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
            v19);
        v20 = *((void **)this + 5);
        if ( v18 == 0 )
          break;
        if ( !CancelIo(v20) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x54E,
            (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
            v21);
      }
      LODWORD(hObject) = 0;
      if ( !GetOverlappedResult(v20, &Overlapped, (LPDWORD)&hObject, false) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x545,
                      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
                      v22);
        if ( v10 != nullptr && !CloseHandle(v10) )
          wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v23, v24);
        return LastError;
      }
      if ( v10 != nullptr && !CloseHandle(v10) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v25, v26);
    }
    else
    {
      if ( v12 != 0 )
      {
        LastError = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0x533,
                      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
                      (const char *)v12,
                      v27);
        if ( v10 != nullptr && !CloseHandle(v10) )
          wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v14, v15);
        return LastError;
      }
      if ( v10 != nullptr && !CloseHandle(v10) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v16, v17);
    }
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x522,
    (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
    (const char *)(unsigned int)v5,
    v27);
  if ( hObject != nullptr && !CloseHandle(hObject) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v7, v8);
  return v6;
}

// ==================== 0x180198448: Csl::VirtualDisk::Merge(void *) ====================
__int64 __fastcall Csl::VirtualDisk::Merge(Csl::VirtualDisk *this, void *a2, __int64 a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // r8d
  const char *v8; // r9
  HANDLE v10; // rbx
  void *v11; // rcx
  DWORD v12; // eax
  unsigned int LastError; // edi
  unsigned int v14; // r8d
  const char *v15; // r9
  unsigned int v16; // r8d
  const char *v17; // r9
  DWORD v18; // eax
  const char *v19; // r9
  void *v20; // rcx
  const char *v21; // r9
  const char *v22; // r9
  unsigned int v23; // r8d
  const char *v24; // r9
  unsigned int v25; // r8d
  const char *v26; // r9
  unsigned int v27; // [rsp+20h] [rbp-60h]
  HANDLE hObject; // [rsp+30h] [rbp-50h] BYREF
  HANDLE Handles[2]; // [rsp+38h] [rbp-48h] BYREF
  struct _OVERLAPPED Overlapped; // [rsp+48h] [rbp-38h] BYREF
  struct _MERGE_VIRTUAL_DISK_PARAMETERS Parameters; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  hObject = nullptr;
  Parameters.Version = MERGE_VIRTUAL_DISK_VERSION_1;
  Parameters.4 = (union _MERGE_VIRTUAL_DISK_PARAMETERS::$467484D6D1ABF5BDE71E5F9C769F3D6A)1LL;
  v5 = ?create_?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
         &hObject,
         1,
         a3,
         nullptr);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v10 = hObject;
    v11 = *((void **)this + 5);
    memset(&Overlapped, 0, 24);
    Overlapped.hEvent = hObject;
    v12 = MergeVirtualDisk(v11, MERGE_VIRTUAL_DISK_FLAG_NONE, &Parameters, &Overlapped);
    if ( v12 == 997 )
    {
      Handles[1] = a2;
      Handles[0] = v10;
      while ( 1 )
      {
        v18 = WaitForMultipleObjects(2u, Handles, false, 0xFFFFFFFF);
        if ( v18 == -1 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x5B4,
            (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
            v19);
        v20 = *((void **)this + 5);
        if ( v18 == 0 )
          break;
        if ( !CancelIo(v20) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x5C5,
            (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
            v21);
      }
      LODWORD(hObject) = 0;
      if ( !GetOverlappedResult(v20, &Overlapped, (LPDWORD)&hObject, false) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x5BD,
                      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
                      v22);
        if ( v10 != nullptr && !CloseHandle(v10) )
          wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v23, v24);
        return LastError;
      }
      if ( v10 != nullptr && !CloseHandle(v10) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v25, v26);
    }
    else
    {
      if ( v12 != 0 )
      {
        LastError = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0x5AB,
                      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
                      (const char *)v12,
                      v27);
        if ( v10 != nullptr && !CloseHandle(v10) )
          wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v14, v15);
        return LastError;
      }
      if ( v10 != nullptr && !CloseHandle(v10) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v16, v17);
    }
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x59B,
    (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
    (const char *)(unsigned int)v5,
    v27);
  if ( hObject != nullptr && !CloseHandle(hObject) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v7, v8);
  return v6;
}

// ==================== 0x1801986c0: Csl::VirtualDisk::Open(Csl::Path const &,_OPEN_VIRTUAL_DISK_FLAG) ====================
__int64 __fastcall Csl::VirtualDisk::Open(Csl::VirtualDisk *this, PCWSTR *a2, _OPEN_VIRTUAL_DISK_FLAG a3)
{
  char *v5; // rbx
  DWORD v7; // eax
  unsigned int v8; // ebx
  unsigned int Parameters; // [rsp+20h] [rbp-39h]
  HANDLE hObject; // [rsp+30h] [rbp-29h] BYREF
  struct _OPEN_VIRTUAL_DISK_PARAMETERS v12; // [rsp+38h] [rbp-21h] BYREF
  struct _VIRTUAL_STORAGE_TYPE VirtualStorageType; // [rsp+68h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  memset(&v12, 0, sizeof(v12));
  v5 = nullptr;
  v12.Version = OPEN_VIRTUAL_DISK_VERSION_3;
  hObject = nullptr;
  memset(&VirtualStorageType, 0, sizeof(VirtualStorageType));
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hObject,
    nullptr);
  v7 = OpenVirtualDisk(
         &VirtualStorageType,
         *a2,
         VIRTUAL_DISK_ACCESS_NONE,
         (OPEN_VIRTUAL_DISK_FLAG)(a3 | 0x200),
         &v12,
         &hObject);
  if ( v7 != 0 )
  {
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x48E,
           (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
           (const char *)v7,
           Parameters);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return v8;
  }
  else
  {
    *(_BYTE *)this = 1;
    if ( (HANDLE *)((char *)this + 40) == &hObject )
    {
      v5 = (char *)hObject;
    }
    else
    {
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (Csl::VirtualDisk *)((char *)this + 40),
        hObject);
      hObject = nullptr;
    }
    if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v5);
    return 0;
  }
}

