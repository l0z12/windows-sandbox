// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_BaseImage.c
// Functions: 10

// ==================== 0x1800ec610: Container::Manager::Core::Details::BaseImage::~BaseImage(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::BaseImage::~BaseImage(PTP_WORK *this)
{
  int v2; // eax
  struct _TP_WORK *v3; // rsi
  DWORD LastError; // ebx
  Container::Manager::CmImageWorker *v5; // rbx
  HKEY v6; // rcx
  utl::_RefCountBase *v7; // rcx
  struct _TP_WORK *v8; // rcx
  PTP_WORK *v9; // rcx
  PTP_WORK *v10; // rcx
  PTP_WORK *v11; // rcx
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(this + 18) != nullptr )
  {
    v2 = Container::Manager::Core::Details::BaseImage::CancelDeployment((Container::Manager::Core::Details::BaseImage *)this);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x9B,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
        (const char *)(unsigned int)v2,
        v12);
    WaitForThreadpoolWorkCallbacks(*(this + 18), true);
    v3 = *(this + 18);
    if ( v3 != nullptr )
    {
      LastError = GetLastError();
      CloseThreadpoolWork(v3);
      SetLastError(LastError);
    }
    *(this + 18) = nullptr;
  }
  v5 = *(this + 22);
  *(this + 22) = nullptr;
  if ( v5 != nullptr )
  {
    Container::Manager::CmImageWorker::~CmImageWorker(v5);
    operator delete(v5, (const std::nothrow_t *)0x88);
  }
  v6 = (HKEY)*(this + 21);
  if ( v6 != nullptr )
    RegCloseKey(v6);
  v7 = *(this + 20);
  if ( v7 != nullptr )
    utl::_RefCountBase::_DecStrong(v7);
  v8 = *(this + 18);
  if ( v8 != nullptr )
    CloseThreadpoolWork(v8);
  v9 = (PTP_WORK *)*(this + 12);
  if ( v9 != this + 14 )
    operator delete(v9, (const std::nothrow_t *)&std::nothrow);
  v10 = (PTP_WORK *)*(this + 7);
  if ( v10 != this + 9 )
    operator delete(v10, (const std::nothrow_t *)&std::nothrow);
  v11 = (PTP_WORK *)*(this + 3);
  if ( v11 != this + 5 )
    operator delete(v11, (const std::nothrow_t *)&std::nothrow);
}

// ==================== 0x1800ec800: Container::Manager::Core::Details::BaseImage::CancelDeployment(void) ====================
__int64 __fastcall Container::Manager::Core::Details::BaseImage::CancelDeployment(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  Container::Manager::CmImageWorker *v3; // rcx
  int v4; // eax
  unsigned int v5; // esi
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = this + 16;
  AcquireSRWLockExclusive(this + 16);
  v3 = *((Container::Manager::CmImageWorker **)this + 22);
  if ( v3 != nullptr && (v4 = Container::Manager::CmImageWorker::Cancel(v3), v5 = v4, v4 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
      (const char *)(unsigned int)v4,
      v7);
    if ( v1 != nullptr )
      ReleaseSRWLockExclusive(v1);
    return v5;
  }
  else
  {
    *((_BYTE *)this + 188) = 1;
    if ( v1 != nullptr )
      ReleaseSRWLockExclusive(v1);
    return 0;
  }
}

// ==================== 0x1800ed5bc: Container::Manager::Core::Details::BaseImage::Delete(bool) ====================
__int64 __fastcall Container::Manager::Core::Details::BaseImage::Delete(
        Container::Manager::Core::Details::BaseImage *this,
        char a2)
{
  PCWSTR *v4; // rdi
  int v5; // ebx
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rdx
  const char *v9; // rbx
  unsigned int v10; // eax
  int v12; // [rsp+20h] [rbp-30h]
  _GUID lpSubKey; // [rsp+30h] [rbp-20h] BYREF
  _WORD v14[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  WaitForThreadpoolWorkCallbacks(*((PTP_WORK *)this + 18), true);
  v4 = (PCWSTR *)((char *)this + 24);
  if ( a2 != 0 )
  {
    v5 = Container::Manager::CmImageWorker::DeletePathIfExists((Container::Manager::Core::Details::BaseImage *)((char *)this + 24));
    if ( v5 < 0 )
    {
      v7 = 549;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
        (const char *)(unsigned int)v5,
        v12);
      return (unsigned int)v5;
    }
  }
  else if ( RtlDoesFileExists_U(*v4) != 0 )
  {
    v5 = WcDestroyLayer(*v4, 1);
    if ( v5 < 0 )
    {
      v7 = 553;
      goto LABEL_4;
    }
  }
  v14[0] = 0;
  *(_QWORD *)&lpSubKey.Data1 = v14;
  *(_QWORD *)lpSubKey.Data4 = v14;
  v5 = Csl::GuidToString(this, &lpSubKey, v6);
  if ( v5 < 0 )
  {
    v8 = 558;
    goto LABEL_18;
  }
  v9 = *(const char **)&lpSubKey.Data1;
  v10 = RegDeleteKeyW(*((HKEY *)this + 21), *(LPCWSTR *)&lpSubKey.Data1);
  if ( v10 == 2 )
  {
    v5 = -2147024894;
LABEL_17:
    v8 = 561;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
      (const char *)(unsigned int)v5,
      v12);
    if ( *(_WORD **)&lpSubKey.Data1 != v14 )
      operator delete(*(void **)&lpSubKey.Data1, (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)v5;
  }
  if ( v10 != 0 )
  {
    v5 = wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x10B,
           (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
           (const char *)v10,
           (unsigned int)"Failed to delete subkey with name '%ws'",
           v9);
    if ( v5 < 0 )
      goto LABEL_17;
  }
  if ( *(_WORD **)&lpSubKey.Data1 != v14 )
    operator delete(*(void **)&lpSubKey.Data1, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1800edc50: Container::Manager::Core::Details::BaseImage::GetValidity(Container::Manager::Core::Details::BaseImageValidity &) ====================
__int64 __fastcall Container::Manager::Core::Details::BaseImage::GetValidity(
        Container::Manager::Core::Details::BaseImage *this,
        enum Container::Manager::Core::Details::BaseImageValidity *a2)
{
  __int64 v2; // r8
  const unsigned __int16 *v4; // rdx
  enum Container::Manager::Core::Details::BaseImageValidity v6; // ebx
  __int64 v7; // rdx
  const unsigned __int16 *v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  int v12; // eax
  WCHAR *v13; // rcx
  int v14; // [rsp+28h] [rbp-59h]
  PCWSTR FileName[2]; // [rsp+38h] [rbp-49h] BYREF
  _WORD v16[8]; // [rsp+48h] [rbp-39h] BYREF
  PCWSTR v17[2]; // [rsp+58h] [rbp-29h] BYREF
  _WORD v18[8]; // [rsp+68h] [rbp-19h] BYREF
  const wchar_t *v19; // [rsp+78h] [rbp-9h] BYREF
  __int64 v20; // [rsp+80h] [rbp-1h]
  __int64 v21; // [rsp+88h] [rbp+7h] BYREF
  void *v22; // [rsp+90h] [rbp+Fh]
  _WORD *v23; // [rsp+98h] [rbp+17h]
  _WORD v24[8]; // [rsp+A0h] [rbp+1Fh] BYREF
  int v25; // [rsp+B0h] [rbp+2Fh]
  _QWORD v26[4]; // [rsp+B8h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v2 = *((_QWORD *)this + 4);
  FileName[0] = v16;
  v4 = *((const unsigned __int16 **)this + 3);
  FileName[1] = v16;
  v6 = 0;
  v16[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)FileName,
          v4,
          (v2 - (__int64)v4) >> 1) )
  {
    v7 = 960;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
      (const char *)0x8007000ELL,
      v14);
LABEL_14:
    if ( FileName[0] != v16 )
      operator delete((void *)FileName[0], (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  v20 = 5;
  v19 = L"Files";
  if ( !Csl::Path::Append(
          (Csl::Path *)FileName,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v19) )
  {
    v7 = 961;
    goto LABEL_3;
  }
  if ( RtlDoesFileExists_U(FileName[0]) != 0 )
  {
    v8 = *((const unsigned __int16 **)this + 3);
    v9 = *((_QWORD *)this + 4);
    v17[0] = v18;
    v17[1] = v18;
    v18[0] = 0;
    if ( utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
           (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v17,
           v8,
           (v9 - (__int64)v8) >> 1) )
    {
      v20 = 8;
      v19 = L"Bindings";
      if ( Csl::Path::Append(
             (Csl::Path *)v17,
             (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v19) )
      {
        if ( RtlDoesFileExists_U(v17[0]) != 0 )
        {
          v24[0] = 0;
          v21 = 0;
          v25 = 0;
          v22 = v24;
          v26[3] = 0;
          v23 = v24;
          v26[0] = v26;
          v26[1] = v26;
          v26[2] = v26;
          v12 = Container::Manager::Core::Details::BindingStore::Initialize(
                  (Container::Manager::Core::Details::BindingStore *)&v21,
                  (const Csl::Path *)v17);
          if ( v12 < 0 )
          {
            wil::details::in1diag3::Log_HrMsg(
              retaddr,
              (void *)0x3E4,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
              (const char *)(unsigned int)v12,
              (int)"Failed to load the binding store path: %ws.",
              (const char *)v17[0]);
            CmTraceProvider::InvalidBindingStore();
            v6 = 3;
          }
          utl::_Tree<_GUID,utl::pair<_GUID const,Container::Manager::Core::Details::BindingEntryConfiguration>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,Container::Manager::Core::Details::BindingEntryConfiguration>>,0>::clear((utl::_Tree<_GUID, struct utl::pair<_GUID const, Container::Manager::Core::Details::BindingEntryConfiguration>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, Container::Manager::Core::Details::BindingEntryConfiguration>>, 0> *)v26);
          if ( v22 != v24 )
            operator delete(v22, (const std::nothrow_t *)&std::nothrow);
        }
        else
        {
          wil::details::in1diag3::Log_Win32Msg(
            retaddr,
            (void *)0x3D5,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
            (const char *)0x64A,
            (unsigned int)"The bindings directory %ws was not found.",
            (const char *)v17[0]);
          CmTraceProvider::InvalidBindingStore();
          v6 = 2;
        }
        if ( v17[0] != v18 )
          operator delete((void *)v17[0], (const std::nothrow_t *)&std::nothrow);
        goto LABEL_25;
      }
      v10 = 975;
    }
    else
    {
      v10 = 974;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
      (const char *)0x8007000ELL,
      v14);
    if ( v17[0] != v18 )
      operator delete((void *)v17[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_14;
  }
  wil::details::in1diag3::Log_Win32Msg(
    retaddr,
    (void *)0x3C7,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
    (const char *)0x64A,
    (unsigned int)"The directory %ws was not found",
    (const char *)FileName[0]);
  v6 = 1;
LABEL_25:
  v13 = (WCHAR *)FileName[0];
  *a2 = v6;
  if ( v13 != v16 )
    operator delete(v13, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1800eef60: Container::Manager::Core::Details::BaseImage::Materialize(void) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Container::Manager::Core::Details::BaseImage::Materialize(
        Container::Manager::Core::Details::BaseImage *this,
        __int64 a2,
        bool a3)
{
  const unsigned __int16 *v4; // rdi
  LPCWSTR *v5; // r14
  const unsigned __int16 *v6; // rbx
  const Csl::Path *v7; // rdx
  int v8; // eax
  _SECURITY_ATTRIBUTES *v9; // r8
  unsigned int v10; // ebx
  Csl::Details::AsyncOperationImpl<void> *v11; // rdi
  int DirectoryRecursive; // eax
  int v13; // edi
  Csl::Details::AsyncOperationImpl<void> *v14; // rbx
  _QWORD *v15; // rax
  Container::Manager::CmImageWorker *v16; // r14
  Container::Manager::CmImageWorker *v17; // rcx
  Csl::Details::AsyncOperationImpl<void> *v18; // rbx
  int v19; // eax
  unsigned int v20; // r14d
  Csl::Details::AsyncOperationImpl<void> *v21; // rbx
  int v22; // eax
  int v23; // eax
  Csl::Details::AsyncOperationImpl<void> *v24; // rdi
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  Csl::Details::AsyncOperationImpl<void> *v29; // rbx
  int v31; // eax
  Csl::Details::AsyncOperationImpl<void> *v32; // rbx
  unsigned int v33; // edi
  Csl::Details::AsyncOperationImpl<void> *v34; // rbx
  unsigned int v35; // [rsp+20h] [rbp-E0h]
  unsigned int v36; // [rsp+20h] [rbp-E0h]
  Csl::Details::AsyncOperationImpl<void> *v37[2]; // [rsp+30h] [rbp-D0h] BYREF
  utl::_RefCountBase *v38; // [rsp+40h] [rbp-C0h]
  void *v39[2]; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v40[8]; // [rsp+60h] [rbp-A0h] BYREF
  void *v41[2]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v42[8]; // [rsp+80h] [rbp-80h] BYREF
  int v43; // [rsp+90h] [rbp-70h]
  _QWORD v44[42]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  v4 = *((const unsigned __int16 **)this + 7);
  v5 = (LPCWSTR *)((char *)this + 24);
  v6 = *((const unsigned __int16 **)this + 3);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v44,
    "DeployBaseImage",
    a3);
  v44[0] = &CmTraceProvider::DeployBaseImage::`vftable';
  CmTraceProvider::DeployBaseImage::StartActivity(
    (CmTraceProvider::DeployBaseImage *)v44,
    (const _GUID *)this,
    v6,
    v4,
    *((_DWORD *)this + 22));
  *(__m128i *)v37 = 0;
  v38 = nullptr;
  v8 = Csl::DeletePathIfExists(v5, v7);
  v10 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B0,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
      (const char *)(unsigned int)v8,
      v35);
    Csl::AsyncOperation<void>::Cleanup(v37);
    if ( v38 != nullptr )
      utl::_RefCountBase::_DecStrong(v38);
    v11 = v37[0];
    if ( v37[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v37[0]);
      operator delete(v11, (const std::nothrow_t *)0x30);
    }
LABEL_100:
    v44[0] = &CmTraceProvider::DeployBaseImage::`vftable';
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v44);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v44);
    return v10;
  }
  DirectoryRecursive = Csl::CreateDirectoryRecursive(v5, nullptr, v9);
  v13 = DirectoryRecursive;
  if ( DirectoryRecursive < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
      (const char *)(unsigned int)DirectoryRecursive,
      v35);
    Csl::AsyncOperation<void>::Cleanup(v37);
    if ( v38 != nullptr )
      utl::_RefCountBase::_DecStrong(v38);
LABEL_97:
    v29 = v37[0];
    if ( v37[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v37[0]);
      operator delete(v29, (const std::nothrow_t *)0x30);
    }
    v10 = v13;
    goto LABEL_100;
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 16);
  if ( *((_BYTE *)this + 188) != 0 )
  {
    if ( this != (Container::Manager::Core::Details::BaseImage *)-128LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 16);
    Csl::AsyncOperation<void>::Cleanup(v37);
    if ( v38 != nullptr )
      utl::_RefCountBase::_DecStrong(v38);
    v14 = v37[0];
    if ( v37[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v37[0]);
      operator delete(v14, (const std::nothrow_t *)0x30);
    }
    v10 = 0x800704C7;
    goto LABEL_100;
  }
  v39[0] = v40;
  v39[1] = v40;
  v40[0] = 0;
  v41[0] = v42;
  v41[1] = v42;
  v42[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v39,
          *v5,
          v5[1] - *v5) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C1,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
      (const char *)0x8007000ELL,
      v35);
    if ( v41[0] != v42 )
      operator delete(v41[0], (const std::nothrow_t *)&std::nothrow);
    if ( v39[0] != v40 )
      operator delete(v39[0], (const std::nothrow_t *)&std::nothrow);
    if ( this != (Container::Manager::Core::Details::BaseImage *)-128LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 16);
    Csl::AsyncOperation<void>::Cleanup(v37);
    if ( v38 != nullptr )
      utl::_RefCountBase::_DecStrong(v38);
LABEL_52:
    v18 = v37[0];
    if ( v37[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v37[0]);
      operator delete(v18, (const std::nothrow_t *)0x30);
    }
    v10 = 0x8007000E;
    goto LABEL_100;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v41,
          *((const unsigned __int16 **)this + 7),
          (__int64)(*((_QWORD *)this + 8) - *((_QWORD *)this + 7)) >> 1) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C2,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
      (const char *)0x8007000ELL,
      v35);
    if ( v41[0] != v42 )
      operator delete(v41[0], (const std::nothrow_t *)&std::nothrow);
    if ( v39[0] != v40 )
      operator delete(v39[0], (const std::nothrow_t *)&std::nothrow);
    if ( this != (Container::Manager::Core::Details::BaseImage *)-128LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 16);
    Csl::AsyncOperation<void>::Cleanup(v37);
    if ( v38 != nullptr )
      utl::_RefCountBase::_DecStrong(v38);
    goto LABEL_52;
  }
  v43 = *((_DWORD *)this + 22);
  v15 = operator new(0x88u, (const std::nothrow_t *)&std::nothrow);
  if ( v15 != nullptr )
  {
    *v15 = v15 + 2;
    v15[1] = v15 + 2;
    *((_WORD *)v15 + 8) = 0;
    v15[4] = 0;
    v15[5] = 0;
    v15[6] = 0;
    v15[7] = 0;
    *((_OWORD *)v15 + 4) = 0;
    v15[10] = 0;
    *((_OWORD *)v15 + 6) = 0;
    *((_OWORD *)v15 + 7) = 0;
    v15[16] = 0;
    *((_BYTE *)v15 + 128) = 0;
  }
  else
  {
    v15 = nullptr;
  }
  v16 = *((Container::Manager::CmImageWorker **)this + 22);
  *((_QWORD *)this + 22) = v15;
  if ( v16 != nullptr )
  {
    Container::Manager::CmImageWorker::~CmImageWorker(v16);
    operator delete(v16, (const std::nothrow_t *)0x88);
  }
  v17 = *((Container::Manager::CmImageWorker **)this + 22);
  if ( v17 == nullptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
      (const char *)0x8007000ELL,
      v35);
    if ( v41[0] != v42 )
      operator delete(v41[0], (const std::nothrow_t *)&std::nothrow);
    if ( v39[0] != v40 )
      operator delete(v39[0], (const std::nothrow_t *)&std::nothrow);
    if ( this != (Container::Manager::Core::Details::BaseImage *)-128LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 16);
    Csl::AsyncOperation<void>::Cleanup(v37);
    if ( v38 != nullptr )
      utl::_RefCountBase::_DecStrong(v38);
    goto LABEL_52;
  }
  v19 = Container::Manager::CmImageWorker::Initialize(
          v17,
          (const struct Container::Manager::CmImageWorkerDeployContext *)v39);
  v20 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CA,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
      (const char *)(unsigned int)v19,
      v35);
    if ( v41[0] != v42 )
      operator delete(v41[0], (const std::nothrow_t *)&std::nothrow);
    if ( v39[0] != v40 )
      operator delete(v39[0], (const std::nothrow_t *)&std::nothrow);
    if ( this != (Container::Manager::Core::Details::BaseImage *)-128LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 16);
    Csl::AsyncOperation<void>::Cleanup(v37);
    if ( v38 != nullptr )
      utl::_RefCountBase::_DecStrong(v38);
LABEL_64:
    v21 = v37[0];
    if ( v37[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v37[0]);
      operator delete(v21, (const std::nothrow_t *)0x30);
    }
    v10 = v20;
    goto LABEL_100;
  }
  v22 = Container::Manager::CmImageWorker::SetPriority(
          *((Container::Manager::CmImageWorker **)this + 22),
          (enum Container::Manager::BaseImageOperationPriority)*((_DWORD *)this + 46));
  if ( v22 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1CD,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
      (const char *)(unsigned int)v22,
      v35);
  v23 = Container::Manager::CmImageWorker::Start(
          *((Container::Manager::CmImageWorker **)this + 22),
          (Csl::AsyncOperation<void> *)v37);
  v20 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D0,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
      (const char *)(unsigned int)v23,
      v35);
    if ( v41[0] != v42 )
      operator delete(v41[0], (const std::nothrow_t *)&std::nothrow);
    if ( v39[0] != v40 )
      operator delete(v39[0], (const std::nothrow_t *)&std::nothrow);
    if ( this != (Container::Manager::Core::Details::BaseImage *)-128LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 16);
    Csl::AsyncOperation<void>::Cleanup(v37);
    if ( v38 != nullptr )
      utl::_RefCountBase::_DecStrong(v38);
    goto LABEL_64;
  }
  if ( v41[0] != v42 )
    operator delete(v41[0], (const std::nothrow_t *)&std::nothrow);
  if ( v39[0] != v40 )
    operator delete(v39[0], (const std::nothrow_t *)&std::nothrow);
  if ( this != (Container::Manager::Core::Details::BaseImage *)-128LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 16);
  v24 = v37[1];
  if ( !wil::slim_event_t<1>::wait((Csl::Details::AsyncOperationImpl<void> *)((char *)v37[1] + 4)) )
  {
    v13 = -2147023436;
    goto LABEL_88;
  }
  v13 = *(_DWORD *)v24;
  if ( v13 < 0 )
  {
LABEL_88:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
      (const char *)(unsigned int)v13,
      v35);
    Csl::AsyncOperation<void>::Cleanup(v37);
    if ( v38 != nullptr )
      utl::_RefCountBase::_DecStrong(v38);
    goto LABEL_97;
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 16);
  if ( *((_DWORD *)this + 34) == 3 )
  {
    v33 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x1F1,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
            (const char *)0x12F,
            v35);
    if ( this != (Container::Manager::Core::Details::BaseImage *)-128LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 16);
    Csl::AsyncOperation<void>::Cleanup(v37);
    if ( v38 != nullptr )
      utl::_RefCountBase::_DecStrong(v38);
    v34 = v37[0];
    if ( v37[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v37[0]);
      operator delete(v34, (const std::nothrow_t *)0x30);
    }
    v44[0] = &CmTraceProvider::DeployBaseImage::`vftable';
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v44);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v44);
    return v33;
  }
  else
  {
    v25 = Container::Manager::Core::Details::BaseImage::SetStateLocked(
            this,
            (enum Container::Manager::Core::Details::BaseImageState)2,
            nullptr);
    v13 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E0,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
        (const char *)(unsigned int)v25,
        v35);
      if ( this != (Container::Manager::Core::Details::BaseImage *)-128LL )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 16);
      Csl::AsyncOperation<void>::Cleanup(v37);
      if ( v38 != nullptr )
        utl::_RefCountBase::_DecStrong(v38);
      goto LABEL_97;
    }
    if ( (*((_BYTE *)this + 140) & 1) == 0 )
    {
      v31 = Csl::RegistryKey::Flush((HKEY *)this + 21, v26, v27, v28, v35);
      if ( v31 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1EA,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
          (const char *)(unsigned int)v31,
          v36);
    }
    if ( this != (Container::Manager::Core::Details::BaseImage *)-128LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 16);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v44,
      0);
    Csl::AsyncOperation<void>::Cleanup(v37);
    if ( v38 != nullptr )
      utl::_RefCountBase::_DecStrong(v38);
    v32 = v37[0];
    if ( v37[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v37[0]);
      operator delete(v32, (const std::nothrow_t *)0x30);
    }
    v44[0] = &CmTraceProvider::DeployBaseImage::`vftable';
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v44);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v44);
    return 0;
  }
}

// ==================== 0x1800ef800: Container::Manager::Core::Details::BaseImage::MaterializeAsync(Csl::AsyncOperation<void> &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::BaseImage::MaterializeAsync(
        Container::Manager::Core::Details::BaseImage *this,
        Csl::AsyncOperation<void> *a2)
{
  RTL_SRWLOCK *v4; // rbx
  unsigned int v5; // edi
  volatile signed __int32 *v7; // rax
  int v8; // eax
  utl::_RefCountBase *v9; // r14
  unsigned __int64 v10; // xmm0_8
  utl::_RefCountBase *v11; // rsi
  int v12; // eax
  unsigned int v13; // ebp
  utl::_RefCountBase *v14; // rcx
  utl::_RefCountBase *v15[2]; // [rsp+20h] [rbp-28h] BYREF
  __m128i v16; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (RTL_SRWLOCK *)((char *)this + 128);
  AcquireSRWLockExclusive((PSRWLOCK)this + 16);
  if ( *((_DWORD *)this + 34) != 1 )
  {
    v5 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x11D,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
           (const char *)0x139F,
           (unsigned int)v15[0]);
LABEL_3:
    if ( v4 != nullptr )
      ReleaseSRWLockExclusive(v4);
    return v5;
  }
  if ( *((_QWORD *)this + 19) != 0 )
  {
    v15[0] = *((utl::_RefCountBase **)this + 19);
    v7 = *((volatile signed __int32 **)this + 20);
    v15[1] = (utl::_RefCountBase *)v7;
    if ( v7 != nullptr )
      _InterlockedIncrement(v7 + 2);
    v8 = Csl::AsyncOperation<void>::Initialize(a2, v15);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x125,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
        (const char *)(unsigned int)v8,
        (int)v15[0]);
      goto LABEL_3;
    }
    goto LABEL_26;
  }
  utl::make_shared<Csl::CompletionEvent<void>,>(v15);
  v9 = v15[0];
  if ( v15[0] == nullptr )
  {
    v5 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
      (const char *)0x8007000ELL,
      0);
    if ( v15[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v15[1]);
    goto LABEL_3;
  }
  v16 = *(__m128i *)v15;
  v10 = _mm_srli_si128(*(__m128i *)v15, 8).m128i_u64[0];
  v11 = (utl::_RefCountBase *)v10;
  if ( v10 != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
    v11 = v15[1];
    v9 = v15[0];
  }
  v12 = Csl::AsyncOperation<void>::Initialize(a2, &v16);
  v13 = v12;
  if ( v12 >= 0 )
  {
    *((_QWORD *)this + 19) = v9;
    v14 = *((utl::_RefCountBase **)this + 20);
    *((_QWORD *)this + 20) = v11;
    if ( v14 != nullptr )
      utl::_RefCountBase::_DecStrong(v14);
    *((_BYTE *)this + 188) = 0;
    SubmitThreadpoolWork(*((PTP_WORK *)this + 18));
LABEL_26:
    if ( v4 != nullptr )
      ReleaseSRWLockExclusive(v4);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x12D,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
    (const char *)(unsigned int)v12,
    (int)v15[0]);
  if ( v11 != nullptr )
    utl::_RefCountBase::_DecStrong(v11);
  if ( v4 != nullptr )
    ReleaseSRWLockExclusive(v4);
  return v13;
}

// ==================== 0x1800efa10: Container::Manager::Core::Details::BaseImage::MaterializeWork(_TP_CALLBACK_INSTANCE *,void *,_TP_WORK *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::BaseImage::MaterializeWork(
        PTP_CALLBACK_INSTANCE Instance,
        RTL_SRWLOCK *Context,
        PTP_WORK Work)
{
  __int64 v4; // rdx
  bool v5; // r8
  int v6; // edi
  RTL_SRWLOCK *Ptr; // rcx
  utl::_RefCountBase *v8; // rcx
  Container::Manager::CmImageWorker *v9; // rdi
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !CallbackMayRunLong(Instance) )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x148,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
      (const char *)0x8007000ELL,
      v10);
  v6 = Container::Manager::Core::Details::BaseImage::Materialize(
         (Container::Manager::Core::Details::BaseImage *)Context,
         v4,
         v5);
  AcquireSRWLockExclusive(Context + 16);
  Ptr = (RTL_SRWLOCK *)Context[19].Ptr;
  if ( v6 < 0 )
  {
    Csl::CompletionEvent<void>::CompleteInternal(Ptr, v6);
    Context[19].Ptr = nullptr;
    v8 = (utl::_RefCountBase *)Context[20].Ptr;
    Context[20].Ptr = nullptr;
    if ( v8 != nullptr )
      utl::_RefCountBase::_DecStrong(v8);
  }
  else
  {
    Csl::CompletionEvent<void>::CompleteInternal(Ptr, 0);
  }
  v9 = (Container::Manager::CmImageWorker *)Context[22].Ptr;
  Context[22].Ptr = nullptr;
  if ( v9 != nullptr )
  {
    Container::Manager::CmImageWorker::~CmImageWorker(v9);
    operator delete(v9, (const std::nothrow_t *)0x88);
  }
  BYTE4(Context[23].Ptr) = 0;
  LODWORD(Context[23].Ptr) = 0;
  if ( Context != (RTL_SRWLOCK *)-128LL )
    ReleaseSRWLockExclusive(Context + 16);
}

// ==================== 0x1800f00a0: Container::Manager::Core::Details::BaseImage::SetFlagsLocked(Container::Manager::Core::Details::BaseImageFlags,void *) ====================
__int64 __fastcall Container::Manager::Core::Details::BaseImage::SetFlagsLocked(
        Csl **this,
        int a2,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a3)
{
  int v6; // eax
  const unsigned __int16 *v7; // r8
  int v8; // ebx
  Csl *v10; // rcx
  __int64 v11; // rdx
  HKEY v12; // rcx
  int v13; // [rsp+20h] [rbp-30h]
  _GUID v14; // [rsp+30h] [rbp-20h] BYREF
  _WORD v15[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  HKEY hKey; // [rsp+70h] [rbp+20h] BYREF

  *(_QWORD *)&v14.Data1 = v15;
  *(_QWORD *)v14.Data4 = v15;
  v15[0] = 0;
  v6 = Csl::GuidToString((Csl *)this, &v14, a3);
  v8 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x347,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
      (const char *)(unsigned int)v6,
      v13);
LABEL_3:
    if ( *(_WORD **)&v14.Data1 != v15 )
      operator delete(*(void **)&v14.Data1, (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)v8;
  }
  v10 = *(this + 21);
  hKey = nullptr;
  if ( a3 != nullptr )
  {
    v8 = Csl::OpenRegistryKeyTransacted(v10, *(const WCHAR **)&v14.Data1, v7, a3, &hKey);
    if ( v8 < 0 )
    {
      v11 = 856;
      goto LABEL_9;
    }
  }
  else
  {
    v8 = Csl::OpenRegistryKey(v10, *(const WCHAR **)&v14.Data1, (const unsigned __int16 *)0x2001F, &hKey);
    if ( v8 < 0 )
    {
      v11 = 848;
      goto LABEL_9;
    }
  }
  v8 = Csl::RegistryKey::SetDwordValue(&hKey, L"Flags", a2);
  if ( v8 < 0 )
  {
    v11 = 862;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
      (const char *)(unsigned int)v8,
      v13);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    goto LABEL_3;
  }
  v12 = hKey;
  *((_DWORD *)this + 35) = a2;
  if ( v12 != nullptr )
    RegCloseKey(v12);
  if ( *(_WORD **)&v14.Data1 != v15 )
    operator delete(*(void **)&v14.Data1, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1800f0210: Container::Manager::Core::Details::BaseImage::SetPriority(Container::Manager::BaseImageOperationPriority) ====================
__int64 __fastcall Container::Manager::Core::Details::BaseImage::SetPriority(
        RTL_SRWLOCK *this,
        Container::Manager::BaseImageOperationPriority a2)
{
  RTL_SRWLOCK *v2; // rbx
  Container::Manager::CmImageWorker *v5; // rcx
  int v6; // eax
  unsigned int v7; // edi
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = this + 16;
  AcquireSRWLockExclusive(this + 16);
  v5 = *((Container::Manager::CmImageWorker **)this + 22);
  if ( v5 != nullptr && (v6 = Container::Manager::CmImageWorker::SetPriority(v5, a2), v7 = v6, v6 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2CF,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
      (const char *)(unsigned int)v6,
      v9);
    if ( v2 != nullptr )
      ReleaseSRWLockExclusive(v2);
    return v7;
  }
  else
  {
    *((_DWORD *)this + 46) = a2;
    if ( v2 != nullptr )
      ReleaseSRWLockExclusive(v2);
    return 0;
  }
}

// ==================== 0x1800f02c4: Container::Manager::Core::Details::BaseImage::SetStateLocked(Container::Manager::Core::Details::BaseImageState,void *) ====================
__int64 __fastcall Container::Manager::Core::Details::BaseImage::SetStateLocked(
        Csl **this,
        int a2,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a3)
{
  int v6; // eax
  const unsigned __int16 *v7; // r8
  int v8; // ebx
  Csl *v10; // rcx
  __int64 v11; // rdx
  HKEY v12; // rcx
  int v13; // [rsp+20h] [rbp-30h]
  _GUID v14; // [rsp+30h] [rbp-20h] BYREF
  _WORD v15[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  HKEY hKey; // [rsp+70h] [rbp+20h] BYREF

  *(_QWORD *)&v14.Data1 = v15;
  *(_QWORD *)v14.Data4 = v15;
  v15[0] = 0;
  v6 = Csl::GuidToString((Csl *)this, &v14, a3);
  v8 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x387,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
      (const char *)(unsigned int)v6,
      v13);
LABEL_3:
    if ( *(_WORD **)&v14.Data1 != v15 )
      operator delete(*(void **)&v14.Data1, (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)v8;
  }
  v10 = *(this + 21);
  hKey = nullptr;
  if ( a3 != nullptr )
  {
    v8 = Csl::OpenRegistryKeyTransacted(v10, *(const WCHAR **)&v14.Data1, v7, a3, &hKey);
    if ( v8 < 0 )
    {
      v11 = 918;
      goto LABEL_9;
    }
  }
  else
  {
    v8 = Csl::OpenRegistryKey(v10, *(const WCHAR **)&v14.Data1, (const unsigned __int16 *)0x2001F, &hKey);
    if ( v8 < 0 )
    {
      v11 = 911;
      goto LABEL_9;
    }
  }
  v8 = Csl::RegistryKey::SetDwordValue(&hKey, L"State", a2);
  if ( v8 < 0 )
  {
    v11 = 924;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
      (const char *)(unsigned int)v8,
      v13);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    goto LABEL_3;
  }
  v12 = hKey;
  *((_DWORD *)this + 34) = a2;
  if ( v12 != nullptr )
    RegCloseKey(v12);
  if ( *(_WORD **)&v14.Data1 != v15 )
    operator delete(*(void **)&v14.Data1, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

