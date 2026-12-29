// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_Layer.c
// Functions: 22

// ==================== 0x18003ebe0: Container::Manager::Core::Details::Layer::~Layer(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::Layer::~Layer(Container::Manager::Core::Details::Layer *this)
{
  Container::Manager::Core::Details::SpecializationLayer *v2; // rcx
  utl::_RefCountBase *v3; // rcx
  utl::_RefCountBase *v4; // rcx
  utl::_RefCountBase *v5; // rcx
  utl::_RefCountBase *v6; // rcx
  char *v7; // rcx
  char *v8; // rcx

  v2 = (Container::Manager::Core::Details::Layer *)((char *)this + 384);
  if ( *((_BYTE *)v2 + 392) != 0 )
    Container::Manager::Core::Details::SpecializationLayer::~SpecializationLayer(v2);
  v3 = *((utl::_RefCountBase **)this + 47);
  if ( v3 != nullptr )
    utl::_RefCountBase::_DecStrong(v3);
  v4 = *((utl::_RefCountBase **)this + 41);
  if ( v4 != nullptr )
    utl::_RefCountBase::_DecStrong(v4);
  v5 = *((utl::_RefCountBase **)this + 39);
  if ( v5 != nullptr )
    utl::_RefCountBase::_DecStrong(v5);
  v6 = *((utl::_RefCountBase **)this + 32);
  if ( v6 != nullptr )
    utl::_RefCountBase::_DecStrong(v6);
  Container::Manager::Core::Details::LayerMetadata::~LayerMetadata((Container::Manager::Core::Details::Layer *)((char *)this + 120));
  v7 = *((char **)this + 10);
  if ( v7 != (char *)this + 96 )
    operator delete(v7, (const std::nothrow_t *)&std::nothrow);
  v8 = *((char **)this + 2);
  if ( v8 != (char *)this + 32 )
    operator delete(v8, (const std::nothrow_t *)&std::nothrow);
}

// ==================== 0x1800c1b04: Container::Manager::Core::Details::Layer::Layer(void) ====================
struct Container::Manager::Core::Details::Layer *__fastcall Container::Manager::Core::Details::Layer::Layer(
        Container::Manager::Core::Details::Layer *this)
{
  *((_QWORD *)this + 6) = 0;
  *(GUID *)this = Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  *((_QWORD *)this + 2) = (char *)this + 32;
  *((_QWORD *)this + 3) = (char *)this + 32;
  *((_WORD *)this + 16) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_DWORD *)this + 28) = 0;
  *(GUID *)((char *)this + 56) = Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  *((_QWORD *)this + 10) = (char *)this + 96;
  *((_QWORD *)this + 11) = (char *)this + 96;
  *((_WORD *)this + 48) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_BYTE *)this + 124) = 0;
  *((_QWORD *)this + 16) = 0;
  *((_WORD *)this + 68) = 0;
  *(_OWORD *)((char *)this + 140) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_OWORD *)this + 11) = 0;
  *((_BYTE *)this + 184) = 0;
  *((_QWORD *)this + 25) = -1;
  *((_QWORD *)this + 26) = -1;
  *((_QWORD *)this + 27) = -1;
  *((_DWORD *)this + 48) = 0;
  *((_QWORD *)this + 28) = 0;
  *(_OWORD *)((char *)this + 232) = 0;
  *((_BYTE *)this + 240) = 0;
  *((_QWORD *)this + 31) = 0;
  *((_QWORD *)this + 32) = 0;
  *((_QWORD *)this + 33) = 0;
  *((_DWORD *)this + 68) = 0;
  *((_DWORD *)this + 70) = 0;
  *(GUID *)((char *)this + 284) = Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  *((_QWORD *)this + 38) = 0;
  *((_QWORD *)this + 39) = 0;
  *((_QWORD *)this + 40) = 0;
  *((_QWORD *)this + 41) = 0;
  *((_QWORD *)this + 42) = 0;
  *(_OWORD *)((char *)this + 344) = 0;
  *((_DWORD *)this + 90) = 0;
  *((_BYTE *)this + 360) = 0;
  *((_QWORD *)this + 46) = 0;
  *((_QWORD *)this + 47) = 0;
  memset_0((char *)this + 385, 0, 0x18Fu);
  *((_BYTE *)this + 384) = 0;
  *((_BYTE *)this + 776) = 0;
  return this;
}

// ==================== 0x1800c30f0: Container::Manager::Core::Details::Layer::ClearFlagLocked(Container::Manager::Core::Details::LayerFlags,void *) ====================
__int64 __fastcall Container::Manager::Core::Details::Layer::ClearFlagLocked(
        _GUID *this,
        Container::Manager::Core::Details::LayerFlags a2,
        void *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = Container::Manager::Core::Details::Layer::SetFlagsLocked(
         this,
         (Container::Manager::Core::Details::LayerFlags)(*((_DWORD *)this + 70) & ~a2),
         a3);
  v4 = v3;
  if ( v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x481,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
    (const char *)(unsigned int)v3,
    v6);
  return v4;
}

// ==================== 0x1800c3138: Container::Manager::Core::Details::Layer::CommitForDeletion(void *) ====================
__int64 __fastcall Container::Manager::Core::Details::Layer::CommitForDeletion(_GUID *this, void *a2)
{
  char *v2; // rbx
  int v5; // eax
  unsigned int v6; // edi
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (char *)this + 264;
  AcquireSRWLockExclusive((PSRWLOCK)this + 33);
  *((_DWORD *)v2 + 2) = GetCurrentThreadId();
  v5 = Container::Manager::Core::Details::LayerStore::SetState(
         *((Container::Manager::Core::Details::LayerStore **)this + 31),
         this,
         (Container::Manager::Core::Details::LayerState)4,
         a2);
  v6 = v5;
  if ( v5 >= 0 )
  {
    *((_DWORD *)this + 28) = 4;
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x399,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)v5,
      v8);
  }
  *((_DWORD *)v2 + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v2);
  return v6;
}

// ==================== 0x1800c3660: Container::Manager::Core::Details::Layer::ConfigureLayeringModeSiloSettings(bool,Container::Manager::Core::Details::SiloSettings &) ====================
__int64 __fastcall Container::Manager::Core::Details::Layer::ConfigureLayeringModeSiloSettings(
        Container::Manager::Core::Details::Layer *this,
        char a2,
        Container::Manager::Core::Details::SiloSettings *a3)
{
  int v4; // ecx
  unsigned int v7; // ebx
  __int64 v8; // rsi
  bool v9; // zf
  _WC_NESTING_MODE v10; // r8d
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // r8
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r8
  unsigned __int64 v22; // r9
  Container::Manager::Core::Details::WcifsInstanceSettings *v23; // rbx
  Container::Manager::Core::Details::WcifsInstanceSettings *v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // r8
  unsigned __int64 v27; // r9
  int ResourcePath; // eax
  unsigned int v29; // r14d
  unsigned __int64 v30; // rsi
  unsigned __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // r8
  unsigned __int64 v34; // r9
  Container::Manager::Core::Details::WcifsInstanceSettings *v36[2]; // [rsp+20h] [rbp-B9h] BYREF
  __int64 v37; // [rsp+30h] [rbp-A9h]
  _QWORD v38[2]; // [rsp+40h] [rbp-99h] BYREF
  _WORD v39[8]; // [rsp+50h] [rbp-89h] BYREF
  int v40; // [rsp+60h] [rbp-79h]
  int v41; // [rsp+64h] [rbp-75h]
  __int64 v42; // [rsp+68h] [rbp-71h]
  __m128i v43; // [rsp+70h] [rbp-69h]
  _QWORD v44[2]; // [rsp+80h] [rbp-59h] BYREF
  _WORD v45[8]; // [rsp+90h] [rbp-49h] BYREF
  int v46; // [rsp+A0h] [rbp-39h]
  int v47; // [rsp+A4h] [rbp-35h]
  __int64 v48; // [rsp+A8h] [rbp-31h] BYREF
  __m128i v49; // [rsp+B0h] [rbp-29h]
  __m128i v50; // [rsp+C0h] [rbp-19h] BYREF
  void *v51[2]; // [rsp+D0h] [rbp-9h] BYREF
  _WORD v52[8]; // [rsp+E0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  v4 = *((_DWORD *)this + 48);
  if ( v4 == 0 )
    return 0;
  if ( v4 == 1 )
  {
    v8 = -1;
    v9 = *((_DWORD *)this + 13) == 5;
    *(__m128i *)v36 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
    v37 = -1;
    if ( v9 || (v10 = 0, *((_DWORD *)this + 13) == 0) )
      v10 = 1;
    v44[0] = v45;
    v45[0] = 0;
    v44[1] = v45;
    v46 = 2;
    v47 = 4;
    v48 = -1;
    v49 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
    if ( *((_BYTE *)this + 184) == 0 )
      __int2c();
    v11 = Container::Manager::Core::Details::Layer::ConfigureWcifsInstanceSettings(
            this,
            (Container::Manager::Core::Details::Layer *)((char *)this + 160),
            v10,
            (Container::Manager::Core::Details::WcifsInstanceSettings *)v44);
    v7 = v11;
    if ( v11 < 0 )
    {
      v12 = (unsigned int)v11;
      v13 = 1561;
LABEL_46:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
        (const char *)v12,
        (int)v36[0]);
      goto LABEL_47;
    }
    if ( *((_BYTE *)this + 240) == 0 )
      goto LABEL_38;
    if ( a2 != 0 )
    {
      v24 = v36[1];
    }
    else
    {
      v38[0] = v39;
      v38[1] = v39;
      v39[0] = 0;
      v40 = 2;
      v41 = 4;
      v42 = -1;
      v43 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
      if ( *((_BYTE *)this + 240) == 0 )
        __int2c();
      if ( *((_BYTE *)this + 184) == 0 )
        __int2c();
      v14 = Container::Manager::Core::Details::Layer::ConfigureWcifsInstanceSettings(
              *((Container::Manager::Core::Details::Layer **)this + 29),
              (Container::Manager::Core::Details::Layer *)((char *)this + 160),
              (_WC_NESTING_MODE)1,
              (Container::Manager::Core::Details::WcifsInstanceSettings *)v38);
      v7 = v14;
      if ( v14 < 0 )
      {
        v15 = (unsigned int)v14;
        v16 = 1583;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
          (const char *)v15,
          (int)v36[0]);
        Container::Manager::Core::Details::WcifsInstanceSettings::~WcifsInstanceSettings(
          (Container::Manager::Core::Details::WcifsInstanceSettings *)v38,
          v17,
          v18,
          v19);
LABEL_47:
        Container::Manager::Core::Details::WcifsInstanceSettings::~WcifsInstanceSettings(
          (Container::Manager::Core::Details::WcifsInstanceSettings *)v44,
          v20,
          v21,
          v22);
        utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>::~vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>((utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings, class utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>> *)v36);
        return v7;
      }
      if ( !utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>::_SetCapacity(
              (utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings, class utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>> *)v36,
              8u) )
      {
        v7 = 0x8007000E;
        v16 = 1585;
        v15 = 2147942414LL;
        goto LABEL_19;
      }
      v23 = v36[1];
      Container::Manager::Core::Details::WcifsInstanceSettings::WcifsInstanceSettings(
        v36[1],
        (Container::Manager::Core::Details::WcifsInstanceSettings *)v38);
      v24 = (Container::Manager::Core::Details::WcifsInstanceSettings *)((char *)v23 + 64);
      v36[1] = v24;
      Container::Manager::Core::Details::WcifsInstanceSettings::~WcifsInstanceSettings(
        (Container::Manager::Core::Details::WcifsInstanceSettings *)v38,
        v25,
        v26,
        v27);
      v8 = v37;
    }
    v52[0] = 0;
    v51[0] = v52;
    v51[1] = v52;
    v50 = (__m128i)Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
    if ( *((_BYTE *)this + 240) == 0 )
      __int2c();
    ResourcePath = Container::Manager::Core::Details::Layer::GetResourcePath(
                     *((Container::Manager::Core::Details::Layer **)this + 29),
                     (enum Container::Manager::Core::Details::LayerResource)0,
                     (Csl::Path *)v51);
    v29 = ResourcePath;
    if ( ResourcePath < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x641,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
        (const char *)(unsigned int)ResourcePath,
        (int)v36[0]);
      if ( v51[0] != v52 )
        operator delete(v51[0], (const std::nothrow_t *)&std::nothrow);
      v7 = v29;
      goto LABEL_47;
    }
    if ( *((_BYTE *)this + 240) == 0 )
      __int2c();
    v50 = *(__m128i *)*((_QWORD *)this + 29);
    if ( !utl::vector<Container::Manager::Storage::FileSystemLayer,utl::allocator<Container::Manager::Storage::FileSystemLayer>>::emplace_back<Container::Manager::Storage::FileSystemLayer,0>(
            (utl::vector<struct Container::Manager::Storage::FileSystemLayer, class utl::allocator<struct Container::Manager::Storage::FileSystemLayer>> *)&v48,
            (struct Container::Manager::Storage::FileSystemLayer *)&v50) )
    {
      v7 = 0x8007000E;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x647,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
        (const char *)0x8007000ELL,
        (int)v36[0]);
      if ( v51[0] != v52 )
        operator delete(v51[0], (const std::nothrow_t *)&std::nothrow);
      goto LABEL_47;
    }
    if ( v51[0] != v52 )
      operator delete(v51[0], (const std::nothrow_t *)&std::nothrow);
    if ( v24 == (Container::Manager::Core::Details::WcifsInstanceSettings *)v8 )
    {
LABEL_38:
      v30 = (signed __int64)(v8 - (unsigned __int64)v36[0]) >> 6;
      v31 = 7 * (v30 >> 2) + 8;
      if ( v31 > 0x1FFFFFFFFFFFFFFLL )
        v31 = 0x1FFFFFFFFFFFFFFLL;
      if ( v30 >= v31
        || !utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>::_SetCapacity(
              (utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings, class utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>> *)v36,
              v31) )
      {
        v7 = 0x8007000E;
        v13 = 1610;
        v12 = 2147942414LL;
        goto LABEL_46;
      }
      v24 = v36[1];
    }
    Container::Manager::Core::Details::WcifsInstanceSettings::WcifsInstanceSettings(
      v24,
      (Container::Manager::Core::Details::WcifsInstanceSettings *)v44);
    v36[1] = (Container::Manager::Core::Details::WcifsInstanceSettings *)((char *)v24 + 64);
    utl::_OptionalData2<utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>>::_AssignVal<utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>>(
      (Container::Manager::Core::Details::SiloSettings *)((char *)a3 + 8),
      (struct utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings, class utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>> *)v36);
    Container::Manager::Core::Details::WcifsInstanceSettings::~WcifsInstanceSettings(
      (Container::Manager::Core::Details::WcifsInstanceSettings *)v44,
      v32,
      v33,
      v34);
    utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>::~vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>((utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings, class utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>> *)v36);
    return 0;
  }
  v7 = 0x80004005;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x65B,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
    (const char *)0x80004005LL,
    (int)v36[0]);
  return v7;
}

// ==================== 0x1800c3a3c: Container::Manager::Core::Details::Layer::ConfigureWcifsInstanceSettings(Container::Manager::Core::Details::WcifsConfiguration const &,_WC_NESTING_MODE,Container::Manager::Core::Details::WcifsInstanceSettings &) ====================
__int64 __fastcall Container::Manager::Core::Details::Layer::ConfigureWcifsInstanceSettings(
        Container::Manager::Core::Details::Layer *this,
        const struct Container::Manager::Core::Details::WcifsConfiguration *a2,
        _WC_NESTING_MODE a3,
        Container::Manager::Core::Details::WcifsInstanceSettings *a4)
{
  int ResourcePath; // eax
  unsigned int v8; // ebx
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r8
  unsigned __int64 v14; // r9
  void *v15; // rcx
  __m128i *v16; // r15
  __m128i *v17; // rbx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  int v21; // eax
  unsigned int v22; // esi
  char *v23; // rcx
  _BYTE *v24; // r8
  char *v25; // rdx
  __int64 v26; // r9
  __m128i v27; // xmm0
  const char *v28; // r9
  __int64 v29; // rdx
  __int64 v30; // r8
  unsigned __int64 v31; // r9
  __int64 v32; // rdx
  __int64 v33; // r8
  unsigned __int64 v34; // r9
  __int64 v35; // rdx
  __int64 v36; // r8
  unsigned __int64 v37; // r9
  void *v38[2]; // [rsp+20h] [rbp-A9h] BYREF
  _WORD v39[8]; // [rsp+30h] [rbp-99h] BYREF
  void *v40; // [rsp+40h] [rbp-89h] BYREF
  char *v41; // [rsp+48h] [rbp-81h]
  _WORD v42[8]; // [rsp+50h] [rbp-79h] BYREF
  _QWORD v43[2]; // [rsp+60h] [rbp-69h] BYREF
  _WORD v44[8]; // [rsp+70h] [rbp-59h] BYREF
  _WC_NESTING_MODE v45; // [rsp+80h] [rbp-49h]
  int v46; // [rsp+84h] [rbp-45h]
  __int64 v47; // [rsp+88h] [rbp-41h] BYREF
  __m128i v48; // [rsp+90h] [rbp-39h]
  _QWORD v49[2]; // [rsp+A0h] [rbp-29h] BYREF
  __m128i v50; // [rsp+B0h] [rbp-19h] BYREF
  void *v51[2]; // [rsp+C0h] [rbp-9h] BYREF
  _WORD v52[8]; // [rsp+D0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  v38[0] = v39;
  v38[1] = v39;
  v39[0] = 0;
  ResourcePath = Container::Manager::Core::Details::Layer::GetResourcePath(
                   this,
                   (enum Container::Manager::Core::Details::LayerResource)0,
                   (Csl::Path *)v38);
  v8 = ResourcePath;
  if ( ResourcePath >= 0 )
  {
    v47 = -1;
    v43[0] = v44;
    v44[0] = 0;
    v43[1] = v44;
    v48 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
    v45 = a3;
    v46 = 0;
    if ( Csl::Path::AsVolumePath(
           (Csl::Path *)v38,
           (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v43) )
    {
      v16 = *((__m128i **)a2 + 1);
      v17 = *(__m128i **)a2;
      v18 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)v16->m128i_i64 - *(_QWORD *)a2) >> 4);
      v19 = 0xAAAAAAAAAAAAAAABuLL * ((v48.m128i_i64[1] - v47) >> 4);
      if ( v18 <= v19 )
        goto LABEL_17;
      v20 = 7 * (v19 >> 2) + 8;
      if ( v20 < v18 )
        v20 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)a2 + 1) - *(_QWORD *)a2) >> 4);
      if ( v20 > 0x2AAAAAAAAAAAAAALL )
        v20 = 0x2AAAAAAAAAAAAAALL;
      if ( v18 <= v20
        && utl::vector<Container::Manager::Storage::FileSystemLayer,utl::allocator<Container::Manager::Storage::FileSystemLayer>>::_SetCapacity(
             (utl::vector<struct Container::Manager::Storage::FileSystemLayer, class utl::allocator<struct Container::Manager::Storage::FileSystemLayer>> *)&v47,
             v20) )
      {
        v17 = *(__m128i **)a2;
        v16 = *((__m128i **)a2 + 1);
        while ( 1 )
        {
LABEL_17:
          if ( v17 == v16 )
          {
            utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
              a4,
              (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v43);
            *((_DWORD *)a4 + 8) = v45;
            *((_DWORD *)a4 + 9) = v46;
            utl::vector<Container::Manager::Core::Details::WcifsLayerDescriptor,utl::allocator<Container::Manager::Core::Details::WcifsLayerDescriptor>>::operator=(
              (Container::Manager::Core::Details::WcifsInstanceSettings *)((char *)a4 + 40),
              (struct utl::vector<struct Container::Manager::Core::Details::WcifsLayerDescriptor, class utl::allocator<struct Container::Manager::Core::Details::WcifsLayerDescriptor>> *)&v47);
            Container::Manager::Core::Details::WcifsInstanceSettings::~WcifsInstanceSettings(
              (Container::Manager::Core::Details::WcifsInstanceSettings *)v43,
              v35,
              v36,
              v37);
            if ( v38[0] != v39 )
              operator delete(v38[0], (const std::nothrow_t *)&std::nothrow);
            return 0;
          }
          v42[0] = 0;
          v40 = v42;
          v41 = (char *)v42;
          v21 = Csl::ExpandEnvironmentString(
                  (Csl *)&v17[1],
                  (const utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v40,
                  v10);
          v22 = v21;
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x697,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
              (const char *)(unsigned int)v21,
              (int)v38[0]);
            if ( v40 != v42 )
              operator delete(v40, (const std::nothrow_t *)&std::nothrow);
            Container::Manager::Core::Details::WcifsInstanceSettings::~WcifsInstanceSettings(
              (Container::Manager::Core::Details::WcifsInstanceSettings *)v43,
              v32,
              v33,
              v34);
            if ( v38[0] != v39 )
              operator delete(v38[0], (const std::nothrow_t *)&std::nothrow);
            return v22;
          }
          v23 = v41;
          v24 = v40;
          if ( (v41 - (_BYTE *)v40) >> 1 != 0 )
          {
            v25 = v41 - 2;
            v26 = 1;
            while ( *(_WORD *)&v25[(char *)L"\\" - (v41 - 2)] == *(_WORD *)v25 )
            {
              v25 += 2;
              if ( --v26 == 0 )
                goto LABEL_27;
            }
          }
          if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
                  (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v40,
                  L"\\",
                  1u) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x69B,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
              (const char *)0x8007000ELL,
              (int)v38[0]);
            goto LABEL_37;
          }
          v23 = v41;
          v24 = v40;
LABEL_27:
          v27 = *v17;
          v52[0] = 0;
          v51[0] = v52;
          v49[1] = (v23 - v24) >> 1;
          v51[1] = v52;
          v50 = v27;
          v49[0] = v24;
          if ( !Csl::Path::Assign(
                  (Csl::Path *)v51,
                  (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v49) )
            break;
          if ( !utl::vector<Container::Manager::Storage::FileSystemLayer,utl::allocator<Container::Manager::Storage::FileSystemLayer>>::emplace_back<Container::Manager::Storage::FileSystemLayer,0>(
                  (utl::vector<struct Container::Manager::Storage::FileSystemLayer, class utl::allocator<struct Container::Manager::Storage::FileSystemLayer>> *)&v47,
                  (struct Container::Manager::Storage::FileSystemLayer *)&v50) )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x6A2,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
              v28);
          if ( v51[0] != v52 )
            operator delete(v51[0], (const std::nothrow_t *)&std::nothrow);
          if ( v40 != v42 )
            operator delete(v40, (const std::nothrow_t *)&std::nothrow);
          v17 += 3;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6A0,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
          (const char *)0x8007000ELL,
          (int)v38[0]);
        if ( v51[0] != v52 )
          operator delete(v51[0], (const std::nothrow_t *)&std::nothrow);
LABEL_37:
        if ( v40 != v42 )
          operator delete(v40, (const std::nothrow_t *)&std::nothrow);
        Container::Manager::Core::Details::WcifsInstanceSettings::~WcifsInstanceSettings(
          (Container::Manager::Core::Details::WcifsInstanceSettings *)v43,
          v29,
          v30,
          v31);
        v15 = v38[0];
        if ( v38[0] == v39 )
          return 2147942414LL;
        goto LABEL_40;
      }
      v11 = 1681;
    }
    else
    {
      v11 = 1678;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)0x8007000ELL,
      (int)v38[0]);
    Container::Manager::Core::Details::WcifsInstanceSettings::~WcifsInstanceSettings(
      (Container::Manager::Core::Details::WcifsInstanceSettings *)v43,
      v12,
      v13,
      v14);
    v15 = v38[0];
    if ( v38[0] == v39 )
      return 2147942414LL;
LABEL_40:
    operator delete(v15, (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x682,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
    (const char *)(unsigned int)ResourcePath,
    (int)v38[0]);
  if ( v38[0] != v39 )
    operator delete(v38[0], (const std::nothrow_t *)&std::nothrow);
  return v8;
}

// ==================== 0x1800c4204: Container::Manager::Core::Details::Layer::Delete(bool) ====================
__int64 __fastcall Container::Manager::Core::Details::Layer::Delete(_GUID *this, char a2)
{
  int ResourcePath; // eax
  int DeploymentPath; // ebx
  WCHAR *v6; // rcx
  WCHAR *v7; // rax
  int v9; // eax
  __int64 v10; // rdx
  PCWSTR v11[2]; // [rsp+20h] [rbp-40h] BYREF
  _WORD v12[8]; // [rsp+30h] [rbp-30h] BYREF
  PCWSTR FileName[2]; // [rsp+40h] [rbp-20h] BYREF
  _WORD v14[8]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  if ( *((_DWORD *)this + 48) == 1 )
  {
    v14[0] = 0;
    FileName[0] = v14;
    FileName[1] = v14;
    ResourcePath = Container::Manager::Core::Details::Layer::GetResourcePath(
                     (Container::Manager::Core::Details::Layer *)this,
                     (enum Container::Manager::Core::Details::LayerResource)0,
                     (Csl::Path *)FileName);
    DeploymentPath = ResourcePath;
    if ( ResourcePath < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2FF,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
        (const char *)(unsigned int)ResourcePath,
        (int)v11[0]);
      v6 = (WCHAR *)FileName[0];
      v7 = v14;
LABEL_4:
      if ( v6 != v7 )
        operator delete(v6, (const std::nothrow_t *)&std::nothrow);
      return (unsigned int)DeploymentPath;
    }
    if ( RtlDoesFileExists_U(FileName[0]) != 0 )
    {
      v9 = Container::Manager::Core::Details::Layer::UnmountFileSystemIfNeeded((Container::Manager::Core::Details::Layer *)this);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x306,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
          (const char *)(unsigned int)v9,
          (int)v11[0]);
    }
    if ( FileName[0] != v14 )
      operator delete((void *)FileName[0], (const std::nothrow_t *)&std::nothrow);
  }
  v12[0] = 0;
  v11[0] = v12;
  v11[1] = v12;
  DeploymentPath = Container::Manager::Core::Details::`anonymous namespace'::GetDeploymentPath(this, v11);
  if ( DeploymentPath < 0 )
  {
    v10 = 780;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)DeploymentPath,
      (int)v11[0]);
    v6 = (WCHAR *)v11[0];
    v7 = v12;
    goto LABEL_4;
  }
  if ( a2 != 0 )
  {
    DeploymentPath = Container::Manager::CmImageWorker::DeletePathIfExists((const Csl::Path *)v11);
    if ( DeploymentPath < 0 )
    {
      v10 = 786;
      goto LABEL_14;
    }
  }
  else if ( RtlDoesFileExists_U(v11[0]) != 0 )
  {
    DeploymentPath = WcDestroyLayer(v11[0], 1);
    if ( DeploymentPath < 0 )
    {
      v10 = 790;
      goto LABEL_14;
    }
  }
  DeploymentPath = Container::Manager::Core::Details::LayerStore::Remove(
                     *((Container::Manager::Core::Details::LayerStore **)this + 31),
                     this,
                     nullptr);
  if ( DeploymentPath < 0 )
  {
    v10 = 794;
    goto LABEL_14;
  }
  if ( v11[0] != v12 )
    operator delete((void *)v11[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1800c43e0: Container::Manager::Core::Details::Layer::DisableDevelopmentMode(void) ====================
__int64 __fastcall Container::Manager::Core::Details::Layer::DisableDevelopmentMode(
        Container::Manager::Core::Details::Layer *this)
{
  int ResourcePath; // eax
  unsigned int v3; // ebx
  RTL_SRWLOCK *v5; // rdi
  int v6; // eax
  RTL_SRWLOCK *v7; // rcx
  unsigned int v8; // esi
  int v9; // eax
  unsigned int v10; // r14d
  int v11; // eax
  const Csl::Path *v12; // rdx
  int v13; // eax
  void *v14[2]; // [rsp+20h] [rbp-20h] BYREF
  _WORD v15[8]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  v14[0] = v15;
  v15[0] = 0;
  v14[1] = v15;
  ResourcePath = Container::Manager::Core::Details::Layer::GetResourcePath(
                   this,
                   (enum Container::Manager::Core::Details::LayerResource)1,
                   (Csl::Path *)v14);
  v3 = ResourcePath;
  if ( ResourcePath >= 0 )
  {
    v5 = (RTL_SRWLOCK *)((char *)this + 336);
    AcquireSRWLockExclusive((PSRWLOCK)this + 42);
    AcquireSRWLockExclusive((PSRWLOCK)this + 33);
    *((_DWORD *)this + 68) = GetCurrentThreadId();
    if ( (*((_BYTE *)this + 280) & 1) != 0 )
    {
      v9 = Container::Manager::Core::Details::Layer::ClearFlagLocked(
             (_GUID *)this,
             (Container::Manager::Core::Details::LayerFlags)1,
             nullptr);
      v10 = v9;
      if ( v9 >= 0 )
      {
        *((_DWORD *)this + 68) = 0;
        ReleaseSRWLockExclusive((PSRWLOCK)this + 33);
        v11 = Container::Manager::Core::Details::BindingStore::DeleteEntry(
                *((PSRWLOCK *)this + 40),
                &DEBUG_BINDINGS_ENTRY_ID);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x452,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
            (const char *)(unsigned int)v11,
            (int)v14[0]);
        v13 = Csl::DeletePath((LPCWSTR *)v14, v12);
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x459,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
            (const char *)(unsigned int)v13,
            (int)v14[0]);
        if ( this != (Container::Manager::Core::Details::Layer *)-336LL )
          ReleaseSRWLockExclusive((PSRWLOCK)this + 42);
        if ( v14[0] != v15 )
          operator delete(v14[0], (const std::nothrow_t *)&std::nothrow);
        return 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x44B,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
          (const char *)(unsigned int)v9,
          (int)v14[0]);
        *((_DWORD *)this + 68) = 0;
        ReleaseSRWLockExclusive((PSRWLOCK)this + 33);
        if ( this != (Container::Manager::Core::Details::Layer *)-336LL )
          ReleaseSRWLockExclusive((PSRWLOCK)this + 42);
        if ( v14[0] != v15 )
          operator delete(v14[0], (const std::nothrow_t *)&std::nothrow);
        return v10;
      }
    }
    else
    {
      v6 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x447,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
             (const char *)0x139F,
             (unsigned int)v14[0]);
      v7 = (RTL_SRWLOCK *)((char *)this + 264);
      *((_DWORD *)this + 68) = 0;
      v8 = v6;
      ReleaseSRWLockExclusive(v7);
      if ( v5 != nullptr )
        ReleaseSRWLockExclusive(v5);
      if ( v14[0] != v15 )
        operator delete(v14[0], (const std::nothrow_t *)&std::nothrow);
      return v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x438,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)ResourcePath,
      (int)v14[0]);
    if ( v14[0] != v15 )
      operator delete(v14[0], (const std::nothrow_t *)&std::nothrow);
    return v3;
  }
}

// ==================== 0x1800c4638: Container::Manager::Core::Details::Layer::EnableDebugSettingsIfNeeded(Container::Manager::Core::Details::PolicyManager const &,Container::Manager::Core::Details::BindingStore &,Csl::Path const &) ====================
__int64 __fastcall Container::Manager::Core::Details::Layer::EnableDebugSettingsIfNeeded(
        Container::Manager::Core::Details::Layer *this,
        const Container::Manager::Core::Details::PolicyManager *a2,
        Container::Manager::Core::Details::BindingStore *a3,
        const Csl::Path *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int ResourcePath; // eax
  int v11; // edi
  Container::Manager::Core::Details::BindingStore *v12; // rcx
  __int64 v13; // rdx
  const utl::vector<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, class utl::allocator<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>> *v14; // r8
  int v15; // eax
  __int64 v16; // r8
  const unsigned __int16 *v17; // rdx
  __int64 v18; // rdx
  const utl::vector<Container::Manager::Core::Details::RegistryKey, class utl::allocator<Container::Manager::Core::Details::RegistryKey>> *v19; // r8
  __int64 v20; // rdx
  Container::Manager::Core::Details::BindingStore *v22; // [rsp+20h] [rbp-E0h] BYREF
  int *v23; // [rsp+28h] [rbp-D8h]
  _WORD v24[8]; // [rsp+30h] [rbp-D0h] BYREF
  void *v25[2]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v26[8]; // [rsp+50h] [rbp-B0h] BYREF
  void *v27[2]; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v28[8]; // [rsp+70h] [rbp-90h] BYREF
  void *v29[2]; // [rsp+80h] [rbp-80h] BYREF
  _WORD v30[8]; // [rsp+90h] [rbp-70h] BYREF
  void *v31[2]; // [rsp+A0h] [rbp-60h] BYREF
  _WORD v32[8]; // [rsp+B0h] [rbp-50h] BYREF
  const wchar_t *v33; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v34; // [rsp+C8h] [rbp-38h]
  __m128i v35; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v36; // [rsp+E0h] [rbp-20h]
  int v37; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v38; // [rsp+F4h] [rbp-Ch]
  __int128 v39; // [rsp+100h] [rbp+0h]
  __int128 v40; // [rsp+110h] [rbp+10h]
  __int64 v41; // [rsp+120h] [rbp+20h]
  __int16 v42; // [rsp+128h] [rbp+28h]
  _QWORD v43[6]; // [rsp+130h] [rbp+30h] BYREF
  __m128i v44; // [rsp+160h] [rbp+60h] BYREF
  __int64 v45; // [rsp+170h] [rbp+70h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v45 = -1;
  v37 = 0;
  v39 = 0;
  LOBYTE(v39) = 0;
  v38 = 0;
  v40 = 0;
  v41 = 0;
  v42 = 0;
  memset(v43, 255, sizeof(v43));
  v44 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v7 = Container::Manager::Core::Details::DeploymentSettings::Initialize(
         (Container::Manager::Core::Details::DeploymentSettings *)&v37,
         a2);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 664;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)v7,
      (int)v22);
    goto LABEL_67;
  }
  if ( v37 == 0 && v44.m128i_i64[0] == v44.m128i_i64[1] )
    goto LABEL_66;
  v7 = Container::Manager::Core::Details::Layer::EnableDevelopmentMode(this, a3);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 681;
    goto LABEL_7;
  }
  v24[0] = 0;
  v22 = (Container::Manager::Core::Details::BindingStore *)v24;
  v23 = (int *)v24;
  ResourcePath = Container::Manager::Core::Details::Layer::GetResourcePath(
                   this,
                   (enum Container::Manager::Core::Details::LayerResource)1,
                   (Csl::Path *)&v22);
  v11 = ResourcePath;
  if ( ResourcePath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2AD,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)ResourcePath,
      (int)v22);
    v12 = v22;
    if ( v22 == (Container::Manager::Core::Details::BindingStore *)v24 )
    {
LABEL_11:
      v8 = v11;
      goto LABEL_67;
    }
LABEL_10:
    operator delete(v12, (const std::nothrow_t *)&std::nothrow);
    goto LABEL_11;
  }
  v25[0] = v26;
  v25[1] = v26;
  v26[0] = 0;
  if ( utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
         (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v25,
         (const unsigned __int16 *)v22,
         ((char *)v23 - (char *)v22) >> 1) )
  {
    v34 = 5;
    v33 = L"Files";
    if ( !Csl::Path::Append(
            (Csl::Path *)v25,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v33) )
    {
      v13 = 689;
      goto LABEL_16;
    }
    v15 = Container::Manager::Core::Details::EnableOrDisableDebugLayerBcdSettings(
            (Container::Manager::Core::Details *)v25,
            (const Csl::Path *)v43,
            v14);
    v11 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B5,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
        (const char *)(unsigned int)v15,
        (int)v22);
      goto LABEL_24;
    }
    if ( (v44.m128i_i64[1] - v44.m128i_i64[0]) >> 6 != 0 )
    {
      v16 = *((_QWORD *)a4 + 1) - *(_QWORD *)a4;
      v17 = *(const unsigned __int16 **)a4;
      v27[0] = v28;
      v27[1] = v28;
      v28[0] = 0;
      if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
              (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v27,
              v17,
              v16 >> 1) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2BB,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
          (const char *)0x8007000ELL,
          (int)v22);
LABEL_44:
        if ( v27[0] != v28 )
          operator delete(v27[0], (const std::nothrow_t *)&std::nothrow);
        goto LABEL_17;
      }
      v30[0] = 0;
      v29[0] = v30;
      v34 = 30;
      v29[1] = v30;
      v33 = L"Windows\\System32\\Config\\SYSTEM";
      if ( !Csl::Path::Assign(
              (Csl::Path *)v29,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v33) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2BF,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
          (const char *)0x8007000ELL,
          (int)v22);
LABEL_42:
        if ( v29[0] != v30 )
          operator delete(v29[0], (const std::nothrow_t *)&std::nothrow);
        goto LABEL_44;
      }
      v32[0] = 0;
      v31[0] = v32;
      v34 = 32;
      v31[1] = v32;
      v33 = L"Windows\\System32\\Config\\SOFTWARE";
      if ( !Csl::Path::Assign(
              (Csl::Path *)v31,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v33) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2C3,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
          (const char *)0x8007000ELL,
          (int)v22);
        goto LABEL_40;
      }
      v36 = -1;
      v35 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
      if ( !utl::vector<Csl::Path,utl::allocator<Csl::Path>>::emplace_back<Csl::Path,0>(
              (utl::vector<Csl::Path, class utl::allocator<Csl::Path>> *)&v35,
              (Csl::Path *)v29) )
      {
        v18 = 710;
LABEL_39:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
          (const char *)0x8007000ELL,
          (int)v22);
        utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v35);
LABEL_40:
        if ( v31[0] != v32 )
          operator delete(v31[0], (const std::nothrow_t *)&std::nothrow);
        goto LABEL_42;
      }
      if ( !utl::vector<Csl::Path,utl::allocator<Csl::Path>>::emplace_back<Csl::Path,0>(
              (utl::vector<Csl::Path, class utl::allocator<Csl::Path>> *)&v35,
              (Csl::Path *)v31) )
      {
        v18 = 711;
        goto LABEL_39;
      }
      v11 = Container::Manager::Core::Details::AddBindMappingsToDebugLayer(
              (Container::Manager::Core::Details *)v27,
              (const Csl::Path *)&v22,
              (const Csl::Path *)&v35,
              a3,
              v22);
      if ( v11 < 0 )
      {
        v20 = 716;
LABEL_48:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v20,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
          (const char *)(unsigned int)v11,
          (int)v22);
        utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v35);
        if ( v31[0] != v32 )
          operator delete(v31[0], (const std::nothrow_t *)&std::nothrow);
        if ( v29[0] != v30 )
          operator delete(v29[0], (const std::nothrow_t *)&std::nothrow);
        if ( v27[0] != v28 )
          operator delete(v27[0], (const std::nothrow_t *)&std::nothrow);
LABEL_24:
        if ( v25[0] != v26 )
          operator delete(v25[0], (const std::nothrow_t *)&std::nothrow);
        v12 = v22;
        if ( v22 == (Container::Manager::Core::Details::BindingStore *)v24 )
          goto LABEL_11;
        goto LABEL_10;
      }
      v11 = Container::Manager::Core::Details::ApplyRegistryOverrides(
              (Container::Manager::Core::Details *)v25,
              (const Csl::Path *)&v44,
              v19);
      if ( v11 < 0 )
      {
        v20 = 719;
        goto LABEL_48;
      }
      utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v35);
      if ( v31[0] != v32 )
        operator delete(v31[0], (const std::nothrow_t *)&std::nothrow);
      if ( v29[0] != v30 )
        operator delete(v29[0], (const std::nothrow_t *)&std::nothrow);
      if ( v27[0] != v28 )
        operator delete(v27[0], (const std::nothrow_t *)&std::nothrow);
    }
    if ( v25[0] != v26 )
      operator delete(v25[0], (const std::nothrow_t *)&std::nothrow);
    if ( v22 != (Container::Manager::Core::Details::BindingStore *)v24 )
      operator delete(v22, (const std::nothrow_t *)&std::nothrow);
LABEL_66:
    v8 = 0;
    goto LABEL_67;
  }
  v13 = 688;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
    (const char *)0x8007000ELL,
    (int)v22);
LABEL_17:
  if ( v25[0] != v26 )
    operator delete(v25[0], (const std::nothrow_t *)&std::nothrow);
  if ( v22 != (Container::Manager::Core::Details::BindingStore *)v24 )
    operator delete(v22, (const std::nothrow_t *)&std::nothrow);
  v8 = 0x8007000E;
LABEL_67:
  Container::Manager::Core::Details::DeploymentSettings::~DeploymentSettings((Container::Manager::Core::Details::DeploymentSettings *)&v37);
  return v8;
}

// ==================== 0x1800c4bf0: Container::Manager::Core::Details::Layer::EnableDevelopmentMode(Container::Manager::Core::Details::BindingStore &) ====================
__int64 __fastcall Container::Manager::Core::Details::Layer::EnableDevelopmentMode(
        RTL_SRWLOCK *this,
        Container::Manager::Core::Details::BindingStore *a2)
{
  RTL_SRWLOCK *v2; // rsi
  RTL_SRWLOCK *v5; // rbx
  unsigned int v6; // r14d
  int v8; // eax
  int ResourcePath; // r15d
  __int64 v10; // r8
  unsigned __int64 v11; // r9
  HANDLE v12; // rcx
  char *v13; // rdx
  bool v14; // cc
  int v15; // eax
  __int64 v16; // rdx
  const Csl::Path *v17; // rdx
  _SECURITY_ATTRIBUTES *v18; // r8
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  unsigned __int64 v22; // r9
  int v23; // eax
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // r8
  unsigned __int64 v30; // r9
  PCWSTR FileName; // [rsp+20h] [rbp-E0h] BYREF
  int *v32; // [rsp+28h] [rbp-D8h]
  _WORD v33[8]; // [rsp+30h] [rbp-D0h] BYREF
  void *v34[2]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v35[8]; // [rsp+50h] [rbp-B0h] BYREF
  void *v36[2]; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v37[8]; // [rsp+70h] [rbp-90h] BYREF
  _WORD *v38; // [rsp+80h] [rbp-80h] BYREF
  _WORD *v39; // [rsp+88h] [rbp-78h]
  _WORD v40[8]; // [rsp+90h] [rbp-70h] BYREF
  __m128i v41; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v42; // [rsp+B0h] [rbp-50h]
  RTL_SRWLOCK SRWLock; // [rsp+C0h] [rbp-40h] BYREF
  __int16 v44; // [rsp+C8h] [rbp-38h]
  char v45; // [rsp+CAh] [rbp-36h]
  int v46; // [rsp+D0h] [rbp-30h]
  __int128 v47; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v48; // [rsp+E8h] [rbp-18h]
  _BYTE v49[88]; // [rsp+F8h] [rbp-8h] BYREF
  char v50; // [rsp+150h] [rbp+50h]
  HANDLE hObject; // [rsp+158h] [rbp+58h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v2 = this + 42;
  AcquireSRWLockExclusive(this + 42);
  v5 = this + 33;
  AcquireSRWLockShared(this + 33);
  if ( (*(_BYTE *)(this + 35) & 1) != 0 )
  {
    if ( this != (RTL_SRWLOCK *)-264LL )
      ReleaseSRWLockShared(this + 33);
LABEL_85:
    if ( v2 != nullptr )
      ReleaseSRWLockExclusive(v2);
    return 0;
  }
  if ( *((_DWORD *)this + 28) == 1 )
  {
    v6 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x3DE,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
           (const char *)0x139F,
           (unsigned int)FileName);
    if ( v5 != nullptr )
      ReleaseSRWLockShared(v5);
LABEL_7:
    if ( v2 != nullptr )
      ReleaseSRWLockExclusive(v2);
    return v6;
  }
  if ( this != (RTL_SRWLOCK *)-264LL )
    ReleaseSRWLockShared(this + 33);
  v44 = 0;
  SRWLock.Ptr = nullptr;
  v47 = 0;
  v48 = 0;
  v45 = 0;
  v46 = 0;
  LOBYTE(v47) = 0;
  BYTE8(v48) = 0;
  memset_0(v49, 0, 0x60u);
  v49[0] = 0;
  v50 = 0;
  hObject = nullptr;
  v8 = Container::Manager::Core::Details::Layer::SetupSilo(
         (Container::Manager::Core::Details::Layer *)this,
         (Container::Manager::Core::Details::Silo *)&SRWLock);
  ResourcePath = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)v8,
      (int)FileName);
    v12 = hObject;
    v13 = (char *)hObject - 1;
    v14 = (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
LABEL_14:
    if ( v14 )
      CloseHandle(v12);
    if ( v50 != 0 )
      Container::Manager::Core::Details::BindingSettings::~BindingSettings(
        (Container::Manager::Core::Details::BindingSettings *)v49,
        (__int64)v13,
        v10,
        v11);
    if ( BYTE8(v48) != 0 )
      utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>::~vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>((utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings, class utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>> *)&v47);
    if ( v2 != nullptr )
      ReleaseSRWLockExclusive(v2);
    return (unsigned int)ResourcePath;
  }
  v15 = Container::Manager::Core::Details::Silo::AttachCurrentThread(&SRWLock);
  ResourcePath = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)v15,
      (int)FileName);
LABEL_25:
    v12 = hObject;
    v14 = (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
    goto LABEL_14;
  }
  v33[0] = 0;
  FileName = v33;
  v32 = (int *)v33;
  ResourcePath = Container::Manager::Core::Details::Layer::GetResourcePath(
                   (Container::Manager::Core::Details::Layer *)this,
                   (enum Container::Manager::Core::Details::LayerResource)1,
                   (Csl::Path *)&FileName);
  if ( ResourcePath < 0 )
  {
    v16 = 1005;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)ResourcePath,
      (int)FileName);
LABEL_29:
    if ( FileName != v33 )
      operator delete((void *)FileName, (const std::nothrow_t *)&std::nothrow);
    goto LABEL_25;
  }
  if ( RtlDoesFileExists_U(FileName) != 0 )
  {
    ResourcePath = Csl::DeletePath(&FileName, v17);
    if ( ResourcePath < 0 )
    {
      v16 = 1011;
      goto LABEL_28;
    }
  }
  ResourcePath = Csl::CreateDirectoryRecursive(&FileName, nullptr, v18);
  if ( ResourcePath < 0 )
  {
    v16 = 1014;
    goto LABEL_28;
  }
  v38 = v40;
  v39 = v40;
  v40[0] = 0;
  if ( utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
         (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v38,
         FileName,
         ((char *)v32 - (char *)FileName) >> 1) )
  {
    v35[0] = 0;
    v34[0] = v35;
    v34[1] = v35;
    v19 = Container::Manager::Core::Details::Layer::GetResourcePath(
            (Container::Manager::Core::Details::Layer *)this,
            (enum Container::Manager::Core::Details::LayerResource)0,
            (Csl::Path *)v34);
    ResourcePath = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x400,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
        (const char *)(unsigned int)v19,
        (int)FileName);
LABEL_40:
      if ( v34[0] != v35 )
        operator delete(v34[0], (const std::nothrow_t *)&std::nothrow);
      Csl::DeleteFileOnScopeExit::~DeleteFileOnScopeExit((Csl::DeleteFileOnScopeExit *)&v38);
      goto LABEL_29;
    }
    v37[0] = 0;
    v36[0] = v37;
    v41.m128i_i64[1] = 22;
    v36[1] = v37;
    v41.m128i_i64[0] = (__int64)L"EFI\\Microsoft\\Boot\\BCD";
    if ( Csl::Path::Assign(
           (Csl::Path *)v36,
           (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v41) )
    {
      v42 = -1;
      v41 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
      if ( utl::vector<Csl::Path,utl::allocator<Csl::Path>>::emplace_back<Csl::Path,0>(
             (utl::vector<Csl::Path, class utl::allocator<Csl::Path>> *)&v41,
             (Csl::Path *)v36) )
      {
        v23 = Container::Manager::Core::Details::AddBindMappingsToDebugLayer(
                (Container::Manager::Core::Details *)v34,
                (const Csl::Path *)&FileName,
                (const Csl::Path *)&v41,
                a2,
                (Container::Manager::Core::Details::BindingStore *)FileName);
        ResourcePath = v23;
        if ( v23 >= 0 )
        {
          AcquireSRWLockExclusive(this + 33);
          *((_DWORD *)this + 68) = GetCurrentThreadId();
          v24 = Container::Manager::Core::Details::Layer::SetFlagLocked(
                  (Container::Manager::Core::Details::Layer *)this,
                  (Container::Manager::Core::Details::LayerFlags)1,
                  nullptr);
          v6 = v24;
          if ( v24 >= 0 )
          {
            v39 = v38;
            *v38 = 0;
            LODWORD(v5[1].Ptr) = 0;
            ReleaseSRWLockExclusive(v5);
            utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v41);
            if ( v36[0] != v37 )
              operator delete(v36[0], (const std::nothrow_t *)&std::nothrow);
            if ( v34[0] != v35 )
              operator delete(v34[0], (const std::nothrow_t *)&std::nothrow);
            Csl::DeleteFileOnScopeExit::~DeleteFileOnScopeExit((Csl::DeleteFileOnScopeExit *)&v38);
            if ( FileName != v33 )
              operator delete((void *)FileName, (const std::nothrow_t *)&std::nothrow);
            Container::Manager::Core::Details::Silo::~Silo(
              (Container::Manager::Core::Details::Silo *)&SRWLock,
              v28,
              v29,
              v30);
            goto LABEL_85;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x418,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
            (const char *)(unsigned int)v24,
            (int)FileName);
          LODWORD(v5[1].Ptr) = 0;
          ReleaseSRWLockExclusive(v5);
          utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v41);
          if ( v36[0] != v37 )
            operator delete(v36[0], (const std::nothrow_t *)&std::nothrow);
          if ( v34[0] != v35 )
            operator delete(v34[0], (const std::nothrow_t *)&std::nothrow);
          Csl::DeleteFileOnScopeExit::~DeleteFileOnScopeExit((Csl::DeleteFileOnScopeExit *)&v38);
          if ( FileName != v33 )
            operator delete((void *)FileName, (const std::nothrow_t *)&std::nothrow);
          if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
            CloseHandle(hObject);
          if ( v50 != 0 )
            Container::Manager::Core::Details::BindingSettings::~BindingSettings(
              (Container::Manager::Core::Details::BindingSettings *)v49,
              v25,
              v26,
              v27);
          if ( BYTE8(v48) != 0 )
            utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>::~vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>((utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings, class utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>> *)&v47);
          goto LABEL_7;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x40F,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
          (const char *)(unsigned int)v23,
          (int)FileName);
        utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v41);
        if ( v36[0] != v37 )
          operator delete(v36[0], (const std::nothrow_t *)&std::nothrow);
        goto LABEL_40;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x40A,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
        (const char *)0x8007000ELL,
        (int)FileName);
      utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v41);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x407,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
        (const char *)0x8007000ELL,
        (int)FileName);
    }
    if ( v36[0] != v37 )
      operator delete(v36[0], (const std::nothrow_t *)&std::nothrow);
    if ( v34[0] != v35 )
      operator delete(v34[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_51;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3FB,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
    (const char *)0x8007000ELL,
    (int)FileName);
LABEL_51:
  Csl::DeleteFileOnScopeExit::~DeleteFileOnScopeExit((Csl::DeleteFileOnScopeExit *)&v38);
  if ( FileName != v33 )
    operator delete((void *)FileName, (const std::nothrow_t *)&std::nothrow);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  if ( v50 != 0 )
    Container::Manager::Core::Details::BindingSettings::~BindingSettings(
      (Container::Manager::Core::Details::BindingSettings *)v49,
      v20,
      v21,
      v22);
  if ( BYTE8(v48) != 0 )
    utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>::~vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>((utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings, class utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>> *)&v47);
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
  return 2147942414LL;
}

// ==================== 0x1800c59e8: Container::Manager::Core::Details::Layer::GetArgonSiloSettings(Csl::Path const &,Container::Manager::Core::Details::SiloSettings &) ====================
int __fastcall Container::Manager::Core::Details::Layer::GetArgonSiloSettings(
        Container::Manager::Core::Details::Layer *this,
        const Csl::Path *a2,
        Container::Manager::Core::Details::SiloSettings *a3)
{
  __int64 v6; // rcx
  _WORD *v7; // rax
  _DWORD *v8; // r14
  __int64 v9; // rdx
  int ResourcePath; // eax
  int v11; // ebx
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r8
  const unsigned __int16 *v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // r8
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r8
  unsigned __int64 v22; // r9
  int v24[4]; // [rsp+20h] [rbp-99h] BYREF
  __int64 v25; // [rsp+30h] [rbp-89h]
  _QWORD v26[2]; // [rsp+40h] [rbp-79h] BYREF
  _WORD v27[8]; // [rsp+50h] [rbp-69h] BYREF
  __m128i v28; // [rsp+60h] [rbp-59h] BYREF
  __int64 v29; // [rsp+70h] [rbp-49h]
  char v30; // [rsp+78h] [rbp-41h]
  __m128i v31; // [rsp+80h] [rbp-39h]
  __int64 v32; // [rsp+90h] [rbp-29h]
  __m128i v33; // [rsp+A0h] [rbp-19h] BYREF
  void *v34[2]; // [rsp+B0h] [rbp-9h] BYREF
  _WORD v35[8]; // [rsp+C0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  if ( *((_BYTE *)this + 184) != 0 || *((_DWORD *)this + 13) != 5 && *((_DWORD *)this + 13) != 0 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x6D9,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
             (const char *)0x32,
             v24[0]);
  *(__m128i *)v24 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v25 = -1;
  if ( !utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>::_SetCapacity(
          (utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings, class utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>> *)v24,
          8u) )
  {
    v9 = 1757;
    goto LABEL_26;
  }
  v6 = *(_QWORD *)&v24[2];
  v7 = (_WORD *)(*(_QWORD *)&v24[2] + 16LL);
  *(_DWORD *)(*(_QWORD *)&v24[2] + 32LL) = 2;
  *(_QWORD *)v6 = v7;
  *(_QWORD *)(v6 + 8) = v7;
  *v7 = 0;
  v8 = (_DWORD *)v6;
  *(_DWORD *)(v6 + 36) = 4;
  *(_QWORD *)(v6 + 40) = -1;
  *(_QWORD *)(v6 + 48) = -1;
  *(_QWORD *)(v6 + 56) = -1;
  *(_QWORD *)&v24[2] = v6 + 64;
  if ( !Csl::Path::AsVolumePath(
          a2,
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v6) )
  {
    v9 = 1761;
LABEL_26:
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)0x8007000ELL,
      v24[0]);
LABEL_27:
    utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>::~vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>((utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings, class utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>> *)v24);
    return v11;
  }
  v8[9] = 3;
  v8[8] = 1;
  v34[0] = v35;
  v35[0] = 0;
  v34[1] = v35;
  v33 = (__m128i)Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  ResourcePath = Container::Manager::Core::Details::Layer::GetResourcePath(
                   this,
                   (enum Container::Manager::Core::Details::LayerResource)0,
                   (Csl::Path *)v34);
  v11 = ResourcePath;
  if ( ResourcePath < 0 )
  {
    v12 = (unsigned int)ResourcePath;
    v13 = 1775;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)v12,
      v24[0]);
    goto LABEL_20;
  }
  v33 = UTILITY_VM_LAYER_ID;
  if ( !utl::vector<Container::Manager::Storage::FileSystemLayer,utl::allocator<Container::Manager::Storage::FileSystemLayer>>::emplace_back<Container::Manager::Storage::FileSystemLayer,0>(
          (utl::vector<struct Container::Manager::Storage::FileSystemLayer, class utl::allocator<struct Container::Manager::Storage::FileSystemLayer>> *)(v8 + 10),
          (struct Container::Manager::Storage::FileSystemLayer *)&v33) )
  {
    v11 = -2147024882;
    v13 = 1781;
    v12 = 2147942414LL;
    goto LABEL_9;
  }
  v14 = *((_QWORD *)a2 + 1) - *(_QWORD *)a2;
  v15 = *(const unsigned __int16 **)a2;
  v26[0] = v27;
  v26[1] = v27;
  v27[0] = 0;
  v28 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v29 = -1;
  v30 = 0;
  v31 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v32 = -1;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v26,
          v15,
          v14 >> 1) )
  {
    v16 = 1789;
LABEL_19:
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)0x8007000ELL,
      v24[0]);
    Container::Manager::Core::Details::BindingSettings::~BindingSettings(
      (Container::Manager::Core::Details::BindingSettings *)v26,
      v17,
      v18,
      v19);
LABEL_20:
    if ( v34[0] != v35 )
      operator delete(v34[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_27;
  }
  if ( *((_QWORD *)this + 38) != 0
    && !utl::vector<utl::shared_ptr<Container::Manager::Core::Details::BindingStore>,utl::allocator<utl::shared_ptr<Container::Manager::Core::Details::BindingStore>>>::emplace_back<utl::shared_ptr<Container::Manager::Core::Details::BindingStore> const &,0>(
          (utl::vector<class utl::shared_ptr<Container::Manager::Core::Details::BindingStore>, class utl::allocator<class utl::shared_ptr<Container::Manager::Core::Details::BindingStore>>> *)&v28,
          (Container::Manager::Core::Details::Layer *)((char *)this + 304)) )
  {
    v16 = 1797;
    goto LABEL_19;
  }
  if ( !utl::vector<utl::shared_ptr<Container::Manager::Core::Details::BindingStore>,utl::allocator<utl::shared_ptr<Container::Manager::Core::Details::BindingStore>>>::emplace_back<utl::shared_ptr<Container::Manager::Core::Details::BindingStore> const &,0>(
          (utl::vector<class utl::shared_ptr<Container::Manager::Core::Details::BindingStore>, class utl::allocator<class utl::shared_ptr<Container::Manager::Core::Details::BindingStore>>> *)&v28,
          (Container::Manager::Core::Details::Layer *)((char *)this + 320)) )
  {
    v16 = 1804;
    goto LABEL_19;
  }
  *(_DWORD *)a3 = 2;
  utl::_OptionalData2<utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>>::_AssignVal<utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>>(
    (Container::Manager::Core::Details::SiloSettings *)((char *)a3 + 8),
    (struct utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings, class utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>> *)v24);
  utl::_OptionalData2<Container::Manager::Core::Details::BindingSettings>::_AssignVal<Container::Manager::Core::Details::BindingSettings>(
    (Container::Manager::Core::Details::SiloSettings *)((char *)a3 + 40),
    (Container::Manager::Core::Details::BindingSettings *)v26);
  Container::Manager::Core::Details::BindingSettings::~BindingSettings(
    (Container::Manager::Core::Details::BindingSettings *)v26,
    v20,
    v21,
    v22);
  if ( v34[0] != v35 )
    operator delete(v34[0], (const std::nothrow_t *)&std::nothrow);
  utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>::~vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>((utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings, class utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>> *)v24);
  return 0;
}

// ==================== 0x1800c6b8c: Container::Manager::Core::Details::Layer::GetKryptonSiloSettings(Container::Manager::Core::Details::SiloSettings &,bool) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::Layer::GetKryptonSiloSettings(
        volatile signed __int32 **this,
        Container::Manager::Core::Details::SiloSettings *a2,
        char a3)
{
  int ResourcePath; // eax
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned __int64 v12; // r9
  volatile signed __int32 *v13; // rcx
  int v14; // eax
  __int64 v15; // r8
  unsigned __int64 v16; // r9
  int v18[2]; // [rsp+28h] [rbp-E0h] BYREF
  utl::_RefCountBase *v19; // [rsp+30h] [rbp-D8h]
  _QWORD v20[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int16 v21; // [rsp+48h] [rbp-C0h] BYREF
  __m256i v22; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v23[5]; // [rsp+70h] [rbp-98h] BYREF
  int v24; // [rsp+98h] [rbp-70h] BYREF
  __int128 v25; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v26; // [rsp+B0h] [rbp-58h]
  _BYTE v27[88]; // [rsp+C0h] [rbp-48h] BYREF
  char v28; // [rsp+118h] [rbp+10h]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v20[0] = &v21;
  v20[1] = &v21;
  v21 = 0;
  memset(&v22.m256i_u64[1], 255, 24);
  LOBYTE(v23[0]) = 0;
  memset(&v23[1], 255, 24);
  ResourcePath = Container::Manager::Core::Details::Layer::GetResourcePath(
                   (Container::Manager::Core::Details::Layer *)this,
                   (enum Container::Manager::Core::Details::LayerResource)0,
                   (Csl::Path *)v20);
  v7 = ResourcePath;
  if ( ResourcePath < 0 )
  {
    v8 = (unsigned int)ResourcePath;
    v9 = 1440;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)v8,
      v18[0]);
    goto LABEL_32;
  }
  if ( *(this + 38) != nullptr
    && !utl::vector<utl::shared_ptr<Container::Manager::Core::Details::BindingStore>,utl::allocator<utl::shared_ptr<Container::Manager::Core::Details::BindingStore>>>::emplace_back<utl::shared_ptr<Container::Manager::Core::Details::BindingStore> const &,0>(
          (utl::vector<class utl::shared_ptr<Container::Manager::Core::Details::BindingStore>, class utl::allocator<class utl::shared_ptr<Container::Manager::Core::Details::BindingStore>>> *)&v22.m256i_u64[1],
          (const struct utl::shared_ptr<Container::Manager::Core::Details::BindingStore> *)(this + 38)) )
  {
    v9 = 1462;
LABEL_6:
    v7 = 0x8007000E;
    v8 = 2147942414LL;
    goto LABEL_7;
  }
  if ( *((_BYTE *)this + 776) != 0 )
  {
    v13 = *(this + 96);
    *(_QWORD *)v18 = *(this + 95);
    v19 = (utl::_RefCountBase *)v13;
    if ( v13 != nullptr )
      _InterlockedIncrement(v13 + 2);
    if ( !utl::vector<utl::shared_ptr<Container::Manager::Core::Details::BindingStore>,utl::allocator<utl::shared_ptr<Container::Manager::Core::Details::BindingStore>>>::emplace_back<utl::shared_ptr<Container::Manager::Core::Details::BindingStore>,0>(
            (utl::vector<class utl::shared_ptr<Container::Manager::Core::Details::BindingStore>, class utl::allocator<class utl::shared_ptr<Container::Manager::Core::Details::BindingStore>>> *)&v22.m256i_u64[1],
            (struct utl::shared_ptr<Container::Manager::Core::Details::BindingStore> *)v18) )
    {
      v7 = 0x8007000E;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5C3,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
        (const char *)0x8007000ELL,
        v18[0]);
      if ( v19 != nullptr )
        utl::_RefCountBase::_DecStrong(v19);
      goto LABEL_32;
    }
    if ( v19 != nullptr )
      utl::_RefCountBase::_DecStrong(v19);
  }
  if ( *(this + 40) != nullptr
    && !utl::vector<utl::shared_ptr<Container::Manager::Core::Details::BindingStore>,utl::allocator<utl::shared_ptr<Container::Manager::Core::Details::BindingStore>>>::emplace_back<utl::shared_ptr<Container::Manager::Core::Details::BindingStore> const &,0>(
          (utl::vector<class utl::shared_ptr<Container::Manager::Core::Details::BindingStore>, class utl::allocator<class utl::shared_ptr<Container::Manager::Core::Details::BindingStore>>> *)&v22.m256i_u64[1],
          (const struct utl::shared_ptr<Container::Manager::Core::Details::BindingStore> *)(this + 40)) )
  {
    v9 = 1486;
    goto LABEL_6;
  }
  v25 = 0;
  v26 = 0;
  LOBYTE(v25) = 0;
  BYTE8(v26) = 0;
  memset_0(v27, 0, 0x60u);
  v27[0] = 0;
  v28 = 0;
  v24 = 1;
  utl::_OptionalData2<Container::Manager::Core::Details::BindingSettings>::_AssignVal<Container::Manager::Core::Details::BindingSettings>(
    (utl::_OptionalData2<Container::Manager::Core::Details::BindingSettings> *)v27,
    (Container::Manager::Core::Details::BindingSettings *)v20);
  v14 = Container::Manager::Core::Details::Layer::ConfigureLayeringModeSiloSettings(
          (Container::Manager::Core::Details::Layer *)this,
          a3,
          (Container::Manager::Core::Details::SiloSettings *)&v24);
  v7 = v14;
  if ( v14 >= 0 )
  {
    if ( v28 == 0 )
      __int2c();
    v27[56] = (*(_DWORD *)(this + 35) & 0x10) != 0;
    Container::Manager::Core::Details::SiloSettings::operator=(
      a2,
      (Container::Manager::Core::Details::SiloSettings *)&v24,
      v15,
      v16);
    if ( v28 != 0 )
      Container::Manager::Core::Details::BindingSettings::~BindingSettings(
        (Container::Manager::Core::Details::BindingSettings *)v27,
        v10,
        v11,
        v12);
    if ( BYTE8(v26) != 0 )
      utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>::~vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>((utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings, class utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>> *)&v25);
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5DC,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)v14,
      v18[0]);
    if ( v28 != 0 )
      Container::Manager::Core::Details::BindingSettings::~BindingSettings(
        (Container::Manager::Core::Details::BindingSettings *)v27,
        v10,
        v11,
        v12);
    if ( BYTE8(v26) != 0 )
      utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>::~vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>((utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings, class utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>> *)&v25);
  }
LABEL_32:
  Container::Manager::Core::Details::BindingSettings::~BindingSettings(
    (Container::Manager::Core::Details::BindingSettings *)v20,
    v10,
    v11,
    v12);
  return v7;
}

// ==================== 0x1800c6f9c: Container::Manager::Core::Details::Layer::GetResourcePath(Container::Manager::Core::Details::LayerResource,Csl::Path &) ====================
__int64 __fastcall Container::Manager::Core::Details::Layer::GetResourcePath(
        const unsigned __int16 **this,
        enum Container::Manager::Core::Details::LayerResource a2,
        Csl::Path *a3)
{
  int DeploymentPath; // ebx
  void *v7; // rcx
  bool v8; // zf
  __int64 v9; // rdx
  __int64 v10; // rdx
  const wchar_t *v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h]
  void *v14[2]; // [rsp+30h] [rbp-20h] BYREF
  _WORD v15[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v14[0] = v15;
  v14[1] = v15;
  v15[0] = 0;
  if ( a2 != 0 )
  {
    if ( a2 != 1 )
    {
      if ( a2 != 2 )
      {
        if ( a2 != 3 )
        {
          DeploymentPath = -2147467259;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x556,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
            (const char *)0x80004005LL,
            (int)v12);
          v7 = v14[0];
          v8 = v14[0] == v15;
LABEL_17:
          if ( !v8 )
            operator delete(v7, (const std::nothrow_t *)&std::nothrow);
          return (unsigned int)DeploymentPath;
        }
        DeploymentPath = Container::Manager::Core::Details::`anonymous namespace'::GetDeploymentPath(
                           (Csl *)this,
                           (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v14,
                           a3);
        if ( DeploymentPath < 0 )
        {
          v9 = 1358;
LABEL_16:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v9,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
            (const char *)(unsigned int)DeploymentPath,
            (int)v12);
          v7 = v14[0];
          v8 = v14[0] == v15;
          goto LABEL_17;
        }
        v13 = 14;
        v12 = L"Specialization";
        if ( !Csl::Path::Append(
                (Csl::Path *)v14,
                (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v12) )
        {
          v10 = 1359;
LABEL_26:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v10,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
            (const char *)0x8007000ELL,
            (int)v12);
          if ( v14[0] != v15 )
            operator delete(v14[0], (const std::nothrow_t *)&std::nothrow);
          return 2147942414LL;
        }
      }
      else
      {
        DeploymentPath = Container::Manager::Core::Details::`anonymous namespace'::GetDeploymentPath(
                           (Csl *)this,
                           (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v14,
                           a3);
        if ( DeploymentPath < 0 )
        {
          v9 = 1351;
          goto LABEL_16;
        }
        v13 = 5;
        v12 = L"Hives";
        if ( !Csl::Path::Append(
                (Csl::Path *)v14,
                (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v12) )
        {
          v10 = 1352;
          goto LABEL_26;
        }
      }
    }
    else
    {
      DeploymentPath = Container::Manager::Core::Details::`anonymous namespace'::GetDeploymentPath(
                         (Csl *)this,
                         (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v14,
                         a3);
      if ( DeploymentPath < 0 )
      {
        v9 = 1344;
        goto LABEL_16;
      }
      v13 = 10;
      v12 = L"DebugLayer";
      if ( !Csl::Path::Append(
              (Csl::Path *)v14,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v12) )
      {
        v10 = 1345;
        goto LABEL_26;
      }
    }
  }
  else
  {
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v14,
            *(this + 2),
            *(this + 3) - *(this + 2)) )
    {
      v10 = 1337;
      goto LABEL_26;
    }
    v13 = 5;
    v12 = L"Files";
    if ( !Csl::Path::Append(
            (Csl::Path *)v14,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v12) )
    {
      v10 = 1338;
      goto LABEL_26;
    }
  }
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    a3,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v14);
  if ( v14[0] != v15 )
    operator delete(v14[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1800c9018: Container::Manager::Core::Details::Layer::InitializeDefaultFileSystem(void) ====================
__int64 __fastcall Container::Manager::Core::Details::Layer::InitializeDefaultFileSystem(_GUID *this)
{
  int ResourcePath; // ebx
  __int64 v3; // rdx
  WCHAR *v4; // rcx
  const Csl::Path *v6; // rdx
  _SECURITY_ATTRIBUTES *v7; // r8
  int v8; // eax
  __int64 v9; // r8
  unsigned __int64 v10; // r9
  HANDLE v11; // rcx
  char *v12; // rdx
  bool v13; // cc
  _SECURITY_ATTRIBUTES *v14; // r8
  __int64 v15; // rdx
  Csl::Path *v16; // rbx
  Csl::Path *v17; // r14
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // r8
  unsigned __int64 v21; // r9
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  unsigned __int64 v25; // r9
  char *v26; // rbx
  int v27; // eax
  unsigned int v28; // esi
  int DirectoryRecursive; // eax
  int v30; // [rsp+20h] [rbp-E0h]
  int v31; // [rsp+20h] [rbp-E0h]
  struct utl::optional<class utl::vector<Csl::Path, class utl::allocator<Csl::Path>>> *v32; // [rsp+28h] [rbp-D8h]
  PCWSTR FileName[2]; // [rsp+30h] [rbp-D0h] BYREF
  bool v34[2]; // [rsp+40h] [rbp-C0h] BYREF
  void *v35[2]; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v36[8]; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v37; // [rsp+70h] [rbp-90h] BYREF
  __int64 v38; // [rsp+80h] [rbp-80h]
  void *v39[2]; // [rsp+88h] [rbp-78h] BYREF
  _WORD v40[12]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v41; // [rsp+B0h] [rbp-50h] BYREF
  __int16 v42; // [rsp+B8h] [rbp-48h]
  char v43; // [rsp+BAh] [rbp-46h]
  int v44; // [rsp+C0h] [rbp-40h]
  __int128 v45; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v46; // [rsp+D8h] [rbp-28h]
  _BYTE v47[88]; // [rsp+E8h] [rbp-18h] BYREF
  char v48; // [rsp+140h] [rbp+40h]
  HANDLE hObject; // [rsp+148h] [rbp+48h]
  __m128i v50; // [rsp+150h] [rbp+50h] BYREF
  __int64 v51; // [rsp+160h] [rbp+60h]
  char v52; // [rsp+168h] [rbp+68h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  FileName[0] = (PCWSTR)v34;
  *(_WORD *)v34 = 0;
  FileName[1] = (PCWSTR)v34;
  ResourcePath = Container::Manager::Core::Details::Layer::GetResourcePath(
                   (const unsigned __int16 **)this,
                   (enum Container::Manager::Core::Details::LayerResource)0,
                   (Csl::Path *)FileName);
  if ( ResourcePath < 0 )
  {
    v3 = 2809;
    goto LABEL_3;
  }
  if ( RtlDoesFileExists_U(FileName[0]) != 0 )
  {
    ResourcePath = Csl::DeletePath(FileName, v6);
    if ( ResourcePath < 0 )
    {
      v3 = 2814;
LABEL_3:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v3,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
        (const char *)(unsigned int)ResourcePath,
        v30);
      v4 = (WCHAR *)FileName[0];
      if ( (bool *)FileName[0] == v34 )
        return (unsigned int)ResourcePath;
LABEL_4:
      operator delete(v4, (const std::nothrow_t *)&std::nothrow);
      return (unsigned int)ResourcePath;
    }
  }
  if ( *((_DWORD *)this + 13) != 5 && *((_DWORD *)this + 13) != 0 && *((_DWORD *)this + 48) == 1 )
  {
    v42 = 0;
    v41 = 0;
    v45 = 0;
    v46 = 0;
    v43 = 0;
    v44 = 0;
    LOBYTE(v45) = 0;
    BYTE8(v46) = 0;
    memset_0(v47, 0, 0x60u);
    v47[0] = 0;
    v48 = 0;
    hObject = nullptr;
    if ( *((_BYTE *)this + 240) == 0 )
      __int2c();
    v8 = Container::Manager::Core::Details::Layer::SetupSilo(
           *((Container::Manager::Core::Details::Layer **)this + 29),
           (Container::Manager::Core::Details::Silo *)&v41);
    ResourcePath = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB0D,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
        (const char *)(unsigned int)v8,
        v30);
      v11 = hObject;
      v12 = (char *)hObject - 1;
      v13 = (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
LABEL_16:
      if ( v13 )
        CloseHandle(v11);
      if ( v48 != 0 )
        Container::Manager::Core::Details::BindingSettings::~BindingSettings(
          (Container::Manager::Core::Details::BindingSettings *)v47,
          (__int64)v12,
          v9,
          v10);
      if ( BYTE8(v46) != 0 )
        utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>::~vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>((utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings, class utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>> *)&v45);
LABEL_22:
      v4 = (WCHAR *)FileName[0];
      if ( (bool *)FileName[0] == v34 )
        return (unsigned int)ResourcePath;
      goto LABEL_4;
    }
    v36[0] = 0;
    v35[0] = v36;
    v35[1] = v36;
    if ( *((_BYTE *)this + 240) == 0 )
      __int2c();
    ResourcePath = Container::Manager::Core::Details::Layer::GetResourcePath(
                     *((const unsigned __int16 ***)this + 29),
                     (enum Container::Manager::Core::Details::LayerResource)0,
                     (Csl::Path *)v35);
    if ( ResourcePath < 0 )
    {
      v15 = 2834;
      goto LABEL_28;
    }
    ResourcePath = Csl::CreateDirectoryRecursive(FileName, nullptr, v14);
    if ( ResourcePath < 0 )
    {
      v15 = 2836;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
        (const char *)(unsigned int)ResourcePath,
        v30);
LABEL_29:
      if ( v35[0] != v36 )
        operator delete(v35[0], (const std::nothrow_t *)&std::nothrow);
      v11 = hObject;
      v13 = (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
      goto LABEL_16;
    }
    v38 = -1;
    v16 = *((Csl::Path **)this + 25);
    v17 = *((Csl::Path **)this + 26);
    v37 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
    while ( v16 != v17 )
    {
      v40[0] = 0;
      v39[0] = v40;
      v39[1] = v40;
      if ( Csl::Path::GetParentPath(v16, (Csl::Path *)v39) == 0 )
      {
        v18 = 2854;
        goto LABEL_43;
      }
      if ( !utl::vector<Csl::Path,utl::allocator<Csl::Path>>::emplace_back<Csl::Path,0>(
              (utl::vector<Csl::Path, class utl::allocator<Csl::Path>> *)&v37,
              (Csl::Path *)v39) )
      {
        v18 = 2857;
LABEL_43:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
          (const char *)0x8007000ELL,
          v30);
        if ( v39[0] != v40 )
          operator delete(v39[0], (const std::nothrow_t *)&std::nothrow);
        utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v37);
        if ( v35[0] != v36 )
          operator delete(v35[0], (const std::nothrow_t *)&std::nothrow);
        if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          CloseHandle(hObject);
        if ( v48 != 0 )
          Container::Manager::Core::Details::BindingSettings::~BindingSettings(
            (Container::Manager::Core::Details::BindingSettings *)v47,
            v19,
            v20,
            v21);
        if ( BYTE8(v46) != 0 )
          utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>::~vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>((utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings, class utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>> *)&v45);
        if ( (bool *)FileName[0] != v34 )
          operator delete((void *)FileName[0], (const std::nothrow_t *)&std::nothrow);
        return 2147942414LL;
      }
      if ( v39[0] != v40 )
        operator delete(v39[0], (const std::nothrow_t *)&std::nothrow);
      v16 = (Csl::Path *)((char *)v16 + 32);
    }
    v50 = v37;
    v22 = v38;
    v38 = -1;
    v51 = v22;
    v37 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
    v52 = 1;
    if ( *((_BYTE *)this + 240) == 0 )
      __int2c();
    LOBYTE(v32) = 1;
    ResourcePath = Container::Manager::Storage::InitializeSandbox(
                     (Container::Manager::Storage *)FileName,
                     (const Csl::Path *)v35,
                     *((const Csl::Path **)this + 29),
                     nullptr,
                     (_WC_NESTING_MODE)&v50,
                     v32,
                     (bool)FileName[0]);
    if ( v52 != 0 )
      utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v50);
    if ( ResourcePath < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB39,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
        (const char *)(unsigned int)ResourcePath,
        v30);
      utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v37);
      goto LABEL_29;
    }
    utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v37);
    if ( v35[0] != v36 )
      operator delete(v35[0], (const std::nothrow_t *)&std::nothrow);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    if ( v48 != 0 )
      Container::Manager::Core::Details::BindingSettings::~BindingSettings(
        (Container::Manager::Core::Details::BindingSettings *)v47,
        v23,
        v24,
        v25);
    if ( BYTE8(v46) != 0 )
      utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>::~vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>((utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings, class utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>> *)&v45);
  }
  else
  {
    DirectoryRecursive = Csl::CreateDirectoryRecursive(FileName, nullptr, v7);
    ResourcePath = DirectoryRecursive;
    if ( DirectoryRecursive < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB3D,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
        (const char *)(unsigned int)DirectoryRecursive,
        v30);
      goto LABEL_22;
    }
  }
  v26 = (char *)this + 264;
  AcquireSRWLockExclusive((PSRWLOCK)this + 33);
  *((_DWORD *)this + 68) = GetCurrentThreadId();
  v27 = Container::Manager::Core::Details::Layer::SetStateLocked(
          this,
          (Container::Manager::Core::Details::LayerState)1,
          nullptr);
  v28 = v27;
  if ( v27 >= 0 )
  {
    *((_DWORD *)v26 + 2) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v26);
    if ( (bool *)FileName[0] != v34 )
      operator delete((void *)FileName[0], (const std::nothrow_t *)&std::nothrow);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4B4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)v27,
      v30);
    *((_DWORD *)v26 + 2) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v26);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB41,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)v28,
      v31);
    if ( (bool *)FileName[0] != v34 )
      operator delete((void *)FileName[0], (const std::nothrow_t *)&std::nothrow);
    return v28;
  }
}

// ==================== 0x1800ccc50: Container::Manager::Core::Details::Layer::SetDeleteOnClose(bool,void *) ====================
__int64 __fastcall Container::Manager::Core::Details::Layer::SetDeleteOnClose(RTL_SRWLOCK *this, char a2, void *a3)
{
  char *v3; // rbx
  int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rdx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (char *)(this + 33);
  AcquireSRWLockExclusive(this + 33);
  *((_DWORD *)v3 + 2) = GetCurrentThreadId();
  if ( a2 == 0 )
  {
    v7 = Container::Manager::Core::Details::Layer::ClearFlagLocked(
           (_GUID *)this,
           (Container::Manager::Core::Details::LayerFlags)4,
           a3);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 886;
      goto LABEL_6;
    }
LABEL_7:
    v8 = 0;
    goto LABEL_8;
  }
  v7 = Container::Manager::Core::Details::Layer::SetFlagLocked(
         (Container::Manager::Core::Details::Layer *)this,
         (Container::Manager::Core::Details::LayerFlags)4,
         a3);
  v8 = v7;
  if ( v7 >= 0 )
    goto LABEL_7;
  v9 = 881;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
    (const char *)(unsigned int)v7,
    v11);
LABEL_8:
  *((_DWORD *)v3 + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v3);
  return v8;
}

// ==================== 0x1800ccd10: Container::Manager::Core::Details::Layer::SetFlagLocked(Container::Manager::Core::Details::LayerFlags,void *) ====================
__int64 __fastcall Container::Manager::Core::Details::Layer::SetFlagLocked(
        _GUID *this,
        Container::Manager::Core::Details::LayerFlags a2,
        void *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = Container::Manager::Core::Details::Layer::SetFlagsLocked(
         this,
         (Container::Manager::Core::Details::LayerFlags)(*((_DWORD *)this + 70) | a2),
         a3);
  v4 = v3;
  if ( v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x473,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
    (const char *)(unsigned int)v3,
    v6);
  return v4;
}

// ==================== 0x1800ccebc: Container::Manager::Core::Details::Layer::SetFlagsLocked(Container::Manager::Core::Details::LayerFlags,void *) ====================
__int64 __fastcall Container::Manager::Core::Details::Layer::SetFlagsLocked(_GUID *this, int a2, void *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = Container::Manager::Core::Details::LayerStore::SetFlags(*((Csl ***)this + 31), this, a2, a3);
  v6 = v5;
  if ( v5 >= 0 )
  {
    *((_DWORD *)this + 70) = a2;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)v5,
      v8);
    return v6;
  }
}

// ==================== 0x1800cd36c: Container::Manager::Core::Details::Layer::SetStateLocked(Container::Manager::Core::Details::LayerState,void *) ====================
__int64 __fastcall Container::Manager::Core::Details::Layer::SetStateLocked(_GUID *this, int a2, void *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = Container::Manager::Core::Details::LayerStore::SetState(*((Csl ***)this + 31), this, a2, a3);
  v6 = v5;
  if ( v5 >= 0 )
  {
    *((_DWORD *)this + 28) = a2;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4D6,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)v5,
      v8);
    return v6;
  }
}

// ==================== 0x1800cd3d4: Container::Manager::Core::Details::Layer::SetStorageId(_GUID const &,void *) ====================
__int64 __fastcall Container::Manager::Core::Details::Layer::SetStorageId(_GUID *this, _GUID *a2, void *a3)
{
  char *v3; // rbx
  __int64 v7; // r13
  Container::Manager::Core::Details::LayerStore *v8; // rcx
  int EntryName; // eax
  const unsigned __int16 *v10; // r8
  unsigned int v11; // edi
  Csl *v12; // rcx
  int v13; // eax
  __int64 v14; // rdx
  int v16; // [rsp+20h] [rbp-30h]
  int v17; // [rsp+20h] [rbp-30h]
  int v18; // [rsp+20h] [rbp-30h]
  HKEY v19[2]; // [rsp+30h] [rbp-20h] BYREF
  _WORD v20[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  HKEY hKey; // [rsp+80h] [rbp+30h] BYREF

  v3 = (char *)this + 264;
  AcquireSRWLockExclusive((PSRWLOCK)this + 33);
  *((_DWORD *)v3 + 2) = GetCurrentThreadId();
  v7 = *((_QWORD *)this + 31);
  v19[0] = (HKEY)v20;
  v19[1] = (HKEY)v20;
  v20[0] = 0;
  EntryName = Container::Manager::Core::Details::LayerStore::GetEntryName(
                v8,
                this,
                (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v19);
  v11 = EntryName;
  if ( EntryName < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE3C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)EntryName,
      v16);
    if ( v19[0] != (HKEY)v20 )
      operator delete(v19[0], (const std::nothrow_t *)&std::nothrow);
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4F8,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)v11,
      v17);
    goto LABEL_19;
  }
  v12 = *(Csl **)(v7 + 8);
  hKey = nullptr;
  v13 = Csl::OpenRegistryKeyTransacted(v12, (const WCHAR *)v19[0], v10, a3, &hKey);
  v11 = v13;
  if ( v13 < 0 )
  {
    v14 = 3651;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)v13,
      v18);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    if ( v19[0] != (HKEY)v20 )
      operator delete(v19[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_13;
  }
  v13 = Csl::RegistryKey::SetGuidValue((Csl::RegistryKey *)&hKey, L"StorageId", a2);
  v11 = v13;
  if ( v13 < 0 )
  {
    v14 = 3654;
    goto LABEL_9;
  }
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  if ( v19[0] != (HKEY)v20 )
    operator delete(v19[0], (const std::nothrow_t *)&std::nothrow);
  v11 = 0;
  *(_GUID *)((char *)this + 284) = *a2;
LABEL_19:
  *((_DWORD *)v3 + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v3);
  return v11;
}

// ==================== 0x1800cd5a8: Container::Manager::Core::Details::Layer::SetupSilo(Container::Manager::Core::Details::Silo &) ====================
__int64 __fastcall Container::Manager::Core::Details::Layer::SetupSilo(
        volatile signed __int32 **this,
        Container::Manager::Core::Details::Silo *a2)
{
  int KryptonSiloSettings; // eax
  int v5; // ebx
  char *v6; // rdx
  __int64 v7; // r8
  unsigned __int64 v8; // r9
  struct Container::Manager::Core::Details::SiloSettings *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r8
  unsigned __int64 v14; // r9
  __int64 v15; // [rsp+28h] [rbp-E0h] BYREF
  __int16 v16; // [rsp+30h] [rbp-D8h]
  char v17; // [rsp+32h] [rbp-D6h]
  int v18; // [rsp+38h] [rbp-D0h]
  __int128 v19; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v20; // [rsp+50h] [rbp-B8h]
  _BYTE v21[88]; // [rsp+60h] [rbp-A8h] BYREF
  char v22; // [rsp+B8h] [rbp-50h]
  HANDLE hObject; // [rsp+C0h] [rbp-48h]
  int v24; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v25; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v26; // [rsp+E0h] [rbp-28h]
  _BYTE v27[88]; // [rsp+F0h] [rbp-18h] BYREF
  char v28; // [rsp+148h] [rbp+40h]
  _BYTE v29[144]; // [rsp+158h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v24 = 0;
  v25 = 0;
  LOBYTE(v25) = 0;
  v26 = 0;
  BYTE8(v26) = 0;
  memset_0(v27, 0, 0x60u);
  v27[0] = 0;
  v28 = 0;
  KryptonSiloSettings = Container::Manager::Core::Details::Layer::GetKryptonSiloSettings(
                          this,
                          (Container::Manager::Core::Details::SiloSettings *)&v24,
                          0);
  v5 = KryptonSiloSettings;
  if ( KryptonSiloSettings < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x932,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)KryptonSiloSettings,
      v15);
LABEL_3:
    if ( v28 != 0 )
      Container::Manager::Core::Details::BindingSettings::~BindingSettings(
        (Container::Manager::Core::Details::BindingSettings *)v27,
        (__int64)v6,
        v7,
        v8);
    if ( BYTE8(v26) != 0 )
      utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>::~vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>((utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings, class utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>> *)&v25);
    return (unsigned int)v5;
  }
  v16 = 0;
  v15 = 0;
  v19 = 0;
  v20 = 0;
  v17 = 0;
  v18 = 0;
  LOBYTE(v19) = 0;
  BYTE8(v20) = 0;
  memset_0(v21, 0, 0x60u);
  v21[0] = 0;
  v22 = 0;
  hObject = nullptr;
  v10 = Container::Manager::Core::Details::SiloSettings::SiloSettings(
          (Container::Manager::Core::Details::SiloSettings *)v29,
          (struct Container::Manager::Core::Details::SiloSettings *)&v24);
  v5 = Container::Manager::Core::Details::Silo::Initialize(&v15, 0, v10);
  if ( v5 < 0 )
  {
    v11 = 2358;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)v5,
      v15);
    v6 = (char *)hObject - 1;
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    if ( v22 != 0 )
      Container::Manager::Core::Details::BindingSettings::~BindingSettings(
        (Container::Manager::Core::Details::BindingSettings *)v21,
        (__int64)v6,
        v7,
        v8);
    if ( BYTE8(v20) != 0 )
      utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>::~vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>((utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings, class utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>> *)&v19);
    goto LABEL_3;
  }
  v5 = Container::Manager::Core::Details::Silo::Setup((Container::Manager::Core::Details::Silo *)&v15);
  if ( v5 < 0 )
  {
    v11 = 2360;
    goto LABEL_10;
  }
  Container::Manager::Core::Details::Silo::operator=(a2, (Container::Manager::Core::Details::Silo *)&v15);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  if ( v22 != 0 )
    Container::Manager::Core::Details::BindingSettings::~BindingSettings(
      (Container::Manager::Core::Details::BindingSettings *)v21,
      v12,
      v13,
      v14);
  if ( BYTE8(v20) != 0 )
    utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>::~vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>((utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings, class utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>> *)&v19);
  if ( v28 != 0 )
    Container::Manager::Core::Details::BindingSettings::~BindingSettings(
      (Container::Manager::Core::Details::BindingSettings *)v27,
      v12,
      v13,
      v14);
  if ( BYTE8(v26) != 0 )
    utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>::~vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>((utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings, class utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>> *)&v25);
  return 0;
}

// ==================== 0x1800cd7bc: Container::Manager::Core::Details::Layer::SetupViewOfLayer(void * &) ====================
int __fastcall Container::Manager::Core::Details::Layer::SetupViewOfLayer(RTL_SRWLOCK *this, void **a2)
{
  RTL_SRWLOCK *v4; // rbx
  unsigned int v5; // r14d
  int v6; // edi
  int ResourcePath; // eax
  int v9; // ebx
  NTSTATUS v10; // eax
  int v11; // eax
  const Csl::Path *v12; // rbx
  const Csl::Path *v13; // r15
  int v14; // eax
  int v15; // esi
  __int64 v16; // rdx
  _WC_NESTING_MODE v17; // r8d
  int TombstoneReparsePoint; // eax
  int v19; // eax
  __int64 v20; // r8
  unsigned __int64 v21; // r9
  HANDLE v22; // rcx
  char *v23; // rdx
  bool v24; // cc
  int JobObject; // eax
  __int64 v26; // rdx
  __int64 v27; // r8
  unsigned __int64 v28; // r9
  char *v29; // rcx
  _WC_NESTING_MODE v30[2]; // [rsp+20h] [rbp-E0h] BYREF
  _WC_NESTING_MODE *v31; // [rsp+28h] [rbp-D8h]
  _WORD v32[8]; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR FileName[2]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v34[8]; // [rsp+50h] [rbp-B0h] BYREF
  const wchar_t *v35; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v36; // [rsp+68h] [rbp-98h]
  __int64 v37; // [rsp+70h] [rbp-90h] BYREF
  __int16 v38; // [rsp+78h] [rbp-88h]
  char v39; // [rsp+7Ah] [rbp-86h]
  int v40; // [rsp+80h] [rbp-80h]
  __int128 v41; // [rsp+88h] [rbp-78h] BYREF
  __int128 v42; // [rsp+98h] [rbp-68h]
  _BYTE v43[88]; // [rsp+A8h] [rbp-58h] BYREF
  char v44; // [rsp+100h] [rbp+0h]
  HANDLE hObject; // [rsp+108h] [rbp+8h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]
  PVOID ReturnedState; // [rsp+150h] [rbp+50h] BYREF
  ULONG Privilege; // [rsp+160h] [rbp+60h] BYREF
  int v49; // [rsp+164h] [rbp+64h]

  if ( (__int64)(*((_QWORD *)this + 26) - *((_QWORD *)this + 25)) >> 5 != 0 )
  {
    v4 = this + 33;
    AcquireSRWLockShared(this + 33);
    v5 = 1;
    if ( *((_DWORD *)this + 28) != 1 )
    {
      v6 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x8A9,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
             (const char *)0x139F,
             v30[0]);
      if ( v4 != nullptr )
        ReleaseSRWLockShared(v4);
      return v6;
    }
    if ( v4 != nullptr )
      ReleaseSRWLockShared(v4);
    if ( *((_BYTE *)this + 184) == 0 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x8B2,
               (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
               (const char *)0x64A,
               v30[0]);
    if ( *((_DWORD *)this + 13) != 5 && *((_DWORD *)this + 13) != 0 )
      v5 = 0;
    v32[0] = 0;
    *(_QWORD *)v30 = v32;
    v31 = (_WC_NESTING_MODE *)v32;
    ResourcePath = Container::Manager::Core::Details::Layer::GetResourcePath(
                     (const unsigned __int16 **)this,
                     (enum Container::Manager::Core::Details::LayerResource)0,
                     (Csl::Path *)v30);
    v9 = ResourcePath;
    if ( ResourcePath < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8D8,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
        (const char *)(unsigned int)ResourcePath,
        v30[0]);
      goto LABEL_15;
    }
    ReturnedState = nullptr;
    Privilege = 17;
    v49 = 18;
    v10 = RtlAcquirePrivilege(&Privilege, 2u, 0, &ReturnedState);
    if ( v10 < 0 )
    {
      v11 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0x52,
              (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslPrivilege.h",
              (const char *)(unsigned int)v10,
              v30[0]);
      v9 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8DE,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
          (const char *)(unsigned int)v11,
          v30[0]);
LABEL_21:
        Csl::AcquiredPrivileges::~AcquiredPrivileges((Csl::AcquiredPrivileges *)&ReturnedState);
LABEL_15:
        if ( *(_WORD **)v30 != v32 )
          operator delete(*(void **)v30, (const std::nothrow_t *)&std::nothrow);
        return v9;
      }
    }
    v12 = *((const Csl::Path **)this + 25);
    v13 = *((const Csl::Path **)this + 26);
    while ( v12 != v13 )
    {
      v14 = Container::Manager::Storage::CreateOrSetDirectoryReparsePoint(
              (Container::Manager::Storage *)v30,
              v12,
              (const Csl::Path *)&SYSTEM_DRIVE_LAYER_ID,
              (const _GUID *)v5,
              v30[0]);
      v15 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8F4,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
          (const char *)(unsigned int)v14,
          v30[0]);
        Csl::AcquiredPrivileges::~AcquiredPrivileges((Csl::AcquiredPrivileges *)&ReturnedState);
        if ( *(_WORD **)v30 != v32 )
          operator delete(*(void **)v30, (const std::nothrow_t *)&std::nothrow);
        return v15;
      }
      v12 = (const Csl::Path *)((char *)v12 + 32);
    }
    FileName[0] = v34;
    FileName[1] = v34;
    v34[0] = 0;
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)FileName,
            *(const unsigned __int16 **)v30,
            ((__int64)v31 - *(_QWORD *)v30) >> 1) )
    {
      v16 = 2302;
LABEL_36:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
        (const char *)0x8007000ELL,
        v30[0]);
      if ( FileName[0] != v34 )
        operator delete((void *)FileName[0], (const std::nothrow_t *)&std::nothrow);
      Csl::AcquiredPrivileges::~AcquiredPrivileges((Csl::AcquiredPrivileges *)&ReturnedState);
      if ( *(_WORD **)v30 != v32 )
        operator delete(*(void **)v30, (const std::nothrow_t *)&std::nothrow);
      return -2147024882;
    }
    v36 = 14;
    v35 = L"Windows\\WinSxS";
    if ( !Csl::Path::Append(
            (Csl::Path *)FileName,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v35) )
    {
      v16 = 2303;
      goto LABEL_36;
    }
    if ( RtlDoesFileExists_U(FileName[0]) != 0 )
    {
      v36 = 11;
      v35 = L"pending.xml";
      if ( !Csl::Path::Append(
              (Csl::Path *)FileName,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v35) )
      {
        v16 = 2307;
        goto LABEL_36;
      }
      TombstoneReparsePoint = Container::Manager::Storage::CreateTombstoneReparsePoint(
                                (Container::Manager::Storage *)FileName,
                                (const Csl::Path *)v5,
                                v17);
      v9 = TombstoneReparsePoint;
      if ( TombstoneReparsePoint < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x906,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
          (const char *)(unsigned int)TombstoneReparsePoint,
          v30[0]);
        if ( FileName[0] != v34 )
          operator delete((void *)FileName[0], (const std::nothrow_t *)&std::nothrow);
        goto LABEL_21;
      }
    }
    if ( FileName[0] != v34 )
      operator delete((void *)FileName[0], (const std::nothrow_t *)&std::nothrow);
    Csl::AcquiredPrivileges::~AcquiredPrivileges((Csl::AcquiredPrivileges *)&ReturnedState);
    if ( *(_WORD **)v30 != v32 )
      operator delete(*(void **)v30, (const std::nothrow_t *)&std::nothrow);
  }
  v38 = 0;
  v37 = 0;
  v41 = 0;
  v42 = 0;
  v39 = 0;
  v40 = 0;
  LOBYTE(v41) = 0;
  BYTE8(v42) = 0;
  memset_0(v43, 0, 0x60u);
  v43[0] = 0;
  v44 = 0;
  hObject = nullptr;
  v19 = Container::Manager::Core::Details::Layer::SetupSilo(
          (volatile signed __int32 **)this,
          (Container::Manager::Core::Details::Silo *)&v37);
  v9 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x90C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)v19,
      v30[0]);
    v22 = hObject;
    v23 = (char *)hObject - 1;
    v24 = (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
LABEL_50:
    if ( v24 )
      CloseHandle(v22);
    if ( v44 != 0 )
      Container::Manager::Core::Details::BindingSettings::~BindingSettings(
        (Container::Manager::Core::Details::BindingSettings *)v43,
        (__int64)v23,
        v20,
        v21);
    if ( BYTE8(v42) != 0 )
      utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>::~vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>((utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings, class utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>> *)&v41);
    return v9;
  }
  ReturnedState = nullptr;
  JobObject = Container::Manager::Core::Details::Silo::GetJobObject(
                (Container::Manager::Core::Details::Silo *)&v37,
                0x1F003Fu,
                (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)&ReturnedState);
  v9 = JobObject;
  if ( JobObject < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x90F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)JobObject,
      v30[0]);
    v23 = (char *)ReturnedState - 1;
    if ( (char *)ReturnedState - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(ReturnedState);
    v22 = hObject;
    v24 = (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
    goto LABEL_50;
  }
  v29 = (char *)hObject;
  *a2 = ReturnedState;
  if ( (unsigned __int64)(v29 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v29);
  if ( v44 != 0 )
    Container::Manager::Core::Details::BindingSettings::~BindingSettings(
      (Container::Manager::Core::Details::BindingSettings *)v43,
      v26,
      v27,
      v28);
  if ( BYTE8(v42) != 0 )
    utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>::~vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>((utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings, class utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>> *)&v41);
  return 0;
}

// ==================== 0x1800cdd0c: Container::Manager::Core::Details::Layer::UnmountFileSystemIfNeeded(void) ====================
__int64 __fastcall Container::Manager::Core::Details::Layer::UnmountFileSystemIfNeeded(
        Container::Manager::Core::Details::Layer *this)
{
  BOOL v2; // ebx
  int ResourcePath; // eax
  __int64 v4; // rcx
  unsigned int v5; // esi
  int v7; // eax
  unsigned int v8; // ebx
  void *v9[2]; // [rsp+20h] [rbp-20h] BYREF
  _WORD v10[8]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v2 = true;
  if ( *((_DWORD *)this + 48) != 1 )
    return 0;
  v9[0] = v10;
  v9[1] = v10;
  v10[0] = 0;
  ResourcePath = Container::Manager::Core::Details::Layer::GetResourcePath(
                   (const unsigned __int16 **)this,
                   (enum Container::Manager::Core::Details::LayerResource)0,
                   (Csl::Path *)v9);
  v5 = ResourcePath;
  if ( ResourcePath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC1C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)ResourcePath,
      (int)v9[0]);
    if ( v9[0] != v10 )
      operator delete(v9[0], (const std::nothrow_t *)&std::nothrow);
    return v5;
  }
  if ( *((_DWORD *)this + 13) != 5 )
    v2 = *((_DWORD *)this + 13) == 0;
  v7 = WciRemoveRoot(v4, v9[0], v2);
  v8 = v7;
  if ( v7 == -2147024809 || v7 >= 0 )
  {
    if ( v9[0] != v10 )
      operator delete(v9[0], (const std::nothrow_t *)&std::nothrow);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC27,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
    (const char *)(unsigned int)v7,
    (int)v9[0]);
  if ( v9[0] != v10 )
    operator delete(v9[0], (const std::nothrow_t *)&std::nothrow);
  return v8;
}

