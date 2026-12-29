// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_Snapshot.c
// Functions: 6

// ==================== 0x1800e0160: Container::Manager::Core::Details::Snapshot::CollectSnapshotStats(__int64 &,__int64 &) ====================
__int64 __fastcall Container::Manager::Core::Details::Snapshot::CollectSnapshotStats(
        Container::Manager::Core::Details::Snapshot *this,
        union _LARGE_INTEGER *a2,
        union _LARGE_INTEGER *a3)
{
  unsigned int v6; // ebx
  WCHAR *v7; // rcx
  bool v8; // zf
  HANDLE FileW; // rax
  const char *v11; // r9
  HANDLE v12; // rbx
  __int64 v13; // rdx
  unsigned int LastError; // eax
  const char *v15; // r9
  __int64 v16; // rdx
  unsigned int v17; // edi
  __int64 v18; // rcx
  HANDLE v19; // rax
  WCHAR *v20; // rcx
  DWORD dwCreationDisposition; // [rsp+20h] [rbp-50h]
  union _LARGE_INTEGER FileSize; // [rsp+40h] [rbp-30h] BYREF
  union _LARGE_INTEGER v23; // [rsp+48h] [rbp-28h] BYREF
  LPCWSTR lpFileName[2]; // [rsp+50h] [rbp-20h] BYREF
  _WORD v25[8]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  HANDLE hFile; // [rsp+A8h] [rbp+38h] BYREF

  lpFileName[0] = v25;
  lpFileName[1] = v25;
  v25[0] = 0;
  if ( !Container::Manager::Core::Details::Snapshot::GetVmrsPath(this, (Csl::Path *)lpFileName) )
  {
    v6 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x479,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
      (const char *)0x8007000ELL,
      dwCreationDisposition);
    v7 = (WCHAR *)lpFileName[0];
    v8 = lpFileName[0] == v25;
LABEL_3:
    if ( !v8 )
      operator delete(v7, (const std::nothrow_t *)&std::nothrow);
    return v6;
  }
  FileSize.QuadPart = 0;
  FileW = CreateFileW(lpFileName[0], 0x80u, 3u, nullptr, 3u, 0x80u, nullptr);
  v12 = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    v13 = 1159;
LABEL_8:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v13,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
                  v11);
    v7 = (WCHAR *)lpFileName[0];
    v6 = LastError;
    v8 = lpFileName[0] == v25;
    goto LABEL_3;
  }
  if ( !GetFileSizeEx(FileW, &FileSize) )
  {
    v16 = 1162;
LABEL_11:
    v17 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)v16,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
            v15);
    if ( v12 != nullptr )
      CloseHandle(v12);
    if ( lpFileName[0] != v25 )
      operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
    return v17;
  }
  if ( v12 != nullptr )
    CloseHandle(v12);
  v18 = *((_QWORD *)this + 19);
  v23.QuadPart = 0;
  hFile = nullptr;
  if ( *(_BYTE *)(v18 + 184) == 0 )
    __int2c();
  v19 = CreateFileW(*(LPCWSTR *)(v18 + 152), 0x80u, 3u, nullptr, 3u, 0x80u, nullptr);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hFile,
    v19);
  v12 = hFile;
  if ( hFile == (HANDLE)-1LL )
  {
    v13 = 1182;
    goto LABEL_8;
  }
  if ( !GetFileSizeEx(hFile, &v23) )
  {
    v16 = 1185;
    goto LABEL_11;
  }
  if ( v12 != nullptr )
    CloseHandle(v12);
  v20 = (WCHAR *)lpFileName[0];
  *a2 = FileSize;
  *a3 = v23;
  if ( v20 != v25 )
    operator delete(v20, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1800e0a70: Container::Manager::Core::Details::Snapshot::Delete(void) ====================
__int64 __fastcall Container::Manager::Core::Details::Snapshot::Delete(
        Container::Manager::Core::Details::Snapshot *this,
        __int64 a2,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  const Csl::Path *v6; // rdx
  const char *v7; // rbx
  unsigned int v8; // eax
  int v10; // [rsp+20h] [rbp-30h]
  _GUID lpSubKey; // [rsp+30h] [rbp-20h] BYREF
  _WORD v12[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  *(_QWORD *)&lpSubKey.Data1 = v12;
  *(_QWORD *)lpSubKey.Data4 = v12;
  v12[0] = 0;
  v4 = Csl::GuidToString((Container::Manager::Core::Details::Snapshot *)((char *)this + 8), &lpSubKey, a3);
  if ( v4 < 0 )
  {
    v5 = 1352;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
      (const char *)(unsigned int)v4,
      v10);
    if ( *(_WORD **)&lpSubKey.Data1 != v12 )
      operator delete(*(void **)&lpSubKey.Data1, (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)v4;
  }
  if ( RtlDoesFileExists_U(*((PCWSTR *)this + 8)) != 0 )
  {
    v4 = Csl::DeletePath((LPCWSTR *)this + 8, v6);
    if ( v4 < 0 )
    {
      v5 = 1357;
      goto LABEL_14;
    }
  }
  v7 = *(const char **)&lpSubKey.Data1;
  v8 = RegDeleteKeyW(*((HKEY *)this + 16), *(LPCWSTR *)&lpSubKey.Data1);
  if ( v8 == 2 )
  {
    v4 = -2147024894;
LABEL_13:
    v5 = 1361;
    goto LABEL_14;
  }
  if ( v8 != 0 )
  {
    v4 = wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x10B,
           (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
           (const char *)v8,
           (unsigned int)"Failed to delete subkey with name '%ws'",
           v7);
    if ( v4 < 0 )
      goto LABEL_13;
  }
  if ( *(_WORD **)&lpSubKey.Data1 != v12 )
    operator delete(*(void **)&lpSubKey.Data1, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1800e1114: Container::Manager::Core::Details::Snapshot::GetVmrsPath(Csl::Path &) ====================
char __fastcall Container::Manager::Core::Details::Snapshot::GetVmrsPath(
        Container::Manager::Core::Details::Snapshot *this,
        Csl::Path *a2)
{
  __int64 v2; // r8
  const unsigned __int16 *v4; // rdx
  _QWORD v6[2]; // [rsp+20h] [rbp-30h] BYREF
  void *v7[2]; // [rsp+30h] [rbp-20h] BYREF
  _WORD v8[8]; // [rsp+40h] [rbp-10h] BYREF

  v2 = *((_QWORD *)this + 9);
  v7[0] = v8;
  v4 = *((const unsigned __int16 **)this + 8);
  v7[1] = v8;
  v8[0] = 0;
  if ( utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
         (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v7,
         v4,
         (v2 - (__int64)v4) >> 1)
    && (v6[1] = 23,
        v6[0] = L"SnapshotSavedState.vmrs",
        Csl::Path::Append(
          (Csl::Path *)v7,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v6)) )
  {
    utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
      a2,
      (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v7);
    if ( v7[0] != v8 )
      operator delete(v7[0], (const std::nothrow_t *)&std::nothrow);
    return 1;
  }
  else
  {
    if ( v7[0] != v8 )
      operator delete(v7[0], (const std::nothrow_t *)&std::nothrow);
    return 0;
  }
}

// ==================== 0x1800e3250: Container::Manager::Core::Details::Snapshot::SaveComputeSystemAsSnapshot(Container::Manager::Hcs::ComputeSystem &,ulong) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::Snapshot::SaveComputeSystemAsSnapshot(
        Container::Manager::Core::Details::Snapshot *this,
        Container::Manager::Hcs::ComputeSystem *a2,
        unsigned int a3)
{
  __int64 v3; // rdi
  int LastError; // ebx
  void *v6; // rcx
  bool v7; // zf
  HANDLE FileW; // rax
  const char *v10; // r9
  HANDLE v11; // rbx
  const char *v12; // r9
  Container::Manager::Hcs *Id; // rax
  const Csl::Path *v14; // r8
  int v15; // eax
  unsigned int v16; // edi
  HANDLE v17; // rcx
  int v18; // eax
  Csl::Details::AsyncOperationImpl<void> *v19; // rbx
  Csl::Details::AsyncOperationImpl<void> *v20; // rbx
  Csl::Details::AsyncOperationImpl<void> *v21; // rdi
  Csl::Details::AsyncOperationImpl<void> *v22; // rbx
  DWORD dwCreationDisposition; // [rsp+20h] [rbp-49h]
  DWORD dwCreationDispositiona; // [rsp+20h] [rbp-49h]
  _GUID lpFileName; // [rsp+40h] [rbp-29h] BYREF
  _WORD v26[8]; // [rsp+50h] [rbp-19h] BYREF
  HANDLE hObject; // [rsp+60h] [rbp-9h] BYREF
  Csl::Details::AsyncOperationImpl<void> *v28[2]; // [rsp+68h] [rbp-1h] BYREF
  utl::_RefCountBase *v29; // [rsp+78h] [rbp+Fh]
  __int64 FileInformation; // [rsp+80h] [rbp+17h] BYREF
  _GUID v31; // [rsp+88h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v3 = a3;
  *(_QWORD *)&lpFileName.Data1 = v26;
  *(_QWORD *)lpFileName.Data4 = v26;
  v26[0] = 0;
  if ( Container::Manager::Core::Details::Snapshot::GetVmrsPath(this, (Csl::Path *)&lpFileName) == 0 )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
      (const char *)0x8007000ELL,
      dwCreationDisposition);
    v6 = *(void **)&lpFileName.Data1;
    v7 = *(_QWORD *)&lpFileName.Data1 == (_QWORD)v26;
LABEL_3:
    if ( !v7 )
      operator delete(v6, (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)LastError;
  }
  FileW = CreateFileW(*(LPCWSTR *)&lpFileName.Data1, 0xC0000000, 3u, nullptr, 2u, 0x80u, nullptr);
  v11 = FileW;
  hObject = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x400,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
                  v10);
LABEL_8:
    v6 = *(void **)&lpFileName.Data1;
    v7 = *(_QWORD *)&lpFileName.Data1 == (_QWORD)v26;
    goto LABEL_3;
  }
  FileInformation = v3 << 20;
  if ( !SetFileInformationByHandle(FileW, FileAllocationInfo, &FileInformation, 8u) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x410,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
      v12);
  Id = (Container::Manager::Hcs *)Container::Manager::Hcs::ComputeSystem::GetId(a2, &v31);
  v15 = Container::Manager::Hcs::GrantVmWpAccessToFile(Id, &lpFileName, v14);
  v16 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x414,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
      (const char *)(unsigned int)v15,
      dwCreationDispositiona);
    if ( v11 == nullptr )
    {
LABEL_15:
      if ( *(_WORD **)&lpFileName.Data1 != v26 )
        operator delete(*(void **)&lpFileName.Data1, (const std::nothrow_t *)&std::nothrow);
      return v16;
    }
    v17 = v11;
LABEL_14:
    CloseHandle(v17);
    goto LABEL_15;
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hObject,
    nullptr);
  *(__m128i *)v28 = 0;
  v29 = nullptr;
  v18 = Container::Manager::Hcs::ComputeSystem::SaveAsSnapshotAsync(
          a2,
          (const Csl::Path *)&lpFileName,
          (Csl::AsyncOperation<void> *)v28);
  v16 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
      (const char *)(unsigned int)v18,
      dwCreationDispositiona);
    Csl::AsyncOperation<void>::Cleanup(v28);
    if ( v29 != nullptr )
      utl::_RefCountBase::_DecStrong(v29);
    v19 = v28[0];
    if ( v28[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v28[0]);
      operator delete(v19, (const std::nothrow_t *)0x30);
    }
    v17 = hObject;
    if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
      goto LABEL_15;
    goto LABEL_14;
  }
  v20 = v28[1];
  if ( !wil::slim_event_t<1>::wait((Csl::Details::AsyncOperationImpl<void> *)((char *)v28[1] + 4)) )
  {
    LastError = -2147023436;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41E,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
      (const char *)(unsigned int)LastError,
      dwCreationDispositiona);
    Csl::AsyncOperation<void>::Cleanup(v28);
    if ( v29 != nullptr )
      utl::_RefCountBase::_DecStrong(v29);
    v21 = v28[0];
    if ( v28[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v28[0]);
      operator delete(v21, (const std::nothrow_t *)0x30);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    goto LABEL_8;
  }
  LastError = *(_DWORD *)v20;
  if ( LastError < 0 )
    goto LABEL_28;
  Csl::AsyncOperation<void>::Cleanup(v28);
  if ( v29 != nullptr )
    utl::_RefCountBase::_DecStrong(v29);
  v22 = v28[0];
  if ( v28[0] != nullptr )
  {
    Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v28[0]);
    operator delete(v22, (const std::nothrow_t *)0x30);
  }
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  if ( *(_WORD **)&lpFileName.Data1 != v26 )
    operator delete(*(void **)&lpFileName.Data1, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1800e3640: Container::Manager::Core::Details::Snapshot::SetDeleteOnClose(bool,void *) ====================
__int64 __fastcall Container::Manager::Core::Details::Snapshot::SetDeleteOnClose(PSRWLOCK SRWLock, char a2, void *a3)
{
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v6; // r8
  int v7; // eax
  const unsigned __int16 *v8; // r8
  int v9; // edi
  Csl *Ptr; // rcx
  __int64 v11; // rdx
  int v12; // esi
  int v13; // eax
  HKEY v14; // rcx
  int v16; // [rsp+20h] [rbp-30h]
  _GUID v17; // [rsp+30h] [rbp-20h] BYREF
  _WORD v18[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  HKEY hKey; // [rsp+70h] [rbp+20h] BYREF

  AcquireSRWLockExclusive(SRWLock);
  *(_QWORD *)&v17.Data1 = v18;
  v18[0] = 0;
  *(_QWORD *)v17.Data4 = v18;
  v7 = Csl::GuidToString((Csl *)&SRWLock[1], &v17, v6);
  v9 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4FB,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
      (const char *)(unsigned int)v7,
      v16);
    goto LABEL_3;
  }
  Ptr = (Csl *)SRWLock[16].Ptr;
  hKey = nullptr;
  if ( a3 == nullptr )
  {
    v9 = Csl::OpenRegistryKey(Ptr, *(const WCHAR **)&v17.Data1, (const unsigned __int16 *)0x2001F, &hKey);
    if ( v9 < 0 )
    {
      v11 = 1284;
      goto LABEL_10;
    }
LABEL_14:
    v12 = HIDWORD(SRWLock[12].Ptr) | 1;
    if ( a2 == 0 )
      v12 = HIDWORD(SRWLock[12].Ptr) & 0xFFFFFFFE;
    v13 = Csl::RegistryKey::SetDwordValue(&hKey, L"Flags", v12);
    v9 = v13;
    if ( v13 >= 0 )
    {
      v14 = hKey;
      HIDWORD(SRWLock[12].Ptr) = v12;
      if ( v14 != nullptr )
        RegCloseKey(v14);
      if ( *(_WORD **)&v17.Data1 != v18 )
        operator delete(*(void **)&v17.Data1, (const std::nothrow_t *)&std::nothrow);
      v9 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x51C,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
        (const char *)(unsigned int)v13,
        v16);
      if ( hKey != nullptr )
        RegCloseKey(hKey);
      if ( *(_WORD **)&v17.Data1 != v18 )
        operator delete(*(void **)&v17.Data1, (const std::nothrow_t *)&std::nothrow);
    }
    goto LABEL_26;
  }
  v9 = Csl::OpenRegistryKeyTransacted(Ptr, *(const WCHAR **)&v17.Data1, v8, a3, &hKey);
  if ( v9 >= 0 )
    goto LABEL_14;
  v11 = 1292;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
    (const char *)(unsigned int)v9,
    v16);
  if ( hKey != nullptr )
    RegCloseKey(hKey);
LABEL_3:
  if ( *(_WORD **)&v17.Data1 != v18 )
    operator delete(*(void **)&v17.Data1, (const std::nothrow_t *)&std::nothrow);
  if ( SRWLock != nullptr )
LABEL_26:
    ReleaseSRWLockExclusive(SRWLock);
  return (unsigned int)v9;
}

// ==================== 0x1800e4b90: Container::Manager::Core::Details::Snapshot::TrimSnapshotSavedStateFileOverAllocation(void) ====================
__int64 __fastcall Container::Manager::Core::Details::Snapshot::TrimSnapshotSavedStateFileOverAllocation(
        Container::Manager::Core::Details::Snapshot *this)
{
  unsigned int LastError; // ebx
  WCHAR *v2; // rcx
  bool v3; // zf
  HANDLE FileW; // rax
  const char *v6; // r9
  void *v7; // rbx
  const char *v8; // r9
  __int64 v9; // rdx
  unsigned int v10; // edi
  DWORD dwCreationDisposition; // [rsp+20h] [rbp-40h]
  LPCWSTR lpFileName[2]; // [rsp+40h] [rbp-20h] BYREF
  _WORD v13[8]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  union _LARGE_INTEGER FileSize; // [rsp+88h] [rbp+28h] BYREF
  union _LARGE_INTEGER FileInformation; // [rsp+90h] [rbp+30h] BYREF

  lpFileName[0] = v13;
  lpFileName[1] = v13;
  v13[0] = 0;
  if ( Container::Manager::Core::Details::Snapshot::GetVmrsPath(this, (Csl::Path *)lpFileName) == 0 )
  {
    LastError = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
      (const char *)0x8007000ELL,
      dwCreationDisposition);
    v2 = (WCHAR *)lpFileName[0];
    v3 = lpFileName[0] == v13;
LABEL_3:
    if ( !v3 )
      operator delete(v2, (const std::nothrow_t *)&std::nothrow);
    return LastError;
  }
  FileW = CreateFileW(lpFileName[0], 0xC0000000, 1u, nullptr, 3u, 0x80u, nullptr);
  v7 = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x447,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
                  v6);
    v2 = (WCHAR *)lpFileName[0];
    v3 = lpFileName[0] == v13;
    goto LABEL_3;
  }
  FileSize.QuadPart = 0;
  if ( !GetFileSizeEx(FileW, &FileSize) )
  {
    v9 = 1099;
LABEL_10:
    v10 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)v9,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
            v8);
    if ( v7 != nullptr )
      CloseHandle(v7);
    if ( lpFileName[0] != v13 )
      operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
    return v10;
  }
  FileInformation = FileSize;
  if ( !SetFileInformationByHandle(v7, FileAllocationInfo, &FileInformation, 8u) )
  {
    v9 = 1111;
    goto LABEL_10;
  }
  if ( v7 != nullptr )
    CloseHandle(v7);
  if ( lpFileName[0] != v13 )
    operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

