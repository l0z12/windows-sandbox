// Binary: VmComputeAgent.exe
// Group:  ComputeService/Management/CancellationProvider.c
// Functions: 9

// ==================== 0x14002dfd4: ComputeService::Management::CancellationProvider::~CancellationProvider(void) ====================
void __fastcall ComputeService::Management::CancellationProvider::~CancellationProvider(
        ComputeService::Management::CancellationProvider *this,
        __int64 a2)
{
  volatile signed __int32 *v2; // rbx
  __int64 v4; // rcx
  volatile signed __int32 *v5; // rbx
  void *v6; // rcx
  const char *v7; // r9
  volatile signed __int32 *v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((volatile signed __int32 **)this + 22);
  if ( v2 != nullptr && _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
    if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
  }
  v4 = *((_QWORD *)this + 20);
  if ( v4 != 0 )
  {
    LOBYTE(a2) = v4 != (_QWORD)this + 104;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 32LL))(v4, a2);
    *((_QWORD *)this + 20) = 0;
  }
  v5 = *((volatile signed __int32 **)this + 12);
  if ( v5 != nullptr && _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
    if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  v6 = *((void **)this + 10);
  if ( v6 != nullptr && !CloseHandle(v6) )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x9DD,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v7);
  ComputeService::Management::ObjectTrackerHandle<ComputeService::Management::CancellationProvider>::~ObjectTrackerHandle<ComputeService::Management::CancellationProvider>((ComputeService::Management::CancellationProvider *)((char *)this + 48));
  v8 = *((volatile signed __int32 **)this + 2);
  if ( v8 != nullptr && _InterlockedDecrement(v8 + 3) == 0 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
}

// ==================== 0x140032f00: ComputeService::Management::CancellationProvider::IsCancelled(void) ====================
bool __fastcall ComputeService::Management::CancellationProvider::IsCancelled(
        ComputeService::Management::CancellationProvider *this)
{
  void *v1; // rdi
  DWORD v2; // eax
  const char *v3; // r9
  DWORD v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((void **)this + 10);
  v2 = WaitForSingleObjectEx(v1, 0, false);
  v4 = v2;
  if ( v2 != 258 && (v2 != 0 || WaitForSingleObjectEx(v1, 0, false) != 0) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xADC,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v3);
  return v4 == 0;
}

// ==================== 0x140035930: ComputeService::Management::CancellationProvider::Wait(_RTL_CONDITION_VARIABLE &,_RTL_CRITICAL_SECTION &,ulong) ====================
// Hidden C++ exception states: #wind=1
void __fastcall ComputeService::Management::CancellationProvider::Wait(
        ComputeService::Management::CancellationProvider *this,
        _RTL_CONDITION_VARIABLE *a2,
        _RTL_CRITICAL_SECTION *a3,
        unsigned int a4)
{
  volatile signed __int32 *v4; // rbx
  void **v5; // [rsp+20h] [rbp-48h] BYREF
  __m128i v6; // [rsp+38h] [rbp-30h]
  _RTL_CONDITION_VARIABLE *v7; // [rsp+48h] [rbp-20h]
  _RTL_CRITICAL_SECTION *v8; // [rsp+50h] [rbp-18h]

  v6 = 0;
  v7 = a2;
  v5 = &ComputeService::Management::Details::CriticalSectionWaker::`vftable';
  v8 = a3;
  ComputeService::Management::CancellationProvider::WaitInternal(
    this,
    (ComputeService::Management::Details::ConditionVariableWaker *)&v5,
    a4);
  v4 = (volatile signed __int32 *)v6.m128i_i64[1];
  if ( v6.m128i_i64[1] != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(v6.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
    if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
  }
}

// ==================== 0x1400359d0: ComputeService::Management::CancellationProvider::Wait(_RTL_CONDITION_VARIABLE &,_RTL_SRWLOCK &,ComputeService::Management::SrwLockMode,ulong) ====================
// Hidden C++ exception states: #wind=1
void __fastcall ComputeService::Management::CancellationProvider::Wait(
        ComputeService::Management::CancellationProvider *this,
        _RTL_CONDITION_VARIABLE *a2,
        _RTL_SRWLOCK *a3,
        enum ComputeService::Management::SrwLockMode a4,
        unsigned int a5)
{
  volatile signed __int32 *v5; // rbx
  _QWORD v6[4]; // [rsp+20h] [rbp-58h] BYREF
  volatile signed __int32 *v7; // [rsp+40h] [rbp-38h]
  _RTL_CONDITION_VARIABLE *v8; // [rsp+48h] [rbp-30h]
  _RTL_SRWLOCK *v9; // [rsp+50h] [rbp-28h]
  BOOL v10; // [rsp+58h] [rbp-20h]

  v6[3] = 0;
  v7 = nullptr;
  v8 = a2;
  v6[0] = &ComputeService::Management::Details::SRWWaker::`vftable';
  v9 = a3;
  v10 = a4 == 1;
  ComputeService::Management::CancellationProvider::WaitInternal(
    this,
    (ComputeService::Management::Details::ConditionVariableWaker *)v6,
    a5);
  v5 = v7;
  if ( v7 != nullptr && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
    if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
  }
}

// ==================== 0x140035a80: ComputeService::Management::CancellationProvider::Wait(void *,ulong) ====================
// Hidden C++ exception states: #wind=1
void __fastcall ComputeService::Management::CancellationProvider::Wait(HANDLE *this, void *a2, DWORD a3)
{
  DWORD v4; // eax
  const char *v5; // r9
  DWORD v6; // eax
  RTL_SRWLOCK *v7; // rax
  PVOID *v8; // rax
  unsigned __int16 *v9; // rax
  PVOID v10; // [rsp+20h] [rbp-168h] BYREF
  _BYTE v11[304]; // [rsp+30h] [rbp-158h] BYREF
  HANDLE v12[2]; // [rsp+160h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v12[0] = *(this + 10);
  v12[1] = a2;
  v4 = WaitForMultipleObjects(2u, v12, false, a3);
  if ( v4 == 0 )
  {
    v7 = (RTL_SRWLOCK *)std::shared_ptr<ComputeService::Management::ComputeSystem>::operator-><ComputeService::Management::ComputeSystem,0>((std::shared_ptr<class ComputeService::Management::ComputeSystem> *)(this + 11));
    v8 = ComputeService::Management::Details::ResultHolder::Get(v7, &v10);
    v9 = (unsigned __int16 *)ComputeService::Reporting::ComputeException::ComputeException(
                               (ComputeService::Reporting::ComputeException *)v11,
                               (const struct std::shared_ptr<struct ComputeService::Management::OperationResult> *)v8);
    wil::details::ReportFailure_CustomException<ComputeService::Reporting::ComputeException>(
      retaddr,
      (void *)0x25B,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\compute\\CancellationProvider.h",
      v9);
  }
  v6 = v4 - 1;
  if ( v6 != 0 )
  {
    if ( v6 == 257 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x263,
        (unsigned int)"onecore\\vm\\compute\\management\\shared\\compute\\CancellationProvider.h",
        (const char *)0x102,
        (unsigned int)v10);
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x266,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\compute\\CancellationProvider.h",
      v5);
  }
}

// ==================== 0x140035c5c: ComputeService::Management::CancellationProvider::WaitInternal(ComputeService::Management::Details::ConditionVariableWaker &,ulong) ====================
// Hidden C++ exception states: #wind=2
void __fastcall ComputeService::Management::CancellationProvider::WaitInternal(
        RTL_SRWLOCK *this,
        ComputeService::Management::Details::ConditionVariableWaker *a2)
{
  RTL_SRWLOCK *v4; // rdi
  volatile signed __int32 *Ptr; // rax
  PVOID v6; // rsi
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rcx
  volatile signed __int32 *v10; // rbx
  char *v11; // rbx
  ComputeService::Management::CancellationProvider **v12; // rcx
  __int64 v13; // rcx
  char **v14; // rax
  volatile signed __int32 *v15; // rbx
  unsigned __int16 *v16; // rax
  unsigned __int16 *v17; // rax
  unsigned int v18; // [rsp+20h] [rbp-E0h]
  _BYTE v19[304]; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v20; // [rsp+158h] [rbp+58h] BYREF
  int v21; // [rsp+168h] [rbp+68h] BYREF
  char v22[8]; // [rsp+170h] [rbp+70h] BYREF
  volatile signed __int32 *v23; // [rsp+178h] [rbp+78h]
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v20 = 0;
  v4 = *((RTL_SRWLOCK **)this + 11);
  AcquireSRWLockShared(v4);
  Ptr = (volatile signed __int32 *)v4[2].Ptr;
  if ( Ptr != nullptr )
    _InterlockedIncrement(Ptr + 2);
  v6 = v4[1].Ptr;
  *(_QWORD *)&v20 = v6;
  v7 = (volatile signed __int32 *)v4[2].Ptr;
  *((_QWORD *)&v20 + 1) = v7;
  if ( v4 != nullptr )
    ReleaseSRWLockShared(v4);
  if ( v6 != nullptr )
  {
    v16 = (unsigned __int16 *)ComputeService::Reporting::ComputeException::ComputeException(
                                (ComputeService::Reporting::ComputeException *)v19,
                                (const struct std::shared_ptr<struct ComputeService::Management::OperationResult> *)&v20);
    wil::details::ReportFailure_CustomException<ComputeService::Reporting::ComputeException>(
      retaddr,
      (void *)0x2C3,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\compute\\CancellationProvider.h",
      v16);
  }
  if ( v7 != nullptr && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
  {
    (***((void (__fastcall ****)(_QWORD))&v20 + 1))(*((_QWORD *)&v20 + 1));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v20 + 1) + 12LL), 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v20 + 1) + 8LL))(*((_QWORD *)&v20 + 1));
  }
  AcquireSRWLockExclusive(this + 3);
  v8 = *((_QWORD *)this + 12);
  if ( v8 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  v9 = *((_QWORD *)this + 12);
  *((RTL_SRWLOCK *)a2 + 3) = *(this + 11);
  v10 = *((volatile signed __int32 **)a2 + 4);
  *((_QWORD *)a2 + 4) = v9;
  if ( v10 != nullptr && _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
    if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
  }
  v11 = (char *)a2 + 8;
  v12 = *((ComputeService::Management::CancellationProvider ***)this + 5);
  if ( *v12 != (ComputeService::Management::CancellationProvider *)(this + 4) )
    __fastfail(3u);
  *(_QWORD *)v11 = this + 4;
  *((_QWORD *)a2 + 2) = v12;
  *v12 = (ComputeService::Management::CancellationProvider *)v11;
  *((_QWORD *)this + 5) = v11;
  if ( this != (RTL_SRWLOCK *)-24LL )
    ReleaseSRWLockExclusive(this + 3);
  ComputeService::Management::Details::ConditionVariableWaker::Wait(a2, (__int64)&v21);
  AcquireSRWLockExclusive(this + 3);
  v13 = *(_QWORD *)v11;
  v14 = *((char ***)a2 + 2);
  if ( *(char **)(*(_QWORD *)v11 + 8LL) != v11 || *v14 != v11 )
    __fastfail(3u);
  *v14 = (char *)v13;
  *(_QWORD *)(v13 + 8) = v14;
  if ( this != (RTL_SRWLOCK *)-24LL )
    ReleaseSRWLockExclusive(this + 3);
  if ( v21 == 1 )
  {
    v17 = (unsigned __int16 *)ComputeService::Reporting::ComputeException::ComputeException(
                                (ComputeService::Reporting::ComputeException *)v19,
                                (const struct std::shared_ptr<struct ComputeService::Management::OperationResult> *)v22);
    wil::details::ReportFailure_CustomException<ComputeService::Reporting::ComputeException>(
      retaddr,
      (void *)0x2DD,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\compute\\CancellationProvider.h",
      v17);
  }
  if ( v21 == 3 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x2E1,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\compute\\CancellationProvider.h",
      (const char *)0x102,
      v18);
  if ( v23 != nullptr && _InterlockedDecrement(v23 + 2) == 0 )
  {
    v15 = v23;
    (**(void (__fastcall ***)(volatile signed __int32 *))v23)(v23);
    if ( _InterlockedDecrement(v15 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 8LL))(v23);
  }
}

// ==================== 0x1400bb994: ComputeService::Management::CancellationProvider::CreateCancellationToken(void) ====================
_QWORD *__fastcall ComputeService::Management::CancellationProvider::CreateCancellationToken(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  volatile signed __int32 *v7; // rbx

  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 == 0 )
LABEL_11:
    std::_Throw_bad_weak_ptr();
  v4 = *(_DWORD *)(v3 + 8);
  do
  {
    if ( v4 == 0 )
      goto LABEL_11;
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 8), v4 + 1, v4);
  }
  while ( v5 != v4 );
  v6 = *(_QWORD *)(a1 + 8);
  v7 = *(volatile signed __int32 **)(a1 + 16);
  *a2 = 0;
  a2[1] = 0;
  if ( v7 != nullptr )
  {
    *a2 = v6;
    a2[1] = v7;
    _InterlockedIncrement(v7 + 3);
    if ( _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *, __int64, _QWORD))v7)(v7, v3, 0);
      if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
    }
  }
  return a2;
}

// ==================== 0x1400bc084: ComputeService::Management::CancellationProvider::MakeLinkedProvider(void) ====================
// Hidden C++ exception states: #wind=7
std::shared_ptr<class ComputeService::Management::CancellationProvider> *__fastcall ComputeService::Management::CancellationProvider::MakeLinkedProvider(
        RTL_SRWLOCK *a1,
        std::shared_ptr<class ComputeService::Management::CancellationProvider> *a2)
{
  RTL_SRWLOCK *v4; // r15
  void **v5; // rcx
  void *v6; // rax
  void *v7; // rdx
  volatile signed __int32 *Ptr; // rbx
  volatile signed __int32 *v9; // rbx
  RTL_SRWLOCK *v10; // rbx
  volatile signed __int32 *v11; // rax
  __m128i *v12; // rdi
  volatile signed __int32 *v13; // rbx
  char *v14; // rbx
  __m128i v15; // xmm2
  __int64 v16; // rcx
  unsigned __int64 v17; // xmm1_8
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  _QWORD *v23; // rbx
  __m128i v24; // rax
  volatile signed __int32 *v25; // rcx
  __m128i v26; // rax
  volatile signed __int32 *v27; // rcx
  __m128i v29; // [rsp+20h] [rbp-79h] BYREF
  __m128i v30; // [rsp+30h] [rbp-69h]
  __m128i v31; // [rsp+40h] [rbp-59h]
  int v32; // [rsp+50h] [rbp-49h]
  __m128i v33; // [rsp+58h] [rbp-41h] BYREF
  __m128i v34; // [rsp+68h] [rbp-31h]
  __m128i *v35; // [rsp+78h] [rbp-21h]
  PVOID v36; // [rsp+80h] [rbp-19h] BYREF
  volatile signed __int32 *v37; // [rsp+88h] [rbp-11h]
  std::shared_ptr<class ComputeService::Management::CancellationProvider> *v38; // [rsp+98h] [rbp-1h]
  char v39[8]; // [rsp+A0h] [rbp+7h] BYREF
  volatile signed __int32 *v40; // [rsp+A8h] [rbp+Fh]
  RTL_SRWLOCK *v41; // [rsp+B0h] [rbp+17h]

  v38 = a2;
  v32 = 0;
  v4 = a1 + 3;
  AcquireSRWLockExclusive(a1 + 3);
  v41 = v4;
  if ( a1[21].Ptr == nullptr )
  {
    v5 = (void **)std::make_shared<ComputeService::Management::ObjectTracker<ComputeService::Management::CancellationProvider>,>(v39);
    v6 = *v5;
    v7 = v5[1];
    *v5 = nullptr;
    v5[1] = nullptr;
    a1[21].Ptr = v6;
    Ptr = (volatile signed __int32 *)a1[22].Ptr;
    a1[22].Ptr = v7;
    if ( Ptr != nullptr && _InterlockedExchangeAdd(Ptr + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))Ptr)(Ptr);
      if ( _InterlockedExchangeAdd(Ptr + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)Ptr + 8LL))(Ptr);
    }
    v9 = v40;
    if ( v40 != nullptr && _InterlockedExchangeAdd(v40 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
      if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
    }
  }
  *(_OWORD *)a2 = 0;
  v10 = (RTL_SRWLOCK *)a1[11].Ptr;
  AcquireSRWLockShared(v10);
  v11 = (volatile signed __int32 *)v10[2].Ptr;
  if ( v11 != nullptr )
    _InterlockedIncrement(v11 + 2);
  v36 = v10[1].Ptr;
  v37 = (volatile signed __int32 *)v10[2].Ptr;
  if ( v10 != nullptr )
    ReleaseSRWLockShared(v10);
  v12 = (__m128i *)operator new(0xC8u);
  v35 = v12;
  *v12 = 0;
  v12->m128i_i32[2] = 1;
  v12->m128i_i32[3] = 1;
  v12->m128i_i64[0] = (__int64)&std::_Ref_count_obj2<ComputeService::Management::CancellationProvider>::`vftable';
  ComputeService::Management::CancellationProvider::CancellationProvider(
    (ComputeService::Management::CancellationProvider *)&v12[1],
    (const struct std::shared_ptr<struct ComputeService::Management::OperationResult> *)&v36);
  *(_OWORD *)a2 = 0;
  *(_QWORD *)a2 = 0;
  *((_QWORD *)a2 + 1) = 0;
  std::shared_ptr<ComputeService::Management::CancellationProvider>::_Set_ptr_rep_and_enable_shared<ComputeService::Management::CancellationProvider>(
    a2,
    (struct ComputeService::Management::CancellationProvider *const)&v12[1],
    (struct std::_Ref_count_base *const)v12);
  if ( v37 != nullptr && _InterlockedExchangeAdd(v37 + 2, 0xFFFFFFFF) == 1 )
  {
    v13 = v37;
    (**(void (__fastcall ***)(volatile signed __int32 *))v37)(v37);
    if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 8LL))(v37);
  }
  v14 = (char *)a1[21].Ptr;
  v15 = 0;
  v29 = 0;
  v16 = *((_QWORD *)a2 + 1);
  if ( v16 != 0 )
  {
    v29.m128i_i64[0] = *(_QWORD *)a2;
    v29.m128i_i64[1] = v16;
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 12));
    v15 = v29;
  }
  v35 = &v29;
  v33 = 0;
  v34 = 0;
  v31 = 0;
  v17 = _mm_srli_si128(v15, 8).m128i_u64[0];
  if ( v17 != 0 )
  {
    v31 = v15;
    _InterlockedIncrement((volatile signed __int32 *)(v17 + 12));
  }
  v30 = 0;
  v18 = *((_QWORD *)v14 + 1);
  if ( v18 != 0 )
  {
    v30.m128i_i64[0] = *(_QWORD *)v14;
    v30.m128i_i64[1] = v18;
    _InterlockedIncrement((volatile signed __int32 *)(v18 + 12));
  }
  v33 = 0;
  v19 = v30.m128i_i64[1];
  if ( v30.m128i_i64[1] != 0 )
  {
    v33 = v30;
    _InterlockedIncrement((volatile signed __int32 *)(v30.m128i_i64[1] + 12));
    v19 = v30.m128i_i64[1];
  }
  v34 = 0;
  v20 = v31.m128i_i64[1];
  if ( v31.m128i_i64[1] != 0 )
  {
    v34 = v31;
    _InterlockedIncrement((volatile signed __int32 *)(v31.m128i_i64[1] + 12));
    v20 = v31.m128i_i64[1];
    v19 = v30.m128i_i64[1];
  }
  if ( v19 != 0 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v19 + 12), 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30.m128i_i64[1] + 8LL))(v30.m128i_i64[1]);
    v20 = v31.m128i_i64[1];
  }
  if ( v20 != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 12), 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31.m128i_i64[1] + 8LL))(v31.m128i_i64[1]);
  v32 = 7;
  AcquireSRWLockExclusive((PSRWLOCK)v14 + 2);
  v21 = *((_QWORD *)v14 + 4);
  if ( v21 == *((_QWORD *)v14 + 5) )
  {
    std::vector<std::weak_ptr<ComputeService::Management::CancellationProvider>>::_Emplace_reallocate<std::weak_ptr<ComputeService::Management::CancellationProvider>>(
      (std::vector<class std::weak_ptr<class ComputeService::Management::CancellationProvider>, class std::allocator<class std::weak_ptr<class ComputeService::Management::CancellationProvider>>> *)(v14 + 24),
      (struct std::weak_ptr<class ComputeService::Management::CancellationProvider> *const)v21,
      (struct std::weak_ptr<class ComputeService::Management::CancellationProvider> *)&v29);
  }
  else
  {
    *(_QWORD *)v21 = 0;
    *(_QWORD *)(v21 + 8) = 0;
    *(__m128i *)v21 = v29;
    v29 = 0;
    *((_QWORD *)v14 + 4) += 16LL;
  }
  if ( v14 != (char *)-16LL )
    ReleaseSRWLockExclusive((PSRWLOCK)v14 + 2);
  v22 = v29.m128i_i64[1];
  if ( v29.m128i_i64[1] != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(v29.m128i_i64[1] + 12), 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
  }
  v23 = *(_QWORD **)a2;
  v24 = v33;
  v33 = 0;
  v23[6] = v24.m128i_i64[0];
  v25 = (volatile signed __int32 *)v23[7];
  v23[7] = v24.m128i_i64[1];
  if ( v25 != nullptr && _InterlockedExchangeAdd(v25 + 3, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 8LL))(v25);
  v26 = v34;
  v34 = 0;
  v23[8] = v26.m128i_i64[0];
  v27 = (volatile signed __int32 *)v23[9];
  v23[9] = v26.m128i_i64[1];
  if ( v27 != nullptr && _InterlockedExchangeAdd(v27 + 3, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 8LL))(v27);
  ComputeService::Management::ObjectTrackerHandle<ComputeService::Management::CancellationProvider>::~ObjectTrackerHandle<ComputeService::Management::CancellationProvider>((ComputeService::Management::ObjectTrackerHandle<class ComputeService::Management::CancellationProvider> *)&v33);
  if ( v4 != nullptr )
    ReleaseSRWLockExclusive(v4);
  return a2;
}

// ==================== 0x1400bc798: ComputeService::Management::CancellationProvider::Reset(void) ====================
void __fastcall ComputeService::Management::CancellationProvider::Reset(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rsi
  const char *v3; // r9
  RTL_SRWLOCK *v4; // rdi
  volatile signed __int32 *Ptr; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  if ( !ResetEvent(*((HANDLE *)this + 10)) )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x9D8,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v3);
  v4 = *((RTL_SRWLOCK **)this + 11);
  AcquireSRWLockExclusive(v4);
  Ptr = (volatile signed __int32 *)v4[2].Ptr;
  v4[2].Ptr = nullptr;
  v4[1].Ptr = nullptr;
  if ( Ptr != nullptr && _InterlockedExchangeAdd(Ptr + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))Ptr)(Ptr);
    if ( _InterlockedExchangeAdd(Ptr + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)Ptr + 8LL))(Ptr);
  }
  if ( v4 != nullptr )
    ReleaseSRWLockExclusive(v4);
  if ( v1 != nullptr )
    ReleaseSRWLockExclusive(v1);
}

