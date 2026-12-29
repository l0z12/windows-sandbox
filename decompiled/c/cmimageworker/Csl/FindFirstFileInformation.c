// Binary: cmimageworker.exe
// Group:  Csl/FindFirstFileInformation.c
// Functions: 1

// ==================== 0x14000eda0: Csl::FindFirstFileInformation::FindFirstFileInformation(Csl::FindFirstFileInformation &&) ====================
struct Csl::FindFirstFileInformation *__fastcall Csl::FindFirstFileInformation::FindFirstFileInformation(
        Csl::FindFirstFileInformation *this,
        struct Csl::FindFirstFileInformation *a2)
{
  _OWORD *v2; // r8
  __int64 v3; // r9
  _OWORD *v4; // rax
  __int128 v5; // xmm1
  __m128i *v6; // r9
  __int128 v7; // xmm0
  __m128i **v8; // r8
  __m128i *v9; // rdx

  v2 = (_OWORD *)((char *)a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  v3 = 4;
  *(_QWORD *)a2 = -1;
  v4 = (_OWORD *)((char *)this + 8);
  do
  {
    *v4 = *v2;
    v4[1] = v2[1];
    v4[2] = v2[2];
    v4[3] = v2[3];
    v4[4] = v2[4];
    v4[5] = v2[5];
    v4[6] = v2[6];
    v4 += 8;
    v5 = v2[7];
    v2 += 8;
    *(v4 - 1) = v5;
    --v3;
  }
  while ( v3 != 0 );
  v6 = (__m128i *)((char *)this + 616);
  *v4 = *v2;
  v4[1] = v2[1];
  v4[2] = v2[2];
  v4[3] = v2[3];
  v7 = v2[4];
  v8 = (__m128i **)((char *)a2 + 600);
  v9 = (__m128i *)((char *)a2 + 616);
  v4[4] = v7;
  if ( *v8 == v9 )
  {
    *((_QWORD *)this + 75) = v6;
    *((_QWORD *)this + 76) = (char *)this + 2 * (((char *)v8[1] - (char *)v8 - 16) >> 1) + 616;
    *v6 = *v9;
  }
  else
  {
    *((_QWORD *)this + 75) = *v8;
    *((_QWORD *)this + 76) = v8[1];
    v6->m128i_i64[0] = v9->m128i_i64[0];
  }
  *v8 = v9;
  v9->m128i_i16[0] = 0;
  v8[1] = v9;
  return this;
}

