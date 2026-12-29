// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_Resource.c
// Functions: 9

// ==================== 0x18004eb60: Container::Manager::Core::Details::Resource::~Resource(void) ====================
void __fastcall Container::Manager::Core::Details::Resource::~Resource(
        Container::Manager::Core::Details::Resource *this)
{
  Container::Manager::Core::Details::ResourceOperationMap *v1; // rdi
  __int64 v3; // rdi
  utl *v4; // rcx
  unsigned __int64 v5; // r9
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *v6; // rdx
  __int64 v7; // r8
  Container::Manager::Core::Details::BaseImage *v8; // rdi
  Container::Manager::Core::Details::Zygote *v9; // rdi
  _QWORD *v10; // rdi
  HKEY v11; // rcx
  _QWORD *v12; // rcx
  Container::Manager::Core::Details::Layer *v13; // rdi
  Container::Manager::Core::Details::ContainerStorage *v14; // rdi

  v1 = *((Container::Manager::Core::Details::ResourceOperationMap **)this + 33);
  *((_QWORD *)this + 33) = 0;
  if ( v1 != nullptr )
  {
    Container::Manager::Core::Details::ResourceOperationMap::~ResourceOperationMap(v1);
    operator delete(v1, (const std::nothrow_t *)0x90);
  }
  v3 = *((_QWORD *)this + 31);
  *((_QWORD *)this + 31) = 0;
  if ( v3 != 0 )
  {
    wistd::unique_ptr<Csl::ListEntry<Container::Manager::Core::Details::ComputeSystemReaperContext *>,wistd::default_delete<Csl::ListEntry<Container::Manager::Core::Details::ComputeSystemReaperContext *>>>::~unique_ptr<Csl::ListEntry<Container::Manager::Core::Details::ComputeSystemReaperContext *>,wistd::default_delete<Csl::ListEntry<Container::Manager::Core::Details::ComputeSystemReaperContext *>>>((wistd::unique_ptr<class Csl::ListEntry<class Container::Manager::Core::Details::ComputeSystemReaperContext *>, struct wistd::default_delete<class Csl::ListEntry<class Container::Manager::Core::Details::ComputeSystemReaperContext *>>> *)(v3 + 24));
    operator delete((void *)v3, (const std::nothrow_t *)0x20);
  }
  utl::_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>::~_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>((Container::Manager::Core::Details::Resource *)((char *)this + 216));
  v6 = *((struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> **)this
       + 24);
  if ( v6 != (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *)-1LL )
  {
    v7 = *((_QWORD *)this + 25) - (_QWORD)v6;
    *((_QWORD *)this + 25) = v6;
    utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>(
      v4,
      v6,
      (wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)(v7 >> 3),
      v5);
    operator delete(*((void **)this + 24), (const std::nothrow_t *)&std::nothrow);
  }
  utl::_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>::~_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>((Container::Manager::Core::Details::Resource *)((char *)this + 128));
  if ( *((_BYTE *)this + 104) != 0 )
  {
    v8 = *((Container::Manager::Core::Details::BaseImage **)this + 12);
    *((_QWORD *)this + 12) = 0;
    if ( v8 != nullptr )
    {
      Container::Manager::Core::Details::BaseImage::~BaseImage(v8);
      operator delete(v8, (const std::nothrow_t *)0xC0);
    }
  }
  if ( *((_BYTE *)this + 88) != 0 )
  {
    v9 = *((Container::Manager::Core::Details::Zygote **)this + 10);
    *((_QWORD *)this + 10) = 0;
    if ( v9 != nullptr )
    {
      Container::Manager::Core::Details::Zygote::~Zygote(v9);
      operator delete(v9, (const std::nothrow_t *)0xD0);
    }
  }
  if ( *((_BYTE *)this + 72) != 0 )
  {
    v10 = *((_QWORD **)this + 8);
    *((_QWORD *)this + 8) = 0;
    if ( v10 != nullptr )
    {
      v11 = (HKEY)v10[16];
      if ( v11 != nullptr )
        RegCloseKey(v11);
      v12 = (_QWORD *)v10[8];
      if ( v12 != v10 + 10 )
        operator delete(v12, (const std::nothrow_t *)&std::nothrow);
      operator delete(v10, (const std::nothrow_t *)0xA0);
    }
  }
  if ( *((_BYTE *)this + 56) != 0 )
  {
    v13 = *((Container::Manager::Core::Details::Layer **)this + 6);
    *((_QWORD *)this + 6) = 0;
    if ( v13 != nullptr )
    {
      Container::Manager::Core::Details::Layer::~Layer(v13);
      operator delete(v13, (const std::nothrow_t *)0x310);
    }
  }
  if ( *((_BYTE *)this + 40) != 0 )
  {
    v14 = *((Container::Manager::Core::Details::ContainerStorage **)this + 4);
    *((_QWORD *)this + 4) = 0;
    if ( v14 != nullptr )
    {
      Container::Manager::Core::Details::ContainerStorage::~ContainerStorage(v14);
      operator delete(v14, (const std::nothrow_t *)0x1C8);
    }
  }
}

// ==================== 0x180051250: Container::Manager::Core::Details::Resource::AddOutgoingNeighbor(Container::Manager::Core::Details::Resource *) ====================
int __fastcall Container::Manager::Core::Details::Resource::AddOutgoingNeighbor(
        utl::_RefCountBase ****this,
        Container::Manager::Core::Details::Resource *a2)
{
  wil::details::in1diag3 *v4; // rcx
  __int64 v5; // r9
  __int64 v6; // rdx
  int v8; // ebx
  __int64 v9; // rdx
  int v10; // eax
  RTL_SRWLOCK *v11; // rdi
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v12; // r8
  enum Container::Manager::Core::Details::ResourceOperationType i; // ebx
  int v14; // eax
  int v15; // esi
  wil::details::in1diag3 *v16; // rcx
  __int64 v17; // rdx
  int v18; // eax
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  __int64 v24; // rdx
  Container::Manager::Core::ResourceHandle *v25; // rbx
  int v26; // eax
  int v27; // r15d
  const char *v28; // r9
  Container::Manager::Core::ResourceHandle *v29; // rbx
  int v30; // edi
  utl::_RefCountBase ***v31; // rdx
  utl::_RefCountBase **v32; // rbx
  Container::Manager::Core::ResourceHandle *v33; // rbx
  Container::Manager::Core::ResourceHandle *v34; // rbx
  unsigned int v35; // [rsp+20h] [rbp-60h]
  char *v36; // [rsp+28h] [rbp-58h]
  void *v37; // [rsp+30h] [rbp-50h] BYREF
  __int64 v38; // [rsp+38h] [rbp-48h]
  void *v39; // [rsp+40h] [rbp-40h] BYREF
  char *v40; // [rsp+48h] [rbp-38h]
  _WORD v41[8]; // [rsp+50h] [rbp-30h] BYREF
  _GUID v42; // [rsp+60h] [rbp-20h] BYREF
  _WORD v43[8]; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  Container::Manager::Core::ResourceHandle *v45; // [rsp+B8h] [rbp+38h] BYREF
  struct Container::Manager::Core::Details::Resource *v46; // [rsp+C0h] [rbp+40h] BYREF

  if ( *((_BYTE *)a2 + 256) != 0 )
  {
    v4 = retaddr;
    v5 = 303;
    v6 = 1338;
    return wil::details::in1diag3::Return_Win32(
             v4,
             (void *)v6,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
             (const char *)v5,
             v35);
  }
  if ( !Container::Manager::Core::Details::Resource::IsDeleteOnClose((Container::Manager::Core::Details::Resource *)this)
    && Container::Manager::Core::Details::Resource::IsDeleteOnClose(a2) )
  {
    v8 = Container::Manager::Core::Details::Resource::LogResourceInformation((Container::Manager::Core::Details::Resource *)this);
    if ( v8 >= 0 )
    {
      v10 = Container::Manager::Core::Details::Resource::LogResourceInformation(a2);
      v4 = retaddr;
      v8 = v10;
      if ( v10 >= 0 )
      {
        v5 = 5069;
        v6 = 1350;
        return wil::details::in1diag3::Return_Win32(
                 v4,
                 (void *)v6,
                 (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
                 (const char *)v5,
                 v35);
      }
      v9 = 1348;
    }
    else
    {
      v4 = retaddr;
      v9 = 1347;
    }
    wil::details::in1diag3::Return_Hr(
      v4,
      (void *)v9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v8,
      v35);
    return v8;
  }
  v11 = (RTL_SRWLOCK *)(*((_QWORD *)a2 + 33) + 16LL);
  AcquireSRWLockShared(v11);
  for ( i = 4; (unsigned int)i < 8; ++i )
  {
    if ( i != 5
      && Container::Manager::Core::Details::ResourceOperationMap::IsResourceOperationInProgressLocked(
           *((Container::Manager::Core::Details::ResourceOperationMap **)a2 + 33),
           i) )
    {
      v15 = Container::Manager::Core::Details::Resource::LogResourceInformation((Container::Manager::Core::Details::Resource *)this);
      if ( v15 >= 0 )
      {
        v18 = Container::Manager::Core::Details::Resource::LogResourceInformation(a2);
        v16 = retaddr;
        v15 = v18;
        if ( v18 >= 0 )
        {
          LODWORD(v36) = i;
          v8 = wil::details::in1diag3::Return_Win32Msg(
                 retaddr,
                 (void *)0x560,
                 (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
                 (const char *)0x139F,
                 (unsigned int)"Cannot create resource because its parent has an ongoing operation of type %d",
                 v36);
          goto LABEL_29;
        }
        v17 = 1373;
      }
      else
      {
        v16 = retaddr;
        v17 = 1372;
      }
      wil::details::in1diag3::Return_Hr(
        v16,
        (void *)v17,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
        (const char *)(unsigned int)v15,
        v35);
      if ( v11 != nullptr )
        ReleaseSRWLockShared(v11);
      return v15;
    }
  }
  v43[0] = 0;
  *(_QWORD *)&v42.Data1 = v43;
  *(_QWORD *)v42.Data4 = v43;
  v14 = Csl::GuidToString((Csl *)this, &v42, v12);
  v8 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x566,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v14,
      v35);
    goto LABEL_19;
  }
  v19 = *((_DWORD *)this + 4);
  v39 = v41;
  v40 = (char *)v41;
  v41[0] = 0;
  v20 = v19 - 1;
  if ( v20 == 0 )
  {
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v39,
            L"Storage_",
            8u) )
    {
      v24 = 1390;
      goto LABEL_89;
    }
    goto LABEL_48;
  }
  v21 = v20 - 1;
  if ( v21 == 0 )
  {
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v39,
            L"Layer_",
            6u) )
    {
      v24 = 1396;
      goto LABEL_89;
    }
    goto LABEL_48;
  }
  v22 = v21 - 1;
  if ( v22 == 0 )
  {
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v39,
            L"Snapshot_",
            9u) )
    {
      v24 = 1402;
      goto LABEL_89;
    }
    goto LABEL_48;
  }
  v23 = v22 - 1;
  if ( v23 == 0 )
  {
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v39,
            L"Zygote_",
            7u) )
    {
      v24 = 1408;
      goto LABEL_89;
    }
    goto LABEL_48;
  }
  if ( v23 == 1 )
  {
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v39,
            L"BaseImage_",
            0xAu) )
    {
      v24 = 1414;
      goto LABEL_89;
    }
LABEL_48:
    if ( utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
           (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v39,
           *(const unsigned __int16 **)&v42.Data1,
           (__int64)(*(_QWORD *)v42.Data4 - *(_QWORD *)&v42.Data1) >> 1) )
    {
      wil::make_unique_nothrow<Container::Manager::Core::ResourceHandle,>(&v45);
      v25 = v45;
      if ( v45 != nullptr )
      {
        v37 = v39;
        v38 = (v40 - (_BYTE *)v39) >> 1;
        v26 = Container::Manager::Core::ResourceHandle::Initialize(
                v45,
                (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v37);
        v27 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x597,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
            (const char *)(unsigned int)v26,
            v35);
          Container::Manager::Core::ResourceHandle::~ResourceHandle((utl::_RefCountBase **)v25);
          operator delete(v25, (const std::nothrow_t *)0x1A8);
          if ( v39 != v41 )
            operator delete(v39, (const std::nothrow_t *)&std::nothrow);
          if ( *(_WORD **)&v42.Data1 != v43 )
            operator delete(*(void **)&v42.Data1, (const std::nothrow_t *)&std::nothrow);
          if ( v11 != nullptr )
            ReleaseSRWLockShared(v11);
          return v27;
        }
        *((_BYTE *)v25 + 80) = 1;
        v46 = (struct Container::Manager::Core::Details::Resource *)this;
        utl::_Tree<Container::Manager::Core::Details::Resource *,Container::Manager::Core::Details::Resource *,utl::less<Container::Manager::Core::Details::Resource *>,utl::allocator<Container::Manager::Core::Details::Resource *>,0>::emplace<Container::Manager::Core::Details::Resource *,0>((Container::Manager::Core::Details::Resource *)((char *)a2 + 216));
        if ( v37 != nullptr )
        {
          if ( (_BYTE)v38 == 0 )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x5A2,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
              v28);
          if ( v11 != nullptr )
            ReleaseSRWLockShared(v11);
          if ( utl::vector<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,utl::allocator<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>::emplace_back<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,0>(
                 (utl::vector<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>, class utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>>> *)(this + 24),
                 (wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)&v45) )
          {
            v30 = Container::Manager::Core::ResourceHandle::AddResource(
                    (Container::Manager::Core::ResourceHandle *)*(*(this + 25) - 1),
                    (_GUID *)a2);
            if ( v30 >= 0 )
            {
              v34 = v45;
              if ( v45 != nullptr )
              {
                Container::Manager::Core::ResourceHandle::~ResourceHandle((utl::_RefCountBase **)v45);
                operator delete(v34, (const std::nothrow_t *)0x1A8);
              }
              if ( v39 != v41 )
                operator delete(v39, (const std::nothrow_t *)&std::nothrow);
              if ( *(_WORD **)&v42.Data1 != v43 )
                operator delete(*(void **)&v42.Data1, (const std::nothrow_t *)&std::nothrow);
              return 0;
            }
            else
            {
              v46 = (struct Container::Manager::Core::Details::Resource *)this;
              utl::_Tree<Container::Manager::Core::Details::Resource *,Container::Manager::Core::Details::Resource *,utl::less<Container::Manager::Core::Details::Resource *>,utl::allocator<Container::Manager::Core::Details::Resource *>,0>::erase(
                (Container::Manager::Core::Details::Resource *)((char *)a2 + 216),
                &v46);
              v31 = --*(this + 25);
              v32 = *v31;
              *v31 = nullptr;
              if ( v32 != nullptr )
              {
                Container::Manager::Core::ResourceHandle::~ResourceHandle(v32);
                operator delete(v32, (const std::nothrow_t *)0x1A8);
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x5BF,
                (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
                (const char *)(unsigned int)v30,
                v35);
              v33 = v45;
              if ( v45 != nullptr )
              {
                Container::Manager::Core::ResourceHandle::~ResourceHandle((utl::_RefCountBase **)v45);
                operator delete(v33, (const std::nothrow_t *)0x1A8);
              }
              if ( v39 != v41 )
                operator delete(v39, (const std::nothrow_t *)&std::nothrow);
              if ( *(_WORD **)&v42.Data1 != v43 )
                operator delete(*(void **)&v42.Data1, (const std::nothrow_t *)&std::nothrow);
              return v30;
            }
          }
          v46 = (struct Container::Manager::Core::Details::Resource *)this;
          utl::_Tree<Container::Manager::Core::Details::Resource *,Container::Manager::Core::Details::Resource *,utl::less<Container::Manager::Core::Details::Resource *>,utl::allocator<Container::Manager::Core::Details::Resource *>,0>::erase(
            (Container::Manager::Core::Details::Resource *)((char *)a2 + 216),
            &v46);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x5AF,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
            (const char *)0x8007000ELL,
            v35);
          v29 = v45;
          if ( v45 != nullptr )
          {
            Container::Manager::Core::ResourceHandle::~ResourceHandle((utl::_RefCountBase **)v45);
            operator delete(v29, (const std::nothrow_t *)0x1A8);
          }
          if ( v39 != v41 )
            operator delete(v39, (const std::nothrow_t *)&std::nothrow);
          if ( *(_WORD **)&v42.Data1 != v43 )
            operator delete(*(void **)&v42.Data1, (const std::nothrow_t *)&std::nothrow);
          return -2147024882;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5A0,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
          (const char *)0x8007000ELL,
          v35);
        Container::Manager::Core::ResourceHandle::~ResourceHandle((utl::_RefCountBase **)v25);
        operator delete(v25, (const std::nothrow_t *)0x1A8);
LABEL_90:
        if ( v39 != v41 )
          operator delete(v39, (const std::nothrow_t *)&std::nothrow);
        if ( *(_WORD **)&v42.Data1 != v43 )
          operator delete(*(void **)&v42.Data1, (const std::nothrow_t *)&std::nothrow);
        if ( v11 != nullptr )
          ReleaseSRWLockShared(v11);
        return -2147024882;
      }
      v24 = 1429;
    }
    else
    {
      v24 = 1425;
    }
LABEL_89:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)0x8007000ELL,
      v35);
    goto LABEL_90;
  }
  v8 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x58D,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
    (const char *)0x80004005LL,
    v35);
  if ( v39 != v41 )
    operator delete(v39, (const std::nothrow_t *)&std::nothrow);
LABEL_19:
  if ( *(_WORD **)&v42.Data1 != v43 )
    operator delete(*(void **)&v42.Data1, (const std::nothrow_t *)&std::nothrow);
LABEL_29:
  if ( v11 != nullptr )
    ReleaseSRWLockShared(v11);
  return v8;
}

// ==================== 0x1800592a0: Container::Manager::Core::Details::Resource::GetLeafLayerRecurse(Container::Manager::Core::Details::Resource const *) ====================
static const Container::Manager::Core::Details::Layer *__fastcall Container::Manager::Core::Details::Resource::GetLeafLayerRecurse(
        const Container::Manager::Core::Details::Resource *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // r8
  const char *i; // rax
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  while ( *((_DWORD *)a1 + 4) != 2 )
  {
    v4 = *((const char **)a1 + 24);
    a4 = *((const char **)a1 + 25);
    for ( i = v4; i != a4; i += 8 )
    {
      v6 = *(_QWORD *)(*(_QWORD *)i + 40LL);
      if ( *(_DWORD *)(v6 + 16) == 2 )
      {
        if ( *(_BYTE *)(v6 + 56) == 0 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x6C6,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
            a4);
        return *(const Container::Manager::Core::Details::Layer **)(v6 + 48);
      }
    }
    if ( v4 == a4 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x6D0,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
        a4);
    a1 = *(const Container::Manager::Core::Details::Resource **)(*(_QWORD *)v4 + 40LL);
  }
  if ( *((_BYTE *)a1 + 56) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x6BA,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      a4);
  return *((const Container::Manager::Core::Details::Layer **)a1 + 6);
}

// ==================== 0x1800595d0: Container::Manager::Core::Details::Resource::GetStorageId(void) ====================
const _GUID *__fastcall Container::Manager::Core::Details::Resource::GetStorageId(
        Container::Manager::Core::Details::Resource *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // rax
  RTL_SRWLOCK *v6; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 4) == 1 )
  {
    if ( *((_BYTE *)this + 40) == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x708,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
        a4);
    return (const _GUID *)this;
  }
  else if ( *((_DWORD *)this + 4) == 2 )
  {
    if ( *((_BYTE *)this + 56) == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x70F,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
        a4);
    v6 = *((RTL_SRWLOCK **)this + 6);
    AcquireSRWLockShared(v6 + 33);
    if ( v6 != (RTL_SRWLOCK *)-264LL )
      ReleaseSRWLockShared(v6 + 33);
    return (const _GUID *)((char *)&v6[35].Ptr + 4);
  }
  else
  {
    switch ( *((_DWORD *)this + 4) )
    {
      case 3:
        if ( *((_BYTE *)this + 72) == 0 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x716,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
            a4);
        v4 = *((_QWORD *)this + 8);
        break;
      case 4:
        if ( *((_BYTE *)this + 88) == 0 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x71D,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
            a4);
        v4 = *((_QWORD *)this + 10);
        break;
      case 5:
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x726,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
          a4);
      default:
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x72C,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
          a4);
    }
    return (const _GUID *)(v4 + 24);
  }
}

// ==================== 0x18005bbf8: Container::Manager::Core::Details::Resource::IsDeleteOnClose(void) ====================
bool __fastcall Container::Manager::Core::Details::Resource::IsDeleteOnClose(
        Container::Manager::Core::Details::Resource *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  switch ( *((_DWORD *)this + 4) )
  {
    case 1:
      if ( *((_BYTE *)this + 40) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x65E,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
          a4);
      v4 = *(_DWORD *)(*((_QWORD *)this + 4) + 272LL) >> 1;
      break;
    case 2:
      if ( *((_BYTE *)this + 56) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x665,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
          a4);
      v4 = *(_DWORD *)(*((_QWORD *)this + 6) + 280LL) >> 2;
      break;
    case 3:
      if ( *((_BYTE *)this + 72) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x66C,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
          a4);
      LOBYTE(v4) = *(_BYTE *)(*((_QWORD *)this + 8) + 100LL);
      break;
    case 4:
      if ( *((_BYTE *)this + 88) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x673,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
          a4);
      LOBYTE(v4) = *(_BYTE *)(*((_QWORD *)this + 10) + 68LL);
      break;
    case 5:
      if ( *((_BYTE *)this + 104) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x67A,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
          a4);
      LOBYTE(v4) = *(_BYTE *)(*((_QWORD *)this + 12) + 140LL);
      break;
    default:
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x682,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
        a4);
  }
  return v4 & 1;
}

// ==================== 0x18005bd1c: Container::Manager::Core::Details::Resource::IsMaterialized(void) ====================
bool __fastcall Container::Manager::Core::Details::Resource::IsMaterialized(
        Container::Manager::Core::Details::Resource *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  switch ( *((_DWORD *)this + 4) )
  {
    case 1:
      if ( *((_BYTE *)this + 40) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x885,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
          a4);
      return *(_DWORD *)(*((_QWORD *)this + 4) + 240LL) == 2;
    case 2:
      if ( *((_BYTE *)this + 56) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x88C,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
          a4);
      return *(_DWORD *)(*((_QWORD *)this + 6) + 112LL) == 3;
    case 3:
      if ( *((_BYTE *)this + 72) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x893,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
          a4);
      return *(_DWORD *)(*((_QWORD *)this + 8) + 104LL) == 2;
    case 4:
      if ( *((_BYTE *)this + 88) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x89A,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
          a4);
      return *(_DWORD *)(*((_QWORD *)this + 10) + 72LL) == 2;
    case 5:
      if ( *((_BYTE *)this + 104) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x8A1,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
          a4);
      return *(_DWORD *)(*((_QWORD *)this + 12) + 136LL) == 2;
    default:
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x8A9,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
        a4);
  }
}

// ==================== 0x18005bff8: Container::Manager::Core::Details::Resource::LogResourceInformation(void) ====================
__int64 __fastcall Container::Manager::Core::Details::Resource::LogResourceInformation(
        Container::Manager::Core::Details::Resource *this)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  const unsigned __int16 ***i; // rdi
  __int64 v7; // rdx
  void *v9[2]; // [rsp+20h] [rbp-20h] BYREF
  _WORD v10[8]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  bool v12; // [rsp+70h] [rbp+30h] BYREF
  unsigned __int16 *v13; // [rsp+78h] [rbp+38h] BYREF

  v9[0] = v10;
  v2 = (RTL_SRWLOCK *)((char *)this + 112);
  v9[1] = v10;
  v10[0] = 0;
  AcquireSRWLockShared((PSRWLOCK)this + 14);
  for ( i = *((const unsigned __int16 ****)this + 18);
        i != (const unsigned __int16 ***)((char *)this + 128);
        i = (const unsigned __int16 ***)utl::_TreeNodeHeader<Csl::Path>::_Traverse(
                                          (utl::_TreeNodeHeader<Csl::Path> *)i,
                                          true) )
  {
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v9,
            *i[3],
            i[3][1] - *i[3]) )
    {
      v7 = 1871;
      goto LABEL_8;
    }
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v9,
            L";",
            1u) )
    {
      v7 = 1872;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
        (const char *)0x8007000ELL,
        (int)v9[0]);
      if ( v2 != nullptr )
        ReleaseSRWLockShared(v2);
      if ( v9[0] != v10 )
        operator delete(v9[0], (const std::nothrow_t *)&std::nothrow);
      return 2147942414LL;
    }
  }
  if ( v2 != nullptr )
    ReleaseSRWLockShared(v2);
  v12 = Container::Manager::Core::Details::Resource::IsDeleteOnClose(this, v3, v4, v5);
  v13 = (unsigned __int16 *)v9[0];
  CmTraceProvider::ResourceInformation<_GUID const &,enum Container::Manager::Core::Details::ResourceType const &,unsigned short const *,bool>(
    (__m128i *)this,
    (const ResourceType *)this + 4,
    (const unsigned __int16 **)&v13,
    &v12);
  if ( v9[0] != v10 )
    operator delete(v9[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x18005f92c: Container::Manager::Core::Details::Resource::ReleaseExclusiveAccessLocked(Container::Manager::Core::ResourceHandle *) ====================
void __fastcall Container::Manager::Core::Details::Resource::ReleaseExclusiveAccessLocked(
        Container::Manager::Core::Details::Resource *this,
        struct Container::Manager::Core::ResourceHandle *a2)
{
  _QWORD *v2; // rdx
  Container::Manager::Core::Details::Resource *v3; // rax
  __int64 v4; // r8
  RTL_SRWLOCK **v5; // rbx
  __int128 v6; // [rsp+20h] [rbp-18h]
  unsigned __int16 *v7; // [rsp+40h] [rbp+8h] BYREF
  struct Container::Manager::Core::ResourceHandle *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v2 = (_QWORD *)((char *)this + 176);
  v3 = *((Container::Manager::Core::Details::Resource **)this + 22);
  if ( v3 == (Container::Manager::Core::Details::Resource *)((char *)this + 176) )
  {
    if ( *((_BYTE *)this + 168) != 0 )
      *((_BYTE *)this + 168) = 0;
  }
  else
  {
    if ( *((_QWORD **)v3 + 1) != v2
      || (v4 = *(_QWORD *)v3, *(Container::Manager::Core::Details::Resource **)(*(_QWORD *)v3 + 8LL) != v3) )
    {
      __fastfail(3u);
    }
    *v2 = v4;
    v5 = (RTL_SRWLOCK **)((char *)v3 - 48);
    *(_QWORD *)(v4 + 8) = v2;
    *(_QWORD *)v3 = 0;
    *((_QWORD *)v3 + 1) = 0;
    *(_QWORD *)&v6 = (char *)v3 - 48;
    BYTE8(v6) = 1;
    *((_OWORD *)this + 10) = v6;
    v7 = *((unsigned __int16 **)v3 - 6);
    LODWORD(v8) = *((_DWORD *)this + 4);
    CmTraceProvider::ResourceExclusiveAccessGranted<_GUID &,unsigned long,unsigned short const *>(
      (_GUID *)this,
      (unsigned int *)&v8,
      (const unsigned __int16 **)&v7);
    Csl::CompletionEvent<void>::CompleteInternal(v5[8], 0);
  }
}

// ==================== 0x18005faa0: Container::Manager::Core::Details::Resource::RemoveHandle(Container::Manager::Core::ResourceHandle *) ====================
void __fastcall Container::Manager::Core::Details::Resource::RemoveHandle(
        Container::Manager::Core::Details::Resource *this,
        Container::Manager::Core::ResourceHandle *a2)
{
  char *v2; // rbx
  struct utl::_TreeNode<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *v5; // rsi
  struct Container::Manager::Core::ResourceHandle *v6; // rdx
  struct utl::_TreeNode<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *v7; // rax
  struct utl::_TreeNode<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *v8; // rbp
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rdx

  v2 = (char *)this + 112;
  AcquireSRWLockExclusive((PSRWLOCK)this + 14);
  v5 = (Container::Manager::Core::Details::Resource *)((char *)this + 128);
  *((_DWORD *)v2 + 2) = GetCurrentThreadId();
  if ( *((Container::Manager::Core::Details::Resource **)this + 18) != (Container::Manager::Core::Details::Resource *)((char *)this + 128) )
  {
    v7 = *(struct utl::_TreeNode<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> **)v5;
    v8 = (Container::Manager::Core::Details::Resource *)((char *)this + 128);
    do
    {
      if ( *((_QWORD *)v7 + 3) < (unsigned __int64)a2 )
      {
        v9 = 16;
      }
      else
      {
        v8 = v7;
        v9 = 8;
      }
      v7 = *(struct utl::_TreeNode<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> **)((char *)v7 + v9);
    }
    while ( v7 != (struct utl::_TreeNode<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *)&utl::_TreeSentinel );
    if ( v8 != v5 && (unsigned __int64)a2 >= *((_QWORD *)v8 + 3) )
    {
      utl::_TreeNodeHeader<utl::pair<Container::Manager::Core::Details::ResourceOperation * const,wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperation::DependencyContext,wistd::default_delete<Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>>::_HeadUnlinkNode(
        (Container::Manager::Core::Details::Resource *)((char *)this + 128),
        v8);
      --*((_QWORD *)this + 19);
      operator delete(v8, (const std::nothrow_t *)&std::nothrow);
    }
  }
  if ( *((_BYTE *)this + 168) != 0 && *((Container::Manager::Core::ResourceHandle **)this + 20) == a2 )
  {
    Container::Manager::Core::Details::Resource::ReleaseExclusiveAccessLocked(this, v6);
  }
  else
  {
    v10 = (_QWORD *)((char *)a2 + 48);
    v11 = *((_QWORD *)a2 + 6);
    if ( v11 != 0 )
    {
      if ( *(_QWORD **)(v11 + 8) != v10 || (_QWORD *)*(v12 = *((_QWORD **)a2 + 7)) != v10 )
        __fastfail(3u);
      *v12 = v11;
      *(_QWORD *)(v11 + 8) = v12;
      *v10 = 0;
      *((_QWORD *)a2 + 7) = 0;
    }
  }
  if ( *((_QWORD *)this + 19) != 0 )
  {
    if ( v2 != nullptr )
    {
      *((_DWORD *)v2 + 2) = 0;
      ReleaseSRWLockExclusive((PSRWLOCK)v2);
    }
  }
  else
  {
    *((_DWORD *)v2 + 2) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v2);
    Container::Manager::Core::Details::ResourceBroker::OnResourceClosed(
      *((RTL_SRWLOCK **)this + 3),
      (RTL_SRWLOCK *)this);
  }
}

