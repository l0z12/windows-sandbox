// Binary: vmicrdv.dll
// Group:  ICTransport.c
// Functions: 15

// ==================== 0x1800117e0: ICTransport::StateInfoSave(void) ====================
__int64 __fastcall ICTransport::StateInfoSave(ICTransport *this)
{
  return 0;
}

// ==================== 0x1800177e0: ICTransport::Cancel(void) ====================
void __fastcall ICTransport::Cancel(HANDLE *this)
{
  signed __int32 v2; // ebx

  if ( *(this + 3) != nullptr )
  {
    ResetEvent(*(this + 6));
    _m_prefetchw(this + 5);
    v2 = _InterlockedOr((volatile signed __int32 *)this + 10, 0x80000000);
    CancelIoEx(*(this + 3), nullptr);
    if ( (v2 & 0x7FFFFFFF) != 0 )
      WaitForSingleObject(*(this + 6), 0xFFFFFFFF);
    _InterlockedAnd((volatile signed __int32 *)this + 10, 0x7FFFFFFFu);
  }
}

// ==================== 0x180017864: ICTransport::CancelIoSynchronous(ICAsyncCtrl *) ====================
void __fastcall ICTransport::CancelIoSynchronous(HANDLE *this, ICAsyncCtrl *a2)
{
  DWORD LastError; // edi
  const char *NumberOfBytesTransferred; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(this + 3) != nullptr )
  {
    LastError = GetLastError();
    if ( CancelIo(*(this + 3)) )
    {
      LODWORD(NumberOfBytesTransferred) = 0;
      GetOverlappedResult(*(HANDLE *)a2, (LPOVERLAPPED)((char *)a2 + 8), (LPDWORD)&NumberOfBytesTransferred, true);
    }
    else
    {
      wil::details::in1diag3::Log_GetLastErrorMsg(
        retaddr,
        (void *)0x16C,
        (unsigned int)"onecore\\vm\\ic\\framework\\ictransport.cpp",
        "CancelIo failed",
        NumberOfBytesTransferred);
    }
    SetLastError(LastError);
  }
}

// ==================== 0x180017930: ICTransport::Close(bool) ====================
void __fastcall ICTransport::Close(ICTransport *this, char a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rdi
  int v5; // esi
  char v6; // al
  int v7; // eax
  int v8; // ebp

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 64);
  v5 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  v6 = *((_BYTE *)this + 56);
  if ( (v6 & 6) != 0 )
  {
    v5 = 1;
    *((_BYTE *)this + 56) = v6 | 8;
  }
  v7 = v5;
  if ( *((_QWORD *)this + 3) != 0 )
    v7 = 1;
  v8 = 0;
  if ( a2 == 0 )
    v8 = v7;
  LeaveCriticalSection(v2);
  if ( v5 != 0 )
  {
    ICTransport::Cancel((HANDLE *)this);
    EnterCriticalSection(v2);
    *((_BYTE *)this + 56) = 1;
    LeaveCriticalSection(v2);
  }
  if ( v8 != 0 )
  {
    EnterCriticalSection(v2);
    CloseHandle(*((HANDLE *)this + 3));
    *((_QWORD *)this + 3) = 0;
    LeaveCriticalSection(v2);
  }
}

// ==================== 0x180017a20: ICTransport::Finalize(void) ====================
void __fastcall ICTransport::Finalize(ICTransport *this)
{
  void *v2; // rcx
  ICEventMonitor *v3; // rcx
  void *v4; // rdi

  (*(void (__fastcall **)(ICTransport *, _QWORD))(*(_QWORD *)this + 8LL))(this, 0);
  v2 = *((void **)this + 6);
  if ( v2 != nullptr )
  {
    CloseHandle(v2);
    *((_QWORD *)this + 6) = 0;
  }
  v3 = *((ICEventMonitor **)this + 4);
  if ( v3 != nullptr )
  {
    ICEventMonitor::Finalize(v3);
    v4 = *((void **)this + 4);
    if ( v4 != nullptr )
    {
      ICEventMonitor::Finalize(*((ICEventMonitor **)this + 4));
      operator delete(v4, 0x18u);
    }
    *((_QWORD *)this + 4) = 0;
  }
  (*(void (__fastcall **)(ICTransport *))(*(_QWORD *)this + 88LL))(this);
  *((_BYTE *)this + 56) &= ~1u;
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
}

// ==================== 0x180017ac0: ICTransport::Initialize(void) ====================
char __fastcall ICTransport::Initialize(ICTransport *this)
{
  ICEventMonitor *v2; // rax
  bool v3; // bl
  ICEventMonitor *v4; // rdi
  HANDLE EventW; // rax
  bool v6; // bp
  HANDLE v7; // rax
  HANDLE v8; // rax

  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  v2 = (ICEventMonitor *)operator new(0x18u, (const std::nothrow_t *)&std::nothrow);
  v3 = false;
  v4 = v2;
  if ( v2 != nullptr )
  {
    *(_QWORD *)v2 = 0;
    *((_QWORD *)v2 + 1) = 0;
    *((_QWORD *)v2 + 2) = 0;
  }
  else
  {
    v4 = nullptr;
  }
  *((_QWORD *)this + 4) = v4;
  if ( v4 == nullptr )
    goto LABEL_10;
  EventW = CreateEventW(nullptr, true, false, nullptr);
  *(_QWORD *)v4 = EventW;
  if ( EventW == nullptr )
  {
    v6 = false;
LABEL_8:
    ICEventMonitor::Finalize(v4);
    v3 = v6;
    goto LABEL_10;
  }
  v7 = CreateEventW(nullptr, true, false, nullptr);
  *((_QWORD *)v4 + 1) = v7;
  v6 = v7 != nullptr;
  if ( v7 == nullptr )
    goto LABEL_8;
  v8 = CreateEventW(nullptr, true, false, nullptr);
  *((_QWORD *)this + 6) = v8;
  if ( v8 != nullptr )
  {
    *((_BYTE *)this + 56) |= 1u;
    return 1;
  }
LABEL_10:
  (*(void (__fastcall **)(ICTransport *))(*(_QWORD *)this + 24LL))(this);
  return v3;
}

// ==================== 0x180017bd4: ICTransport::IoStart(ulong) ====================
char __fastcall ICTransport::IoStart(ICTransport *this, char a2)
{
  char v2; // al
  DWORD v4; // ecx
  signed __int32 v5; // edx

  v2 = *((_BYTE *)this + 56);
  if ( (v2 & 6) == 0 || (v2 & 8) != 0 )
  {
    v4 = 1117;
    goto LABEL_13;
  }
  if ( (a2 & 1) == 0 || ICEventMonitor::WaitUntilRunnable(*((ICEventMonitor **)this + 4), 0) )
  {
    if ( ICEventMonitor::WaitUntilRunnable(*((ICEventMonitor **)this + 4), 0xFFFFFFFF) )
    {
      while ( 1 )
      {
        v5 = *((_DWORD *)this + 10);
        if ( v5 < 0 )
          break;
        if ( v5 == _InterlockedCompareExchange((volatile signed __int32 *)this + 10, v5 + 1, v5) )
          return 1;
      }
      v4 = 995;
      goto LABEL_13;
    }
  }
  else if ( GetLastError() == 258 )
  {
    return 0;
  }
  v4 = 1291;
LABEL_13:
  SetLastError(v4);
  return 0;
}

// ==================== 0x180017c70: ICTransport::OfferChannel(void) ====================
char __fastcall ICTransport::OfferChannel(ICTransport *this)
{
  return 1;
}

// ==================== 0x180017c7c: ICTransport::PerformIoOperation(void *,void const *,uint,uint &,ulong,uint) ====================
char __fastcall ICTransport::PerformIoOperation(
        ICTransport *this,
        void *lpBuffer,
        LPCVOID a3,
        DWORD nNumberOfBytesToRead,
        LPDWORD lpNumberOfBytesWritten,
        char a6,
        unsigned int a7)
{
  const char *v11; // r9
  __int64 v12; // rdx
  const char *v13; // rax
  void *v14; // rcx
  BOOL v15; // eax
  bool v16; // r14
  const char *v17; // r9
  __int64 v18; // rdx
  const char *v19; // rax
  HANDLE hFile; // [rsp+30h] [rbp-38h] BYREF
  struct _OVERLAPPED Overlapped; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]

  hFile = nullptr;
  memset(&Overlapped, 0, sizeof(Overlapped));
  if ( ICAsyncCtrl::Initialize((ICAsyncCtrl *)&hFile) != 0 )
  {
    do
    {
      while ( ICTransport::IoStart(this, a6) != 0 )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
        if ( (*((_BYTE *)this + 56) & 0xC) != 4 )
        {
          SetLastError(0x45Du);
LABEL_38:
          if ( this != (ICTransport *)-64LL )
            LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
          goto LABEL_40;
        }
        v14 = *((void **)this + 3);
        if ( a3 != nullptr )
          v15 = WriteFile(v14, a3, nNumberOfBytesToRead, lpNumberOfBytesWritten, &Overlapped);
        else
          v15 = ReadFile(v14, lpBuffer, nNumberOfBytesToRead, lpNumberOfBytesWritten, &Overlapped);
        v16 = v15;
        if ( this != (ICTransport *)-64LL )
          LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
        if ( v16 )
        {
LABEL_34:
          if ( _InterlockedDecrement((volatile signed __int32 *)this + 10) == 0x80000000 )
            SetEvent(*((HANDLE *)this + 6));
          SetLastError(0);
          ICAsyncCtrl::~ICAsyncCtrl(&hFile);
          return 1;
        }
        if ( GetLastError() != 997 )
        {
          v17 = "The IO operation failed. IOOperation: %ws";
          v18 = 735;
LABEL_28:
          v19 = (const char *)L"Write";
          if ( a3 == nullptr )
            v19 = L"Read";
          wil::details::in1diag3::Log_GetLastErrorMsg(
            retaddr,
            (void *)v18,
            (unsigned int)"onecore\\vm\\ic\\framework\\ictransport.cpp",
            v17,
            v19);
LABEL_40:
          if ( _InterlockedDecrement((volatile signed __int32 *)this + 10) == 0x80000000 )
            SetEvent(*((HANDLE *)this + 6));
          goto LABEL_42;
        }
        if ( !ICEventMonitor::WaitForEvent(*((void ***)this + 4), hFile, (a6 & 1) == 0, a7) )
        {
          EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
          if ( (*((_BYTE *)this + 56) & 4) != 0 )
            ICTransport::CancelIoSynchronous((HANDLE *)this, (ICAsyncCtrl *)&hFile);
          goto LABEL_38;
        }
        if ( GetOverlappedResult(hFile, &Overlapped, lpNumberOfBytesWritten, false)
          && (a3 == nullptr || *lpNumberOfBytesWritten == nNumberOfBytesToRead) )
        {
          goto LABEL_34;
        }
        if ( GetLastError() != 995 )
        {
          if ( GetLastError() != 109 )
          {
            v17 = "Getting the overlapped result from IO failed. IOOperation: %ws";
            v18 = 765;
            goto LABEL_28;
          }
          goto LABEL_40;
        }
        if ( _InterlockedDecrement((volatile signed __int32 *)this + 10) == 0x80000000 )
          SetEvent(*((HANDLE *)this + 6));
      }
    }
    while ( GetLastError() == 995 );
    if ( GetLastError() != 1117 && GetLastError() != 1291 )
    {
      v11 = "Failed to start the IO operation. IOOperation: %ws";
      v12 = 676;
      goto LABEL_3;
    }
  }
  else
  {
    v11 = "Failed to initialize async control. IOOperation: %ws";
    v12 = 649;
LABEL_3:
    v13 = (const char *)L"Write";
    if ( a3 == nullptr )
      v13 = L"Read";
    wil::details::in1diag3::Log_GetLastErrorMsg(
      retaddr,
      (void *)v12,
      (unsigned int)"onecore\\vm\\ic\\framework\\ictransport.cpp",
      v11,
      v13);
  }
LABEL_42:
  ICAsyncCtrl::~ICAsyncCtrl(&hFile);
  return 0;
}

// ==================== 0x180017fd0: ICTransport::Read(void *,uint,uint &,ulong,uint) ====================
char __fastcall ICTransport::Read(
        ICTransport *this,
        void *a2,
        DWORD a3,
        unsigned int *lpNumberOfBytesWritten,
        char a5,
        unsigned int a6)
{
  return ICTransport::PerformIoOperation(this, a2, nullptr, a3, lpNumberOfBytesWritten, a5, a6);
}

// ==================== 0x180018000: ICTransport::StateInfoAlloc(unsigned __int64) ====================
__int64 __fastcall ICTransport::StateInfoAlloc(ICTransport *this, unsigned __int64 a2)
{
  void *v4; // rax
  void *v5; // r9

  (*(void (__fastcall **)(ICTransport *))(*(_QWORD *)this + 88LL))(this);
  v4 = operator new[](a2, (const std::nothrow_t *)&std::nothrow);
  *((_QWORD *)this + 1) = v4;
  v5 = v4;
  *((_QWORD *)this + 2) = a2 & -(__int64)(v5 != nullptr);
  return v4 == nullptr ? 0x8007000E : 0;
}

// ==================== 0x180018060: ICTransport::StateInfoFree(void) ====================
void __fastcall ICTransport::StateInfoFree(ICTransport *this, unsigned __int64 a2)
{
  void *v3; // rcx

  v3 = *((void **)this + 1);
  if ( v3 != nullptr )
  {
    operator delete(v3, a2);
    *((_QWORD *)this + 1) = 0;
  }
  *((_QWORD *)this + 2) = 0;
}

// ==================== 0x180018090: ICTransport::StateInfoGet(void * *,unsigned __int64 &) ====================
__int64 __fastcall ICTransport::StateInfoGet(ICTransport *this, void **a2, unsigned __int64 *a3)
{
  *a2 = *((void **)this + 1);
  *a3 = *((_QWORD *)this + 2);
  return 0;
}

// ==================== 0x1800180b0: ICTransport::StateInfoRestore(void) ====================
__int64 __fastcall ICTransport::StateInfoRestore(ICTransport *this)
{
  return 2147500037LL;
}

// ==================== 0x1800180c0: ICTransport::Write(void const *,uint,uint &,ulong,uint) ====================
char __fastcall ICTransport::Write(
        ICTransport *this,
        const void *a2,
        DWORD a3,
        unsigned int *lpNumberOfBytesWritten,
        char a5,
        unsigned int a6)
{
  return ICTransport::PerformIoOperation(this, nullptr, a2, a3, lpNumberOfBytesWritten, a5, a6);
}

