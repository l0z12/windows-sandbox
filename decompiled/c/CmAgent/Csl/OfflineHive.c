// Binary: CmAgent.dll
// Group:  Csl/OfflineHive.c
// Functions: 11

// ==================== 0x18002a398: Csl::OfflineHive::Open(Csl::Path const &) ====================
__int64 __fastcall Csl::OfflineHive::Open(Csl::OfflineHive *this, LPCWSTR *a2)
{
  HANDLE FileW; // rax
  bool v4; // r8
  const char *v5; // r9
  unsigned int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HANDLE hObject; // [rsp+58h] [rbp+10h] BYREF

  hObject = (HANDLE)-1LL;
  FileW = CreateFileW(*a2, 1u, 0, nullptr, 3u, 0x80u, nullptr);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hObject,
    FileW);
  if ( hObject == (HANDLE)-1LL )
  {
    return (unsigned int)wil::details::in1diag3::Return_GetLastError(
                           retaddr,
                           (void *)0x6E,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslofflineregistry.cpp",
                           v5);
  }
  else
  {
    v6 = Csl::OfflineHive::Open(this, hObject, v4);
    if ( hObject != nullptr )
      CloseHandle(hObject);
  }
  return v6;
}

// ==================== 0x18002c390: Csl::OfflineHive::~OfflineHive(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Csl::OfflineHive::~OfflineHive(Csl::OfflineHive *this)
{
  unsigned int v2; // eax
  unsigned int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 1) != 0 )
  {
    *((_QWORD *)this + 1) = 0;
    v2 = ORCloseHive();
    if ( v2 != 0 )
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        (void *)0x43,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslofflineregistry.cpp",
        (const char *)v2,
        v3);
    *(_BYTE *)this = 0;
  }
  if ( *((_QWORD *)this + 1) != 0 )
    ORCloseHive();
}

// ==================== 0x18002c4b4: Csl::OfflineHive::CreateKey(ushort const * const,bool &) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Csl::OfflineHive::CreateKey(Csl::OfflineHive *this, const unsigned __int16 *const a2, bool *a3)
{
  unsigned int v4; // eax
  unsigned int v5; // ebx
  unsigned int v7; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v9 = 0;
  v10 = 0;
  v4 = ORCreateKey(*((_QWORD *)this + 1), (int)a2, 0, 0, nullptr, (__int64)&v10, (__int64)&v9);
  if ( v4 != 0 )
  {
    v5 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x126,
           (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslofflineregistry.cpp",
           (const char *)v4,
           v7);
    if ( v10 != 0 )
      ORCloseKey();
    return v5;
  }
  else
  {
    *a3 = v9 == 1;
    if ( v10 != 0 )
      ORCloseKey();
    return 0;
  }
}

// ==================== 0x18002c54c: Csl::OfflineHive::DeleteKey(ushort const *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Csl::OfflineHive::DeleteKey(Csl::OfflineHive *this, const unsigned __int16 *a2)
{
  unsigned int v2; // eax
  unsigned int v3; // ebx
  __int64 v5; // rbx
  unsigned int v6; // eax
  unsigned int v7; // edi
  unsigned int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = 0;
  v2 = OROpenKey(*((_QWORD *)this + 1), a2, &v10);
  if ( v2 != 0 )
  {
    v3 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x170,
           (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslofflineregistry.cpp",
           (const char *)v2,
           v8);
    if ( v10 != 0 )
      ORCloseKey(v10);
    return v3;
  }
  else
  {
    v5 = v10;
    v6 = ORDeleteKey(v10, 0);
    if ( v6 != 0 )
    {
      v7 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x173,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslofflineregistry.cpp",
             (const char *)v6,
             v8);
      if ( v5 != 0 )
        ORCloseKey(v5);
      return v7;
    }
    else
    {
      if ( v5 != 0 )
        ORCloseKey(v5);
      return 0;
    }
  }
}

// ==================== 0x18002c600: Csl::OfflineHive::DeleteKeyRecursive(ushort const *) ====================
__int64 __fastcall Csl::OfflineHive::DeleteKeyRecursive(
        Csl::OfflineHive *this,
        const unsigned __int16 *a2,
        __int64 a3,
        bool a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  const unsigned __int16 **i; // rbx
  int v10; // eax
  int v11; // edi
  __m128i v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v14 = -1;
  v13 = (__m128i)_xmm_ffffffffffffffffffffffffffffffff;
  v6 = Csl::OfflineHive::EnumerateSubkeys(
         this,
         a2,
         (utl::vector<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, class utl::allocator<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>> *)&v13,
         a4);
  v7 = v6;
  if ( v6 >= 0 )
  {
    for ( i = (const unsigned __int16 **)v13.m128i_i64[0]; i != (const unsigned __int16 **)v13.m128i_i64[1]; i += 4 )
    {
      v10 = Csl::OfflineHive::DeleteKey(this, *i);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x195,
          (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslofflineregistry.cpp",
          (const char *)(unsigned int)v10,
          v13.m128i_i32[0]);
        v7 = v11;
        goto LABEL_12;
      }
    }
    v6 = Csl::OfflineHive::DeleteKey(this, a2);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      goto LABEL_12;
    }
    v8 = 410;
  }
  else
  {
    v8 = 399;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslofflineregistry.cpp",
    (const char *)(unsigned int)v6,
    v13.m128i_i32[0]);
LABEL_12:
  utl::vector<Csl::Path,utl::allocator<Csl::Path>>::_Uninit((utl::vector<class Csl::Path, class utl::allocator<class Csl::Path>> *)&v13);
  return v7;
}

// ==================== 0x18002c6d8: Csl::OfflineHive::DeleteValue(ushort const * const,ushort const * const) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Csl::OfflineHive::DeleteValue(
        Csl::OfflineHive *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned int v4; // eax
  unsigned int v5; // ebx
  const unsigned __int16 *v7; // rdx
  __int64 v8; // rbx
  unsigned int v9; // eax
  unsigned int v10; // edi
  unsigned int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  v13 = 0;
  v4 = OROpenKey(*((_QWORD *)this + 1), a2, &v13);
  if ( v4 != 0 )
  {
    v5 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x1BB,
           (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslofflineregistry.cpp",
           (const char *)v4,
           v11);
    if ( v13 != 0 )
      ORCloseKey(v13);
    return v5;
  }
  else
  {
    v7 = a3;
    v8 = v13;
    v9 = ORDeleteValue(v13, v7);
    if ( v9 != 0 )
    {
      v10 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x1BF,
              (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslofflineregistry.cpp",
              (const char *)v9,
              v11);
      if ( v8 != 0 )
        ORCloseKey(v8);
      return v10;
    }
    else
    {
      if ( v8 != 0 )
        ORCloseKey(v8);
      return 0;
    }
  }
}

// ==================== 0x18002d1fc: Csl::OfflineHive::KeyExists(ushort const *,bool &) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Csl::OfflineHive::KeyExists(Csl::OfflineHive *this, const unsigned __int16 *a2, bool *a3)
{
  unsigned int v4; // eax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  unsigned int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = 0;
  v4 = OROpenKey(*((_QWORD *)this + 1), a2, &v10);
  if ( v4 == 2 )
  {
    *a3 = false;
    v5 = v10;
    if ( v10 != 0 )
      goto LABEL_9;
    return 0;
  }
  if ( v4 == 0 )
  {
    *a3 = true;
    v5 = v10;
    if ( v10 != 0 )
LABEL_9:
      ORCloseKey(v5);
    return 0;
  }
  v6 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)0x150,
         (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslofflineregistry.cpp",
         (const char *)v4,
         v8);
  if ( v10 != 0 )
    ORCloseKey(v10);
  return v6;
}

// ==================== 0x18002d288: Csl::OfflineHive::Open(void *,bool) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Csl::OfflineHive::Open(Csl::OfflineHive *this, void *a2)
{
  unsigned int v3; // eax
  unsigned int v4; // ebx
  __int64 *v6; // rdi
  __int64 v7; // rsi
  DWORD LastError; // ebx
  __int64 v9; // rcx
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v10 = 0;
  v3 = OROpenHiveInternal(a2);
  if ( v3 != 0 )
  {
    v4 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x8E,
           (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslofflineregistry.cpp",
           (const char *)v3,
           v10);
    if ( v10 != 0 )
      ORCloseHive(v10);
    return v4;
  }
  else
  {
    *(_BYTE *)this = 0;
    v6 = (__int64 *)((char *)this + 8);
    if ( v6 == &v10 )
    {
      v9 = v10;
    }
    else
    {
      v7 = *v6;
      if ( *v6 != 0 )
      {
        LastError = GetLastError();
        ORCloseHive(v7);
        SetLastError(LastError);
      }
      *v6 = v10;
      v9 = 0;
    }
    if ( v9 != 0 )
      ORCloseHive(v9);
    return 0;
  }
}

// ==================== 0x18002d354: Csl::OfflineHive::Save(Csl::Path const &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Csl::OfflineHive::Save(Csl::OfflineHive *this, LPCWSTR *a2)
{
  HANDLE FileW; // rax
  const char *v4; // r9
  unsigned int v6; // eax
  unsigned int v7; // edi
  DWORD dwCreationDisposition; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HANDLE hObject; // [rsp+58h] [rbp+10h] BYREF

  hObject = (HANDLE)-1LL;
  FileW = CreateFileW(*a2, 2u, 0, nullptr, 1u, 0x80u, nullptr);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hObject,
    FileW);
  if ( hObject == (HANDLE)-1LL )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xD7,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslofflineregistry.cpp",
             v4);
  v6 = ORSaveHiveToHandle(*((_QWORD *)this + 1), (_DWORD)hObject, 10, 0, *(_BYTE *)this != 0);
  if ( v6 != 0 )
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0xFE,
           (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslofflineregistry.cpp",
           (const char *)v6,
           dwCreationDisposition);
  else
    v7 = 0;
  if ( hObject != nullptr )
    CloseHandle(hObject);
  return v7;
}

// ==================== 0x18002d430: Csl::OfflineHive::SetKeySecurity(ushort const *,ulong,void *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Csl::OfflineHive::SetKeySecurity(
        Csl::OfflineHive *this,
        const unsigned __int16 *a2,
        __int64 a3,
        void *a4)
{
  __int64 v6; // rbx
  __int64 v7; // rax
  unsigned int v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // rcx
  unsigned int v12; // eax
  unsigned int v13; // edi
  unsigned int v14; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v16; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  v16 = 0;
  if ( a2 == nullptr )
    goto LABEL_10;
  v7 = -1;
  do
    ++v7;
  while ( a2[v7] != 0 );
  if ( v7 == 0 )
    goto LABEL_10;
  v8 = OROpenKey(*((_QWORD *)this + 1), a2, &v16);
  if ( v8 != 0 )
  {
    v9 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x3BC,
           (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslofflineregistry.cpp",
           (const char *)v8,
           v14);
    if ( v16 != 0 )
      ORCloseKey(v16);
    return v9;
  }
  v6 = v16;
  v11 = v16;
  if ( v16 == 0 )
LABEL_10:
    v11 = *((_QWORD *)this + 1);
  v12 = ORSetKeySecurity(v11, 4, a4);
  if ( v12 != 0 )
  {
    v13 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x3C2,
            (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslofflineregistry.cpp",
            (const char *)v12,
            v14);
    if ( v6 != 0 )
      ORCloseKey(v6);
    return v13;
  }
  else
  {
    if ( v6 != 0 )
      ORCloseKey(v6);
    return 0;
  }
}

// ==================== 0x18002d80c: Csl::OfflineHive::SetValue(ushort const *,ushort const *,uchar const *,ulong,ulong) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Csl::OfflineHive::SetValue(
        Csl::OfflineHive *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int8 *a4,
        unsigned int a5,
        unsigned int a6)
{
  __int64 v9; // rbx
  __int64 v10; // rax
  unsigned int v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // rcx
  unsigned int v15; // eax
  unsigned int v16; // edi
  unsigned int v17; // [rsp+20h] [rbp-28h]
  unsigned int v18; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v20; // [rsp+58h] [rbp+10h] BYREF

  v9 = 0;
  v20 = 0;
  if ( a2 != nullptr )
  {
    v10 = -1;
    do
      ++v10;
    while ( a2[v10] != 0 );
    if ( v10 != 0 )
    {
      v11 = OROpenKey(*((_QWORD *)this + 1), a2, &v20);
      if ( v11 != 0 )
      {
        v12 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x1EB,
                (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslofflineregistry.cpp",
                (const char *)v11,
                v17);
        if ( v20 != 0 )
          ORCloseKey(v20);
        return v12;
      }
      v9 = v20;
    }
  }
  v14 = v9;
  if ( v9 == 0 )
    v14 = *((_QWORD *)this + 1);
  v18 = a5;
  v15 = ORSetValueInternal(v14, a3, a6, a4);
  if ( v15 != 0 )
  {
    v16 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x1F3,
            (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslofflineregistry.cpp",
            (const char *)v15,
            v18);
    if ( v9 != 0 )
      ORCloseKey(v9);
    return v16;
  }
  else
  {
    if ( v9 != 0 )
      ORCloseKey(v9);
    return 0;
  }
}

