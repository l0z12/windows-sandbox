// Binary: VmComputeAgent.exe
// Group:  ComputeService/Diagnostics/DiagnosticCacheInner.c
// Functions: 2

// ==================== 0x140065408: ComputeService::Diagnostics::DiagnosticCacheInner::~DiagnosticCacheInner(void) ====================
void __fastcall ComputeService::Diagnostics::DiagnosticCacheInner::~DiagnosticCacheInner(
        ComputeService::Diagnostics::DiagnosticCacheInner *this)
{
  volatile signed __int32 *v1; // rbx

  v1 = *((volatile signed __int32 **)this + 15);
  if ( v1 != nullptr && _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v1)(v1);
    if ( _InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
  }
  std::vector<std::shared_ptr<ComputeService::Diagnostics::SystemEntryInner>>::~vector<std::shared_ptr<ComputeService::Diagnostics::SystemEntryInner>>((ComputeService::Diagnostics::DiagnosticCacheInner *)((char *)this + 32));
  std::vector<std::shared_ptr<ComputeService::Diagnostics::SystemEntryInner>>::~vector<std::shared_ptr<ComputeService::Diagnostics::SystemEntryInner>>((ComputeService::Diagnostics::DiagnosticCacheInner *)((char *)this + 8));
}

// ==================== 0x14006586c: ComputeService::Diagnostics::DiagnosticCacheInner::AddSystem(void) ====================
// Hidden C++ exception states: #wind=4
_QWORD *__fastcall ComputeService::Diagnostics::DiagnosticCacheInner::AddSystem(PSRWLOCK SRWLock, _QWORD *a2)
{
  __m128i *v4; // r15
  __m128i *v5; // r14
  volatile signed __int32 *Ptr; // rax
  _QWORD *v7; // rax
  std::shared_ptr<class ComputeService::Diagnostics::SystemEntryInner> *v8; // rdx
  __m128i *v9; // rcx
  __m128i *v10; // rbx
  _QWORD *v11; // rcx
  __int64 v12; // rax
  __m128i *v14; // [rsp+20h] [rbp-40h] BYREF
  __m128i *v15; // [rsp+28h] [rbp-38h]
  __m128i v16; // [rsp+30h] [rbp-30h]
  __m128i *v17; // [rsp+48h] [rbp-18h]
  PSRWLOCK v18; // [rsp+50h] [rbp-10h]

  AcquireSRWLockExclusive(SRWLock);
  v18 = SRWLock;
  (**(void (__fastcall ***)(PVOID))SRWLock[14].Ptr)(SRWLock[14].Ptr);
  v4 = (__m128i *)operator new(0x80u);
  v17 = v4;
  *v4 = 0;
  v4->m128i_i32[2] = 1;
  v4->m128i_i32[3] = 1;
  v4->m128i_i64[0] = (__int64)&std::_Ref_count_obj2<ComputeService::Diagnostics::SystemEntryInner>::`vftable';
  v5 = v4 + 1;
  v16 = 0;
  Ptr = (volatile signed __int32 *)SRWLock[15].Ptr;
  if ( Ptr != nullptr )
    _InterlockedAdd(Ptr + 2, 1u);
  v16 = *(__m128i *)&SRWLock[14].Ptr;
  v5->m128i_i64[0] = 0;
  v4[1].m128i_i64[1] = 0;
  v4[2].m128i_i64[0] = 0;
  v4[2].m128i_i64[1] = 0;
  v4[3].m128i_i64[0] = 0;
  v4[3].m128i_i64[1] = 0;
  v7 = operator new(0x10u);
  v7[1] = 0;
  v4[1].m128i_i64[1] = (__int64)v7;
  *v7 = (char *)v4 + 24;
  v4[4].m128i_i64[0] = 0;
  v4[4].m128i_i64[1] = 0;
  v4[5].m128i_i64[0] = 0;
  v4[5].m128i_i64[1] = 0;
  v4[6].m128i_i64[0] = 0;
  v4[6].m128i_i64[1] = 0;
  v4[7] = v16;
  v16 = 0;
  v14 = v4 + 1;
  v15 = v4;
  v8 = (std::shared_ptr<class ComputeService::Diagnostics::SystemEntryInner> *)SRWLock[2].Ptr;
  if ( v8 == SRWLock[3].Ptr )
  {
    std::vector<std::shared_ptr<ComputeService::Diagnostics::SystemEntryInner>>::_Emplace_reallocate<std::shared_ptr<ComputeService::Diagnostics::SystemEntryInner>>(
      (std::vector<class std::shared_ptr<class ComputeService::Diagnostics::SystemEntryInner>, class std::allocator<class std::shared_ptr<class ComputeService::Diagnostics::SystemEntryInner>>> *)&SRWLock[1],
      v8,
      (std::shared_ptr<class ComputeService::Diagnostics::SystemEntryInner> *)&v14);
    v9 = v15;
  }
  else
  {
    *(_QWORD *)v8 = v5;
    *((_QWORD *)v8 + 1) = v4;
    v9 = nullptr;
    v15 = nullptr;
    SRWLock[2].Ptr = (char *)SRWLock[2].Ptr + 16;
  }
  if ( v9 != nullptr && _InterlockedExchangeAdd(&v9->m128i_i32[2], 0xFFFFFFFF) == 1 )
  {
    v10 = v15;
    (*(void (__fastcall **)(__m128i *))v15->m128i_i64[0])(v15);
    if ( _InterlockedExchangeAdd(&v10->m128i_i32[3], 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(__m128i *))(v15->m128i_i64[0] + 8))(v15);
  }
  SRWLock[7].Ptr = (PVOID)(((char *)SRWLock[2].Ptr - (char *)SRWLock[1].Ptr) >> 4);
  v11 = SRWLock[2].Ptr;
  *a2 = 0;
  a2[1] = 0;
  v12 = *(v11 - 1);
  if ( v12 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
  *a2 = *(v11 - 2);
  a2[1] = *(v11 - 1);
  ReleaseSRWLockExclusive(SRWLock);
  return a2;
}

