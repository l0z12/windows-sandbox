// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_LayerManager.c
// Functions: 2

// ==================== 0x1800c31e0: Container::Manager::Core::Details::LayerManager::CommitLayer(Container::Manager::Core::Details::Layer const &,void *) ====================
__int64 __fastcall Container::Manager::Core::Details::LayerManager::CommitLayer(
        HKEY **this,
        const Container::Manager::Core::Details::Layer *a2,
        void *a3)
{
  int v4; // eax
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v5; // r8
  unsigned int v6; // ebx
  void *v7; // rcx
  __int64 v9; // rcx
  int v10; // eax
  bool v11; // zf
  bool v12; // zf
  int v13; // r12d
  int v14; // r13d
  int v15; // eax
  int v16; // [rsp+20h] [rbp-E0h]
  int v17; // [rsp+20h] [rbp-E0h]
  void *v18[2]; // [rsp+80h] [rbp-80h] BYREF
  __m128i v19; // [rsp+90h] [rbp-70h] BYREF
  __int64 v20; // [rsp+A0h] [rbp-60h]
  void *v21[2]; // [rsp+A8h] [rbp-58h] BYREF
  _WORD v22[8]; // [rsp+B8h] [rbp-48h] BYREF
  int v23; // [rsp+C8h] [rbp-38h]
  void *v24[2]; // [rsp+D0h] [rbp-30h] BYREF
  _WORD v25[8]; // [rsp+E0h] [rbp-20h] BYREF
  __m128i *v26; // [rsp+F0h] [rbp-10h] BYREF
  __int8 *v27; // [rsp+F8h] [rbp-8h]
  __m128i v28; // [rsp+100h] [rbp+0h] BYREF
  char v29; // [rsp+110h] [rbp+10h]
  __int64 v30; // [rsp+118h] [rbp+18h]
  void *v31; // [rsp+120h] [rbp+20h]
  HKEY **v32; // [rsp+128h] [rbp+28h]
  int v33[4]; // [rsp+130h] [rbp+30h] BYREF
  _WORD *v34; // [rsp+140h] [rbp+40h]
  _WORD *v35; // [rsp+148h] [rbp+48h]
  _WORD v36[8]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v37; // [rsp+160h] [rbp+60h]
  __m128i v38; // [rsp+168h] [rbp+68h]
  __m128i v39; // [rsp+178h] [rbp+78h]
  __int64 v40; // [rsp+188h] [rbp+88h]
  __int64 v41; // [rsp+190h] [rbp+90h]
  _WORD *v42; // [rsp+1A0h] [rbp+A0h]
  _WORD *v43; // [rsp+1A8h] [rbp+A8h]
  _WORD v44[8]; // [rsp+1B0h] [rbp+B0h] BYREF
  _WORD *v45; // [rsp+1C0h] [rbp+C0h]
  _WORD *v46; // [rsp+1C8h] [rbp+C8h]
  _WORD v47[8]; // [rsp+1D0h] [rbp+D0h] BYREF
  __int128 v48; // [rsp+1E0h] [rbp+E0h]
  int v49; // [rsp+1F0h] [rbp+F0h]
  __int128 v50; // [rsp+1F8h] [rbp+F8h]
  __int128 v51; // [rsp+208h] [rbp+108h]
  __int64 v52; // [rsp+218h] [rbp+118h]
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  v32 = this;
  v21[0] = v22;
  v31 = a3;
  v21[1] = v22;
  v22[0] = 0;
  v4 = Csl::MarshalToJson<Container::Manager::Core::Details::LayerMetadata>(
         (const Container::Manager::Core::Details::Layer *)((char *)a2 + 120),
         (const Container::Manager::Core::Details::LayerMetadata *)v21,
         (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)a3);
  v6 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x116B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)v4,
      v16);
    v7 = v21[0];
    if ( v21[0] == v22 )
      return v6;
LABEL_3:
    operator delete(v7, (const std::nothrow_t *)&std::nothrow);
    return v6;
  }
  v9 = *((_QWORD *)a2 + 46);
  v20 = 0;
  *(_OWORD *)v18 = 0;
  v19 = 0;
  if ( v9 != 0 )
  {
    v25[0] = 0;
    v24[0] = v25;
    v24[1] = v25;
    v10 = Csl::MarshalToJson<Container::Manager::Core::Details::DebugConfiguration>(
            (Csl *)(v9 + 16),
            (const Container::Manager::Core::Details::DebugConfiguration *)v24,
            v5);
    v6 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1173,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
        (const char *)(unsigned int)v10,
        v16);
      if ( v24[0] != v25 )
        operator delete(v24[0], (const std::nothrow_t *)&std::nothrow);
      v11 = (_BYTE)v20 == 0;
      goto LABEL_10;
    }
    utl::optional<Csl::Path>::operator=<Csl::Path,0>((utl::optional<Csl::Path> *)v18, (Csl::Path *)v24);
    if ( v24[0] != v25 )
      operator delete(v24[0], (const std::nothrow_t *)&std::nothrow);
  }
  v36[0] = 0;
  v34 = v36;
  v35 = v36;
  v42 = v44;
  v43 = v44;
  v45 = v47;
  v46 = v47;
  *(GUID *)v33 = Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  v38 = (__m128i)Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  v39 = (__m128i)Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  v49 = 0;
  v52 = 0;
  v48 = 0;
  v37 = 0;
  v50 = 0;
  v40 = 0;
  v41 = 0;
  v44[0] = 0;
  v47[0] = 0;
  LOBYTE(v48) = 0;
  v51 = 0;
  LOBYTE(v50) = 0;
  LOBYTE(v26) = 0;
  v29 = 0;
  if ( (_BYTE)v20 != 0 )
  {
    if ( v18[0] == &v19 )
    {
      v26 = &v28;
      v28 = v19;
      v27 = &v28.m128i_i8[2 * (((char *)v18[1] - (char *)v18 - 16) >> 1)];
    }
    else
    {
      v26 = (__m128i *)v18[0];
      v27 = (__int8 *)v18[1];
      v28.m128i_i64[0] = v19.m128i_i64[0];
    }
    v19.m128i_i16[0] = 0;
    v18[0] = &v19;
    v18[1] = &v19;
    v29 = 1;
  }
  v13 = *((_DWORD *)a2 + 29);
  v14 = *((_DWORD *)a2 + 28);
  v23 = *((_DWORD *)a2 + 70);
  v30 = *((_QWORD *)a2 + 9);
  AcquireSRWLockShared((PSRWLOCK)a2 + 33);
  if ( a2 != (const Container::Manager::Core::Details::Layer *)-264LL )
    ReleaseSRWLockShared((PSRWLOCK)a2 + 33);
  if ( (unsigned __int8)Container::Manager::Core::Details::LayerDescriptor::Initialize(
                          (int)v33,
                          (int)a2,
                          (int)a2 + 16,
                          *((_DWORD *)a2 + 12),
                          *((_DWORD *)a2 + 13),
                          (__int64)a2 + 56,
                          (__int64)a2 + 284,
                          v30,
                          v23,
                          v14,
                          v13,
                          (__int64)a2 + 80,
                          (__int64)v21,
                          (__int64)a2 + 344,
                          (utl::optional<Csl::Path> *)&v26) == 0 )
  {
    v6 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1188,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)0x8007000ELL,
      v17);
    Container::Manager::Core::Details::LayerDescriptor::~LayerDescriptor((Container::Manager::Core::Details::LayerDescriptor *)v33);
    if ( (_BYTE)v20 != 0 && v18[0] != &v19 )
      operator delete(v18[0], (const std::nothrow_t *)&std::nothrow);
    v7 = v21[0];
    v12 = v21[0] == v22;
LABEL_14:
    if ( v12 )
      return v6;
    goto LABEL_3;
  }
  v15 = Container::Manager::Core::Details::LayerStore::Add(
          *v32,
          (const Container::Manager::Core::Details::LayerDescriptor *)v33,
          v31);
  v6 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x118B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)v15,
      v17);
    Container::Manager::Core::Details::LayerDescriptor::~LayerDescriptor((Container::Manager::Core::Details::LayerDescriptor *)v33);
    v11 = (_BYTE)v20 == 0;
LABEL_10:
    if ( !v11 && v18[0] != &v19 )
      operator delete(v18[0], (const std::nothrow_t *)&std::nothrow);
    v7 = v21[0];
    v12 = v21[0] == v22;
    goto LABEL_14;
  }
  Container::Manager::Core::Details::LayerDescriptor::~LayerDescriptor((Container::Manager::Core::Details::LayerDescriptor *)v33);
  if ( (_BYTE)v20 != 0 && v18[0] != &v19 )
    operator delete(v18[0], (const std::nothrow_t *)&std::nothrow);
  if ( v21[0] != v22 )
    operator delete(v21[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1800c89c8: Container::Manager::Core::Details::LayerManager::Initialize(Csl::Path const &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::LayerManager::Initialize(
        Container::Manager::Core::Details::LayerManager *this,
        const Csl::Path *a2)
{
  int RootLayersPath; // ebx
  _SECURITY_ATTRIBUTES *v5; // r8
  __int64 v6; // rdx
  void *v7; // rcx
  __int64 v9; // rdx
  Csl *v10; // rcx
  int v11; // eax
  _DWORD *v12; // rax
  utl::_RefCountBase *v13; // rcx
  int v14; // eax
  int v15; // eax
  unsigned __int64 v16; // r9
  unsigned int v17; // esi
  utl *v18; // rcx
  unsigned __int64 v19; // r9
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>> *v20; // rbx
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>> *v21; // r14
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>> *v22; // rbx
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>> *v23; // rsi
  const unsigned __int16 **v24; // rcx
  int ResourcePath; // eax
  unsigned int v26; // r15d
  const Csl::Path *v27; // rdx
  int v28; // eax
  unsigned __int64 v29; // r9
  utl *v30; // rcx
  utl::_RefCountBase *v31; // rax
  utl::_RefCountBase *v32; // rdx
  utl::_RefCountBase *v33; // rcx
  int v34; // [rsp+20h] [rbp-79h]
  int v35; // [rsp+20h] [rbp-79h]
  void *v36[2]; // [rsp+30h] [rbp-69h] BYREF
  _WORD v37[8]; // [rsp+40h] [rbp-59h] BYREF
  utl::_RefCountBase *v38[2]; // [rsp+50h] [rbp-49h] BYREF
  HKEY v39[2]; // [rsp+60h] [rbp-39h] BYREF
  _WORD v40[8]; // [rsp+70h] [rbp-29h] BYREF
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>> *v41[2]; // [rsp+80h] [rbp-19h] BYREF
  __int64 v42; // [rsp+90h] [rbp-9h]
  PCWSTR FileName[2]; // [rsp+98h] [rbp-1h] BYREF
  _WORD v44[36]; // [rsp+A8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  HKEY v46; // [rsp+110h] [rbp+77h] BYREF
  HKEY hKey; // [rsp+118h] [rbp+7Fh] BYREF

  v36[0] = v37;
  v36[1] = v37;
  v37[0] = 0;
  RootLayersPath = Container::Manager::Core::Details::`anonymous namespace'::GetRootLayersPath(
                     (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v36,
                     a2);
  if ( RootLayersPath < 0 )
  {
    v6 = 4227;
    goto LABEL_3;
  }
  RootLayersPath = Csl::CreateDirectoryRecursive((LPCWSTR *)v36, nullptr, v5);
  if ( RootLayersPath < 0 )
  {
    v6 = 4229;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)RootLayersPath,
      v34);
    v7 = v36[0];
    if ( v36[0] == v37 )
      return (unsigned int)RootLayersPath;
LABEL_4:
    operator delete(v7, (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)RootLayersPath;
  }
  v39[0] = (HKEY)v40;
  v39[1] = (HKEY)v40;
  v40[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v39,
          *(const unsigned __int16 **)a2,
          (__int64)(*((_QWORD *)a2 + 1) - *(_QWORD *)a2) >> 1) )
  {
    v9 = 4233;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)0x8007000ELL,
      v34);
LABEL_75:
    if ( v39[0] != (HKEY)v40 )
      operator delete(v39[0], (const std::nothrow_t *)&std::nothrow);
    if ( v36[0] != v37 )
      operator delete(v36[0], (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  v41[0] = (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>> *)L"Layers";
  v41[1] = (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>> *)6;
  if ( !Csl::Path::Append(
          (Csl::Path *)v39,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v41) )
  {
    v9 = 4234;
    goto LABEL_10;
  }
  hKey = nullptr;
  LOBYTE(v46) = 0;
  v11 = Csl::CreateRegistryKey(
          v10,
          (const WCHAR *)v39[0],
          (const unsigned __int16 *)0x2001F,
          &hKey,
          (Csl::RegistryKey *)&v46);
  RootLayersPath = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1091,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)v11,
      v35);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    goto LABEL_16;
  }
  *(__m128i *)v38 = 0;
  v12 = operator new(0x20u, (const std::nothrow_t *)&std::nothrow);
  if ( v12 != nullptr )
  {
    v12[2] = 1;
    v12[3] = 1;
    *(_QWORD *)v12 = &utl::_RefCountVtable<utl::_RefCountStored<Container::Manager::Core::Details::StorageManager,utl::allocator<int>,0>,0>::`vftable';
    v13 = (utl::_RefCountBase *)(v12 + 4);
    *((_BYTE *)v12 + 16) = 0;
    *((_QWORD *)v12 + 3) = 0;
    v38[0] = (utl::_RefCountBase *)(v12 + 4);
    v38[1] = (utl::_RefCountBase *)v12;
  }
  else
  {
    v13 = v38[0];
  }
  if ( v13 == nullptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1095,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)0x8007000ELL,
      v35);
    if ( v38[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v38[1]);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    goto LABEL_75;
  }
  v46 = hKey;
  v14 = Container::Manager::Core::Details::LayerStore::Initialize(v13, &v46);
  RootLayersPath = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1097,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)v14,
      v35);
    if ( v38[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v38[1]);
LABEL_16:
    if ( v39[0] != (HKEY)v40 )
      operator delete(v39[0], (const std::nothrow_t *)&std::nothrow);
    v7 = v36[0];
    if ( v36[0] == v37 )
      return (unsigned int)RootLayersPath;
    goto LABEL_4;
  }
  *(__m128i *)v41 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v42 = -1;
  v15 = Container::Manager::Core::Details::LayerManager::Enumerate(
          (const struct utl::shared_ptr<Container::Manager::Core::Details::LayerStore> *)v38,
          (utl::vector<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>, class utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>>> *)v41);
  v17 = v15;
  if ( v15 >= 0 )
  {
    v21 = v41[0];
    v22 = v41[0];
    v23 = v41[1];
    while ( v22 != v23 )
    {
      v24 = *(const unsigned __int16 ***)v22;
      if ( *(_DWORD *)(*(_QWORD *)v22 + 112LL) != 4 )
      {
        FileName[0] = v44;
        FileName[1] = v44;
        v44[0] = 0;
        ResourcePath = Container::Manager::Core::Details::Layer::GetResourcePath(
                         v24,
                         (enum Container::Manager::Core::Details::LayerResource)1,
                         (Csl::Path *)FileName);
        v26 = ResourcePath;
        if ( ResourcePath < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x10A8,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
            (const char *)(unsigned int)ResourcePath,
            v35);
          v30 = (utl *)FileName[0];
          if ( FileName[0] != v44 )
            operator delete((void *)FileName[0], (const std::nothrow_t *)&std::nothrow);
          if ( v21 != (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>> *)-1LL )
          {
            utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::Details::Layer,wistd::default_delete<Container::Manager::Core::Details::Layer>>>>(
              v30,
              v21,
              (struct wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>> *)((v23 - v21) >> 3),
              v29);
            operator delete(v21, (const std::nothrow_t *)&std::nothrow);
          }
          if ( v38[1] != nullptr )
            utl::_RefCountBase::_DecStrong(v38[1]);
          if ( v39[0] != (HKEY)v40 )
            operator delete(v39[0], (const std::nothrow_t *)&std::nothrow);
          if ( v36[0] != v37 )
            operator delete(v36[0], (const std::nothrow_t *)&std::nothrow);
          return v26;
        }
        if ( (*(_BYTE *)(*(_QWORD *)v22 + 280LL) & 1) == 0 && RtlDoesFileExists_U(FileName[0]) != 0 )
        {
          v28 = Csl::DeletePath(FileName, v27);
          if ( v28 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x10B0,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
              (const char *)(unsigned int)v28,
              v35);
        }
        if ( FileName[0] != v44 )
          operator delete((void *)FileName[0], (const std::nothrow_t *)&std::nothrow);
      }
      v22 = (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>> *)((char *)v22 + 8);
    }
    v31 = v38[0];
    v32 = v38[1];
    *(__m128i *)v38 = 0;
    *(_QWORD *)this = v31;
    v33 = *((utl::_RefCountBase **)this + 1);
    *((_QWORD *)this + 1) = v32;
    if ( v33 != nullptr )
      utl::_RefCountBase::_DecStrong(v33);
    if ( v21 != (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>> *)-1LL )
    {
      utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::Details::Layer,wistd::default_delete<Container::Manager::Core::Details::Layer>>>>(
        v33,
        v21,
        (struct wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>> *)((v23 - v21) >> 3),
        v16);
      operator delete(v21, (const std::nothrow_t *)&std::nothrow);
    }
    if ( v38[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v38[1]);
    if ( v39[0] != (HKEY)v40 )
      operator delete(v39[0], (const std::nothrow_t *)&std::nothrow);
    if ( v36[0] != v37 )
      operator delete(v36[0], (const std::nothrow_t *)&std::nothrow);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x109B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)v15,
      v35);
    v20 = v41[0];
    if ( v41[0] != (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>> *)-1LL )
    {
      utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::Details::Layer,wistd::default_delete<Container::Manager::Core::Details::Layer>>>>(
        v18,
        v41[0],
        (struct wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>> *)((v41[1] - v41[0]) >> 3),
        v19);
      operator delete(v20, (const std::nothrow_t *)&std::nothrow);
    }
    if ( v38[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v38[1]);
    if ( v39[0] != (HKEY)v40 )
      operator delete(v39[0], (const std::nothrow_t *)&std::nothrow);
    if ( v36[0] != v37 )
      operator delete(v36[0], (const std::nothrow_t *)&std::nothrow);
    return v17;
  }
}

