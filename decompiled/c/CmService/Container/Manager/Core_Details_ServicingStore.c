// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_ServicingStore.c
// Functions: 2

// ==================== 0x18006860c: Container::Manager::Core::Details::ServicingStore::~ServicingStore(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::ServicingStore::~ServicingStore(
        Container::Manager::Core::Details::ServicingStore *this)
{
  utl::_RefCountBase *v2; // rcx
  utl::_RefCountBase *v3; // rcx
  utl::_RefCountBase *v4; // rcx
  utl::_RefCountBase *v5; // rcx
  char *v6; // rcx

  v2 = *((utl::_RefCountBase **)this + 15);
  if ( v2 != nullptr )
    utl::_RefCountBase::_DecStrong(v2);
  v3 = *((utl::_RefCountBase **)this + 13);
  if ( v3 != nullptr )
    utl::_RefCountBase::_DecStrong(v3);
  v4 = *((utl::_RefCountBase **)this + 11);
  if ( v4 != nullptr )
    utl::_RefCountBase::_DecStrong(v4);
  v5 = *((utl::_RefCountBase **)this + 9);
  if ( v5 != nullptr )
    utl::_RefCountBase::_DecStrong(v5);
  v6 = *((char **)this + 4);
  if ( v6 != (char *)this + 48 )
    operator delete(v6, (const std::nothrow_t *)&std::nothrow);
  if ( *(Container::Manager::Core::Details::ServicingStore **)this != (Container::Manager::Core::Details::ServicingStore *)((char *)this + 16) )
    operator delete(*(void **)this, (const std::nothrow_t *)&std::nothrow);
}

// ==================== 0x18006d33c: Container::Manager::Core::Details::ServicingStore::Initialize(Csl::Path const &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::ServicingStore::Initialize(
        utl::_RefCountBase **this,
        const Csl::Path *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rdx
  int v5; // r8d
  int v6; // eax
  unsigned int v7; // edi
  __int64 v9; // rdx
  __int64 v10; // rdx
  int v11; // r8d
  int v12; // eax
  Container::Manager::Core::Details::LayerManager *v13; // r14
  int v14; // eax
  Container::Manager::Core::Details::StorageManager *v15; // rsi
  int v16; // eax
  Container::Manager::Core::Details::LayerManager *v17; // r15
  int v18; // eax
  Container::Manager::Core::Details::StorageManager *v19; // r12
  int v20; // eax
  utl::_RefCountBase *v21; // rcx
  utl::_RefCountBase *v22; // rcx
  utl::_RefCountBase *v23; // rcx
  utl::_RefCountBase *v24; // rcx
  Container::Manager::Core::Details::LayerManager *v25; // [rsp+20h] [rbp-59h] BYREF
  utl::_RefCountBase *v26; // [rsp+28h] [rbp-51h]
  Container::Manager::Core::Details::StorageManager *v27; // [rsp+30h] [rbp-49h] BYREF
  utl::_RefCountBase *v28; // [rsp+38h] [rbp-41h]
  Container::Manager::Core::Details::LayerManager *v29; // [rsp+40h] [rbp-39h] BYREF
  utl::_RefCountBase *v30; // [rsp+48h] [rbp-31h]
  Container::Manager::Core::Details::StorageManager *v31; // [rsp+50h] [rbp-29h] BYREF
  utl::_RefCountBase *v32; // [rsp+58h] [rbp-21h]
  unsigned __int16 *v33; // [rsp+60h] [rbp-19h] BYREF
  _WORD *v34; // [rsp+68h] [rbp-11h]
  _WORD v35[8]; // [rsp+70h] [rbp-9h] BYREF
  void *v36[2]; // [rsp+80h] [rbp+7h] BYREF
  _WORD v37[32]; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  HKEY hKey; // [rsp+E8h] [rbp+6Fh] BYREF
  HKEY v40; // [rsp+F0h] [rbp+77h] BYREF

  hKey = (HKEY)a2;
  v33 = v35;
  v34 = v35;
  v35[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v33,
          Container::Manager::Core::g_registryRoot,
          ((__int64)off_180222230 - Container::Manager::Core::g_registryRoot) >> 1) )
  {
    v3 = 1381;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)0x8007000ELL,
      (int)v25);
LABEL_75:
    if ( v33 != v35 )
      operator delete(v33, (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  v31 = (Container::Manager::Core::Details::StorageManager *)L"Servicing";
  v32 = (utl::_RefCountBase *)9;
  if ( !Csl::Path::Append(
          (Csl::Path *)&v33,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v31) )
  {
    v3 = 1382;
    goto LABEL_3;
  }
  hKey = nullptr;
  v6 = Container::Manager::Core::Details::`anonymous namespace'::CreateOrOpenRegistryKeyWithVersion<enum Container::Manager::Core::Details::TransactionsVersion>(
         (const WCHAR **)&v33,
         v4,
         v5,
         &hKey);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x56D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)v6,
      (int)v25);
LABEL_8:
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    if ( v33 != v35 )
      operator delete(v33, (const std::nothrow_t *)&std::nothrow);
    return v7;
  }
  v36[0] = v37;
  v36[1] = v37;
  v37[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v36,
          v33,
          v34 - v33) )
  {
    v9 = 1394;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)0x8007000ELL,
      (int)v25);
LABEL_71:
    if ( v36[0] != v37 )
      operator delete(v36[0], (const std::nothrow_t *)&std::nothrow);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    goto LABEL_75;
  }
  v31 = (Container::Manager::Core::Details::StorageManager *)L"Transactions";
  v32 = (utl::_RefCountBase *)12;
  if ( !Csl::Path::Append(
          (Csl::Path *)v36,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v31) )
  {
    v9 = 1395;
    goto LABEL_15;
  }
  v40 = nullptr;
  v12 = Container::Manager::Core::Details::`anonymous namespace'::CreateOrOpenRegistryKeyWithVersion<enum Container::Manager::Core::Details::TransactionsVersion>(
          (const WCHAR **)v36,
          v10,
          v11,
          &v40);
  v7 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x579,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)v12,
      (int)v25);
LABEL_20:
    if ( v40 != nullptr )
      RegCloseKey(v40);
    if ( v36[0] != v37 )
      operator delete(v36[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_8;
  }
  utl::make_shared<Container::Manager::Core::Details::LayerManager,>(&v25);
  v13 = v25;
  if ( v25 == nullptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x57D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)0x8007000ELL,
      0);
    if ( v26 != nullptr )
      utl::_RefCountBase::_DecStrong(v26);
LABEL_69:
    if ( v40 != nullptr )
      RegCloseKey(v40);
    goto LABEL_71;
  }
  v14 = Container::Manager::Core::Details::LayerManager::Initialize(v25, (const Csl::Path *)&v33);
  v7 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x57F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)v14,
      (int)v25);
    if ( v26 != nullptr )
      utl::_RefCountBase::_DecStrong(v26);
    goto LABEL_20;
  }
  utl::make_shared<Container::Manager::Core::Details::StorageManager,>(&v27);
  v15 = v27;
  if ( v27 == nullptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x583,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)0x8007000ELL,
      (int)v25);
    if ( v28 != nullptr )
      utl::_RefCountBase::_DecStrong(v28);
    if ( v26 != nullptr )
      utl::_RefCountBase::_DecStrong(v26);
    goto LABEL_69;
  }
  v16 = Container::Manager::Core::Details::StorageManager::Initialize(v27, (const Csl::Path *)&v33);
  v7 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x585,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)v16,
      (int)v25);
    if ( v28 != nullptr )
      utl::_RefCountBase::_DecStrong(v28);
    if ( v26 != nullptr )
      utl::_RefCountBase::_DecStrong(v26);
    goto LABEL_20;
  }
  utl::make_shared<Container::Manager::Core::Details::LayerManager,>(&v29);
  v17 = v29;
  if ( v29 == nullptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x589,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)0x8007000ELL,
      (int)v25);
    if ( v30 != nullptr )
      utl::_RefCountBase::_DecStrong(v30);
    if ( v28 != nullptr )
      utl::_RefCountBase::_DecStrong(v28);
    if ( v26 != nullptr )
      utl::_RefCountBase::_DecStrong(v26);
    goto LABEL_69;
  }
  v18 = Container::Manager::Core::Details::LayerManager::Initialize(
          v29,
          (const Csl::Path *)&Container::Manager::Core::g_registryRoot);
  v7 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x58B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)v18,
      (int)v25);
    if ( v30 != nullptr )
      utl::_RefCountBase::_DecStrong(v30);
    if ( v28 != nullptr )
      utl::_RefCountBase::_DecStrong(v28);
    if ( v26 != nullptr )
      utl::_RefCountBase::_DecStrong(v26);
    goto LABEL_20;
  }
  utl::make_shared<Container::Manager::Core::Details::StorageManager,>(&v31);
  v19 = v31;
  if ( v31 == nullptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x58F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)0x8007000ELL,
      (int)v25);
    if ( v32 != nullptr )
      utl::_RefCountBase::_DecStrong(v32);
    if ( v30 != nullptr )
      utl::_RefCountBase::_DecStrong(v30);
    if ( v28 != nullptr )
      utl::_RefCountBase::_DecStrong(v28);
    if ( v26 != nullptr )
      utl::_RefCountBase::_DecStrong(v26);
    goto LABEL_69;
  }
  v20 = Container::Manager::Core::Details::StorageManager::Initialize(
          v31,
          (const Csl::Path *)&Container::Manager::Core::g_registryRoot);
  v7 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x591,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)v20,
      (int)v25);
    if ( v32 != nullptr )
      utl::_RefCountBase::_DecStrong(v32);
    if ( v30 != nullptr )
      utl::_RefCountBase::_DecStrong(v30);
    if ( v28 != nullptr )
      utl::_RefCountBase::_DecStrong(v28);
    if ( v26 != nullptr )
      utl::_RefCountBase::_DecStrong(v26);
    goto LABEL_20;
  }
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)this,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v33);
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)(this + 4),
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v36);
  *(this + 8) = v13;
  v21 = *(this + 9);
  *(this + 9) = v26;
  if ( v21 != nullptr )
    utl::_RefCountBase::_DecStrong(v21);
  *(this + 10) = v15;
  v22 = *(this + 11);
  *(this + 11) = v28;
  if ( v22 != nullptr )
    utl::_RefCountBase::_DecStrong(v22);
  *(this + 12) = v17;
  v23 = *(this + 13);
  *(this + 13) = v30;
  if ( v23 != nullptr )
    utl::_RefCountBase::_DecStrong(v23);
  *(this + 14) = v19;
  v24 = *(this + 15);
  *(this + 15) = v32;
  if ( v24 != nullptr )
    utl::_RefCountBase::_DecStrong(v24);
  if ( v40 != nullptr )
    RegCloseKey(v40);
  if ( v36[0] != v37 )
    operator delete(v36[0], (const std::nothrow_t *)&std::nothrow);
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  if ( v33 != v35 )
    operator delete(v33, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

