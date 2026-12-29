// Binary: rdpcorets.dll
// Group:  AvcEncoder.c
// Functions: 45

// ==================== 0x180007780: AvcEncoder::UpdateRectListHelperMFT(uchar *) ====================
__int64 __fastcall AvcEncoder::UpdateRectListHelperMFT(AvcEncoder *this, unsigned __int8 *a2, __int64 a3)
{
  unsigned int v5; // r13d
  unsigned int v6; // r15d
  int v7; // ebp
  unsigned int v8; // ebx
  int v9; // r9d
  int v10; // edx
  int v11; // r10d
  int v12; // r11d
  __int64 v13; // rsi
  int v14; // r14d
  _DWORD *v15; // r8
  _DWORD *v16; // r8
  int ActivityIdPrefix; // eax
  int v18; // edx
  const char *v19; // rcx
  unsigned int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r8

  *((_QWORD *)this + 40) = 0;
  *((_DWORD *)this + 82) = 0;
  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return 2147500035LL;
    }
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, 0, a3);
    v18 = 49;
    v19 = "pFM";
LABEL_25:
    WPP_SF_Ds(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v18,
      (unsigned int)&WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids,
      ActivityIdPrefix,
      (__int64)v19);
    return 2147500035LL;
  }
  if ( *((_QWORD *)this + 16) == 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return 2147500035LL;
    }
    ActivityIdPrefix = ((__int64 (*)(void))RdpX_GetActivityIdPrefix)();
    v18 = 50;
    v19 = "m_pQPMap";
    goto LABEL_25;
  }
  v5 = ((unsigned int)(*((_DWORD *)this + 10) - 1) >> 4) + 1;
  v6 = 0;
  v7 = 16;
  while ( v6 < ((unsigned int)(*((_DWORD *)this + 7) - 1) >> 4) + 1 )
  {
    v8 = 0;
    v9 = 16;
    while ( 1 )
    {
      v10 = *((_DWORD *)this + 6);
      if ( v8 >= ((unsigned int)(v10 - 1) >> 4) + 1 )
        break;
      v11 = *((_DWORD *)this + 7);
      v12 = v9;
      v13 = v8 + v5 * v6;
      if ( v9 >= v10 )
        v12 = *((_DWORD *)this + 6);
      if ( v7 < v11 )
        v11 = v7;
      v14 = a2[v13] & 7;
      if ( v14 != 2 )
      {
        switch ( a2[v13] & 7 )
        {
          case 0:
            if ( (*(_BYTE *)(v13 + *((_QWORD *)this + 16)) & 0x40) != 0 )
              goto LABEL_15;
            ++v8;
            v16 = (_DWORD *)(*((_QWORD *)this + 35) + 16LL * *((unsigned int *)this + 81));
            *v16 = v9 - 16;
            v16[1] = v7 - 16;
            v16[2] = v12;
            v16[3] = v11;
            *(_BYTE *)((unsigned int)(*((_DWORD *)this + 81))++ + *((_QWORD *)this + 37)) = *(_BYTE *)(v13 + *((_QWORD *)this + 16))
                                                                                          & 0x3F;
            v9 += 16;
            continue;
          case 1:
          case 3:
          case 4:
            goto LABEL_15;
          case 2:
          case 5:
          case 7:
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v20 = RdpX_GetActivityIdPrefix(
                      WPP_GLOBAL_Control,
                      (char *)&_ImageBase + (unsigned int)jpt_1800078F8[(unsigned __int8)byte_180007AB4[a2[v13] & 7]],
                      &_ImageBase);
              WPP_SF_DdddD(*((_QWORD *)WPP_GLOBAL_Control + 2), v21, v22, v20, v8, v6, v8 + v5 * v6, v14);
            }
            return 2147942487LL;
          case 6:
            a2[v13] = 2;
            break;
        }
      }
      v15 = (_DWORD *)(*((_QWORD *)this + 36) + 16LL * *((unsigned int *)this + 82));
      *v15 = v9 - 16;
      v15[1] = v7 - 16;
      v15[2] = v12;
      v15[3] = v11;
      *(_BYTE *)((unsigned int)(*((_DWORD *)this + 82))++ + *((_QWORD *)this + 38)) = *(_BYTE *)(v13
                                                                                               + *((_QWORD *)this + 16))
                                                                                    & 0x3F;
LABEL_15:
      ++v8;
      v9 += 16;
    }
    ++v6;
    v7 += 16;
  }
  return 0;
}

// ==================== 0x180011080: AvcEncoder::ApplyFeatureMaptoMFTSample(IMFSample *,AdvanceFeatureMap *) ====================
__int64 __fastcall AvcEncoder::ApplyFeatureMaptoMFTSample(AvcEncoder *this, IMFSample *a2, AdvanceFeatureMap *a3)
{
  unsigned int v3; // eax
  __int64 v6; // rdi
  int v7; // ebp
  int v8; // r12d
  int v9; // r13d
  int v10; // r14d
  int v11; // r15d
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 *AdvanceFeatureMapExternalMotions; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  void *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  unsigned int ActivityIdPrefix; // eax
  unsigned int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // r8
  unsigned int v34; // [rsp+90h] [rbp+8h]

  v3 = *((_DWORD *)a3 + 2);
  v34 = v3;
  v6 = v3;
  if ( *((_QWORD *)this + 43) != 0 )
    goto LABEL_2;
  v22 = operator new(saturated_mul(v3, 0xCu));
  *((_QWORD *)this + 43) = v22;
  if ( v22 != nullptr )
  {
    v3 = v6;
LABEL_2:
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    if ( v3 != 0 )
    {
      v12 = 0;
      v13 = 0;
      v14 = 0;
      do
      {
        *(_DWORD *)(v12 + *((_QWORD *)this + 43)) = 0;
        *(_WORD *)(v12 + *((_QWORD *)this + 43) + 4) = 0;
        *(_WORD *)(v12 + *((_QWORD *)this + 43) + 6) = 0;
        if ( (*(_BYTE *)(v13 + *((_QWORD *)a3 + 6)) & 1) != 0 )
        {
          *(_DWORD *)(v12 + *((_QWORD *)this + 43)) |= 1u;
          ++v7;
        }
        if ( (*(_BYTE *)(v13 + *((_QWORD *)a3 + 6)) & 3) == 2 )
        {
          *(_DWORD *)(v12 + *((_QWORD *)this + 43)) |= 2u;
          ++v10;
        }
        v15 = *((_QWORD *)a3 + 6);
        if ( (*(_BYTE *)(v13 + v15) & 0x20) != 0 )
        {
          *(_BYTE *)(v13 + v15) = 6;
          ++v9;
          *(_DWORD *)(v12 + *((_QWORD *)this + 43)) |= 0x14u;
          AdvanceFeatureMapExternalMotions = AdvanceFeatureMap::GetAdvanceFeatureMapExternalMotions(a3);
          v17 = AdvanceFeatureMapExternalMotions[v14];
          if ( v17 != 0 )
          {
            *(_WORD *)(v12 + *((_QWORD *)this + 43) + 4) = v17;
            ++v8;
            *(_WORD *)(v12 + *((_QWORD *)this + 43) + 6) = WORD2(v17);
          }
        }
        if ( (*(_BYTE *)(v13 + *((_QWORD *)a3 + 6)) & 8) != 0 )
        {
          *(_DWORD *)(v12 + *((_QWORD *)this + 43)) |= 8u;
          ++v11;
        }
        ++v13;
        ++v14;
        v12 += 12;
        --v6;
      }
      while ( v6 != 0 );
    }
    if ( *((_DWORD *)this + 46) != 0 )
    {
      ((void (__fastcall *)(IMFSample *, const GUID *))a2->lpVtbl->SetUINT32)(a2, &MFSampleExtension_ChromaOnly);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        ActivityIdPrefix = RdpX_GetActivityIdPrefix(v28, v27, v29);
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          74,
          &WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids,
          ActivityIdPrefix);
      }
    }
    ((void (__fastcall *)(IMFSample *, const GUID *, _QWORD, _QWORD))a2->lpVtbl->SetBlob)(
      a2,
      &MFSampleExtension_FeatureMap,
      *((_QWORD *)this + 43),
      12 * v34);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v31 = RdpX_GetActivityIdPrefix(v19, v18, v20);
      WPP_SF_Ddddddd(*((_QWORD *)WPP_GLOBAL_Control + 2), v32, v33, v31, v34, v7, v10, v9, v8, v11);
    }
    return 0;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v26 = RdpX_GetActivityIdPrefix(v24, v23, v25);
    WPP_SF_Ds(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      73,
      (unsigned int)&WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids,
      v26,
      (__int64)"MACROBLOCK_DATA");
  }
  return 2147942414LL;
}

// ==================== 0x180011e00: AvcEncoder::ComputeQuality(AdvanceFeatureMap *) ====================
__int64 __fastcall AvcEncoder::ComputeQuality(AvcEncoder *this, AdvanceFeatureMap *a2, __int64 a3)
{
  __int64 v4; // rbp
  int v5; // edi
  __int64 i; // rbx
  char v7; // r8
  unsigned __int8 v8; // al
  int v10; // eax
  int ActivityIdPrefix; // eax

  if ( *((_QWORD *)this + 16) != 0 )
  {
    v4 = *((_QWORD *)a2 + 6);
    v5 = 0;
    if ( v4 != 0 )
    {
      for ( i = 0; (unsigned int)i < *((_DWORD *)this + 36); v5 += v8 )
      {
        v7 = *(_BYTE *)(i + v4);
        if ( (v7 & 7) == 1 || (v7 & 8) != 0 )
          v8 = 100;
        else
          v8 = (**(__int64 (__fastcall ***)(AvcEncoder *, _QWORD))this)(
                 this,
                 *(_BYTE *)(i + *((_QWORD *)this + 16)) & 0x3F);
        i = (unsigned int)(i + 1);
      }
      *((_BYTE *)this + 151) = Clip2Quality();
      return 0;
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, a2, a3);
        WPP_SF_Ds(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          34,
          (unsigned int)&WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids,
          ActivityIdPrefix,
          (__int64)"pFM");
      }
      return 2147500035LL;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, a2, a3);
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        33,
        (unsigned int)&WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids,
        v10,
        (__int64)"m_pQPMap");
    }
    return 2147500035LL;
  }
}

// ==================== 0x180016840: AvcEncoder::CalculateQualityFromQP(uint) ====================
__int64 __fastcall AvcEncoder::CalculateQualityFromQP(AvcEncoder *this, int a2)
{
  __int64 result; // rax

  result = (unsigned int)(int)((double)(*((unsigned __int8 *)this + 149) + 99 * a2 - 5100)
                             / (double)(*((unsigned __int8 *)this + 149) - 51)
                             + 0.5);
  if ( (int)result < 1 )
    return 1;
  if ( (int)result > 100 )
    return 100;
  return result;
}

// ==================== 0x180016e20: AvcEncoder::GetCurMBQuality(uint) ====================
unsigned __int8 __fastcall AvcEncoder::GetCurMBQuality(AvcEncoder *this, unsigned int a2)
{
  __int64 v2; // r9
  int v3; // eax

  if ( a2 <= *((_DWORD *)this + 36) && (v2 = *((_QWORD *)this + 16)) != 0 )
  {
    v3 = (int)((double)(99 * (*(_BYTE *)(a2 + v2) & 0x3F) + *((unsigned __int8 *)this + 149) - 5100)
             / (double)(*((unsigned __int8 *)this + 149) - 51)
             + 0.5);
    if ( v3 < 1 )
    {
      LOBYTE(v3) = 1;
    }
    else if ( v3 > 100 )
    {
      LOBYTE(v3) = 100;
    }
  }
  else
  {
    LOBYTE(v3) = 100;
  }
  return v3;
}

// ==================== 0x180017f30: AvcEncoder::GetQuality(uint) ====================
__int64 __fastcall AvcEncoder::GetQuality(AvcEncoder *this, unsigned int a2)
{
  unsigned int v2; // r8d
  __int64 result; // rax

  v2 = *((unsigned __int8 *)this + 149);
  if ( a2 < v2 )
  {
    a2 = *((unsigned __int8 *)this + 149);
  }
  else if ( a2 > *((unsigned __int8 *)this + 148) )
  {
    a2 = *((unsigned __int8 *)this + 148);
  }
  result = (unsigned int)(int)((double)(int)(v2 + 99 * a2 - 5100) / (double)(int)(v2 - 51) + 0.5);
  if ( (int)result < 1 )
    return 1;
  if ( (int)result > 100 )
    return 100;
  return result;
}

// ==================== 0x18001ed90: AvcEncoder::SetVideoLTRMark(ulong) ====================
void __fastcall AvcEncoder::SetVideoLTRMark(AvcEncoder *this, __int64 a2, __int64 a3)
{
  int v3; // edi
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int ActivityIdPrefix; // eax
  __int64 v9; // rdx
  int v10; // edi
  PVOID *v11; // rcx
  unsigned int v12; // eax
  __int64 v13; // rax
  int v14; // eax
  unsigned int v15; // eax
  _DWORD *v16; // rax
  int v17; // ecx
  _DWORD v18[10]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v19; // [rsp+60h] [rbp+8h] BYREF

  v3 = a2;
  if ( *((_DWORD *)this + 42) != 0 )
  {
    v4 = *((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 8);
    v19 = 0;
    memset(v18, 0, 24);
    if ( (**v4)(v4, &IID_ICodecAPI, &v19) < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(v6, v5, v7);
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        64,
        &WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids,
        ActivityIdPrefix);
    }
    v18[2] = v3;
    LOWORD(v18[0]) = 19;
    v10 = (*(__int64 (__fastcall **)(__int64, GUID *, _DWORD *))(*(_QWORD *)v19 + 72LL))(
            v19,
            &GUID_e42f4748_a06d_4ef9_8cea_3d05fde3bd3b,
            v18);
    if ( v10 != 0 )
    {
      v11 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
      {
LABEL_13:
        a2 = v19;
        if ( v19 != 0 )
        {
          v19 = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
          v11 = (PVOID *)WPP_GLOBAL_Control;
        }
        if ( v10 == 0 )
          return;
LABEL_22:
        if ( v11 != &WPP_GLOBAL_Control && (*((_DWORD *)v11 + 7) & 0x100) != 0 && *((_BYTE *)v11 + 25) >= 3u )
        {
          v15 = RdpX_GetActivityIdPrefix(v11, a2, a3);
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 67, &WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids, v15);
        }
        return;
      }
      v12 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v9, a3);
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 65, &WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids, v12);
    }
    v11 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_13;
  }
  v13 = *((_QWORD *)this + 7);
  if ( v13 == 0 )
  {
    v11 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      return;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v14 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, a2, a3);
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        66,
        (unsigned int)&WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids,
        v14,
        (__int64)"m_spEncoderSW");
      v11 = (PVOID *)WPP_GLOBAL_Control;
    }
    goto LABEL_22;
  }
  v16 = *(_DWORD **)(v13 + 408);
  v17 = v16[14];
  if ( v16[45] == v17 || v16[22] != 0 || v17 == 0 )
  {
    if ( (_DWORD)a2 == 0 )
      v16[134] = 0;
  }
  else
  {
    v16[133] = a2;
    v16[134] = 1;
  }
}

// ==================== 0x18001fd98: AvcEncoder::AnnotateSampleWithFeatureMap(IMFSample *,AdvanceFeatureMap *) ====================
__int64 __fastcall AvcEncoder::AnnotateSampleWithFeatureMap(AvcEncoder *this, IMFSample *a2, AdvanceFeatureMap *a3)
{
  int v6; // ebx
  char *v7; // rdi
  int v9; // eax
  unsigned int v10; // r9d
  __int64 v11; // rdx
  __int64 v12; // r8
  int ActivityIdPrefix; // eax
  int (*v14[5])(unsigned __int8); // [rsp+30h] [rbp-28h] BYREF
  unsigned int v15; // [rsp+78h] [rbp+20h] BYREF

  v15 = 0;
  v14[0] = (int (*)(unsigned __int8))AdvanceFeatureMap::IsEncDirt;
  v6 = AdvanceFeatureMap::ExtractRectangles<int (*)(unsigned char)>(a3, v14, nullptr, &v15);
  if ( v6 >= 0 && v15 != 0 )
  {
    v7 = (char *)operator new(16 * (v15 - 1) + 24);
    if ( v7 == nullptr )
      return 2147942414LL;
    *(_DWORD *)v7 = *((_DWORD *)this + 28);
    v9 = AdvanceFeatureMap::ExtractRectangles<int (*)(unsigned char)>(a3, v14, (tagRECT *)(v7 + 8), &v15);
    v10 = v15;
    v6 = v9;
    *((_DWORD *)v7 + 1) = v15;
    if ( v9 >= 0 )
    {
      v6 = ((__int64 (__fastcall *)(IMFSample *, void *, char *, _QWORD))a2->lpVtbl->SetBlob)(
             a2,
             &MFSampleExtension_DirtyRects,
             v7,
             16 * (v10 - 1) + 24);
      if ( v6 < 0
        && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v11, v12);
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          59,
          (unsigned int)&WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids,
          ActivityIdPrefix,
          (__int64)"Failed to set Dirty Rects!",
          v6);
      }
    }
    operator delete(v7);
  }
  return (unsigned int)v6;
}

// ==================== 0x180023e10: AvcEncoder::GetQP(uint) ====================
unsigned __int8 __fastcall AvcEncoder::GetQP(AvcEncoder *this, int a2)
{
  int v2; // r8d
  int v3; // ecx

  v2 = *((unsigned __int8 *)this + 149);
  v3 = a2 * (v2 - 51) - v2 + 5100;
  if ( v3 / 99 >= v2 )
  {
    LOBYTE(v2) = v3 / 99;
    if ( v3 / 99 > 51 )
      LOBYTE(v2) = 51;
  }
  return v2;
}

// ==================== 0x180023ee0: AvcEncoder::IsHardwareEncode(void) ====================
__int64 __fastcall AvcEncoder::IsHardwareEncode(AvcEncoder *this)
{
  __int64 result; // rax

  result = 0;
  if ( *((_QWORD *)this + 7) == 0 && *((_DWORD *)this + 42) != 0 && *((_DWORD *)this + 44) == 0 )
    return 1;
  return result;
}

// ==================== 0x180024a20: AvcEncoder::Get420AvgQuality(uint *) ====================
__int64 __fastcall AvcEncoder::Get420AvgQuality(AvcEncoder *this, unsigned int *a2, __int64 a3)
{
  __int64 result; // rax
  int ActivityIdPrefix; // eax

  result = 0;
  if ( a2 != nullptr )
  {
    *a2 = *((unsigned __int8 *)this + 151);
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, 0, a3);
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        35,
        (unsigned int)&WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids,
        ActivityIdPrefix,
        (__int64)"puAvgQuality");
    }
    return 2147500035LL;
  }
  return result;
}

// ==================== 0x180024aa0: AvcEncoder::ConfigEncAPIBitRate(ulong,ulong) ====================
__int64 __fastcall AvcEncoder::ConfigEncAPIBitRate(AvcEncoder *this, unsigned int a2, unsigned int a3)
{
  int v3; // eax
  int v4; // r9d
  unsigned int v5; // r10d
  __int64 result; // rax

  v3 = 30000;
  v4 = 30000;
  if ( a3 <= 0x7530 )
    v4 = a3;
  if ( a2 <= 0x7530 )
    v3 = a2;
  v5 = 1000 * v3;
  if ( *((_QWORD *)this + 14) % (__int64)*((unsigned int *)this + 63) == 0 && v4 != *((_DWORD *)this + 64) )
  {
    *((_DWORD *)this + 64) = v4;
    v5 = 1000 * v4 + 1;
  }
  result = (unsigned int)(10 * v4);
  if ( v5 >= (unsigned int)result )
    return v5;
  return result;
}

// ==================== 0x180025a78: AvcEncoder::GetCVTCount(void) ====================
void __fastcall AvcEncoder::GetCVTCount(AvcEncoder *this)
{
  OutputAvc *v1; // rcx

  v1 = *((OutputAvc **)this + 20);
  if ( v1 != nullptr )
    OutputAvc::GetCVTPerfCount(v1);
}

// ==================== 0x1800262d0: AvcEncoder::StartPerfCount(void) ====================
void __fastcall AvcEncoder::StartPerfCount(AvcEncoder *this)
{
  __int64 v1; // rbx

  v1 = *((_QWORD *)this + 20);
  if ( v1 != 0 )
    *(_QWORD *)(v1 + 120) = QueryCPUPerformance::QueryCounter(this);
}

// ==================== 0x1800268a0: AvcEncoder::GetLastAvcStreamSize(uint *) ====================
__int64 __fastcall AvcEncoder::GetLastAvcStreamSize(AvcEncoder *this, unsigned int *a2, __int64 a3)
{
  __int64 result; // rax
  int ActivityIdPrefix; // eax

  result = 0;
  if ( a2 != nullptr )
  {
    *a2 = *((_DWORD *)this + 39);
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, 0, a3);
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        37,
        (unsigned int)&WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids,
        ActivityIdPrefix,
        (__int64)"puLastAvcSize");
    }
    return 2147500035LL;
  }
  return result;
}

// ==================== 0x1800297c4: AvcEncoder::SetRectFixQuality(int,uchar *) ====================
__int64 __fastcall AvcEncoder::SetRectFixQuality(AvcEncoder *this, __int64 a2, unsigned __int8 *a3)
{
  unsigned int v3; // edi
  unsigned __int8 *v4; // rbx
  int ActivityIdPrefix; // eax
  unsigned __int8 v7; // bp
  unsigned __int8 v8; // al
  unsigned int i; // ecx

  v3 = 0;
  v4 = a3;
  if ( a3 != nullptr )
  {
    if ( (_DWORD)a2 == 0 || (v7 = *((_BYTE *)this + 150)) == 0xFF )
      v7 = *((_BYTE *)this + 149);
    v8 = (**(__int64 (__fastcall ***)(AvcEncoder *, _QWORD))this)(this, v7);
    for ( i = 0; i < *((_DWORD *)this + 80); v4 += 2 )
    {
      *v4 = v7;
      ++i;
      v4[1] = v8;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, a2, 0);
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        58,
        (unsigned int)&WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids,
        ActivityIdPrefix,
        (__int64)"pbEncodedData");
    }
    return (unsigned int)-2147467261;
  }
  return v3;
}

// ==================== 0x180035a88: AvcEncoder::GetEncoderSliceControlSize(int,int) ====================
__int64 __fastcall AvcEncoder::GetEncoderSliceControlSize(AvcEncoder *this, int a2, const _GUID *a3)
{
  __int64 v3; // r9
  unsigned int v4; // eax
  unsigned int v5; // r10d
  unsigned int v6; // ebx
  const char *v8; // [rsp+50h] [rbp-18h] BYREF
  int v9; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v10; // [rsp+78h] [rbp+10h] BYREF
  int v11; // [rsp+80h] [rbp+18h] BYREF
  int v12; // [rsp+88h] [rbp+20h] BYREF

  v3 = *((_DWORD *)this + 11) >> 8;
  v4 = v3;
  v5 = (_DWORD)a3 != 0 ? 1 : 4;
  if ( (_DWORD)v3 == 0 )
    v4 = 1;
  if ( v4 >= v5 )
  {
    v3 = v5;
  }
  else if ( (_DWORD)v3 == 0 )
  {
    v3 = 1;
  }
  v6 = ((int)v3 + (*((_DWORD *)this + 11) >> 4) - 1) / (unsigned int)v3;
  if ( a2 == 0 )
  {
    this = (AvcEncoder *)(*((_DWORD *)this + 10) >> 4);
    v6 *= (_DWORD)this;
  }
  if ( (unsigned int)CallbackContext > 4 )
  {
    v10 = v6;
    v11 = v3;
    v12 = (int)a3;
    v9 = a2 != 0 ? 2 : 0;
    v8 = "AvcEncoder::GetEncoderSliceControlSize";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      this,
      &unk_180199AB3,
      a3,
      (const _GUID *)v3,
      (const struct _tlgWrapSz<char> *)&v8,
      (const struct _tlgWrapperByVal<4> *)&v12,
      (const struct _tlgWrapperByVal<4> *)&v9,
      (const struct _tlgWrapperByVal<4> *)&v11,
      (const struct _tlgWrapperByVal<4> *)&v10);
  }
  return v6;
}

// ==================== 0x180035f10: AvcEncoder::~AvcEncoder(void) ====================
void __fastcall AvcEncoder::~AvcEncoder(AvcEncoder *this, unsigned int a2)
{
  void *v3; // rcx
  OutputAvc *v4; // rcx
  _QWORD *v5; // rdi
  __int64 v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  unsigned int v9; // edx
  AvcTracer *v10; // rcx

  *(_QWORD *)this = &AvcEncoder::`vftable';
  v3 = *((void **)this + 30);
  if ( v3 != nullptr )
    operator delete(v3);
  v4 = *((OutputAvc **)this + 20);
  if ( v4 != nullptr )
    OutputAvc::`scalar deleting destructor'(v4, a2);
  CoTaskMemFree(*((LPVOID *)this + 29));
  *((_QWORD *)this + 29) = 0;
  v5 = (_QWORD *)((char *)this + 64);
  v6 = *((_QWORD *)this + 8);
  if ( v6 != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 184LL))(v6, 2);
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v5 + 184LL))(*v5, 1);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v5 + 184LL))(*v5, 0, 0);
    v7 = *((void **)this + 43);
    if ( v7 != nullptr )
    {
      operator delete(v7);
      *((_QWORD *)this + 43) = 0;
    }
  }
  v8 = *((void **)this + 15);
  *((_QWORD *)this + 16) = 0;
  *((_QWORD *)this + 17) = 0;
  operator delete(v8);
  operator delete(*((void **)this + 34));
  operator delete(*((void **)this + 36));
  operator delete(*((void **)this + 35));
  free(*((void **)this + 37));
  free(*((void **)this + 38));
  v10 = *((AvcTracer **)this + 44);
  *((_QWORD *)this + 34) = 0;
  *((_QWORD *)this + 36) = 0;
  *((_QWORD *)this + 35) = 0;
  *((_QWORD *)this + 37) = 0;
  *((_QWORD *)this + 38) = 0;
  if ( v10 != nullptr )
    AvcTracer::`scalar deleting destructor'(v10, v9);
  *((_QWORD *)this + 44) = 0;
  TCntPtr<IRdpSQMLogger>::SafeRelease((AvcEncoder *)((char *)this + 104));
  TCntPtr<CWppAutoTrace>::SafeRelease((AvcEncoder *)((char *)this + 96));
  TCntPtr<IRdpSQMLogger>::SafeRelease((AvcEncoder *)((char *)this + 88));
  TCntPtr<IRdpSQMLogger>::SafeRelease((AvcEncoder *)((char *)this + 80));
  TCntPtr<IRdpSQMLogger>::SafeRelease((AvcEncoder *)((char *)this + 72));
  TCntPtr<IRdpSQMLogger>::SafeRelease((AvcEncoder *)((char *)this + 64));
  TCntPtr<CWppAutoTrace>::SafeRelease((AvcEncoder *)((char *)this + 56));
}

// ==================== 0x180092244: AvcEncoder::AvcEncoder(void) ====================
AvcEncoder *__fastcall AvcEncoder::AvcEncoder(AvcEncoder *this)
{
  TCntPtr<class CTermInputMgr> *v2; // rcx
  __int128 v3; // xmm0
  GUID ActivityId; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = &AvcEncoder::`vftable';
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_DWORD *)this + 12) = 0;
  v2 = (AvcEncoder *)((char *)this + 56);
  *(_QWORD *)v2 = 0;
  TCntPtr<CTermInputMgr>::SafeAddRef(v2);
  *((_QWORD *)this + 8) = 0;
  TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((AvcEncoder *)((char *)this + 64));
  *((_QWORD *)this + 9) = 0;
  TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((AvcEncoder *)((char *)this + 72));
  *((_QWORD *)this + 10) = 0;
  TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((AvcEncoder *)((char *)this + 80));
  *((_QWORD *)this + 11) = 0;
  TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((AvcEncoder *)((char *)this + 88));
  *((_QWORD *)this + 12) = 0;
  TCntPtr<CTermInputMgr>::SafeAddRef((AvcEncoder *)((char *)this + 96));
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 15) = 0;
  *((_QWORD *)this + 16) = 0;
  *((_QWORD *)this + 17) = 0;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 37) = 0xFFFFFF;
  *((_DWORD *)this + 48) = -1;
  *((_DWORD *)this + 51) = 300000000;
  *((_DWORD *)this + 53) = 300000000;
  *((_DWORD *)this + 50) = 800;
  *((_DWORD *)this + 52) = 800;
  *((_BYTE *)this + 152) = 0;
  *((_DWORD *)this + 39) = 0;
  *((_QWORD *)this + 20) = 0;
  *((_QWORD *)this + 21) = 0;
  *((_QWORD *)this + 22) = 0;
  *((_QWORD *)this + 23) = 0;
  *((_DWORD *)this + 49) = 0;
  *((_QWORD *)this + 27) = 0;
  *((_QWORD *)this + 28) = 0;
  *((_DWORD *)this + 66) = 1;
  *((_DWORD *)this + 67) = 1;
  *((_QWORD *)this + 29) = 0;
  *((_QWORD *)this + 30) = 0;
  *((_DWORD *)this + 62) = 2592000;
  *(_QWORD *)((char *)this + 252) = 30;
  *((_DWORD *)this + 65) = 0;
  *((_QWORD *)this + 34) = 0;
  *((_QWORD *)this + 35) = 0;
  *((_QWORD *)this + 36) = 0;
  *((_QWORD *)this + 37) = 0;
  *((_QWORD *)this + 38) = 0;
  *((_QWORD *)this + 40) = 0;
  *((_QWORD *)this + 41) = 0;
  *((_QWORD *)this + 42) = 0;
  *((_QWORD *)this + 43) = 0;
  *((_QWORD *)this + 44) = 0;
  v3 = (__int128)*RdpActivityId::GetCurrentActivityId(&ActivityId);
  *(__int128 *)((char *)this + 8) = v3;
  return this;
}

// ==================== 0x180092420: AvcEncoder::CompressUsingMFTEncoder(int,int,ulong,ulong,ComPlainSmartPtr<IMFSample>,uchar *,uint *,AdvanceFeatureMap *,int,int) ====================
__int64 __fastcall AvcEncoder::CompressUsingMFTEncoder(
        AvcEncoder *this,
        int a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        IMFSample **a6,
        unsigned __int8 *a7,
        unsigned int *a8,
        AdvanceFeatureMap *a9,
        int a10,
        int a11)
{
  IMFSample **v12; // r13
  OutputAvc *v15; // rcx
  AdvanceFeatureMap *v17; // r15
  unsigned int v18; // edx
  const struct _tlgProvider_t *v19; // rcx
  int v20; // edi
  const _GUID *v21; // r8
  const _GUID *v22; // r9
  const char **v23; // rax
  IMFSample *v24; // rdx
  unsigned int *v25; // r12
  int v26; // eax
  OutputAvc *v27; // rcx
  struct _tlgWrapSz<char> *v29; // [rsp+30h] [rbp-40h]
  struct _tlgWrapSz<char> *v30; // [rsp+40h] [rbp-30h]
  struct _tlgWrapSz<char> *v31; // [rsp+48h] [rbp-28h]
  const char *v32; // [rsp+50h] [rbp-20h] BYREF
  const char *v33; // [rsp+58h] [rbp-18h] BYREF
  const char *v34; // [rsp+60h] [rbp-10h] BYREF
  const char *v35; // [rsp+68h] [rbp-8h] BYREF
  const char *v36; // [rsp+B0h] [rbp+40h] BYREF
  int v37; // [rsp+C0h] [rbp+50h]
  unsigned int v38; // [rsp+C8h] [rbp+58h]

  v38 = a4;
  v37 = a3;
  v12 = a6;
  *((_DWORD *)this + 46) = a10;
  v15 = *((OutputAvc **)this + 20);
  if ( v15 != nullptr )
    OutputAvc::OutputYUV(v15, *v12);
  if ( *((_DWORD *)this + 46) != 0
    && (*((_DWORD *)this + 48) >= *((_DWORD *)this + 52)
     || (unsigned int)QueryCPUPerformance::CompareInterval((AvcEncoder *)((char *)this + 216), *((_DWORD *)this + 53)) == 0) )
  {
    a2 = 1;
  }
  v17 = a9;
  v20 = AvcEncoder::ConfigEncoderAPIMFT(this, a9, a2, a4, a5);
  if ( v20 < 0 )
  {
    if ( (unsigned int)CallbackContext <= 2 )
    {
LABEL_33:
      v27 = *((OutputAvc **)this + 20);
      if ( v27 != nullptr )
        OutputAvc::`scalar deleting destructor'(v27, v18);
      *((_QWORD *)this + 20) = 0;
      goto LABEL_36;
    }
    a10 = 2664;
    v32 = "ConfigEncoderAPIMFT failed";
    v33 = "CompressUsingMFTEncoder";
    v34 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
    v35 = "Error HResult failed";
    v31 = (struct _tlgWrapSz<char> *)&v32;
    v30 = (struct _tlgWrapSz<char> *)&v33;
    v29 = (struct _tlgWrapSz<char> *)&v34;
    v23 = &v35;
LABEL_10:
    LODWORD(v36) = v20;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v19,
      &unk_18019985B,
      v21,
      v22,
      (const struct _tlgWrapSz<char> *)v23,
      (const struct _tlgWrapperByVal<4> *)&v36,
      v29,
      (const struct _tlgWrapperByVal<4> *)&a10,
      v30,
      v31);
    goto LABEL_33;
  }
  v24 = *v12;
  if ( *((_DWORD *)this + 44) != 0 )
  {
    v20 = AvcEncoder::ApplyFeatureMaptoMFTSample(this, v24, v17);
    if ( v20 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_33;
      a10 = 2671;
      v35 = "Failed to apply feature map to MFT sample";
      v34 = "CompressUsingMFTEncoder";
      v33 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v32 = "Error HResult failed";
      v31 = (struct _tlgWrapSz<char> *)&v35;
      v30 = (struct _tlgWrapSz<char> *)&v34;
      v29 = (struct _tlgWrapSz<char> *)&v33;
      v23 = &v32;
      goto LABEL_10;
    }
  }
  else
  {
    v20 = AvcEncoder::AnnotateSampleWithFeatureMap(this, v24, v17);
    if ( v20 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_33;
      a10 = 2678;
      v35 = "AnnotateSampleWithFeatureMap failed";
      v34 = "CompressUsingMFTEncoder";
      v33 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v32 = "Error HResult failed";
      v31 = (struct _tlgWrapSz<char> *)&v35;
      v30 = (struct _tlgWrapSz<char> *)&v34;
      v29 = (struct _tlgWrapSz<char> *)&v33;
      v23 = &v32;
      goto LABEL_10;
    }
  }
  v25 = a8;
  v20 = AvcEncoder::EncodeMFT(this, a7, a8, *v12, v17, a3);
  if ( v20 < 0 )
  {
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_33;
    a10 = 2688;
    v35 = "EncodeMFT failed";
    v34 = "CompressUsingMFTEncoder";
    v33 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
    v32 = "Error HResult failed";
    v31 = (struct _tlgWrapSz<char> *)&v35;
    v30 = (struct _tlgWrapSz<char> *)&v34;
    v29 = (struct _tlgWrapSz<char> *)&v33;
    v23 = &v32;
    goto LABEL_10;
  }
  if ( *((_DWORD *)this + 46) != 0 )
  {
    if ( a2 != 0 && (unsigned int)CallbackContext > 4 )
    {
      v36 = "Chroma Key Frame Sent";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v19,
        &unk_1801998AC,
        v21,
        v22,
        (const struct _tlgWrapSz<char> *)&v36);
    }
    if ( v37 == 0 || *v25 != 0 )
    {
      *((_DWORD *)this + 48) = 0;
      *((_QWORD *)this + 27) = QueryCPUPerformance::QueryCounter(v19);
    }
  }
  else
  {
    v26 = *((_DWORD *)this + 48);
    if ( v26 != -1 )
      *((_DWORD *)this + 48) = v26 + 1;
  }
  if ( *((_QWORD *)this + 20) != 0 )
    AvcEncoder::OutputAVCStat(this, *v25, v17, v38, a5, a11);
  ++*((_QWORD *)this + 14);
  if ( v20 != 0 )
    goto LABEL_33;
LABEL_36:
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)v12);
  return (unsigned int)v20;
}

// ==================== 0x180092830: AvcEncoder::CompressUsingRDPEncoder(IRdpBoundsAccumulator *,ulong,ulong,ulong,uchar *,uint *,uchar *,AdvanceFeatureMap *,int,int) ====================
__int64 __fastcall AvcEncoder::CompressUsingRDPEncoder(
        AvcEncoder *this,
        struct IRdpBoundsAccumulator *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int8 *a6,
        unsigned int *a7,
        unsigned __int8 *a8,
        AdvanceFeatureMap *a9,
        int a10,
        int a11)
{
  unsigned __int8 *v12; // rdi
  unsigned __int64 v14; // r14
  _QWORD *v17; // rax
  __int64 v18; // r8
  AdvanceFeatureMap *v19; // rsi
  unsigned int *v20; // r14
  int v21; // eax
  const struct _tlgProvider_t *v22; // rcx
  const _GUID *v23; // r8
  const _GUID *v24; // r9
  unsigned int v25; // edi
  unsigned int v27; // [rsp+20h] [rbp-50h]
  const char *v28; // [rsp+50h] [rbp-20h] BYREF
  const char *v29; // [rsp+58h] [rbp-18h] BYREF
  const char *v30; // [rsp+60h] [rbp-10h] BYREF
  const char *v31; // [rsp+68h] [rbp-8h] BYREF
  int v32; // [rsp+A0h] [rbp+30h] BYREF

  v12 = a6;
  v14 = a5;
  *((_DWORD *)this + 46) = a10;
  v17 = *((_QWORD **)this + 20);
  if ( v17 != nullptr && *v17 != 0 )
  {
    v18 = (unsigned int)v14;
    if ( v14 >= v17[11] )
      v18 = v17[11];
    o_fwrite_0(v12, 1, v18);
  }
  v19 = a9;
  v27 = v14;
  v20 = a7;
  v21 = AvcEncoder::EncodeSoftWare(this, a2, a8, a7, v27, v12, a9, a3, a4);
  v25 = v21;
  if ( v21 >= 0 )
  {
    if ( *((_QWORD *)this + 20) != 0 )
      AvcEncoder::OutputAVCStat(this, *v20, v19, a3, a4, a11);
    ++*((_QWORD *)this + 14);
  }
  else if ( (unsigned int)CallbackContext > 2 )
  {
    a10 = 2602;
    v28 = "EncodeSoftWare failed";
    v32 = v21;
    v29 = "CompressUsingRDPEncoder";
    v30 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
    v31 = "Error HResult failed";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v22,
      &unk_18019985B,
      v23,
      v24,
      (const struct _tlgWrapSz<char> *)&v31,
      (const struct _tlgWrapperByVal<4> *)&v32,
      (const struct _tlgWrapSz<char> *)&v30,
      (const struct _tlgWrapperByVal<4> *)&a10,
      (const struct _tlgWrapSz<char> *)&v29,
      (const struct _tlgWrapSz<char> *)&v28);
  }
  return v25;
}

// ==================== 0x1800929b4: AvcEncoder::ConfigEncoderAPIMFT(AdvanceFeatureMap *,int,ulong,ulong) ====================
__int64 __fastcall AvcEncoder::ConfigEncoderAPIMFT(
        AvcEncoder *this,
        AdvanceFeatureMap *a2,
        int a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // esi
  const struct _tlgProvider_t *v11; // rcx
  int v12; // edi
  const _GUID *v13; // r8
  const _GUID *v14; // r9
  const char **v15; // rax
  RateControlHW *v16; // rax
  RateControlHW *v17; // rax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  unsigned int ActivityIdPrefix; // eax
  __int64 v22; // rdx
  const char *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rcx
  struct _tlgWrapSz<char> *v28; // [rsp+30h] [rbp-41h]
  struct _tlgWrapSz<char> *v29; // [rsp+40h] [rbp-31h]
  struct _tlgWrapSz<char> *v30; // [rsp+48h] [rbp-29h]
  int v31; // [rsp+50h] [rbp-21h] BYREF
  __int64 v32; // [rsp+58h] [rbp-19h] BYREF
  const char *v33; // [rsp+60h] [rbp-11h] BYREF
  const char *v34; // [rsp+68h] [rbp-9h] BYREF
  const char *v35; // [rsp+70h] [rbp-1h] BYREF
  const char *v36; // [rsp+78h] [rbp+7h] BYREF
  __int128 v37; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v38; // [rsp+90h] [rbp+1Fh]
  int v39; // [rsp+D0h] [rbp+5Fh] BYREF

  v32 = 0;
  v38 = 0;
  v37 = 0;
  v8 = AvcEncoder::ConfigEncAPIBitRate(this, a4, a5);
  v10 = v8;
  if ( *(_DWORD *)(v9 + 184) == 0 && v8 != 0 && *(_DWORD *)(v9 + 260) != v8 )
    *(_DWORD *)(v9 + 260) = v8;
  v12 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v9 + 64))(*(_QWORD *)(v9 + 64), &IID_ICodecAPI, &v32);
  if ( v12 < 0 )
  {
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_42;
    v39 = 1431;
    v33 = "Failed getting ICodecAPI to set keyframe.";
    v34 = "ConfigEncoderAPIMFT";
    v35 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
    v36 = "Error HResult failed";
    v30 = (struct _tlgWrapSz<char> *)&v33;
    v29 = (struct _tlgWrapSz<char> *)&v34;
    v28 = (struct _tlgWrapSz<char> *)&v35;
    v15 = &v36;
    goto LABEL_41;
  }
  if ( *((_DWORD *)this + 44) == 0 )
  {
    if ( *((_QWORD *)this + 30) == 0 )
    {
      v16 = (RateControlHW *)operator new(0x124u);
      if ( v16 != nullptr )
      {
        v17 = RateControlHW::RateControlHW(v16);
        *((_QWORD *)this + 30) = v17;
        if ( v17 != nullptr )
        {
          RateControlHW::Init(
            v17,
            (float)*((unsigned int *)this + 63),
            1000 * a5,
            *((_DWORD *)this + 12),
            *((_DWORD *)this + 62),
            *((unsigned __int8 *)this + 149),
            *((unsigned __int8 *)this + 148));
          goto LABEL_13;
        }
      }
      else
      {
        *((_QWORD *)this + 30) = 0;
      }
      v12 = -2147024882;
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_42;
      v23 = "output of memory allocation for m_pRateControlHW";
      v39 = 1441;
      goto LABEL_40;
    }
LABEL_13:
    if ( *((_DWORD *)this + 46) == 0 && v10 != 0 && *((_DWORD *)this + 65) != v10 )
      RateControlHW::SetDynBitrate(*((RateControlHW **)this + 30), v10);
    if ( (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v32 + 24LL))(
           v32,
           &GUID_2cb5696b_23fb_4ce1_a0f9_ef5b90fd55ca) == 0 )
    {
      LOWORD(v37) = 21;
      v18 = *((unsigned __int8 *)this + 149);
      if ( (_BYTE)v18 != *((_BYTE *)this + 148) && *((_DWORD *)this + 46) == 0 )
        v18 = RateControlHW::CalcFrameQP(
                *((RateControlHW **)this + 30),
                a2,
                *((unsigned __int8 **)this + 16),
                *((_DWORD *)a2 + 5),
                *((_DWORD *)a2 + 4));
      *((_QWORD *)&v37 + 1) = v18;
      v12 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v32 + 72LL))(
              v32,
              &GUID_2cb5696b_23fb_4ce1_a0f9_ef5b90fd55ca,
              &v37);
      if ( v12 < 0 )
      {
        v12 = 0;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v19, v20);
          v22 = 38;
LABEL_35:
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            v22,
            &WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids,
            ActivityIdPrefix,
            DWORD2(v37));
          goto LABEL_36;
        }
      }
    }
    goto LABEL_36;
  }
  if ( (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v32 + 24LL))(
         v32,
         &GUID_f7222374_2144_4815_b550_a37f8e12ee52) == 0 )
  {
    LOWORD(v37) = 19;
    DWORD2(v37) = v10;
    v12 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v32 + 72LL))(
            v32,
            &GUID_f7222374_2144_4815_b550_a37f8e12ee52,
            &v37);
    if ( v12 < 0 )
    {
      v12 = 0;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v24, v25);
        v22 = 39;
        goto LABEL_35;
      }
    }
  }
LABEL_36:
  if ( a3 != 0 )
  {
    LOWORD(v37) = 19;
    DWORD2(v37) = 1;
    v12 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v32 + 72LL))(
            v32,
            &GUID_398c1b98_8353_475a_9ef2_8f265d260345,
            &v37);
    if ( v12 < 0 && (unsigned int)CallbackContext > 2 )
    {
      v23 = "spCodecApi->SetValue( CODECAPI_AVEncVideoForceKeyFrame ) failed";
      v39 = 1514;
LABEL_40:
      v36 = v23;
      v35 = "ConfigEncoderAPIMFT";
      v34 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v33 = "Error HResult failed";
      v30 = (struct _tlgWrapSz<char> *)&v36;
      v29 = (struct _tlgWrapSz<char> *)&v35;
      v28 = (struct _tlgWrapSz<char> *)&v34;
      v15 = &v33;
LABEL_41:
      v31 = v12;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v11,
        &unk_18019985B,
        v13,
        v14,
        (const struct _tlgWrapSz<char> *)v15,
        (const struct _tlgWrapperByVal<4> *)&v31,
        v28,
        (const struct _tlgWrapperByVal<4> *)&v39,
        v29,
        v30);
    }
  }
LABEL_42:
  v26 = v32;
  if ( v32 != 0 )
  {
    v32 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  return (unsigned int)v12;
}

// ==================== 0x180092dfc: AvcEncoder::ConfigureMFTEncoder(int) ====================
__int64 __fastcall AvcEncoder::ConfigureMFTEncoder(AvcEncoder *this, __int64 a2, __int64 a3)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, char *); // rcx
  unsigned int v5; // r12d
  int ActivityIdPrefix; // eax
  int v7; // ebx
  __int64 v8; // rdx
  const struct _tlgProvider_t *v9; // rcx
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  unsigned int v12; // eax
  const char **v13; // rax
  __int64 v14; // rdx
  unsigned int v15; // eax
  int v16; // r14d
  __int64 v17; // rdx
  int EncoderSliceControlSize; // ebx
  __int64 v19; // r8
  unsigned int v20; // eax
  __int64 v21; // rdx
  unsigned int v22; // eax
  bool v23; // cf
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  unsigned int v27; // eax
  _QWORD *v28; // rax
  __int64 v29; // r8
  __int64 v30; // rsi
  __int64 v31; // r14
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  int v39; // eax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  int v43; // eax
  __int64 v44; // rcx
  struct _tlgWrapSz<char> *v46; // [rsp+30h] [rbp-39h]
  struct _tlgWrapSz<char> *v47; // [rsp+40h] [rbp-29h]
  struct _tlgWrapSz<char> *v48; // [rsp+48h] [rbp-21h]
  __int64 v49; // [rsp+50h] [rbp-19h] BYREF
  const char *v50; // [rsp+58h] [rbp-11h] BYREF
  const char *v51; // [rsp+60h] [rbp-9h] BYREF
  const char *v52; // [rsp+68h] [rbp-1h] BYREF
  const char *v53; // [rsp+70h] [rbp+7h] BYREF
  __int128 v54; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v55; // [rsp+88h] [rbp+1Fh]
  int v56; // [rsp+D0h] [rbp+67h] BYREF
  int v57; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v58; // [rsp+E8h] [rbp+7Fh] BYREF

  v58 = 0;
  v49 = 0;
  v4 = *((__int64 (__fastcall ****)(_QWORD, GUID *, char *))this + 8);
  v55 = 0;
  v5 = a2;
  v54 = 0;
  if ( v4 == nullptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(0, a2, a3);
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        24,
        (unsigned int)&WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids,
        ActivityIdPrefix,
        (__int64)"m_spEncoderMFT");
    }
    v7 = -2147467261;
    goto LABEL_132;
  }
  v7 = (**v4)(v4, &IID_IMFMediaEventGenerator, (char *)this + 104);
  if ( v7 == -2147467262 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v12 = RdpX_GetActivityIdPrefix(v9, v8, v10);
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 25, &WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids, v12);
    }
  }
  else if ( v7 < 0 )
  {
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_132;
    v56 = 984;
    v50 = "m_spEncoderMFT->QueryInterface  IID_IMFMediaEventGenerator failed";
    v51 = "ConfigureMFTEncoder";
    v52 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
    v53 = "Error HResult failed";
    v48 = (struct _tlgWrapSz<char> *)&v50;
    v47 = (struct _tlgWrapSz<char> *)&v51;
    v46 = (struct _tlgWrapSz<char> *)&v52;
    v13 = &v53;
    goto LABEL_18;
  }
  v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 8))(
         *((_QWORD *)this + 8),
         &IID_ICodecAPI,
         &v58);
  if ( v7 < 0 )
  {
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_132;
    v56 = 987;
    v53 = "pEncoder->QueryInterface(IID_ICodecApi) failed";
    v52 = "ConfigureMFTEncoder";
    v51 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
    v50 = "Error HResult failed";
    v48 = (struct _tlgWrapSz<char> *)&v53;
    v47 = (struct _tlgWrapSz<char> *)&v52;
    v46 = (struct _tlgWrapSz<char> *)&v51;
    v13 = &v50;
    goto LABEL_18;
  }
  if ( (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v58 + 24LL))(
         v58,
         &GUID_9c27891a_ed7a_40e1_88e8_b22727a024ee) == 0 )
  {
    LOWORD(v54) = 11;
    WORD4(v54) = -1;
    v7 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v58 + 72LL))(
           v58,
           &GUID_9c27891a_ed7a_40e1_88e8_b22727a024ee,
           &v54);
    if ( v7 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_132;
      v56 = 997;
      v53 = "spCodecApi->SetValue( CODECAPI_AVLowLatencyMode ) failed";
      v52 = "ConfigureMFTEncoder";
      v51 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v50 = "Error HResult failed";
      v48 = (struct _tlgWrapSz<char> *)&v53;
      v47 = (struct _tlgWrapSz<char> *)&v52;
      v46 = (struct _tlgWrapSz<char> *)&v51;
      v13 = &v50;
      goto LABEL_18;
    }
  }
  if ( (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v58 + 24LL))(
         v58,
         &GUID_3daf6f66_a6a7_45e0_a8e5_f2743f46a3a2) == 0 )
  {
    DWORD2(v54) = *((unsigned __int8 *)this + 148);
    LOWORD(v54) = 19;
    v7 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v58 + 72LL))(
           v58,
           &GUID_3daf6f66_a6a7_45e0_a8e5_f2743f46a3a2,
           &v54);
    if ( v7 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_132;
      v56 = 1008;
      v53 = "spCodecApi->SetValue( CODECAPI_AVEncVideoMaxQP ) failed";
      v52 = "ConfigureMFTEncoder";
      v51 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v50 = "Error HResult failed";
      v48 = (struct _tlgWrapSz<char> *)&v53;
      v47 = (struct _tlgWrapSz<char> *)&v52;
      v46 = (struct _tlgWrapSz<char> *)&v51;
      v13 = &v50;
      goto LABEL_18;
    }
  }
  if ( (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v58 + 24LL))(
         v58,
         &GUID_0ee22c6a_a37c_4568_b5f1_9d4c2b3ab886) == 0 )
  {
    DWORD2(v54) = *((unsigned __int8 *)this + 149);
    LOWORD(v54) = 19;
    v7 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v58 + 72LL))(
           v58,
           &GUID_0ee22c6a_a37c_4568_b5f1_9d4c2b3ab886,
           &v54);
    if ( v7 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_132;
      v56 = 1019;
      v53 = "spCodecApi->SetValue( CODECAPI_AVEncVideoMinQP ) failed";
      v52 = "ConfigureMFTEncoder";
      v51 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v50 = "Error HResult failed";
      v48 = (struct _tlgWrapSz<char> *)&v53;
      v47 = (struct _tlgWrapSz<char> *)&v52;
      v46 = (struct _tlgWrapSz<char> *)&v51;
      v13 = &v50;
      goto LABEL_18;
    }
  }
  if ( *((_DWORD *)this + 62) != 0
    && (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v58 + 24LL))(
         v58,
         &GUID_95f31b26_95a4_41aa_9303_246a7fc6eef1) == 0 )
  {
    DWORD2(v54) = *((_DWORD *)this + 62);
    LOWORD(v54) = 19;
    v7 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v58 + 72LL))(
           v58,
           &GUID_95f31b26_95a4_41aa_9303_246a7fc6eef1,
           &v54);
    if ( v7 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_132;
      v56 = 1027;
      v53 = "SetValue CODECAPI_AVEncMPVGOPSize failed";
      v52 = "ConfigureMFTEncoder";
      v51 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v50 = "Error HResult failed";
      v48 = (struct _tlgWrapSz<char> *)&v53;
      v47 = (struct _tlgWrapSz<char> *)&v52;
      v46 = (struct _tlgWrapSz<char> *)&v51;
      v13 = &v50;
      goto LABEL_18;
    }
  }
  if ( (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v58 + 24LL))(
         v58,
         &GUID_1c0608e9_370c_4710_8a58_cb6181c42423) == 0 )
  {
    LOWORD(v54) = 19;
    DWORD2(v54) = v5 != 0 ? 3 : 0;
    v7 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v58 + 72LL))(
           v58,
           &GUID_1c0608e9_370c_4710_8a58_cb6181c42423,
           &v54);
    if ( v7 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_132;
      v56 = 1047;
      v53 = "spCodecApi->SetValue( CODECAPI_AVEncCommonRateControlMode ) failed";
      v52 = "ConfigureMFTEncoder";
      v51 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v50 = "Error HResult failed";
      v48 = (struct _tlgWrapSz<char> *)&v53;
      v47 = (struct _tlgWrapSz<char> *)&v52;
      v46 = (struct _tlgWrapSz<char> *)&v51;
      v13 = &v50;
      goto LABEL_18;
    }
  }
  if ( (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v58 + 24LL))(
         v58,
         &GUID_98332df8_03cd_476b_89fa_3f9e442dec9f) == 0 )
  {
    LOWORD(v54) = 19;
    DWORD2(v54) = 30;
    v7 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v58 + 72LL))(
           v58,
           &GUID_98332df8_03cd_476b_89fa_3f9e442dec9f,
           &v54);
    if ( v7 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_132;
      v56 = 1060;
      v53 = "spCodecApi->SetValue(CODECAPI_AVEncCommonQualityVsSpeed) failed";
      v52 = "ConfigureMFTEncoder";
      v51 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v50 = "Error HResult failed";
      v48 = (struct _tlgWrapSz<char> *)&v53;
      v47 = (struct _tlgWrapSz<char> *)&v52;
      v46 = (struct _tlgWrapSz<char> *)&v51;
      v13 = &v50;
      goto LABEL_18;
    }
  }
  if ( (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v58 + 24LL))(
         v58,
         &GUID_d74f7f18_44dd_4b85_aba3_05d9f42a8280) == 0 )
  {
    LOWORD(v54) = 19;
    DWORD2(v54) = 1;
    v7 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v58 + 72LL))(
           v58,
           &GUID_d74f7f18_44dd_4b85_aba3_05d9f42a8280,
           &v54);
    if ( v7 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_132;
      v56 = 1069;
      v53 = "spCodecApi->SetValue( CODECAPI_AVEncVideoROIEnabled ) failed";
      v52 = "ConfigureMFTEncoder";
      v51 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v50 = "Error HResult failed";
      v48 = (struct _tlgWrapSz<char> *)&v53;
      v47 = (struct _tlgWrapSz<char> *)&v52;
      v46 = (struct _tlgWrapSz<char> *)&v51;
      v13 = &v50;
      goto LABEL_18;
    }
  }
  if ( (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v58 + 24LL))(
         v58,
         &GUID_8acb8fdd_5e0c_4c66_8729_b8f629ab04fb) == 0 )
  {
    LOWORD(v54) = 19;
    DWORD2(v54) = 1;
    v7 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v58 + 72LL))(
           v58,
           &GUID_8acb8fdd_5e0c_4c66_8729_b8f629ab04fb,
           &v54);
    if ( v7 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_132;
      v56 = 1077;
      v53 = "spCodecApi->SetValue( CODECAPI_AVEncVideoDirtyRectEnabled ) failed";
      v52 = "ConfigureMFTEncoder";
      v51 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v50 = "Error HResult failed";
      v48 = (struct _tlgWrapSz<char> *)&v53;
      v47 = (struct _tlgWrapSz<char> *)&v52;
      v46 = (struct _tlgWrapSz<char> *)&v51;
      v13 = &v50;
      goto LABEL_18;
    }
  }
  if ( (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v58 + 24LL))(
         v58,
         &GUID_fcbf57a3_7ea5_4b0c_9644_69b40c39c391) == 0 )
  {
    LOWORD(v54) = 19;
    DWORD2(v54) = 100;
    v7 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v58 + 72LL))(
           v58,
           &GUID_fcbf57a3_7ea5_4b0c_9644_69b40c39c391,
           &v54);
    if ( v7 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_132;
      v56 = 1088;
      v53 = "spCodecApi->SetValue( CODECAPI_AVEncCommonQuality ) failed";
      v52 = "ConfigureMFTEncoder";
      v51 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v50 = "Error HResult failed";
      v48 = (struct _tlgWrapSz<char> *)&v53;
      v47 = (struct _tlgWrapSz<char> *)&v52;
      v46 = (struct _tlgWrapSz<char> *)&v51;
      v13 = &v50;
      goto LABEL_18;
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v15 = RdpX_GetActivityIdPrefix(v9, v14, v10);
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 26, &WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids, v15);
    }
  }
  if ( (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v58 + 24LL))(
         v58,
         &GUID_e9e782ef_5f18_44c9_a90b_e9c3c2c17b0b) == 0 )
  {
    DWORD2(v54) = 2;
    LOWORD(v54) = 19;
    v16 = 1;
    if ( (*(unsigned int (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v58 + 72LL))(
           v58,
           &GUID_e9e782ef_5f18_44c9_a90b_e9c3c2c17b0b,
           &v54) != 0 )
    {
      DWORD2(v54) = 0;
      v7 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v58 + 72LL))(
             v58,
             &GUID_e9e782ef_5f18_44c9_a90b_e9c3c2c17b0b,
             &v54);
      if ( v7 < 0 )
      {
        if ( (unsigned int)CallbackContext <= 2 )
          goto LABEL_132;
        v56 = 1104;
        v53 = "spCodecApi->SetValue(CODECAPI_AVEncSliceControlMode) failed both 0 and 2";
        v52 = "ConfigureMFTEncoder";
        v51 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
        v50 = "Error HResult failed";
        v48 = (struct _tlgWrapSz<char> *)&v53;
        v47 = (struct _tlgWrapSz<char> *)&v52;
        v46 = (struct _tlgWrapSz<char> *)&v51;
        v13 = &v50;
        goto LABEL_18;
      }
      v16 = 0;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, GUID *))(*(_QWORD *)v58 + 24LL))(
           v58,
           &GUID_92f51df3_07a5_4172_aefe_c69ca3b60e35);
    if ( v7 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_132;
      v56 = 1110;
      v53 = "CODECAPI_AVEncSliceControlMode is supported but CODECAPI_AVEncSliceControlSize not supported";
      v52 = "ConfigureMFTEncoder";
      v51 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v50 = "Error HResult failed";
      v48 = (struct _tlgWrapSz<char> *)&v53;
      v47 = (struct _tlgWrapSz<char> *)&v52;
      v46 = (struct _tlgWrapSz<char> *)&v51;
      v13 = &v50;
      goto LABEL_18;
    }
    EncoderSliceControlSize = AvcEncoder::GetEncoderSliceControlSize(this, v16, (const _GUID *)v5);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v20 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v17, v19);
      WPP_SF_DdD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        27,
        &WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids,
        v20,
        2 * v16,
        EncoderSliceControlSize);
    }
    DWORD2(v54) = EncoderSliceControlSize;
    v7 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v58 + 72LL))(
           v58,
           &GUID_92f51df3_07a5_4172_aefe_c69ca3b60e35,
           &v54);
    if ( v7 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_132;
      v56 = 1118;
      v53 = "spCodecApi->SetValue(CODECAPI_AVEncSliceControlSize) failed";
      v52 = "ConfigureMFTEncoder";
      v51 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v50 = "Error HResult failed";
      v48 = (struct _tlgWrapSz<char> *)&v53;
      v47 = (struct _tlgWrapSz<char> *)&v52;
      v46 = (struct _tlgWrapSz<char> *)&v51;
      v13 = &v50;
      goto LABEL_18;
    }
  }
  if ( (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v58 + 24LL))(
         v58,
         &GUID_d2e8e399_0623_4bf3_92a8_4d1818529ded) == 0 )
  {
    DWORD2(v54) = 0;
    LOWORD(v54) = 19;
    v7 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v58 + 72LL))(
           v58,
           &GUID_d2e8e399_0623_4bf3_92a8_4d1818529ded,
           &v54);
    if ( v7 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_132;
      v56 = 1130;
      v53 = "spCodecApi->SetValue( CODECAPI_AVEnableInLoopDeblockFilter ) failed";
      v52 = "ConfigureMFTEncoder";
      v51 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v50 = "Error HResult failed";
      v48 = (struct _tlgWrapSz<char> *)&v53;
      v47 = (struct _tlgWrapSz<char> *)&v52;
      v46 = (struct _tlgWrapSz<char> *)&v51;
      v13 = &v50;
      goto LABEL_18;
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v22 = RdpX_GetActivityIdPrefix(v9, v21, v10);
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 28, &WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids, v22);
    }
  }
  if ( (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v58 + 24LL))(
         v58,
         &GUID_b28a6e64_3ff9_446a_8a4b_0d7a53413236) == 0 )
  {
    LOWORD(v54) = 19;
    DWORD2(v54) = 6;
    v7 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v58 + 72LL))(
           v58,
           &GUID_b28a6e64_3ff9_446a_8a4b_0d7a53413236,
           &v54);
    if ( v7 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_132;
      v56 = 1141;
      v53 = "spCodecApi->SetValue(CODECAPI_AVScenarioInfo) failed";
      v52 = "ConfigureMFTEncoder";
      v51 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v50 = "Error HResult failed";
      v48 = (struct _tlgWrapSz<char> *)&v53;
      v47 = (struct _tlgWrapSz<char> *)&v52;
      v46 = (struct _tlgWrapSz<char> *)&v51;
      v13 = &v50;
      goto LABEL_18;
    }
  }
  if ( *((_DWORD *)this + 66) != 0
    && (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v58 + 24LL))(
         v58,
         &GUID_8a47ab5a_4798_4c93_b5a5_554f9a3b9f50) == 0 )
  {
    v23 = *((_DWORD *)this + 67) != 0;
    LOWORD(v54) = 19;
    DWORD2(v54) = v23 + 1;
    v7 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v58 + 72LL))(
           v58,
           &GUID_8a47ab5a_4798_4c93_b5a5_554f9a3b9f50,
           &v54);
    if ( v7 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_132;
      v56 = 1162;
      v53 = "spCodecApi->SetValue(CODECAPI_AVEncChromaEncodeMode) failed";
      v52 = "ConfigureMFTEncoder";
      v51 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v50 = "Error HResult failed";
      v48 = (struct _tlgWrapSz<char> *)&v53;
      v47 = (struct _tlgWrapSz<char> *)&v52;
      v46 = (struct _tlgWrapSz<char> *)&v51;
      v13 = &v50;
      goto LABEL_18;
    }
  }
  if ( (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v58 + 24LL))(
         v58,
         &GUID_d2b46a2a_e8ee_4ec5_869e_449b6c62c81a) != 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v27 = RdpX_GetActivityIdPrefix(v25, v24, v26);
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 29, &WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids, v27);
    }
  }
  else
  {
    LOWORD(v54) = 19;
    DWORD2(v54) = 1;
    v7 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v58 + 72LL))(
           v58,
           &GUID_d2b46a2a_e8ee_4ec5_869e_449b6c62c81a,
           &v54);
    if ( v7 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_132;
      v56 = 1173;
      v53 = "spCodecApi->SetValue(CODECAPI_AVEncNoInputCopy) failed";
      v52 = "ConfigureMFTEncoder";
      v51 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v50 = "Error HResult failed";
      v48 = (struct _tlgWrapSz<char> *)&v53;
      v47 = (struct _tlgWrapSz<char> *)&v52;
      v46 = (struct _tlgWrapSz<char> *)&v51;
      v13 = &v50;
      goto LABEL_18;
    }
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 8) + 64LL))(*((_QWORD *)this + 8), &v49);
  if ( v7 < 0 )
  {
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_132;
    v56 = 1182;
    v53 = "pEncoder->GetAttributes() failed";
    v52 = "ConfigureMFTEncoder";
    v51 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
    v50 = "Error HResult failed";
    v48 = (struct _tlgWrapSz<char> *)&v53;
    v47 = (struct _tlgWrapSz<char> *)&v52;
    v46 = (struct _tlgWrapSz<char> *)&v51;
    v13 = &v50;
    goto LABEL_18;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, const GUID *, __int64))(*(_QWORD *)v49 + 168LL))(
         v49,
         &MF_TRANSFORM_ASYNC_UNLOCK,
         1);
  if ( v7 < 0 )
  {
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_132;
    v56 = 1185;
    v53 = "MF_TRANSFORM_ASYNC_UNLOCK failed";
    v52 = "ConfigureMFTEncoder";
    v51 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
    v50 = "Error HResult failed";
    v48 = (struct _tlgWrapSz<char> *)&v53;
    v47 = (struct _tlgWrapSz<char> *)&v52;
    v46 = (struct _tlgWrapSz<char> *)&v51;
    v13 = &v50;
LABEL_18:
    v57 = v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v9,
      &unk_18019985B,
      v10,
      v11,
      (const struct _tlgWrapSz<char> *)v13,
      (const struct _tlgWrapperByVal<4> *)&v57,
      v46,
      (const struct _tlgWrapperByVal<4> *)&v56,
      v47,
      v48);
    goto LABEL_132;
  }
  v28 = *((_QWORD **)this + 20);
  if ( v28 != nullptr )
  {
    v29 = 0;
    if ( v28[8] != 0 )
      v29 = v28[8];
    v30 = 0;
    if ( v28[9] != 0 )
      v30 = v28[9];
    v31 = 0;
    if ( v28[10] != 0 )
      v31 = v28[10];
    if ( v29 != 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v49 + 200LL))(v49, &unk_18017AEF0);
      if ( v7 < 0
        && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v35 = RdpX_GetActivityIdPrefix(v33, v32, v34);
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          30,
          (unsigned int)&WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids,
          v35,
          (__int64)"Failed to set IMFattribute H264ENC_DUMP_SOURCE",
          v7);
      }
    }
    if ( v30 != 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v49 + 200LL))(v49, &unk_18017AEE0, v30);
      if ( v7 < 0
        && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v39 = RdpX_GetActivityIdPrefix(v37, v36, v38);
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          31,
          (unsigned int)&WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids,
          v39,
          (__int64)"Failed to set IMFattribute H264ENC_DUMP_REFS",
          v7);
      }
    }
    if ( v31 != 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v49 + 200LL))(v49, &unk_18017AF00, v31);
      if ( v7 < 0
        && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v43 = RdpX_GetActivityIdPrefix(v41, v40, v42);
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          32,
          (unsigned int)&WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids,
          v43,
          (__int64)"Failed to set IMFattribute H264ENC_DUMP_RECON",
          v7);
      }
    }
  }
LABEL_132:
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v49);
  v44 = v58;
  if ( v58 != 0 )
  {
    v58 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
  }
  return (unsigned int)v7;
}

// ==================== 0x180094118: AvcEncoder::CreateHWEncoderMFT(PreferredHwVendor,unsigned __int64,IMFTransform * *) ====================
__int64 __fastcall AvcEncoder::CreateHWEncoderMFT(
        AvcEncoder *this,
        PreferredHwVendor a2,
        unsigned __int64 a3,
        IMFTransform **a4)
{
  void *v8; // rcx
  unsigned int v9; // r8d
  CMFApi *v10; // rcx
  int v11; // edi
  wchar_t *v12; // rbx
  const struct _tlgProvider_t *v13; // rcx
  const _GUID *v14; // r8
  const _GUID *v15; // r9
  const struct _tlgProvider_t *v16; // rcx
  const _GUID *v17; // r8
  const _GUID *v18; // r9
  IMFTransform *v19; // rax
  const struct _tlgProvider_t *v20; // rcx
  const _GUID *v21; // r8
  const _GUID *v22; // r9
  int v24; // [rsp+50h] [rbp-39h] BYREF
  int v25; // [rsp+54h] [rbp-35h] BYREF
  wchar_t *String1; // [rsp+58h] [rbp-31h] BYREF
  IMFTransform *v27; // [rsp+60h] [rbp-29h] BYREF
  const char *v28; // [rsp+68h] [rbp-21h] BYREF
  const char *v29; // [rsp+70h] [rbp-19h] BYREF
  const char *v30; // [rsp+78h] [rbp-11h] BYREF
  const char *v31; // [rsp+80h] [rbp-9h] BYREF
  __m128i v32[2]; // [rsp+88h] [rbp-1h] BYREF

  String1 = nullptr;
  v27 = nullptr;
  TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v27);
  *((_DWORD *)this + 42) = 0;
  v8 = *((void **)this + 29);
  v32[0] = (__m128i)MFMediaType_Video;
  v32[1] = (__m128i)MFVideoFormat_H264;
  CoTaskMemFree(v8);
  v10 = *((CMFApi **)this + 12);
  *((_QWORD *)this + 29) = 0;
  if ( *((_QWORD *)v10 + 16) != 0
    && (v11 = CMFApi::CreateHWEncoderByLuid(
                v10,
                a3,
                v9,
                (const struct __MIDL___MIDL_itf_mfobjects_0000_0009_0003 *)v32,
                &v27,
                &String1)) >= 0 )
  {
    *((_DWORD *)this + 43) = 1;
  }
  else
  {
    v11 = CMFApi::CreateHWEncoderByVendor(
            *((CMFApi **)this + 12),
            a2,
            v9,
            (const struct __MIDL___MIDL_itf_mfobjects_0000_0009_0003 *)v32,
            (int *)this + 43,
            &v27,
            &String1);
    if ( v11 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
      {
        v12 = String1;
LABEL_16:
        CoTaskMemFree(v12);
        String1 = nullptr;
        if ( (unsigned int)CallbackContext > 2 )
        {
          v30 = "CreateHWEncoderMFT";
          v28 = "Failed to use hardware encoder";
          v25 = 868;
          v29 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
          v24 = v11;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
            v20,
            &unk_180199905,
            v21,
            v22,
            (const struct _tlgWrapSz<char> *)&v28,
            (const struct _tlgWrapperByVal<4> *)&v24,
            (const struct _tlgWrapSz<char> *)&v29,
            (const struct _tlgWrapperByVal<4> *)&v25,
            (const struct _tlgWrapSz<char> *)&v30);
        }
        goto LABEL_18;
      }
      v28 = "CreateHWEncoderMFT";
      v31 = "CreateHWEncoderByVendor failed";
      v24 = 830;
      v30 = "Error HResult failed";
      v29 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v25 = v11;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v16,
        &unk_18019985B,
        v17,
        v18,
        (const struct _tlgWrapSz<char> *)&v30,
        (const struct _tlgWrapperByVal<4> *)&v25,
        (const struct _tlgWrapSz<char> *)&v29,
        (const struct _tlgWrapperByVal<4> *)&v24,
        (const struct _tlgWrapSz<char> *)&v28,
        (const struct _tlgWrapSz<char> *)&v31);
LABEL_7:
      v12 = String1;
      goto LABEL_16;
    }
  }
  v12 = String1;
  if ( wcscmp_0(String1, L"H264 Encoder MFT") == 0 )
  {
    v11 = -2147467259;
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_16;
    v29 = "CreateHWEncoderMFT";
    v30 = "Failed to use hardware encoder - encoder name matching MF Software Encoder";
    v25 = 842;
    v31 = "Error HResult failed";
    v28 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
    v24 = -2147467259;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v13,
      &unk_18019985B,
      v14,
      v15,
      (const struct _tlgWrapSz<char> *)&v31,
      (const struct _tlgWrapperByVal<4> *)&v24,
      (const struct _tlgWrapSz<char> *)&v28,
      (const struct _tlgWrapperByVal<4> *)&v25,
      (const struct _tlgWrapSz<char> *)&v29,
      (const struct _tlgWrapSz<char> *)&v30);
    goto LABEL_7;
  }
  v19 = v27;
  *((_DWORD *)this + 44) = 0;
  v27 = nullptr;
  *((_DWORD *)this + 42) = 1;
  *a4 = v19;
  if ( v12 != nullptr )
  {
    *((_QWORD *)this + 29) = v12;
    v12 = nullptr;
    String1 = nullptr;
  }
  else
  {
    *((_QWORD *)this + 29) = L"UNKNOWN HW ENCODER";
  }
  if ( v11 < 0 )
    goto LABEL_16;
LABEL_18:
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v27);
  return (unsigned int)v11;
}

// ==================== 0x180094798: AvcEncoder::CreateSWEncoderMFT(IMFTransform * *) ====================
__int64 __fastcall AvcEncoder::CreateSWEncoderMFT(AvcEncoder *this, LPVOID *a2)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__m128i *, __int64, _QWORD, __m128i *, LPVOID *, unsigned int *); // rax
  const struct _tlgProvider_t *v6; // rcx
  HRESULT v7; // ebx
  const _GUID *v8; // r8
  const _GUID *v9; // r9
  unsigned int i; // edi
  const wchar_t **v11; // rsi
  __int64 v12; // rax
  IID v13; // xmm0
  __int64 (__fastcall *v14)(__m128i *, char *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // rax
  const struct _tlgProvider_t *v15; // rcx
  const _GUID *v16; // r8
  const _GUID *v17; // r9
  const struct _tlgProvider_t *v18; // rcx
  const _GUID *v19; // r8
  const _GUID *v20; // r9
  _QWORD *v21; // rcx
  unsigned int j; // edi
  __int64 v23; // rdx
  unsigned int v25; // [rsp+50h] [rbp-59h] BYREF
  int v26; // [rsp+54h] [rbp-55h] BYREF
  int v27; // [rsp+58h] [rbp-51h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-49h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-41h] BYREF
  _QWORD v30[2]; // [rsp+70h] [rbp-39h] BYREF
  __m128i v31; // [rsp+80h] [rbp-29h] BYREF
  const char *v32; // [rsp+90h] [rbp-19h] BYREF
  const char *v33; // [rsp+98h] [rbp-11h] BYREF
  IID rclsid; // [rsp+A0h] [rbp-9h] BYREF
  __m128i v35[2]; // [rsp+B0h] [rbp+7h] BYREF

  pv = nullptr;
  rclsid = _xmm;
  v25 = 0;
  ppv = nullptr;
  TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&ppv);
  v4 = *((_QWORD *)this + 12);
  *((_DWORD *)this + 42) = 0;
  *((_DWORD *)this + 44) = 0;
  v35[0] = (__m128i)MFMediaType_Video;
  v35[1] = (__m128i)MFVideoFormat_H264;
  v5 = *(__int64 (__fastcall **)(__m128i *, __int64, _QWORD, __m128i *, LPVOID *, unsigned int *))(v4 + 120);
  v31 = (__m128i)MFT_CATEGORY_VIDEO_ENCODER;
  v7 = v5(&v31, 83, 0, v35, &pv, &v25);
  if ( v7 >= 0 )
  {
    for ( i = 0; i < v25; ++i )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, const GUID *, IID *))(**((_QWORD **)pv + i) + 80LL))(
             *((_QWORD *)pv + i),
             &MFT_TRANSFORM_CLSID_Attribute,
             &rclsid);
      if ( v7 >= 0 )
      {
        v11 = (const wchar_t **)((char *)this + 232);
        CoTaskMemFree(*((LPVOID *)this + 29));
        v12 = *((_QWORD *)this + 12);
        v13 = rclsid;
        *((_QWORD *)this + 29) = 0;
        v14 = *(__int64 (__fastcall **)(__m128i *, char *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(v12 + 136);
        v31 = (__m128i)v13;
        v7 = v14(&v31, (char *)this + 232, 0, 0, 0, 0, 0);
        if ( v7 < 0 )
        {
          if ( (unsigned int)CallbackContext > 2 )
          {
            v27 = 920;
            v31.m128i_i64[0] = (__int64)"m_spMFApi->_pfnMFTGetInfo failed";
            v26 = v7;
            v30[0] = "CreateSWEncoderMFT";
            v33 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
            v32 = "Error HResult failed";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
              v15,
              &unk_18019985B,
              v16,
              v17,
              (const struct _tlgWrapSz<char> *)&v32,
              (const struct _tlgWrapperByVal<4> *)&v26,
              (const struct _tlgWrapSz<char> *)&v33,
              (const struct _tlgWrapperByVal<4> *)&v27,
              (const struct _tlgWrapSz<char> *)v30,
              (const struct _tlgWrapSz<char> *)&v31);
          }
          break;
        }
        if ( wcscmp_0(*v11, L"H264 Encoder MFT") == 0 )
        {
          v7 = CoCreateInstance(&rclsid, nullptr, 1u, &IID_IMFTransform, &ppv);
          if ( v7 >= 0 )
          {
            if ( (unsigned int)CallbackContext > 4 )
            {
              v31.m128i_i64[0] = (__int64)*v11;
              v30[0] = "Created MFT Software Encoder";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
                v18,
                &unk_180199973,
                v19,
                v20,
                (const struct _tlgWrapSz<char> *)v30,
                (const struct _tlgWrapSz<unsigned short> *)&v31);
            }
            break;
          }
        }
      }
    }
  }
  else if ( (unsigned int)CallbackContext > 2 )
  {
    v26 = 905;
    v32 = "m_spMFApi->_pfnMFTEnumEx failed";
    v27 = v7;
    v33 = "CreateSWEncoderMFT";
    v30[0] = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
    v31.m128i_i64[0] = (__int64)"Error HResult failed";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v6,
      &unk_18019985B,
      v8,
      v9,
      (const struct _tlgWrapSz<char> *)&v31,
      (const struct _tlgWrapperByVal<4> *)&v27,
      (const struct _tlgWrapSz<char> *)v30,
      (const struct _tlgWrapperByVal<4> *)&v26,
      (const struct _tlgWrapSz<char> *)&v33,
      (const struct _tlgWrapSz<char> *)&v32);
  }
  v21 = pv;
  if ( pv != nullptr )
  {
    for ( j = 0; j < v25; ++j )
    {
      v23 = v21[j];
      if ( v23 != 0 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v23 + 16LL))(v21[j]);
        *((_QWORD *)pv + j) = 0;
        v21 = pv;
      }
    }
    CoTaskMemFree(v21);
    pv = nullptr;
    if ( v7 >= 0 )
    {
      *a2 = ppv;
      *((_DWORD *)this + 42) = 1;
      *((_DWORD *)this + 44) = 1;
      ppv = nullptr;
    }
  }
  else
  {
    v7 = -2147467259;
  }
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&ppv);
  return (unsigned int)v7;
}

// ==================== 0x180094b28: AvcEncoder::EncodeMFT(uchar *,uint *,IMFSample *,AdvanceFeatureMap *,int) ====================
__int64 __fastcall AvcEncoder::EncodeMFT(
        AvcEncoder *this,
        unsigned __int8 *a2,
        unsigned int *a3,
        IMFSample *a4,
        AdvanceFeatureMap *a5,
        int a6)
{
  unsigned int v6; // r13d
  int Sample; // ebx
  unsigned int ActivityIdPrefix; // eax
  __int64 v13; // rcx
  const struct _tlgProvider_t *v14; // rcx
  const _GUID *v15; // r8
  const _GUID *v16; // r9
  char *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // rcx
  size_t v24; // rcx
  void *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  void *v28; // rcx
  int v29; // eax
  unsigned int v30; // eax
  size_t v31; // r8
  const struct _tlgProvider_t *v32; // rcx
  const _GUID *v33; // r8
  const _GUID *v34; // r9
  const struct _tlgProvider_t *v35; // rcx
  const _GUID *v36; // r8
  const _GUID *v37; // r9
  const struct _tlgProvider_t *v38; // rcx
  const _GUID *v39; // r8
  const _GUID *v40; // r9
  const char **v41; // rax
  const struct _tlgProvider_t *v42; // rcx
  const _GUID *v43; // r8
  const _GUID *v44; // r9
  __int64 v45; // rcx
  unsigned int v46; // ebx
  OutputAvc *v47; // rcx
  const struct _tlgProvider_t *v48; // rcx
  const _GUID *v49; // r8
  const _GUID *v50; // r9
  int v51; // r12d
  const struct _tlgProvider_t *v52; // rcx
  const _GUID *v53; // r8
  const _GUID *v54; // r9
  __int64 v55; // rcx
  const _GUID *v56; // r8
  const _GUID *v57; // r9
  unsigned __int8 *v58; // r12
  __int64 v59; // rdx
  const struct _tlgProvider_t *v60; // rcx
  unsigned int v61; // eax
  const struct _tlgProvider_t *v62; // rcx
  const _GUID *v63; // r8
  const _GUID *v64; // r9
  const struct _tlgProvider_t *v65; // rcx
  __int64 v66; // rcx
  int v67; // eax
  __int64 v68; // rdx
  const struct _tlgProvider_t *v69; // rcx
  const _GUID *v70; // r8
  const _GUID *v71; // r9
  __int64 v72; // rcx
  const struct _tlgProvider_t *v73; // rcx
  const _GUID *v74; // r8
  const _GUID *v75; // r9
  const char *v76; // rax
  char *v77; // rbx
  int v78; // eax
  __int64 v79; // rcx
  __int64 v80; // rax
  const struct _tlgProvider_t *v81; // rcx
  const _GUID *v82; // r8
  const _GUID *v83; // r9
  const struct _tlgProvider_t *v84; // rcx
  const _GUID *v85; // r8
  const _GUID *v86; // r9
  __int64 v87; // rcx
  unsigned int v88; // ebx
  unsigned __int8 *v89; // rsi
  OutputAvc *v90; // rcx
  AdvanceFeatureMap *v91; // r8
  const struct _tlgProvider_t *v92; // rcx
  const _GUID *v93; // r8
  const _GUID *v94; // r9
  char *v95; // rax
  __int64 v96; // rcx
  RateControlHW *v97; // rcx
  struct _tlgWrapSz<char> *v99; // [rsp+30h] [rbp-D0h]
  struct _tlgWrapSz<char> *p_Src; // [rsp+40h] [rbp-C0h]
  struct _tlgWrapSz<char> *v101; // [rsp+48h] [rbp-B8h]
  int v102; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int Size[3]; // [rsp+54h] [rbp-ACh] BYREF
  int v104; // [rsp+60h] [rbp-A0h] BYREF
  void *Src; // [rsp+68h] [rbp-98h] BYREF
  int v106; // [rsp+70h] [rbp-90h] BYREF
  const char *v107; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int8 *v108; // [rsp+80h] [rbp-80h] BYREF
  const char *v109; // [rsp+88h] [rbp-78h] BYREF
  const char *v110; // [rsp+90h] [rbp-70h] BYREF
  const char *v111; // [rsp+98h] [rbp-68h] BYREF
  AdvanceFeatureMap *v112; // [rsp+A0h] [rbp-60h] BYREF
  void **v113; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v114; // [rsp+B0h] [rbp-50h]
  __m128i v115; // [rsp+B8h] [rbp-48h]
  _QWORD v116[4]; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int8 *v117; // [rsp+E8h] [rbp-18h] BYREF
  int v118; // [rsp+F0h] [rbp-10h]
  unsigned int *v119; // [rsp+F8h] [rbp-8h] BYREF
  int v120; // [rsp+100h] [rbp+0h]

  v6 = 0;
  v108 = (unsigned __int8 *)a4;
  v117 = a2;
  Sample = 0;
  v112 = a5;
  if ( a6 != 0 && *a3 == 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(this, a2, a3);
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        40,
        &WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids,
        ActivityIdPrefix);
    }
    return (unsigned int)Sample;
  }
  v13 = *((_QWORD *)this + 8);
  if ( *((_QWORD *)this + 13) == 0 )
  {
    v117 = nullptr;
    v118 = 0;
    v115 = 0;
    v113 = nullptr;
    Sample = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int8 **))(*(_QWORD *)v13 + 56LL))(v13, 0, &v117);
    if ( Sample < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        return (unsigned int)Sample;
      v17 = "Failed to get output stream info";
      v106 = 1598;
LABEL_11:
      v108 = (unsigned __int8 *)v17;
      Src = "EncodeMFT";
      v107 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      *(_QWORD *)&Size[1] = "Error HResult failed";
      Size[0] = Sample;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v14,
        &unk_18019985B,
        v15,
        v16,
        (const struct _tlgWrapSz<char> *)&Size[1],
        (const struct _tlgWrapperByVal<4> *)Size,
        (const struct _tlgWrapSz<char> *)&v107,
        (const struct _tlgWrapperByVal<4> *)&v106,
        (const struct _tlgWrapSz<char> *)&Src,
        (const struct _tlgWrapSz<char> *)&v108);
      return (unsigned int)Sample;
    }
    if ( ((unsigned __int16)v117 & 0x300) == 0 && HIDWORD(v117) != 0 && *((_QWORD *)this + 11) == 0 )
    {
      Sample = CMFApi::CreateSample(*((CMFApi **)this + 12), HIDWORD(v117), (IMFSample **)this + 11);
      if ( Sample < 0 )
      {
        if ( (unsigned int)CallbackContext <= 2 )
          return (unsigned int)Sample;
        v17 = "m_spMFApi->CreateSample failed ";
        v106 = 1613;
        goto LABEL_11;
      }
    }
    v18 = *((_QWORD *)this + 8);
    v114 = *((_QWORD *)this + 11);
    Sample = (*(__int64 (__fastcall **)(__int64, _QWORD, IMFSample *, _QWORD))(*(_QWORD *)v18 + 192LL))(v18, 0, a4, 0);
    if ( Sample < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        return (unsigned int)Sample;
      v17 = "Failed to process the encoder input";
      v106 = 1620;
      goto LABEL_11;
    }
    v19 = *((_QWORD *)this + 8);
    v104 = 0;
    v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, void ***, int *))(*(_QWORD *)v19 + 200LL))(
            v19,
            0,
            1,
            &v113,
            &v104);
    Sample = 0;
    if ( v20 != -1072861838 )
      Sample = v20;
    if ( Sample < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        return (unsigned int)Sample;
      v17 = "Failed to process encoder output";
      v106 = 1628;
      goto LABEL_11;
    }
    if ( v114 == 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v22 = RdpX_GetActivityIdPrefix(v14, v21, v15);
        WPP_SF_Ds(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          41,
          (unsigned int)&WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids,
          v22,
          (__int64)"OutputDataBuf.pSample");
      }
      return (unsigned int)-2147467261;
    }
    if ( *((_DWORD *)this + 44) != 0 )
    {
      v23 = *((_QWORD *)this + 11);
      Size[0] = 0;
      if ( (*(int (__fastcall **)(__int64, void *, unsigned int *))(*(_QWORD *)v23 + 112LL))(
             v23,
             &MFSampleExtension_VideoEncodeQPMap,
             Size) >= 0
        && Size[0] != 0 )
      {
        if ( Size[0] != *((_DWORD *)this + 36) )
        {
          operator delete(*((void **)this + 15));
          v24 = Size[0];
          *((_DWORD *)this + 36) = 0;
          v25 = operator new(v24);
          *((_QWORD *)this + 15) = v25;
          v28 = v25;
          if ( v25 == nullptr )
          {
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v29 = RdpX_GetActivityIdPrefix(0, v26, v27);
              WPP_SF_Ds(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                42,
                (unsigned int)&WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids,
                v29,
                (__int64)"BYTE");
            }
            return (unsigned int)-2147024882;
          }
          v30 = Size[0];
          v31 = Size[0];
          *((_QWORD *)this + 16) = v28;
          *((_DWORD *)this + 36) = v30;
          memset_0(v28, 2, v31);
        }
        Sample = (*(__int64 (__fastcall **)(_QWORD, void *, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 11) + 120LL))(
                   *((_QWORD *)this + 11),
                   &MFSampleExtension_VideoEncodeQPMap,
                   *((_QWORD *)this + 16),
                   *((unsigned int *)this + 36),
                   0);
        if ( Sample < 0 )
        {
          if ( (unsigned int)CallbackContext > 2 )
          {
            v106 = 1655;
            v108 = "MFSampleExtension_VideoEncodeQPMap failed.";
            v102 = Sample;
            Src = "EncodeMFT";
            v107 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
            v110 = "Error HResult failed";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
              v32,
              &unk_18019985B,
              v33,
              v34,
              (const struct _tlgWrapSz<char> *)&v110,
              (const struct _tlgWrapperByVal<4> *)&v102,
              (const struct _tlgWrapSz<char> *)&v107,
              (const struct _tlgWrapperByVal<4> *)&v106,
              (const struct _tlgWrapSz<char> *)&Src,
              (const struct _tlgWrapSz<char> *)&v108);
          }
          return (unsigned int)Sample;
        }
      }
    }
    Sample = AvcEncoder::UpdateRectList(this, a5);
    if ( Sample < 0 )
    {
      if ( (unsigned int)CallbackContext > 2 )
      {
        v102 = 1664;
        v108 = "UpdateRectList failed";
        v106 = Sample;
        Src = "EncodeMFT";
        v107 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
        v110 = "Error HResult failed";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v35,
          &unk_18019985B,
          v36,
          v37,
          (const struct _tlgWrapSz<char> *)&v110,
          (const struct _tlgWrapperByVal<4> *)&v106,
          (const struct _tlgWrapSz<char> *)&v107,
          (const struct _tlgWrapperByVal<4> *)&v102,
          (const struct _tlgWrapSz<char> *)&Src,
          (const struct _tlgWrapSz<char> *)&v108);
      }
      return (unsigned int)Sample;
    }
    *(_QWORD *)&Size[1] = 0;
    Sample = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v114 + 320LL))(v114, 0, &Size[1]);
    if ( Sample < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
      {
LABEL_53:
        TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&Size[1]);
        return (unsigned int)Sample;
      }
      v102 = 1668;
      v108 = "OutputDataBuf.pSample->GetBufferByIndex failed";
      Src = "EncodeMFT";
      v107 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v110 = "Error HResult failed";
      v101 = (struct _tlgWrapSz<char> *)&v108;
      p_Src = (struct _tlgWrapSz<char> *)&Src;
      v99 = (struct _tlgWrapSz<char> *)&v107;
      v41 = &v110;
LABEL_52:
      v106 = Sample;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v38,
        &unk_18019985B,
        v39,
        v40,
        (const struct _tlgWrapSz<char> *)v41,
        (const struct _tlgWrapperByVal<4> *)&v106,
        v99,
        (const struct _tlgWrapperByVal<4> *)&v102,
        p_Src,
        v101);
      goto LABEL_53;
    }
    v120 = 0;
    v119 = &Size[1];
    Size[0] = 0;
    Src = nullptr;
    Sample = RAIIBufferLock::Lock((RAIIBufferLock *)&v119, (unsigned __int8 **)&Src, nullptr, Size);
    if ( Sample >= 0 )
    {
      v45 = (unsigned int)(10 * *((_DWORD *)this + 80) + 4);
      v46 = v45 + Size[0];
      if ( *a3 >= (int)v45 + Size[0] )
      {
        memcpy_0(&a2[v45], Src, Size[0]);
        v47 = *((OutputAvc **)this + 20);
        if ( v47 != nullptr )
          OutputAvc::OutputAvcStreams(v47, (unsigned __int8 *)Src, Size[0]);
        *((_DWORD *)this + 39) = Size[0];
        RAIIBufferLock::~RAIIBufferLock((RAIIBufferLock *)&v119);
        *a3 = v46;
        Sample = AvcEncoder::WriteHeaderInfo(this, a2, a5);
        if ( Sample >= 0 )
        {
          TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&Size[1]);
          goto LABEL_163;
        }
        if ( (unsigned int)CallbackContext <= 2 )
          goto LABEL_53;
        v102 = 1706;
        v109 = "WriteHeaderInfo failed";
        v108 = "EncodeMFT";
        Src = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
        v107 = "Error HResult failed";
        v101 = (struct _tlgWrapSz<char> *)&v109;
        p_Src = (struct _tlgWrapSz<char> *)&v108;
        v99 = (struct _tlgWrapSz<char> *)&Src;
        v41 = &v107;
        goto LABEL_52;
      }
      Sample = -2147024774;
      if ( (unsigned int)CallbackContext > 2 )
      {
        v102 = 1685;
        v109 = "Compressed size is larger than the allocated output sample size.";
        v106 = -2147024774;
        v108 = "EncodeMFT";
        v107 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
        v110 = "Error HResult failed";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          (const struct _tlgProvider_t *)0x8007007ALL,
          &unk_18019985B,
          v43,
          v44,
          (const struct _tlgWrapSz<char> *)&v110,
          (const struct _tlgWrapperByVal<4> *)&v106,
          (const struct _tlgWrapSz<char> *)&v107,
          (const struct _tlgWrapperByVal<4> *)&v102,
          (const struct _tlgWrapSz<char> *)&v108,
          (const struct _tlgWrapSz<char> *)&v109);
      }
    }
    else if ( (unsigned int)CallbackContext > 2 )
    {
      v102 = 1676;
      v108 = "raiiBufLock(spAvcBuffer).Lock() failed";
      v106 = Sample;
      v107 = "EncodeMFT";
      v110 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v109 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v42,
        &unk_18019985B,
        v43,
        v44,
        (const struct _tlgWrapSz<char> *)&v109,
        (const struct _tlgWrapperByVal<4> *)&v106,
        (const struct _tlgWrapSz<char> *)&v110,
        (const struct _tlgWrapperByVal<4> *)&v102,
        (const struct _tlgWrapSz<char> *)&v107,
        (const struct _tlgWrapSz<char> *)&v108);
    }
    RAIIBufferLock::~RAIIBufferLock((RAIIBufferLock *)&v119);
    goto LABEL_53;
  }
  v119 = nullptr;
  v120 = 0;
  Sample = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int **))(*(_QWORD *)v13 + 56LL))(v13, 0, &v119);
  if ( Sample < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      v102 = 1729;
      v109 = "m_spEncoderMFT->GetOutputStreamInfo failed";
      v104 = Sample;
      v108 = "EncodeMFT";
      Src = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v107 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v48,
        &unk_18019985B,
        v49,
        v50,
        (const struct _tlgWrapSz<char> *)&v107,
        (const struct _tlgWrapperByVal<4> *)&v104,
        (const struct _tlgWrapSz<char> *)&Src,
        (const struct _tlgWrapperByVal<4> *)&v102,
        (const struct _tlgWrapSz<char> *)&v108,
        (const struct _tlgWrapSz<char> *)&v109);
    }
    return (unsigned int)Sample;
  }
  if ( ((unsigned __int16)v119 & 0x300) == 0 )
  {
    Sample = -2147024809;
    if ( (unsigned int)CallbackContext > 2 )
    {
      v102 = 1732;
      v109 = "AVC hardware encoder requests the MFT allocator";
      v104 = -2147024809;
      v108 = "EncodeMFT";
      Src = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v107 = "Error condition failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)0x80070057LL,
        &unk_18019985B,
        v49,
        v50,
        (const struct _tlgWrapSz<char> *)&v107,
        (const struct _tlgWrapperByVal<4> *)&v104,
        (const struct _tlgWrapSz<char> *)&Src,
        (const struct _tlgWrapperByVal<4> *)&v102,
        (const struct _tlgWrapSz<char> *)&v108,
        (const struct _tlgWrapSz<char> *)&v109);
    }
    return (unsigned int)Sample;
  }
  Size[0] = 0;
  v51 = 1;
  Sample = AvcEncoder::UpdateRectList(this, a5);
  if ( Sample < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      v102 = 1744;
      v109 = "UpdateRectList failed";
      v104 = Sample;
      v108 = "EncodeMFT";
      Src = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v107 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v52,
        &unk_18019985B,
        v53,
        v54,
        (const struct _tlgWrapSz<char> *)&v107,
        (const struct _tlgWrapperByVal<4> *)&v104,
        (const struct _tlgWrapSz<char> *)&Src,
        (const struct _tlgWrapperByVal<4> *)&v102,
        (const struct _tlgWrapSz<char> *)&v108,
        (const struct _tlgWrapSz<char> *)&v109);
    }
    return (unsigned int)Sample;
  }
  while ( 1 )
  {
    *(_QWORD *)&Size[1] = 0;
    v106 = 0;
    memset(v116, 0, sizeof(v116));
    if ( v6 >= 0xA )
    {
      if ( Size[0] != 0 )
      {
        if ( (unsigned int)CallbackContext > 5 )
        {
          v117 = "Exiting because (count >= MAX_HARDWARE_ENCODER_COUNT)!";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            v52,
            &unk_18019994E,
            v53,
            v54,
            (const struct _tlgWrapSz<char> *)&v117);
        }
      }
      else if ( (unsigned int)CallbackContext > 2 )
      {
        LODWORD(v110) = 1756;
        v117 = "EncodeMFT";
        v102 = Sample;
        v112 = (AdvanceFeatureMap *)"onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
        v111 = "MF_E_NO_EVENTS_AVAILABLE received - Exiting!";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v52,
          &unk_180199905,
          v53,
          v54,
          (const struct _tlgWrapSz<char> *)&v111,
          (const struct _tlgWrapperByVal<4> *)&v102,
          (const struct _tlgWrapSz<char> *)&v112,
          (const struct _tlgWrapperByVal<4> *)&v110,
          (const struct _tlgWrapSz<char> *)&v117);
      }
      goto LABEL_161;
    }
    ++v6;
    Sample = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *))(**((_QWORD **)this + 13) + 24LL))(
               *((_QWORD *)this + 13),
               1,
               &Size[1]);
    if ( Sample == -1072873856 )
    {
      if ( (unsigned int)CallbackContext > 5 )
      {
        v102 = v6;
        v109 = "MF_E_NO_EVENTS_AVAILABLE received. ";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          (const struct _tlgProvider_t *)v55,
          &unk_1801998D1,
          v56,
          v57,
          (const struct _tlgWrapSz<char> *)&v109,
          (const struct _tlgWrapperByVal<4> *)&v102);
      }
      Sleep(0xAu);
      goto LABEL_81;
    }
    if ( Sample < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_153;
      v95 = "m_spEventGenerator->GetEvent failed";
      LODWORD(v110) = 1784;
      goto LABEL_151;
    }
    Size[0] = 1;
    Sample = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)&Size[1] + 264LL))(*(_QWORD *)&Size[1], &v106);
    if ( Sample < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_153;
      v95 = "spEvent->GetType failed";
      LODWORD(v110) = 1789;
LABEL_151:
      v102 = Sample;
      goto LABEL_152;
    }
    switch ( v106 )
    {
      case 211:
      case 603:
        v55 = 2147942487LL;
        Sample = -2147024809;
        if ( (unsigned int)CallbackContext <= 2 )
          goto LABEL_153;
        v95 = "Received METransformDrainComplete or  MEEndOfPresentation from the MFT for EncodeMFT, it is illegal for th"
              "e low latency encoder";
        LODWORD(v110) = 1890;
        v102 = -2147024809;
LABEL_152:
        v117 = (unsigned __int8 *)v95;
        v112 = (AdvanceFeatureMap *)"EncodeMFT";
        v111 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
        v109 = "Error HResult failed";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          (const struct _tlgProvider_t *)v55,
          &unk_18019985B,
          v56,
          v57,
          (const struct _tlgWrapSz<char> *)&v109,
          (const struct _tlgWrapperByVal<4> *)&v102,
          (const struct _tlgWrapSz<char> *)&v111,
          (const struct _tlgWrapperByVal<4> *)&v110,
          (const struct _tlgWrapSz<char> *)&v112,
          (const struct _tlgWrapSz<char> *)&v117);
        goto LABEL_153;
      case 601:
        if ( v51 == 0 )
          goto LABEL_143;
        v58 = v108;
        Sample = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int8 *, _QWORD))(**((_QWORD **)this + 8) + 192LL))(
                   *((_QWORD *)this + 8),
                   0,
                   v108,
                   0);
        if ( Sample == -1072875851 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
          {
            v61 = RdpX_GetActivityIdPrefix(v60, v59, v53);
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 43, &WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids, v61);
          }
          Sample = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 8) + 184LL))(
                     *((_QWORD *)this + 8),
                     0,
                     0);
          if ( Sample < 0 )
          {
            if ( (unsigned int)CallbackContext > 2 )
            {
              v102 = 1800;
              v109 = "AVC m_spEncoderMFT->ProcessMessage MFT_MESSAGE_COMMAND_FLUSH failed";
              v104 = Sample;
              v108 = "EncodeMFT";
              Src = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
              v107 = "Error HResult failed";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                v62,
                &unk_18019985B,
                v63,
                v64,
                (const struct _tlgWrapSz<char> *)&v107,
                (const struct _tlgWrapperByVal<4> *)&v104,
                (const struct _tlgWrapSz<char> *)&Src,
                (const struct _tlgWrapperByVal<4> *)&v102,
                (const struct _tlgWrapSz<char> *)&v108,
                (const struct _tlgWrapSz<char> *)&v109);
            }
            goto LABEL_153;
          }
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v116[1] + 16LL))(v116[1]);
          Sample = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int8 *, _QWORD))(**((_QWORD **)this + 8) + 192LL))(
                     *((_QWORD *)this + 8),
                     0,
                     v58,
                     0);
          if ( Sample < 0 )
          {
            if ( (unsigned int)CallbackContext > 2 )
            {
              v102 = 1804;
              v109 = "AVC m_spEncoderMFT->ProcessInput failed";
              v104 = Sample;
              v108 = "EncodeMFT";
              Src = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
              v107 = "Error HResult failed";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                v65,
                &unk_18019985B,
                v53,
                v54,
                (const struct _tlgWrapSz<char> *)&v107,
                (const struct _tlgWrapperByVal<4> *)&v104,
                (const struct _tlgWrapSz<char> *)&Src,
                (const struct _tlgWrapperByVal<4> *)&v102,
                (const struct _tlgWrapSz<char> *)&v108,
                (const struct _tlgWrapSz<char> *)&v109);
            }
            goto LABEL_153;
          }
        }
        else if ( Sample < 0 )
        {
          if ( (unsigned int)CallbackContext > 2 )
          {
            v102 = 1808;
            v109 = "AVC m_spEncoderMFT->ProcessInput failed";
            v104 = Sample;
            v108 = "EncodeMFT";
            Src = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
            v107 = "Error HResult failed";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
              v60,
              &unk_18019985B,
              v53,
              v54,
              (const struct _tlgWrapSz<char> *)&v107,
              (const struct _tlgWrapperByVal<4> *)&v104,
              (const struct _tlgWrapSz<char> *)&Src,
              (const struct _tlgWrapperByVal<4> *)&v102,
              (const struct _tlgWrapSz<char> *)&v108,
              (const struct _tlgWrapSz<char> *)&v109);
          }
          goto LABEL_153;
        }
        v51 = 0;
        goto LABEL_81;
      case 602:
        v66 = *((_QWORD *)this + 8);
        v102 = 0;
        v67 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *, int *))(*(_QWORD *)v66 + 200LL))(
                v66,
                0,
                1,
                v116,
                &v102);
        Sample = v67;
        if ( v67 >= 0 )
          goto LABEL_116;
        if ( v67 != -1072861855 )
        {
          if ( (unsigned int)CallbackContext > 2 )
          {
            v104 = 1883;
            v109 = "m_spEncoderMFT->ProcessOutput() failed";
            Size[0] = v67;
            v108 = "EncodeMFT";
            Src = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
            v107 = "Error HResult failed";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
              v69,
              &unk_18019985B,
              v70,
              v71,
              (const struct _tlgWrapSz<char> *)&v107,
              (const struct _tlgWrapperByVal<4> *)Size,
              (const struct _tlgWrapSz<char> *)&Src,
              (const struct _tlgWrapperByVal<4> *)&v104,
              (const struct _tlgWrapSz<char> *)&v108,
              (const struct _tlgWrapSz<char> *)&v109);
          }
LABEL_153:
          v79 = *(_QWORD *)&Size[1];
          if ( *(_QWORD *)&Size[1] == 0 )
            return (unsigned int)Sample;
          *(_QWORD *)&Size[1] = 0;
LABEL_155:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
          return (unsigned int)Sample;
        }
        v72 = *((_QWORD *)this + 8);
        Src = nullptr;
        Sample = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void **))(*(_QWORD *)v72 + 112LL))(v72, 0, 0, &Src);
        if ( Sample < 0 )
        {
          if ( (unsigned int)CallbackContext > 2 )
          {
            v76 = "m_spEncoderMFT->GetOutputAvailableType() failed";
            v104 = 1876;
LABEL_112:
            v109 = v76;
            v108 = "EncodeMFT";
            v107 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
            v110 = "Error HResult failed";
            Size[0] = Sample;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
              v73,
              &unk_18019985B,
              v74,
              v75,
              (const struct _tlgWrapSz<char> *)&v110,
              (const struct _tlgWrapperByVal<4> *)Size,
              (const struct _tlgWrapSz<char> *)&v107,
              (const struct _tlgWrapperByVal<4> *)&v104,
              (const struct _tlgWrapSz<char> *)&v108,
              (const struct _tlgWrapSz<char> *)&v109);
          }
LABEL_113:
          TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&Src);
          goto LABEL_153;
        }
        Sample = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, _QWORD))(**((_QWORD **)this + 8) + 128LL))(
                   *((_QWORD *)this + 8),
                   0,
                   Src,
                   0);
        if ( Sample < 0 )
        {
          if ( (unsigned int)CallbackContext > 2 )
          {
            v76 = "m_spEncoderMFT->SetOutputType() failed";
            v104 = 1879;
            goto LABEL_112;
          }
          goto LABEL_113;
        }
        TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&Src);
LABEL_81:
        v52 = *(const struct _tlgProvider_t **)&Size[1];
        if ( *(_QWORD *)&Size[1] != 0 )
        {
          *(_QWORD *)&Size[1] = 0;
          (*(void (__fastcall **)(const struct _tlgProvider_t *))(*(_QWORD *)v52 + 16LL))(v52);
        }
        break;
      default:
LABEL_143:
        Sample = -2147467259;
        if ( (unsigned int)CallbackContext <= 2 )
          goto LABEL_153;
        v95 = "Received an Error from the MFT for EncodeMFT, but error is unknown";
        LODWORD(v110) = 1895;
        goto LABEL_151;
    }
  }
LABEL_116:
  v77 = (char *)v116[1];
  if ( v116[1] == 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v78 = RdpX_GetActivityIdPrefix(v69, v68, v70);
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        44,
        (unsigned int)&WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids,
        v78,
        (__int64)"OutputDataBuf.pSample");
    }
    Sample = -2147467261;
    goto LABEL_122;
  }
  Src = nullptr;
  v107 = nullptr;
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v107);
  v80 = *(_QWORD *)v77;
  v107 = v77;
  Sample = (*(__int64 (__fastcall **)(char *, _QWORD, void **))(v80 + 320))(v77, 0, &Src);
  if ( Sample < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      v104 = 1829;
      v109 = "pInternalOutSample->GetBufferByIndex failed";
      Size[0] = Sample;
      v108 = "EncodeMFT";
      v110 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v111 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v81,
        &unk_18019985B,
        v82,
        v83,
        (const struct _tlgWrapSz<char> *)&v111,
        (const struct _tlgWrapperByVal<4> *)Size,
        (const struct _tlgWrapSz<char> *)&v110,
        (const struct _tlgWrapperByVal<4> *)&v104,
        (const struct _tlgWrapSz<char> *)&v108,
        (const struct _tlgWrapSz<char> *)&v109);
    }
    goto LABEL_127;
  }
  LODWORD(v114) = 0;
  v113 = &Src;
  Size[0] = 0;
  v108 = nullptr;
  Sample = RAIIBufferLock::Lock((RAIIBufferLock *)&v113, &v108, nullptr, Size);
  if ( Sample < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      v104 = 1837;
      v111 = "raiiBufLock(spAvcBuffer).Lock() failed";
      LODWORD(v110) = Sample;
      v109 = "EncodeMFT";
      v112 = (AdvanceFeatureMap *)"onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v117 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v84,
        &unk_18019985B,
        v85,
        v86,
        (const struct _tlgWrapSz<char> *)&v117,
        (const struct _tlgWrapperByVal<4> *)&v110,
        (const struct _tlgWrapSz<char> *)&v112,
        (const struct _tlgWrapperByVal<4> *)&v104,
        (const struct _tlgWrapSz<char> *)&v109,
        (const struct _tlgWrapSz<char> *)&v111);
    }
LABEL_131:
    RAIIBufferLock::~RAIIBufferLock((RAIIBufferLock *)&v113);
LABEL_127:
    TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v107);
    TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&Src);
LABEL_122:
    v79 = *(_QWORD *)&Size[1];
    if ( *(_QWORD *)&Size[1] == 0 )
      return (unsigned int)Sample;
    *(_QWORD *)&Size[1] = 0;
    goto LABEL_155;
  }
  v87 = (unsigned int)(10 * *((_DWORD *)this + 80) + 4);
  v88 = v87 + Size[0];
  if ( *a3 < (int)v87 + Size[0] )
  {
    Sample = -2147024774;
    if ( (unsigned int)CallbackContext > 2 )
    {
      LODWORD(v110) = 1846;
      v117 = "Compressed size is larger than the allocated output sample size.";
      v104 = -2147024774;
      v112 = (AdvanceFeatureMap *)"EncodeMFT";
      v111 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v109 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)0x8007007ALL,
        &unk_18019985B,
        v85,
        v86,
        (const struct _tlgWrapSz<char> *)&v109,
        (const struct _tlgWrapperByVal<4> *)&v104,
        (const struct _tlgWrapSz<char> *)&v111,
        (const struct _tlgWrapperByVal<4> *)&v110,
        (const struct _tlgWrapSz<char> *)&v112,
        (const struct _tlgWrapSz<char> *)&v117);
    }
    goto LABEL_131;
  }
  v89 = v117;
  memcpy_0(&v117[v87], v108, Size[0]);
  v90 = *((OutputAvc **)this + 20);
  if ( v90 != nullptr )
    OutputAvc::OutputAvcStreams(v90, v108, Size[0]);
  *((_DWORD *)this + 39) = Size[0];
  RAIIBufferLock::~RAIIBufferLock((RAIIBufferLock *)&v113);
  v91 = v112;
  *a3 = v88;
  Sample = AvcEncoder::WriteHeaderInfo(this, v89, v91);
  if ( Sample < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      LODWORD(v110) = 1867;
      v117 = "WriteHeaderInfo failed";
      v104 = Sample;
      v112 = (AdvanceFeatureMap *)"EncodeMFT";
      v111 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v109 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v92,
        &unk_18019985B,
        v93,
        v94,
        (const struct _tlgWrapSz<char> *)&v109,
        (const struct _tlgWrapperByVal<4> *)&v104,
        (const struct _tlgWrapSz<char> *)&v111,
        (const struct _tlgWrapperByVal<4> *)&v110,
        (const struct _tlgWrapSz<char> *)&v112,
        (const struct _tlgWrapSz<char> *)&v117);
    }
    goto LABEL_127;
  }
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v107);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&Src);
LABEL_161:
  v96 = *(_QWORD *)&Size[1];
  if ( *(_QWORD *)&Size[1] != 0 )
  {
    *(_QWORD *)&Size[1] = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v96 + 16LL))(v96);
  }
LABEL_163:
  v97 = *((RateControlHW **)this + 30);
  if ( v97 != nullptr && *((_DWORD *)this + 46) == 0 )
    RateControlHW::Update(v97, 8 * *a3);
  return (unsigned int)Sample;
}

// ==================== 0x1800960cc: AvcEncoder::EncodeSoftWare(IRdpBoundsAccumulator *,uchar *,uint *,ulong,uchar *,AdvanceFeatureMap *,ulong,ulong) ====================
__int64 __fastcall AvcEncoder::EncodeSoftWare(
        AvcEncoder *this,
        struct IRdpBoundsAccumulator *a2,
        unsigned __int8 *a3,
        unsigned int *a4,
        unsigned int a5,
        unsigned __int8 *a6,
        unsigned __int8 **a7,
        unsigned int a8,
        unsigned int a9)
{
  unsigned __int8 *v9; // rax
  __int64 v13; // rcx
  const _GUID *v14; // r8
  const _GUID *v15; // r9
  struct IRdpBoundsAccumulator *v16; // r11
  _DWORD *v17; // rdx
  int v18; // eax
  int updated; // edi
  AdvanceFeatureMap *v20; // rsi
  const _GUID *v21; // r8
  const _GUID *v22; // r9
  unsigned __int8 *v23; // rax
  rsize_t v24; // r14
  unsigned __int64 v25; // rcx
  int v26; // eax
  _DWORD *v27; // rcx
  int v28; // eax
  _DWORD *v29; // rax
  _DWORD *v30; // rdx
  unsigned int v31; // edx
  const _GUID *v32; // r8
  const _GUID *v33; // r9
  int v34; // r15d
  OutputAvc *v35; // rcx
  unsigned __int8 *v36; // r12
  AdvanceFeatureMap *v37; // r8
  unsigned __int8 *v38; // rdx
  const _GUID *v39; // r8
  const _GUID *v40; // r9
  OutputAvc *v41; // rcx
  int v43; // [rsp+40h] [rbp-49h]
  void *Source; // [rsp+60h] [rbp-29h] BYREF
  unsigned __int8 *v45; // [rsp+68h] [rbp-21h] BYREF
  const char *v46; // [rsp+70h] [rbp-19h] BYREF
  const char *v47; // [rsp+78h] [rbp-11h] BYREF
  _QWORD v48[8]; // [rsp+80h] [rbp-9h] BYREF
  rsize_t SourceSize; // [rsp+D0h] [rbp+47h] BYREF
  unsigned __int8 *v50; // [rsp+E0h] [rbp+57h]

  v50 = a3;
  v9 = *((unsigned __int8 **)this + 17);
  LODWORD(SourceSize) = 0;
  Source = nullptr;
  v45 = v9;
  v14 = (const _GUID *)(unsigned int)AvcEncoder::ConfigEncAPIBitRate(this, a8, a9);
  if ( *(_DWORD *)(v13 + 196) == 1 && *(_DWORD *)(v13 + 184) == 0 )
  {
    v17 = *(_DWORD **)(*(_QWORD *)(v13 + 56) + 408LL);
    if ( v17 == nullptr )
    {
      v18 = -50;
      updated = -50;
LABEL_10:
      if ( (unsigned int)CallbackContext > 2 )
      {
        LODWORD(Source) = v18;
        v45 = "ForceKeyFrame failed";
        v48[0] = "Error HResult failed";
        v46 = "EncodeSoftWare";
        LODWORD(SourceSize) = 2448;
        v47 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          (const struct _tlgProvider_t *)"onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp",
          &unk_18019985B,
          v14,
          v15,
          (const struct _tlgWrapSz<char> *)v48,
          (const struct _tlgWrapperByVal<4> *)&Source,
          (const struct _tlgWrapSz<char> *)&v47,
          (const struct _tlgWrapperByVal<4> *)&SourceSize,
          (const struct _tlgWrapSz<char> *)&v46,
          (const struct _tlgWrapSz<char> *)&v45);
      }
      return (unsigned int)updated;
    }
    if ( v17[134] != 0 && v17[133] != 0 )
    {
      v18 = -30;
    }
    else
    {
      v17[22] = 1;
      v18 = 0;
    }
    updated = v18;
    if ( v18 < 0 )
      goto LABEL_10;
  }
  v20 = (AdvanceFeatureMap *)a7;
  updated = AvcSoftWareEncoder::EncodeOneFrame(
              *((AvcSoftWareEncoder **)this + 7),
              v16,
              a5,
              a6,
              a7[6],
              (unsigned int)v14,
              *((_DWORD *)this + 46),
              (unsigned __int8 **)&Source,
              v43,
              &v45,
              (unsigned int *)&SourceSize);
  if ( updated < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      LODWORD(SourceSize) = 2464;
      v48[0] = "EncodeOneFrame failed";
      v47 = "EncodeSoftWare";
      v45 = "Error HResult failed";
      v46 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      LODWORD(Source) = updated;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)"onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp",
        &unk_18019985B,
        v21,
        v22,
        (const struct _tlgWrapSz<char> *)&v45,
        (const struct _tlgWrapperByVal<4> *)&Source,
        (const struct _tlgWrapSz<char> *)&v46,
        (const struct _tlgWrapperByVal<4> *)&SourceSize,
        (const struct _tlgWrapSz<char> *)&v47,
        (const struct _tlgWrapSz<char> *)v48);
    }
    return (unsigned int)updated;
  }
  v23 = v45;
  v24 = (unsigned int)SourceSize;
  v25 = *((unsigned int *)this + 46);
  *((_QWORD *)this + 16) = v45;
  *((_DWORD *)this + 39) = v24;
  if ( (_DWORD)v25 == 0 )
    *((_QWORD *)this + 17) = v23;
  v26 = *((_DWORD *)this + 49);
  if ( (_DWORD)v24 == 0 )
  {
    if ( v26 == 1 && (_DWORD)v25 == 0 )
    {
      v27 = *(_DWORD **)(*((_QWORD *)this + 7) + 408LL);
      if ( v27 == nullptr )
      {
        v28 = -50;
        updated = -50;
        goto LABEL_28;
      }
      if ( v27[134] != 0 && v27[133] != 0 )
      {
        updated = -30;
      }
      else
      {
        v27[22] = 0;
        updated = 0;
      }
      v28 = updated;
      if ( updated < 0 )
      {
LABEL_28:
        if ( (unsigned int)CallbackContext > 2 )
        {
          LODWORD(Source) = v28;
          v48[0] = "ForceKeyFrame failed";
          v45 = "Error HResult failed";
          v47 = "EncodeSoftWare";
          LODWORD(SourceSize) = 2479;
          v46 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
            (const struct _tlgProvider_t *)"onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp",
            &unk_18019985B,
            v21,
            v22,
            (const struct _tlgWrapSz<char> *)&v45,
            (const struct _tlgWrapperByVal<4> *)&Source,
            (const struct _tlgWrapSz<char> *)&v46,
            (const struct _tlgWrapperByVal<4> *)&SourceSize,
            (const struct _tlgWrapSz<char> *)&v47,
            (const struct _tlgWrapSz<char> *)v48);
        }
        return (unsigned int)updated;
      }
    }
    *a4 = 0;
    return (unsigned int)updated;
  }
  if ( v26 == 1 && (_DWORD)v25 == 0 )
  {
    *((_DWORD *)this + 48) = -1;
    v29 = (_DWORD *)((char *)this + 192);
    v30 = (_DWORD *)((char *)this + 192);
    *((_DWORD *)this + 49) = 0;
    *((_DWORD *)this + 47) = 0;
LABEL_34:
    v25 = (unsigned int)*v29;
    if ( (_DWORD)v25 != -1 )
    {
      v25 = (unsigned int)(v25 + 1);
      *v30 = v25;
    }
    if ( (int)v25 >= 800 )
      *((_DWORD *)this + 49) = 1;
    goto LABEL_38;
  }
  v29 = (_DWORD *)((char *)this + 192);
  v30 = (_DWORD *)((char *)this + 192);
  if ( (_DWORD)v25 != 1 )
    goto LABEL_34;
  *v29 = 0;
  *((_DWORD *)this + 49) = 0;
LABEL_38:
  if ( *((_DWORD *)this + 47) == 0 )
    *((_QWORD *)this + 27) = QueryCPUPerformance::QueryCounter((QueryCPUPerformance *)v25);
  v31 = *((_DWORD *)this + 51);
  ++*((_DWORD *)this + 47);
  if ( (unsigned int)QueryCPUPerformance::CompareInterval((AvcEncoder *)((char *)this + 216), v31) == 0
    || *((_DWORD *)this + 47) >= *((_DWORD *)this + 50) )
  {
    *((_DWORD *)this + 49) = 1;
  }
  updated = AvcEncoder::UpdateRectList(this, v20);
  if ( updated >= 0 )
  {
    v34 = 10 * *((_DWORD *)this + 80) + 4;
    if ( *a4 >= v34 + (int)v24 )
    {
      v36 = &a3[v34];
      memcpy_s(v36, *a4 - v34, Source, v24);
      v37 = (AdvanceFeatureMap *)a7;
      v38 = v50;
      *a4 = v34 + v24;
      updated = AvcEncoder::WriteHeaderInfo(this, v38, v37);
      if ( updated >= 0 )
      {
        v41 = *((OutputAvc **)this + 20);
        if ( v41 != nullptr )
          OutputAvc::OutputAvcStreams(v41, v36, v24);
      }
      else if ( (unsigned int)CallbackContext > 2 )
      {
        LODWORD(SourceSize) = 2555;
        v48[0] = "WriteHeaderInfo failed";
        v47 = "EncodeSoftWare";
        v45 = "Error HResult failed";
        v46 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
        LODWORD(Source) = updated;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          (const struct _tlgProvider_t *)"onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp",
          &unk_18019985B,
          v39,
          v40,
          (const struct _tlgWrapSz<char> *)&v45,
          (const struct _tlgWrapperByVal<4> *)&Source,
          (const struct _tlgWrapSz<char> *)&v46,
          (const struct _tlgWrapperByVal<4> *)&SourceSize,
          (const struct _tlgWrapSz<char> *)&v47,
          (const struct _tlgWrapSz<char> *)v48);
      }
    }
    else
    {
      v35 = *((OutputAvc **)this + 20);
      if ( v35 != nullptr )
        OutputAvc::OutputAvcStreams(v35, (unsigned __int8 *)Source, v24);
      updated = -2147024774;
      if ( (unsigned int)CallbackContext > 2 )
      {
        LODWORD(SourceSize) = 2540;
        v48[0] = "Compressed size is larger than the allocated output sample size.";
        v47 = "EncodeSoftWare";
        v45 = "Error HResult failed";
        v46 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
        LODWORD(Source) = -2147024774;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          (const struct _tlgProvider_t *)"onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp",
          &unk_18019985B,
          v32,
          v33,
          (const struct _tlgWrapSz<char> *)&v45,
          (const struct _tlgWrapperByVal<4> *)&Source,
          (const struct _tlgWrapSz<char> *)&v46,
          (const struct _tlgWrapperByVal<4> *)&SourceSize,
          (const struct _tlgWrapSz<char> *)&v47,
          (const struct _tlgWrapSz<char> *)v48);
      }
    }
  }
  else if ( (unsigned int)CallbackContext > 2 )
  {
    LODWORD(SourceSize) = 2527;
    v48[0] = "UpdateRectList failed";
    v47 = "EncodeSoftWare";
    v45 = "Error HResult failed";
    v46 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
    LODWORD(Source) = updated;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      (const struct _tlgProvider_t *)"onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp",
      &unk_18019985B,
      v32,
      v33,
      (const struct _tlgWrapSz<char> *)&v45,
      (const struct _tlgWrapperByVal<4> *)&Source,
      (const struct _tlgWrapSz<char> *)&v46,
      (const struct _tlgWrapperByVal<4> *)&SourceSize,
      (const struct _tlgWrapSz<char> *)&v47,
      (const struct _tlgWrapSz<char> *)v48);
  }
  return (unsigned int)updated;
}

// ==================== 0x1800966f0: AvcEncoder::GetChromaAvgQuality(uint *) ====================
__int64 __fastcall AvcEncoder::GetChromaAvgQuality(AvcEncoder *this, unsigned int *a2, __int64 a3)
{
  __int64 result; // rax
  int ActivityIdPrefix; // eax

  result = 0;
  if ( a2 != nullptr )
  {
    *a2 = *((unsigned __int8 *)this + 152);
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, 0, a3);
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        36,
        (unsigned int)&WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids,
        ActivityIdPrefix,
        (__int64)"puAvgQuality");
    }
    return 2147500035LL;
  }
  return result;
}

// ==================== 0x180096770: AvcEncoder::GetCodecPropertyUINT32(_GUID const &) ====================
__int64 __fastcall AvcEncoder::GetCodecPropertyUINT32(AvcEncoder *this, const _GUID *a2)
{
  int (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int v4; // ebx
  __int64 v5; // rcx
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  v2 = *((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 8);
  v4 = 0;
  v9 = 0;
  if ( (**v2)(v2, &IID_ICodecAPI, &v9) >= 0 )
  {
    v8 = 0;
    v7 = 0;
    if ( (*(int (__fastcall **)(__int64, const _GUID *, __int128 *))(*(_QWORD *)v9 + 64LL))(v9, a2, &v7) >= 0
      && (_WORD)v7 == 19 )
    {
      v4 = DWORD2(v7);
    }
  }
  v5 = v9;
  if ( v9 != 0 )
  {
    v9 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v4;
}

// ==================== 0x180096810: AvcEncoder::GetNextChromaTime(void) ====================
__int64 __fastcall AvcEncoder::GetNextChromaTime(AvcEncoder *this)
{
  if ( *((_DWORD *)this + 44) != 0 )
    return AvcEncoder::GetCodecPropertyUINT32(this, &GUID_4b4fd998_4274_40bb_8ee4_07553e7e2d3a);
  if ( *((_DWORD *)this + 42) != 0 )
    return 0;
  return *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 7) + 408LL) + 616LL) + 1636LL);
}

// ==================== 0x180096860: AvcEncoder::GetNextProgressiveTime(void) ====================
__int64 __fastcall AvcEncoder::GetNextProgressiveTime(AvcEncoder *this)
{
  if ( *((_DWORD *)this + 44) != 0 )
    return AvcEncoder::GetCodecPropertyUINT32(this, &GUID_649faf66_afc6_4828_8fdc_0771cd9ab17d);
  if ( *((_DWORD *)this + 42) != 0 )
    return 0;
  return *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 7) + 408LL) + 616LL) + 1632LL);
}

// ==================== 0x1800968b0: AvcEncoder::InitializeInput(AvcEncoderFrameParam const &,QPSettings const &,AvcEncodeSettings::MftSetting &,ulong,ulong,int,int,ComPlainSmartPtr<CMFApi>,ID3D11ShaderResourceView *) ====================
__int64 __fastcall AvcEncoder::InitializeInput(
        AvcEncoder *this,
        __int64 *a2,
        _GUID *a3,
        unsigned __int64 a4,
        unsigned int a5,
        int a6,
        int a7,
        int a8,
        TCntPtr<CWppAutoTrace> *a9,
        ID3D11ShaderResourceView *a10)
{
  const _GUID *v10; // r14
  unsigned __int8 *v11; // rsi
  TCntPtr<class CTermInputMgr> *v14; // rbx
  TCntPtr<CWppAutoTrace> *v15; // r12
  unsigned __int8 v16; // al
  unsigned __int8 v17; // al
  int v18; // esi
  unsigned int v19; // ecx
  int v20; // edx
  int v21; // r8d
  int v22; // ebx
  __int64 OutputAvc; // rax
  unsigned int v24; // ecx
  size_t v25; // rcx
  void *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  int ActivityIdPrefix; // eax
  int v31; // edx
  const char *v32; // rcx
  size_t v33; // r8
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // rcx
  unsigned int Data1; // ebx
  unsigned int v38; // eax
  const char *v39; // rcx
  const char *v40; // rax
  CMFApi *v41; // rcx
  int PreferredHwAdapterFromSRV; // eax
  const struct _tlgProvider_t *v43; // rcx
  const _GUID *v44; // r8
  const _GUID *v45; // r9
  PreferredHwVendor v46; // ebx
  unsigned int DefaultOrFallbackAvcEncoderInfo; // eax
  int v48; // eax
  AvcSoftWareEncoder *v49; // rax
  __int64 v50; // rdx
  __int64 v51; // rcx
  AvcSoftWareEncoder **v52; // rbx
  AvcSoftWareEncoder *v53; // r8
  bool v54; // zf
  int v55; // eax
  int v56; // xmm0_4
  bool v57; // cf
  __int64 v58; // rdx
  PVOID *v59; // rax
  unsigned int v60; // eax
  unsigned int v61; // eax
  unsigned int v62; // r15d
  void *v63; // rax
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // r8
  void *v67; // r14
  int v68; // eax
  int v69; // edx
  const char *v70; // rcx
  void *v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // r8
  void *v75; // r14
  void *v76; // rax
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // r8
  void *v80; // r14
  void *v81; // rax
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // r8
  void *v85; // rax
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // r8
  AvcTracer *v89; // rax
  __int64 v90; // rdx
  __int64 v91; // r8
  AvcTracer *v92; // rcx
  __int64 v93; // rdx
  __int64 v94; // rcx
  __int64 v95; // r8
  unsigned int v96; // eax
  AvcTracer *v97; // rcx
  unsigned int v99; // [rsp+38h] [rbp-C9h]
  const char *v100; // [rsp+68h] [rbp-99h] BYREF
  const char *v101; // [rsp+70h] [rbp-91h] BYREF
  const char *v102; // [rsp+78h] [rbp-89h] BYREF
  const char *v103; // [rsp+80h] [rbp-81h] BYREF
  const char *v104; // [rsp+88h] [rbp-79h] BYREF
  int v105; // [rsp+90h] [rbp-71h] BYREF
  const char *v106; // [rsp+98h] [rbp-69h] BYREF
  unsigned __int64 v107; // [rsp+A0h] [rbp-61h] BYREF
  __int64 v108; // [rsp+A8h] [rbp-59h] BYREF
  int v109; // [rsp+B0h] [rbp-51h]
  int v110; // [rsp+B4h] [rbp-4Dh]
  int v111; // [rsp+B8h] [rbp-49h]
  int v112; // [rsp+BCh] [rbp-45h]
  int v113; // [rsp+C0h] [rbp-41h]
  int v114; // [rsp+C4h] [rbp-3Dh]
  int v115; // [rsp+C8h] [rbp-39h]
  int v116; // [rsp+CCh] [rbp-35h]
  int v117; // [rsp+D0h] [rbp-31h]
  int v118; // [rsp+D4h] [rbp-2Dh]
  int v119; // [rsp+D8h] [rbp-29h]
  int v120; // [rsp+DCh] [rbp-25h]
  int v121; // [rsp+E0h] [rbp-21h]
  int v122; // [rsp+E4h] [rbp-1Dh]
  int v123; // [rsp+E8h] [rbp-19h]
  int v124; // [rsp+ECh] [rbp-15h]
  int v125; // [rsp+F0h] [rbp-11h]
  int v126; // [rsp+F4h] [rbp-Dh]
  int v127; // [rsp+F8h] [rbp-9h]
  AvcSoftWareEncoder *v128; // [rsp+150h] [rbp+4Fh] BYREF
  unsigned __int8 *v129; // [rsp+158h] [rbp+57h]
  _GUID *v130; // [rsp+160h] [rbp+5Fh]

  v130 = (_GUID *)a4;
  v129 = (unsigned __int8 *)a3;
  v10 = (const _GUID *)a4;
  v11 = (unsigned __int8 *)a3;
  v107 = 0;
  if ( *((_DWORD *)a2 + 2) == 0 || *((_DWORD *)a2 + 3) == 0 || *((_DWORD *)a2 + 4) == 0 || *((_DWORD *)a2 + 5) == 0 )
  {
    v22 = -2147024809;
    goto LABEL_157;
  }
  v14 = (AvcEncoder *)((char *)this + 96);
  v15 = a9;
  *((_DWORD *)this + 63) = (__int64)(float)(*((float *)a2 + 6) + 0.5);
  if ( *(_QWORD *)v15 != *((_QWORD *)this + 12) )
  {
    TCntPtr<CWppAutoTrace>::SafeRelease((AvcEncoder *)((char *)this + 96));
    *(_QWORD *)v14 = *(_QWORD *)v15;
    TCntPtr<CTermInputMgr>::SafeAddRef(v14);
  }
  *((_DWORD *)this + 62) = a6;
  if ( *v11 == 0xFF || (v16 = v11[1]) == 0xFF || *v11 > 0x33u || v16 > 0x33u || *v11 < v16 )
  {
    v22 = -2147024809;
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_157;
    v39 = "No QP settings given to AVC codec, or QP outside of AVC spec range given.";
    LODWORD(v128) = 514;
LABEL_154:
    LODWORD(v101) = -2147024809;
    v104 = v39;
    goto LABEL_155;
  }
  *((_WORD *)this + 74) = *(_WORD *)v11;
  v17 = v11[2];
  v18 = a8;
  *((_BYTE *)this + 150) = v17;
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 7) = *((_DWORD *)a2 + 3);
  v19 = *((_DWORD *)a2 + 4);
  *((_DWORD *)this + 8) = v19;
  v20 = *((_DWORD *)a2 + 5);
  *((_DWORD *)this + 9) = v20;
  *((_DWORD *)this + 50) = *((_DWORD *)a2 + 11);
  *((_DWORD *)this + 51) = *((_DWORD *)a2 + 12);
  *((_DWORD *)this + 52) = *((_DWORD *)a2 + 14);
  *((_DWORD *)this + 53) = *((_DWORD *)a2 + 15);
  v21 = *((_DWORD *)a2 + 4);
  if ( v18 != 0 )
    a3 = (_GUID *)((v21 + 31) & 0xFFFFFFE0);
  else
    a3 = (_GUID *)((v21 + 15) & 0xFFFFFFF0);
  *((_DWORD *)this + 10) = (_DWORD)a3;
  a4 = (*((_DWORD *)a2 + 5) + 15) & 0xFFFFFFF0;
  *((_DWORD *)this + 11) = a4;
  *((_DWORD *)this + 12) = (_DWORD)a3 * a4;
  if ( v19 < (unsigned int)a3 )
  {
    v22 = -2147024809;
    if ( (unsigned int)CallbackContext > 2 )
    {
      v105 = -2147024809;
      v101 = "Source frame width is less than Encoding frame width";
      v102 = "Error HResult failed";
      v100 = "InitializeInput";
      LODWORD(v128) = 545;
      v106 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)"Source frame width is less than Encoding frame width",
        &unk_18019985B,
        a3,
        (const _GUID *)a4,
        (const struct _tlgWrapSz<char> *)&v102,
        (const struct _tlgWrapperByVal<4> *)&v105,
        (const struct _tlgWrapSz<char> *)&v106,
        (const struct _tlgWrapperByVal<4> *)&v128,
        (const struct _tlgWrapSz<char> *)&v100,
        (const struct _tlgWrapSz<char> *)&v101);
    }
    goto LABEL_157;
  }
  if ( (unsigned int)a3 < 0x40
    || (unsigned int)a4 < 0x40
    || (unsigned int)a3 > 0x1000
    || (unsigned int)a4 > 0x1000
    || (unsigned int)((_DWORD)a3 * a4) > 0x900000 )
  {
    v22 = -2147024809;
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_157;
    v39 = "Resolution is not within the bounds for AVC";
    LODWORD(v128) = 557;
    goto LABEL_154;
  }
  OutputAvc = CreateOutputAvc(v19, v20, (int)a3, a4);
  v24 = *((_DWORD *)this + 10) * *((_DWORD *)this + 11);
  *((_QWORD *)this + 20) = OutputAvc;
  *((_QWORD *)this + 14) = 0;
  v25 = v24 >> 8;
  *((_DWORD *)this + 36) = v25;
  v26 = operator new(v25);
  *((_QWORD *)this + 15) = v26;
  if ( v26 == nullptr )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_29;
    }
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(v28, v27, v29);
    v31 = 10;
    v32 = "BYTE";
    goto LABEL_28;
  }
  v33 = *((unsigned int *)this + 36);
  *((_QWORD *)this + 16) = v26;
  *((_QWORD *)this + 17) = v26;
  memset_0(v26, 2, v33);
  v36 = 30000;
  v105 = 30000;
  if ( a5 < 0x7530 )
  {
    v34 = 400;
    v36 = a5;
    if ( a5 < 0x190 )
      v36 = 400;
    v105 = v36;
  }
  *((_DWORD *)this + 64) = v36;
  *((_DWORD *)this + 67) = v18;
  *((_DWORD *)this + 65) = 1000 * v36;
  *((_DWORD *)this + 66) = a7;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    Data1 = v10->Data1;
    v38 = RdpX_GetActivityIdPrefix(v36, v34, v35);
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 11, &WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids, v38, Data1);
    v14 = (AvcEncoder *)((char *)this + 96);
  }
  if ( v10->Data1 - 1 <= 1 )
  {
    v41 = *(CMFApi **)v14;
    LODWORD(v128) = 0;
    PreferredHwAdapterFromSRV = CMFApi::GetPreferredHwAdapterFromSRV(v41, a10, &v107, (PreferredHwVendor *)&v128);
    v46 = (int)v128;
    if ( PreferredHwAdapterFromSRV < 0 && (unsigned int)CallbackContext > 2 )
    {
      LODWORD(v128) = PreferredHwAdapterFromSRV;
      LODWORD(v101) = PreferredHwAdapterFromSRV;
      v104 = "GetPreferredHwAdapterFromSRV failed";
      LODWORD(v106) = v46;
      v102 = "InitializeInput";
      LODWORD(v100) = 596;
      v103 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v43,
        &unk_180199A52,
        v44,
        v45,
        (const struct _tlgWrapSz<char> *)&v104,
        (const struct _tlgWrapperByVal<4> *)&v101,
        (const struct _tlgWrapSz<char> *)&v103,
        (const struct _tlgWrapperByVal<4> *)&v100,
        (const struct _tlgWrapSz<char> *)&v102,
        (const struct _tlgWrapperByVal<4> *)&v106,
        (const struct _tlgWrapperByVal<4> *)&v128);
    }
    v22 = AvcEncoder::InitializeMFTHwEncoder(this, v46, v107);
    if ( v22 == 0 )
    {
      if ( (unsigned int)CallbackContext <= 4 )
        goto LABEL_70;
      v40 = "AVC MFT hardware encoder successfully initialized.";
      goto LABEL_69;
    }
    if ( *((_QWORD *)this + 8) != 0 )
    {
      TCntPtr<IRdpSQMLogger>::SafeRelease((AvcEncoder *)((char *)this + 64));
      *((_QWORD *)this + 8) = 0;
      TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((AvcEncoder *)((char *)this + 64));
    }
    if ( v130->Data1 == 2 )
    {
      if ( v22 >= 0 )
        goto LABEL_70;
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_157;
      LODWORD(v128) = 609;
      v104 = "create and initialize hardware encoder failed, and it is required";
      LODWORD(v101) = v22;
    }
    else
    {
      DefaultOrFallbackAvcEncoderInfo = AvcEncodeSettings::GetDefaultOrFallbackAvcEncoderInfo();
      v39 = (const char *)v130;
      v130->Data1 = DefaultOrFallbackAvcEncoderInfo;
      if ( DefaultOrFallbackAvcEncoderInfo == 3 )
      {
        LODWORD(v128) = v22;
        v48 = AvcEncoder::InitializeMFTSwEncoder(this);
        a4 = (unsigned int)CallbackContext;
        v22 = v48;
        if ( (unsigned int)CallbackContext > 4
          && (unsigned __int8)tlgKeywordOn(&CallbackContext, 0x470000000000LL, a3, (unsigned int)CallbackContext) != 0 )
        {
          v104 = (char *)this + 8;
          v103 = "AVCEncoder";
          v102 = "Stack";
          v106 = "Checkpoint";
          LODWORD(v101) = v22;
          v100 = (const char *)0x1000000;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (const struct _tlgProvider_t *)v39,
            &unk_1801999AA,
            a3,
            (const _GUID *)a4,
            (const struct _tlgWrapSz<char> *)&v106,
            (const struct _tlgWrapperByVal<8> *)&v100,
            (const struct _tlgWrapSz<char> *)&v102,
            (const struct _tlgWrapSz<char> *)&v103,
            (const struct _tlgWrapperByRef<16> *)&v104,
            (const struct _tlgWrapperByVal<4> *)&v128,
            (const struct _tlgWrapperByVal<4> *)&v101);
          a4 = (unsigned int)CallbackContext;
        }
        if ( v22 >= 0 )
          goto LABEL_70;
        if ( (unsigned int)a4 <= 2 )
          goto LABEL_157;
        LODWORD(v128) = 632;
        v104 = "Fallback to AVC MFT software encoder failed";
        LODWORD(v101) = v22;
      }
      else
      {
        if ( DefaultOrFallbackAvcEncoderInfo == 0 )
        {
          *((_DWORD *)this + 42) = 0;
          *((_DWORD *)this + 44) = 0;
          goto LABEL_70;
        }
        if ( v22 >= 0 )
          goto LABEL_70;
        if ( (unsigned int)CallbackContext <= 2 )
          goto LABEL_157;
        LODWORD(v128) = 641;
        v104 = "Invalid AVC encoder setting detected while falling back to AVC SW mode";
        LODWORD(v101) = v22;
      }
    }
LABEL_155:
    v102 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
    v100 = "Error HResult failed";
    v103 = "InitializeInput";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      (const struct _tlgProvider_t *)v39,
      &unk_18019985B,
      a3,
      (const _GUID *)a4,
      (const struct _tlgWrapSz<char> *)&v100,
      (const struct _tlgWrapperByVal<4> *)&v101,
      (const struct _tlgWrapSz<char> *)&v102,
      (const struct _tlgWrapperByVal<4> *)&v128,
      (const struct _tlgWrapSz<char> *)&v103,
      (const struct _tlgWrapSz<char> *)&v104);
    goto LABEL_157;
  }
  if ( v10->Data1 == 3 )
  {
    v22 = AvcEncoder::InitializeMFTSwEncoder(this);
    if ( v22 < 0 )
    {
      if ( (unsigned int)CallbackContext > 2 )
      {
        v101 = "InitializeInput";
        v102 = "InitializeMFTSwEncoder failure";
        LODWORD(v128) = 653;
        v106 = "Error HResult failed";
        v100 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
        v105 = v22;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          (const struct _tlgProvider_t *)v39,
          &unk_18019985B,
          a3,
          (const _GUID *)a4,
          (const struct _tlgWrapSz<char> *)&v106,
          (const struct _tlgWrapperByVal<4> *)&v105,
          (const struct _tlgWrapSz<char> *)&v100,
          (const struct _tlgWrapperByVal<4> *)&v128,
          (const struct _tlgWrapSz<char> *)&v101,
          (const struct _tlgWrapSz<char> *)&v102);
      }
      goto LABEL_157;
    }
    if ( (unsigned int)CallbackContext > 4 )
    {
      v40 = "AVC MFT software encoder successfully initialized.";
LABEL_69:
      v128 = (AvcSoftWareEncoder *)v40;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)v39,
        &unk_1801998AC,
        a3,
        (const _GUID *)a4,
        (const struct _tlgWrapSz<char> *)&v128);
    }
  }
LABEL_70:
  if ( *((_DWORD *)this + 42) == 0 )
  {
    v49 = (AvcSoftWareEncoder *)operator new(0x3B8u);
    if ( v49 != nullptr )
      v49 = AvcSoftWareEncoder::AvcSoftWareEncoder(v49);
    v52 = (AvcSoftWareEncoder **)((char *)this + 56);
    v128 = v49;
    if ( v49 != *((AvcSoftWareEncoder **)this + 7) )
    {
      TCntPtr<CWppAutoTrace>::SafeRelease((AvcEncoder *)((char *)this + 56));
      *v52 = v128;
      TCntPtr<CTermInputMgr>::SafeAddRef((AvcEncoder *)((char *)this + 56));
    }
    v53 = *v52;
    if ( *v52 == nullptr )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        ActivityIdPrefix = RdpX_GetActivityIdPrefix(v51, v50, 0);
        v31 = 12;
        v32 = "AvcSoftWareEncoder";
LABEL_28:
        WPP_SF_Ds(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v31,
          (unsigned int)&WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids,
          ActivityIdPrefix,
          (__int64)v32);
      }
LABEL_29:
      v22 = -2147024882;
      goto LABEL_157;
    }
    v108 = *a2;
    v110 = *((_DWORD *)this + 8);
    v111 = *((_DWORD *)this + 9);
    v112 = *((_DWORD *)this + 10);
    v113 = *((_DWORD *)this + 11);
    v109 = 4;
    v114 = a7 != 0 ? 3 : 1;
    v115 = a7 != 0 ? 0x10002 : 0;
    v54 = v129[2] == 0xFF;
    v116 = v129[1];
    v117 = *v129;
    if ( v54 )
      v55 = -1;
    else
      v55 = v129[2];
    v56 = *((_DWORD *)a2 + 6);
    v126 = v55;
    v118 = v105;
    v119 = a6;
    v120 = v56;
    if ( a7 != 0 )
    {
      v57 = a8 != 0;
      a8 = -a8;
      v121 = v57 + 257;
    }
    else
    {
      v121 = 16;
    }
    v122 = *((_DWORD *)a2 + 7);
    v123 = *((_DWORD *)a2 + 8);
    v124 = *((_DWORD *)a2 + 9);
    v125 = *((_DWORD *)a2 + 10);
    v127 = *((_DWORD *)a2 + 13);
    v22 = AvcSoftWareEncoder::InitializeAVC(v53, (struct AvcSoftWareEncoder::InitParams *)&v108);
    if ( v22 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_157;
      LODWORD(v128) = 696;
      v104 = "InitializeAVC failure";
      LODWORD(v101) = v22;
      goto LABEL_155;
    }
    v59 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v60 = RdpX_GetActivityIdPrefix(v39, v58, a3);
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 13, &WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids, v60);
      v59 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v123 != 0 && v59 != &WPP_GLOBAL_Control && (*((_DWORD *)v59 + 7) & 0x100) != 0 && *((_BYTE *)v59 + 25) >= 4u )
    {
      v61 = RdpX_GetActivityIdPrefix(v39, v58, a3);
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 14, &WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids, v61);
    }
  }
  v62 = *((_DWORD *)this + 12) >> 8;
  v63 = operator new(16LL * v62);
  v67 = v63;
  if ( v63 != nullptr )
    `vector constructor iterator'(v63, 0x10u, v62, (void *(*)(void *))RdpRect::RdpRect);
  else
    v67 = nullptr;
  *((_QWORD *)this + 34) = v67;
  if ( v67 == nullptr )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_29;
    }
    v68 = RdpX_GetActivityIdPrefix(v65, v64, v66);
    v69 = 15;
    v70 = "m_pRectsAll";
    goto LABEL_106;
  }
  v71 = operator new(saturated_mul(v62, 0x10u));
  v75 = v71;
  if ( v71 != nullptr )
    `vector constructor iterator'(v71, 0x10u, v62, (void *(*)(void *))RdpRect::RdpRect);
  else
    v75 = nullptr;
  *((_QWORD *)this + 36) = v75;
  if ( v75 == nullptr )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_29;
    }
    v68 = RdpX_GetActivityIdPrefix(v73, v72, v74);
    v69 = 16;
    v70 = "m_pRectsDirt";
    goto LABEL_106;
  }
  v76 = operator new(saturated_mul(v62, 0x10u));
  v80 = v76;
  if ( v76 != nullptr )
    `vector constructor iterator'(v76, 0x10u, v62, (void *(*)(void *))RdpRect::RdpRect);
  else
    v80 = nullptr;
  *((_QWORD *)this + 35) = v80;
  if ( v80 == nullptr )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_29;
    }
    v68 = RdpX_GetActivityIdPrefix(v78, v77, v79);
    v69 = 17;
    v70 = "m_pRectsProg";
    goto LABEL_106;
  }
  v81 = o_malloc_0(v62);
  *((_QWORD *)this + 37) = v81;
  if ( v81 == nullptr )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_29;
    }
    v68 = RdpX_GetActivityIdPrefix(v83, v82, v84);
    v69 = 18;
    v70 = "m_pQPProg";
    goto LABEL_106;
  }
  v85 = o_malloc_0(v62);
  *((_QWORD *)this + 38) = v85;
  if ( v85 == nullptr )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_29;
    }
    v68 = RdpX_GetActivityIdPrefix(v87, v86, v88);
    v69 = 19;
    v70 = "m_pQPDirt";
    goto LABEL_106;
  }
  *((_DWORD *)this + 84) = v62;
  *((_DWORD *)this + 83) = v62;
  *((_DWORD *)this + 85) = v62;
  v89 = (AvcTracer *)operator new(0x60u);
  if ( v89 != nullptr )
    v92 = AvcTracer::AvcTracer(v89);
  else
    v92 = nullptr;
  *((_QWORD *)this + 44) = v92;
  if ( v92 == nullptr )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_29;
    }
    v68 = RdpX_GetActivityIdPrefix(0, v90, v91);
    v69 = 21;
    v70 = "m_pAvcTracer";
LABEL_106:
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v69,
      (unsigned int)&WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids,
      v68,
      (__int64)v70,
      14);
    goto LABEL_29;
  }
  if ( (int)AvcTracer::Initialize(
              v92,
              a7,
              v91,
              *((_BYTE *)this + 149),
              *((_BYTE *)this + 148),
              *((_DWORD *)this + 10),
              v99,
              *((_DWORD *)this + 36)) < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v96 = RdpX_GetActivityIdPrefix(v94, v93, v95);
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 20, &WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids, v96);
    }
    v97 = *((AvcTracer **)this + 44);
    if ( v97 != nullptr )
      AvcTracer::`scalar deleting destructor'(v97, v93);
    *((_QWORD *)this + 44) = 0;
  }
  v22 = 0;
LABEL_157:
  TCntPtr<CWppAutoTrace>::SafeRelease(a9);
  return (unsigned int)v22;
}

// ==================== 0x180097638: AvcEncoder::InitializeMFTHwEncoder(PreferredHwVendor,unsigned __int64) ====================
__int64 __fastcall AvcEncoder::InitializeMFTHwEncoder(IMFTransform **this, PreferredHwVendor a2, unsigned __int64 a3)
{
  const struct _tlgProvider_t *v4; // rcx
  int HWEncoderMFT; // ebx
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  const char **v8; // rax
  struct _tlgWrapSz<char> *v10; // [rsp+30h] [rbp-40h]
  struct _tlgWrapSz<char> *v11; // [rsp+40h] [rbp-30h]
  struct _tlgWrapSz<char> *v12; // [rsp+48h] [rbp-28h]
  const char *v13; // [rsp+50h] [rbp-20h] BYREF
  const char *v14; // [rsp+58h] [rbp-18h] BYREF
  const char *v15; // [rsp+60h] [rbp-10h] BYREF
  const char *v16; // [rsp+68h] [rbp-8h] BYREF
  int v17; // [rsp+80h] [rbp+10h] BYREF
  int v18; // [rsp+98h] [rbp+28h] BYREF

  HWEncoderMFT = AvcEncoder::CreateHWEncoderMFT((AvcEncoder *)this, a2, a3, this + 8);
  if ( HWEncoderMFT >= 0 )
  {
    HWEncoderMFT = AvcEncoder::ConfigureMFTEncoder((AvcEncoder *)this, 1, (__int64)v6);
    if ( HWEncoderMFT < 0 && (unsigned int)CallbackContext > 2 )
    {
      v17 = 334;
      v16 = "ConfigureMFTEncoder failed";
      v15 = "InitializeMFTHwEncoder";
      v14 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v13 = "Error HResult failed";
      v12 = (struct _tlgWrapSz<char> *)&v16;
      v11 = (struct _tlgWrapSz<char> *)&v15;
      v10 = (struct _tlgWrapSz<char> *)&v14;
      v8 = &v13;
      goto LABEL_7;
    }
  }
  else if ( (unsigned int)CallbackContext > 2 )
  {
    v17 = 331;
    v13 = "CreateHWEncoderMFT failed";
    v14 = "InitializeMFTHwEncoder";
    v15 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
    v16 = "Error HResult failed";
    v12 = (struct _tlgWrapSz<char> *)&v13;
    v11 = (struct _tlgWrapSz<char> *)&v14;
    v10 = (struct _tlgWrapSz<char> *)&v15;
    v8 = &v16;
LABEL_7:
    v18 = HWEncoderMFT;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v4,
      &unk_18019985B,
      v6,
      v7,
      (const struct _tlgWrapSz<char> *)v8,
      (const struct _tlgWrapperByVal<4> *)&v18,
      v10,
      (const struct _tlgWrapperByVal<4> *)&v17,
      v11,
      v12);
  }
  return (unsigned int)HWEncoderMFT;
}

// ==================== 0x18009778c: AvcEncoder::InitializeMFTSwEncoder(void) ====================
__int64 __fastcall AvcEncoder::InitializeMFTSwEncoder(LPVOID *this)
{
  const struct _tlgProvider_t *v2; // rcx
  int SWEncoderMFT; // ebx
  const _GUID *v4; // r8
  const _GUID *v5; // r9
  const char **v6; // rax
  struct _tlgWrapSz<char> *v8; // [rsp+30h] [rbp-30h]
  const char *v9; // [rsp+50h] [rbp-10h] BYREF
  const char *v10; // [rsp+58h] [rbp-8h] BYREF
  int v11; // [rsp+80h] [rbp+20h] BYREF
  int v12; // [rsp+88h] [rbp+28h] BYREF
  const char *v13; // [rsp+90h] [rbp+30h] BYREF
  const char *v14; // [rsp+98h] [rbp+38h] BYREF

  SWEncoderMFT = AvcEncoder::CreateSWEncoderMFT((AvcEncoder *)this, this + 8);
  if ( SWEncoderMFT >= 0 )
  {
    SWEncoderMFT = AvcEncoder::ConfigureMFTEncoder((AvcEncoder *)this, 0, (__int64)v4);
    if ( SWEncoderMFT < 0 && (unsigned int)CallbackContext > 2 )
    {
      v11 = 349;
      v13 = "ConfigureMFTEncoder failed";
      v14 = "InitializeMFTSwEncoder";
      v10 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v9 = "Error HResult failed";
      v8 = (struct _tlgWrapSz<char> *)&v10;
      v6 = &v9;
      goto LABEL_7;
    }
  }
  else if ( (unsigned int)CallbackContext > 2 )
  {
    v11 = 346;
    v13 = "CreateSWEncoderMFT failed";
    v14 = "InitializeMFTSwEncoder";
    v9 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
    v10 = "Error HResult failed";
    v8 = (struct _tlgWrapSz<char> *)&v9;
    v6 = &v10;
LABEL_7:
    v12 = SWEncoderMFT;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v2,
      &unk_18019985B,
      v4,
      v5,
      (const struct _tlgWrapSz<char> *)v6,
      (const struct _tlgWrapperByVal<4> *)&v12,
      v8,
      (const struct _tlgWrapperByVal<4> *)&v11,
      (const struct _tlgWrapSz<char> *)&v14,
      (const struct _tlgWrapSz<char> *)&v13);
  }
  return (unsigned int)SWEncoderMFT;
}

// ==================== 0x1800978d0: AvcEncoder::InitializeOutput(ComPlainSmartPtr<IMFMediaType>,ComPlainSmartPtr<IMFMediaType>) ====================
__int64 __fastcall AvcEncoder::InitializeOutput(
        __int64 a1,
        TCntPtr<class IRdpSQMLogger> *a2,
        TCntPtr<class IRdpSQMLogger> *a3)
{
  int v3; // ebx
  int ActivityIdPrefix; // eax
  int v8; // edx
  const char *v9; // rcx
  TCntPtr<struct IRDPWDUMX_StackEx> *v10; // rsi
  _QWORD *v11; // rbx
  const struct _tlgProvider_t *v12; // rcx
  const _GUID *v13; // r8
  const _GUID *v14; // r9
  const char **v15; // rax
  const char *v16; // rax
  struct _tlgWrapSz<char> *v18; // [rsp+30h] [rbp-40h]
  struct _tlgWrapSz<char> *v19; // [rsp+40h] [rbp-30h]
  struct _tlgWrapSz<char> *v20; // [rsp+48h] [rbp-28h]
  const char *v21; // [rsp+50h] [rbp-20h] BYREF
  const char *v22; // [rsp+58h] [rbp-18h] BYREF
  const char *v23; // [rsp+60h] [rbp-10h] BYREF
  const char *v24; // [rsp+68h] [rbp-8h] BYREF
  int v25; // [rsp+A0h] [rbp+30h] BYREF
  int v26; // [rsp+B8h] [rbp+48h] BYREF

  v3 = 0;
  if ( *(_DWORD *)(a1 + 168) != 0 )
  {
    if ( *(_QWORD *)a2 == 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, a2, a3);
        v8 = 22;
        v9 = "spYUVMediaType";
LABEL_7:
        WPP_SF_Ds(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v8,
          (unsigned int)&WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids,
          ActivityIdPrefix,
          (__int64)v9);
      }
LABEL_8:
      v3 = -2147467261;
      goto LABEL_32;
    }
    if ( *(_QWORD *)a3 == 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_8;
      }
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, a2, a3);
      v8 = 23;
      v9 = "spAvcMediaType";
      goto LABEL_7;
    }
    v10 = (TCntPtr<struct IRDPWDUMX_StackEx> *)(a1 + 72);
    if ( *(_QWORD *)a2 != *(_QWORD *)(a1 + 72) )
    {
      TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)(a1 + 72));
      *(_QWORD *)v10 = *(_QWORD *)a2;
      TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef(v10);
    }
    v11 = (_QWORD *)(a1 + 80);
    if ( *(_QWORD *)a3 != *(_QWORD *)(a1 + 80) )
    {
      TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)(a1 + 80));
      *v11 = *(_QWORD *)a3;
      TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)(a1 + 80));
    }
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 64) + 128LL))(
           *(_QWORD *)(a1 + 64),
           0,
           *v11,
           0);
    if ( v3 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_32;
      v25 = 771;
      v21 = "pEncoder->SetOutputType() failed";
      v22 = "InitializeOutput";
      v23 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v24 = "Error HResult failed";
      v20 = (struct _tlgWrapSz<char> *)&v21;
      v19 = (struct _tlgWrapSz<char> *)&v22;
      v18 = (struct _tlgWrapSz<char> *)&v23;
      v15 = &v24;
LABEL_31:
      v26 = v3;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v12,
        &unk_18019985B,
        v13,
        v14,
        (const struct _tlgWrapSz<char> *)v15,
        (const struct _tlgWrapperByVal<4> *)&v26,
        v18,
        (const struct _tlgWrapperByVal<4> *)&v25,
        v19,
        v20);
      goto LABEL_32;
    }
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 64) + 120LL))(
           *(_QWORD *)(a1 + 64),
           0,
           *(_QWORD *)v10,
           0);
    if ( v3 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_32;
      v16 = "pEncoder->SetInputType() failed";
      v25 = 774;
      goto LABEL_30;
    }
    v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 64) + 184LL))(
           *(_QWORD *)(a1 + 64),
           0x10000000,
           0);
    if ( v3 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_32;
      v16 = "MFT_MESSAGE_NOTIFY_BEGIN_STREAMING failed";
      v25 = 776;
      goto LABEL_30;
    }
    v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 64) + 184LL))(
           *(_QWORD *)(a1 + 64),
           268435459,
           0);
    if ( v3 < 0 && (unsigned int)CallbackContext > 2 )
    {
      v16 = "MFT_MESSAGE_NOTIFY_START_OF_STREAM failed";
      v25 = 779;
LABEL_30:
      v24 = v16;
      v23 = "InitializeOutput";
      v22 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v21 = "Error HResult failed";
      v20 = (struct _tlgWrapSz<char> *)&v24;
      v19 = (struct _tlgWrapSz<char> *)&v23;
      v18 = (struct _tlgWrapSz<char> *)&v22;
      v15 = &v21;
      goto LABEL_31;
    }
  }
LABEL_32:
  TCntPtr<IRdpSQMLogger>::SafeRelease(a2);
  TCntPtr<IRdpSQMLogger>::SafeRelease(a3);
  return (unsigned int)v3;
}

// ==================== 0x180097be0: AvcEncoder::IsGuaranteedSameCaptureAndEncodeGPU(void) ====================
__int64 __fastcall AvcEncoder::IsGuaranteedSameCaptureAndEncodeGPU(AvcEncoder *this)
{
  return *((unsigned int *)this + 43);
}

// ==================== 0x180097bf0: AvcEncoder::IsSupportLTR(void) ====================
__int64 __fastcall AvcEncoder::IsSupportLTR(AvcEncoder *this)
{
  unsigned int v1; // ebx
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rcx
  const struct _tlgProvider_t *v3; // rcx
  int v4; // edi
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  const char **v7; // rax
  __int64 v8; // rcx
  void (*v9)(void); // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned int ActivityIdPrefix; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  unsigned int v20; // eax
  int v21; // eax
  const struct _tlgProvider_t *v22; // rcx
  const _GUID *v23; // r8
  const _GUID *v24; // r9
  unsigned int v25; // eax
  __int64 v26; // rcx
  unsigned int v27; // eax
  struct _tlgWrapSz<char> *v29; // [rsp+40h] [rbp-40h]
  const char *v30; // [rsp+50h] [rbp-30h] BYREF
  const char *v31; // [rsp+58h] [rbp-28h] BYREF
  const char *v32; // [rsp+60h] [rbp-20h] BYREF
  __int128 v33; // [rsp+68h] [rbp-18h] BYREF
  __int64 v34; // [rsp+78h] [rbp-8h]
  int v35; // [rsp+B0h] [rbp+30h] BYREF
  int v36; // [rsp+B8h] [rbp+38h] BYREF
  __int64 v37; // [rsp+C0h] [rbp+40h] BYREF
  const char *v38; // [rsp+C8h] [rbp+48h] BYREF

  v1 = 1;
  if ( *((_DWORD *)this + 42) == 0 )
    return v1;
  v2 = *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 8);
  v37 = 0;
  v1 = 0;
  v4 = (**v2)(v2, &IID_ICodecAPI, &v37);
  if ( v4 < 0 )
  {
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_6;
    v35 = 2783;
    v38 = "pEncoder->QueryInterface( IID_ICodecApi ) failed";
    v30 = "IsSupportLTR";
    v31 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
    v32 = "Error HResult failed";
    v29 = (struct _tlgWrapSz<char> *)&v30;
    v7 = &v32;
    goto LABEL_5;
  }
  if ( (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v37 + 24LL))(
         v37,
         &GUID_964829ed_94f9_43b4_b74d_ef40944b69a0) == 0 )
  {
    v33 = 0;
    v34 = 0;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(19, v10, v11);
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        60,
        &WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids,
        ActivityIdPrefix);
    }
    LOWORD(v33) = 19;
    DWORD2(v33) = 3;
    v4 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v37 + 72LL))(
           v37,
           &GUID_964829ed_94f9_43b4_b74d_ef40944b69a0,
           &v33);
    if ( v4 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
      {
LABEL_6:
        v8 = v37;
        if ( v37 != 0 )
        {
          v37 = 0;
LABEL_8:
          v9 = *(void (**)(void))(*(_QWORD *)v8 + 16LL);
LABEL_40:
          v9();
          return v1;
        }
        return v1;
      }
      v35 = 2794;
      v38 = "SetValue CODECAPI_AVEncVideoLTRBufferControl failed";
      v32 = "IsSupportLTR";
      v31 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v30 = "Error HResult failed";
      v29 = (struct _tlgWrapSz<char> *)&v32;
      v7 = &v30;
LABEL_5:
      v36 = v4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v3,
        &unk_18019985B,
        v5,
        v6,
        (const struct _tlgWrapSz<char> *)v7,
        (const struct _tlgWrapperByVal<4> *)&v36,
        (const struct _tlgWrapSz<char> *)&v31,
        (const struct _tlgWrapperByVal<4> *)&v35,
        v29,
        (const struct _tlgWrapSz<char> *)&v38);
      goto LABEL_6;
    }
  }
  if ( (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v37 + 24LL))(
         v37,
         &GUID_e42f4748_a06d_4ef9_8cea_3d05fde3bd3b) != 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v25 = RdpX_GetActivityIdPrefix(v14, v13, v15);
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 63, &WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids, v25);
    }
LABEL_36:
    v26 = v37;
    v27 = 0;
    if ( v4 >= 0 )
      v27 = v1;
    v1 = v27;
    if ( v37 != 0 )
    {
      v37 = 0;
      v9 = *(void (**)(void))(*(_QWORD *)v26 + 16LL);
      goto LABEL_40;
    }
    return v1;
  }
  v1 = 1;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v16 = RdpX_GetActivityIdPrefix(v14, v13, v15);
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 61, &WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids, v16);
  }
  if ( (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v37 + 24LL))(
         v37,
         &GUID_a4a0e93d_4cbc_444c_89f4_826d310e92a7) != 0 )
    goto LABEL_36;
  v33 = 0;
  v34 = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v20 = RdpX_GetActivityIdPrefix(v18, v17, v19);
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 62, &WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids, v20);
  }
  DWORD2(v33) = 65538;
  LOWORD(v33) = 19;
  v21 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v37 + 72LL))(
          v37,
          &GUID_a4a0e93d_4cbc_444c_89f4_826d310e92a7,
          &v33);
  v4 = v21;
  if ( v21 >= 0 )
    goto LABEL_36;
  if ( (unsigned int)CallbackContext > 2 )
  {
    v35 = 2811;
    v38 = "SetValue CODECAPI_AVEncVideoLTRBufferControl failed";
    v36 = v21;
    v32 = "IsSupportLTR";
    v31 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
    v30 = "Error HResult failed";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v22,
      &unk_18019985B,
      v23,
      v24,
      (const struct _tlgWrapSz<char> *)&v30,
      (const struct _tlgWrapperByVal<4> *)&v36,
      (const struct _tlgWrapSz<char> *)&v31,
      (const struct _tlgWrapperByVal<4> *)&v35,
      (const struct _tlgWrapSz<char> *)&v32,
      (const struct _tlgWrapSz<char> *)&v38);
  }
  v8 = v37;
  if ( v37 != 0 )
  {
    v37 = 0;
    goto LABEL_8;
  }
  return v1;
}

// ==================== 0x180098028: AvcEncoder::OutputAVCStat(ulong,AdvanceFeatureMap &,ulong,ulong,int) ====================
void __fastcall AvcEncoder::OutputAVCStat(
        AvcEncoder *this,
        int a2,
        AdvanceFeatureMap *a3,
        unsigned int a4,
        unsigned int a5,
        int a6)
{
  int v7; // edi
  unsigned int v9; // r8d
  unsigned int v12; // r15d
  unsigned int v13; // r12d
  int v14; // ecx
  unsigned int v15; // r9d
  int v16; // r11d
  unsigned int v17; // eax
  char *v18; // rdx
  __int64 i; // r10
  char v20; // al
  OutputAvc *v21; // rbp
  unsigned int v22; // esi
  unsigned int v23; // r14d
  int *v24; // rax
  unsigned int v25; // r10d
  unsigned int v26; // edx
  unsigned int v27; // r8d
  unsigned int v28; // r10d
  char *v29; // rdx
  __int64 j; // r9
  char v31; // al
  __int64 v32; // [rsp+90h] [rbp+8h] BYREF

  v7 = 0;
  v9 = *((unsigned __int8 *)this + 149);
  v32 = *((unsigned __int8 *)this + 149);
  if ( *((_DWORD *)this + 44) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, const GUID *, __int64 *))(**((_QWORD **)this + 11) + 64LL))(
      *((_QWORD *)this + 11),
      &MFSampleExtension_VideoEncodeQP,
      &v32);
    v9 = v32;
  }
  v12 = *((_DWORD *)a3 + 5);
  v13 = *((_DWORD *)a3 + 4);
  if ( *((_DWORD *)this + 42) != 0 )
  {
    v14 = *((_DWORD *)this + 46);
    v15 = 0;
    if ( v14 != 0 )
    {
      v22 = 8 * a2;
      v23 = *((_DWORD *)this + 64);
      v21 = *((OutputAvc **)this + 20);
      if ( *((_DWORD *)this + 44) == 0 )
        v9 = *(_DWORD *)(*((_QWORD *)this + 30) + 44LL);
      v26 = 77777;
      v12 = 0;
    }
    else
    {
      v16 = *((_DWORD *)this + 44);
      v14 = 1;
      if ( v16 != 0 )
      {
        v17 = *((_DWORD *)this + 36);
        if ( v17 != 0 )
        {
          v18 = *((char **)this + 16);
          for ( i = v17; i != 0; --i )
          {
            v20 = *v18++;
            v15 += v20 & 0x3F;
          }
        }
      }
      v21 = *((OutputAvc **)this + 20);
      v22 = 8 * a2;
      v23 = *((_DWORD *)this + 64);
      if ( v16 != 0 )
      {
        v25 = *((_DWORD *)this + 36);
        if ( v25 != 0 )
          v7 = v15 / v25;
      }
      else
      {
        v24 = *((int **)this + 30);
        v7 = *v24;
        v9 = v24[11];
      }
      v26 = v7;
    }
    OutputAvc::OutputLog(v21, a6, v9, a4, v26, a5, v23, v22, v12, v13, v14);
  }
  else
  {
    v27 = *((_DWORD *)this + 36);
    v28 = 0;
    if ( v27 != 0 )
    {
      v29 = *((char **)this + 16);
      for ( j = v27; j != 0; --j )
      {
        v31 = *v29++;
        v28 += v31 & 0x3F;
      }
      LOBYTE(v7) = *((_DWORD *)this + 46) == 0;
      OutputAvc::OutputLog(
        *((OutputAvc **)this + 20),
        a6,
        v28 / v27,
        a4,
        *((_DWORD *)this + 65) / 0x3E8u,
        a5,
        *((_DWORD *)this + 64),
        8 * a2,
        v12,
        v13,
        v7);
    }
  }
}

// ==================== 0x180098250: AvcEncoder::SetGfxSourceDirtyBA(IRdpBoundsAccumulator *) ====================
int __fastcall AvcEncoder::SetGfxSourceDirtyBA(AvcEncoder *this, struct IRdpBoundsAccumulator *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 7);
  if ( v2 != 0 )
    return CAvcEncoder::SetGfxSourceDirtyBA((CAvcEncoder *)(v2 + 408), a2);
  else
    return 0;
}

// ==================== 0x180098270: AvcEncoder::UpdateRectList(AdvanceFeatureMap *) ====================
__int64 __fastcall AvcEncoder::UpdateRectList(AvcEncoder *this, AdvanceFeatureMap *a2)
{
  int updated; // edi
  __int64 v5; // r8
  unsigned __int8 *v6; // rdx
  unsigned int v7; // esi
  const struct _tlgProvider_t *v8; // rcx
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  const char **v11; // rax
  unsigned int *v12; // r14
  unsigned int i; // edx
  __int64 v14; // r9
  unsigned int j; // edx
  __int64 v16; // r9
  struct _tlgWrapSz<char> *v18; // [rsp+40h] [rbp-19h]
  const char *v19; // [rsp+50h] [rbp-9h] BYREF
  const char *v20; // [rsp+58h] [rbp-1h] BYREF
  const char *v21; // [rsp+60h] [rbp+7h] BYREF
  _DWORD v22[18]; // [rsp+68h] [rbp+Fh] BYREF
  unsigned int v23; // [rsp+C0h] [rbp+67h] BYREF
  int v24; // [rsp+D0h] [rbp+77h] BYREF
  const char *v25; // [rsp+D8h] [rbp+7Fh] BYREF

  updated = 0;
  if ( *((_DWORD *)this + 46) != 0 && *((_BYTE *)this + 149) == *((_BYTE *)this + 148) )
    return (unsigned int)updated;
  `vector constructor iterator'(v22, 0x10u, 2u, (void *(*)(void *))RdpRect::RdpRect);
  v6 = *((unsigned __int8 **)a2 + 6);
  v7 = 0;
  v23 = 0;
  if ( *((_DWORD *)this + 42) == 0 )
  {
    updated = AvcEncoder::UpdateRectListHelperRDP(this, v6, (RdpRect *)v22, &v23);
    if ( updated < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        return (unsigned int)updated;
      v23 = 2090;
      v25 = "UpdateRectListHelperRDP failed";
      v21 = "UpdateRectList";
      v20 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v19 = "Error HResult failed";
      v18 = (struct _tlgWrapSz<char> *)&v21;
      v11 = &v19;
      goto LABEL_7;
    }
    v7 = v23;
    goto LABEL_12;
  }
  updated = AvcEncoder::UpdateRectListHelperMFT(this, v6, v5);
  if ( updated >= 0 )
  {
LABEL_12:
    RectMbConverter::SimplifyRectsMBWithQP(
      *((struct RdpRect **)this + 35),
      *((unsigned __int8 **)this + 37),
      (unsigned int *)this + 81);
    v12 = (unsigned int *)((char *)this + 328);
    RectMbConverter::SimplifyRectsMBWithQP(
      *((struct RdpRect **)this + 36),
      *((unsigned __int8 **)this + 38),
      (unsigned int *)this + 82);
    for ( i = 0; i < *((_DWORD *)this + 81); ++i )
    {
      v14 = *((_QWORD *)this + 35);
      if ( *(_DWORD *)(v14 + 16LL * i) != -1 )
        *(__m128i *)(*((_QWORD *)this + 34) + 16LL * (unsigned int)(*((_DWORD *)this + 80))++) = *(__m128i *)(v14 + 16LL * i);
    }
    for ( j = 0; j < *v12; ++j )
    {
      v16 = *((_QWORD *)this + 36);
      if ( *(_DWORD *)(v16 + 16LL * j) != -1 )
        *(__m128i *)(*((_QWORD *)this + 34) + 16LL * (unsigned int)(*((_DWORD *)this + 80))++) = *(__m128i *)(v16 + 16LL * j);
    }
    if ( v7 != 0 )
    {
      *(_DWORD *)(*((_QWORD *)this + 34) + 16LL * *((unsigned int *)this + 80)) = v22[0];
      *(_DWORD *)(*((_QWORD *)this + 34) + 16LL * *((unsigned int *)this + 80) + 4) = v22[1];
      *(_DWORD *)(*((_QWORD *)this + 34) + 16LL * *((unsigned int *)this + 80) + 8) = v22[4 * v7 + 2];
      *(_DWORD *)(*((_QWORD *)this + 34) + 16LL * (unsigned int)(*((_DWORD *)this + 80))++ + 12) = v22[4 * v7 + 3];
    }
    return (unsigned int)updated;
  }
  if ( (unsigned int)CallbackContext > 2 )
  {
    v23 = 2085;
    v25 = "UpdateRectListHelperHardWare failed";
    v19 = "UpdateRectList";
    v20 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
    v21 = "Error HResult failed";
    v18 = (struct _tlgWrapSz<char> *)&v19;
    v11 = &v21;
LABEL_7:
    v24 = updated;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v8,
      &unk_18019985B,
      v9,
      v10,
      (const struct _tlgWrapSz<char> *)v11,
      (const struct _tlgWrapperByVal<4> *)&v24,
      (const struct _tlgWrapSz<char> *)&v20,
      (const struct _tlgWrapperByVal<4> *)&v23,
      v18,
      (const struct _tlgWrapSz<char> *)&v25);
  }
  return (unsigned int)updated;
}

// ==================== 0x180098554: AvcEncoder::UpdateRectListHelperRDP(uchar *,RdpRect *,uint *) ====================
__int64 __fastcall AvcEncoder::UpdateRectListHelperRDP(AvcEncoder *this, __int64 a2, RdpRect *a3, unsigned int *a4)
{
  unsigned int v4; // r10d
  unsigned __int8 *v6; // r15
  int ActivityIdPrefix; // eax
  int v9; // edx
  const char *v10; // rcx
  unsigned int v11; // ebp
  unsigned int v12; // r8d
  int v13; // r9d
  __int64 v14; // r8
  unsigned int v15; // esi
  int i; // ebx
  int v17; // ecx
  int v18; // edi
  int v19; // r13d
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned int v24; // eax

  v4 = 0;
  *((_QWORD *)this + 40) = 0;
  v6 = (unsigned __int8 *)a2;
  *((_DWORD *)this + 82) = 0;
  if ( a3 == nullptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, a2, 0);
      v9 = 45;
      v10 = "pVideoRects";
LABEL_6:
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v9,
        (unsigned int)&WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids,
        ActivityIdPrefix,
        (__int64)v10);
    }
    return (unsigned int)-2147467261;
  }
  if ( a2 == 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147467261;
    }
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, 0, a3);
    v9 = 46;
    v10 = "pFM";
    goto LABEL_6;
  }
  if ( *((_QWORD *)this + 16) == 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147467261;
    }
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, a2, a3);
    v9 = 47;
    v10 = "m_pQPMap";
    goto LABEL_6;
  }
  v11 = 0;
  v12 = *((_DWORD *)this + 10) - 1;
  *a4 = 0;
  v13 = 16;
  v14 = (v12 >> 4) + 1;
LABEL_19:
  if ( v11 < ((unsigned int)(*((_DWORD *)this + 7) - 1) >> 4) + 1 )
  {
    v15 = 0;
    for ( i = 16; ; i += 16 )
    {
      v17 = *((_DWORD *)this + 6);
      if ( v15 >= ((unsigned int)(v17 - 1) >> 4) + 1 )
      {
        ++v11;
        v13 += 16;
        goto LABEL_19;
      }
      v18 = *((_DWORD *)this + 7);
      v19 = i;
      v20 = v15 + (_DWORD)v14 * v11;
      if ( i >= v17 )
        v19 = *((_DWORD *)this + 6);
      if ( (v6[v20] & 8) != 0 )
      {
        if ( v13 < v18 )
          v18 = v13;
        v21 = 2LL * *a4;
        *((_DWORD *)a3 + 2 * v21) = i - 16;
        *((_DWORD *)a3 + 2 * v21 + 1) = v13 - 16;
        *((_DWORD *)a3 + 2 * v21 + 2) = v19;
        *((_DWORD *)a3 + 2 * v21 + 3) = v18;
        *a4 = 1;
      }
      else
      {
        if ( v13 < v18 )
          v18 = v13;
        if ( (v6[v20] & 7) != 0 )
        {
          switch ( v6[v20] & 7 )
          {
            case 1:
            case 3:
              goto LABEL_39;
            case 2:
              goto LABEL_36;
            default:
              break;
          }
          if ( (v6[v20] & 7) != 4 )
          {
            if ( (v6[v20] & 7) != 6 )
            {
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v24 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, a2, v14);
                WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 48, &WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids, v24);
              }
              return (unsigned int)-2147024809;
            }
LABEL_36:
            v22 = *((_QWORD *)this + 36);
            a2 = 2LL * *((unsigned int *)this + 82);
            *(_DWORD *)(v22 + 8 * a2) = i - 16;
            *(_DWORD *)(v22 + 8 * a2 + 4) = v13 - 16;
            *(_DWORD *)(v22 + 8 * a2 + 8) = v19;
            *(_DWORD *)(v22 + 8 * a2 + 12) = v18;
            LOBYTE(a2) = *(_BYTE *)(v20 + *((_QWORD *)this + 16)) & 0x3F;
            *(_BYTE *)((unsigned int)(*((_DWORD *)this + 82))++ + *((_QWORD *)this + 38)) = a2;
            goto LABEL_39;
          }
          v6[v20] = 0;
        }
        else
        {
          v23 = *((_QWORD *)this + 35);
          a2 = 2LL * *((unsigned int *)this + 81);
          *(_DWORD *)(v23 + 8 * a2) = i - 16;
          *(_DWORD *)(v23 + 8 * a2 + 4) = v13 - 16;
          *(_DWORD *)(v23 + 8 * a2 + 8) = v19;
          *(_DWORD *)(v23 + 8 * a2 + 12) = v18;
          LOBYTE(a2) = *(_BYTE *)(v20 + *((_QWORD *)this + 16)) & 0x3F;
          *(_BYTE *)((unsigned int)(*((_DWORD *)this + 81))++ + *((_QWORD *)this + 37)) = a2;
        }
      }
LABEL_39:
      ++v15;
    }
  }
  return v4;
}

// ==================== 0x180098880: AvcEncoder::UpdateRectQualityMFT(AdvanceFeatureMap *,uchar *) ====================
__int64 __fastcall AvcEncoder::UpdateRectQualityMFT(AvcEncoder *this, AdvanceFeatureMap *a2, unsigned __int8 *a3)
{
  int v3; // edi
  unsigned __int8 v4; // r12
  unsigned __int8 *v5; // r13
  int fixed; // esi
  int ActivityIdPrefix; // eax
  unsigned __int8 v10; // al
  __int64 v11; // rcx
  AvcTracer *v12; // rcx
  unsigned int v13; // r9d
  const char *v14; // r10
  int v15; // r11d
  _QWORD *v16; // r14
  int *v17; // rax
  __int64 v18; // rcx
  char v19; // al
  char v20; // al
  int v21; // r9d
  __int64 v22; // r15
  __int64 v23; // r13
  unsigned __int8 v24; // cl
  unsigned __int8 v25; // al
  const struct _tlgProvider_t *v26; // rcx
  const _GUID *v27; // r8
  const _GUID *v28; // r9
  const struct _tlgWrapSz<char> *v29; // rax
  char v30; // r14
  struct _tlgWrapSz<char> *v32; // [rsp+40h] [rbp-30h]
  const char *v33; // [rsp+50h] [rbp-20h] BYREF
  const char *v34; // [rsp+58h] [rbp-18h] BYREF
  _QWORD v35[2]; // [rsp+60h] [rbp-10h] BYREF
  unsigned int v36; // [rsp+B0h] [rbp+40h] BYREF
  int v37; // [rsp+B8h] [rbp+48h] BYREF
  const char *v38; // [rsp+C8h] [rbp+58h] BYREF

  v3 = 0;
  v4 = *((_BYTE *)this + 149);
  v5 = a3;
  v38 = *((const char **)a2 + 6);
  fixed = 0;
  if ( v38 == nullptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, a2, a3);
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        57,
        (unsigned int)&WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids,
        ActivityIdPrefix,
        (__int64)"pFM");
    }
    return (unsigned int)-2147467261;
  }
  v37 = *(_DWORD *)a2;
  v36 = *((_DWORD *)a2 + 2);
  if ( *((_DWORD *)this + 44) != 0 )
  {
    v11 = *((_QWORD *)this + 11);
    v33 = nullptr;
    (*(void (__fastcall **)(__int64, const GUID *, const char **))(*(_QWORD *)v11 + 64LL))(
      v11,
      &MFSampleExtension_VideoEncodeQP,
      &v33);
    v10 = (unsigned __int8)v33;
  }
  else
  {
    v4 = *(_BYTE *)(*((_QWORD *)this + 30) + 44LL);
    v10 = v4;
  }
  v12 = *((AvcTracer **)this + 44);
  if ( v12 != nullptr )
    AvcTracer::TraceRects(
      v12,
      *((RdpRect **)this + 34),
      *((_DWORD *)this + 80),
      *((unsigned __int8 **)this + 16),
      *((_DWORD *)this + 36),
      *((_DWORD *)this + 46),
      1,
      v10);
  if ( *((_DWORD *)this + 46) == 0 && *((_BYTE *)this + 149) != *((_BYTE *)this + 148) )
  {
    v13 = 0;
    v14 = v38;
    if ( *((_DWORD *)this + 80) != 0 )
    {
      v15 = v37;
      while ( 1 )
      {
        v16 = (_QWORD *)((char *)this + 128);
        v17 = (int *)(*((_QWORD *)this + 34) + 16LL * v13);
        v18 = (unsigned int)((*v17 >> 4) + v15 * (v17[1] >> 4));
        if ( *((_DWORD *)this + 44) != 0 )
          v4 = *(_BYTE *)(v18 + *v16) & 0x3F;
        if ( (v14[v18] & 3) != 0 )
          break;
        if ( (*(_BYTE *)(v18 + *v16) & 0x40) != 0 )
          goto LABEL_22;
        v19 = 0x80;
LABEL_23:
        *v5 = v4 | v19;
        v20 = AvcEncoder::CalculateQualityFromQP(this, v4);
        v13 = v21 + 1;
        v5[1] = v20 & 0xFE;
        v5 += 2;
        if ( v13 >= *((_DWORD *)this + 80) )
          goto LABEL_26;
      }
      v16 = (_QWORD *)((char *)this + 128);
LABEL_22:
      v19 = 0;
      goto LABEL_23;
    }
    v16 = (_QWORD *)((char *)this + 128);
LABEL_26:
    if ( *((_DWORD *)this + 44) == 0 )
    {
      if ( v36 != 0 )
      {
        v22 = 0;
        v23 = v36;
        do
        {
          if ( (*v14 & 1) != 0 )
          {
            v24 = *((_BYTE *)this + 149);
          }
          else if ( (*v14 & 7) == 4 )
          {
            v24 = *(_BYTE *)(v22 + *v16);
          }
          else
          {
            v24 = v4;
          }
          *(_BYTE *)(v22 + *v16) = v24;
          v25 = (**(__int64 (__fastcall ***)(AvcEncoder *, _QWORD))this)(this, v24);
          ++v22;
          v14 = v38 + 1;
          v3 += v25;
          ++v38;
          --v23;
        }
        while ( v23 != 0 );
      }
      *((_BYTE *)this + 151) = Clip2Quality();
      return (unsigned int)fixed;
    }
    fixed = AvcEncoder::ComputeQuality(this, a2, (__int64)a3);
    if ( fixed < 0 && (unsigned int)CallbackContext > 2 )
    {
      v36 = 2364;
      v38 = "ComputeQuality failed";
      v33 = "UpdateRectQualityMFT";
      v34 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v35[0] = "Error HResult failed";
      v32 = (struct _tlgWrapSz<char> *)&v33;
      v29 = (const struct _tlgWrapSz<char> *)v35;
LABEL_42:
      v37 = fixed;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v26,
        &unk_18019985B,
        v27,
        v28,
        v29,
        (const struct _tlgWrapperByVal<4> *)&v37,
        (const struct _tlgWrapSz<char> *)&v34,
        (const struct _tlgWrapperByVal<4> *)&v36,
        v32,
        (const struct _tlgWrapSz<char> *)&v38);
      return (unsigned int)fixed;
    }
    return (unsigned int)fixed;
  }
  v30 = (**(__int64 (__fastcall ***)(AvcEncoder *, _QWORD))this)(this, *((unsigned __int8 *)this + 149));
  fixed = AvcEncoder::SetRectFixQuality(this, *((unsigned int *)this + 46), v5);
  if ( fixed < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      v36 = 2286;
      v38 = "SetRectFixQuality failed";
      v35[0] = "UpdateRectQualityMFT";
      v34 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v33 = "Error HResult failed";
      v32 = (struct _tlgWrapSz<char> *)v35;
      v29 = (const struct _tlgWrapSz<char> *)&v33;
      goto LABEL_42;
    }
    return (unsigned int)fixed;
  }
  if ( *((_DWORD *)this + 46) != 0 )
    *((_BYTE *)this + 152) = v30;
  else
    *((_BYTE *)this + 151) = v30;
  return 0;
}

// ==================== 0x180098c78: AvcEncoder::UpdateRectQualityRDP(AdvanceFeatureMap *,uchar *) ====================
__int64 __fastcall AvcEncoder::UpdateRectQualityRDP(AvcEncoder *this, AdvanceFeatureMap *a2, unsigned __int8 *a3)
{
  unsigned __int8 *v3; // rsi
  int ActivityIdPrefix; // eax
  int v7; // edx
  const char *v8; // rcx
  int fixed; // ebx
  unsigned __int8 *v10; // r9
  __int64 v11; // r13
  unsigned int v12; // ebx
  AvcTracer *v13; // rcx
  unsigned int i; // r9d
  unsigned int v15; // r12d
  int *v16; // rax
  __int64 v17; // r14
  char v18; // al
  unsigned __int8 v19; // cl
  unsigned __int8 v20; // al
  unsigned __int8 v21; // al
  int v22; // r9d
  unsigned int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  const struct _tlgProvider_t *v26; // rcx
  const _GUID *v27; // r8
  const _GUID *v28; // r9
  const char **v29; // rax
  char v30; // r14
  struct _tlgWrapSz<char> *v32; // [rsp+30h] [rbp-40h]
  struct _tlgWrapSz<char> *v33; // [rsp+40h] [rbp-30h]
  struct _tlgWrapSz<char> *v34; // [rsp+48h] [rbp-28h]
  const char *v35; // [rsp+50h] [rbp-20h] BYREF
  const char *v36; // [rsp+58h] [rbp-18h] BYREF
  const char *v37; // [rsp+60h] [rbp-10h] BYREF
  const char *v38; // [rsp+68h] [rbp-8h] BYREF
  int v39; // [rsp+B8h] [rbp+48h] BYREF
  int v40; // [rsp+C8h] [rbp+58h] BYREF

  v3 = a3;
  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, 0, a3);
      v7 = 52;
      v8 = "pFeatureMap";
LABEL_6:
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v7,
        (unsigned int)&WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids,
        ActivityIdPrefix,
        (__int64)v8);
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
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, a2, 0);
    v7 = 53;
    v8 = "pbEncodedData";
    goto LABEL_6;
  }
  v10 = *((unsigned __int8 **)this + 16);
  if ( v10 == nullptr )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147467261;
    }
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, a2, a3);
    v7 = 54;
    v8 = "m_pQPMap";
    goto LABEL_6;
  }
  v11 = *((_QWORD *)a2 + 6);
  v12 = ((unsigned int)(*((_DWORD *)this + 10) - 1) >> 4) + 1;
  if ( v11 == 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147467261;
    }
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, a2, a3);
    v7 = 55;
    v8 = "pFM";
    goto LABEL_6;
  }
  v13 = *((AvcTracer **)this + 44);
  if ( v13 != nullptr )
    AvcTracer::TraceRects(
      v13,
      *((RdpRect **)this + 34),
      *((_DWORD *)this + 80),
      v10,
      *((_DWORD *)this + 36),
      *((_DWORD *)this + 46),
      0,
      0xFFu);
  if ( *((_DWORD *)this + 46) == 0 && *((_BYTE *)this + 149) != *((_BYTE *)this + 148) )
  {
    for ( i = 0; ; i = v22 + 1 )
    {
      if ( i >= *((_DWORD *)this + 80) )
      {
        fixed = AvcEncoder::ComputeQuality(this, a2, (__int64)a3);
        if ( fixed < 0 && (unsigned int)CallbackContext > 2 )
        {
          v39 = 2234;
          v35 = "ComputeQuality failed";
          v36 = "UpdateRectQualityRDP";
          v37 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
          v38 = "Error HResult failed";
          v34 = (struct _tlgWrapSz<char> *)&v35;
          v33 = (struct _tlgWrapSz<char> *)&v36;
          v32 = (struct _tlgWrapSz<char> *)&v37;
          v29 = &v38;
          goto LABEL_51;
        }
        return (unsigned int)fixed;
      }
      v15 = *((_DWORD *)this + 36);
      v16 = (int *)(*((_QWORD *)this + 34) + 16LL * i);
      v17 = (*v16 >> 4) + v12 * (v16[1] >> 4);
      if ( (unsigned int)v17 >= v15 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v23 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, a2, a3);
          WPP_SF_DLL(*((_QWORD *)WPP_GLOBAL_Control + 2), v24, v25, v23, v17, v15);
        }
        return (unsigned int)-2147024809;
      }
      v18 = *(_BYTE *)(v17 + v11);
      v19 = *(_BYTE *)(v17 + *((_QWORD *)this + 16)) & 0x3F;
      if ( (v18 & 1) != 0 )
        break;
      if ( (v18 & 3) != 0 )
        goto LABEL_32;
      v20 = v19 | 0x80;
LABEL_33:
      *v3 = v20;
      v21 = AvcEncoder::CalculateQualityFromQP(this, v19);
      if ( (*(_BYTE *)(v17 + v11) & 8) != 0 )
      {
        if ( (v21 & 1) == 0 )
          --v21;
      }
      else
      {
        v21 &= ~1u;
      }
      v3[1] = v21;
      v3 += 2;
    }
    v19 = *((_BYTE *)this + 149);
LABEL_32:
    v20 = v19;
    goto LABEL_33;
  }
  v30 = (**(__int64 (__fastcall ***)(AvcEncoder *, _QWORD))this)(this, *((unsigned __int8 *)this + 149));
  fixed = AvcEncoder::SetRectFixQuality(this, *((unsigned int *)this + 46), v3);
  if ( fixed >= 0 )
  {
    if ( *((_DWORD *)this + 46) != 0 )
      *((_BYTE *)this + 152) = v30;
    else
      *((_BYTE *)this + 151) = v30;
    return 0;
  }
  else
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      v39 = 2158;
      v38 = "SetRectFixQuality failed";
      v37 = "UpdateRectQualityRDP";
      v36 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v35 = "Error HResult failed";
      v34 = (struct _tlgWrapSz<char> *)&v38;
      v33 = (struct _tlgWrapSz<char> *)&v37;
      v32 = (struct _tlgWrapSz<char> *)&v36;
      v29 = &v35;
LABEL_51:
      v40 = fixed;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v26,
        &unk_18019985B,
        v27,
        v28,
        (const struct _tlgWrapSz<char> *)v29,
        (const struct _tlgWrapperByVal<4> *)&v40,
        v32,
        (const struct _tlgWrapperByVal<4> *)&v39,
        v33,
        v34);
    }
    return (unsigned int)fixed;
  }
}

// ==================== 0x1800990a8: AvcEncoder::UseVideoLTRMark(ulong) ====================
void __fastcall AvcEncoder::UseVideoLTRMark(AvcEncoder *this, __int64 a2, __int64 a3)
{
  int v3; // ebx
  int v4; // edi
  int (__fastcall ***v5)(_QWORD, GUID *, AvcEncoder **); // r9
  PVOID *v6; // rax
  int ActivityIdPrefix; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned int v11; // eax
  __int64 v12; // rcx
  int v13; // edi
  unsigned int v14; // eax
  int v15; // eax
  unsigned int v16; // eax
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // eax
  __int64 *v20; // r9
  __int64 i; // r10
  __int64 v22; // rax
  _DWORD v23[10]; // [rsp+30h] [rbp-28h] BYREF
  AvcEncoder *v24; // [rsp+60h] [rbp+8h] BYREF

  LOWORD(v3) = 0;
  v4 = a2;
  if ( *((_DWORD *)this + 42) != 0 )
  {
    v5 = *((int (__fastcall ****)(_QWORD, GUID *, AvcEncoder **))this + 8);
    a2 = 0;
    v24 = nullptr;
    this = nullptr;
    memset(v23, 0, 24);
    if ( v5 == nullptr )
    {
      v6 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        ActivityIdPrefix = RdpX_GetActivityIdPrefix(0, 0, a3);
        WPP_SF_Ds(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          68,
          (unsigned int)&WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids,
          ActivityIdPrefix,
          (__int64)"m_spEncoderMFT");
        this = v24;
        v6 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( this != nullptr )
      {
        (*(void (__fastcall **)(AvcEncoder *))(*(_QWORD *)this + 16LL))(this);
LABEL_29:
        v6 = (PVOID *)WPP_GLOBAL_Control;
      }
LABEL_30:
      if ( v6 != &WPP_GLOBAL_Control && (*((_DWORD *)v6 + 7) & 0x100) != 0 && *((_BYTE *)v6 + 25) >= 3u )
      {
        v16 = RdpX_GetActivityIdPrefix(this, a2, a3);
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 72, &WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids, v16);
      }
      return;
    }
    if ( (**v5)(v5, &IID_ICodecAPI, &v24) < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v11 = RdpX_GetActivityIdPrefix(v9, v8, v10);
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 69, &WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids, v11);
    }
    v23[2] = v4;
    LOWORD(v23[0]) = 19;
    v13 = (*(__int64 (__fastcall **)(AvcEncoder *, GUID *, _DWORD *))(*(_QWORD *)v24 + 72LL))(
            v24,
            &GUID_00752db8_55f7_4f80_895b_27639195f2ad,
            v23);
    if ( v13 != 0 )
    {
      v6 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
      {
LABEL_20:
        this = v24;
        if ( v24 != nullptr )
        {
          v24 = nullptr;
          (*(void (__fastcall **)(AvcEncoder *))(*(_QWORD *)this + 16LL))(this);
          v6 = (PVOID *)WPP_GLOBAL_Control;
        }
        if ( v13 != 0 )
          goto LABEL_30;
        return;
      }
      v14 = RdpX_GetActivityIdPrefix(v12, a2, a3);
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 70, &WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids, v14);
    }
    v6 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_20;
  }
  a3 = *((_QWORD *)this + 7);
  if ( a3 == 0 )
  {
    v6 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      return;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      goto LABEL_30;
    v15 = RdpX_GetActivityIdPrefix(this, a2, 0);
    WPP_SF_Ds(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      71,
      (unsigned int)&WPP_2ad62ce44ff83f5729fba376bc12fcb8_Traceguids,
      v15,
      (__int64)"m_spEncoderSW");
    goto LABEL_29;
  }
  v17 = *(_QWORD *)(a3 + 408);
  v18 = *(_QWORD *)(v17 + 600);
  *(_WORD *)(v17 + 544) = a2;
  v19 = *(_DWORD *)(v18 + 56);
  if ( v19 > 0 )
  {
    v20 = *(__int64 **)(v18 + 16);
    for ( i = (unsigned int)v19; i != 0; --i )
    {
      v22 = *v20++;
      v3 = (unsigned __int16)v3 | (1 << *(_DWORD *)(v22 + 20));
    }
  }
  if ( ((unsigned __int16)v3 & (unsigned __int16)a2) == (_WORD)a2 )
  {
    *(_DWORD *)(v17 + 548) = WORD1(a2);
    *(_DWORD *)(v17 + 540) = 1;
  }
}

// ==================== 0x1800993a4: AvcEncoder::WriteHeaderInfo(uchar *,AdvanceFeatureMap *) ====================
__int64 __fastcall AvcEncoder::WriteHeaderInfo(AvcEncoder *this, unsigned __int8 *a2, AdvanceFeatureMap *a3)
{
  unsigned int v3; // r11d
  unsigned __int8 *v5; // rdx
  _WORD *v7; // r8
  __int64 v8; // rcx
  _WORD *v9; // rcx
  const struct _tlgProvider_t *v10; // rcx
  int updated; // ebx
  const _GUID *v12; // r8
  const _GUID *v13; // r9
  const struct _tlgWrapSz<char> *v14; // rax
  struct _tlgWrapSz<char> *v16; // [rsp+40h] [rbp-30h]
  const char *v17; // [rsp+50h] [rbp-20h] BYREF
  const char *v18; // [rsp+58h] [rbp-18h] BYREF
  _QWORD v19[2]; // [rsp+60h] [rbp-10h] BYREF
  int v20; // [rsp+80h] [rbp+10h] BYREF
  int v21; // [rsp+88h] [rbp+18h] BYREF
  const char *v22; // [rsp+98h] [rbp+28h] BYREF

  v3 = 0;
  *(_DWORD *)a2 = *((_DWORD *)this + 80);
  v5 = a2 + 4;
  if ( *((_DWORD *)this + 80) != 0 )
  {
    v7 = v5 + 4;
    do
    {
      v5 += 8;
      v8 = 16LL * v3++;
      v9 = (_WORD *)(*((_QWORD *)this + 34) + v8);
      *(v7 - 2) = *v9;
      *(v7 - 1) = v9[2];
      *v7 = v9[4];
      v7 += 4;
      *(v7 - 3) = v9[6];
    }
    while ( v3 < *((_DWORD *)this + 80) );
  }
  if ( *((_DWORD *)this + 42) != 0 )
  {
    updated = AvcEncoder::UpdateRectQualityMFT(this, a3, v5);
    if ( updated < 0 && (unsigned int)CallbackContext > 2 )
    {
      v20 = 1553;
      v22 = "UpdateRectQualityMFT failed";
      v17 = "WriteHeaderInfo";
      v18 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v19[0] = "Error HResult failed";
      v16 = (struct _tlgWrapSz<char> *)&v17;
      v14 = (const struct _tlgWrapSz<char> *)v19;
LABEL_11:
      v21 = updated;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v10,
        &unk_18019985B,
        v12,
        v13,
        v14,
        (const struct _tlgWrapperByVal<4> *)&v21,
        (const struct _tlgWrapSz<char> *)&v18,
        (const struct _tlgWrapperByVal<4> *)&v20,
        v16,
        (const struct _tlgWrapSz<char> *)&v22);
    }
  }
  else
  {
    updated = AvcEncoder::UpdateRectQualityRDP(this, a3, v5);
    if ( updated < 0 && (unsigned int)CallbackContext > 2 )
    {
      v20 = 1561;
      v22 = "UpdateRectQualityRDP failed";
      v19[0] = "WriteHeaderInfo";
      v18 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avcencoder.cpp";
      v17 = "Error HResult failed";
      v16 = (struct _tlgWrapSz<char> *)v19;
      v14 = (const struct _tlgWrapSz<char> *)&v17;
      goto LABEL_11;
    }
  }
  return (unsigned int)updated;
}

