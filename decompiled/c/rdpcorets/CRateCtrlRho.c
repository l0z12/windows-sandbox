// Binary: rdpcorets.dll
// Group:  CRateCtrlRho.c
// Functions: 2

// ==================== 0x1800fa620: CRateCtrlRho::InitRateCtrl(tEncoderParams *) ====================
__int64 __fastcall CRateCtrlRho::InitRateCtrl(CRateCtrlRho *this, struct tEncoderParams *a2)
{
  __int64 v4; // rdx
  int inited; // esi
  __int64 v6; // r8
  int v7; // eax
  int v8; // r11d
  __m128i v9; // xmm1
  double v10; // xmm0_8
  float v11; // xmm1_4
  int v12; // eax
  float v13; // xmm0_4
  int v14; // r8d
  int v15; // ecx
  float v16; // xmm1_4
  int v17; // edx
  int v18; // eax
  int v19; // eax
  int v20; // r11d
  void *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  int ActivityIdPrefix; // eax
  int v25; // edx
  const char *v26; // rcx
  unsigned int v27; // edx
  _QWORD *v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  void *v31; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  _QWORD *v34; // rbx
  QueryCPUPerformance *v35; // rcx

  inited = CRateCtrl::InitRateCtrl(this, a2);
  if ( inited >= 0 )
  {
    v8 = *((_DWORD *)a2 + 4) * *((_DWORD *)a2 + 5);
    v9 = _mm_cvtsi32_si128(*((_DWORD *)a2 + 36));
    v10 = *((double *)a2 + 4) + 0.5;
    *((_DWORD *)this + 406) = *((_DWORD *)a2 + 5) >> 4;
    v11 = _mm_cvtepi32_ps(v9).m128_f32[0];
    v12 = *((_DWORD *)a2 + 35);
    v13 = (float)(v8 * (int)v10);
    if ( *((_DWORD *)a2 + 30) <= v12 )
      v12 = *((_DWORD *)a2 + 30);
    *((_DWORD *)this + 393) = v12;
    v14 = *((_DWORD *)a2 + 30);
    if ( *((_DWORD *)a2 + 35) >= v14 )
      v14 = *((_DWORD *)a2 + 35);
    *((_DWORD *)this + 391) = v14;
    v15 = *((_DWORD *)a2 + 30);
    v16 = v11 / v13;
    v17 = v14 + (v12 - v14) / 2;
    if ( v17 >= v15 )
    {
      v15 = v14 + (v12 - v14) / 2;
      if ( v17 > *((_DWORD *)a2 + 35) )
        v15 = *((_DWORD *)a2 + 35);
    }
    *((_DWORD *)this + 392) = v15;
    if ( *((int *)a2 + 30) < 26 && *((int *)a2 + 35) > 26 )
    {
      *((_DWORD *)this + 401) = 26;
      v18 = v15;
      *((_DWORD *)this + 400) = 1;
      if ( v15 >= 26 )
        v18 = *((_DWORD *)this + 393);
      *((_DWORD *)this + 402) = v18;
    }
    v19 = *((_DWORD *)a2 + 114);
    if ( v19 <= 0 )
      v19 = *((_DWORD *)a2 + 30);
    *((_DWORD *)this + 403) = v19;
    if ( v16 >= 0.05f )
    {
      v14 = v15;
      if ( v16 >= 0.2f )
        v14 = *((_DWORD *)this + 393);
    }
    *((_DWORD *)this + 213) = v14;
    *((_DWORD *)this + 212) = v14;
    CBARho::Init((CRateCtrlRho *)((char *)this + 1272), a2, v14);
    *((_DWORD *)this + 208) = 0;
    *((_DWORD *)this + 210) = v20;
    *((_DWORD *)this + 209) = v20 >> 8;
    memset_0((char *)this + 860, 0, 0xCCu);
    memset_0((char *)this + 1064, 0, 0xCCu);
    *((_DWORD *)this + 337) = 0;
    *((_DWORD *)this + 339) = 0;
    CBARho::GetBitsFrame((CRateCtrlRho *)((char *)this + 1272), (FrameType)7, (int *)this + 340);
    v21 = AlignedNew(4 * *((_DWORD *)this + 209), 16);
    *((_QWORD *)this + 171) = v21;
    if ( v21 != nullptr )
    {
      memset_0(v21, 0, 4LL * *((int *)this + 209));
      *((_DWORD *)this + 395) = *((_DWORD *)a2 + 109);
      v27 = *((_DWORD *)a2 + 36);
      *((_DWORD *)this + 404) = v27 < 0x4C4B40 ? 333 : 233;
      *((_DWORD *)this + 405) = v27 < 0x4C4B40 ? 180 : 120;
      v28 = operator new(0x10u);
      if ( v28 != nullptr )
      {
        *v28 = 0;
        v28[1] = 0;
      }
      *((_QWORD *)this + 198) = v28;
      if ( v28 != nullptr )
      {
        v31 = operator new(saturated_mul(*((int *)this + 209), 2u));
        *((_QWORD *)this + 199) = v31;
        if ( v31 != nullptr )
        {
          memset_0(v31, 0, 2LL * *((int *)this + 209));
          v34 = *((_QWORD **)this + 198);
          *v34 = QueryCPUPerformance::QueryCounter(v35);
          return (unsigned int)inited;
        }
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          return (unsigned int)-2147024882;
        }
        ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v32, v33);
        v25 = 13;
        v26 = "m_pMBUpdateTimeMap";
      }
      else
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          return (unsigned int)-2147024882;
        }
        ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v29, v30);
        v25 = 12;
        v26 = "m_pTimeStamp";
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return (unsigned int)-2147024882;
      }
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v22, v23);
      v25 = 11;
      v26 = "m_pCounterMap";
    }
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v25,
      (unsigned int)&WPP_8b16b8e604863d2b1ae789911cb6b8e9_Traceguids,
      ActivityIdPrefix,
      (__int64)v26,
      14);
    return (unsigned int)-2147024882;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v7 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v4, v6);
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      10,
      (unsigned int)&WPP_8b16b8e604863d2b1ae789911cb6b8e9_Traceguids,
      v7,
      (__int64)"FAILED CRateCtrl::InitRateCtrl",
      inited);
  }
  return (unsigned int)inited;
}

// ==================== 0x1800faa3c: CRateCtrlRho::IsEncodeNeeded(CFrame *,int *) ====================
__int64 __fastcall CRateCtrlRho::IsEncodeNeeded(CRateCtrlRho *this, CFrame *a2, int *a3)
{
  unsigned int v3; // edi
  int ActivityIdPrefix; // eax
  int v8; // edx
  const char *v9; // rcx
  QueryCPUPerformance *v10; // rcx
  _QWORD *v11; // rbx
  __int64 Counter; // rax
  int v13; // r9d
  __int64 v14; // rcx
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // r11
  QueryCPUPerformance *v17; // rcx
  __int64 v18; // rax
  char v19; // bl
  _BYTE *v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r10
  __int64 v23; // rax
  _QWORD *v24; // rbx

  v3 = 0;
  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, 0, a3);
      v8 = 14;
      v9 = "pFrame";
LABEL_6:
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v8,
        (unsigned int)&WPP_8b16b8e604863d2b1ae789911cb6b8e9_Traceguids,
        ActivityIdPrefix,
        (__int64)v9);
    }
    return (unsigned int)-2147467261;
  }
  if ( a3 == nullptr )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147467261;
    }
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, a2, 0);
    v8 = 15;
    v9 = "pbHasDirt";
    goto LABEL_6;
  }
  v10 = *((QueryCPUPerformance **)this + 1);
  *a3 = 0;
  if ( *((_DWORD *)v10 + 35) == *((_DWORD *)v10 + 30) )
  {
    *a3 = 1;
  }
  else if ( *(_DWORD *)(*((_QWORD *)a2 + 260) + 52LL) != 0 )
  {
    v11 = *((_QWORD **)this + 198);
    Counter = QueryCPUPerformance::QueryCounter(v10);
    v13 = 0;
    v14 = Counter - *v11;
    v11[1] = v14;
    v15 = *((_WORD *)this + 814);
    if ( (unsigned __int16)(v14 / 1000) >= v15 )
      v15 = v14 / 1000;
    v16 = v15;
    v17 = (QueryCPUPerformance *)(*((_DWORD *)this + 409) - (unsigned int)v15);
    *((_DWORD *)this + 409) = (unsigned int)v15 < *((_DWORD *)this + 409) ? (unsigned int)v17 : 0;
    v18 = *((_QWORD *)a2 + 260);
    v19 = *((_BYTE *)this + 92);
    v20 = *(_BYTE **)(v18 + 40);
    if ( *((int *)this + 209) > 0 )
    {
      v21 = 0;
      v22 = *(_QWORD *)(v18 + 56) - (_QWORD)v20;
      do
      {
        v20[v22] = v19;
        if ( (*v20 & 3) == 2 )
        {
          *(_WORD *)(v21 + *((_QWORD *)this + 199)) += v16;
          v23 = *((_QWORD *)this + 199);
          if ( *(_WORD *)(v23 + v21) >= 0xFC18u )
            *(_WORD *)(v23 + v21) = -1000;
          v17 = (QueryCPUPerformance *)*(unsigned __int16 *)(*((_QWORD *)this + 199) + v21);
          if ( (unsigned int)v17 >= *((_DWORD *)this + 405) )
            *a3 = 1;
        }
        ++v13;
        ++v20;
        v21 += 2;
      }
      while ( v13 < *((_DWORD *)this + 209) );
    }
    v24 = *((_QWORD **)this + 198);
    *v24 = QueryCPUPerformance::QueryCounter(v17);
  }
  else
  {
    *((_WORD *)this + 814) = 0;
    if ( (unsigned int)CRateCtrlRho::UpdateMotionTimeMap(this, a2) != 0 )
      *a3 = 1;
  }
  return v3;
}

