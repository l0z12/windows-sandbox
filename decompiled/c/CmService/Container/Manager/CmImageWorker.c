// Binary: CmService.dll
// Group:  Container/Manager/CmImageWorker.c
// Functions: 9

// ==================== 0x180195b70: Container::Manager::CmImageWorker::~CmImageWorker(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::CmImageWorker::~CmImageWorker(
        Container::Manager::CmImageWorker *this,
        _PROCESS_INFORMATION *a2)
{
  _DWORD *v3; // rcx
  int v4; // eax
  _DWORD *v5; // rsi
  char *v7; // rcx
  struct _TP_WAIT *v8; // rcx
  char *v9; // rcx
  utl::_RefCountBase *v10; // rcx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 8) != 0 )
  {
    v3 = *((_DWORD **)this + 4);
    if ( v3[1] == 0 || *v3 == -2147023436 )
    {
      v4 = Container::Manager::CmImageWorker::Cancel(this);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x22,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimageworker\\lib\\cmimageworker.cpp",
          (const char *)(unsigned int)v4,
          v11);
      v5 = *((_DWORD **)this + 4);
      if ( !wil::slim_event_t<1>::wait((wil::slim_event_t<1> *)(v5 + 1), 0x7530u) || *v5 == -2147023436 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x25,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimageworker\\lib\\cmimageworker.cpp",
          (const char *)0x800705B4LL,
          v11);
      SetThreadpoolWait(*((PTP_WAIT *)this + 7), nullptr, nullptr);
      WaitForThreadpoolWaitCallbacks(*((PTP_WAIT *)this + 7), false);
    }
  }
  if ( *((_BYTE *)this + 128) != 0 )
  {
    v7 = *((char **)this + 12);
    if ( v7 != (char *)this + 112 )
      operator delete(v7, (const std::nothrow_t *)&std::nothrow);
  }
  wil::details::CloseProcessInformation((Container::Manager::CmImageWorker *)((char *)this + 64), a2);
  v8 = *((struct _TP_WAIT **)this + 7);
  if ( v8 != nullptr )
    CloseThreadpoolWait(v8);
  v9 = *((char **)this + 6);
  if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v9);
  v10 = *((utl::_RefCountBase **)this + 5);
  if ( v10 != nullptr )
    utl::_RefCountBase::_DecStrong(v10);
  if ( *(Container::Manager::CmImageWorker **)this != (Container::Manager::CmImageWorker *)((char *)this + 16) )
    operator delete(*(void **)this, (const std::nothrow_t *)&std::nothrow);
}

// ==================== 0x180195cd0: Container::Manager::CmImageWorker::Cancel(void) ====================
__int64 __fastcall Container::Manager::CmImageWorker::Cancel(HANDLE *this)
{
  unsigned int v1; // eax
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = NtTerminateProcess(*(this + 8), -2147023673);
  if ( (int)(v1 + 0x80000000) >= 0 && v1 != -1073741558 )
    wil::details::in1diag3::FailFast_NtStatus(
      retaddr,
      (void *)0x4D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimageworker\\lib\\cmimageworker.cpp",
      (const char *)v1,
      v3);
  return 0;
}

// ==================== 0x180195d24: Container::Manager::CmImageWorker::DeletePathIfExists(Csl::Path const &) ====================
// Hidden C++ exception states: #wind=1
static __int64 __fastcall Container::Manager::CmImageWorker::DeletePathIfExists(PCWSTR *a1)
{
  int v2; // ebx
  void *v3; // rcx
  bool v4; // zf
  __int64 v6; // rdx
  _PROCESS_INFORMATION *v7; // rdx
  unsigned int v8; // eax
  const char *v9; // r9
  int v10; // eax
  unsigned int v11; // edi
  _PROCESS_INFORMATION *v12; // rdx
  Csl::Details::AsyncOperationImpl<void> *v13; // rbx
  Csl::Details::AsyncOperationImpl<void> *v14; // rbx
  Csl::Details::AsyncOperationImpl<void> *v15; // rdi
  _PROCESS_INFORMATION *v16; // rdx
  Csl::Details::AsyncOperationImpl<void> *v17; // rbx
  void *v18[2]; // [rsp+20h] [rbp-E0h] BYREF
  _WORD v19[8]; // [rsp+30h] [rbp-D0h] BYREF
  Csl::Details::AsyncOperationImpl<void> *v20[2]; // [rsp+40h] [rbp-C0h] BYREF
  utl::_RefCountBase *v21; // [rsp+50h] [rbp-B0h]
  _QWORD v22[2]; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v23[8]; // [rsp+70h] [rbp-90h] BYREF
  __m128i v24; // [rsp+80h] [rbp-80h]
  HANDLE JobHandle[2]; // [rsp+90h] [rbp-70h]
  __int128 v26; // [rsp+A0h] [rbp-60h]
  __int64 v27; // [rsp+B0h] [rbp-50h]
  __int128 v28; // [rsp+C0h] [rbp-40h]
  __int128 v29; // [rsp+D0h] [rbp-30h]
  __int64 v30; // [rsp+E0h] [rbp-20h]
  _BYTE JobInformation[36]; // [rsp+F0h] [rbp-10h] BYREF
  int v32; // [rsp+114h] [rbp+14h]
  __int64 v33; // [rsp+160h] [rbp+60h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  if ( RtlDoesFileExists_U(*a1) == 0 )
    return 0;
  v18[0] = v19;
  v18[1] = v19;
  v19[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v18,
          *a1,
          a1[1] - *a1) )
  {
    v2 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimageworker\\lib\\cmimageworker.cpp",
      (const char *)0x8007000ELL,
      (int)v18[0]);
    v3 = v18[0];
    v4 = v18[0] == v19;
LABEL_4:
    if ( !v4 )
      operator delete(v3, (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)v2;
  }
  v22[0] = v23;
  v22[1] = v23;
  v23[0] = 0;
  v24 = 0;
  *(__m128i *)JobHandle = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  LOBYTE(v28) = 0;
  v30 = 0;
  v2 = Container::Manager::CmImageWorker::Initialize(
         (Container::Manager::CmImageWorker *)v22,
         (const struct Container::Manager::CmImageWorkerCleanupContext *)v18);
  if ( v2 < 0 )
  {
    v6 = 763;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimageworker\\lib\\cmimageworker.cpp",
      (const char *)(unsigned int)v2,
      (int)v18[0]);
LABEL_10:
    Container::Manager::CmImageWorker::~CmImageWorker((Container::Manager::CmImageWorker *)v22, v7);
    v3 = v18[0];
    v4 = v18[0] == v19;
    goto LABEL_4;
  }
  memset_0(JobInformation, 0, 0x90u);
  v33 = 10;
  v32 |= 1u;
  v8 = NtSetInformationJobObject(
         JobHandle[0],
         MaxJobObjectInfoClass|JobObjectBasicProcessIdList|0x10,
         JobInformation,
         0x90u);
  v9 = nullptr;
  if ( v8 != -1073741822 )
    v9 = (const char *)v8;
  if ( (int)v9 < 0 )
  {
    v2 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x2B0,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimageworker\\lib\\cmimageworker.cpp",
           v9,
           (int)v18[0]);
    if ( v2 < 0 )
    {
      v6 = 766;
      goto LABEL_9;
    }
  }
  *(__m128i *)v20 = 0;
  v21 = nullptr;
  v10 = Container::Manager::CmImageWorker::Start(
          (Container::Manager::CmImageWorker *)v22,
          (Csl::AsyncOperation<void> *)v20);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v14 = v20[1];
    if ( !wil::slim_event_t<1>::wait((Csl::Details::AsyncOperationImpl<void> *)((char *)v20[1] + 4)) )
    {
      v2 = -2147023436;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x304,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimageworker\\lib\\cmimageworker.cpp",
        (const char *)(unsigned int)v2,
        (int)v18[0]);
      Csl::AsyncOperation<void>::Cleanup(v20);
      if ( v21 != nullptr )
        utl::_RefCountBase::_DecStrong(v21);
      v15 = v20[0];
      if ( v20[0] != nullptr )
      {
        Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v20[0]);
        operator delete(v15, (const std::nothrow_t *)0x30);
      }
      goto LABEL_10;
    }
    v2 = *(_DWORD *)v14;
    if ( v2 < 0 )
      goto LABEL_27;
    Csl::AsyncOperation<void>::Cleanup(v20);
    if ( v21 != nullptr )
      utl::_RefCountBase::_DecStrong(v21);
    v17 = v20[0];
    if ( v20[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v20[0]);
      operator delete(v17, (const std::nothrow_t *)0x30);
    }
    Container::Manager::CmImageWorker::~CmImageWorker((Container::Manager::CmImageWorker *)v22, v16);
    if ( v18[0] != v19 )
      operator delete(v18[0], (const std::nothrow_t *)&std::nothrow);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x302,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimageworker\\lib\\cmimageworker.cpp",
    (const char *)(unsigned int)v10,
    (int)v18[0]);
  Csl::AsyncOperation<void>::Cleanup(v20);
  if ( v21 != nullptr )
    utl::_RefCountBase::_DecStrong(v21);
  v13 = v20[0];
  if ( v20[0] != nullptr )
  {
    Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v20[0]);
    operator delete(v13, (const std::nothrow_t *)0x30);
  }
  Container::Manager::CmImageWorker::~CmImageWorker((Container::Manager::CmImageWorker *)v22, v12);
  if ( v18[0] != v19 )
    operator delete(v18[0], (const std::nothrow_t *)&std::nothrow);
  return v11;
}

// ==================== 0x18019688c: Container::Manager::CmImageWorker::GetImageWorkerPath(Csl::Path &) ====================
static __int64 __fastcall Container::Manager::CmImageWorker::GetImageWorkerPath(Csl::Path *this, Csl::Path *a2)
{
  int SystemDirectoryPath; // eax
  unsigned int v4; // ebx
  void *v5; // rcx
  bool v6; // zf
  _QWORD v8[2]; // [rsp+20h] [rbp-30h] BYREF
  void *v9[2]; // [rsp+30h] [rbp-20h] BYREF
  _WORD v10[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v9[0] = v10;
  v9[1] = v10;
  v10[0] = 0;
  SystemDirectoryPath = Csl::GetSystemDirectoryPath((Csl *)v9, a2);
  v4 = SystemDirectoryPath;
  if ( SystemDirectoryPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D2,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimageworker\\lib\\cmimageworker.cpp",
      (const char *)(unsigned int)SystemDirectoryPath,
      v8[0]);
    v5 = v9[0];
    v6 = v9[0] == v10;
LABEL_3:
    if ( !v6 )
      operator delete(v5, (const std::nothrow_t *)&std::nothrow);
    return v4;
  }
  v8[1] = 17;
  v8[0] = L"cmimageworker.exe";
  if ( !Csl::Path::Append(
          (Csl::Path *)v9,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v8) )
  {
    v4 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimageworker\\lib\\cmimageworker.cpp",
      (const char *)0x8007000ELL,
      v8[0]);
    v5 = v9[0];
    v6 = v9[0] == v10;
    goto LABEL_3;
  }
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    this,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v9);
  if ( v9[0] != v10 )
    operator delete(v9[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x180196b48: Container::Manager::CmImageWorker::Initialize(Container::Manager::CmImageWorkerCleanupContext const &) ====================
__int64 __fastcall Container::Manager::CmImageWorker::Initialize(
        Container::Manager::CmImageWorker *this,
        const struct Container::Manager::CmImageWorkerCleanupContext *a2)
{
  int CleanupCommandLine; // ebx
  __int64 v4; // rdx
  void *v6[2]; // [rsp+20h] [rbp-20h] BYREF
  _WORD v7[8]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v6[0] = v7;
  v7[0] = 0;
  v6[1] = v7;
  CleanupCommandLine = Container::Manager::CmImageWorker::GetCleanupCommandLine(
                         this,
                         a2,
                         (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v6);
  if ( CleanupCommandLine < 0 )
  {
    v4 = 106;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimageworker\\lib\\cmimageworker.cpp",
      (const char *)(unsigned int)CleanupCommandLine,
      (int)v6[0]);
    if ( v6[0] != v7 )
      operator delete(v6[0], (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)CleanupCommandLine;
  }
  CleanupCommandLine = Container::Manager::CmImageWorker::Initialize(
                         this,
                         (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v6,
                         (enum Container::Manager::CmImageWorkerContextType)0);
  if ( CleanupCommandLine < 0 )
  {
    v4 = 109;
    goto LABEL_3;
  }
  if ( v6[0] != v7 )
    operator delete(v6[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x180196c10: Container::Manager::CmImageWorker::Initialize(Container::Manager::CmImageWorkerDeployContext const &) ====================
__int64 __fastcall Container::Manager::CmImageWorker::Initialize(
        Container::Manager::CmImageWorker *this,
        const struct Container::Manager::CmImageWorkerDeployContext *a2)
{
  int DeployCommandLine; // ebx
  __int64 v4; // rdx
  void *v6[2]; // [rsp+20h] [rbp-20h] BYREF
  _WORD v7[8]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v6[0] = v7;
  v7[0] = 0;
  v6[1] = v7;
  DeployCommandLine = Container::Manager::CmImageWorker::GetDeployCommandLine(
                        this,
                        a2,
                        (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v6);
  if ( DeployCommandLine < 0 )
  {
    v4 = 137;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimageworker\\lib\\cmimageworker.cpp",
      (const char *)(unsigned int)DeployCommandLine,
      (int)v6[0]);
    if ( v6[0] != v7 )
      operator delete(v6[0], (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)DeployCommandLine;
  }
  DeployCommandLine = Container::Manager::CmImageWorker::Initialize(
                        this,
                        (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v6,
                        (enum Container::Manager::CmImageWorkerContextType)1);
  if ( DeployCommandLine < 0 )
  {
    v4 = 140;
    goto LABEL_3;
  }
  if ( v6[0] != v7 )
    operator delete(v6[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x180196ce0: Container::Manager::CmImageWorker::OnWorkerProcessExited(_TP_CALLBACK_INSTANCE *,void *,_TP_WAIT *,long) ====================
void __fastcall Container::Manager::CmImageWorker::OnWorkerProcessExited(
        PTP_CALLBACK_INSTANCE Instance,
        PVOID Context,
        PTP_WAIT Wait,
        TP_WAIT_RESULT WaitResult)
{
  const char *v5; // r9
  signed int LastError; // eax
  int v7; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  DWORD ExitCode; // [rsp+38h] [rbp+10h] BYREF

  ExitCode = 0;
  if ( GetExitCodeProcess(*((HANDLE *)Context + 8), &ExitCode) )
  {
    LastError = ExitCode;
    if ( ExitCode == 259 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x242,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimageworker\\lib\\cmimageworker.cpp",
        v5);
    if ( (int)ExitCode >= 1 )
      LastError = -2147023829;
  }
  else
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
  }
  if ( LastError < 0 )
    v7 = LastError;
  else
    v7 = 0;
  Csl::CompletionEvent<void>::CompleteInternal(*((RTL_SRWLOCK **)Context + 4), v7);
}

// ==================== 0x180196d70: Container::Manager::CmImageWorker::SetPriority(Container::Manager::BaseImageOperationPriority) ====================
int __fastcall Container::Manager::CmImageWorker::SetPriority(
        HANDLE *this,
        enum Container::Manager::BaseImageOperationPriority a2)
{
  const char *v4; // r9
  unsigned int v5; // eax
  const char *v6; // r9
  int JobInformation[9]; // [rsp+20h] [rbp-98h] BYREF
  int v9; // [rsp+44h] [rbp-74h]
  __int64 v10; // [rsp+90h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  memset_0(JobInformation, 0, 0x90u);
  if ( a2 != 0 )
  {
    if ( a2 != 1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x2A0,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimageworker\\lib\\cmimageworker.cpp",
        v4);
  }
  else
  {
    v9 |= 1u;
    v10 = 10;
  }
  v5 = NtSetInformationJobObject(
         *(this + 6),
         MaxJobObjectInfoClass|JobObjectBasicProcessIdList|0x10,
         JobInformation,
         0x90u);
  v6 = nullptr;
  if ( v5 != -1073741822 )
    v6 = (const char *)v5;
  if ( (int)v6 >= 0 )
    return 0;
  else
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x2B0,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimageworker\\lib\\cmimageworker.cpp",
             v6,
             JobInformation[0]);
}

// ==================== 0x180196e30: Container::Manager::CmImageWorker::Start(Csl::AsyncOperation<void> &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::CmImageWorker::Start(
        Container::Manager::CmImageWorker *this,
        Csl::Details::AsyncOperationImpl<void> **a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  int v6; // eax
  unsigned int LastError; // esi
  Csl::Details::AsyncOperationImpl<void> *v8; // rdi
  const char *v10; // r9
  const char *v11; // r9
  const char *v12; // r9
  Csl::Details::AsyncOperationImpl<void> *v13; // rdi
  int cbSize; // [rsp+20h] [rbp-E0h]
  Csl::Details::AsyncOperationImpl<void> *v15[2]; // [rsp+50h] [rbp-B0h] BYREF
  utl::_RefCountBase *v16; // [rsp+60h] [rbp-A0h]
  ULONG_PTR Size; // [rsp+68h] [rbp-98h] BYREF
  __int64 Value; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v19[3]; // [rsp+78h] [rbp-88h] BYREF
  struct _STARTUPINFOW StartupInfo; // [rsp+90h] [rbp-70h] BYREF
  _QWORD *v21; // [rsp+F8h] [rbp-8h]
  _QWORD v22[6]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  *(__m128i *)v15 = 0;
  v16 = nullptr;
  v4 = *((_QWORD *)this + 4);
  v5 = *((_QWORD *)this + 5);
  v19[0] = v4;
  v19[1] = v5;
  if ( v5 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  v6 = Csl::AsyncOperation<void>::Initialize(v15, v19);
  LastError = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F8,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimageworker\\lib\\cmimageworker.cpp",
      (const char *)(unsigned int)v6,
      cbSize);
    Csl::AsyncOperation<void>::Cleanup(v15);
    if ( v16 != nullptr )
      utl::_RefCountBase::_DecStrong(v16);
    v8 = v15[0];
    if ( v15[0] == nullptr )
      return LastError;
LABEL_7:
    Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v15[0]);
    operator delete(v8, (const std::nothrow_t *)0x30);
    return LastError;
  }
  memset(v22, 0, sizeof(v22));
  Size = 48;
  if ( !InitializeProcThreadAttributeList((LPPROC_THREAD_ATTRIBUTE_LIST)v22, 1u, 0, &Size) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x202,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimageworker\\lib\\cmimageworker.cpp",
                  v10);
    Csl::AsyncOperation<void>::Cleanup(v15);
    if ( v16 != nullptr )
      utl::_RefCountBase::_DecStrong(v16);
    goto LABEL_12;
  }
  Value = *((_QWORD *)this + 6);
  if ( !UpdateProcThreadAttribute((LPPROC_THREAD_ATTRIBUTE_LIST)v22, 0, 0x2000Du, &Value, 8u, nullptr, nullptr) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x20B,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimageworker\\lib\\cmimageworker.cpp",
                  v11);
    Csl::AsyncOperation<void>::Cleanup(v15);
    if ( v16 != nullptr )
      utl::_RefCountBase::_DecStrong(v16);
    goto LABEL_12;
  }
  memset_0(&StartupInfo.cb + 1, 0, 0x64u);
  StartupInfo.cb = 112;
  v21 = v22;
  if ( !CreateProcessW(
          nullptr,
          *(LPWSTR *)this,
          nullptr,
          nullptr,
          false,
          0x80000u,
          nullptr,
          nullptr,
          &StartupInfo,
          (LPPROCESS_INFORMATION)((char *)this + 64)) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x21C,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimageworker\\lib\\cmimageworker.cpp",
                  v12);
    Csl::AsyncOperation<void>::Cleanup(v15);
    if ( v16 != nullptr )
      utl::_RefCountBase::_DecStrong(v16);
LABEL_12:
    v8 = v15[0];
    if ( v15[0] == nullptr )
      return LastError;
    goto LABEL_7;
  }
  SetThreadpoolWait(*((PTP_WAIT *)this + 7), *((HANDLE *)this + 8), nullptr);
  Csl::AsyncOperation<void>::operator=(a2, v15);
  Csl::AsyncOperation<void>::Cleanup(v15);
  if ( v16 != nullptr )
    utl::_RefCountBase::_DecStrong(v16);
  v13 = v15[0];
  if ( v15[0] != nullptr )
  {
    Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v15[0]);
    operator delete(v13, (const std::nothrow_t *)0x30);
  }
  return 0;
}

