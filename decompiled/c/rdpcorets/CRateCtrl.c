// Binary: rdpcorets.dll
// Group:  CRateCtrl.c
// Functions: 2

// ==================== 0x180103ef0: CRateCtrl::InitOnePassEncode(void) ====================
__int64 __fastcall CRateCtrl::InitOnePassEncode(CRateCtrl *this)
{
  int v1; // edi
  _DWORD *v2; // rax
  bool v4; // zf
  unsigned int v5; // r8d
  __int64 v6; // rax
  int v7; // ecx
  int v8; // edx
  int v9; // ecx
  double v10; // xmm2_8
  double v11; // xmm0_8
  unsigned __int64 v12; // rax
  void *v13; // rax
  __int64 v15; // rcx

  v1 = 0;
  v2 = (_DWORD *)((char *)this + 320);
  if ( *((int *)this + 82) > 0 )
    *v2 = 1;
  if ( *((_DWORD *)this + 4) == 1 || *v2 == 0 )
  {
    v4 = *((_DWORD *)this + 4) == 1;
    *((_DWORD *)this + 33) = *((_DWORD *)this + 32);
    if ( v4 )
    {
      v5 = *((_DWORD *)this + 64);
      *((_QWORD *)this + 38) = 0x4010000000000000LL;
      *((_QWORD *)this + 39) = 0x3FD3333333333333LL;
      v6 = *((_QWORD *)this + 1);
      v7 = *(_DWORD *)(v6 + 392);
      if ( v7 == 1 )
        v8 = ((int)(v5 - (int)(v5 - 1) / (*(_DWORD *)(v6 + 220) + 1) * (*(_DWORD *)(v6 + 220) + 1) - 1) > 0)
           + (int)(v5 - 1) / (*(_DWORD *)(v6 + 220) + 1);
      else
        v8 = v5 / (2 * v7 - 2) - 1;
      *((_DWORD *)this + 69) = v8;
      v9 = v5 - v8 - 1;
      *((_DWORD *)this + 68) = v9;
      v10 = (double)*((int *)this + 32) * (double)*((int *)this + 64) / (*((double *)this + 13) * 8.0);
      v11 = (double)v9 * *((double *)this + 39);
      *((_DWORD *)this + 65) = (int)v10;
      *((_DWORD *)this + 66) = (int)((double)(int)v10 / ((double)*((int *)this + 69) + *((double *)this + 38) + v11)
                                   + 0.5);
    }
  }
  v12 = *((int *)this + 48);
  *((_DWORD *)this + 8) = v12;
  *((_DWORD *)this + 184) = 85;
  if ( *((_QWORD *)this + 3) == 0 )
  {
    v13 = operator new(saturated_mul(v12, 0x30u));
    *((_QWORD *)this + 3) = v13;
    if ( v13 == nullptr )
      return 4294967256LL;
    memset_0(v13, 0, 48LL * *((int *)this + 8));
    if ( *((int *)this + 8) > 0 )
    {
      v15 = 0;
      do
      {
        v15 += 48;
        ++v1;
        *(_QWORD *)(v15 + *((_QWORD *)this + 3) - 16) = 0x403A000000000000LL;
      }
      while ( v1 < *((_DWORD *)this + 8) );
    }
  }
  return 0;
}

// ==================== 0x1801040d0: CRateCtrl::InitRateCtrl(tEncoderParams *) ====================
__int64 __fastcall CRateCtrl::InitRateCtrl(CRateCtrl *this, struct tEncoderParams *a2)
{
  double v2; // xmm0_8
  unsigned int v3; // edi
  __m128d v5; // xmm1
  double v6; // xmm1_8
  __int64 v7; // r9
  __int64 v8; // r8
  bool v9; // cf
  _DWORD *v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // ecx
  int v14; // eax
  _DWORD *v15; // r8
  signed int v16; // ecx
  __m128i v17; // xmm0
  int v18; // ecx
  _DWORD *v19; // rdx
  _DWORD *v20; // rcx
  int v21; // eax
  int v22; // eax
  double v23; // xmm2_8
  double v24; // xmm0_8
  double v25; // xmm1_8
  double v26; // xmm2_8
  __int64 v28; // rdx
  __int64 v29; // r8
  int ActivityIdPrefix; // eax

  v2 = 2.0;
  v3 = 0;
  *((_QWORD *)this + 1) = a2;
  *((_DWORD *)this + 22) = *((_DWORD *)a2 + 56);
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 19);
  *((_DWORD *)this + 32) = *((_DWORD *)a2 + 36);
  *((_DWORD *)this + 33) = *((_DWORD *)a2 + 37);
  v5 = _mm_unpacklo_pd((__m128d)*((unsigned __int64 *)a2 + 4), (__m128d)*((unsigned __int64 *)a2 + 4));
  *(__m128d *)((char *)this + 104) = v5;
  v6 = v5.m128d_f64[0] * 500.0 / 1000.0 + 0.5;
  if ( v6 >= 2.0 )
    v2 = fmin(172.0, v6);
  v7 = 3;
  v8 = 3;
  *((_DWORD *)this + 48) = (int)v2;
  *((_DWORD *)this + 64) = *((_DWORD *)a2 + 13);
  v9 = *((_DWORD *)this + 204) != 0;
  *((_DWORD *)this + 80) = 0;
  v10 = (_DWORD *)((char *)this + 36);
  do
  {
    *v10++ = v9 ? 16 : 26;
    --v8;
  }
  while ( v8 != 0 );
  v11 = *((_QWORD *)this + 1);
  v12 = *((int *)this + 32) >> 5;
  *((_DWORD *)this + 58) = v12;
  if ( v12 < 1 )
    *((_DWORD *)this + 58) = 1;
  v13 = *(_DWORD *)(v11 + 152);
  if ( v13 != 0 )
  {
    v14 = 0x7FFFFFFF;
    v15 = (_DWORD *)((char *)this + 332);
    if ( v13 < 0x7FFFFFFF )
      v14 = v13;
    v16 = 0;
    *((_DWORD *)this + 81) = v14;
    *((_DWORD *)this + 82) = v14;
    do
    {
      v17 = _mm_cvtsi32_si128(v16++);
      *v15++ = (int)(((double)*((int *)this + 82) * _mm_cvtepi32_pd(v17).m128d_f64[0] + 50.0) / 100.0);
    }
    while ( v16 < 101 );
  }
  v18 = *((_DWORD *)a2 + 30);
  *((_DWORD *)this + 23) = v18;
  *((_DWORD *)this + 24) = *((_DWORD *)a2 + 35);
  if ( *((_DWORD *)this + 4) == 0 )
  {
    v19 = (_DWORD *)((char *)a2 + 96);
    v20 = (_DWORD *)((char *)this + 52);
    do
    {
      v21 = *(v19 - 3);
      if ( v21 == -1 )
      {
        *(v20 - 1) = 26;
        v22 = 26;
        *v20 = 26;
      }
      else
      {
        *(v20 - 1) = v21;
        *v20 = *v19;
        v22 = v19[3];
      }
      v20[1] = v22;
      ++v19;
      v20 += 3;
      --v7;
    }
    while ( v7 != 0 );
LABEL_18:
    v23 = *((double *)this + 13) * 8.0;
    v24 = (double)*((int *)this + 33) / v23;
    v25 = (double)*((int *)this + 32) / v23;
    v26 = *((double *)this + 14) / 3.0;
    *((_DWORD *)this + 59) = (int)v24;
    *((double *)this + 15) = v26;
    *((_DWORD *)this + 60) = (int)v25;
    if ( v26 < 1.0 )
      *((_QWORD *)this + 15) = 0x3FF0000000000000LL;
    *((_DWORD *)this + 205) = 0;
    goto LABEL_21;
  }
  *((_DWORD *)this + 5) = 0;
  if ( v18 < 16 )
    v18 = 16;
  *((_DWORD *)this + 23) = v18;
  if ( (unsigned int)CRateCtrl::InitOnePassEncode(this) == 0 )
    goto LABEL_18;
  v3 = 0x80004005;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v28, v29);
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      10,
      (unsigned int)&WPP_6aee3239c7ed319fd792c66b835a8d9c_Traceguids,
      ActivityIdPrefix,
      (__int64)"failed InitOnePassEncode",
      5);
  }
LABEL_21:
  CRateCtrl::Close(this);
  return v3;
}

