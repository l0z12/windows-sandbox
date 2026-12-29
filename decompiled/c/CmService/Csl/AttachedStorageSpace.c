// Binary: CmService.dll
// Group:  Csl/AttachedStorageSpace.c
// Functions: 3

// ==================== 0x180198e54: Csl::AttachedStorageSpace::~AttachedStorageSpace(void) ====================
void __fastcall Csl::AttachedStorageSpace::~AttachedStorageSpace(Csl::AttachedStorageSpace *this)
{
  int v2; // eax
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)this != 0 )
  {
    v2 = Csl::AttachedStorageSpace::Detach(this);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2C1,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstoragespaces.cpp",
        (const char *)(unsigned int)v2,
        v3);
  }
  Csl::StorageSpacesLibraryHandle::~StorageSpacesLibraryHandle((Csl::AttachedStorageSpace *)((char *)this + 1));
}

// ==================== 0x180199344: Csl::AttachedStorageSpace::Detach(void) ====================
__int64 __fastcall Csl::AttachedStorageSpace::Detach(Csl::AttachedStorageSpace *this)
{
  int DiskPath; // eax
  unsigned int LastError; // ebx
  HANDLE FileW; // rax
  Csl::Path *v6; // r8
  const char *v7; // r9
  HANDLE v8; // rbx
  int DiskVolumePath; // eax
  unsigned int v10; // edi
  HANDLE v11; // rax
  const char *v12; // r9
  HANDLE v13; // rdi
  const char *v14; // r9
  __int64 v15; // rdx
  unsigned int v16; // esi
  int dwCreationDisposition; // [rsp+20h] [rbp-69h]
  int dwCreationDispositiona; // [rsp+20h] [rbp-69h]
  DWORD BytesReturned; // [rsp+40h] [rbp-49h] BYREF
  HANDLE hObject; // [rsp+48h] [rbp-41h] BYREF
  LPCWSTR lpFileName[2]; // [rsp+50h] [rbp-39h] BYREF
  _WORD v22[8]; // [rsp+60h] [rbp-29h] BYREF
  LPCWSTR v23[2]; // [rsp+70h] [rbp-19h] BYREF
  _WORD v24[8]; // [rsp+80h] [rbp-9h] BYREF
  __m128i v25[3]; // [rsp+90h] [rbp+7h] BYREF
  int v26; // [rsp+C0h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  lpFileName[0] = v22;
  lpFileName[1] = v22;
  v22[0] = 0;
  DiskPath = Csl::AttachedStorageSpace::GetDiskPath(this, (Csl::Path *)lpFileName);
  LastError = DiskPath;
  if ( DiskPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstoragespaces.cpp",
      (const char *)(unsigned int)DiskPath,
      dwCreationDisposition);
LABEL_3:
    if ( lpFileName[0] != v22 )
      operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
    return LastError;
  }
  hObject = (HANDLE)-1LL;
  FileW = CreateFileW(lpFileName[0], 0x80000000, 0, nullptr, 3u, 0, nullptr);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hObject,
    FileW);
  v8 = hObject;
  if ( hObject == (HANDLE)-1LL )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x328,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstoragespaces.cpp",
                  v7);
    goto LABEL_3;
  }
  v23[0] = v24;
  v23[1] = v24;
  v24[0] = 0;
  DiskVolumePath = Csl::GetDiskVolumePath(
                     (Csl *)hObject,
                     (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v23,
                     v6);
  v10 = DiskVolumePath;
  if ( DiskVolumePath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstoragespaces.cpp",
      (const char *)(unsigned int)DiskVolumePath,
      dwCreationDispositiona);
LABEL_10:
    if ( v23[0] != v24 )
      operator delete((void *)v23[0], (const std::nothrow_t *)&std::nothrow);
    if ( v8 != nullptr )
      CloseHandle(v8);
    if ( lpFileName[0] != v22 )
      operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
    return v10;
  }
  hObject = (HANDLE)-1LL;
  v11 = CreateFileW(v23[0], 0x80000000, 3u, nullptr, 3u, 0, nullptr);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hObject,
    v11);
  v13 = hObject;
  if ( hObject == (HANDLE)-1LL )
  {
    v10 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x339,
            (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstoragespaces.cpp",
            v12);
    goto LABEL_10;
  }
  BytesReturned = 0;
  if ( !DeviceIoControl(hObject, 0x90018u, nullptr, 0, nullptr, 0, &BytesReturned, nullptr) )
  {
    v15 = 836;
LABEL_21:
    v16 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)v15,
            (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstoragespaces.cpp",
            v14);
    if ( v13 != nullptr )
      CloseHandle(v13);
    if ( v23[0] != v24 )
      operator delete((void *)v23[0], (const std::nothrow_t *)&std::nothrow);
    if ( v8 != nullptr )
      CloseHandle(v8);
    if ( lpFileName[0] != v22 )
      operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
    return v16;
  }
  if ( !DeviceIoControl(v13, 0x90020u, nullptr, 0, nullptr, 0, &BytesReturned, nullptr) )
  {
    v15 = 846;
    goto LABEL_21;
  }
  v25[2] = 0;
  v26 = 0;
  v25[0] = *(__m128i *)((char *)this + 4);
  v25[1] = *(__m128i *)((char *)this + 20);
  if ( (unsigned int)SuDetachSpace((struct _SP_ATTACH_SPACE_INFO *)v25) == 0 )
  {
    v15 = 854;
    goto LABEL_21;
  }
  *(_BYTE *)this = 0;
  if ( v13 != nullptr )
    CloseHandle(v13);
  if ( v23[0] != v24 )
    operator delete((void *)v23[0], (const std::nothrow_t *)&std::nothrow);
  if ( v8 != nullptr )
    CloseHandle(v8);
  if ( lpFileName[0] != v22 )
    operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1801996d4: Csl::AttachedStorageSpace::GetDiskPath(Csl::Path &) ====================
__int64 __fastcall Csl::AttachedStorageSpace::GetDiskPath(
        Csl::AttachedStorageSpace *this,
        Csl::Path *a2,
        __int64 a3,
        struct wistd::unique_ptr<struct _SU_SPACE_OBJECT, struct wil::function_deleter<void * (*)(void *), &void * LocalFree(void *)>> *a4)
{
  int v5; // eax
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v6; // r8
  unsigned int v7; // ebx
  void *v9; // rbx
  int v10; // eax
  unsigned int v11; // edi
  __int64 v12; // rdx
  _QWORD v13[2]; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int16 *v14; // [rsp+30h] [rbp-40h] BYREF
  _WORD *v15; // [rsp+38h] [rbp-38h]
  _WORD v16[8]; // [rsp+40h] [rbp-30h] BYREF
  void *v17; // [rsp+50h] [rbp-20h] BYREF
  char *v18; // [rsp+58h] [rbp-18h]
  _WORD v19[8]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  _GUID hMem; // [rsp+90h] [rbp+20h] BYREF

  hMem.Data1 = 0u;
  hMem.Data2 = 0u;
  hMem.Data3 = 0u;
  v5 = Csl::TryOpenSpace((Csl::AttachedStorageSpace *)((char *)this + 4), (const _GUID *)((char *)this + 20), &hMem, a4);
  v7 = v5;
  if ( v5 >= 0 )
  {
    v9 = *(void **)&hMem.Data1;
    v14 = v16;
    v16[0] = 0;
    v15 = v16;
    v10 = Csl::UlongToString(
            (Csl *)*(unsigned int *)(*(_QWORD *)&hMem.Data1 + 2676LL),
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v14,
            v6);
    v11 = v10;
    if ( v10 >= 0 )
    {
      v19[0] = 0;
      v17 = v19;
      v18 = (char *)v19;
      if ( utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
             (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v17,
             L"\\\\?\\PhysicalDrive",
             0x11u) )
      {
        if ( utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
               (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v17,
               v14,
               v15 - v14) )
        {
          v13[0] = v17;
          v13[1] = (v18 - (_BYTE *)v17) >> 1;
          if ( Csl::Path::Assign(
                 a2,
                 (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v13) )
          {
            if ( v17 != v19 )
              operator delete(v17, (const std::nothrow_t *)&std::nothrow);
            if ( v14 != v16 )
              operator delete(v14, (const std::nothrow_t *)&std::nothrow);
            v11 = 0;
            goto LABEL_22;
          }
          v12 = 897;
        }
        else
        {
          v12 = 895;
        }
      }
      else
      {
        v12 = 894;
      }
      v11 = 0x8007000E;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstoragespaces.cpp",
        (const char *)0x8007000ELL,
        v13[0]);
      if ( v17 != v19 )
        operator delete(v17, (const std::nothrow_t *)&std::nothrow);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x37A,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstoragespaces.cpp",
        (const char *)(unsigned int)v10,
        v13[0]);
    }
    if ( v14 != v16 )
      operator delete(v14, (const std::nothrow_t *)&std::nothrow);
LABEL_22:
    LocalFree(v9);
    return v11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x377,
    (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstoragespaces.cpp",
    (const char *)(unsigned int)v5,
    v13[0]);
  if ( hMem.Data1 != 0u || hMem.Data2 != 0u || hMem.Data3 != 0u )
    LocalFree(*(HLOCAL *)&hMem.Data1);
  return v7;
}

