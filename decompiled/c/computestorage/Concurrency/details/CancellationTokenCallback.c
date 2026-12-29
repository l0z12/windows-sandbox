// Binary: computestorage.dll
// Group:  Concurrency/details/CancellationTokenCallback.c
// Functions: 1

// ==================== 0x1800275d0: Concurrency::details::_CancellationTokenCallback<<lambda_be3e5d9dce35d2c8dbfa8485373731d5>>::_Exec(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_CancellationTokenCallback<<lambda_be3e5d9dce35d2c8dbfa8485373731d5>>::_Exec(
        __m128i *this)
{
  __int64 v1; // rdx
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  __m128i v4; // rcx
  __m128i v5; // [rsp+30h] [rbp-28h]

  v5 = 0;
  v1 = *((_QWORD *)this + 19);
  if ( v1 != 0 )
  {
    v2 = *(_DWORD *)(v1 + 8);
    while ( v2 != 0 )
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 8), v2 + 1, v2);
      if ( v3 == v2 )
      {
        v4 = *(this + 9);
        v5.m128i_i64[1] = v4.m128i_i64[1];
        goto LABEL_6;
      }
    }
  }
  v4 = 0;
LABEL_6:
  if ( v4.m128i_i64[0] != 0 )
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)v4.m128i_i64[0] + 8LL))(
      v4.m128i_i64[0],
      0,
      0,
      0,
      v4.m128i_i64[0] + 16);
  if ( v4.m128i_i64[1] != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(v4.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(__int64))v5.m128i_i64[1])(v5.m128i_i64[1]);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5.m128i_i64[1] + 12), 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5.m128i_i64[1] + 8LL))(v5.m128i_i64[1]);
  }
}

