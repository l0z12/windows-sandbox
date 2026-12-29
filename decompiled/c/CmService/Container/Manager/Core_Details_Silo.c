// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_Silo.c
// Functions: 9

// ==================== 0x18009fe0c: Container::Manager::Core::Details::Silo::~Silo(void) ====================
void __fastcall Container::Manager::Core::Details::Silo::~Silo(
        Container::Manager::Core::Details::Silo *this,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  char *v5; // rcx

  v5 = *((char **)this + 19);
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
  if ( *((_BYTE *)this + 144) != 0 )
    Container::Manager::Core::Details::BindingSettings::~BindingSettings(
      (Container::Manager::Core::Details::Silo *)((char *)this + 56),
      a2,
      a3,
      a4);
  if ( *((_BYTE *)this + 48) != 0 )
    utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>::~vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>((Container::Manager::Core::Details::Silo *)((char *)this + 24));
}

// ==================== 0x180109e30: Container::Manager::Core::Details::Silo::operator=(Container::Manager::Core::Details::Silo &&) ====================
Container::Manager::Core::Details::Silo *__fastcall Container::Manager::Core::Details::Silo::operator=(
        Container::Manager::Core::Details::Silo *this,
        Container::Manager::Core::Details::Silo *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  char v6; // al
  void **v7; // rsi

  if ( this != a2 )
  {
    *((_BYTE *)this + 8) = *((_BYTE *)a2 + 8);
    v6 = *((_BYTE *)a2 + 10);
    *((_BYTE *)a2 + 8) = 0;
    *((_BYTE *)this + 10) = v6;
    *((_BYTE *)a2 + 10) = 0;
    Container::Manager::Core::Details::SiloSettings::operator=(
      (Container::Manager::Core::Details::Silo *)((char *)this + 16),
      (Container::Manager::Core::Details::Silo *)((char *)a2 + 16),
      a3,
      a4);
    v7 = (void **)((char *)a2 + 152);
    if ( (char *)this + 152 != (char *)a2 + 152 )
    {
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (Container::Manager::Core::Details::Silo *)((char *)this + 152),
        *v7);
      *v7 = nullptr;
    }
    *((_BYTE *)this + 9) = *((_BYTE *)a2 + 9);
    *((_BYTE *)a2 + 9) = 0;
  }
  return this;
}

// ==================== 0x180109eb0: Container::Manager::Core::Details::Silo::AddSiloSettings(Container::Manager::Core::Details::SiloSettings const &) ====================
__int64 __fastcall Container::Manager::Core::Details::Silo::AddSiloSettings(
        RTL_SRWLOCK *this,
        const Container::Manager::Core::Details::SiloSettings *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r13
  unsigned __int64 v6; // rdx
  unsigned int v7; // ebx
  __m128i *v9; // rdi
  __m128i *v10; // r12
  __m128i *v11; // rcx
  _BYTE *v12; // r15
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rdx
  bool v15; // al
  char v16; // al
  __int64 v17; // rcx
  unsigned int v18; // edi
  const Csl::Path *v19; // r12
  PSRWLOCK *v20; // rdi
  PSRWLOCK *v21; // rax
  int BindingEntries; // eax
  __int64 *i; // rbx
  int v24; // r15d
  __int64 v25; // rdx
  __int64 *v26; // r8
  const Container::Manager::Core::Details::BindMapping *v27; // rbx
  const Container::Manager::Core::Details::BindMapping *v28; // r14
  int v29; // eax
  int v30; // [rsp+20h] [rbp-40h]
  void *v31[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v32; // [rsp+40h] [rbp-20h]
  _QWORD v33[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  __int64 *v35; // [rsp+A0h] [rbp+40h] BYREF
  PSRWLOCK *v36; // [rsp+A8h] [rbp+48h]

  AcquireSRWLockExclusive(this);
  if ( *((_BYTE *)a2 + 32) != 0 )
  {
    v4 = *((_QWORD *)a2 + 1);
    v5 = *((_QWORD *)a2 + 2);
    while ( 1 )
    {
      if ( v4 == v5 )
        goto LABEL_35;
      *(__m128i *)v31 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
      v32 = -1;
      v6 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*(_QWORD *)(v4 + 48) - *(_QWORD *)(v4 + 40)) >> 4);
      if ( v6 != 0 )
      {
        if ( v6 <= 8 )
        {
          v6 = 8;
        }
        else if ( v6 > 0x3FFFFFFFFFFFFFFLL )
        {
          break;
        }
        if ( !utl::vector<_WC_LAYER_DESCRIPTOR,utl::allocator<_WC_LAYER_DESCRIPTOR>>::_SetCapacity(
                (utl::vector<struct _WC_LAYER_DESCRIPTOR, class utl::allocator<struct _WC_LAYER_DESCRIPTOR>> *)v31,
                v6) )
          break;
      }
      v9 = *(__m128i **)(v4 + 40);
      v10 = *(__m128i **)(v4 + 48);
      v11 = (__m128i *)v31[1];
      v12 = v31[0];
      while ( v9 != v10 )
      {
        if ( v11 != (__m128i *)v32 )
          goto LABEL_22;
        v13 = (v32 - (__int64)v12) >> 5;
        v14 = 7 * (v13 >> 2) + 8;
        if ( v14 > 0x3FFFFFFFFFFFFFFLL )
          v14 = 0x3FFFFFFFFFFFFFFLL;
        if ( v13 < v14
          && (v15 = utl::vector<_WC_LAYER_DESCRIPTOR,utl::allocator<_WC_LAYER_DESCRIPTOR>>::_SetCapacity(
                      (utl::vector<struct _WC_LAYER_DESCRIPTOR, class utl::allocator<struct _WC_LAYER_DESCRIPTOR>> *)v31,
                      v14),
              v11 = (__m128i *)v31[1],
              v12 = v31[0],
              v15) )
        {
LABEL_22:
          *v11 = 0;
          v11[1] = 0;
          v11 += 2;
          v31[1] = v11;
          v16 = 0;
        }
        else
        {
          v16 = 1;
        }
        if ( v16 != 0 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x163,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\silo.cpp",
            (const char *)retaddr);
        v11[-2] = *v9;
        v11[-1].m128i_i64[1] = v9[1].m128i_i64[0];
        v9 += 3;
      }
      v17 = ((char *)v11 - v12) >> 5;
      v30 = v17;
      v18 = WciSetupFilter(v17, *(unsigned int *)(v4 + 36), *(_QWORD *)v4, v12);
      if ( (int)(v18 + 0x80000000) >= 0 && v18 != -2147024809 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x183,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\silo.cpp",
          (const char *)v18,
          v30);
        if ( v12 != (_BYTE *)-1LL )
          operator delete(v12, (const std::nothrow_t *)&std::nothrow);
        goto LABEL_32;
      }
      if ( v12 != (_BYTE *)-1LL )
        operator delete(v12, (const std::nothrow_t *)&std::nothrow);
      v4 += 64;
    }
    v7 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\silo.cpp",
      (const char *)0x8007000ELL,
      v30);
    if ( v31[0] != (void *)-1LL )
      operator delete(v31[0], (const std::nothrow_t *)&std::nothrow);
LABEL_9:
    if ( this != nullptr )
      ReleaseSRWLockExclusive(this);
    return v7;
  }
LABEL_35:
  if ( *((_BYTE *)a2 + 128) == 0 )
  {
LABEL_65:
    if ( this != nullptr )
      ReleaseSRWLockExclusive(this);
    return 0;
  }
  v19 = (const Container::Manager::Core::Details::SiloSettings *)((char *)a2 + 40);
  v20 = *((PSRWLOCK **)a2 + 9);
  v21 = *((PSRWLOCK **)a2 + 10);
  v36 = v21;
LABEL_37:
  if ( v20 == v21 )
  {
    v27 = *((const Container::Manager::Core::Details::BindMapping **)a2 + 13);
    v28 = *((const Container::Manager::Core::Details::BindMapping **)a2 + 14);
    while ( 1 )
    {
      if ( v27 == v28 )
        goto LABEL_65;
      v29 = Container::Manager::Core::Details::Silo::SetupBindFilter(
              (Container::Manager::Core::Details::Silo *)this,
              v19,
              v27,
              false);
      v18 = v29;
      if ( v29 < 0 )
        break;
      v27 = (const Container::Manager::Core::Details::BindMapping *)((char *)v27 + 88);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BD,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\silo.cpp",
      (const char *)(unsigned int)v29,
      v30);
LABEL_32:
    if ( this != nullptr )
      ReleaseSRWLockExclusive(this);
    return v18;
  }
  v33[0] = v33;
  v33[1] = v33;
  v33[2] = 0;
  BindingEntries = Container::Manager::Core::Details::BindingStore::GetBindingEntries(
                     *v20,
                     (utl::list<Container::Manager::Core::Details::BindingEntryConfiguration, class utl::allocator<Container::Manager::Core::Details::BindingEntryConfiguration>> *)v33);
  v7 = BindingEntries;
  if ( BindingEntries < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x190,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\silo.cpp",
      (const char *)(unsigned int)BindingEntries,
      v30);
    utl::list<Container::Manager::Core::Details::BindingEntryConfiguration,utl::allocator<Container::Manager::Core::Details::BindingEntryConfiguration>>::~list<Container::Manager::Core::Details::BindingEntryConfiguration,utl::allocator<Container::Manager::Core::Details::BindingEntryConfiguration>>((utl::list<Container::Manager::Core::Details::BindingEntryConfiguration, class utl::allocator<Container::Manager::Core::Details::BindingEntryConfiguration>> *)v33);
    goto LABEL_9;
  }
  for ( i = (__int64 *)v33[0]; ; i = (__int64 *)*i )
  {
    if ( i == v33 )
    {
      utl::list<Container::Manager::Core::Details::BindingEntryConfiguration,utl::allocator<Container::Manager::Core::Details::BindingEntryConfiguration>>::~list<Container::Manager::Core::Details::BindingEntryConfiguration,utl::allocator<Container::Manager::Core::Details::BindingEntryConfiguration>>((utl::list<Container::Manager::Core::Details::BindingEntryConfiguration, class utl::allocator<Container::Manager::Core::Details::BindingEntryConfiguration>> *)v33);
      v20 += 2;
      v21 = v36;
      goto LABEL_37;
    }
    if ( *((_BYTE *)i + 16) == 0 )
      break;
    v24 = Container::Manager::Core::Details::Silo::SetupBatchedBinding(
            (Container::Manager::Core::Details::Silo *)this,
            (const Container::Manager::Core::Details::SiloSettings *)((char *)a2 + 40),
            (const struct Container::Manager::Core::Details::BatchedBindingConfiguration *)(i + 3),
            (Container::Manager::Core::Details::BatchedBindingFlags)2);
    if ( v24 < 0 )
    {
      v25 = 410;
      goto LABEL_44;
    }
LABEL_55:
    ;
  }
  if ( *((_BYTE *)a2 + 128) == 0 )
    __int2c();
  if ( *((_BYTE *)a2 + 96) != 0 )
  {
    v26 = (__int64 *)i[12];
    v35 = v26;
    while ( v26 != i + 10 )
    {
      v24 = Container::Manager::Core::Details::Silo::SetupBindFilter(
              (Container::Manager::Core::Details::Silo *)this,
              (const Container::Manager::Core::Details::SiloSettings *)((char *)a2 + 40),
              (const Container::Manager::Core::Details::BindMapping *)(v26 + 7),
              false);
      if ( v24 < 0 )
      {
        v25 = 417;
        goto LABEL_44;
      }
      utl::_TreeConstIt<unsigned long>::operator++((utl::_TreeConstIt<unsigned long> *)&v35);
      v26 = v35;
    }
    goto LABEL_55;
  }
  v24 = Container::Manager::Core::Details::Silo::SetupBindMappingsBatched(
          (Container::Manager::Core::Details::Silo *)this,
          (const Container::Manager::Core::Details::SiloSettings *)((char *)a2 + 40),
          (const utl::map<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, Container::Manager::Core::Details::BindMapping, struct utl::less<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>, class utl::allocator<struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, Container::Manager::Core::Details::BindMapping>>> *)(i + 10),
          false);
  if ( v24 >= 0 )
    goto LABEL_55;
  v25 = 433;
LABEL_44:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v25,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\silo.cpp",
    (const char *)(unsigned int)v24,
    v30);
  utl::list<Container::Manager::Core::Details::BindingEntryConfiguration,utl::allocator<Container::Manager::Core::Details::BindingEntryConfiguration>>::~list<Container::Manager::Core::Details::BindingEntryConfiguration,utl::allocator<Container::Manager::Core::Details::BindingEntryConfiguration>>((utl::list<Container::Manager::Core::Details::BindingEntryConfiguration, class utl::allocator<Container::Manager::Core::Details::BindingEntryConfiguration>> *)v33);
  if ( this != nullptr )
    ReleaseSRWLockExclusive(this);
  return (unsigned int)v24;
}

// ==================== 0x18010a488: Container::Manager::Core::Details::Silo::DetachCurrentThread(void) ====================
static void __fastcall Container::Manager::Core::Details::Silo::DetachCurrentThread()
{
  __int64 ThreadInformation; // [rsp+30h] [rbp+8h] BYREF

  ThreadInformation = 0;
  NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadSetTlsArrayAddress|0x20, &ThreadInformation, 8u);
}

// ==================== 0x18010a804: Container::Manager::Core::Details::Silo::Initialize(ushort const *,Container::Manager::Core::Details::SiloSettings) ====================
__int64 __fastcall Container::Manager::Core::Details::Silo::Initialize(__int64 a1, const WCHAR *a2, _BYTE *a3)
{
  NTSTATUS v6; // eax
  __int64 v7; // r8
  unsigned __int64 v8; // r9
  unsigned int v9; // edi
  __int64 v10; // r8
  unsigned __int64 v11; // r9
  char *v12; // rdx
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned __int64 v16; // r9
  char *v17; // rcx
  void *JobHandle; // [rsp+20h] [rbp-50h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-48h] BYREF
  __int128 v20; // [rsp+38h] [rbp-38h] BYREF
  __int128 v21; // [rsp+48h] [rbp-28h]
  __m128i v22; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v20 = 0;
  v21 = 0;
  v22 = 0;
  DestinationString = 0;
  if ( a2 != nullptr )
  {
    RtlInitUnicodeString(&DestinationString, a2);
    LODWORD(v20) = 48;
    *((_QWORD *)&v20 + 1) = 0;
    DWORD2(v21) = 0;
    *(_QWORD *)&v21 = &DestinationString;
    v22 = 0;
  }
  JobHandle = nullptr;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&JobHandle,
    nullptr);
  v6 = NtCreateJobObject(&JobHandle, 0x26u, (POBJECT_ATTRIBUTES)((unsigned __int64)&v20 & -(__int64)(a2 != nullptr)));
  if ( v6 >= 0 )
  {
    Container::Manager::Core::Details::SiloSettings::operator=(
      (Container::Manager::Core::Details::SiloSettings *)(a1 + 16),
      (Container::Manager::Core::Details::SiloSettings *)a3,
      v7,
      v8);
    if ( (void **)(a1 + 152) == &JobHandle )
    {
      v17 = (char *)JobHandle;
    }
    else
    {
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)(a1 + 152),
        JobHandle);
      v17 = nullptr;
      JobHandle = nullptr;
    }
    if ( (unsigned __int64)(v17 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v17);
    if ( a3[128] != 0 )
      Container::Manager::Core::Details::BindingSettings::~BindingSettings(
        (Container::Manager::Core::Details::BindingSettings *)(a3 + 40),
        v14,
        v15,
        v16);
    if ( a3[32] != 0 )
      utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>::~vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>((utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings, class utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>> *)(a3 + 8));
    return 0;
  }
  else
  {
    v9 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0xF3,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\silo.cpp",
           (const char *)(unsigned int)v6,
           (int)JobHandle);
    v12 = (char *)JobHandle - 1;
    if ( (char *)JobHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(JobHandle);
    if ( a3[128] != 0 )
      Container::Manager::Core::Details::BindingSettings::~BindingSettings(
        (Container::Manager::Core::Details::BindingSettings *)(a3 + 40),
        (__int64)v12,
        v10,
        v11);
    if ( a3[32] != 0 )
      utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>::~vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>((utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings, class utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>> *)(a3 + 8));
    return v9;
  }
}

// ==================== 0x18010a97c: Container::Manager::Core::Details::Silo::RemoveSiloSettings(Container::Manager::Core::Details::SiloSettings const &) ====================
__int64 __fastcall Container::Manager::Core::Details::Silo::RemoveSiloSettings(
        RTL_SRWLOCK *this,
        const Container::Manager::Core::Details::SiloSettings *a2)
{
  RTL_SRWLOCK **v4; // rax
  RTL_SRWLOCK **v5; // rdi
  RTL_SRWLOCK *v6; // rcx
  int BindingEntries; // eax
  unsigned int v8; // ebx
  __int64 *i; // rbx
  int v10; // r15d
  __int64 v11; // rdx
  __int64 *v13; // r8
  _QWORD v14[4]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  __int64 *v16; // [rsp+80h] [rbp+40h] BYREF
  RTL_SRWLOCK **v17; // [rsp+88h] [rbp+48h]

  AcquireSRWLockExclusive(this);
  if ( *((_BYTE *)a2 + 128) != 0 )
  {
    v4 = *((RTL_SRWLOCK ***)a2 + 10);
    v5 = *((RTL_SRWLOCK ***)a2 + 9);
    v17 = v4;
LABEL_3:
    if ( v5 != v4 )
    {
      v6 = *v5;
      v14[2] = 0;
      v14[0] = v14;
      v14[1] = v14;
      BindingEntries = Container::Manager::Core::Details::BindingStore::GetBindingEntries(
                         v6,
                         (utl::list<Container::Manager::Core::Details::BindingEntryConfiguration, class utl::allocator<Container::Manager::Core::Details::BindingEntryConfiguration>> *)v14);
      v8 = BindingEntries;
      if ( BindingEntries < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1E8,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\silo.cpp",
          (const char *)(unsigned int)BindingEntries,
          v14[0]);
        utl::list<Container::Manager::Core::Details::BindingEntryConfiguration,utl::allocator<Container::Manager::Core::Details::BindingEntryConfiguration>>::~list<Container::Manager::Core::Details::BindingEntryConfiguration,utl::allocator<Container::Manager::Core::Details::BindingEntryConfiguration>>((utl::list<Container::Manager::Core::Details::BindingEntryConfiguration, class utl::allocator<Container::Manager::Core::Details::BindingEntryConfiguration>> *)v14);
        goto LABEL_26;
      }
      for ( i = (__int64 *)v14[0]; ; i = (__int64 *)*i )
      {
        if ( i == v14 )
        {
          utl::list<Container::Manager::Core::Details::BindingEntryConfiguration,utl::allocator<Container::Manager::Core::Details::BindingEntryConfiguration>>::~list<Container::Manager::Core::Details::BindingEntryConfiguration,utl::allocator<Container::Manager::Core::Details::BindingEntryConfiguration>>((utl::list<Container::Manager::Core::Details::BindingEntryConfiguration, class utl::allocator<Container::Manager::Core::Details::BindingEntryConfiguration>> *)v14);
          v4 = v17;
          v5 += 2;
          goto LABEL_3;
        }
        if ( *((_BYTE *)i + 16) == 0 )
          break;
        v10 = Container::Manager::Core::Details::Silo::SetupBatchedBinding(
                (Container::Manager::Core::Details::Silo *)this,
                (const Container::Manager::Core::Details::SiloSettings *)((char *)a2 + 40),
                (const struct Container::Manager::Core::Details::BatchedBindingConfiguration *)(i + 3),
                (Container::Manager::Core::Details::BatchedBindingFlags)1);
        if ( v10 < 0 )
        {
          v11 = 496;
          goto LABEL_10;
        }
LABEL_21:
        ;
      }
      if ( *((_BYTE *)a2 + 128) == 0 )
        __int2c();
      if ( *((_BYTE *)a2 + 96) != 0 )
      {
        v13 = (__int64 *)i[12];
        v16 = v13;
        while ( v13 != i + 10 )
        {
          v10 = Container::Manager::Core::Details::Silo::SetupBindFilter(
                  (Container::Manager::Core::Details::Silo *)this,
                  (const Container::Manager::Core::Details::SiloSettings *)((char *)a2 + 40),
                  (const Container::Manager::Core::Details::BindMapping *)(v13 + 7),
                  true);
          if ( v10 < 0 )
          {
            v11 = 503;
            goto LABEL_10;
          }
          utl::_TreeConstIt<unsigned long>::operator++((utl::_TreeConstIt<unsigned long> *)&v16);
          v13 = v16;
        }
        goto LABEL_21;
      }
      v10 = Container::Manager::Core::Details::Silo::SetupBindMappingsBatched(
              (Container::Manager::Core::Details::Silo *)this,
              (const Container::Manager::Core::Details::SiloSettings *)((char *)a2 + 40),
              (const utl::map<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, Container::Manager::Core::Details::BindMapping, struct utl::less<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>, class utl::allocator<struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, Container::Manager::Core::Details::BindMapping>>> *)(i + 10),
              true);
      if ( v10 >= 0 )
        goto LABEL_21;
      v11 = 519;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\silo.cpp",
        (const char *)(unsigned int)v10,
        v14[0]);
      utl::list<Container::Manager::Core::Details::BindingEntryConfiguration,utl::allocator<Container::Manager::Core::Details::BindingEntryConfiguration>>::~list<Container::Manager::Core::Details::BindingEntryConfiguration,utl::allocator<Container::Manager::Core::Details::BindingEntryConfiguration>>((utl::list<Container::Manager::Core::Details::BindingEntryConfiguration, class utl::allocator<Container::Manager::Core::Details::BindingEntryConfiguration>> *)v14);
      if ( this != nullptr )
        ReleaseSRWLockExclusive(this);
      return (unsigned int)v10;
    }
  }
  if ( *((_BYTE *)a2 + 32) == 0 )
  {
    if ( this != nullptr )
      ReleaseSRWLockExclusive(this);
    return 0;
  }
  v8 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)0x211,
         (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\silo.cpp",
         (const char *)0x32,
         v14[0]);
LABEL_26:
  if ( this != nullptr )
    ReleaseSRWLockExclusive(this);
  return v8;
}

// ==================== 0x18010ab98: Container::Manager::Core::Details::Silo::Setup(void) ====================
int __fastcall Container::Manager::Core::Details::Silo::Setup(RTL_SRWLOCK *this)
{
  void *v2; // rcx
  NTSTATUS v3; // eax
  __int64 v4; // rdx
  int v6; // eax
  int v7; // edi
  int JobInformation[40]; // [rsp+20h] [rbp-B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  if ( *((_DWORD *)this + 4) == 1 )
  {
    memset_0(JobInformation, 0, 0x98u);
    v2 = *((void **)this + 19);
    JobInformation[4] = 0x2000;
    v3 = NtSetInformationJobObject(v2, JobObjectExtendedLimitInformation, JobInformation, 0x98u);
    if ( v3 < 0 )
    {
      v4 = 289;
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)v4,
               (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\silo.cpp",
               (const char *)(unsigned int)v3,
               JobInformation[0]);
    }
    v3 = NtSetInformationJobObject(*((HANDLE *)this + 19), JobObjectBasicProcessIdList|0x20, nullptr, 0);
    if ( v3 < 0 )
    {
      v4 = 295;
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)v4,
               (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\silo.cpp",
               (const char *)(unsigned int)v3,
               JobInformation[0]);
    }
  }
  v6 = Container::Manager::Core::Details::Silo::AddSiloSettings(
         this,
         (const Container::Manager::Core::Details::SiloSettings *)(this + 2));
  v7 = v6;
  if ( v6 >= 0 )
  {
    *((_BYTE *)this + 10) = 1;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12A,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\silo.cpp",
      (const char *)(unsigned int)v6,
      JobInformation[0]);
    return v7;
  }
}

// ==================== 0x18010acac: Container::Manager::Core::Details::Silo::SetupBatchedBinding(Csl::Path const &,Container::Manager::Core::Details::BatchedBindingConfiguration const &,Container::Manager::Core::Details::BatchedBindingFlags) ====================
__int64 __fastcall Container::Manager::Core::Details::Silo::SetupBatchedBinding(
        Container::Manager::Core::Details::Silo *this,
        WCHAR **a2,
        const struct Container::Manager::Core::Details::BatchedBindingConfiguration *a3,
        __int32 a4)
{
  __int64 v4; // rcx
  __int64 v6; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  unsigned int v11; // esi
  void *v13; // rcx
  int PathWithVolumeGuid; // eax
  Csl::Path *v15; // r8
  const char *v16; // r9
  struct Container::Manager::Core::Details::Resource *v17; // rax
  WCHAR **v18; // rbx
  _QWORD *v19; // r15
  _BYTE *v20; // r14
  int v21; // eax
  __int64 v22; // rsi
  char *v23; // r13
  unsigned __int64 v24; // rdx
  bool v25; // al
  char v26; // al
  bool v27; // zf
  Csl *v28; // rcx
  int EntireFile; // eax
  __int64 v30; // rdx
  void *v31[2]; // [rsp+28h] [rbp-69h] BYREF
  __int64 v32; // [rsp+38h] [rbp-59h]
  void *v33[2]; // [rsp+40h] [rbp-51h] BYREF
  _WORD v34[8]; // [rsp+50h] [rbp-41h] BYREF
  void *v35[2]; // [rsp+60h] [rbp-31h] BYREF
  _WORD v36[8]; // [rsp+70h] [rbp-21h] BYREF
  __m128i v37; // [rsp+80h] [rbp-11h] BYREF
  __int64 v38; // [rsp+90h] [rbp-1h]
  void *v39[2]; // [rsp+98h] [rbp+7h] BYREF
  __int64 v40; // [rsp+A8h] [rbp+17h]
  __int64 v41; // [rsp+B0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]
  struct Container::Manager::Core::Details::Resource *v44; // [rsp+108h] [rbp+77h] BYREF
  enum Container::Manager::Core::Details::BatchedBindingFlags v45; // [rsp+110h] [rbp+7Fh]

  v45 = a4;
  v4 = *((_QWORD *)a3 + 4);
  v6 = *((_QWORD *)a3 + 5);
  v38 = -1;
  v8 = (v6 - v4) >> 5;
  v37 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  if ( v8 != 0 )
  {
    v9 = 8;
    if ( v8 > 8 && (v9 = v8, v8 > 0x3FFFFFFFFFFFFFFLL)
      || !utl::vector<Csl::Path,utl::allocator<Csl::Path>>::_SetCapacity(
            (utl::vector<Csl::Path, class utl::allocator<Csl::Path>> *)&v37,
            v9) )
    {
      v11 = 0x8007000E;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x358,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\silo.cpp",
        (const char *)0x8007000ELL,
        (int)v31[0]);
      goto LABEL_11;
    }
    v6 = *((_QWORD *)a3 + 5);
    v4 = *((_QWORD *)a3 + 4);
  }
  v32 = -1;
  *(__m128i *)v31 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v10 = ((v6 - v4) >> 5) + 1;
  if ( v10 != 0 )
  {
    if ( v10 <= 8 )
    {
      v10 = 8;
    }
    else if ( v10 > 0xFFFFFFFFFFFFFFFLL )
    {
LABEL_14:
      v11 = 0x8007000E;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35C,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\silo.cpp",
        (const char *)0x8007000ELL,
        (int)v31[0]);
      v13 = v31[0];
      if ( v31[0] != (void *)-1LL )
        goto LABEL_57;
      goto LABEL_11;
    }
    if ( !utl::vector<Container::Manager::Core::ResourceHandle *,utl::allocator<Container::Manager::Core::ResourceHandle *>>::_SetCapacity(
            (utl::vector<class Container::Manager::Core::ResourceHandle *, class utl::allocator<class Container::Manager::Core::ResourceHandle *>> *)v31,
            v10) )
      goto LABEL_14;
  }
  v34[0] = 0;
  v33[0] = v34;
  v33[1] = v34;
  PathWithVolumeGuid = Csl::GetPathWithVolumeGuid(a2, (const Csl::Path *)v33, a3, a4);
  v11 = PathWithVolumeGuid;
  if ( PathWithVolumeGuid < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x36F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\silo.cpp",
      (const char *)(unsigned int)PathWithVolumeGuid,
      (int)v31[0]);
    if ( v33[0] != v34 )
      operator delete(v33[0], (const std::nothrow_t *)&std::nothrow);
    v13 = v31[0];
    if ( v31[0] != (void *)-1LL )
      goto LABEL_57;
    goto LABEL_11;
  }
  v44 = (struct Container::Manager::Core::Details::Resource *)v33[0];
  if ( !utl::vector<Container::Manager::Core::Details::Resource *,utl::allocator<Container::Manager::Core::Details::Resource *>>::emplace_back<Container::Manager::Core::Details::Resource * &,0>(
          (utl::vector<class Container::Manager::Core::Details::Resource *, class utl::allocator<class Container::Manager::Core::Details::Resource *>> *)v31,
          &v44) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x371,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\silo.cpp",
      v16);
  v17 = *((struct Container::Manager::Core::Details::Resource **)a3 + 5);
  v18 = *((WCHAR ***)a3 + 4);
  v19 = v31[1];
  v20 = v31[0];
  v44 = v17;
  while ( v18 != (WCHAR **)v17 )
  {
    v36[0] = 0;
    v35[0] = v36;
    v35[1] = v36;
    v21 = Csl::GetPathWithVolumeGuid(v18, (const Csl::Path *)v35, v15, (bool)v16);
    v11 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x379,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\silo.cpp",
        (const char *)(unsigned int)v21,
        (int)v31[0]);
      if ( v35[0] != v36 )
        operator delete(v35[0], (const std::nothrow_t *)&std::nothrow);
      if ( v33[0] != v34 )
        operator delete(v33[0], (const std::nothrow_t *)&std::nothrow);
      v27 = v20 + 1 == nullptr;
      goto LABEL_55;
    }
    if ( !utl::vector<Csl::Path,utl::allocator<Csl::Path>>::emplace_back<Csl::Path,0>(
            (utl::vector<Csl::Path, class utl::allocator<Csl::Path>> *)&v37,
            (Csl::Path *)v35) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x37D,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\silo.cpp",
        v16);
    v22 = *(_QWORD *)(v37.m128i_i64[1] - 32);
    v41 = v22;
    if ( v19 != (_QWORD *)v32 )
    {
      *v19++ = v22;
LABEL_35:
      v31[1] = v19;
      v26 = 0;
      goto LABEL_37;
    }
    v23 = (char *)((char *)&v41 - v20);
    v24 = 7 * ((unsigned __int64)((v32 - (__int64)v20) >> 3) >> 2) + 8;
    if ( v24 > 0xFFFFFFFFFFFFFFFLL )
      v24 = 0xFFFFFFFFFFFFFFFLL;
    if ( (v32 - (__int64)v20) >> 3 < v24 )
    {
      v25 = utl::vector<Container::Manager::Core::ResourceHandle *,utl::allocator<Container::Manager::Core::ResourceHandle *>>::_SetCapacity(
              (utl::vector<class Container::Manager::Core::ResourceHandle *, class utl::allocator<class Container::Manager::Core::ResourceHandle *>> *)v31,
              v24);
      v19 = v31[1];
      v20 = v31[0];
      if ( v25 )
      {
        if ( v23 < (char *)((char *)v31[1] - (char *)v31[0]) )
          v22 = *(_QWORD *)((char *)v31[0] + (unsigned __int64)v23);
        *(_QWORD *)v31[1] = v22;
        ++v19;
        goto LABEL_35;
      }
    }
    v26 = 1;
LABEL_37:
    if ( v26 != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x37F,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\silo.cpp",
        v16);
    if ( v35[0] != v36 )
      operator delete(v35[0], (const std::nothrow_t *)&std::nothrow);
    v17 = v44;
    v18 += 4;
  }
  v28 = *(Csl **)a3;
  *(__m128i *)v39 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v40 = -1;
  EntireFile = Csl::ReadEntireFile(v28, (const unsigned __int16 *)v39, v15);
  v11 = EntireFile;
  if ( EntireFile >= 0 )
  {
    EntireFile = Container::Manager::Core::Details::Silo::SetupBindFilter(
                   this,
                   (const utl::vector<unsigned char, class utl::allocator<unsigned char>> *)v39,
                   (const struct utl::vector<unsigned short const *, class utl::allocator<unsigned short const *>> *)v31,
                   v45);
    v11 = EntireFile;
    if ( EntireFile >= 0 )
    {
      if ( v39[0] != (void *)-1LL )
        operator delete(v39[0], (const std::nothrow_t *)&std::nothrow);
      if ( v33[0] != v34 )
        operator delete(v33[0], (const std::nothrow_t *)&std::nothrow);
      if ( v20 != (_BYTE *)-1LL )
        operator delete(v20, (const std::nothrow_t *)&std::nothrow);
      utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v37);
      return 0;
    }
    v30 = 909;
  }
  else
  {
    v30 = 906;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v30,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\silo.cpp",
    (const char *)(unsigned int)EntireFile,
    (int)v31[0]);
  if ( v39[0] != (void *)-1LL )
    operator delete(v39[0], (const std::nothrow_t *)&std::nothrow);
  if ( v33[0] != v34 )
    operator delete(v33[0], (const std::nothrow_t *)&std::nothrow);
  v27 = v20 == (_BYTE *)-1LL;
LABEL_55:
  if ( !v27 )
  {
    v13 = v20;
LABEL_57:
    operator delete(v13, (const std::nothrow_t *)&std::nothrow);
  }
LABEL_11:
  utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v37);
  return v11;
}

// ==================== 0x18010b27c: Container::Manager::Core::Details::Silo::SetupBindFilter(Csl::Path const &,Container::Manager::Core::Details::BindMapping const &,bool) ====================
__int64 __fastcall Container::Manager::Core::Details::Silo::SetupBindFilter(
        Container::Manager::Core::Details::Silo *this,
        const Csl::Path *a2,
        const Container::Manager::Core::Details::BindMapping *a3,
        char a4)
{
  struct Container::Manager::Core::Details::Resource *v5; // r15
  __int64 v6; // r8
  const unsigned __int16 *v8; // rdx
  __int64 v10; // rdx
  void *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // eax
  unsigned int v15; // ebx
  void *v17; // rcx
  char *v18; // r12
  void **v19; // rbx
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rdx
  __int64 v23; // r8
  const unsigned __int16 *v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rcx
  const char *v27; // r9
  __int64 v28; // rdx
  void *v29; // rcx
  bool v30; // zf
  struct Container::Manager::Core::Details::Resource **v31; // rbx
  unsigned __int64 v32; // rax
  const char *v33; // r9
  __int64 v34; // rcx
  void *v35; // rbx
  int v36; // eax
  unsigned int v37; // esi
  int v38; // [rsp+28h] [rbp-59h]
  int v39; // [rsp+28h] [rbp-59h]
  void *v40[2]; // [rsp+38h] [rbp-49h] BYREF
  _WORD v41[8]; // [rsp+48h] [rbp-39h] BYREF
  __m128i v42; // [rsp+58h] [rbp-29h] BYREF
  __int64 v43; // [rsp+68h] [rbp-19h]
  void *v44[2]; // [rsp+70h] [rbp-11h] BYREF
  _WORD v45[8]; // [rsp+80h] [rbp-1h] BYREF
  void *v46[2]; // [rsp+90h] [rbp+Fh] BYREF
  __int64 v47; // [rsp+A0h] [rbp+1Fh]
  __int64 v48; // [rsp+A8h] [rbp+27h] BYREF
  __int64 v49; // [rsp+B0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]
  struct Container::Manager::Core::Details::Resource *v51; // [rsp+F0h] [rbp+6Fh] BYREF

  v51 = a2;
  v5 = a2;
  v6 = *((_QWORD *)a2 + 1) - *(_QWORD *)a2;
  v8 = *(const unsigned __int16 **)a2;
  v40[0] = v41;
  v40[1] = v41;
  v41[0] = 0;
  if ( utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
         (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v40,
         v8,
         v6 >> 1) )
  {
    v12 = *((_QWORD *)a3 + 1) - *(_QWORD *)a3;
    v48 = *(_QWORD *)a3;
    v49 = v12 >> 1;
    if ( !Csl::Path::Append(
            (Csl::Path *)v40,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v48) )
    {
      v10 = 659;
      goto LABEL_3;
    }
    v13 = 0;
    if ( *((_DWORD *)this + 4) == 1 )
      v13 = *((_QWORD *)this + 19);
    v14 = BfRemoveMapping(v13, v40[0]);
    v15 = v14;
    if ( v14 != -2147023728 && v14 != -2147024809 && v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x29F,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\silo.cpp",
        (const char *)(unsigned int)v14,
        v38);
      if ( v40[0] != v41 )
        operator delete(v40[0], (const std::nothrow_t *)&std::nothrow);
      return v15;
    }
    if ( a4 != 0 )
    {
      v17 = v40[0];
      if ( v40[0] != v41 )
LABEL_62:
        operator delete(v17, (const std::nothrow_t *)&std::nothrow);
    }
    else
    {
      v18 = *((char **)a3 + 5);
      v19 = *((void ***)a3 + 4);
      v43 = -1;
      v20 = 8;
      v21 = (v18 - (char *)v19) >> 5;
      v42 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
      if ( v21 != 0 )
      {
        v22 = 8;
        if ( v21 > 8 && (v22 = (v18 - (char *)v19) >> 5, v21 > 0x3FFFFFFFFFFFFFFLL)
          || v21 > v22
          || !utl::vector<Csl::Path,utl::allocator<Csl::Path>>::_SetCapacity(
                (utl::vector<Csl::Path, class utl::allocator<Csl::Path>> *)&v42,
                v22) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2AA,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\silo.cpp",
            (const char *)0x8007000ELL,
            v38);
          utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v42);
          goto LABEL_4;
        }
        v19 = *((void ***)a3 + 4);
        v18 = *((char **)a3 + 5);
      }
      while ( v19 != (void **)v18 )
      {
        v23 = *((_QWORD *)v5 + 1) - *(_QWORD *)v5;
        v24 = *(const unsigned __int16 **)v5;
        v44[0] = v45;
        v45[0] = 0;
        v44[1] = v45;
        if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
                (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v44,
                v24,
                v23 >> 1) )
        {
          v28 = 687;
LABEL_35:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v28,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\silo.cpp",
            (const char *)0x8007000ELL,
            v38);
          v29 = v44[0];
          v30 = v44[0] == v45;
LABEL_43:
          if ( !v30 )
            operator delete(v29, (const std::nothrow_t *)&std::nothrow);
          utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v42);
          v11 = v40[0];
          if ( v40[0] == v41 )
            return 2147942414LL;
          goto LABEL_46;
        }
        v25 = *((_QWORD *)a3 + 1) - *(_QWORD *)a3;
        v48 = *(_QWORD *)a3;
        v49 = v25 >> 1;
        if ( !Csl::Path::Append(
                (Csl::Path *)v44,
                (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v48) )
        {
          v28 = 688;
          goto LABEL_35;
        }
        v26 = (_BYTE *)v19[1] - (_BYTE *)*v19;
        v46[0] = *v19;
        v46[1] = (void *)(v26 >> 1);
        if ( !Csl::Path::Append(
                (Csl::Path *)v44,
                (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v46) )
        {
          v28 = 689;
          goto LABEL_35;
        }
        if ( !utl::vector<Csl::Path,utl::allocator<Csl::Path>>::emplace_back<Csl::Path,0>(
                (utl::vector<Csl::Path, class utl::allocator<Csl::Path>> *)&v42,
                (Csl::Path *)v44) )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x2B6,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\silo.cpp",
            v27);
        if ( v44[0] != v45 )
          operator delete(v44[0], (const std::nothrow_t *)&std::nothrow);
        v5 = v51;
        v19 += 4;
      }
      v31 = (struct Container::Manager::Core::Details::Resource **)v42.m128i_i64[0];
      v32 = (v42.m128i_i64[1] - v42.m128i_i64[0]) >> 5;
      v47 = -1;
      *(__m128i *)v46 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
      if ( v32 != 0 )
      {
        if ( v32 > 8 && (v20 = (v42.m128i_i64[1] - v42.m128i_i64[0]) >> 5, v32 > 0xFFFFFFFFFFFFFFFLL)
          || !utl::vector<Container::Manager::Core::ResourceHandle *,utl::allocator<Container::Manager::Core::ResourceHandle *>>::_SetCapacity(
                (utl::vector<class Container::Manager::Core::ResourceHandle *, class utl::allocator<class Container::Manager::Core::ResourceHandle *>> *)v46,
                v20) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2BB,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\silo.cpp",
            (const char *)0x8007000ELL,
            v38);
          v29 = v46[0];
          v30 = v46[0] == (void *)-1LL;
          goto LABEL_43;
        }
      }
      while ( v31 != (struct Container::Manager::Core::Details::Resource **)v42.m128i_i64[1] )
      {
        v51 = *v31;
        if ( !utl::vector<Container::Manager::Core::Details::Resource *,utl::allocator<Container::Manager::Core::Details::Resource *>>::emplace_back<Container::Manager::Core::Details::Resource * &,0>(
                (utl::vector<class Container::Manager::Core::Details::Resource *, class utl::allocator<class Container::Manager::Core::Details::Resource *>> *)v46,
                &v51) )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x2BF,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\silo.cpp",
            v33);
        v31 += 4;
      }
      v34 = 0;
      v35 = v46[0];
      if ( *((_DWORD *)this + 4) == 1 )
        v34 = *((_QWORD *)this + 19);
      v39 = (int)v46[0];
      v36 = BfSetupFilter(v34, 1, v40[0], *((_QWORD *)a3 + 7));
      v37 = v36;
      if ( v36 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2C8,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\silo.cpp",
          (const char *)(unsigned int)v36,
          v39);
        if ( v35 != (void *)-1LL )
          operator delete(v35, (const std::nothrow_t *)&std::nothrow);
        utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v42);
        if ( v40[0] != v41 )
          operator delete(v40[0], (const std::nothrow_t *)&std::nothrow);
        return v37;
      }
      if ( v35 != (void *)-1LL )
        operator delete(v35, (const std::nothrow_t *)&std::nothrow);
      utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v42);
      v17 = v40[0];
      if ( v40[0] != v41 )
        goto LABEL_62;
    }
    return 0;
  }
  v10 = 658;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\silo.cpp",
    (const char *)0x8007000ELL,
    v38);
LABEL_4:
  v11 = v40[0];
  if ( v40[0] != v41 )
LABEL_46:
    operator delete(v11, (const std::nothrow_t *)&std::nothrow);
  return 2147942414LL;
}

