// Binary: vmrdvcore.dll
// Group:  CRdvVmTransactionTbl.c
// Functions: 8

// ==================== 0x18003fc00: CRdvVmTransactionTbl::~CRdvVmTransactionTbl(void) ====================
void __fastcall CRdvVmTransactionTbl::~CRdvVmTransactionTbl(CRdvVmTransactionTbl *this)
{
  *(_QWORD *)this = &CRdvVmTransactionTbl::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 1) = &CRdvVmTransactionTbl::`vftable'{for `CTSUnknownImpl'};
  *((_QWORD *)this + 4) = &CRdvVmTransactionTbl::`vftable'{for `CTSObjBase'};
  CRdvVmTransactionTbl::Terminate(this);
  *((_DWORD *)this + 10) |= 8u;
  *((_QWORD *)this + 4) = &CTSObjBase::`vftable';
  *((_QWORD *)this + 1) = &CTSUnknownImpl::`vftable';
}

// ==================== 0x18003fcc0: CRdvVmTransactionTbl::CompleteTransaction(ulong,ulong,void const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CRdvVmTransactionTbl::CompleteTransaction(
        CRdvVmTransactionTbl *this,
        int a2,
        unsigned int a3,
        const void *a4)
{
  struct _RTL_CRITICAL_SECTION *v8; // rbx
  unsigned int v9; // ebp
  __int64 v10; // rsi
  _QWORD *v11; // rdi
  _QWORD *v12; // rcx

  v8 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v9 = 0;
  v10 = 0;
  v11 = (_QWORD *)((char *)this + 104);
  if ( (_QWORD *)*v11 != v11 )
  {
    while ( 1 )
    {
      if ( v10 != 0 )
      {
        v12 = *(_QWORD **)(v10 + 16);
        v10 = 0;
        if ( v12 != v11 )
          v10 = (__int64)(v12 - 2);
      }
      else
      {
        v10 = *v11 - 16LL;
      }
      if ( v10 == 0 )
        break;
      if ( a2 == **(_DWORD **)v10 )
      {
        CRdvVmTransaction::put_Response(*(CRdvVmTransaction **)v10, a3, a4);
        SetEvent(*(HANDLE *)(*(_QWORD *)v10 + 24LL));
        goto LABEL_13;
      }
    }
  }
  v9 = 0x80070490;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      25,
      &WPP_17562918191c35eae5551e70da1bc86a_Traceguids,
      2147943568LL,
      -2147023728);
  }
LABEL_13:
  LeaveCriticalSection(v8);
  return v9;
}

// ==================== 0x18003fdd0: CRdvVmTransactionTbl::CreateInstance(CRdvVmTransactionTbl * *) ====================
// Hidden C++ exception states: #wind=2
static __int64 __fastcall CRdvVmTransactionTbl::CreateInstance(CRdvVmTransactionTbl **a1)
{
  CRdvVmTransactionTbl *v2; // rbx
  CRdvVmTransactionTbl *v3; // rax
  CRdvVmTransactionTbl *v4; // rdi
  int v5; // edi
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  CRdvVmTransactionTbl *v8; // rax

  v2 = nullptr;
  v3 = (CRdvVmTransactionTbl *)operator new(0x80u);
  v4 = v3;
  if ( v3 == nullptr )
  {
    v5 = -2147024882;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_15:
      v8 = nullptr;
      goto LABEL_16;
    }
    v7 = 12;
    goto LABEL_12;
  }
  *((_QWORD *)v3 + 1) = &CTSUnknownImpl::`vftable';
  *((_DWORD *)v3 + 6) = 0;
  *((_QWORD *)v3 + 2) = (char *)v3 + 8;
  *((_DWORD *)v3 + 10) = 1;
  *(_QWORD *)v3 = &CRdvVmTransactionTbl::`vftable'{for `IUnknown'};
  *((_QWORD *)v3 + 1) = &CRdvVmTransactionTbl::`vftable'{for `CTSUnknownImpl'};
  *((_QWORD *)v3 + 4) = &CRdvVmTransactionTbl::`vftable'{for `CTSObjBase'};
  *((_DWORD *)v3 + 12) = 0;
  *((_QWORD *)v3 + 14) = (char *)v3 + 104;
  *((_QWORD *)v3 + 13) = (char *)v3 + 104;
  *((_DWORD *)v3 + 24) = 0;
  *((_QWORD *)v3 + 15) = 0;
  (*(void (__fastcall **)(CRdvVmTransactionTbl *))(*(_QWORD *)v3 + 8LL))(v3);
  v2 = v4;
  v5 = (*(__int64 (__fastcall **)(_QWORD *))(*((_QWORD *)v4 + 4) + 8LL))((_QWORD *)v4 + 4);
  if ( v5 < 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_13:
      if ( v2 != nullptr )
      {
        CRdvVmTransactionTbl::Terminate(v2);
        (*(void (__fastcall **)(CRdvVmTransactionTbl *))(*(_QWORD *)v2 + 16LL))(v2);
      }
      goto LABEL_15;
    }
    v7 = 11;
LABEL_12:
    WPP_SF_d(*((_QWORD *)v6 + 2), v7, &WPP_17562918191c35eae5551e70da1bc86a_Traceguids, (unsigned int)v5);
    goto LABEL_13;
  }
  v8 = v2;
LABEL_16:
  *a1 = v8;
  return (unsigned int)v5;
}

// ==================== 0x18003ff40: CRdvVmTransactionTbl::DequeueTransaction(ulong,CRdvVmTransaction * *) ====================
__int64 __fastcall CRdvVmTransactionTbl::DequeueTransaction(CRdvVmTransactionTbl *this, int a2, CRdvVmTransaction **a3)
{
  unsigned int v6; // edi
  char *v7; // rcx
  CRdvVmTransactionTbl *v8; // r10
  CRdvVmTransactionTbl *v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rdx

  v6 = 0x80070490;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v7 = nullptr;
  v8 = *((CRdvVmTransactionTbl **)this + 13);
  if ( v8 != (CRdvVmTransactionTbl *)((char *)this + 104) )
  {
    while ( 1 )
    {
      if ( v7 != nullptr )
      {
        v9 = *((CRdvVmTransactionTbl **)v7 + 2);
        v7 = v9 == (CRdvVmTransactionTbl *)((char *)this + 104) ? nullptr : (char *)v9 - 16;
      }
      else
      {
        v7 = (char *)v8 - 16;
      }
      if ( v7 == nullptr )
        break;
      if ( a2 == **(_DWORD **)v7 )
      {
        --*((_DWORD *)this + 24);
        v10 = *((_QWORD **)v7 + 3);
        v11 = *((_QWORD *)v7 + 2);
        *v10 = v11;
        *(_QWORD *)(v11 + 8) = v10;
        *a3 = *(CRdvVmTransaction **)v7;
        operator delete(v7);
        v6 = 0;
        break;
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  return v6;
}

// ==================== 0x180040010: CRdvVmTransactionTbl::Initialize(void) ====================
__int64 __fastcall CRdvVmTransactionTbl::Initialize(CRdvVmTransactionTbl *this)
{
  HANDLE EventW; // rax
  signed int LastError; // eax
  unsigned int v4; // ebx

  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  EventW = CreateEventW(nullptr, true, false, nullptr);
  *((_QWORD *)this + 11) = EventW;
  if ( EventW != nullptr )
    goto LABEL_9;
  LastError = GetLastError();
  v4 = LastError;
  if ( LastError > 0 )
    v4 = (unsigned __int16)LastError | 0x80070000;
  if ( (v4 & 0x80000000) == 0 )
  {
LABEL_9:
    *((_DWORD *)this + 2) |= 2u;
    return 0;
  }
  else if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 15, &WPP_17562918191c35eae5551e70da1bc86a_Traceguids, v4);
  }
  return v4;
}

// ==================== 0x1800400c0: CRdvVmTransactionTbl::QueueTransaction(ulong,void * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CRdvVmTransactionTbl::QueueTransaction(CRdvVmTransactionTbl *this, int a2, void **a3)
{
  struct _RTL_CRITICAL_SECTION *v6; // rbx
  CRdvVmTransaction *v7; // rax
  CRdvVmTransaction *v8; // rdi
  HANDLE EventW; // rax
  RdVhd::Uvhd::CDirectoryHelper *v10; // rcx
  unsigned int v11; // r12d
  CRdvVmTransaction **v12; // rax
  _QWORD *v13; // rdx
  _QWORD *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx

  v6 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v7 = (CRdvVmTransaction *)operator new(0x20u);
  v8 = v7;
  if ( v7 == nullptr )
  {
    v11 = 0x8007000E;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 20, &WPP_17562918191c35eae5551e70da1bc86a_Traceguids, 2147942414LL);
    }
    goto LABEL_23;
  }
  *(_DWORD *)v7 = 0;
  *((_QWORD *)v7 + 1) = 0;
  *((_DWORD *)v7 + 4) = 0;
  *(_DWORD *)v7 = a2;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  *((_QWORD *)v8 + 3) = EventW;
  if ( EventW == nullptr )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control )
    {
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          32,
          &WPP_17562918191c35eae5551e70da1bc86a_Traceguids,
          2147942414LL);
        v10 = WPP_GLOBAL_Control;
      }
      if ( v10 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)v10 + 28) & 1) != 0
        && *((_BYTE *)v10 + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)v10 + 2), 21, &WPP_17562918191c35eae5551e70da1bc86a_Traceguids, 2147942414LL);
      }
    }
    v11 = 0x8007000E;
LABEL_17:
    CRdvVmTransaction::~CRdvVmTransaction(v8);
    operator delete(v8);
LABEL_23:
    --*((_DWORD *)this + 24);
    v15 = MEMORY[0x10];
    v16 = MEMORY[0x18];
    *MEMORY[0x18] = MEMORY[0x10];
    *(_QWORD *)(v15 + 8) = v16;
    goto LABEL_24;
  }
  v11 = 0;
  *a3 = EventW;
  v12 = (CRdvVmTransaction **)operator new(0x20u);
  if ( v12 == nullptr )
  {
    v11 = 0x8007000E;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 22, &WPP_17562918191c35eae5551e70da1bc86a_Traceguids, 2147942414LL);
    }
    goto LABEL_17;
  }
  *v12 = v8;
  v12[1] = nullptr;
  v13 = v12 + 2;
  v14 = *((_QWORD **)this + 14);
  *v13 = (char *)this + 104;
  v13[1] = v14;
  *v14 = v13;
  *((_QWORD *)this + 14) = v13;
  ++*((_DWORD *)this + 24);
LABEL_24:
  LeaveCriticalSection(v6);
  return v11;
}

// ==================== 0x1800402e4: CRdvVmTransactionTbl::Terminate(void) ====================
__int64 __fastcall CRdvVmTransactionTbl::Terminate(HANDLE *this)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 *v3; // rdx
  __int64 *v4; // rax
  __int64 *v5; // r14
  __int64 v6; // rcx
  void *v7; // rbp
  void *v8; // rcx

  v2 = (struct _RTL_CRITICAL_SECTION *)(this + 7);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 7));
  SetEvent(*(this + 15));
  while ( *(this + 13) != this + 13 )
  {
    --*((_DWORD *)this + 24);
    v3 = (__int64 *)*(this + 13);
    v4 = (__int64 *)v3[1];
    v5 = v3 - 2;
    v6 = *v3;
    *v4 = *v3;
    *(_QWORD *)(v6 + 8) = v4;
    v7 = (void *)*(v3 - 2);
    if ( v7 != nullptr )
    {
      CRdvVmTransaction::~CRdvVmTransaction((CRdvVmTransaction *)*(v3 - 2));
      operator delete(v7);
      *v5 = 0;
    }
    operator delete(v5);
  }
  LeaveCriticalSection(v2);
  DeleteCriticalSection(v2);
  v8 = *(this + 15);
  if ( v8 != nullptr )
  {
    CloseHandle(v8);
    *(this + 15) = nullptr;
  }
  *((_DWORD *)this + 10) |= 4u;
  return 0;
}

// ==================== 0x1800403dc: CRdvVmTransactionTbl::WaitForResponse(void *,void *,ulong) ====================
__int64 __fastcall CRdvVmTransactionTbl::WaitForResponse(HANDLE *this, void *a2, void *a3)
{
  DWORD v3; // eax
  unsigned int v4; // ebx
  signed int LastError; // eax
  HANDLE v7[3]; // [rsp+20h] [rbp-28h] BYREF

  v7[1] = *(this + 15);
  v7[0] = a2;
  v7[2] = a3;
  v3 = WaitForMultipleObjects((a3 != nullptr) + 2, v7, false, 0xFFFFFFFF);
  v4 = 0;
  switch ( v3 )
  {
    case 0u:
      return v4;
    case 1u:
      return (unsigned int)-2147023670;
    case 2u:
      return (unsigned int)-2147023673;
    case 0x102u:
      return (unsigned int)-2147024638;
    case 0xFFFFFFFF:
      LastError = GetLastError();
      if ( LastError > 0 )
        return (unsigned __int16)LastError | 0x80070000;
      else
        return (unsigned int)LastError;
    default:
      return (unsigned int)-2147467259;
  }
}

