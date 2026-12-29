// Binary: VmComputeAgent.exe
// Group:  ComputeService/Management/ActiveStateOperation.c
// Functions: 3

// ==================== 0x1400413d0: ComputeService::Management::ActiveStateOperation::~ActiveStateOperation(void) ====================
// attributes: thunk
void __fastcall ComputeService::Management::ActiveStateOperation::~ActiveStateOperation(
        ComputeService::Management::ActiveStateOperation *this)
{
  std::unique_ptr<ComputeService::Management::ActiveStateOperation::ActiveStateOperationContext>::~unique_ptr<ComputeService::Management::ActiveStateOperation::ActiveStateOperationContext>(this);
}

// ==================== 0x140086eac: ComputeService::Management::ActiveStateOperation::Complete(Schema::Responses::System::SystemExitStatus) ====================
void __fastcall ComputeService::Management::ActiveStateOperation::Complete(__int64 **a1, int *a2)
{
  std::vector<Schema::Responses::Attribution::AttributionRecord, class std::allocator<Schema::Responses::Attribution::AttributionRecord>> *v2; // r14
  int v3; // r15d
  int v4; // esi
  __int64 v5; // r12
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // r13
  int v9; // eax
  _DWORD *v11; // rbx
  __int64 v12; // rax
  std::vector<Schema::Responses::Attribution::AttributionRecord, class std::allocator<Schema::Responses::Attribution::AttributionRecord>> *v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v17; // rcx
  __int64 v18; // [rsp+20h] [rbp-30h]
  __m128i v19; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v2 = (std::vector<Schema::Responses::Attribution::AttributionRecord, class std::allocator<Schema::Responses::Attribution::AttributionRecord>> *)(a2 + 2);
  v3 = a2[1];
  v4 = *a2;
  v5 = *((_QWORD *)a2 + 3);
  v6 = **a1;
  v7 = *((_QWORD *)a2 + 1);
  v8 = *((_QWORD *)a2 + 2);
  *((_QWORD *)a2 + 1) = 0;
  *((_QWORD *)a2 + 3) = 0;
  *((_QWORD *)a2 + 2) = 0;
  v18 = v7;
  v19.m128i_i64[0] = v7;
  v19.m128i_i64[1] = v8;
  v20 = v5;
  if ( v3 == 0 )
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      (void *)0x16D,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\compute\\stateoperation.cpp",
      (const char *)0x80070057LL,
      v7);
  v9 = *(_DWORD *)(v6 + 424);
  if ( v9 != 1 && (unsigned int)(v9 - 2) > 1 )
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      (void *)0x171,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\compute\\stateoperation.cpp",
      (const char *)0x80070057LL,
      v18);
  v11 = (_DWORD *)(v6 + 464);
  v12 = *(char *)(v6 + 552);
  if ( v12 != 2 )
  {
    v14 = v12 + 1;
    if ( v14 == 0 )
      goto LABEL_18;
    v15 = v14 - 1;
    if ( v15 == 0 )
      goto LABEL_18;
    v16 = v15 - 1;
    if ( v16 != 0 )
    {
      if ( v16 == 1 )
      {
        std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((std::vector<Schema::Responses::Attribution::AttributionRecord, class std::allocator<Schema::Responses::Attribution::AttributionRecord>> *)(v6 + 472));
LABEL_18:
        v20 = 0;
        v19 = 0u;
        *v11 = v4;
        *(_DWORD *)(v6 + 468) = v3;
        *(_QWORD *)(v6 + 472) = v18;
        *(_QWORD *)(v6 + 480) = v8;
        *(_QWORD *)(v6 + 488) = v5;
        *(_BYTE *)(v6 + 552) = 2;
        goto LABEL_19;
      }
      v17 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v6 + 464);
    }
    else
    {
      std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((std::vector<Schema::Responses::Attribution::AttributionRecord, class std::allocator<Schema::Responses::Attribution::AttributionRecord>> *)(v6 + 528));
      std::vector<Schema::Responses::Service::ErrorEvent>::_Tidy((std::vector<Schema::Responses::Service::ErrorEvent, class std::allocator<Schema::Responses::Service::ErrorEvent>> *)(v6 + 504));
      v17 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v6 + 472);
    }
    std::wstring::~wstring(v17);
    goto LABEL_18;
  }
  *v11 = v4;
  *(_DWORD *)(v6 + 468) = v3;
  v13 = (std::vector<Schema::Responses::Attribution::AttributionRecord, class std::allocator<Schema::Responses::Attribution::AttributionRecord>> *)(v6 + 472);
  if ( (__m128i *)(v6 + 472) != &v19 )
  {
    std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy(v13);
    v20 = 0;
    *(_QWORD *)v13 = v18;
    v19 = 0;
    *(_QWORD *)(v6 + 480) = v8;
    *(_QWORD *)(v6 + 488) = v5;
  }
LABEL_19:
  if ( *(_BYTE *)(v6 + 112) != 0 )
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      (void *)0x157,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\compute\\stateoperation.cpp",
      (const char *)0x8007139FLL,
      v18);
  *(_BYTE *)(v6 + 112) = 1;
  *(_DWORD *)(v6 + 120) = v4;
  std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((std::vector<Schema::Responses::Attribution::AttributionRecord, class std::allocator<Schema::Responses::Attribution::AttributionRecord>> *)&v19);
  std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy(v2);
}

// ==================== 0x1400bf6f0: ComputeService::Management::ActiveStateOperation::ThreadpoolThunk(_TP_CALLBACK_INSTANCE *,void *,_TP_WORK *) ====================
// Hidden C++ exception states: #wind=5
void __fastcall ComputeService::Management::ActiveStateOperation::ThreadpoolThunk(
        PTP_CALLBACK_INSTANCE Instance,
        _QWORD *Context,
        PTP_WORK Work)
{
  __int64 v4; // rcx
  __int64 v5; // r14
  void *v6; // rbx
  HANDLE ProcessHeap; // rax
  void *v8; // rbx
  HANDLE v9; // rax
  void (__fastcall *v10)(__m128i *, _QWORD **); // r14
  __m128i *v11; // rdx
  __int64 v12; // r8
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rbx
  volatile signed __int32 *v18; // rbx
  __int64 v19; // [rsp+20h] [rbp-1D8h] BYREF
  _QWORD *v20; // [rsp+28h] [rbp-1D0h] BYREF
  int v21; // [rsp+30h] [rbp-1C8h]
  int v22; // [rsp+34h] [rbp-1C4h]
  __int128 v23; // [rsp+38h] [rbp-1C0h] BYREF
  __int128 v24; // [rsp+48h] [rbp-1B0h]
  _BYTE v25[24]; // [rsp+58h] [rbp-1A0h] BYREF
  _BYTE v26[32]; // [rsp+70h] [rbp-188h] BYREF
  ComputeService::Reporting::ComputeException *v27; // [rsp+90h] [rbp-168h] BYREF
  wil::ResultException *v28; // [rsp+A0h] [rbp-158h] BYREF
  _DWORD v29[10]; // [rsp+A8h] [rbp-150h] BYREF
  __m128i v30; // [rsp+D0h] [rbp-128h]
  __int64 v31; // [rsp+E0h] [rbp-118h]
  __m128i v32; // [rsp+E8h] [rbp-110h]
  __int64 v33; // [rsp+F8h] [rbp-100h]
  _BYTE v34[16]; // [rsp+100h] [rbp-F8h] BYREF
  LPVOID v35; // [rsp+110h] [rbp-E8h]
  char v36; // [rsp+118h] [rbp-E0h]
  _BYTE v37[24]; // [rsp+120h] [rbp-D8h] BYREF
  int v38; // [rsp+138h] [rbp-C0h]
  _QWORD *v39; // [rsp+150h] [rbp-A8h] BYREF
  __int128 v40; // [rsp+158h] [rbp-A0h]
  __m128i v41; // [rsp+168h] [rbp-90h] BYREF
  __int128 v42; // [rsp+180h] [rbp-78h] BYREF
  LPVOID lpMem[2]; // [rsp+190h] [rbp-68h]
  _QWORD v44[3]; // [rsp+1A0h] [rbp-58h] BYREF
  int v45; // [rsp+1B8h] [rbp-40h]
  __int128 *v46; // [rsp+1C0h] [rbp-38h]
  char v47; // [rsp+1C8h] [rbp-30h]
  char v48; // [rsp+1D0h] [rbp-28h]

  CallbackMayRunLong(Instance);
  try
  {
    v39 = Context;
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(*Context + 312LL));
    v48 = 0;
    v4 = *(_QWORD *)(*Context + 416LL);
    if ( v4 != 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v4 + 40LL))(v4, v34);
      if ( v48 != 0 )
      {
        if ( v45 != 0 )
          wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v44);
        if ( LOBYTE(lpMem[1]) != 0 )
        {
          v6 = lpMem[0];
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v6);
          LOBYTE(lpMem[1]) = 0;
        }
        lpMem[0] = nullptr;
        v48 = 0;
      }
      v42 = 0;
      *(_OWORD *)lpMem = 0;
      wil::details::StoredCallContextInfo::operator=(
        (wil::details::StoredCallContextInfo *)&v42,
        (struct wil::details::StoredCallContextInfo *)v5);
      v44[0] = 0;
      v44[1] = *(_QWORD *)(v5 + 40);
      v44[2] = 0;
      v45 = 0;
      v46 = *(__int128 **)(v5 + 64);
      v47 = 0;
      if ( *(_DWORD *)(v5 + 56) != 0 )
      {
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(v5 + 32));
        wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v44);
      }
      v46 = &v42;
      v48 = 1;
      if ( v38 != 0 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v37);
      if ( v36 != 0 )
      {
        v8 = v35;
        v9 = GetProcessHeap();
        HeapFree(v9, 0, v8);
      }
    }
    v10 = *(void (__fastcall **)(__m128i *, _QWORD **))(*Context + 408LL);
    *(_QWORD *)(*Context + 408LL) = 0;
    *(_DWORD *)(*Context + 116LL) = GetCurrentThreadId();
    *(_BYTE *)(*Context + 113LL) = 0;
    v41 = 0;
    v11 = (__m128i *)*Context;
    v41 = 0;
    v12 = v11[2].m128i_i64[1];
    if ( v12 != 0 )
    {
      v13 = *(_DWORD *)(v12 + 8);
      while ( v13 != 0 )
      {
        v14 = v13;
        v13 = _InterlockedCompareExchange((volatile signed __int32 *)(v12 + 8), v13 + 1, v13);
        if ( v14 == v13 )
        {
          v41 = v11[2];
          break;
        }
      }
    }
    if ( v41.m128i_i64[0] != 0 )
    {
      v40 = 0;
      v15 = Context[1];
      if ( v15 != 0 )
        _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
      *(_QWORD *)&v40 = *Context;
      v16 = Context[1];
      *((_QWORD *)&v40 + 1) = v16;
      v39 = nullptr;
      v19 = 0;
      v20 = Context;
      std::unique_ptr<ComputeService::Management::ActiveStateOperation::ActiveStateOperationContext>::~unique_ptr<ComputeService::Management::ActiveStateOperation::ActiveStateOperationContext>((std::unique_ptr<struct ComputeService::Management::ActiveStateOperation::ActiveStateOperationContext, struct std::default_delete<struct ComputeService::Management::ActiveStateOperation::ActiveStateOperationContext>> *)&v19);
      try
      {
        v10(&v41, &v20);
      }
      catch ( ComputeService::Reporting::ComputeException *v27 )
      {
        ComputeService::Management::StateOperation::Complete((ComputeService::Management::StateOperation *)v40, v27);
        v16 = *((_QWORD *)&v40 + 1);
      }
      catch ( wil::ResultException *v28 )
      {
        v21 = *((_DWORD *)v28 + 8);
        v22 = 0;
        v23 = 0;
        *(_QWORD *)&v24 = 0;
        *((_QWORD *)&v24 + 1) = 7;
        LOWORD(v23) = 0;
        v29[0] = v21;
        *(_OWORD *)&v29[2] = v23;
        *(_OWORD *)&v29[6] = v24;
        *(_QWORD *)&v24 = 0;
        *((_QWORD *)&v24 + 1) = 7;
        LOWORD(v23) = 0;
        memset(v25, 0, sizeof(v25));
        v30 = 0;
        v31 = 0;
        memset(v26, 0, 24);
        v32 = 0;
        v33 = 0;
        ComputeService::Management::StateOperation::Complete(v40, (__int64)v29);
        std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((std::vector<Schema::Responses::Attribution::AttributionRecord, class std::allocator<Schema::Responses::Attribution::AttributionRecord>> *)v26);
        std::vector<Schema::Responses::Service::ErrorEvent>::_Tidy((std::vector<Schema::Responses::Service::ErrorEvent, class std::allocator<Schema::Responses::Service::ErrorEvent>> *)v25);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v23);
        v16 = *((_QWORD *)&v40 + 1);
      }
      if ( v16 != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 8), 0xFFFFFFFF) == 1 )
      {
        v17 = *((_QWORD *)&v40 + 1);
        (***((void (__fastcall ****)(_QWORD))&v40 + 1))(*((_QWORD *)&v40 + 1));
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v17 + 12), 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v40 + 1) + 8LL))(*((_QWORD *)&v40 + 1));
      }
    }
    v18 = (volatile signed __int32 *)v41.m128i_i64[1];
    if ( v41.m128i_i64[1] != 0
      && _InterlockedExchangeAdd((volatile signed __int32 *)(v41.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v18)(v18);
      if ( _InterlockedExchangeAdd(v18 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 8LL))(v18);
    }
    std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>((std::_Optional_destruct_base<wil::ActivityThreadWatcher, 0> *)&v42);
    std::unique_ptr<ComputeService::Management::ActiveStateOperation::ActiveStateOperationContext>::~unique_ptr<ComputeService::Management::ActiveStateOperation::ActiveStateOperationContext>((std::unique_ptr<struct ComputeService::Management::ActiveStateOperation::ActiveStateOperationContext, struct std::default_delete<struct ComputeService::Management::ActiveStateOperation::ActiveStateOperationContext>> *)&v39);
  }
  catch ( ... )
  {
  }
}

