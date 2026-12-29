// Binary: VmComputeAgent.exe
// Group:  ComputeService/Management/StateOperation.c
// Functions: 4

// ==================== 0x1400b8a98: ComputeService::Management::StateOperation::~StateOperation(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall ComputeService::Management::StateOperation::~StateOperation(__m128i *this)
{
  __int64 v2; // rdx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  __int64 v5; // rcx
  __int64 v6; // rdx
  volatile signed __int32 *v7; // rdi
  volatile signed __int32 *v8; // rdi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // rcx
  void (__fastcall ***v10)(_QWORD, __int64); // rcx
  struct _TP_WORK *v11; // rcx
  volatile signed __int32 *v12; // rdi
  ComputeService::Management::RundownReference *v13; // rcx
  volatile signed __int32 *v14; // rdi
  volatile signed __int32 *v15; // rcx
  volatile signed __int32 *v16; // rcx
  __m128i v17; // [rsp+20h] [rbp-28h] BYREF

  v17 = 0;
  v2 = *((_QWORD *)this + 5);
  if ( v2 != 0 )
  {
    v3 = *(_DWORD *)(v2 + 8);
    while ( v3 != 0 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 8), v3 + 1, v3);
      if ( v4 == v3 )
      {
        v17 = *(this + 2);
        break;
      }
    }
  }
  if ( *((_DWORD *)this + 6) == 1 && v17.m128i_i64[0] != 0 )
    ComputeService::Management::StateOperation::Finalize(
      (ComputeService::Management::StateOperation *)this,
      (const struct std::shared_ptr<ComputeService::Management::ComputeSystem> *)&v17);
  v5 = *((_QWORD *)this + 52);
  if ( v5 != 0 )
  {
    if ( *((_DWORD *)this + 6) == 1 )
      v6 = *((unsigned int *)this + 30);
    else
      v6 = 0;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 8LL))(v5, v6);
  }
  v7 = (volatile signed __int32 *)v17.m128i_i64[1];
  if ( v17.m128i_i64[1] != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(v17.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
    if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  if ( *((_BYTE *)this + 640) != 0 )
  {
    std::vector<ComputeService::Management::ComputeSystemNotificationInfo>::_Tidy((std::vector<ComputeService::Management::ComputeSystemNotificationInfo, class std::allocator<ComputeService::Management::ComputeSystemNotificationInfo>> *)((char *)this + 616));
    std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((std::vector<Schema::Responses::Attribution::AttributionRecord, class std::allocator<Schema::Responses::Attribution::AttributionRecord>> *)(this + 37));
  }
  v8 = *((volatile signed __int32 **)this + 71);
  if ( v8 != nullptr && _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
    if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  if ( *((char *)this + 552) != -1 && *((_BYTE *)this + 552) != 0 )
  {
    if ( *((_BYTE *)this + 552) == 1 )
    {
      std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((std::vector<Schema::Responses::Attribution::AttributionRecord, class std::allocator<Schema::Responses::Attribution::AttributionRecord>> *)(this + 33));
      std::vector<Schema::Responses::Service::ErrorEvent>::_Tidy((std::vector<Schema::Responses::Service::ErrorEvent, class std::allocator<Schema::Responses::Service::ErrorEvent>> *)((char *)this + 504));
      v9 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)this + 472);
    }
    else
    {
      if ( *((_BYTE *)this + 552) == 2 )
      {
        std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((std::vector<Schema::Responses::Attribution::AttributionRecord, class std::allocator<Schema::Responses::Attribution::AttributionRecord>> *)((char *)this + 472));
        goto LABEL_33;
      }
      v9 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 29);
    }
    std::wstring::~wstring(v9);
  }
LABEL_33:
  std::vector<ComputeService::Management::ComputeSystemNotificationInfo>::_Tidy((std::vector<ComputeService::Management::ComputeSystemNotificationInfo, class std::allocator<ComputeService::Management::ComputeSystemNotificationInfo>> *)(this + 27));
  v10 = *((void (__fastcall ****)(_QWORD, __int64))this + 52);
  if ( v10 != nullptr )
    (**v10)(v10, 1);
  v11 = *((struct _TP_WORK **)this + 50);
  if ( v11 != nullptr )
    CloseThreadpoolWork(v11);
  v12 = *((volatile signed __int32 **)this + 49);
  if ( v12 != nullptr && _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
    if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
  }
  ComputeService::Management::TrackedStateTransition::~TrackedStateTransition((ComputeService::Management::TrackedStateTransition *)((char *)this + 376));
  v13 = *((ComputeService::Management::RundownReference **)this + 46);
  if ( v13 != nullptr )
    ComputeService::Management::RundownReference::Exit(v13);
  if ( *((_DWORD *)this + 84) != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)((char *)this + 312));
  wil::StoredFailureInfo::~StoredFailureInfo((wil::StoredFailureInfo *)(this + 9));
  ComputeService::Management::RetireServerOperation::~RetireServerOperation((ComputeService::Management::RetireServerOperation *)(this + 4));
  v14 = *((volatile signed __int32 **)this + 7);
  if ( v14 != nullptr && _InterlockedDecrement(v14 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
    if ( _InterlockedDecrement(v14 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
  }
  v15 = *((volatile signed __int32 **)this + 5);
  if ( v15 != nullptr && _InterlockedDecrement(v15 + 3) == 0 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
  v16 = (volatile signed __int32 *)this->m128i_i64[1];
  if ( v16 != nullptr && _InterlockedDecrement(v16 + 3) == 0 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
}

// ==================== 0x1400bbb40: ComputeService::Management::StateOperation::DestructOnCompletion(ComputeService::Management::DestructInfo) ====================
void __fastcall ComputeService::Management::StateOperation::DestructOnCompletion(__int64 a1, __int64 a2)
{
  RTL_SRWLOCK *v2; // rsi
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rax

  v2 = (RTL_SRWLOCK *)(a1 + 456);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 456));
  if ( *(_BYTE *)(a1 + 648) == 0 && *(_BYTE *)(a1 + 640) == 0 )
  {
    *(_DWORD *)(a1 + 576) = *(_DWORD *)a2;
    *(_DWORD *)(a1 + 584) = *(_DWORD *)(a2 + 8);
    *(_DWORD *)(a1 + 588) = *(_DWORD *)(a2 + 12);
    v5 = *(_QWORD *)(a2 + 32);
    *(_QWORD *)(a2 + 32) = 0;
    v6 = *(_QWORD *)(a2 + 16);
    *(_QWORD *)(a2 + 16) = 0;
    v7 = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(a2 + 24) = 0;
    *(_QWORD *)(a1 + 592) = v6;
    *(_QWORD *)(a1 + 600) = v7;
    *(_QWORD *)(a1 + 608) = v5;
    v8 = *(_QWORD *)(a2 + 56);
    v9 = *(_QWORD *)(a2 + 48);
    *(_QWORD *)(a2 + 56) = 0;
    *(_QWORD *)(a2 + 48) = 0;
    v10 = *(_QWORD *)(a2 + 40);
    *(_QWORD *)(a2 + 40) = 0;
    *(_QWORD *)(a1 + 616) = v10;
    *(_QWORD *)(a1 + 624) = v9;
    *(_QWORD *)(a1 + 632) = v8;
    *(_BYTE *)(a1 + 640) = 1;
  }
  if ( a1 != -456 )
    ReleaseSRWLockExclusive(v2);
  std::vector<ComputeService::Management::ComputeSystemNotificationInfo>::_Tidy((std::vector<ComputeService::Management::ComputeSystemNotificationInfo, class std::allocator<ComputeService::Management::ComputeSystemNotificationInfo>> *)(a2 + 40));
  std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((std::vector<Schema::Responses::Attribution::AttributionRecord, class std::allocator<Schema::Responses::Attribution::AttributionRecord>> *)(a2 + 16));
}

// ==================== 0x1400be2e8: ComputeService::Management::StateOperation::Complete(ComputeService::Reporting::ComputeException const &) ====================
void __fastcall ComputeService::Management::StateOperation::Complete(
        ComputeService::Management::StateOperation *this,
        const ComputeService::Reporting::ComputeException *a2)
{
  __int64 v2; // rax
  __int64 v5; // r8
  __int64 v6; // rcx
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rax
  _BYTE v9[96]; // [rsp+20h] [rbp-68h] BYREF

  v2 = *((_QWORD *)a2 + 36);
  if ( v2 != 0 )
  {
    v5 = *(_QWORD *)(v2 + 40);
    if ( v5 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    v6 = *(_QWORD *)(v2 + 40);
    v7 = *((volatile signed __int32 **)this + 71);
    *((_QWORD *)this + 70) = *(_QWORD *)(v2 + 32);
    *((_QWORD *)this + 71) = v6;
    if ( v7 != nullptr && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
      if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
    }
  }
  v8 = ComputeService::Reporting::ResultErrorFromComputeException(v9, a2);
  ComputeService::Management::StateOperation::Complete(this, v8);
}

// ==================== 0x1400be3a8: ComputeService::Management::StateOperation::Complete(Schema::Responses::Service::ResultError) ====================
void __fastcall ComputeService::Management::StateOperation::Complete(__int64 a1, __int64 a2)
{
  int v2; // ebp
  __int64 v5; // rax
  std::vector<Schema::Responses::Attribution::AttributionRecord, class std::allocator<Schema::Responses::Attribution::AttributionRecord>> *v6; // r8
  std::vector<Schema::Responses::Service::ErrorEvent, class std::allocator<Schema::Responses::Service::ErrorEvent>> *v7; // r14
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // r15
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *(_DWORD *)a2;
  if ( *(int *)a2 >= 0 )
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      (void *)0x162,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\compute\\stateoperation.cpp",
      (const char *)0x80070057LL,
      v19);
  v5 = *(char *)(a1 + 552);
  if ( v5 == 1 )
  {
    Schema::Responses::Service::ResultError::operator=(
      (Schema::Responses::Service::ResultError *)(a1 + 464),
      (struct Schema::Responses::Service::ResultError *)a2);
    v6 = (std::vector<Schema::Responses::Attribution::AttributionRecord, class std::allocator<Schema::Responses::Attribution::AttributionRecord>> *)(a2 + 64);
    v7 = (std::vector<Schema::Responses::Service::ErrorEvent, class std::allocator<Schema::Responses::Service::ErrorEvent>> *)(a2 + 40);
    v8 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 8);
    goto LABEL_13;
  }
  v9 = v5 + 1;
  if ( v9 != 0 )
  {
    v10 = v9 - 1;
    if ( v10 != 0 )
    {
      v11 = v10 - 1;
      if ( v11 == 0 )
      {
        std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((std::vector<Schema::Responses::Attribution::AttributionRecord, class std::allocator<Schema::Responses::Attribution::AttributionRecord>> *)(a1 + 528));
        std::vector<Schema::Responses::Service::ErrorEvent>::_Tidy((std::vector<Schema::Responses::Service::ErrorEvent, class std::allocator<Schema::Responses::Service::ErrorEvent>> *)(a1 + 504));
        v12 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 472);
        goto LABEL_11;
      }
      if ( v11 != 1 )
      {
        v12 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 464);
LABEL_11:
        std::wstring::~wstring(v12);
        goto LABEL_12;
      }
      std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((std::vector<Schema::Responses::Attribution::AttributionRecord, class std::allocator<Schema::Responses::Attribution::AttributionRecord>> *)(a1 + 472));
    }
  }
LABEL_12:
  *(_BYTE *)(a1 + 552) = -1;
  v7 = (std::vector<Schema::Responses::Service::ErrorEvent, class std::allocator<Schema::Responses::Service::ErrorEvent>> *)(a2 + 40);
  v6 = (std::vector<Schema::Responses::Attribution::AttributionRecord, class std::allocator<Schema::Responses::Attribution::AttributionRecord>> *)(a2 + 64);
  *(_DWORD *)(a1 + 464) = *(_DWORD *)a2;
  v8 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 8);
  *(_OWORD *)(a1 + 472) = 0;
  *(_QWORD *)(a1 + 488) = 0;
  *(_QWORD *)(a1 + 496) = 0;
  *(_OWORD *)(a1 + 472) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(a1 + 488) = *(_OWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 24) = 0;
  *(_QWORD *)(a2 + 32) = 7;
  *(_WORD *)(a2 + 8) = 0;
  v13 = *(_QWORD *)(a2 + 56);
  v14 = *(_QWORD *)(a2 + 48);
  v15 = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 56) = 0;
  *(_QWORD *)(a2 + 48) = 0;
  *(_QWORD *)(a2 + 40) = 0;
  *(_QWORD *)(a1 + 504) = v15;
  *(_QWORD *)(a1 + 512) = v14;
  *(_QWORD *)(a1 + 520) = v13;
  v16 = *(_QWORD *)(a2 + 80);
  v17 = *(_QWORD *)(a2 + 72);
  v18 = *(_QWORD *)(a2 + 64);
  *(_QWORD *)(a2 + 80) = 0;
  *(_QWORD *)(a2 + 72) = 0;
  *(_QWORD *)(a2 + 64) = 0;
  *(_QWORD *)(a1 + 528) = v18;
  *(_QWORD *)(a1 + 536) = v17;
  *(_QWORD *)(a1 + 544) = v16;
  *(_BYTE *)(a1 + 552) = 1;
LABEL_13:
  if ( *(_BYTE *)(a1 + 112) != 0 )
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      (void *)0x157,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\compute\\stateoperation.cpp",
      (const char *)0x8007139FLL,
      v19);
  *(_BYTE *)(a1 + 112) = 1;
  *(_DWORD *)(a1 + 120) = v2;
  std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy(v6);
  std::vector<Schema::Responses::Service::ErrorEvent>::_Tidy(v7);
  std::wstring::~wstring(v8);
}

