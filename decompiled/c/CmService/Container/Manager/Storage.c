// Binary: CmService.dll
// Group:  Container/Manager/Storage.c
// Functions: 11

// ==================== 0x1801834dc: Container::Manager::Storage::CreateBaseHives(Csl::Path const &,Csl::Path const &) ====================
__int64 __fastcall Container::Manager::Storage::CreateBaseHives(
        Container::Manager::Storage *this,
        const Csl::Path *a2,
        const Csl::Path *a3)
{
  __int64 v3; // r8
  const unsigned __int16 *v5; // rdx
  __int64 v6; // rdx
  void *v7; // rcx
  NTSTATUS v8; // eax
  int v9; // eax
  unsigned int LastError; // edi
  void *v11; // rcx
  const struct Marshal::FieldData __near *const **v13; // rdi
  const struct Marshal::FieldData __near *const *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r8
  const unsigned __int16 *v17; // rdx
  const struct Marshal::FieldData __near *const *v18; // rcx
  __int64 v19; // rax
  const char *v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rdx
  void *v23; // [rsp+20h] [rbp-49h] BYREF
  char *v24; // [rsp+28h] [rbp-41h]
  _WORD v25[8]; // [rsp+30h] [rbp-39h] BYREF
  LPCWSTR lpTargetFileName[2]; // [rsp+40h] [rbp-29h] BYREF
  _WORD v27[8]; // [rsp+50h] [rbp-19h] BYREF
  LPCWSTR lpSymlinkFileName[2]; // [rsp+60h] [rbp-9h] BYREF
  _WORD v29[8]; // [rsp+70h] [rbp+7h] BYREF
  const wchar_t *v30; // [rsp+80h] [rbp+17h] BYREF
  __int64 v31; // [rsp+88h] [rbp+1Fh]
  _QWORD v32[2]; // [rsp+90h] [rbp+27h] BYREF
  _QWORD v33[2]; // [rsp+A0h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  ULONG Privilege; // [rsp+D0h] [rbp+67h] BYREF
  PVOID ReturnedState; // [rsp+E0h] [rbp+77h] BYREF

  v3 = *((_QWORD *)this + 1) - *(_QWORD *)this;
  v5 = *(const unsigned __int16 **)this;
  v23 = v25;
  v24 = (char *)v25;
  v25[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v23,
          v5,
          v3 >> 1) )
  {
    v6 = 1253;
    goto LABEL_3;
  }
  v31 = 23;
  v30 = L"Windows\\System32\\Config";
  if ( !Csl::Path::Append(
          (Csl::Path *)&v23,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v30) )
  {
    v6 = 1254;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
      (const char *)0x8007000ELL,
      (int)v23);
    v7 = v23;
    if ( v23 == v25 )
      return 2147942414LL;
LABEL_46:
    operator delete(v7, (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  ReturnedState = nullptr;
  Privilege = 35;
  v8 = RtlAcquirePrivilege(&Privilege, 1u, 0, &ReturnedState);
  if ( v8 >= 0
    || (v9 = wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x52,
               (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslPrivilege.h",
               (const char *)(unsigned int)v8,
               (int)v23),
        LastError = v9,
        v9 >= 0) )
  {
    v13 = (const struct Marshal::FieldData __near *const **)&off_1801CAA00;
    while ( 1 )
    {
      lpTargetFileName[0] = v27;
      v27[0] = 0;
      lpTargetFileName[1] = v27;
      v30 = (const wchar_t *)v23;
      v31 = (v24 - (_BYTE *)v23) >> 1;
      if ( !Csl::Path::Assign(
              (Csl::Path *)lpTargetFileName,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v30) )
      {
        v22 = 1266;
        goto LABEL_42;
      }
      v14 = *v13;
      v15 = -1;
      v32[0] = *v13;
      do
        ++v15;
      while ( *((_WORD *)v14 + v15) != 0 );
      v32[1] = v15;
      if ( !Csl::Path::Append(
              (Csl::Path *)lpTargetFileName,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v32) )
      {
        v22 = 1267;
LABEL_42:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v22,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
          (const char *)0x8007000ELL,
          (int)v23);
        goto LABEL_43;
      }
      v16 = *((_QWORD *)a2 + 1) - *(_QWORD *)a2;
      v17 = *(const unsigned __int16 **)a2;
      lpSymlinkFileName[0] = v29;
      lpSymlinkFileName[1] = v29;
      v29[0] = 0;
      if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
              (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)lpSymlinkFileName,
              v17,
              v16 >> 1) )
        break;
      v18 = v13[1];
      v19 = -1;
      v33[0] = v18;
      do
        ++v19;
      while ( *((_WORD *)v18 + v19) != 0 );
      v33[1] = v19;
      if ( !Csl::Path::Append(
              (Csl::Path *)lpSymlinkFileName,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v33) )
      {
        v21 = 1271;
        goto LABEL_37;
      }
      if ( CreateSymbolicLinkW(lpSymlinkFileName[0], lpTargetFileName[0], 0) == 0 )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x4FB,
                      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
                      v20);
        if ( lpSymlinkFileName[0] != v29 )
          operator delete((void *)lpSymlinkFileName[0], (const std::nothrow_t *)&std::nothrow);
        if ( lpTargetFileName[0] != v27 )
          operator delete((void *)lpTargetFileName[0], (const std::nothrow_t *)&std::nothrow);
        Csl::AcquiredPrivileges::~AcquiredPrivileges((Csl::AcquiredPrivileges *)&ReturnedState);
        v11 = v23;
        if ( v23 == v25 )
          return LastError;
        goto LABEL_10;
      }
      if ( lpSymlinkFileName[0] != v29 )
        operator delete((void *)lpSymlinkFileName[0], (const std::nothrow_t *)&std::nothrow);
      if ( lpTargetFileName[0] != v27 )
        operator delete((void *)lpTargetFileName[0], (const std::nothrow_t *)&std::nothrow);
      v13 += 3;
      if ( v13 == &HNS::Schema::Namespace::NamespaceResource_ClassData )
      {
        Csl::AcquiredPrivileges::~AcquiredPrivileges((Csl::AcquiredPrivileges *)&ReturnedState);
        if ( v23 != v25 )
          operator delete(v23, (const std::nothrow_t *)&std::nothrow);
        return 0;
      }
    }
    v21 = 1270;
LABEL_37:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
      (const char *)0x8007000ELL,
      (int)v23);
    if ( lpSymlinkFileName[0] != v29 )
      operator delete((void *)lpSymlinkFileName[0], (const std::nothrow_t *)&std::nothrow);
LABEL_43:
    if ( lpTargetFileName[0] != v27 )
      operator delete((void *)lpTargetFileName[0], (const std::nothrow_t *)&std::nothrow);
    Csl::AcquiredPrivileges::~AcquiredPrivileges((Csl::AcquiredPrivileges *)&ReturnedState);
    v7 = v23;
    if ( v23 == v25 )
      return 2147942414LL;
    goto LABEL_46;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4EA,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
    (const char *)(unsigned int)v9,
    (int)v23);
  Csl::AcquiredPrivileges::~AcquiredPrivileges((Csl::AcquiredPrivileges *)&ReturnedState);
  v11 = v23;
  if ( v23 != v25 )
LABEL_10:
    operator delete(v11, (const std::nothrow_t *)&std::nothrow);
  return LastError;
}

// ==================== 0x180183888: Container::Manager::Storage::CreateOrSetDirectoryReparsePoint(Csl::Path const &,Csl::Path const &,_GUID const &,_WC_NESTING_MODE) ====================
__int64 __fastcall Container::Manager::Storage::CreateOrSetDirectoryReparsePoint(
        const unsigned __int16 **this,
        const Csl::Path *a2,
        __m128i *a3,
        const _GUID *a4)
{
  unsigned int v4; // r12d
  __int64 v7; // rdx
  _SECURITY_ATTRIBUTES *v8; // r8
  int DirectoryRecursive; // eax
  unsigned int v10; // ebx
  unsigned __int16 v12; // bx
  char *v13; // rax
  char *v14; // rdi
  int v15; // eax
  const std::nothrow_t *v16; // rdx
  const std::nothrow_t *v17; // rdx
  int v18; // [rsp+20h] [rbp-40h]
  int v19; // [rsp+20h] [rbp-40h]
  _QWORD v20[2]; // [rsp+30h] [rbp-30h] BYREF
  void *v21[2]; // [rsp+40h] [rbp-20h] BYREF
  _WORD v22[8]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v4 = (unsigned int)a4;
  v21[0] = v22;
  v21[1] = v22;
  v22[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v21,
          *this,
          *(this + 1) - *this) )
  {
    v7 = 1313;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
      (const char *)0x8007000ELL,
      v18);
    if ( v21[0] != v22 )
      operator delete(v21[0], (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  v20[0] = *(_QWORD *)a2;
  v20[1] = (__int64)(*((_QWORD *)a2 + 1) - v20[0]) >> 1;
  if ( !Csl::Path::Append(
          (Csl::Path *)v21,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v20) )
  {
    v7 = 1314;
    goto LABEL_17;
  }
  DirectoryRecursive = Csl::CreateDirectoryRecursive((LPCWSTR *)v21, nullptr, v8);
  v10 = DirectoryRecursive;
  if ( DirectoryRecursive < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x525,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
      (const char *)(unsigned int)DirectoryRecursive,
      v18);
LABEL_7:
    if ( v21[0] != v22 )
      operator delete(v21[0], (const std::nothrow_t *)&std::nothrow);
    return v10;
  }
  v12 = 2 * ((__int64)(unsigned int)(*((_DWORD *)a2 + 2) - *(_DWORD *)a2) >> 1);
  v13 = (char *)operator new[]((unsigned __int16)(v12 + 26), (const std::nothrow_t *)&std::nothrow);
  v14 = v13;
  if ( v13 == nullptr )
  {
    v7 = 1326;
    goto LABEL_17;
  }
  memset_0(v13, 0, (unsigned __int16)(v12 + 26));
  *(__m128i *)(v14 + 8) = *a3;
  *(_DWORD *)v14 = 1;
  *((_DWORD *)v14 + 1) = 0;
  *((_WORD *)v14 + 12) = v12;
  memcpy_0(v14 + 26, *(const void **)a2, v12);
  v15 = WcSetReparsePointDataEx((__int64)v21[0], v14, (unsigned __int16)(v12 + 26), 0, v4);
  v10 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x53F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
      (const char *)(unsigned int)v15,
      v19);
    operator delete(v14, v17);
    goto LABEL_7;
  }
  operator delete(v14, v16);
  if ( v21[0] != v22 )
    operator delete(v21[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x180183a8c: Container::Manager::Storage::CreateTombstoneReparsePoint(Csl::Path const &,_WC_NESTING_MODE) ====================
__int64 __fastcall Container::Manager::Storage::CreateTombstoneReparsePoint(
        Container::Manager::Storage *this,
        const Csl::Path *a2,
        _WC_NESTING_MODE a3)
{
  unsigned int v3; // r14d
  unsigned int LastError; // ebx
  void *v6; // rcx
  bool v7; // zf
  __int64 v9; // rax
  int v10; // eax
  HANDLE FileW; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  HANDLE v15; // rbx
  int v16; // eax
  unsigned int v17; // edi
  int v18; // eax
  DWORD dwCreationDisposition; // [rsp+28h] [rbp-39h]
  DWORD dwCreationDispositiond; // [rsp+28h] [rbp-39h]
  DWORD dwCreationDispositiona; // [rsp+28h] [rbp-39h]
  DWORD dwCreationDispositionb; // [rsp+28h] [rbp-39h]
  DWORD dwCreationDispositionc; // [rsp+28h] [rbp-39h]
  _QWORD v24[2]; // [rsp+48h] [rbp-19h] BYREF
  _QWORD v25[2]; // [rsp+58h] [rbp-9h] BYREF
  __m128i v26; // [rsp+68h] [rbp+7h] BYREF
  __int64 v27; // [rsp+78h] [rbp+17h]
  void *v28[2]; // [rsp+80h] [rbp+1Fh] BYREF
  _WORD v29[12]; // [rsp+90h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  HANDLE hObject; // [rsp+D8h] [rbp+77h] BYREF

  v3 = (unsigned int)a2;
  v28[0] = v29;
  v28[1] = v29;
  v29[0] = 0;
  if ( Csl::Path::GetParentPath(this, (Csl::Path *)v28) == 0 )
  {
    LastError = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x55D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
      (const char *)0x8007000ELL,
      dwCreationDisposition);
    v6 = v28[0];
    v7 = v28[0] == v29;
LABEL_3:
    if ( !v7 )
      operator delete(v6, (const std::nothrow_t *)&std::nothrow);
    return LastError;
  }
  v26 = 0;
  v27 = 0;
  v24[0] = L"O:SYG:SYD:AI(A;ID;KA;;;BA)(A;CIIOID;GA;;;BA)(A;ID;KA;;;SY)(A;CIIOID;GA;;;SY)(A;CIIOID;GA;;;CO)(A;ID;KA;;;S-1-"
            "5-80-880578595-1860270145-482643319-2788375705-1540778122)(A;OICIIOID;GA;;;S-1-5-80-880578595-1860270145-482"
            "643319-2788375705-1540778122)S:AI";
  v24[1] = 250;
  v25[0] = v28[0];
  v9 = -1;
  do
    ++v9;
  while ( *((_WORD *)v28[0] + v9) != 0 );
  v25[1] = v9;
  v10 = Csl::TemporaryDacl::Acquire(
          (Csl::TemporaryDacl *)&v26,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v25,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v24);
  LastError = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD2,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslSecurity.h",
      (const char *)(unsigned int)v10,
      dwCreationDisposition);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x563,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
      (const char *)LastError,
      dwCreationDispositiond);
LABEL_10:
    Csl::TemporaryDacl::~TemporaryDacl((PSECURITY_DESCRIPTOR *)&v26);
    v6 = v28[0];
    v7 = v28[0] == v29;
    goto LABEL_3;
  }
  hObject = nullptr;
  FileW = CreateFileW(*(LPCWSTR *)this, 0, 0, nullptr, 2u, 0x2000080u, nullptr);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hObject,
    FileW);
  v15 = hObject;
  if ( hObject == (HANDLE)-1LL )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x56F,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
                  v14);
    goto LABEL_10;
  }
  v16 = Csl::TemporaryDacl::Reset((Csl::TemporaryDacl *)&v26, v12, v13, (__int64)v14, dwCreationDispositiona);
  v17 = v16;
  if ( v16 >= 0 )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hObject,
      nullptr);
    v18 = WcSetReparsePointDataEx(*(_QWORD *)this, nullptr, 0, 2, v3);
    LastError = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x57B,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
        (const char *)(unsigned int)v18,
        dwCreationDispositionc);
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
      goto LABEL_10;
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    Csl::TemporaryDacl::~TemporaryDacl((PSECURITY_DESCRIPTOR *)&v26);
    if ( v28[0] != v29 )
      operator delete(v28[0], (const std::nothrow_t *)&std::nothrow);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x572,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
      (const char *)(unsigned int)v16,
      dwCreationDispositionb);
    if ( v15 != nullptr )
      CloseHandle(v15);
    Csl::TemporaryDacl::~TemporaryDacl((PSECURITY_DESCRIPTOR *)&v26);
    if ( v28[0] != v29 )
      operator delete(v28[0], (const std::nothrow_t *)&std::nothrow);
    return v17;
  }
}

// ==================== 0x180183d34: Container::Manager::Storage::CreateWciPlaceholderReparsePoint(_WC_REPARSE_INFO *,ushort const *,_WC_LAYER_ROOT_TOKEN *,_WC_LAYER_ROOT_TOKEN *,void *,_GUID const &,_WC_NESTING_MODE) ====================
__int64 __fastcall Container::Manager::Storage::CreateWciPlaceholderReparsePoint(
        Container::Manager::Storage *this,
        struct _WC_REPARSE_INFO *a2,
        const unsigned __int16 *a3,
        struct _WC_LAYER_ROOT_TOKEN *a4,
        struct _WC_LAYER_ROOT_TOKEN *a5,
        __m128i *a6,
        const _GUID *a7)
{
  __int64 v11; // r10
  unsigned __int16 v12; // r10
  int ReparsePoint; // eax
  unsigned int v14; // ebx
  int v16; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v11 = -1;
  do
    ++v11;
  while ( *((_WORD *)a2 + v11) != 0 );
  v12 = 2 * v11;
  *(__m128i *)((char *)this + 8) = *a6;
  *(_QWORD *)this = 1;
  *((_WORD *)this + 12) = v12;
  memcpy_0((char *)this + 26, a2, v12);
  ReparsePoint = WcCreateReparsePoint(
                   (__int64)a5,
                   (__int64)a2,
                   (__int64)a2,
                   (__int64)a3,
                   (__int64)a4,
                   (__int64)this,
                   *((_WORD *)this + 12) + 26,
                   (int)a7);
  v14 = ReparsePoint;
  if ( ReparsePoint >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1E6,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
    (const char *)(unsigned int)ReparsePoint,
    v16);
  return v14;
}

// ==================== 0x180183e10: Container::Manager::Storage::ExpandWciReparsePoints(_WC_REPARSE_INFO *,Csl::Path const &,Csl::Path const &,ushort const *,_WC_LAYER_ROOT_TOKEN *,_WC_LAYER_ROOT_TOKEN *,void *,_GUID const &,_WC_NESTING_MODE,bool) ====================
__int64 __fastcall Container::Manager::Storage::ExpandWciReparsePoints(
        Container::Manager::Storage *this,
        struct _WC_REPARSE_INFO *a2,
        const Csl::Path *a3,
        const Csl::Path *a4,
        unsigned __int16 *a5,
        struct _WC_LAYER_ROOT_TOKEN *a6,
        struct _WC_LAYER_ROOT_TOKEN *a7,
        void *a8,
        const _GUID *a9,
        _WC_NESTING_MODE a10)
{
  const Csl::Path *v10; // rdi
  unsigned __int16 *v11; // r15
  __int64 v12; // rdx
  WCHAR *v13; // rcx
  __int64 v14; // rax
  HANDLE FirstFile; // rbx
  const char *v16; // r9
  unsigned int LastError; // ebx
  int v19; // r12d
  __int64 v20; // rax
  __int64 v21; // rax
  int v22; // r14d
  int WciPlaceholderReparsePoint; // edi
  __int64 v24; // rdx
  char v25; // r15
  HANDLE v26; // rdi
  const char *v27; // r9
  __int64 v28; // rax
  int v29; // eax
  int v30; // r14d
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rdx
  const char *v37; // r9
  int lpSearchFilter; // [rsp+20h] [rbp-E0h]
  unsigned int lpSearchFiltera; // [rsp+20h] [rbp-E0h]
  _GUID *v40; // [rsp+30h] [rbp-D0h]
  _GUID *v41; // [rsp+40h] [rbp-C0h]
  _WC_NESTING_MODE v42; // [rsp+48h] [rbp-B8h]
  LPCWSTR lpFileName[2]; // [rsp+50h] [rbp-B0h] BYREF
  bool v44[2]; // [rsp+60h] [rbp-A0h] BYREF
  struct _WC_REPARSE_INFO *v45; // [rsp+70h] [rbp-90h] BYREF
  char *v46; // [rsp+78h] [rbp-88h]
  _WORD v47[8]; // [rsp+80h] [rbp-80h] BYREF
  LPCWSTR v48[2]; // [rsp+90h] [rbp-70h] BYREF
  _WORD v49[8]; // [rsp+A0h] [rbp-60h] BYREF
  const Csl::Path *v50; // [rsp+B0h] [rbp-50h]
  const wchar_t *v51; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v52; // [rsp+C0h] [rbp-40h]
  struct _WC_LAYER_ROOT_TOKEN *v53; // [rsp+C8h] [rbp-38h]
  struct _WC_LAYER_ROOT_TOKEN *v54; // [rsp+D0h] [rbp-30h]
  Container::Manager::Storage *v55; // [rsp+D8h] [rbp-28h]
  unsigned __int16 *v56; // [rsp+E0h] [rbp-20h]
  enum _WC_NESTING_MODE v57[2]; // [rsp+E8h] [rbp-18h]
  Csl::Path *v58; // [rsp+F0h] [rbp-10h]
  __m128i v59; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v60; // [rsp+108h] [rbp+8h]
  struct _WC_REPARSE_INFO *v61; // [rsp+110h] [rbp+10h]
  _QWORD v62[2]; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v63[2]; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v64[2]; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v65[3]; // [rsp+148h] [rbp+48h] BYREF
  struct _WIN32_FIND_DATAW FindFileData; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v67[36]; // [rsp+3B0h] [rbp+2B0h] BYREF
  int v68; // [rsp+3D4h] [rbp+2D4h]
  _BYTE v69[24]; // [rsp+600h] [rbp+500h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+658h] [rbp+558h]

  v10 = a4;
  v50 = a4;
  v58 = a3;
  v61 = a2;
  v55 = this;
  v11 = a5;
  v56 = a5;
  v54 = a6;
  v53 = a7;
  *(_QWORD *)v57 = a8;
  lpFileName[0] = (LPCWSTR)v44;
  lpFileName[1] = (LPCWSTR)v44;
  *(_WORD *)v44 = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)lpFileName,
          *(const unsigned __int16 **)a2,
          (__int64)(*((_QWORD *)a2 + 1) - *(_QWORD *)a2) >> 1) )
  {
    v12 = 541;
    goto LABEL_3;
  }
  v51 = (const wchar_t *)v10;
  v14 = -1;
  do
    ++v14;
  while ( *((_WORD *)v10 + v14) != 0 );
  v52 = v14;
  if ( !Csl::Path::Append(
          (Csl::Path *)lpFileName,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v51) )
  {
    v12 = 542;
    goto LABEL_3;
  }
  v51 = L"*";
  v52 = 1;
  if ( !Csl::Path::Append(
          (Csl::Path *)lpFileName,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v51) )
  {
    v12 = 543;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
      (const char *)0x8007000ELL,
      lpSearchFilter);
    v13 = (WCHAR *)lpFileName[0];
    if ( (bool *)lpFileName[0] != v44 )
      goto LABEL_100;
    return 2147942414LL;
  }
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  FirstFile = FindFirstFileExW(lpFileName[0], FindExInfoBasic, &FindFileData, FindExSearchNameMatch, nullptr, 2u);
  if ( FirstFile == (HANDLE)-1LL )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x229,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
                  v16);
    if ( (bool *)lpFileName[0] != v44 )
      operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
    return LastError;
  }
  v19 = (_DWORD)a9 != 0 ? -1879044072 : -2147483624;
  while ( 1 )
  {
    if ( FindFileData.cFileName[0] == 46
      && (FindFileData.cFileName[1] == 0 || FindFileData.cFileName[1] == 46 && FindFileData.cFileName[2] == 0)
      || _o__wcsicmp(FindFileData.cFileName, L"$Recycle.Bin") == 0 )
    {
      goto LABEL_60;
    }
    v45 = (struct _WC_REPARSE_INFO *)v47;
    v46 = (char *)v47;
    v47[0] = 0;
    v51 = (const wchar_t *)v10;
    v20 = -1;
    do
      ++v20;
    while ( *((_WORD *)v10 + v20) != 0 );
    v52 = v20;
    if ( !Csl::Path::Assign(
            (Csl::Path *)&v45,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v51) )
      break;
    v62[0] = FindFileData.cFileName;
    v21 = -1;
    do
      ++v21;
    while ( FindFileData.cFileName[v21] != 0 );
    v62[1] = v21;
    if ( !Csl::Path::Append(
            (Csl::Path *)&v45,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v62) )
    {
      v36 = 583;
      goto LABEL_94;
    }
    v22 = FindFileData.dwFileAttributes & 0x10;
    if ( (FindFileData.dwFileAttributes & 0x400) != 0 )
    {
      if ( FindFileData.dwReserved0 != -2147483624 && FindFileData.dwReserved0 != -1879044072 )
      {
        WciPlaceholderReparsePoint = WcCopyFile(v53, v45, v45, v11, (unsigned __int16 *)v54, (unsigned int)a9);
        if ( WciPlaceholderReparsePoint < 0 )
        {
          v24 = 683;
LABEL_84:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v24,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
            (const char *)(unsigned int)WciPlaceholderReparsePoint,
            lpSearchFiltera);
LABEL_85:
          if ( v45 != (struct _WC_REPARSE_INFO *)v47 )
            operator delete(v45, (const std::nothrow_t *)&std::nothrow);
          goto LABEL_87;
        }
        goto LABEL_57;
      }
      v25 = 1;
    }
    else
    {
      v25 = 0;
    }
    LODWORD(v40) = (_DWORD)a9;
    WciPlaceholderReparsePoint = Container::Manager::Storage::CreateWciPlaceholderReparsePoint(
                                   v55,
                                   v45,
                                   v56,
                                   v54,
                                   v53,
                                   *(__m128i **)v57,
                                   v40);
    if ( WciPlaceholderReparsePoint < 0 )
    {
      v24 = 602;
      goto LABEL_84;
    }
    if ( (_BYTE)a10 != 0 && v22 != 0 )
    {
      LOBYTE(v42) = a10;
      LODWORD(v41) = (_DWORD)a9;
      WciPlaceholderReparsePoint = Container::Manager::Storage::ExpandWciReparsePoints(
                                     v55,
                                     v61,
                                     v58,
                                     v45,
                                     v56,
                                     v54,
                                     v53,
                                     *(void **)v57,
                                     v41,
                                     v42,
                                     (bool)lpFileName[0]);
      if ( WciPlaceholderReparsePoint < 0 )
      {
        v24 = 616;
        goto LABEL_84;
      }
    }
    else if ( v25 != 0 && FindFileData.dwReserved0 != v19 && v22 == 0 )
    {
      v48[0] = v49;
      v48[1] = v49;
      v49[0] = 0;
      if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
              (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v48,
              *(const unsigned __int16 **)v58,
              (__int64)(*((_QWORD *)v58 + 1) - *(_QWORD *)v58) >> 1) )
      {
        v35 = 622;
LABEL_80:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v35,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
          (const char *)0x8007000ELL,
          lpSearchFiltera);
        if ( v48[0] != v49 )
          operator delete((void *)v48[0], (const std::nothrow_t *)&std::nothrow);
        goto LABEL_95;
      }
      v63[0] = v45;
      v63[1] = (v46 - (char *)v45) >> 1;
      if ( !Csl::Path::Append(
              (Csl::Path *)v48,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v63) )
      {
        v35 = 623;
        goto LABEL_80;
      }
      memset_0(v67, 0, 0x250u);
      v26 = FindFirstFileExW(v48[0], FindExInfoBasic, v67, FindExSearchNameMatch, nullptr, 2u);
      if ( v26 == (HANDLE)-1LL )
      {
        WciPlaceholderReparsePoint = wil::details::in1diag3::Return_GetLastError(
                                       retaddr,
                                       (void *)0x279,
                                       (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
                                       v27);
        if ( v48[0] != v49 )
          operator delete((void *)v48[0], (const std::nothrow_t *)&std::nothrow);
        goto LABEL_85;
      }
      if ( v68 != v19 )
      {
        v59 = 0;
        v60 = 0;
        v64[0] = L"O:SYG:SYD:AI(A;ID;KA;;;BA)(A;CIIOID;GA;;;BA)(A;ID;KA;;;SY)(A;CIIOID;GA;;;SY)(A;CIIOID;GA;;;CO)(A;ID;KA;"
                  ";;S-1-5-80-880578595-1860270145-482643319-2788375705-1540778122)(A;OICIIOID;GA;;;S-1-5-80-880578595-18"
                  "60270145-482643319-2788375705-1540778122)S:AI";
        v64[1] = 250;
        v65[0] = v48[0];
        v28 = -1;
        do
          ++v28;
        while ( v48[0][v28] != 0 );
        v65[1] = v28;
        v29 = Csl::TemporaryDacl::Acquire(
                (Csl::TemporaryDacl *)&v59,
                (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v65,
                (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v64);
        v30 = v29;
        if ( v29 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD2,
            (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslSecurity.h",
            (const char *)(unsigned int)v29,
            lpSearchFiltera);
          v34 = 656;
          goto LABEL_66;
        }
        v30 = Csl::DeleteReparsePoint(v48, (const Csl::Path *)v69, (unsigned __int8 *)0x18);
        if ( v30 < 0 )
        {
          v34 = 662;
          goto LABEL_66;
        }
        v30 = WcSetReparsePointDataEx(
                (__int64)v48[0],
                v55,
                (unsigned __int16)(*((_WORD *)v55 + 12) + 26),
                0,
                (unsigned int)a9);
        if ( v30 < 0 )
        {
          v34 = 669;
          goto LABEL_66;
        }
        v30 = Csl::TemporaryDacl::Reset((Csl::TemporaryDacl *)&v59, v31, v32, v33, lpSearchFiltera);
        if ( v30 < 0 )
        {
          v34 = 672;
LABEL_66:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v34,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
            (const char *)(unsigned int)v30,
            lpSearchFiltera);
          Csl::TemporaryDacl::~TemporaryDacl((PSECURITY_DESCRIPTOR *)&v59);
          if ( v26 != nullptr )
            FindClose(v26);
          if ( v48[0] != v49 )
            operator delete((void *)v48[0], (const std::nothrow_t *)&std::nothrow);
          if ( v45 != (struct _WC_REPARSE_INFO *)v47 )
            operator delete(v45, (const std::nothrow_t *)&std::nothrow);
          if ( FirstFile != nullptr )
            FindClose(FirstFile);
          if ( (bool *)lpFileName[0] != v44 )
            operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
          return (unsigned int)v30;
        }
        Csl::TemporaryDacl::~TemporaryDacl((PSECURITY_DESCRIPTOR *)&v59);
      }
      if ( v26 != nullptr )
        FindClose(v26);
      if ( v48[0] != v49 )
        operator delete((void *)v48[0], (const std::nothrow_t *)&std::nothrow);
    }
LABEL_57:
    if ( v45 != (struct _WC_REPARSE_INFO *)v47 )
      operator delete(v45, (const std::nothrow_t *)&std::nothrow);
    v10 = v50;
LABEL_60:
    if ( !FindNextFileW(FirstFile, &FindFileData) )
    {
      if ( GetLastError() == 18 )
      {
        if ( FirstFile != nullptr )
          FindClose(FirstFile);
        if ( (bool *)lpFileName[0] != v44 )
          operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
        return 0;
      }
      WciPlaceholderReparsePoint = wil::details::in1diag3::Return_GetLastError(
                                     retaddr,
                                     (void *)0x2B2,
                                     (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
                                     v37);
LABEL_87:
      if ( FirstFile != nullptr )
        FindClose(FirstFile);
      if ( (bool *)lpFileName[0] != v44 )
        operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
      return (unsigned int)WciPlaceholderReparsePoint;
    }
    v11 = v56;
  }
  v36 = 582;
LABEL_94:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v36,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
    (const char *)0x8007000ELL,
    lpSearchFiltera);
LABEL_95:
  if ( v45 != (struct _WC_REPARSE_INFO *)v47 )
    operator delete(v45, (const std::nothrow_t *)&std::nothrow);
  if ( FirstFile != nullptr )
    FindClose(FirstFile);
  v13 = (WCHAR *)lpFileName[0];
  if ( (bool *)lpFileName[0] != v44 )
LABEL_100:
    operator delete(v13, (const std::nothrow_t *)&std::nothrow);
  return 2147942414LL;
}

// ==================== 0x180184678: Container::Manager::Storage::FormatDisk(void *,Container::Manager::Storage::PartitionInfo &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Storage::FormatDisk(
        HANDLE hDevice,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *this,
        struct Container::Manager::Storage::PartitionInfo *a3)
{
  HMODULE Library; // rax
  const char *v6; // r9
  HMODULE v7; // rbx
  const char *v8; // r9
  FARPROC ProcAddress; // r13
  __int64 v10; // rdx
  unsigned int LastError; // edi
  __int64 v12; // rdx
  _WORD *v13; // rcx
  __int16 v14; // ax
  _WORD *v15; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // r9
  Csl::Path *v18; // r8
  const char *v19; // r9
  __int64 v20; // rdx
  int DiskVolumePath; // eax
  int v22; // esi
  const char *v23; // r9
  DWORD v24; // r14d
  DWORD v25; // r15d
  DWORD v26; // edi
  const char *v27; // r9
  const char *v28; // r9
  unsigned __int8 (__fastcall *lpOutBuffer)(Container::Manager::Storage *__hidden, enum _FMIFS_PACKET_TYPE, unsigned int, void *); // [rsp+20h] [rbp-E0h]
  DWORD BytesReturned; // [rsp+40h] [rbp-C0h] BYREF
  __int64 TlsValue; // [rsp+48h] [rbp-B8h] BYREF
  int CompareAddress; // [rsp+50h] [rbp-B0h] BYREF
  __int128 InBuffer; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+68h] [rbp-98h]
  _QWORD v36[6]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-60h]
  void *v38[2]; // [rsp+B0h] [rbp-50h] BYREF
  _WORD v39[8]; // [rsp+C0h] [rbp-40h] BYREF
  GUID v40; // [rsp+D0h] [rbp-30h]
  GUID v41; // [rsp+E0h] [rbp-20h]
  _BYTE OutBuffer[4]; // [rsp+F0h] [rbp-10h] BYREF
  int v43; // [rsp+F4h] [rbp-Ch]
  __m128i v44; // [rsp+F8h] [rbp-8h]
  __int64 v45; // [rsp+108h] [rbp+8h]
  __int64 v46; // [rsp+110h] [rbp+10h]
  int v47; // [rsp+120h] [rbp+20h]
  __int64 v48; // [rsp+128h] [rbp+28h]
  __int64 v49; // [rsp+130h] [rbp+30h]
  int v50; // [rsp+138h] [rbp+38h]
  char v51; // [rsp+13Ch] [rbp+3Ch]
  __m128i v52; // [rsp+140h] [rbp+40h]
  int v53; // [rsp+1B0h] [rbp+B0h]
  __int64 v54; // [rsp+1B8h] [rbp+B8h]
  __int64 v55; // [rsp+1C0h] [rbp+C0h]
  int v56; // [rsp+1C8h] [rbp+C8h]
  char v57; // [rsp+1CCh] [rbp+CCh]
  __m128i v58; // [rsp+1D0h] [rbp+D0h]
  __m128i v59; // [rsp+1E0h] [rbp+E0h]
  unsigned __int64 v60; // [rsp+1F0h] [rbp+F0h]
  _BYTE v61[72]; // [rsp+1F8h] [rbp+F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  Library = LoadLibraryExW(L"fmifs.dll", nullptr, 0x800u);
  v7 = Library;
  if ( Library == nullptr )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xB6,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
             v6);
  ProcAddress = GetProcAddress(Library, "FormatEx2");
  if ( ProcAddress == nullptr )
  {
    v10 = 185;
LABEL_6:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v10,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
                  v8);
LABEL_46:
    FreeLibrary(v7);
    return LastError;
  }
  InBuffer = 0;
  v35 = 0;
  LODWORD(InBuffer) = 1;
  BytesReturned = 0;
  if ( !DeviceIoControl(hDevice, 0x7C058u, &InBuffer, 0x18u, nullptr, 0, &BytesReturned, nullptr) )
  {
    v10 = 201;
    goto LABEL_6;
  }
  memset_0(OutBuffer, 0, 0x150u);
  if ( !DeviceIoControl(hDevice, 0x70050u, nullptr, 0, OutBuffer, 0x150u, &BytesReturned, nullptr) )
  {
    v10 = 217;
    goto LABEL_6;
  }
  v38[0] = v39;
  v38[1] = v39;
  v39[0] = 0;
  v40 = SANDBOX_DISK_ID;
  v41 = SANDBOX_PARTITION_ID;
  v44 = (__m128i)SANDBOX_DISK_ID;
  v43 = 2;
  v47 = 1;
  v48 = 0x100000;
  v49 = 0x8000000;
  v50 = 0;
  v51 = 1;
  v52 = (__m128i)PARTITION_MSFT_RESERVED_GUID;
  v53 = 1;
  v54 = 135266304;
  v55 = v45 - 135266304 + v46;
  v56 = 1;
  v57 = 1;
  v58 = (__m128i)PARTITION_BASIC_DATA_GUID;
  v59 = (__m128i)SANDBOX_PARTITION_ID;
  v60 = 0x8000000000000000uLL;
  v12 = 36;
  v13 = v61;
  do
  {
    if ( v12 == -2147483610 )
      break;
    v14 = *(_WORD *)((char *)v13 + (char *)L"ContainerSandbox" - v61);
    if ( v14 == 0 )
      break;
    *v13++ = v14;
    --v12;
  }
  while ( v12 != 0 );
  v15 = v13 - 1;
  if ( v12 != 0 )
    v15 = v13;
  *v15 = 0;
  LastError = v12 == 0 ? 0x8007007A : 0;
  if ( v12 == 0 )
  {
    v16 = 254;
LABEL_17:
    v17 = LastError;
    goto LABEL_18;
  }
  if ( !DeviceIoControl(hDevice, 0x7C054u, OutBuffer, 0x150u, nullptr, 0, &BytesReturned, nullptr) )
  {
    v20 = 263;
LABEL_43:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v20,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
                  v19);
    goto LABEL_44;
  }
  DiskVolumePath = Csl::GetDiskVolumePath(
                     hDevice,
                     (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v38,
                     v18);
  LastError = DiskVolumePath;
  if ( DiskVolumePath < 0 )
  {
    v17 = (unsigned int)DiskVolumePath;
    v16 = 266;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
      (const char *)v17,
      (int)lpOutBuffer);
LABEL_44:
    if ( v38[0] != v39 )
      operator delete(v38[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_46;
  }
  v22 = 0;
  while ( 1 )
  {
    v36[0] = 0x204500000002LL;
    memset(&v36[2], 0, 32);
    v37 = 0;
    v36[1] = word_1801D23D8;
    AcquireSRWLockExclusive(&g_tlsFormatLock);
    if ( g_tlsFormatIndex == -1 )
    {
      v24 = TlsAlloc();
      v25 = g_tlsFormatIndex;
      if ( g_tlsFormatIndex != -1 )
      {
        v26 = GetLastError();
        TlsFree(v25);
        SetLastError(v26);
      }
      g_tlsFormatIndex = v24;
      if ( v24 == -1 )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x124,
                      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
                      v23);
        ReleaseSRWLockExclusive(&g_tlsFormatLock);
        goto LABEL_44;
      }
    }
    ReleaseSRWLockExclusive(&g_tlsFormatLock);
    TlsValue = 0;
    if ( !TlsSetValue(g_tlsFormatIndex, &TlsValue) )
    {
      v20 = 299;
      goto LABEL_43;
    }
    lpOutBuffer = Container::Manager::Storage::FormatEx2Callback;
    ((void (__fastcall *)(void *, __int64, const wchar_t *, _QWORD *))ProcAddress)(v38[0], 12, L"NTFS", v36);
    while ( _InterlockedExchange((volatile __int32 *)&TlsValue + 1, 0) == 0 )
    {
      CompareAddress = 0;
      if ( !WaitOnAddress((char *)&TlsValue + 4, &CompareAddress, 4u, 0xFFFFFFFF) )
      {
        if ( GetLastError() != 1460 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xBF6,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v27);
        break;
      }
    }
    LastError = TlsValue;
    if ( !TlsSetValue(g_tlsFormatIndex, nullptr) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x138,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
        v28);
    if ( (LastError & 0x80000000) == 0 )
      break;
    Sleep(0x3E8u);
    if ( ++v22 >= 3 )
    {
      v16 = 326;
      goto LABEL_17;
    }
  }
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    this,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v38);
  *((GUID *)this + 2) = v40;
  *((GUID *)this + 3) = v41;
  if ( v38[0] != v39 )
    operator delete(v38[0], (const std::nothrow_t *)&std::nothrow);
  FreeLibrary(v7);
  return 0;
}

// ==================== 0x180184c50: Container::Manager::Storage::FormatEx2Callback(_FMIFS_PACKET_TYPE,ulong,void *) ====================
unsigned __int8 __fastcall Container::Manager::Storage::FormatEx2Callback(
        Container::Manager::Storage *this,
        enum _FMIFS_PACKET_TYPE a2,
        __int64 a3,
        void *a4)
{
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  _DWORD *Value; // rax
  signed int v11; // ecx

  if ( (_DWORD)this != 0 )
  {
    v5 = (_DWORD)this - 1;
    if ( v5 != 0 )
    {
      v6 = v5 - 1;
      if ( v6 != 0 )
      {
        v7 = v6 - 1;
        if ( v7 != 0 )
        {
          v8 = v7 - 1;
          if ( v8 != 0 )
          {
            v9 = v8 - 7;
            if ( v9 == 0 )
            {
              Value = TlsGetValue(g_tlsFormatIndex);
              if ( *(_BYTE *)a3 != 0 )
              {
                v11 = 0;
              }
              else
              {
                v11 = *(_DWORD *)(a3 + 4);
                if ( v11 > 0 )
                  v11 = (unsigned __int16)v11 | 0x80070000;
              }
              *Value = v11;
              if ( *(_BYTE *)a3 != 0 || *(_DWORD *)(a3 + 4) != 0 )
                goto LABEL_16;
              goto LABEL_15;
            }
            if ( (unsigned int)(v9 - 3) >= 2 )
            {
              Value = TlsGetValue(g_tlsFormatIndex);
LABEL_15:
              *Value = -2147467259;
LABEL_16:
              Value[1] = 1;
              WakeByAddressSingle(Value + 1);
            }
          }
        }
      }
    }
  }
  return 1;
}

// ==================== 0x1801867e0: Container::Manager::Storage::InitializeSandboxStateDirectory(Csl::Path const &) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Container::Manager::Storage::InitializeSandboxStateDirectory(
        const unsigned __int16 **this,
        const Csl::Path *a2)
{
  const char *v3; // r9
  int LastError; // ebx
  NTSTATUS v5; // eax
  int v6; // eax
  __int64 v7; // rdx
  WCHAR *v8; // rcx
  _SECURITY_ATTRIBUTES *v9; // r8
  int v10; // eax
  WCHAR *v11; // rcx
  const char *v12; // r9
  __int64 v13; // rdx
  _SECURITY_ATTRIBUTES *v14; // r8
  __int64 v15; // rdx
  _OSVERSIONINFOW *v16; // rdx
  const struct Marshal::FieldData __near *const **v17; // rsi
  unsigned int v18; // eax
  const wchar_t *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rbx
  unsigned int v22; // eax
  unsigned int v24; // esi
  unsigned int v25; // [rsp+20h] [rbp-E0h]
  LPCWSTR lpFileName; // [rsp+30h] [rbp-D0h] BYREF
  _WORD *v27; // [rsp+38h] [rbp-C8h]
  _WORD v28[8]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v29; // [rsp+50h] [rbp-B0h] BYREF
  _WORD *v30; // [rsp+58h] [rbp-A8h]
  _WORD v31[8]; // [rsp+60h] [rbp-A0h] BYREF
  const wchar_t *v32; // [rsp+70h] [rbp-90h] BYREF
  __int64 v33; // [rsp+78h] [rbp-88h]
  void *v34[2]; // [rsp+80h] [rbp-80h] BYREF
  _WORD v35[8]; // [rsp+90h] [rbp-70h] BYREF
  struct _SECURITY_ATTRIBUTES v36; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v37[4]; // [rsp+C0h] [rbp-40h] BYREF
  int v38; // [rsp+C4h] [rbp-3Ch]
  int v39; // [rsp+C8h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+218h] [rbp+118h] BYREF
  PVOID ReturnedState; // [rsp+220h] [rbp+120h] BYREF
  __int64 Privilege; // [rsp+228h] [rbp+128h] BYREF

  SecurityDescriptor = nullptr;
  if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(L"D:P(A;OICI;GA;;;SY)", 1u, &SecurityDescriptor, nullptr) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x16F,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
                  v3);
LABEL_80:
    if ( SecurityDescriptor != nullptr )
      LocalFree(SecurityDescriptor);
    return (unsigned int)LastError;
  }
  *(_QWORD *)&v36.nLength = 24;
  *(_QWORD *)&v36.bInheritHandle = 0;
  v36.lpSecurityDescriptor = SecurityDescriptor;
  ReturnedState = nullptr;
  Privilege = 0x1200000011LL;
  v5 = RtlAcquirePrivilege((PULONG)&Privilege, 2u, 0, &ReturnedState);
  if ( v5 < 0 )
  {
    v6 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x52,
           (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslPrivilege.h",
           (const char *)(unsigned int)v5,
           v25);
    LastError = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17B,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
        (const char *)(unsigned int)v6,
        v25);
LABEL_79:
      Csl::AcquiredPrivileges::~AcquiredPrivileges((Csl::AcquiredPrivileges *)&ReturnedState);
      goto LABEL_80;
    }
  }
  lpFileName = v28;
  v27 = v28;
  v28[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&lpFileName,
          *this,
          *(this + 1) - *this) )
  {
    v7 = 383;
    goto LABEL_8;
  }
  v32 = L"WcSandboxState";
  v33 = 14;
  if ( !Csl::Path::Append(
          (Csl::Path *)&lpFileName,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v32) )
  {
    v7 = 384;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
      (const char *)0x8007000ELL,
      v25);
    v8 = (WCHAR *)lpFileName;
    if ( lpFileName != v28 )
      goto LABEL_69;
    goto LABEL_70;
  }
  v10 = Csl::CreateDirectoryRecursive(&lpFileName, &v36, v9);
  LastError = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x182,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
      (const char *)(unsigned int)v10,
      v25);
    goto LABEL_14;
  }
  if ( !SetFileAttributesW(lpFileName, 6u) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x186,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
                  v12);
LABEL_14:
    v11 = (WCHAR *)lpFileName;
    if ( lpFileName == v28 )
      goto LABEL_79;
LABEL_78:
    operator delete(v11, (const std::nothrow_t *)&std::nothrow);
    goto LABEL_79;
  }
  v29 = v31;
  v30 = v31;
  v31[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v29,
          lpFileName,
          v27 - lpFileName) )
  {
    v13 = 395;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
      (const char *)0x8007000ELL,
      v25);
    goto LABEL_66;
  }
  v32 = L"Hives";
  v33 = 5;
  if ( !Csl::Path::Append(
          (Csl::Path *)&v29,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v32) )
  {
    v13 = 396;
    goto LABEL_20;
  }
  LastError = Csl::CreateDirectoryRecursive((LPCWSTR *)&v29, nullptr, v14);
  if ( LastError < 0 )
  {
    v15 = 398;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
      (const char *)(unsigned int)LastError,
      v25);
    goto LABEL_75;
  }
  memset_0(v37, 0, 0x114u);
  LastError = Csl::GetOsVersionInfo((Csl *)v37, v16);
  if ( LastError < 0 )
  {
    v15 = 401;
    goto LABEL_25;
  }
  v17 = (const struct Marshal::FieldData __near *const **)&off_1801CAA00;
  while ( 1 )
  {
    Privilege = 0;
    v18 = ORCreateHiveEx(&Privilege, 1);
    if ( v18 != 0 )
    {
      LastError = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x199,
                    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
                    (const char *)v18,
                    v25);
      if ( Privilege != 0 )
        ((void (*)(void))ORCloseHive)();
LABEL_75:
      if ( v29 != v31 )
        operator delete(v29, (const std::nothrow_t *)&std::nothrow);
      v11 = (WCHAR *)lpFileName;
      if ( lpFileName == v28 )
        goto LABEL_79;
      goto LABEL_78;
    }
    v34[0] = v35;
    v34[1] = v35;
    v35[0] = 0;
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v34,
            v29,
            v30 - v29) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x19D,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
        (const char *)0x8007000ELL,
        v25);
      if ( v34[0] != v35 )
        operator delete(v34[0], (const std::nothrow_t *)&std::nothrow);
      if ( Privilege != 0 )
        goto LABEL_65;
      goto LABEL_66;
    }
    v19 = (const wchar_t *)v17[2];
    v32 = v19;
    v20 = -1;
    do
      ++v20;
    while ( v19[v20] != 0 );
    v33 = v20;
    if ( !Csl::Path::Append(
            (Csl::Path *)v34,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v32) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x19E,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
        (const char *)0x8007000ELL,
        v25);
      if ( v34[0] != v35 )
        operator delete(v34[0], (const std::nothrow_t *)&std::nothrow);
      if ( Privilege != 0 )
LABEL_65:
        ((void (*)(void))ORCloseHive)();
LABEL_66:
      if ( v29 != v31 )
        operator delete(v29, (const std::nothrow_t *)&std::nothrow);
      v8 = (WCHAR *)lpFileName;
      if ( lpFileName != v28 )
LABEL_69:
        operator delete(v8, (const std::nothrow_t *)&std::nothrow);
LABEL_70:
      Csl::AcquiredPrivileges::~AcquiredPrivileges((Csl::AcquiredPrivileges *)&ReturnedState);
      if ( SecurityDescriptor != nullptr )
        LocalFree(SecurityDescriptor);
      return 2147942414LL;
    }
    v21 = Privilege;
    v22 = ORSaveHiveEx(Privilege, v34[0], v38, v39, 1);
    if ( v22 != 0 )
      break;
    if ( v34[0] != v35 )
      operator delete(v34[0], (const std::nothrow_t *)&std::nothrow);
    if ( v21 != 0 )
      ORCloseHive(v21);
    v17 += 3;
    if ( v17 == &HNS::Schema::Namespace::NamespaceResource_ClassData )
    {
      if ( v29 != v31 )
        operator delete(v29, (const std::nothrow_t *)&std::nothrow);
      if ( lpFileName != v28 )
        operator delete((void *)lpFileName, (const std::nothrow_t *)&std::nothrow);
      Csl::AcquiredPrivileges::~AcquiredPrivileges((Csl::AcquiredPrivileges *)&ReturnedState);
      if ( SecurityDescriptor != nullptr )
        LocalFree(SecurityDescriptor);
      return 0;
    }
  }
  v24 = wil::details::in1diag3::Return_Win32(
          retaddr,
          (void *)0x1A5,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
          (const char *)v22,
          v25);
  if ( v34[0] != v35 )
    operator delete(v34[0], (const std::nothrow_t *)&std::nothrow);
  if ( v21 != 0 )
    ORCloseHive(v21);
  if ( v29 != v31 )
    operator delete(v29, (const std::nothrow_t *)&std::nothrow);
  if ( lpFileName != v28 )
    operator delete((void *)lpFileName, (const std::nothrow_t *)&std::nothrow);
  Csl::AcquiredPrivileges::~AcquiredPrivileges((Csl::AcquiredPrivileges *)&ReturnedState);
  if ( SecurityDescriptor != nullptr )
    LocalFree(SecurityDescriptor);
  return v24;
}

// ==================== 0x180186e60: Container::Manager::Storage::SetupSandbox(void *,Csl::Path const &) ====================
__int64 __fastcall Container::Manager::Storage::SetupSandbox(
        Container::Manager::Storage *this,
        const Csl::Path *a2,
        const Csl::Path *a3)
{
  const Csl::Path *v4; // rdx
  int v5; // ebx
  __int64 v6; // rdx
  int v8; // [rsp+20h] [rbp-39h]
  struct utl::optional<class utl::vector<Csl::Path, class utl::allocator<Csl::Path>>> *v9; // [rsp+28h] [rbp-31h]
  _WC_NESTING_MODE v10[4]; // [rsp+30h] [rbp-29h] BYREF
  __int128 v11; // [rsp+40h] [rbp-19h]
  void *v12[2]; // [rsp+50h] [rbp-9h] BYREF
  _WORD v13[8]; // [rsp+60h] [rbp+7h] BYREF
  __m128i v14; // [rsp+70h] [rbp+17h]
  __m128i v15; // [rsp+80h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v12[0] = v13;
  v12[1] = v13;
  v13[0] = 0;
  v14 = (__m128i)Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  v15 = (__m128i)Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  v5 = Container::Manager::Storage::FormatDisk(
         this,
         (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v12,
         a3);
  if ( v5 < 0 )
  {
    v6 = 956;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
      (const char *)(unsigned int)v5,
      v8);
    if ( v12[0] != v13 )
      operator delete(v12[0], (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)v5;
  }
  v5 = Container::Manager::Storage::InitializeSandboxStateDirectory((const unsigned __int16 **)v12, v4);
  if ( v5 < 0 )
  {
    v6 = 959;
    goto LABEL_3;
  }
  LOBYTE(v9) = 0;
  *(_OWORD *)v10 = 0;
  v11 = 0;
  v5 = Container::Manager::Storage::InitializeSandbox(
         (Container::Manager::Storage *)v12,
         a2,
         (const Csl::Path *)&UTILITY_VM_LAYER_ID,
         (const _GUID *)1,
         (_WC_NESTING_MODE)v10,
         v9,
         false);
  if ( BYTE8(v11) != 0 )
    utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)v10);
  if ( v5 < 0 )
  {
    v6 = 968;
    goto LABEL_3;
  }
  if ( v12[0] != v13 )
    operator delete(v12[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x180186f9c: Container::Manager::Storage::SetupSpaceAsSandbox(Csl::StorageSpace const &,Csl::Path const &) ====================
__int64 __fastcall Container::Manager::Storage::SetupSpaceAsSandbox(
        Container::Manager::Storage *this,
        const struct Csl::StorageSpace *a2,
        const Csl::Path *a3)
{
  int v4; // eax
  unsigned int LastError; // ebx
  int DiskPath; // eax
  HANDLE FileW; // rax
  const Csl::Path *v8; // r8
  const char *v9; // r9
  HANDLE v10; // rbx
  int v11; // eax
  int v12; // edi
  int v13; // eax
  DWORD dwCreationDisposition; // [rsp+28h] [rbp-19h]
  DWORD dwCreationDispositiona; // [rsp+28h] [rbp-19h]
  LPCWSTR lpFileName[2]; // [rsp+48h] [rbp+7h] BYREF
  _WORD v18[8]; // [rsp+58h] [rbp+17h] BYREF
  _WORD v19[2]; // [rsp+68h] [rbp+27h] BYREF
  __m128i v20; // [rsp+6Ch] [rbp+2Bh]
  __m128i v21; // [rsp+7Ch] [rbp+3Bh]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]
  HANDLE hObject; // [rsp+B8h] [rbp+77h] BYREF

  v19[0] = 0;
  v20 = (__m128i)Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  v21 = (__m128i)Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  v4 = Csl::StorageSpace::Attach(this, (Csl::AttachedStorageSpace *)v19);
  LastError = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x424,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
      (const char *)(unsigned int)v4,
      dwCreationDisposition);
    goto LABEL_23;
  }
  v18[0] = 0;
  lpFileName[0] = v18;
  lpFileName[1] = v18;
  DiskPath = Csl::AttachedStorageSpace::GetDiskPath((Csl::AttachedStorageSpace *)v19, (Csl::Path *)lpFileName);
  LastError = DiskPath;
  if ( DiskPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x428,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
      (const char *)(unsigned int)DiskPath,
      dwCreationDisposition);
    goto LABEL_5;
  }
  hObject = (HANDLE)-1LL;
  FileW = CreateFileW(lpFileName[0], 0xC0000000, 0, nullptr, 3u, 0x20000080u, nullptr);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hObject,
    FileW);
  v10 = hObject;
  if ( hObject == (HANDLE)-1LL )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x433,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
                  v9);
LABEL_5:
    if ( lpFileName[0] != v18 )
      operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_23;
  }
  v11 = Container::Manager::Storage::SetupSandbox((Container::Manager::Storage *)hObject, a2, v8);
  v12 = v11;
  if ( v11 >= 0 )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hObject,
      (void *)0xFFFFFFFFFFFFFFFFLL);
    v13 = Csl::AttachedStorageSpace::Detach((Csl::AttachedStorageSpace *)v19);
    LastError = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x43B,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
        (const char *)(unsigned int)v13,
        dwCreationDispositiona);
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
      goto LABEL_5;
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    if ( lpFileName[0] != v18 )
      operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
    LastError = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x436,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
      (const char *)(unsigned int)v11,
      dwCreationDispositiona);
    if ( v10 != nullptr )
      CloseHandle(v10);
    if ( lpFileName[0] != v18 )
      operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
    LastError = v12;
  }
LABEL_23:
  Csl::AttachedStorageSpace::~AttachedStorageSpace((Csl::AttachedStorageSpace *)v19);
  return LastError;
}

// ==================== 0x1801871dc: Container::Manager::Storage::SetupVirtualDiskAsSandbox(Csl::Path const &,Csl::Path const &) ====================
__int64 __fastcall Container::Manager::Storage::SetupVirtualDiskAsSandbox(
        Container::Manager::Storage *this,
        const Csl::Path *a2,
        const Csl::Path *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  DWORD VirtualDiskPhysicalPath; // eax
  int LastError; // eax
  HANDLE FileW; // rax
  const Csl::Path *v11; // r8
  const char *v12; // r9
  HANDLE v13; // rbx
  int v14; // eax
  unsigned int v15; // edi
  int dwCreationDisposition; // [rsp+20h] [rbp-E0h]
  HANDLE hObject; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE v18; // [rsp+48h] [rbp-B8h] BYREF
  ULONG DiskPathSizeInBytes; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE v20; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR DiskPath[264]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  hObject = nullptr;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hObject,
    nullptr);
  v5 = WcMountVirtualDisk(0, *(_QWORD *)this, 0, 0);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3EE,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
      (const char *)(unsigned int)v5,
      0);
LABEL_3:
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return v6;
  }
  v18 = hObject;
  DiskPathSizeInBytes = 520;
  VirtualDiskPhysicalPath = GetVirtualDiskPhysicalPath(hObject, &DiskPathSizeInBytes, DiskPath);
  if ( VirtualDiskPhysicalPath != 0 )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x3F7,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
                  (const char *)VirtualDiskPhysicalPath,
                  0);
LABEL_8:
    v6 = LastError;
    Csl::DismountVirtualDiskOnScopeExit::~DismountVirtualDiskOnScopeExit((Csl::DismountVirtualDiskOnScopeExit *)&v18);
    goto LABEL_3;
  }
  v20 = (HANDLE)-1LL;
  FileW = CreateFileW(DiskPath, 0xC0000000, 0, nullptr, 3u, 0x20000080u, nullptr);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v20,
    FileW);
  v13 = v20;
  if ( v20 == (HANDLE)-1LL )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x402,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
                  v12);
    goto LABEL_8;
  }
  v14 = Container::Manager::Storage::SetupSandbox((Container::Manager::Storage *)v20, a2, v11);
  v15 = v14;
  if ( v14 >= 0 )
  {
    if ( v13 != nullptr )
      CloseHandle(v13);
    Csl::DismountVirtualDiskOnScopeExit::~DismountVirtualDiskOnScopeExit((Csl::DismountVirtualDiskOnScopeExit *)&v18);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x405,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
      (const char *)(unsigned int)v14,
      dwCreationDisposition);
    if ( v13 != nullptr )
      CloseHandle(v13);
    Csl::DismountVirtualDiskOnScopeExit::~DismountVirtualDiskOnScopeExit((Csl::DismountVirtualDiskOnScopeExit *)&v18);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return v15;
  }
}

