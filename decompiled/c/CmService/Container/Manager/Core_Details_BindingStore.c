// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_BindingStore.c
// Functions: 4

// ==================== 0x1801029cc: Container::Manager::Core::Details::BindingStore::AddBatchedBindingFile(_GUID const &,Csl::Path const &) ====================
__int64 __fastcall Container::Manager::Core::Details::BindingStore::AddBatchedBindingFile(
        RTL_SRWLOCK *this,
        const _GUID *a2,
        const Csl::Path *a3)
{
  __int64 v5; // r8
  __int64 v6; // r8
  const unsigned __int16 *v7; // rdx
  unsigned int v8; // ebx
  void *v9; // rcx
  bool v10; // zf
  int v12; // eax
  int v13; // [rsp+20h] [rbp-29h]
  int v14; // [rsp+20h] [rbp-29h]
  void *v15; // [rsp+30h] [rbp-19h] BYREF
  char *v16; // [rsp+38h] [rbp-11h]
  _QWORD v17[6]; // [rsp+40h] [rbp-9h] BYREF
  __int64 v18; // [rsp+70h] [rbp+27h] BYREF
  __int8 *v19; // [rsp+78h] [rbp+2Fh]
  __m128i v20; // [rsp+80h] [rbp+37h] BYREF
  char v21; // [rsp+90h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v5 = *((_QWORD *)a3 + 1);
  v15 = v17;
  LOWORD(v17[0]) = 0;
  v6 = v5 - *(_QWORD *)a3;
  v7 = *(const unsigned __int16 **)a3;
  v16 = (char *)v17;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v15,
          v7,
          v6 >> 1) )
  {
    v8 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AA,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\bindingstore.cpp",
      (const char *)0x8007000ELL,
      v13);
    v9 = v15;
    v10 = v15 == v17;
LABEL_3:
    if ( !v10 )
      operator delete(v9, (const std::nothrow_t *)&std::nothrow);
    return v8;
  }
  if ( v15 == v17 )
  {
    v18 = (__int64)&v20;
    v20 = *(__m128i *)v17;
    v19 = &v20.m128i_i8[2 * ((v16 - (char *)&v15 - 16) >> 1)];
  }
  else
  {
    v18 = (__int64)v15;
    v19 = v16;
    v20.m128i_i64[0] = v17[0];
  }
  LOWORD(v17[0]) = 0;
  v21 = 1;
  v15 = v17;
  v16 = (char *)v17;
  memset(&v17[2], 0, 32);
  v12 = Container::Manager::Core::Details::BindingStore::AddBindingEntry(this, (Csl *)&stru_1801DC038, (__int64)&v18);
  v8 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AF,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\bindingstore.cpp",
      (const char *)(unsigned int)v12,
      v14);
    v9 = v15;
    v10 = v15 == v17;
    goto LABEL_3;
  }
  if ( v15 != v17 )
    operator delete(v15, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1801040b0: Container::Manager::Core::Details::BindingStore::DeleteEntry(_GUID const &) ====================
__int64 __fastcall Container::Manager::Core::Details::BindingStore::DeleteEntry(PSRWLOCK SRWLock, _GUID *this)
{
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v4; // r8
  int v5; // eax
  struct Container::Manager::Core::Details::BindingStoreConfiguration *v6; // r8
  unsigned int v7; // ebx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  const unsigned __int16 *Ptr; // rdx
  _BYTE *v13; // r8
  __int64 v14; // rdx
  struct utl::_TreeNode<struct utl::pair<_GUID const, struct Container::Manager::Core::Details::BindingEntryConfiguration>> *v15; // rax
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v16; // r8
  int v17; // r14d
  __int64 v18; // rdx
  __int64 v19; // rdx
  const Csl::Path *v20; // rdx
  const Csl::Path *v21; // r8
  int v22; // eax
  void *v23[2]; // [rsp+20h] [rbp-89h] BYREF
  _WORD v24[8]; // [rsp+30h] [rbp-79h] BYREF
  void *v25; // [rsp+40h] [rbp-69h] BYREF
  _WORD *v26; // [rsp+48h] [rbp-61h]
  _WORD v27[8]; // [rsp+50h] [rbp-59h] BYREF
  _GUID v28; // [rsp+60h] [rbp-49h] BYREF
  _WORD v29[8]; // [rsp+70h] [rbp-39h] BYREF
  unsigned __int16 v30[4]; // [rsp+80h] [rbp-29h] BYREF
  _QWORD v31[4]; // [rsp+88h] [rbp-21h] BYREF
  const wchar_t *v32; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v33; // [rsp+B0h] [rbp+7h]
  Csl *v34[2]; // [rsp+B8h] [rbp+Fh] BYREF
  _WORD v35[12]; // [rsp+C8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  AcquireSRWLockExclusive(SRWLock);
  v31[0] = v31;
  *(_DWORD *)v30 = 0;
  v31[1] = v31;
  v31[2] = v31;
  v34[0] = (Csl *)v35;
  v34[1] = (Csl *)v35;
  v31[3] = 0;
  v35[0] = 0;
  v5 = Csl::MarshalToJson<Container::Manager::Core::Details::BindingStoreConfiguration>(
         (Csl *)&SRWLock[5],
         (const struct Container::Manager::Core::Details::BindingStoreConfiguration *)v34,
         v4);
  v7 = v5;
  if ( v5 < 0 )
  {
    v8 = (unsigned int)v5;
    v9 = 165;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
      (const char *)v8,
      (int)v23[0]);
    if ( (_WORD *)v34[0] != v35 )
      operator delete(v34[0], (const std::nothrow_t *)&std::nothrow);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDB,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\bindingstore.cpp",
      (const char *)v7,
      (int)v23[0]);
LABEL_8:
    utl::_Tree<_GUID,utl::pair<_GUID const,Container::Manager::Core::Details::BindingEntryConfiguration>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,Container::Manager::Core::Details::BindingEntryConfiguration>>,0>::clear((utl::_Tree<_GUID, struct utl::pair<_GUID const, Container::Manager::Core::Details::BindingEntryConfiguration>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, Container::Manager::Core::Details::BindingEntryConfiguration>>, 0> *)v31);
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    return v7;
  }
  v10 = Csl::MarshalFromJson<Container::Manager::Core::Details::BindingStoreConfiguration>(v34[0], v30, v6);
  v7 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
      (const char *)(unsigned int)v10,
      (int)v23[0]);
    v8 = v7;
    v9 = 167;
    goto LABEL_5;
  }
  if ( (_WORD *)v34[0] != v35 )
    operator delete(v34[0], (const std::nothrow_t *)&std::nothrow);
  Ptr = (const unsigned __int16 *)SRWLock[1].Ptr;
  v13 = SRWLock[2].Ptr;
  v23[0] = v24;
  v23[1] = v24;
  v24[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v23,
          Ptr,
          (v13 - (_BYTE *)Ptr) >> 1) )
  {
    v14 = 222;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\bindingstore.cpp",
      (const char *)0x8007000ELL,
      (int)v23[0]);
LABEL_40:
    if ( v23[0] != v24 )
      operator delete(v23[0], (const std::nothrow_t *)&std::nothrow);
    utl::_Tree<_GUID,utl::pair<_GUID const,Container::Manager::Core::Details::BindingEntryConfiguration>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,Container::Manager::Core::Details::BindingEntryConfiguration>>,0>::clear((utl::_Tree<_GUID, struct utl::pair<_GUID const, Container::Manager::Core::Details::BindingEntryConfiguration>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, Container::Manager::Core::Details::BindingEntryConfiguration>>, 0> *)v31);
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    return 2147942414LL;
  }
  v33 = 11;
  v32 = L"config.json";
  if ( !Csl::Path::Append(
          (Csl::Path *)v23,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v32) )
  {
    v14 = 223;
    goto LABEL_15;
  }
  v15 = utl::_Tree<_GUID,utl::pair<_GUID const,Container::Manager::Core::Details::BindingEntryConfiguration>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,Container::Manager::Core::Details::BindingEntryConfiguration>>,0>::_FindImpl<_GUID>(
          (utl::_Tree<_GUID, struct utl::pair<_GUID const, struct Container::Manager::Core::Details::BindingEntryConfiguration>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, struct Container::Manager::Core::Details::BindingEntryConfiguration>>, 0> *)v31,
          this);
  v27[0] = 0;
  v25 = v27;
  v26 = v27;
  if ( *((_BYTE *)v15 + 40) != 0 )
  {
    v29[0] = 0;
    *(_QWORD *)&v28.Data1 = v29;
    *(_QWORD *)v28.Data4 = v29;
    v17 = Csl::GuidToString((Csl *)this, &v28, v16);
    if ( v17 < 0 )
    {
      v18 = 232;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\bindingstore.cpp",
        (const char *)(unsigned int)v17,
        (int)v23[0]);
      if ( *(_WORD **)&v28.Data1 != v29 )
        operator delete(*(void **)&v28.Data1, (const std::nothrow_t *)&std::nothrow);
      if ( v25 != v27 )
        operator delete(v25, (const std::nothrow_t *)&std::nothrow);
      if ( v23[0] != v24 )
        operator delete(v23[0], (const std::nothrow_t *)&std::nothrow);
      utl::_Tree<_GUID,utl::pair<_GUID const,Container::Manager::Core::Details::BindingEntryConfiguration>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,Container::Manager::Core::Details::BindingEntryConfiguration>>,0>::clear((utl::_Tree<_GUID, struct utl::pair<_GUID const, Container::Manager::Core::Details::BindingEntryConfiguration>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, Container::Manager::Core::Details::BindingEntryConfiguration>>, 0> *)v31);
      if ( SRWLock != nullptr )
        ReleaseSRWLockExclusive(SRWLock);
      return (unsigned int)v17;
    }
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v25,
            (const unsigned __int16 *)SRWLock[1].Ptr,
            ((char *)SRWLock[2].Ptr - (char *)SRWLock[1].Ptr) >> 1) )
    {
      v19 = 234;
LABEL_36:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\bindingstore.cpp",
        (const char *)0x8007000ELL,
        (int)v23[0]);
      if ( *(_WORD **)&v28.Data1 != v29 )
        operator delete(*(void **)&v28.Data1, (const std::nothrow_t *)&std::nothrow);
      if ( v25 != v27 )
        operator delete(v25, (const std::nothrow_t *)&std::nothrow);
      goto LABEL_40;
    }
    v33 = 7;
    v32 = L"Entries";
    if ( !Csl::Path::Append(
            (Csl::Path *)&v25,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v32) )
    {
      v19 = 235;
      goto LABEL_36;
    }
    v32 = *(const wchar_t **)&v28.Data1;
    v33 = (__int64)(*(_QWORD *)v28.Data4 - *(_QWORD *)&v28.Data1) >> 1;
    if ( !Csl::Path::Append(
            (Csl::Path *)&v25,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v32) )
    {
      v19 = 236;
      goto LABEL_36;
    }
    v17 = Csl::DeletePath((LPCWSTR *)&v25, v20);
    if ( v17 < 0 )
    {
      v18 = 239;
      goto LABEL_21;
    }
    if ( *(_WORD **)&v28.Data1 != v29 )
      operator delete(*(void **)&v28.Data1, (const std::nothrow_t *)&std::nothrow);
  }
  utl::_Tree<_GUID,utl::pair<_GUID const,Container::Manager::Core::Details::BindingEntryConfiguration>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,Container::Manager::Core::Details::BindingEntryConfiguration>>,0>::erase((utl::_TreeNodeHeader<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *)v31);
  v22 = Csl::MarshalToJsonFile<Container::Manager::Core::Details::BindingStoreConfiguration>(
          (Csl *)v30,
          (LPCWSTR *)v23,
          v21);
  v7 = v22;
  if ( v26 == v25 )
  {
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFC,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\bindingstore.cpp",
        (const char *)(unsigned int)v22,
        (int)v23[0]);
      if ( v25 != v27 )
        operator delete(v25, (const std::nothrow_t *)&std::nothrow);
      if ( v23[0] != v24 )
        operator delete(v23[0], (const std::nothrow_t *)&std::nothrow);
      goto LABEL_8;
    }
  }
  else if ( v22 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x103,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\bindingstore.cpp",
      (const char *)(unsigned int)v22,
      (int)v23[0]);
  }
  LODWORD(SRWLock[5].Ptr) = *(_DWORD *)v30;
  utl::map<_GUID,Container::Manager::Core::Details::BindingEntryConfiguration,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,Container::Manager::Core::Details::BindingEntryConfiguration>>>::operator=(
    (utl::map<_GUID, Container::Manager::Core::Details::BindingEntryConfiguration, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, Container::Manager::Core::Details::BindingEntryConfiguration>>> *)&SRWLock[6],
    (struct utl::map<_GUID, Container::Manager::Core::Details::BindingEntryConfiguration, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, Container::Manager::Core::Details::BindingEntryConfiguration>>> *)v31);
  if ( v25 != v27 )
    operator delete(v25, (const std::nothrow_t *)&std::nothrow);
  if ( v23[0] != v24 )
    operator delete(v23[0], (const std::nothrow_t *)&std::nothrow);
  utl::_Tree<_GUID,utl::pair<_GUID const,Container::Manager::Core::Details::BindingEntryConfiguration>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,Container::Manager::Core::Details::BindingEntryConfiguration>>,0>::clear((utl::_Tree<_GUID, struct utl::pair<_GUID const, Container::Manager::Core::Details::BindingEntryConfiguration>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, Container::Manager::Core::Details::BindingEntryConfiguration>>, 0> *)v31);
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
  return 0;
}

// ==================== 0x18010457c: Container::Manager::Core::Details::BindingStore::EntryExists(_GUID const &) ====================
bool __fastcall Container::Manager::Core::Details::BindingStore::EntryExists(PSRWLOCK SRWLock, const _GUID *a2)
{
  bool v4; // bl

  AcquireSRWLockShared(SRWLock);
  v4 = utl::_Tree<_GUID,utl::pair<_GUID const,Container::Manager::Core::Details::BindingEntryConfiguration>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,Container::Manager::Core::Details::BindingEntryConfiguration>>,0>::_FindImpl<_GUID>(
         (utl::_Tree<_GUID, struct utl::pair<_GUID const, struct Container::Manager::Core::Details::BindingEntryConfiguration>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, struct Container::Manager::Core::Details::BindingEntryConfiguration>>, 0> *)&SRWLock[6],
         a2) != (struct utl::_TreeNode<struct utl::pair<_GUID const, struct Container::Manager::Core::Details::BindingEntryConfiguration>> *)&SRWLock[6];
  if ( SRWLock != nullptr )
    ReleaseSRWLockShared(SRWLock);
  return v4;
}

// ==================== 0x180105008: Container::Manager::Core::Details::BindingStore::Initialize(Csl::Path const &) ====================
__int64 __fastcall Container::Manager::Core::Details::BindingStore::Initialize(
        Container::Manager::Core::Details::BindingStore *this,
        const Csl::Path *a2)
{
  __int64 v2; // r8
  const unsigned __int16 *v4; // rdx
  _SECURITY_ATTRIBUTES *v5; // r8
  unsigned __int16 *v6; // rcx
  int DirectoryRecursive; // eax
  unsigned int v8; // ebx
  unsigned __int16 *v9; // rcx
  __int64 v11; // rdx
  struct Container::Manager::Core::Details::BindingStoreConfiguration *v12; // r8
  int v13; // eax
  const Csl::Path *v14; // r8
  __int64 v15; // rdx
  utl::_TreeNodeHeader<Csl::Path> *v16; // rbx
  char v17; // si
  __int64 v18; // rcx
  __int64 v19; // rdx
  int v20; // eax
  unsigned __int16 *v21; // [rsp+28h] [rbp-59h] BYREF
  _WORD *v22; // [rsp+30h] [rbp-51h]
  _WORD v23[8]; // [rsp+38h] [rbp-49h] BYREF
  PCWSTR FileName[2]; // [rsp+48h] [rbp-39h] BYREF
  _WORD v25[8]; // [rsp+58h] [rbp-29h] BYREF
  unsigned __int16 v26[4]; // [rsp+68h] [rbp-19h] BYREF
  _QWORD v27[2]; // [rsp+70h] [rbp-11h] BYREF
  utl::_TreeNodeHeader<Csl::Path> *v28; // [rsp+80h] [rbp-1h]
  __int64 v29; // [rsp+88h] [rbp+7h]
  PCWSTR v30[2]; // [rsp+90h] [rbp+Fh] BYREF
  _WORD v31[8]; // [rsp+A0h] [rbp+1Fh] BYREF
  const wchar_t *v32; // [rsp+B0h] [rbp+2Fh] BYREF
  __int64 v33; // [rsp+B8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v2 = *((_QWORD *)a2 + 1) - *(_QWORD *)a2;
  v4 = *(const unsigned __int16 **)a2;
  v21 = v23;
  v22 = v23;
  v23[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v21,
          v4,
          v2 >> 1) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7E,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\bindingstore.cpp",
      (const char *)0x8007000ELL,
      (int)v21);
    v6 = v21;
    if ( v21 == v23 )
      return 2147942414LL;
LABEL_41:
    operator delete(v6, (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  DirectoryRecursive = Csl::CreateDirectoryRecursive((LPCWSTR *)&v21, nullptr, v5);
  v8 = DirectoryRecursive;
  if ( DirectoryRecursive < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x81,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\bindingstore.cpp",
      (const char *)(unsigned int)DirectoryRecursive,
      (int)v21);
    v9 = v21;
    if ( v21 == v23 )
      return v8;
LABEL_6:
    operator delete(v9, (const std::nothrow_t *)&std::nothrow);
    return v8;
  }
  FileName[0] = v25;
  FileName[1] = v25;
  v25[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)FileName,
          v21,
          v22 - v21) )
  {
    v11 = 133;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\bindingstore.cpp",
      (const char *)0x8007000ELL,
      (int)v21);
LABEL_38:
    if ( FileName[0] != v25 )
      operator delete((void *)FileName[0], (const std::nothrow_t *)&std::nothrow);
    v6 = v21;
    if ( v21 == v23 )
      return 2147942414LL;
    goto LABEL_41;
  }
  v33 = 11;
  v32 = L"config.json";
  if ( !Csl::Path::Append(
          (Csl::Path *)FileName,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v32) )
  {
    v11 = 134;
    goto LABEL_10;
  }
  v27[0] = v27;
  v27[1] = v27;
  v28 = (utl::_TreeNodeHeader<Csl::Path> *)v27;
  *(_DWORD *)v26 = 0;
  v29 = 0;
  if ( RtlDoesFileExists_U(FileName[0]) != 0 )
  {
    v13 = Csl::MarshalFromJsonFile<Container::Manager::Core::Details::BindingStoreConfiguration>(
            (Csl *)FileName[0],
            v26,
            v12);
    v8 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x55,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
        (const char *)(unsigned int)v13,
        (int)v21);
      v15 = 139;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\bindingstore.cpp",
        (const char *)v8,
        (int)v21);
      utl::_Tree<_GUID,utl::pair<_GUID const,Container::Manager::Core::Details::BindingEntryConfiguration>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,Container::Manager::Core::Details::BindingEntryConfiguration>>,0>::clear((utl::_Tree<_GUID, struct utl::pair<_GUID const, Container::Manager::Core::Details::BindingEntryConfiguration>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, Container::Manager::Core::Details::BindingEntryConfiguration>>, 0> *)v27);
LABEL_17:
      if ( FileName[0] != v25 )
        operator delete((void *)FileName[0], (const std::nothrow_t *)&std::nothrow);
      v9 = v21;
      if ( v21 == v23 )
        return v8;
      goto LABEL_6;
    }
  }
  else
  {
    *(_DWORD *)v26 = 1;
    v8 = Csl::MarshalToJsonFile<Container::Manager::Core::Details::BindingStoreConfiguration>((Csl *)v26, FileName, v12);
    if ( (v8 & 0x80000000) != 0 )
    {
      v15 = 148;
      goto LABEL_16;
    }
  }
  v16 = v28;
  v17 = 0;
  while ( v16 != (utl::_TreeNodeHeader<Csl::Path> *)v27 )
  {
    v30[0] = v31;
    v30[1] = v31;
    v31[0] = 0;
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v30,
            v21,
            v22 - v21) )
    {
      v19 = 161;
      goto LABEL_35;
    }
    v18 = *((_QWORD *)v16 + 7) - *((_QWORD *)v16 + 6);
    v32 = *((const wchar_t **)v16 + 6);
    v33 = v18 >> 1;
    if ( !Csl::Path::Append(
            (Csl::Path *)v30,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v32) )
    {
      v19 = 163;
LABEL_35:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\bindingstore.cpp",
        (const char *)0x8007000ELL,
        (int)v21);
      if ( v30[0] != v31 )
        operator delete((void *)v30[0], (const std::nothrow_t *)&std::nothrow);
      utl::_Tree<_GUID,utl::pair<_GUID const,Container::Manager::Core::Details::BindingEntryConfiguration>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,Container::Manager::Core::Details::BindingEntryConfiguration>>,0>::clear((utl::_Tree<_GUID, struct utl::pair<_GUID const, Container::Manager::Core::Details::BindingEntryConfiguration>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, Container::Manager::Core::Details::BindingEntryConfiguration>>, 0> *)v27);
      goto LABEL_38;
    }
    if ( *((_BYTE *)v16 + 40) == 0 || RtlDoesFileExists_U(v30[0]) != 0 )
    {
      v16 = utl::_TreeNodeHeader<Csl::Path>::_Traverse(v16, true);
    }
    else
    {
      v17 = 1;
      v16 = *(utl::_TreeNodeHeader<Csl::Path> **)utl::_Tree<_GUID,utl::pair<_GUID const,Container::Manager::Core::Details::BindingEntryConfiguration>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,Container::Manager::Core::Details::BindingEntryConfiguration>>,0>::erase((utl::_TreeNodeHeader<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *)v27);
    }
    if ( v30[0] != v31 )
      operator delete((void *)v30[0], (const std::nothrow_t *)&std::nothrow);
  }
  if ( v17 != 0 )
  {
    v20 = Csl::MarshalToJsonFile<Container::Manager::Core::Details::BindingStoreConfiguration>(
            (Csl *)v26,
            FileName,
            v14);
    v8 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB5,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\bindingstore.cpp",
        (const char *)(unsigned int)v20,
        (int)v21);
      utl::_Tree<_GUID,utl::pair<_GUID const,Container::Manager::Core::Details::BindingEntryConfiguration>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,Container::Manager::Core::Details::BindingEntryConfiguration>>,0>::clear((utl::_Tree<_GUID, struct utl::pair<_GUID const, Container::Manager::Core::Details::BindingEntryConfiguration>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, Container::Manager::Core::Details::BindingEntryConfiguration>>, 0> *)v27);
      goto LABEL_17;
    }
  }
  *((_DWORD *)this + 10) = *(_DWORD *)v26;
  utl::map<_GUID,Container::Manager::Core::Details::BindingEntryConfiguration,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,Container::Manager::Core::Details::BindingEntryConfiguration>>>::operator=(
    (Container::Manager::Core::Details::BindingStore *)((char *)this + 48),
    (struct utl::map<_GUID, Container::Manager::Core::Details::BindingEntryConfiguration, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, Container::Manager::Core::Details::BindingEntryConfiguration>>> *)v27);
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (Container::Manager::Core::Details::BindingStore *)((char *)this + 8),
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v21);
  utl::_Tree<_GUID,utl::pair<_GUID const,Container::Manager::Core::Details::BindingEntryConfiguration>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,Container::Manager::Core::Details::BindingEntryConfiguration>>,0>::clear((utl::_Tree<_GUID, struct utl::pair<_GUID const, Container::Manager::Core::Details::BindingEntryConfiguration>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, Container::Manager::Core::Details::BindingEntryConfiguration>>, 0> *)v27);
  if ( FileName[0] != v25 )
    operator delete((void *)FileName[0], (const std::nothrow_t *)&std::nothrow);
  if ( v21 != v23 )
    operator delete(v21, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

