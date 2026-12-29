// Binary: VmComputeAgent.exe
// Group:  ComputeService/Management/CancellationToken.c
// Functions: 1

// ==================== 0x1400d6e1c: ComputeService::Management::CancellationToken::Wait(void *,ulong) ====================
// Hidden C++ exception states: #wind=1
void __fastcall ComputeService::Management::CancellationToken::Wait(
        ComputeService::Management::CancellationToken *this,
        void *a2)
{
  __int64 v3; // rdx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __m128i v6; // rcx
  unsigned int v7; // eax
  const char *v8; // [rsp+28h] [rbp-30h]
  __m128i v9; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9 = 0;
  v3 = *((_QWORD *)this + 1);
  if ( v3 != 0 )
  {
    v4 = *(_DWORD *)(v3 + 8);
    while ( v4 != 0 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 8), v4 + 1, v4);
      if ( v5 == v4 )
      {
        v6 = *(__m128i *)this;
        v9.m128i_i64[1] = v6.m128i_i64[1];
        goto LABEL_6;
      }
    }
  }
  v6 = 0;
LABEL_6:
  if ( v6.m128i_i64[0] == 0 )
  {
    v7 = wil::verify_hresult<long>((wil *)0x8007139FLL, v3);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x164,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\compute\\CancellationProvider.h",
      (const char *)v7,
      (int)"cancellationTokenProvider not available",
      v8);
  }
  (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v6.m128i_i64[0] + 24LL))(v6.m128i_i64[0], a2);
  if ( v6.m128i_i64[1] != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(v6.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(__int64))v9.m128i_i64[1])(v9.m128i_i64[1]);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9.m128i_i64[1] + 12), 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9.m128i_i64[1] + 8LL))(v9.m128i_i64[1]);
  }
}

