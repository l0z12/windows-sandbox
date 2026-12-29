// Binary: CmService.dll
// Group:  Container/Manager/Hcs_Details_ComputeSystemProcessImpl.c
// Functions: 7

// ==================== 0x1801764d0: Container::Manager::Hcs::Details::ComputeSystemProcessImpl::ComputeSystemProcessImpl(void) ====================
// Hidden C++ exception states: #wind=7
Container::Manager::Hcs::Details::ComputeSystemProcessImpl *__fastcall Container::Manager::Hcs::Details::ComputeSystemProcessImpl::ComputeSystemProcessImpl(
        Container::Manager::Hcs::Details::ComputeSystemProcessImpl *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  char *v4; // rax
  const char *v5; // r9
  char *v6; // rdx
  char *v7; // rcx
  utl::_RefCountBase *v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)this = 0;
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 6) = 0;
  v2 = (_QWORD *)((char *)this + 56);
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = 0;
  v3 = DName::operator+=(0x40u);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *v2 = v3;
  *((_QWORD *)this + 9) = 0;
  *((_QWORD *)this + 10) = 0;
  v4 = (char *)operator new(0x50u, (const std::nothrow_t *)&std::nothrow);
  v6 = v4;
  if ( v4 != nullptr )
  {
    *((_DWORD *)v4 + 2) = 1;
    *((_DWORD *)v4 + 3) = 1;
    *(_QWORD *)v4 = &utl::_RefCountVtable<utl::_RefCountStored<Csl::CompletionEvent<unsigned long>,utl::allocator<int>,0>,0>::`vftable';
    v7 = v4 + 16;
    *((_DWORD *)v4 + 4) = -2147467259;
    *(_QWORD *)(v4 + 20) = 0;
    *((_QWORD *)v4 + 4) = 0;
    *((_DWORD *)v4 + 10) = 0;
    *((_QWORD *)v4 + 6) = v4 + 48;
    *((_QWORD *)v4 + 7) = v4 + 48;
    *((_QWORD *)v4 + 8) = v4 + 48;
    *((_QWORD *)v4 + 9) = 0;
  }
  else
  {
    v6 = nullptr;
    v7 = nullptr;
  }
  *((_QWORD *)this + 9) = v7;
  v8 = *((utl::_RefCountBase **)this + 10);
  *((_QWORD *)this + 10) = v6;
  if ( v8 != nullptr )
    utl::_RefCountBase::_DecStrong(v8);
  if ( *((_QWORD *)this + 9) == 0 )
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      (void *)0x26,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystemprocess.cpp",
      v5);
  return this;
}

// ==================== 0x180176694: Container::Manager::Hcs::Details::ComputeSystemProcessImpl::~ComputeSystemProcessImpl(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Hcs::Details::ComputeSystemProcessImpl::~ComputeSystemProcessImpl(
        RTL_SRWLOCK *this)
{
  _QWORD *v2; // rax
  void **v3; // rsi
  _QWORD *v4; // rbx
  void *v5; // rdx
  __int64 v6; // rbx
  HCS_PROCESS Ptr; // r14
  DWORD LastError; // ebx
  utl::_RefCountBase *v9; // rcx
  char *v10; // rcx
  char *v11; // rcx
  char *v12; // rcx
  void *v13; // [rsp+20h] [rbp-10h] BYREF
  __int64 v14; // [rsp+28h] [rbp-8h]
  char v15; // [rsp+58h] [rbp+28h] BYREF

  v14 = 0;
  v2 = DName::operator+=(0x40u);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  v13 = v2;
  AcquireSRWLockExclusive(this + 5);
  v3 = (void **)(this + 7);
  if ( &v13 != (void **)(this + 7) )
  {
    v4 = v13;
    std::_Tree_val<std::_Tree_simple_types<std::pair<HCS_OPERATION__ * const,Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<HCS_OPERATION__ * const,Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext>,void *>>>(
      (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<HCS_OPERATION__ * const, struct Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext>>> *)&v13,
      (struct std::allocator<struct std::_Tree_node<struct std::pair<HCS_OPERATION__ * const, struct Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext>, void *>> *)&v13,
      *((struct std::_Tree_node<struct std::pair<HCS_OPERATION__ * const, struct Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext>, void *> **)v13
      + 1));
    v4[1] = v4;
    *v4 = v4;
    v4[2] = v4;
    v5 = v13;
    v13 = *v3;
    *v3 = v5;
    v14 = *((_QWORD *)this + 8);
    *((_QWORD *)this + 8) = 0;
  }
  if ( this != (RTL_SRWLOCK *)-40LL )
    ReleaseSRWLockExclusive(this + 5);
  while ( v14 != 0 )
  {
    v6 = *(_QWORD *)v13;
    Csl::CompletionEvent<void>::CompleteInternal(*(RTL_SRWLOCK **)(*(_QWORD *)v13 + 48LL), -2147023673);
    std::map<HCS_OPERATION__ *,Container::Manager::Hcs::Details::ComputeSystemProcessImpl::TerminateOperationContext>::erase<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HCS_OPERATION__ * const,Container::Manager::Hcs::Details::ComputeSystemProcessImpl::TerminateOperationContext>>>>,0>(
      &v13,
      &v15,
      v6);
  }
  Ptr = (HCS_PROCESS)this->Ptr;
  if ( this->Ptr != nullptr )
  {
    LastError = GetLastError();
    HcsCloseProcess(Ptr);
    SetLastError(LastError);
  }
  this->Ptr = nullptr;
  std::_Tree_val<std::_Tree_simple_types<std::pair<HCS_OPERATION__ * const,Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<HCS_OPERATION__ * const,Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext>,void *>>>(
    (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<HCS_OPERATION__ * const, struct Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext>>> *)&v13,
    (struct std::allocator<struct std::_Tree_node<struct std::pair<HCS_OPERATION__ * const, struct Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext>, void *>> *)&v13,
    *((struct std::_Tree_node<struct std::pair<HCS_OPERATION__ * const, struct Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext>, void *> **)v13
    + 1));
  operator delete(v13, (const std::nothrow_t *)0x40);
  v9 = *((utl::_RefCountBase **)this + 10);
  if ( v9 != nullptr )
    utl::_RefCountBase::_DecStrong(v9);
  std::_Tree_val<std::_Tree_simple_types<std::pair<HCS_OPERATION__ * const,Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<HCS_OPERATION__ * const,Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext>,void *>>>(
    (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<HCS_OPERATION__ * const, struct Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext>>> *)(this + 7),
    (struct std::allocator<struct std::_Tree_node<struct std::pair<HCS_OPERATION__ * const, struct Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext>, void *>> *)(this + 7),
    *((struct std::_Tree_node<struct std::pair<HCS_OPERATION__ * const, struct Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext>, void *> **)*v3
    + 1));
  operator delete(*v3, (const std::nothrow_t *)0x40);
  v10 = *((char **)this + 4);
  if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v10);
  v11 = *((char **)this + 3);
  if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v11);
  v12 = *((char **)this + 2);
  if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v12);
  if ( this->Ptr != nullptr )
    HcsCloseProcess((HCS_PROCESS)this->Ptr);
}

// ==================== 0x1801772ac: Container::Manager::Hcs::Details::ComputeSystemProcessImpl::OnProcessEvent(HCS_EVENT const &) ====================
// Hidden C++ exception states: #wind=2
void __fastcall Container::Manager::Hcs::Details::ComputeSystemProcessImpl::OnProcessEvent(
        RTL_SRWLOCK *this,
        const HCS_EVENT *a2)
{
  RTL_SRWLOCK *v3; // rdi
  RTL_SRWLOCK *v4; // r13
  char v5; // si
  RTL_SRWLOCK *v6; // r14
  __int64 v7; // r8
  int v8; // edx
  RTL_SRWLOCK *Ptr; // rcx
  wil *EventData; // rcx
  __int64 v11; // rax
  char v12; // r15
  int v13; // eax
  unsigned int v14[2]; // [rsp+20h] [rbp-F8h] BYREF
  int v15; // [rsp+28h] [rbp-F0h] BYREF
  char v16; // [rsp+2Ch] [rbp-ECh]
  Container::Manager::Hcs::Details *v17; // [rsp+30h] [rbp-E8h]
  _QWORD v18[2]; // [rsp+40h] [rbp-D8h] BYREF
  RTL_SRWLOCK *v19; // [rsp+50h] [rbp-C8h]
  RTL_SRWLOCK *v20; // [rsp+58h] [rbp-C0h]
  _BYTE v21[8]; // [rsp+68h] [rbp-B0h] BYREF
  _BYTE v22[32]; // [rsp+70h] [rbp-A8h] BYREF
  _BYTE v23[32]; // [rsp+90h] [rbp-88h] BYREF
  _BYTE v24[32]; // [rsp+B0h] [rbp-68h] BYREF
  _BYTE v25[32]; // [rsp+D0h] [rbp-48h] BYREF

  v3 = this;
  v20 = this;
  v4 = this;
  v5 = 0;
  v6 = this + 5;
  v19 = this + 5;
  AcquireSRWLockExclusive(this + 5);
  *(_QWORD *)v14 = v6;
  if ( a2->Type != HcsEventProcessExited )
  {
    if ( a2->Type != HcsEventServiceDisconnect )
      goto LABEL_6;
    LODWORD(v4[6].Ptr) = 3;
    v8 = -2143878882;
    goto LABEL_4;
  }
  try
  {
    LODWORD(v3[6].Ptr) = 2;
    v15 = 0;
    v16 = 0;
    v17 = nullptr;
    EventData = (wil *)a2->EventData;
    if ( EventData == nullptr )
      goto LABEL_13;
    v18[0] = a2->EventData;
    v11 = -1;
    do
      ++v11;
    while ( *((_WORD *)EventData + v11) != 0 );
    v18[1] = v11;
    Marshal::JsonParser::JsonParser(v23, v18, v7);
    Marshal::FromJson<Schema::Responses::System::ProcessStatus,>(v21, v23, &v15);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24);
    v5 = 3;
    v12 = 1;
    if ( v21[0] == 0 )
LABEL_13:
      v12 = 0;
    if ( (v5 & 1) != 0 )
      std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v22);
    v8 = v12 == 0 ? 0x8037010D : 0;
  }
  catch ( ... )
  {
    v14[0] = wil::ResultFromCaughtException(EventData);
    v8 = v14[0];
    v6 = v19;
    v3 = v20;
    v4 = v20;
  }
  if ( v8 < 0 )
  {
LABEL_4:
    Ptr = (RTL_SRWLOCK *)v3[9].Ptr;
LABEL_5:
    Csl::CompletionEvent<unsigned long>::CompleteWithError(Ptr, v8);
    goto LABEL_6;
  }
  v13 = Container::Manager::Hcs::Details::ConvertV1HcsErrorToV2((Container::Manager::Hcs::Details *)HIDWORD(v17));
  if ( v13 < 0 )
  {
    Ptr = (RTL_SRWLOCK *)v4[9].Ptr;
    if ( HIDWORD(v3[6].Ptr) == 0 )
    {
      v8 = v13;
      goto LABEL_5;
    }
    v14[0] = 1067;
  }
  else
  {
    v14[0] = (unsigned int)v17;
    Ptr = (RTL_SRWLOCK *)v3[9].Ptr;
  }
  Csl::CompletionEvent<unsigned long>::CompleteSuccessfully(Ptr, v14);
LABEL_6:
  if ( v6 != nullptr )
    ReleaseSRWLockExclusive(v6);
}

// ==================== 0x1801774a0: Container::Manager::Hcs::Details::ComputeSystemProcessImpl::OnProcessEvent(HCS_EVENT *,void *) ====================
void __fastcall Container::Manager::Hcs::Details::ComputeSystemProcessImpl::OnProcessEvent(
        HCS_EVENT *event,
        RTL_SRWLOCK *context)
{
  Container::Manager::Hcs::Details::ComputeSystemProcessImpl::OnProcessEvent(context, event);
}

// ==================== 0x1801774c0: Container::Manager::Hcs::Details::ComputeSystemProcessImpl::OnProcessTerminateOperationComplete(HCS_OPERATION__ *,void *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Hcs::Details::ComputeSystemProcessImpl::OnProcessTerminateOperationComplete(
        unsigned __int64 operation,
        RTL_SRWLOCK *context)
{
  RTL_SRWLOCK *v4; // rbx
  char *Ptr; // rcx
  char *v6; // rax
  char *v7; // rdi
  HCS_OPERATION v8; // rdi
  HRESULT OperationResult; // esi
  int v10; // edx
  const char *v11; // r9
  __m128i operationa; // [rsp+20h] [rbp-48h] BYREF
  utl::_RefCountBase *v13; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  char v15; // [rsp+70h] [rbp+8h] BYREF

  operationa = 0;
  v13 = nullptr;
  v4 = context + 5;
  AcquireSRWLockExclusive(context + 5);
  Ptr = (char *)context[7].Ptr;
  v6 = *((char **)Ptr + 1);
  v7 = Ptr;
  while ( v6[25] == 0 )
  {
    if ( *((_QWORD *)v6 + 4) >= operation )
    {
      v7 = v6;
      v6 = *(char **)v6;
    }
    else
    {
      v6 = *((char **)v6 + 2);
    }
  }
  if ( v7[25] != 0 || operation < *((_QWORD *)v7 + 4) || v7 == Ptr )
  {
    if ( v4 != nullptr )
      ReleaseSRWLockExclusive(v4);
  }
  else
  {
    Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext::operator=(
      (Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext *)&operationa,
      (struct Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext *)(v7 + 40));
    std::map<HCS_OPERATION__ *,Container::Manager::Hcs::Details::ComputeSystemProcessImpl::TerminateOperationContext>::erase<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HCS_OPERATION__ * const,Container::Manager::Hcs::Details::ComputeSystemProcessImpl::TerminateOperationContext>>>>,0>(
      &context[7],
      &v15,
      v7);
    if ( v4 != nullptr )
      ReleaseSRWLockExclusive(v4);
    v8 = (HCS_OPERATION)operationa.m128i_i64[0];
    OperationResult = HcsGetOperationResult((HCS_OPERATION)operationa.m128i_i64[0], nullptr);
    if ( OperationResult < 0 )
    {
      AcquireSRWLockExclusive(v4);
      --HIDWORD(context[6].Ptr);
      if ( v4 != nullptr )
        ReleaseSRWLockExclusive(v4);
      v10 = OperationResult;
    }
    else
    {
      v10 = 0;
    }
    Csl::CompletionEvent<void>::CompleteInternal((RTL_SRWLOCK *)operationa.m128i_i64[1], v10);
    if ( v13 != nullptr )
    {
      try
      {
        utl::_RefCountBase::_DecStrong(v13);
      }
      catch ( ... )
      {
        wil::details::in1diag3::FailFast_CaughtException(
          retaddr,
          (void *)0x1AD,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystemprocess.cpp",
          v11);
      }
    }
    if ( v8 != nullptr )
      HcsCloseOperation(v8);
  }
}

// ==================== 0x18017761c: Container::Manager::Hcs::Details::ComputeSystemProcessImpl::Open(HCS_SYSTEM__ *,ulong) ====================
// Hidden C++ exception states: #wind=6
void __fastcall Container::Manager::Hcs::Details::ComputeSystemProcessImpl::Open(
        RTL_SRWLOCK *this,
        HCS_SYSTEM computeSystem,
        DWORD processId)
{
  HRESULT v4; // eax
  HCS_OPERATION Operation; // rax
  const char *v6; // r9
  HCS_OPERATION v7; // rbx
  HRESULT ProcessInfo; // eax
  HRESULT v9; // eax
  char *StdInput; // rdi
  char *StdOutput; // rsi
  char *StdError; // r14
  RTL_SRWLOCK *v13; // r15
  HRESULT v14; // eax
  HCS_PROCESS v15; // rax
  HCS_PROCESS Ptr; // r13
  DWORD LastError; // r15d
  HCS_PROCESS process; // [rsp+20h] [rbp-50h] BYREF
  HANDLE v19; // [rsp+28h] [rbp-48h] BYREF
  HANDLE v20; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v21[2]; // [rsp+38h] [rbp-38h] BYREF
  HCS_PROCESS_INFORMATION processInformation; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  HCS_PROCESS v24; // [rsp+B8h] [rbp+48h]

  process = nullptr;
  v4 = HcsOpenProcess(computeSystem, processId, 0x10000000u, &process);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystemprocess.cpp",
      (const char *)(unsigned int)v4,
      (int)process);
  Operation = HcsCreateOperation(nullptr, nullptr);
  v7 = Operation;
  if ( Operation == nullptr )
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      (void *)0xB7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystemprocess.cpp",
      v6);
  ProcessInfo = HcsGetProcessInfo(process, Operation);
  if ( ProcessInfo < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xBA,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystemprocess.cpp",
      (const char *)(unsigned int)ProcessInfo,
      (int)process);
  memset(&processInformation, 0, sizeof(processInformation));
  v9 = HcsWaitForOperationResultAndProcessInfo(v7, 0xFFFFFFFF, &processInformation, nullptr);
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xC1,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystemprocess.cpp",
      (const char *)(unsigned int)v9,
      (int)process);
  StdInput = (char *)processInformation.StdInput;
  v19 = processInformation.StdInput;
  StdOutput = (char *)processInformation.StdOutput;
  v20 = processInformation.StdOutput;
  StdError = (char *)processInformation.StdError;
  v21[0] = processInformation.StdError;
  v13 = this + 5;
  AcquireSRWLockExclusive(this + 5);
  v21[1] = this + 5;
  v14 = HcsSetProcessCallback(
          process,
          HcsEventOptionNone,
          this,
          (HCS_EVENT_CALLBACK)Container::Manager::Hcs::Details::ComputeSystemProcessImpl::OnProcessEvent);
  if ( v14 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystemprocess.cpp",
      (const char *)(unsigned int)v14,
      (int)process);
  if ( this != (RTL_SRWLOCK *)&process )
  {
    v15 = process;
    v24 = process;
    Ptr = (HCS_PROCESS)this->Ptr;
    if ( this->Ptr != nullptr )
    {
      LastError = GetLastError();
      HcsCloseProcess(Ptr);
      SetLastError(LastError);
      v13 = this + 5;
      v15 = v24;
    }
    this->Ptr = v15;
    process = nullptr;
  }
  *((_DWORD *)this + 2) = processInformation.ProcessId;
  if ( this + 2 != (RTL_SRWLOCK *)&v19 )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)(this + 2),
      StdInput);
    StdInput = nullptr;
  }
  if ( this + 3 != (RTL_SRWLOCK *)&v20 )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)(this + 3),
      StdOutput);
    StdOutput = nullptr;
  }
  if ( this + 4 != (RTL_SRWLOCK *)v21 )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)(this + 4),
      StdError);
    StdError = nullptr;
  }
  *((_DWORD *)this + 12) = 1;
  if ( v13 != nullptr )
    ReleaseSRWLockExclusive(v13);
  if ( (unsigned __int64)(StdError - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(StdError);
  if ( (unsigned __int64)(StdOutput - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(StdOutput);
  if ( (unsigned __int64)(StdInput - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(StdInput);
  HcsCloseOperation(v7);
  if ( process != nullptr )
    HcsCloseProcess(process);
}

// ==================== 0x180177b10: Container::Manager::Hcs::Details::ComputeSystemProcessImpl::TerminateAsync(void) ====================
// Hidden C++ exception states: #wind=7
_QWORD *__fastcall Container::Manager::Hcs::Details::ComputeSystemProcessImpl::TerminateAsync(
        RTL_SRWLOCK *context,
        _QWORD *a2)
{
  const char *v4; // r9
  unsigned __int64 v5; // xmm0_8
  int v6; // eax
  RTL_SRWLOCK *v7; // rdi
  HCS_OPERATION v8; // rax
  const char *v9; // r9
  RTL_SRWLOCK *v10; // r12
  DWORD LastError; // ebx
  HRESULT v12; // r14d
  char *v13; // rax
  char *Ptr; // rbx
  int v15; // edx
  int v16; // edx
  unsigned int v18; // eax
  int v19; // [rsp+20h] [rbp-59h]
  int v20; // [rsp+20h] [rbp-59h]
  Csl::CompletionEvent<void> *v21[2]; // [rsp+40h] [rbp-39h] BYREF
  HCS_OPERATION v22; // [rsp+50h] [rbp-29h] BYREF
  PSRWLOCK SRWLock[4]; // [rsp+60h] [rbp-19h] BYREF
  HCS_OPERATION v24[2]; // [rsp+80h] [rbp+7h] BYREF
  utl::_RefCountBase *v25; // [rsp+90h] [rbp+17h]
  char v26[56]; // [rsp+98h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  PSRWLOCK v28; // [rsp+F0h] [rbp+77h] BYREF
  HCS_OPERATION operation; // [rsp+F8h] [rbp+7Fh] BYREF

  utl::make_shared<Csl::CompletionEvent<void>,>(v21);
  if ( v21[0] == nullptr )
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      (void *)0xF9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystemprocess.cpp",
      v4);
  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  *(__m128i *)SRWLock = *(__m128i *)v21;
  v5 = _mm_srli_si128(*(__m128i *)v21, 8).m128i_u64[0];
  if ( v5 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  v6 = Csl::AsyncOperation<void>::Initialize(a2, SRWLock);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xFC,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystemprocess.cpp",
      (const char *)(unsigned int)v6,
      v19);
  v7 = context + 5;
  AcquireSRWLockExclusive(context + 5);
  v28 = context + 5;
  if ( LODWORD(context[6].Ptr) == 1 )
  {
    v8 = HcsCreateOperation(
           context,
           (HCS_OPERATION_COMPLETION)Container::Manager::Hcs::Details::ComputeSystemProcessImpl::OnProcessTerminateOperationComplete);
    v22 = v8;
    if ( v8 == nullptr )
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        (void *)0x108,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystemprocess.cpp",
        v9);
    operation = v8;
    v10 = context + 7;
    std::map<HCS_OPERATION__ *,Container::Manager::Hcs::Details::ComputeSystemProcessImpl::TerminateOperationContext>::try_emplace<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HCS_OPERATION__ *,void (*)(HCS_OPERATION__ *),&void HcsCloseOperation(HCS_OPERATION__ *),wistd::integral_constant<unsigned __int64,0>,HCS_OPERATION__ *,HCS_OPERATION__ *,0,std::nullptr_t>>>,utl::shared_ptr<Csl::CompletionEvent<void>>>(
      (_DWORD)context + 56,
      (unsigned int)v24,
      (unsigned int)&operation,
      (unsigned int)&v22,
      (__int64)v21);
    ++HIDWORD(context[6].Ptr);
    if ( context != (RTL_SRWLOCK *)-40LL )
    {
      LastError = GetLastError();
      ReleaseSRWLockExclusive(context + 5);
      SetLastError(LastError);
    }
    v28 = nullptr;
    v12 = HcsTerminateProcess((HCS_PROCESS)context->Ptr, operation, nullptr);
    AcquireSRWLockExclusive(context + 5);
    SRWLock[0] = context + 5;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
      (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)&v28,
      (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)SRWLock);
    if ( SRWLock[0] != nullptr )
      ReleaseSRWLockExclusive(SRWLock[0]);
    if ( v12 < 0 )
    {
      *(__m128i *)v24 = 0;
      v25 = nullptr;
      v13 = *((char **)v10->Ptr + 1);
      Ptr = (char *)v10->Ptr;
      while ( v13[25] == 0 )
      {
        if ( *((_QWORD *)v13 + 4) >= (unsigned __int64)operation )
        {
          Ptr = v13;
          v13 = *(char **)v13;
        }
        else
        {
          v13 = *((char **)v13 + 2);
        }
      }
      if ( Ptr[25] != 0 || (unsigned __int64)operation < *((_QWORD *)Ptr + 4) )
        Ptr = (char *)v10->Ptr;
      Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext::operator=(
        (Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext *)v24,
        (struct Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext *)(Ptr + 40));
      std::map<HCS_OPERATION__ *,Container::Manager::Hcs::Details::ComputeSystemProcessImpl::TerminateOperationContext>::erase<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HCS_OPERATION__ * const,Container::Manager::Hcs::Details::ComputeSystemProcessImpl::TerminateOperationContext>>>>,0>(
        &context[7],
        v26,
        Ptr);
      --HIDWORD(context[6].Ptr);
      if ( v12 != -2143878881 && v12 != -2147023728 && v12 != -2143878898 )
      {
        v18 = wil::verify_hresult<long>((wil *)(unsigned int)v12, v15);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x141,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystemprocess.cpp",
          (const char *)v18,
          v20);
      }
      Csl::CompletionEvent<void>::CompleteInternal((RTL_SRWLOCK *)v24[1], 0);
      if ( v25 != nullptr )
        utl::_RefCountBase::_DecStrong(v25);
      if ( v24[0] != nullptr )
        HcsCloseOperation(v24[0]);
    }
    if ( v22 != nullptr )
      HcsCloseOperation(v22);
    v7 = v28;
  }
  else
  {
    if ( LODWORD(context[6].Ptr) == 2 )
      v16 = 0;
    else
      v16 = -2143878882;
    Csl::CompletionEvent<void>::CompleteInternal((RTL_SRWLOCK *)v21[0], v16);
  }
  if ( v7 != nullptr )
    ReleaseSRWLockExclusive(v7);
  if ( v21[1] != nullptr )
    utl::_RefCountBase::_DecStrong(v21[1]);
  return a2;
}

