// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_BaseImageManager.c
// Functions: 5

// ==================== 0x1800ec770: Container::Manager::Core::Details::BaseImageManager::~BaseImageManager(void) ====================
void __fastcall Container::Manager::Core::Details::BaseImageManager::~BaseImageManager(
        Container::Manager::Core::Details::BaseImageManager *this)
{
  struct _TP_WORK *v2; // rcx
  struct _TP_WORK *v3; // rsi
  DWORD LastError; // ebx

  v2 = *((struct _TP_WORK **)this + 1);
  if ( v2 != nullptr )
  {
    WaitForThreadpoolWorkCallbacks(v2, true);
    v3 = *((struct _TP_WORK **)this + 1);
    if ( v3 != nullptr )
    {
      LastError = GetLastError();
      CloseThreadpoolWork(v3);
      SetLastError(LastError);
    }
    *((_QWORD *)this + 1) = 0;
  }
  if ( *(_QWORD *)this != 0 )
    RegCloseKey(*(HKEY *)this);
}

// ==================== 0x1800ec8a4: Container::Manager::Core::Details::BaseImageManager::CleanupLegacyBaseImages(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::BaseImageManager::CleanupLegacyBaseImages(
        Container::Manager::Core::Details::BaseImageManager *this)
{
  int v2; // eax
  utl::vector<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, class utl::allocator<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>> *v3; // r9
  unsigned int v4; // ebx
  __int64 i; // rbx
  bool v6; // r14
  __int64 v7; // rcx
  int StringValue; // esi
  int v9; // eax
  const WCHAR *v10; // rsi
  unsigned int v11; // eax
  unsigned int v12; // eax
  const char *v13; // r9
  int v14; // eax
  int *v15; // rsi
  const WCHAR *v16; // rsi
  unsigned int v17; // eax
  void *v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rdx
  void *v21; // rbx
  int v23; // [rsp+28h] [rbp-E0h]
  void *v24; // [rsp+38h] [rbp-D0h] BYREF
  char *v25; // [rsp+40h] [rbp-C8h]
  __int16 v26; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v27; // [rsp+58h] [rbp-B0h] BYREF
  utl::_RefCountBase *v28; // [rsp+68h] [rbp-A0h]
  void *v29[2]; // [rsp+70h] [rbp-98h] BYREF
  _WORD v30[8]; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 v31[8]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v32; // [rsp+A0h] [rbp-68h]
  __m128i v33; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v34; // [rsp+B8h] [rbp-50h]
  _QWORD v35[2]; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v36[3]; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v37[2]; // [rsp+E8h] [rbp-20h] BYREF
  _WORD v38[8]; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v39; // [rsp+108h] [rbp+0h]
  HANDLE JobHandle[2]; // [rsp+118h] [rbp+10h]
  __int128 v41; // [rsp+128h] [rbp+20h]
  __int64 v42; // [rsp+138h] [rbp+30h]
  __int128 v43; // [rsp+148h] [rbp+40h]
  __int128 v44; // [rsp+158h] [rbp+50h]
  __int64 v45; // [rsp+168h] [rbp+60h]
  _BYTE JobInformation[36]; // [rsp+178h] [rbp+70h] BYREF
  int v47; // [rsp+19Ch] [rbp+94h]
  __int64 v48; // [rsp+1E8h] [rbp+E0h]
  wil::details::in1diag3 *retaddr; // [rsp+230h] [rbp+128h]
  HKEY hKey; // [rsp+238h] [rbp+130h] BYREF

  v33 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v34 = -1;
  v2 = Csl::RegistryKey::EnumerateSubkeys(
         this,
         (utl::vector<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, class utl::allocator<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>> *)&v33);
  v4 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52E,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
      (const char *)(unsigned int)v2,
      v23);
    goto LABEL_75;
  }
  for ( i = v33.m128i_i64[0]; ; i += 32 )
  {
    if ( i == v33.m128i_i64[1] )
    {
      v4 = 0;
      goto LABEL_75;
    }
    v6 = false;
    *(__m128i *)v31 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
    v32 = -1;
    v7 = (__int64)(*(_QWORD *)(i + 8) - *(_QWORD *)i) >> 1;
    v35[0] = *(_QWORD *)i;
    v35[1] = v7;
    if ( Csl::StringSplit(
           (Csl *)v35,
           (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)0x2D,
           (unsigned __int16)v31,
           v3) )
    {
      StringValue = 0;
      v6 = *(_QWORD *)&v31[4] - *(_QWORD *)v31 == 64;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x67,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
        (const char *)0x8007000ELL,
        v23);
      StringValue = -2147024882;
    }
    utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)v31);
    if ( StringValue < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x534,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
        (const char *)(unsigned int)StringValue,
        v23);
      goto LABEL_73;
    }
    if ( v6 )
      break;
LABEL_39:
    ;
  }
  hKey = nullptr;
  v9 = Csl::OpenRegistryKey(*(Csl **)this, *(const WCHAR **)i, (const unsigned __int16 *)0x2001F, &hKey);
  StringValue = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x53D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
      (const char *)(unsigned int)v9,
      v23);
    goto LABEL_70;
  }
  v24 = &v26;
  v25 = (char *)&v26;
  v26 = 0;
  StringValue = Csl::RegistryKey::GetStringValue(
                  (Csl::RegistryKey *)&hKey,
                  L"Path",
                  (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v24);
  if ( StringValue == -2147024894 )
  {
    v10 = *(const WCHAR **)i;
    v11 = RegDeleteKeyW(*(HKEY *)this, *(LPCWSTR *)i);
    if ( v11 != 2 )
    {
      if ( v11 != 0 )
      {
        StringValue = wil::details::in1diag3::Return_Win32Msg(
                        retaddr,
                        (void *)0x10B,
                        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
                        (const char *)v11,
                        (unsigned int)"Failed to delete subkey with name '%ws'",
                        (const char *)v10);
        if ( StringValue < 0 )
          goto LABEL_41;
      }
LABEL_35:
      if ( v24 != &v26 )
        operator delete(v24, (const std::nothrow_t *)&std::nothrow);
      if ( hKey != nullptr )
        RegCloseKey(hKey);
      goto LABEL_39;
    }
    StringValue = -2147024894;
LABEL_41:
    v19 = 1353;
LABEL_42:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
      (const char *)(unsigned int)StringValue,
      v23);
    goto LABEL_43;
  }
  if ( StringValue < 0 )
  {
    v19 = 1359;
    goto LABEL_42;
  }
  v29[0] = v30;
  v29[1] = v30;
  v30[0] = 0;
  v36[0] = v24;
  v36[1] = (v25 - (_BYTE *)v24) >> 1;
  if ( Csl::Path::Assign(
         (Csl::Path *)v29,
         (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v36) )
  {
    v37[0] = v38;
    v37[1] = v38;
    v38[0] = 0;
    v39 = 0;
    *(__m128i *)JobHandle = 0;
    v41 = 0;
    v42 = 0;
    v43 = 0;
    v44 = 0;
    LOBYTE(v43) = 0;
    v45 = 0;
    StringValue = Container::Manager::CmImageWorker::Initialize(
                    (Container::Manager::CmImageWorker *)v37,
                    (const struct Container::Manager::CmImageWorkerCleanupContext *)v29);
    if ( StringValue < 0 )
    {
      v20 = 1368;
      goto LABEL_59;
    }
    memset_0(JobInformation, 0, 0x90u);
    v48 = 10;
    v47 |= 1u;
    v12 = NtSetInformationJobObject(
            JobHandle[0],
            MaxJobObjectInfoClass|JobObjectBasicProcessIdList|0x10,
            JobInformation,
            0x90u);
    v13 = nullptr;
    if ( v12 != -1073741822 )
      v13 = (const char *)v12;
    if ( (int)v13 < 0 )
    {
      StringValue = wil::details::in1diag3::Return_NtStatus(
                      retaddr,
                      (void *)0x2B0,
                      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimageworker\\lib\\cmimageworker.cpp",
                      v13,
                      v23);
      if ( StringValue < 0 )
      {
        v20 = 1371;
LABEL_59:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v20,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
          (const char *)(unsigned int)StringValue,
          v23);
        goto LABEL_60;
      }
    }
    v27 = 0;
    v28 = nullptr;
    v14 = Container::Manager::CmImageWorker::Start(
            (Container::Manager::CmImageWorker *)v37,
            (Csl::AsyncOperation<void> *)&v27);
    StringValue = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x55F,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
        (const char *)(unsigned int)v14,
        v23);
      Csl::AsyncOperation<void>::Cleanup((Csl::Details::AsyncOperationImpl<void> **)&v27);
      if ( v28 != nullptr )
        utl::_RefCountBase::_DecStrong(v28);
      goto LABEL_56;
    }
    v15 = (int *)v27.m128i_i64[1];
    if ( !wil::slim_event_t<1>::wait((wil::slim_event_t<1> *)(v27.m128i_i64[1] + 4)) )
    {
      StringValue = -2147023436;
LABEL_51:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x562,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
        (const char *)(unsigned int)StringValue,
        v23);
      Csl::AsyncOperation<void>::Cleanup((Csl::Details::AsyncOperationImpl<void> **)&v27);
      if ( v28 != nullptr )
        utl::_RefCountBase::_DecStrong(v28);
      goto LABEL_56;
    }
    StringValue = *v15;
    if ( StringValue < 0 )
      goto LABEL_51;
    v16 = *(const WCHAR **)i;
    v17 = RegDeleteKeyW(*(HKEY *)this, *(LPCWSTR *)i);
    if ( v17 == 2 )
    {
      StringValue = -2147024894;
LABEL_47:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x565,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
        (const char *)(unsigned int)StringValue,
        v23);
      Csl::AsyncOperation<void>::Cleanup((Csl::Details::AsyncOperationImpl<void> **)&v27);
      if ( v28 != nullptr )
        utl::_RefCountBase::_DecStrong(v28);
LABEL_56:
      v21 = (void *)v27.m128i_i64[0];
      if ( v27.m128i_i64[0] != 0 )
      {
        Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>((Csl::Details::AsyncOperationImpl<void> *)v27.m128i_i64[0]);
        operator delete(v21, (const std::nothrow_t *)0x30);
      }
LABEL_60:
      Container::Manager::CmImageWorker::~CmImageWorker((Container::Manager::CmImageWorker *)v37);
      if ( v29[0] != v30 )
        operator delete(v29[0], (const std::nothrow_t *)&std::nothrow);
LABEL_43:
      if ( v24 != &v26 )
        operator delete(v24, (const std::nothrow_t *)&std::nothrow);
LABEL_70:
      if ( hKey != nullptr )
        RegCloseKey(hKey);
LABEL_73:
      v4 = StringValue;
      goto LABEL_75;
    }
    if ( v17 != 0 )
    {
      StringValue = wil::details::in1diag3::Return_Win32Msg(
                      retaddr,
                      (void *)0x10B,
                      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
                      (const char *)v17,
                      (unsigned int)"Failed to delete subkey with name '%ws'",
                      (const char *)v16);
      if ( StringValue < 0 )
        goto LABEL_47;
    }
    Csl::AsyncOperation<void>::Cleanup((Csl::Details::AsyncOperationImpl<void> **)&v27);
    if ( v28 != nullptr )
      utl::_RefCountBase::_DecStrong(v28);
    v18 = (void *)v27.m128i_i64[0];
    if ( v27.m128i_i64[0] != 0 )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>((Csl::Details::AsyncOperationImpl<void> *)v27.m128i_i64[0]);
      operator delete(v18, (const std::nothrow_t *)0x30);
    }
    Container::Manager::CmImageWorker::~CmImageWorker((Container::Manager::CmImageWorker *)v37);
    if ( v29[0] != v30 )
      operator delete(v29[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_35;
  }
  v4 = 0x8007000E;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x554,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
    (const char *)0x8007000ELL,
    v23);
  if ( v29[0] != v30 )
    operator delete(v29[0], (const std::nothrow_t *)&std::nothrow);
  if ( v24 != &v26 )
    operator delete(v24, (const std::nothrow_t *)&std::nothrow);
  if ( hKey != nullptr )
    RegCloseKey(hKey);
LABEL_75:
  utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v33);
  return v4;
}

// ==================== 0x1800ecf10: Container::Manager::Core::Details::BaseImageManager::CleanupLegacyBaseImagesWork(_TP_CALLBACK_INSTANCE *,void *,_TP_WORK *) ====================
void __fastcall Container::Manager::Core::Details::BaseImageManager::CleanupLegacyBaseImagesWork(
        PTP_CALLBACK_INSTANCE Instance,
        Container::Manager::Core::Details::BaseImageManager *Context,
        PTP_WORK Work)
{
  int v4; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !CallbackMayRunLong(Instance) )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x50D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
      (const char *)0x8007000ELL,
      v5);
  v4 = Container::Manager::Core::Details::BaseImageManager::CleanupLegacyBaseImages(Context);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x513,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
      (const char *)(unsigned int)v4,
      v5);
}

// ==================== 0x1800ecf78: Container::Manager::Core::Details::BaseImageManager::CommitBaseImage(Container::Manager::Core::Details::BaseImage const &,void *) ====================
__int64 __fastcall Container::Manager::Core::Details::BaseImageManager::CommitBaseImage(
        HKEY *this,
        const Container::Manager::Core::Details::BaseImage *a2,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a3)
{
  int v6; // eax
  int v7; // ebx
  HKEY v9; // rcx
  int v10; // eax
  const unsigned __int16 *v11; // r8
  HKEY v12; // rbx
  DWORD LastError; // edi
  const char *v14; // rdi
  HKEY v15; // rbx
  unsigned int v16; // eax
  int v17; // edi
  HKEY v18; // rcx
  HKEY v19; // rcx
  __int64 v20; // rdx
  int v21; // [rsp+20h] [rbp-40h]
  int v22; // [rsp+20h] [rbp-40h]
  HKEY v23; // [rsp+30h] [rbp-30h] BYREF
  _GUID lpSubKey; // [rsp+38h] [rbp-28h] BYREF
  _WORD v25[12]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  HKEY hKey; // [rsp+A8h] [rbp+48h] BYREF

  *(_QWORD *)&lpSubKey.Data1 = v25;
  *(_QWORD *)lpSubKey.Data4 = v25;
  v25[0] = 0;
  v6 = Csl::GuidToString(a2, &lpSubKey, a3);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5C5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
      (const char *)(unsigned int)v6,
      v21);
LABEL_3:
    if ( *(_WORD **)&lpSubKey.Data1 != v25 )
      operator delete(*(void **)&lpSubKey.Data1, (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)v7;
  }
  v9 = *this;
  hKey = nullptr;
  v10 = Csl::OpenRegistryKey((Csl *)v9, *(const WCHAR **)&lpSubKey.Data1, (const unsigned __int16 *)0x2001F, &hKey);
  v7 = v10;
  if ( v10 < 0 )
  {
    if ( v10 != -2147024894 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5D7,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
        (const char *)(unsigned int)v10,
        v21);
      v18 = hKey;
      goto LABEL_19;
    }
    v15 = hKey;
  }
  else
  {
    v12 = hKey;
    if ( hKey != nullptr )
    {
      LastError = GetLastError();
      RegCloseKey(v12);
      SetLastError(LastError);
    }
    v14 = *(const char **)&lpSubKey.Data1;
    v15 = nullptr;
    v16 = RegDeleteKeyW(*this, *(LPCWSTR *)&lpSubKey.Data1);
    if ( v16 == 2 )
    {
      v17 = -2147024894;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5D3,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
        (const char *)(unsigned int)v17,
        v21);
      if ( *(_WORD **)&lpSubKey.Data1 != v25 )
        operator delete(*(void **)&lpSubKey.Data1, (const std::nothrow_t *)&std::nothrow);
      return (unsigned int)v17;
    }
    if ( v16 != 0 )
    {
      v17 = wil::details::in1diag3::Return_Win32Msg(
              retaddr,
              (void *)0x10B,
              (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
              (const char *)v16,
              (unsigned int)"Failed to delete subkey with name '%ws'",
              v14);
      if ( v17 < 0 )
        goto LABEL_14;
    }
  }
  if ( v15 != nullptr )
    RegCloseKey(v15);
  v19 = *this;
  v23 = nullptr;
  LOBYTE(hKey) = 0;
  v7 = Csl::CreateRegistryKeyTransacted(
         (Csl *)v19,
         *(const WCHAR **)&lpSubKey.Data1,
         v11,
         a3,
         &v23,
         (Csl::RegistryKey *)&hKey);
  if ( v7 < 0 )
  {
    v20 = 1506;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
      (const char *)(unsigned int)v7,
      v22);
    v18 = v23;
LABEL_19:
    if ( v18 != nullptr )
      RegCloseKey(v18);
    goto LABEL_3;
  }
  v7 = Csl::RegistryKey::SetDwordValue(&v23, L"ClientId", *((_DWORD *)a2 + 4));
  if ( v7 < 0 )
  {
    v20 = 1515;
    goto LABEL_26;
  }
  v7 = Csl::RegistryKey::SetStringValue(
         &v23,
         L"OsVersion",
         *((const BYTE **)a2 + 12),
         (unsigned int)((__int64)(*((_QWORD *)a2 + 13) - *((_QWORD *)a2 + 12)) >> 1) + 1);
  if ( v7 < 0 )
  {
    v20 = 1520;
    goto LABEL_26;
  }
  v7 = Csl::RegistryKey::SetPathValue((Csl::RegistryKey *)&v23, L"WimPath", (const unsigned __int16 **)a2 + 7);
  if ( v7 < 0 )
  {
    v20 = 1525;
    goto LABEL_26;
  }
  v7 = Csl::RegistryKey::SetPathValue((Csl::RegistryKey *)&v23, L"Path", (const unsigned __int16 **)a2 + 3);
  if ( v7 < 0 )
  {
    v20 = 1530;
    goto LABEL_26;
  }
  v7 = Csl::RegistryKey::SetDwordValue(&v23, L"WimIndex", *((_DWORD *)a2 + 22));
  if ( v7 < 0 )
  {
    v20 = 1535;
    goto LABEL_26;
  }
  v7 = Csl::RegistryKey::SetDwordValue(&v23, L"Flags", *((_DWORD *)a2 + 35));
  if ( v7 < 0 )
  {
    v20 = 1540;
    goto LABEL_26;
  }
  v7 = Csl::RegistryKey::SetDwordValue(&v23, L"State", *((_DWORD *)a2 + 34));
  if ( v7 < 0 )
  {
    v20 = 1545;
    goto LABEL_26;
  }
  if ( v23 != nullptr )
    RegCloseKey(v23);
  if ( *(_WORD **)&lpSubKey.Data1 != v25 )
    operator delete(*(void **)&lpSubKey.Data1, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1800eebec: Container::Manager::Core::Details::BaseImageManager::Initialize(Csl::Path const &) ====================
__int64 __fastcall Container::Manager::Core::Details::BaseImageManager::Initialize(
        Container::Manager::Core::Details::BaseImageManager *this,
        const Csl::Path *a2)
{
  int RootBaseImagesPath; // ebx
  _SECURITY_ATTRIBUTES *v4; // r8
  __int64 v5; // rdx
  __int64 v7; // rdx
  Csl *v8; // rcx
  int v9; // eax
  const char *v10; // r9
  int v11; // [rsp+20h] [rbp-60h]
  int v12; // [rsp+20h] [rbp-60h]
  _QWORD v13[2]; // [rsp+30h] [rbp-50h] BYREF
  void *v14[2]; // [rsp+40h] [rbp-40h] BYREF
  _WORD v15[8]; // [rsp+50h] [rbp-30h] BYREF
  HKEY v16[2]; // [rsp+60h] [rbp-20h] BYREF
  _WORD v17[8]; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  PTP_WORK pwk; // [rsp+A8h] [rbp+28h] BYREF
  HKEY hKey; // [rsp+B0h] [rbp+30h] BYREF

  pwk = a2;
  v14[0] = v15;
  v14[1] = v15;
  v15[0] = 0;
  RootBaseImagesPath = Container::Manager::Core::Details::`anonymous namespace'::GetRootBaseImagesPath(
                         (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v14,
                         a2);
  if ( RootBaseImagesPath < 0 )
  {
    v5 = 1249;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
      (const char *)(unsigned int)RootBaseImagesPath,
      v11);
LABEL_4:
    if ( v14[0] != v15 )
      operator delete(v14[0], (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)RootBaseImagesPath;
  }
  RootBaseImagesPath = Csl::CreateDirectoryRecursive((LPCWSTR *)v14, nullptr, v4);
  if ( RootBaseImagesPath < 0 )
  {
    v5 = 1251;
    goto LABEL_3;
  }
  v16[0] = (HKEY)v17;
  v16[1] = (HKEY)v17;
  v17[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v16,
          Container::Manager::Core::g_registryRoot,
          ((__int64)off_180222230 - Container::Manager::Core::g_registryRoot) >> 1) )
  {
    v7 = 1255;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
      (const char *)0x8007000ELL,
      v11);
    if ( v16[0] != (HKEY)v17 )
      operator delete(v16[0], (const std::nothrow_t *)&std::nothrow);
    if ( v14[0] != v15 )
      operator delete(v14[0], (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  v13[1] = 6;
  v13[0] = L"Images";
  if ( !Csl::Path::Append(
          (Csl::Path *)v16,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v13) )
  {
    v7 = 1256;
    goto LABEL_13;
  }
  hKey = nullptr;
  LOBYTE(pwk) = 0;
  v9 = Csl::CreateRegistryKey(
         v8,
         (const WCHAR *)v16[0],
         (const unsigned __int16 *)0x2001F,
         &hKey,
         (Csl::RegistryKey *)&pwk);
  RootBaseImagesPath = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4EF,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
      (const char *)(unsigned int)v9,
      v12);
LABEL_20:
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    if ( v16[0] != (HKEY)v17 )
      operator delete(v16[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_4;
  }
  pwk = CreateThreadpoolWork(
          (PTP_WORK_CALLBACK)Container::Manager::Core::Details::BaseImageManager::CleanupLegacyBaseImagesWork,
          this,
          nullptr);
  if ( pwk == nullptr )
  {
    RootBaseImagesPath = wil::details::in1diag3::Return_GetLastError(
                           retaddr,
                           (void *)0x4F8,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
                           v10);
    goto LABEL_20;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>>::operator=(
    (Container::Manager::Core::Details::BaseImageManager *)((char *)this + 8),
    (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_WORK *, void (*)(_TP_WORK *), &public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WORK *, _TP_WORK *, 0, std::nullptr_t>>> *)&pwk);
  Csl::RegistryKey::operator=((HKEY *)this, &hKey);
  SubmitThreadpoolWork(*((PTP_WORK *)this + 1));
  if ( pwk != nullptr )
    CloseThreadpoolWork(pwk);
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  if ( v16[0] != (HKEY)v17 )
    operator delete(v16[0], (const std::nothrow_t *)&std::nothrow);
  if ( v14[0] != v15 )
    operator delete(v14[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

