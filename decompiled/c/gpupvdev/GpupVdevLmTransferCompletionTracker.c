// Binary: gpupvdev.dll
// Group:  GpupVdevLmTransferCompletionTracker.c
// Functions: 13

// ==================== 0x1800378ec: GpupVdevLmTransferCompletionTracker::~GpupVdevLmTransferCompletionTracker(void) ====================
void __fastcall GpupVdevLmTransferCompletionTracker::~GpupVdevLmTransferCompletionTracker(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rcx
  const char *v3; // r9
  __int64 v4; // rax
  __int64 v5; // rcx
  void (__fastcall ***v6)(_QWORD, __int64); // r8
  __int64 v7; // rcx
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (RTL_SRWLOCK *)((unsigned __int64)(this + 6) & -(__int64)(TryAcquireSRWLockExclusive(this + 6) != 0));
  if ( v2 == nullptr )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1D,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
      v3);
  if ( (unsigned int)(*((_DWORD *)this + 14) - 6) > 1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x22,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
      v3);
  if ( *((_QWORD *)this + 8) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x26,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
      v3);
  v4 = *((_QWORD *)this + 9);
  if ( v4 != 0 && (*((_BYTE *)this + 80) == 0 || *(_BYTE *)(v4 + 136) == 0) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2A,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
      v3);
  if ( *((_DWORD *)this + 24) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2E,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
      v3);
  ReleaseSRWLockExclusive(v2);
  if ( *((_DWORD *)this + 24) != 0 )
  {
    _o_terminate();
    __debugbreak();
  }
  v5 = *((_QWORD *)this + 9);
  if ( v5 != 0 && _InterlockedDecrement((volatile signed __int32 *)(v5 + 8)) == 0 )
  {
    v6 = *(void (__fastcall ****)(_QWORD, __int64))(v5 + 152);
    if ( v6 != nullptr )
      (**v6)(*(_QWORD *)(v5 + 152), v5);
    else
      (**(void (__fastcall ***)(__int64, __int64))v5)(v5, 1);
  }
  v7 = *((_QWORD *)this + 8);
  if ( v7 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  v8 = *((volatile signed __int32 **)this + 5);
  if ( v8 != nullptr && _InterlockedDecrement(v8 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
    if ( _InterlockedDecrement(v8 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  v9 = *((volatile signed __int32 **)this + 3);
  if ( v9 != nullptr && _InterlockedDecrement(v9 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedDecrement(v9 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  v10 = *((volatile signed __int32 **)this + 1);
  if ( v10 != nullptr && _InterlockedDecrement(v10 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
    if ( _InterlockedDecrement(v10 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
  }
}

// ==================== 0x180037b1c: GpupVdevLmTransferCompletionTracker::AreTransfersFinalized(void) ====================
bool __fastcall GpupVdevLmTransferCompletionTracker::AreTransfersFinalized(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi
  bool v3; // bl

  v1 = this + 6;
  AcquireSRWLockShared(this + 6);
  v3 = *((_DWORD *)this + 14) == 6;
  if ( v1 != nullptr )
    ReleaseSRWLockShared(v1);
  return v3;
}

// ==================== 0x180037b6c: GpupVdevLmTransferCompletionTracker::CompleteFinalBrownoutTransferAtSource(void) ====================
void __fastcall GpupVdevLmTransferCompletionTracker::CompleteFinalBrownoutTransferAtSource(
        GpupVdevLmTransferCompletionTracker *this)
{
  void **v1; // rax
  void *v2; // rcx
  unsigned int v3; // r8d
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((void ***)this + 4);
  if ( v1 != nullptr )
    v2 = *v1;
  else
    v2 = nullptr;
  if ( !SetEvent(v2) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D3, v3, v4);
}

// ==================== 0x180037bb4: GpupVdevLmTransferCompletionTracker::CompleteTransferAtSource(IMigrationTransferService const *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall GpupVdevLmTransferCompletionTracker::CompleteTransferAtSource(
        GpupVdevLmTransferCompletionTracker *this,
        const struct IMigrationTransferService *a2)
{
  const char *v4; // r9
  const struct IMigrationTransferService *v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  void **v8; // rax
  void *v9; // rcx
  unsigned int v10; // r8d
  const char *v11; // r9
  unsigned int v12; // eax
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    SRWLock = nullptr;
    GpupVdevLmTransferCompletionTracker::LockAndValidateState(
      this,
      (GpupVdevLmTransferCompletionTracker::TransferState)&SRWLock);
    v5 = *((const struct IMigrationTransferService **)this + 8);
    if ( v5 != a2 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xDC,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
        v4);
    v6 = (*(__int64 (__fastcall **)(const struct IMigrationTransferService *))(*(_QWORD *)v5 + 64LL))(v5);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xDE,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
        (const char *)(unsigned int)v6,
        (int)this);
    v7 = *((_QWORD *)this + 8);
    *((_QWORD *)this + 8) = 0;
    if ( v7 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    GpupVdevLmTransferCompletionTracker::SetTransferStateUnsafe(
      this,
      (GpupVdevLmTransferCompletionTracker::TransferState)2);
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    v8 = *((void ***)this + 2);
    if ( v8 != nullptr )
      v9 = *v8;
    else
      v9 = nullptr;
    if ( !SetEvent(v9) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D3, v10, v11);
  }
  catch ( ... )
  {
    v12 = wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0xEC,
            (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
            v11);
    GpupVdevLmTransferCompletionTracker::FailTransfer(this, (char *)v12, (enum FailTransferFlags)0);
    throw;
  }
}

// ==================== 0x180037d54: GpupVdevLmTransferCompletionTracker::FailTransfer(long,FailTransferFlags) ====================
// Hidden C++ exception states: #wind=3
void __fastcall GpupVdevLmTransferCompletionTracker::FailTransfer(
        GpupVdevLmTransferCompletionTracker *this,
        char *a2,
        enum FailTransferFlags a3)
{
  char v3; // r13
  char v5; // bl
  __int64 v6; // r14
  struct std::future<long> *v7; // rdx
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // r12
  __int64 (__fastcall *v12)(__int64, _QWORD, __int64); // rbx
  __int64 v13; // r8
  __int64 v14; // rax
  __m128i v15; // xmm0
  void *v16; // rcx
  BOOL v17; // eax
  int v18; // eax
  void (__fastcall ***v19)(_QWORD, _QWORD); // r8
  int v20; // [rsp+20h] [rbp-98h]
  char *v21; // [rsp+28h] [rbp-90h]
  char *v22; // [rsp+28h] [rbp-90h]
  unsigned int v23; // [rsp+34h] [rbp-84h]
  __m128i v24[2]; // [rsp+40h] [rbp-78h] BYREF
  __int128 v25; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v3 = a3;
  v23 = (unsigned int)a2;
  LODWORD(v21) = (_DWORD)a2;
  wil::details::in1diag3::FailFast_IfMsg(
    retaddr,
    (void *)0x183,
    (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
    (const char *)((int)a2 >= 0),
    "TransferError: 0x%08X.",
    v21);
  v5 = 0;
  v24[0] = 0;
  v6 = 0;
  v25 = 0u;
  AcquireSRWLockExclusive((PSRWLOCK)this + 6);
  LOBYTE(v8) = (v3 & 2) == 0 && *((_DWORD *)this + 14) == 6;
  v10 = (const char *)retaddr;
  if ( (_BYTE)v8 != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x195,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
      (const char *)retaddr);
  if ( *((_DWORD *)this + 14) == 1 )
  {
    v11 = *((_QWORD *)this + 8);
    if ( v11 == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x19B,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
        (const char *)retaddr);
    if ( (v3 & 1) == 0 )
    {
      v12 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v11 + 24LL);
      v13 = (unsigned int)wil::details::in1diag3::Log_Hr(
                            retaddr,
                            (void *)0x1A0,
                            (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
                            (const char *)v23,
                            v20);
      LODWORD(v22) = v12(v11, 0, v13);
      wil::details::in1diag3::FailFast_IfMsg(
        retaddr,
        (void *)0x1A2,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
        (const char *)((_DWORD)v22 != 0),
        "reportErrorResult: 0x%08X.",
        v22);
      v5 = 0;
    }
    v8 = *((wil::details::in1diag3 **)this + 8);
    *((_QWORD *)this + 8) = 0;
    if ( v8 != nullptr )
      (*(void (__fastcall **)(wil::details::in1diag3 *, struct std::future<long> *, __int64, const char *))(*(_QWORD *)v8 + 16LL))(
        v8,
        v7,
        v9,
        v10);
  }
  if ( (unsigned int)(*((_DWORD *)this + 14) - 6) > 1 )
  {
    GpupVdevLmTransferCompletionTracker::SetTransferStateUnsafe(
      this,
      (GpupVdevLmTransferCompletionTracker::TransferState)7);
    v5 = 1;
  }
  if ( (v3 & 4) != 0 )
  {
    v7 = (GpupVdevLmTransferCompletionTracker *)((char *)this + 72);
    v14 = *((_QWORD *)this + 9);
    if ( v14 != 0 && (*((_BYTE *)this + 80) == 0 || *(_BYTE *)(v14 + 136) == 0) )
    {
      std::future<long>::operator=((std::future<long> *)&v25, v7);
      v6 = v25;
    }
    if ( *((_DWORD *)this + 24) != 0 )
    {
      v24[1] = 0;
      v15 = *(__m128i *)((char *)this + 88);
      *(__m128i *)((char *)this + 88) = (__m128i)0LL;
      v24[0] = v15;
    }
  }
  if ( this != (GpupVdevLmTransferCompletionTracker *)-48LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 6);
  if ( v5 != 0 )
  {
    v16 = *(_QWORD *)this != 0 ? **(void ***)this : nullptr;
    v17 = SetEvent(v16);
    v8 = retaddr;
    if ( !v17 )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D3, v9, v10);
  }
  if ( v6 != 0 && (BYTE8(v25) == 0 || *(_BYTE *)(v6 + 136) == 0) )
  {
    try
    {
      v18 = std::future<long>::get((std::future<long> *)&v25);
      v8 = retaddr;
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1CB,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
          (const char *)(unsigned int)v18,
          v20);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x1CD,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
        v10);
    }
    v6 = v25;
  }
  if ( v24[0].m128i_i32[2] != 0 )
    std::thread::join((std::thread *)v24);
  if ( v6 != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 8), 0xFFFFFFFF) == 1 )
  {
    v19 = *(void (__fastcall ****)(_QWORD, _QWORD))(v25 + 152);
    if ( v19 != nullptr )
      (**v19)(*(_QWORD *)(v25 + 152), v25);
    else
      (**(void (__fastcall ***)(_QWORD, __int64, _QWORD, const char *))v25)(v25, 1, 0, v10);
  }
  if ( v24[0].m128i_i32[2] != 0 )
    _o_terminate(v8, v7, v9, v10);
}

// ==================== 0x1800380a0: GpupVdevLmTransferCompletionTracker::FinalizeTransfersAtTarget(void) ====================
void __fastcall GpupVdevLmTransferCompletionTracker::FinalizeTransfersAtTarget(
        GpupVdevLmTransferCompletionTracker *this)
{
  const char *v1; // r9
  unsigned int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    GpupVdevLmTransferCompletionTracker::FinalizeTransfersInternal(this, (enum _GPUP_MIGRATION_TYPE)1);
  }
  catch ( ... )
  {
    v2 = wil::details::in1diag3::Log_CaughtException(
           retaddr,
           (void *)0x178,
           (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
           v1);
    GpupVdevLmTransferCompletionTracker::FailTransfer(this, (char *)v2, (enum FailTransferFlags)0);
    throw;
  }
}

// ==================== 0x1800380c0: GpupVdevLmTransferCompletionTracker::FinalizeTransfersInternal(_GPUP_MIGRATION_TYPE) ====================
// Hidden C++ exception states: #wind=2
void __fastcall GpupVdevLmTransferCompletionTracker::FinalizeTransfersInternal(
        GpupVdevLmTransferCompletionTracker *this,
        unsigned int a2)
{
  int v3; // eax
  __m128i v4; // xmm0
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  PSRWLOCK v8; // rcx
  void (__fastcall ***v9)(_QWORD, _QWORD); // r8
  int v10; // [rsp+28h] [rbp-19h]
  int v11; // [rsp+28h] [rbp-19h]
  char *v12; // [rsp+38h] [rbp-9h]
  __m128i v13; // [rsp+48h] [rbp+7h] BYREF
  __int128 v14; // [rsp+68h] [rbp+27h] BYREF
  PSRWLOCK SRWLock; // [rsp+78h] [rbp+37h] BYREF
  PSRWLOCK v16; // [rsp+80h] [rbp+3Fh] BYREF
  PSRWLOCK v17; // [rsp+88h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  LODWORD(v12) = a2;
  LOBYTE(v10) = a2 > 1;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x111,
    (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
    (const char *)0x8007054FLL,
    v10,
    (bool)"MigrationType: %d.",
    v12);
  v14 = 0;
  BYTE8(v14) = 0;
  SRWLock = nullptr;
  GpupVdevLmTransferCompletionTracker::LockAndValidateState(
    this,
    (GpupVdevLmTransferCompletionTracker::TransferState)&SRWLock);
  std::future<long>::operator=((std::future<long> *)&v14, (GpupVdevLmTransferCompletionTracker *)((char *)this + 72));
  GpupVdevLmTransferCompletionTracker::SetTransferStateUnsafe(
    this,
    (GpupVdevLmTransferCompletionTracker::TransferState)4);
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
  v3 = std::future<long>::get((std::future<long> *)&v14);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x121,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
      (const char *)(unsigned int)v3,
      v11);
  memset(&v13, 0, 32);
  v16 = nullptr;
  GpupVdevLmTransferCompletionTracker::LockAndValidateState(
    this,
    (GpupVdevLmTransferCompletionTracker::TransferState)&v16);
  v4 = *(__m128i *)((char *)this + 88);
  *(__m128i *)((char *)this + 88) = (__m128i)0LL;
  v13 = v4;
  GpupVdevLmTransferCompletionTracker::SetTransferStateUnsafe(
    this,
    (GpupVdevLmTransferCompletionTracker::TransferState)5);
  if ( v16 != nullptr )
    ReleaseSRWLockExclusive(v16);
  std::thread::join((std::thread *)&v13);
  v17 = nullptr;
  GpupVdevLmTransferCompletionTracker::LockAndValidateState(
    this,
    (GpupVdevLmTransferCompletionTracker::TransferState)&v17);
  GpupVdevLmTransferCompletionTracker::SetTransferStateUnsafe(
    this,
    (GpupVdevLmTransferCompletionTracker::TransferState)6);
  v8 = v17;
  if ( v17 != nullptr )
    ReleaseSRWLockExclusive(v17);
  if ( v13.m128i_i32[2] != 0 )
    _o_terminate(v8, v5, v6, v7);
  if ( (_QWORD)v14 != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 8), 0xFFFFFFFF) == 1 )
  {
    v9 = *(void (__fastcall ****)(_QWORD, _QWORD))(v14 + 152);
    if ( v9 != nullptr )
      (**v9)(*(_QWORD *)(v14 + 152), v14);
    else
      (**(void (__fastcall ***)(_QWORD, __int64))v14)(v14, 1);
  }
}

// ==================== 0x1800384a0: GpupVdevLmTransferCompletionTracker::LockAndValidateState(GpupVdevLmTransferCompletionTracker::TransferState) ====================
// Hidden C++ exception states: #wind=1
_QWORD *__fastcall GpupVdevLmTransferCompletionTracker::LockAndValidateState(RTL_SRWLOCK *this, _QWORD *a2, int a3)
{
  char *v6; // rbp
  const char *v7; // r9
  int v8; // edx
  __int64 v9; // rax
  __int64 v11; // rax
  __int64 v13; // rax
  __int64 v15; // rax
  __int64 v17; // rax
  int v20; // [rsp+20h] [rbp-68h]
  char *v21; // [rsp+20h] [rbp-68h]
  char *v22; // [rsp+30h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v6 = (char *)(this + 6);
  AcquireSRWLockExclusive(this + 6);
  LODWORD(v22) = *((_DWORD *)this + 14);
  LOBYTE(v20) = (_DWORD)v22 != a3;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x68,
    (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
    (const char *)0x8007139FLL,
    v20,
    (bool)"m_TransferState: %d, ExpectedState: %d.",
    v22,
    a3);
  v8 = *((_DWORD *)this + 14);
  if ( v8 != 0 )
  {
    switch ( v8 )
    {
      case 1:
        if ( *((_QWORD *)this + 8) == 0 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x73,
            (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
            v7);
        v15 = *((_QWORD *)this + 9);
        if ( v15 == 0 || *((_BYTE *)this + 80) != 0 && *(_BYTE *)(v15 + 136) != 0 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x74,
            (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
            v7);
        if ( *((_DWORD *)this + 24) == 0 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x75,
            (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
            v7);
        break;
      case 2:
      case 3:
        if ( *((_QWORD *)this + 8) != 0 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x7A,
            (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
            v7);
        v13 = *((_QWORD *)this + 9);
        if ( v13 == 0 || *((_BYTE *)this + 80) != 0 && *(_BYTE *)(v13 + 136) != 0 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x7B,
            (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
            v7);
        if ( *((_DWORD *)this + 24) == 0 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x7C,
            (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
            v7);
        break;
      case 4:
        if ( *((_QWORD *)this + 8) != 0 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x80,
            (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
            v7);
        v11 = *((_QWORD *)this + 9);
        if ( v11 != 0 && (*((_BYTE *)this + 80) == 0 || *(_BYTE *)(v11 + 136) == 0) )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x81,
            (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
            v7);
        if ( *((_DWORD *)this + 24) == 0 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x82,
            (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
            v7);
        break;
      case 5:
        if ( *((_QWORD *)this + 8) != 0 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x86,
            (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
            v7);
        v9 = *((_QWORD *)this + 9);
        if ( v9 != 0 && (*((_BYTE *)this + 80) == 0 || *(_BYTE *)(v9 + 136) == 0) )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x87,
            (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
            v7);
        if ( *((_DWORD *)this + 24) != 0 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x88,
            (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
            v7);
        break;
      default:
        LODWORD(v21) = *((_DWORD *)this + 14);
        wil::details::in1diag3::FailFast_UnexpectedMsg(
          retaddr,
          (void *)0x8C,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
          "m_TransferState: %d.",
          v21);
    }
  }
  else
  {
    if ( *((_QWORD *)this + 8) != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x6D,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
        v7);
    v17 = *((_QWORD *)this + 9);
    if ( v17 != 0 && (*((_BYTE *)this + 80) == 0 || *(_BYTE *)(v17 + 136) == 0) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x6E,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
        v7);
    if ( *((_DWORD *)this + 24) != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x6F,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
        v7);
  }
  *a2 = v6;
  return a2;
}

// ==================== 0x180038828: GpupVdevLmTransferCompletionTracker::OnTransferCompletedAtTarget(IMigrationTransferService const *) ====================
void __fastcall GpupVdevLmTransferCompletionTracker::OnTransferCompletedAtTarget(
        RTL_SRWLOCK *this,
        const struct IMigrationTransferService *a2)
{
  const char *v4; // r9
  const struct IMigrationTransferService *v5; // rcx
  const char *v6; // r9
  unsigned int v7; // eax
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  SRWLock = nullptr;
  try
  {
    GpupVdevLmTransferCompletionTracker::LockAndValidateState(this, &SRWLock, 1);
    v5 = *((const struct IMigrationTransferService **)this + 8);
    if ( v5 != a2 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xFE,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
        v4);
    *((_QWORD *)this + 8) = 0;
    if ( v5 != nullptr )
      (*(void (__fastcall **)(const struct IMigrationTransferService *))(*(_QWORD *)v5 + 16LL))(v5);
    GpupVdevLmTransferCompletionTracker::SetTransferStateUnsafe(
      (GpupVdevLmTransferCompletionTracker *)this,
      (GpupVdevLmTransferCompletionTracker::TransferState)3);
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
  }
  catch ( ... )
  {
    v7 = wil::details::in1diag3::Log_CaughtException(
           retaddr,
           (void *)0x105,
           (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
           v6);
    GpupVdevLmTransferCompletionTracker::FailTransfer(
      (GpupVdevLmTransferCompletionTracker *)this,
      (char *)v7,
      (enum FailTransferFlags)0);
    throw;
  }
}

// ==================== 0x1800388e0: GpupVdevLmTransferCompletionTracker::SetTransferStateUnsafe(GpupVdevLmTransferCompletionTracker::TransferState) ====================
void __fastcall GpupVdevLmTransferCompletionTracker::SetTransferStateUnsafe(
        RTL_SRWLOCK *this,
        GpupVdevLmTransferCompletionTracker::TransferState a2)
{
  const char *v4; // r9
  unsigned __int16 *v5; // rax
  GpupVdevLmTransferCompletionTracker::TransferState v6; // ecx
  unsigned __int16 *v7; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int16 *v8; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (-(__int64)(TryAcquireSRWLockExclusive(this + 6) != 0) & (unsigned __int64)(this + 6)) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1DF,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
      v4);
  v5 = (unsigned __int16 *)GpupVdevLmTransferCompletionTracker::TransferStateToString(a2);
  v6 = *((_DWORD *)this + 14);
  v7 = v5;
  v8 = (unsigned __int16 *)GpupVdevLmTransferCompletionTracker::TransferStateToString(v6);
  GpupTraceProvider::LogTransferCompletionTrackerTransferState<unsigned short const *,unsigned short const *>(
    (const unsigned __int16 **)&v8,
    (const unsigned __int16 **)&v7);
  *((_DWORD *)this + 14) = a2;
}

// ==================== 0x1800389a0: GpupVdevLmTransferCompletionTracker::TransferStateToString(GpupVdevLmTransferCompletionTracker::TransferState) ====================
static const unsigned __int16 *__fastcall GpupVdevLmTransferCompletionTracker::TransferStateToString(
        GpupVdevLmTransferCompletionTracker::TransferState a1)
{
  char *v2; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  switch ( a1 )
  {
    case 0:
      return L"Created";
    case 1:
      return L"Initialized";
    case 2:
      return L"CompletedAtSource";
    case 3:
      return L"CompletedAtTarget";
    case 4:
      return L"FinalizingFutures";
    case 5:
      return L"FinalizingThreads";
    case 6:
      return L"Finalized";
    default:
      break;
  }
  if ( a1 != 7 )
  {
    LODWORD(v2) = a1;
    wil::details::in1diag3::FailFast_UnexpectedMsg(
      retaddr,
      (void *)0x1FD,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
      "Unrecognized TransferState: %lu",
      v2);
  }
  return L"Failed";
}

// ==================== 0x180038a48: GpupVdevLmTransferCompletionTracker::WaitForCompletionAndFinalizeTransfersAtSource(void) ====================
void __fastcall GpupVdevLmTransferCompletionTracker::WaitForCompletionAndFinalizeTransfersAtSource(
        GpupVdevLmTransferCompletionTracker *this)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  const char *v4; // r9
  unsigned int v5; // eax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+38h] [rbp+10h]

  v2 = *((__int64 **)this + 2);
  if ( v2 != nullptr )
    v3 = *v2;
  else
    v3 = 0;
  try
  {
    BYTE4(v9) = 0;
    if ( (unsigned __int8)GpupVdevLmTransferCompletionTracker::WaitForObjectOrFailure(this, v3, v9) == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x44,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\GpupVdevLmTransferCompletionTracker.h",
        (const char *)0x8007054FLL,
        v6);
    GpupVdevLmTransferCompletionTracker::FinalizeTransfersInternal(this, 0);
  }
  catch ( ... )
  {
    v5 = wil::details::in1diag3::Log_CaughtException(
           retaddr,
           (void *)0x14F,
           (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
           v4);
    GpupVdevLmTransferCompletionTracker::FailTransfer(this, (char *)v5, (enum FailTransferFlags)0);
    throw;
  }
}

// ==================== 0x180038ab4: GpupVdevLmTransferCompletionTracker::WaitForFinalBrownoutTransferCompletionAtSource(void) ====================
void __fastcall GpupVdevLmTransferCompletionTracker::WaitForFinalBrownoutTransferCompletionAtSource(
        GpupVdevLmTransferCompletionTracker *this)
{
  __int64 *v1; // rax
  __int64 v2; // rdx
  const char *v3; // r9
  unsigned int v4; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+38h] [rbp+10h]

  v1 = *((__int64 **)this + 4);
  if ( v1 != nullptr )
    v2 = *v1;
  else
    v2 = 0;
  BYTE4(v8) = 0;
  try
  {
    if ( (unsigned __int8)GpupVdevLmTransferCompletionTracker::WaitForObjectOrFailure(this, v2, v8) == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x44,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\GpupVdevLmTransferCompletionTracker.h",
        (const char *)0x8007054FLL,
        v5);
  }
  catch ( ... )
  {
    v4 = wil::details::in1diag3::Log_CaughtException(
           retaddr,
           (void *)0x159,
           (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfercompletiontracker.cpp",
           v3);
    GpupVdevLmTransferCompletionTracker::FailTransfer(this, (char *)v4, (enum FailTransferFlags)0);
    throw;
  }
}

