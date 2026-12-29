// Binary: rdpcorets.dll
// Group:  CStrmEncoder.c
// Functions: 18

// ==================== 0x1800f35ec: CStrmEncoder::CStrmEncoder(void) ====================
CStrmEncoder *__fastcall CStrmEncoder::CStrmEncoder(CStrmEncoder *this)
{
  *(_QWORD *)((char *)this + 4) = 1;
  *(_DWORD *)this = 0;
  *(_QWORD *)((char *)this + 12) = 0;
  *(_QWORD *)((char *)this + 20) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 15) = 0;
  *((_QWORD *)this + 75) = 0;
  *((_QWORD *)this + 76) = 0;
  *((_QWORD *)this + 77) = 0;
  *((_QWORD *)this + 78) = 0;
  *((_QWORD *)this + 79) = 0;
  *((_QWORD *)this + 80) = 0;
  *(_QWORD *)((char *)this + 668) = 0;
  *(_QWORD *)((char *)this + 676) = 0;
  *((_DWORD *)this + 171) = 0;
  *((_QWORD *)this + 87) = 0;
  *((_QWORD *)this + 88) = 0;
  *((_QWORD *)this + 89) = 0;
  *((_DWORD *)this + 180) = 0;
  *((_QWORD *)this + 91) = 0;
  *((_QWORD *)this + 92) = 0;
  *((_QWORD *)this + 93) = 0;
  *((_DWORD *)this + 188) = 0;
  *((_QWORD *)this + 81) = -1;
  *((_QWORD *)this + 82) = -1;
  *((_QWORD *)this + 4) = 1;
  *((_QWORD *)this + 86) = 1;
  *((_QWORD *)this + 95) = 0;
  *((_DWORD *)this + 192) = 0;
  *((_QWORD *)this + 97) = 0;
  CStrmEncoder::SetInternalDefaultSettings(this, (CStrmEncoder *)((char *)this + 128));
  return this;
}

// ==================== 0x1800f37f4: CStrmEncoder::~CStrmEncoder(void) ====================
void __fastcall CStrmEncoder::~CStrmEncoder(CStrmEncoder *this)
{
  CStrmEncoder::EndEncode(this);
  TCntPtr<IRdpSQMLogger>::SafeRelease((CStrmEncoder *)((char *)this + 760));
}

// ==================== 0x1800f3914: CStrmEncoder::BuildBAFromDirtyCellMap(CPictureSrc *,IRdpBoundsAccumulator *,uint) ====================
__int64 __fastcall CStrmEncoder::BuildBAFromDirtyCellMap(
        CStrmEncoder *this,
        CPictureSrc *a2,
        struct IRdpBoundsAccumulator *a3,
        unsigned int a4)
{
  __int64 v4; // r14
  int v5; // edi
  unsigned __int64 v6; // rbp
  int v7; // eax
  int v8; // r13d
  __int64 v9; // r12
  int v10; // esi
  struct RdpRect *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  struct RdpRect *v14; // rbx
  int v15; // r9d
  unsigned int v16; // edi
  __int64 v17; // r8
  unsigned int v18; // ecx
  __int64 v19; // r15
  int v20; // r12d
  _DWORD *v21; // r15
  int v22; // ecx
  __int64 v23; // r10
  __int64 v24; // r13
  _BYTE *v25; // r10
  int v26; // edx
  int v27; // eax
  int v28; // ecx
  int v29; // ecx
  struct IRdpBoundsAccumulator *v30; // r14
  unsigned int i; // esi
  __int64 v32; // rdx
  __int64 v33; // r8
  int ActivityIdPrefix; // eax
  int v35; // eax
  int v37; // [rsp+30h] [rbp-68h]
  int v38; // [rsp+34h] [rbp-64h]
  int v39; // [rsp+38h] [rbp-60h]
  int v40; // [rsp+3Ch] [rbp-5Ch]
  __int64 v41; // [rsp+50h] [rbp-48h]
  unsigned int v42; // [rsp+A0h] [rbp+8h]
  unsigned int v43; // [rsp+A8h] [rbp+10h] BYREF
  struct IRdpBoundsAccumulator *v44; // [rsp+B0h] [rbp+18h]

  v44 = a3;
  v4 = *((_QWORD *)a2 + 5);
  v5 = 0;
  v6 = a4;
  if ( v4 != 0 )
  {
    v8 = *((_DWORD *)a2 + 2);
    v43 = 0;
    v42 = 0;
    v9 = *((int *)a2 + 12);
    v10 = v8 >> 4;
    v37 = v8;
    v40 = *((_DWORD *)a2 + 3);
    if ( a4 != 0 )
    {
      v11 = (struct RdpRect *)operator new(saturated_mul(a4, 0x10u));
      v14 = v11;
      if ( v11 != nullptr )
      {
        `vector constructor iterator'(v11, 0x10u, v6, (void *(*)(void *))RdpRect::RdpRect);
        v15 = 0;
        v41 = v9;
        if ( (int)v9 > 0 )
        {
          v16 = v43;
          v17 = 0;
          v18 = 0;
          do
          {
            if ( v18 >= (unsigned int)v6 )
              break;
            if ( (*(_BYTE *)(v17 + v4) & 3) == 2 )
            {
              v19 = 16LL * v16;
              v20 = v15 + 1;
              ++v16;
              v39 = v15 / v10;
              v21 = (_DWORD *)((char *)v14 + v19);
              v38 = v15 % v10;
              v43 = v16;
              v22 = 1;
              v23 = 1;
              if ( (v15 + 1) % v10 > 0 )
              {
                v24 = 1;
                v25 = (_BYTE *)(v17 + v4 + 1);
                do
                {
                  if ( (*v25 & 3) != 2 )
                    break;
                  ++v20;
                  ++v22;
                  ++v24;
                  ++v25;
                }
                while ( v20 % v10 > 0 );
                v23 = v24;
                v8 = v37;
              }
              v42 += v22;
              v15 = v22 + v15 - 1;
              v17 = v23 + v17 - 1;
              v26 = 16 * v39;
              *v21 = 16 * v38;
              v27 = 16 * v22 + 16 * v38;
              v21[1] = 16 * v39;
              v28 = v8;
              if ( v27 < v8 )
                v28 = v27;
              v21[2] = v28;
              v29 = v40;
              if ( v26 + 16 < v40 )
                v29 = v26 + 16;
              v21[3] = v29;
              v18 = v42;
            }
            ++v15;
            ++v17;
          }
          while ( v17 < v41 );
          v5 = 0;
        }
        RectMbConverter::SimplifyRectsMBWithQP(v14, nullptr, &v43);
        v30 = v44;
        for ( i = 0; i < v43; ++i )
        {
          if ( *((_DWORD *)v14 + 4 * i) != -1 )
          {
            v5 = (*(__int64 (__fastcall **)(struct IRdpBoundsAccumulator *))(*(_QWORD *)v30 + 40LL))(v30);
            if ( v5 < 0 )
            {
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v32, v33);
                WPP_SF_DsD(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  59,
                  (unsigned int)&WPP_de0e01d431563605e25f5df122a30d40_Traceguids,
                  ActivityIdPrefix,
                  (__int64)"pBA->AddRect failed",
                  v5);
              }
              break;
            }
          }
        }
        operator delete(v14);
      }
      else
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v35 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v12, v13);
          WPP_SF_Ds(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            58,
            (unsigned int)&WPP_de0e01d431563605e25f5df122a30d40_Traceguids,
            v35,
            (__int64)"RdpRect");
        }
        return (unsigned int)-2147024882;
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, a2, a3);
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        57,
        (unsigned int)&WPP_de0e01d431563605e25f5df122a30d40_Traceguids,
        v7,
        (__int64)"pFM");
    }
    return (unsigned int)-2147467261;
  }
  return (unsigned int)v5;
}

// ==================== 0x1800f3cb0: CStrmEncoder::DefaultSliceControl(tEncoderParams *) ====================
void __fastcall CStrmEncoder::DefaultSliceControl(CStrmEncoder *this, struct tEncoderParams *a2)
{
  struct tEncoderParams *v2; // rdi
  unsigned int v4; // ebx
  unsigned int v5; // eax
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int ActivityIdPrefix; // eax
  signed int v9; // eax
  int v10; // eax

  v2 = a2;
  if ( *((_DWORD *)a2 + 32) != 0 )
  {
    v4 = *((_DWORD *)this + 188);
    v5 = v4;
  }
  else
  {
    v6 = (unsigned int)(*((_DWORD *)a2 + 2) + 15) >> 4;
    LODWORD(a2) = (2863311531u * (unsigned __int64)v6) >> 32;
    v4 = v6 / 6;
    if ( v6 / 6 == 0 )
      v4 = 1;
    v5 = *((_DWORD *)this + 188);
    if ( v5 < v4 )
      v4 = *((_DWORD *)this + 188);
  }
  v7 = *((_DWORD *)v2 + 112);
  if ( v7 != 0 )
  {
    v4 = *((_DWORD *)v2 + 112);
    if ( v5 < v7 )
      v4 = v5;
  }
  if ( v4 > 8 )
    v4 = 8;
  *((_DWORD *)v2 + 16) = v4;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, a2, this);
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      21,
      &WPP_de0e01d431563605e25f5df122a30d40_Traceguids,
      ActivityIdPrefix,
      v4);
  }
  v9 = *((_DWORD *)v2 + 15);
  if ( v9 <= 0 )
  {
    v10 = *((_DWORD *)v2 + 16);
    if ( v10 < 4 )
    {
      *((_DWORD *)v2 + 15) = 4;
      return;
    }
    if ( v10 > 6 )
    {
      *((_DWORD *)v2 + 15) = 6;
      return;
    }
    v9 = v10 & 0xFFFFFFFE;
    *((_DWORD *)v2 + 15) = v9;
  }
  if ( v9 > 150 )
    *((_DWORD *)v2 + 15) = 150;
}

// ==================== 0x1800f3db8: CStrmEncoder::EncodeFrame(int) ====================
__int64 __fastcall CStrmEncoder::EncodeFrame(CFrameQueue **this, int a2)
{
  __int64 v2; // rbx
  int v5; // ebp
  struct CFrame *v6; // rdi
  CEncoder **v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // eax
  enum eThreadJob v11; // r8d
  __int64 v12; // rdx
  __int64 v13; // r8
  int ActivityIdPrefix; // eax
  __int64 v15; // rdx
  __int64 *v16; // rcx
  __int64 v17; // rax
  double v18; // xmm1_8
  struct CFrame *v20; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  v20 = nullptr;
  v5 = 0;
  CFrameQueue::Get(*(this + 10), &v20);
  v6 = v20;
  if ( v20 != nullptr )
  {
    v7 = this + 13;
    if ( a2 == 0 )
      CEncoder::RunVideoDetector(*v7, v20);
    if ( (*(int (__fastcall **)(_QWORD, struct CFrame *))(*(_QWORD *)*(this + 77) + 24LL))(*(this + 77), v6) >= 0 )
    {
      CEncoder::PrepareFrame(*v7, v6);
      CStrmEncoder::SetPSkipSkipReconCopyForFrame((CStrmEncoder *)this, v6);
      if ( a2 == 0 )
        CEncoder::RunGMO(*v7, v6);
      v5 = CEncoder::RunMultiThreadedJob(*v7, v6, v11);
      if ( v5 >= 0 )
      {
        CEncoder::WriteAccessUnit(*v7, v6);
        CEncoder::PostEncode(*v7, v6);
        v15 = *((int *)v6 + 392);
        if ( v15 > 0 )
        {
          v16 = (__int64 *)((char *)v6 + 368);
          do
          {
            v17 = *v16++;
            v2 += *(_QWORD *)(v17 + 456);
            --v15;
          }
          while ( v15 != 0 );
        }
        if ( v2 < 0 )
          v18 = (double)(v2 & 1 | ((unsigned __int64)v2 >> 1)) + (double)(v2 & 1 | ((unsigned __int64)v2 >> 1));
        else
          v18 = (double)v2;
        *((_DWORD *)v6 + 500) = (__int64)(v18
                                        / (double)(unsigned int)((*(_DWORD *)(*((_QWORD *)*(this + 13) + 12) + 20LL) >> 4)
                                                               * (*(_DWORD *)(*((_QWORD *)*(this + 13) + 12) + 16LL) >> 4))
                                        + 0.5);
        CRefLists::ReleaseReferences(*((CRefLists **)v6 + 205));
        CPoolGroup::SharedRelease(*(CPoolGroup **)(*((_QWORD *)v6 + 205) + 8LL), (CRef **)v6 + 207);
      }
      else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v12, v13);
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          50,
          (unsigned int)&WPP_de0e01d431563605e25f5df122a30d40_Traceguids,
          ActivityIdPrefix,
          (__int64)"RunMultiThreadedJob failed",
          v5);
      }
    }
    else
    {
      v5 = -2147467259;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v10 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v8, v9);
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          49,
          (unsigned int)&WPP_de0e01d431563605e25f5df122a30d40_Traceguids,
          v10,
          (__int64)"GetFrameQP failed",
          5);
      }
    }
  }
  return (unsigned int)v5;
}

// ==================== 0x1800f3ffc: CStrmEncoder::EncodeOneFrame(int,uchar *,tAvcVideoArea *,IRdpBoundsAccumulator *,__int64,__int64,int,uchar * *,int,int *,int,uchar * *) ====================
__int64 __fastcall CStrmEncoder::EncodeOneFrame(
        CStrmEncoder *this,
        __int64 a2,
        unsigned __int8 *a3,
        struct tAvcVideoArea *a4,
        struct IRdpBoundsAccumulator *a5,
        __int64 a6,
        __int64 a7,
        int a8,
        unsigned __int8 **a9,
        int a10,
        int *a11,
        int a12,
        unsigned __int8 **a13)
{
  int v13; // r9d
  int Bitstream; // esi
  __int64 v16; // rbx
  int v17; // eax
  unsigned __int8 **v18; // r15
  __int64 v19; // r10
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  _QWORD *v24; // rcx
  __int64 i; // rdx
  __int64 v26; // rdx
  __int64 v27; // rdx
  CStrmEncoder *v28; // rcx
  __int64 v29; // r8
  int ActivityIdPrefix; // eax
  int v31; // edx
  const char *v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // rdx
  unsigned __int8 *v36; // rcx
  __int64 v37; // rax
  _QWORD *v38; // rcx
  __int64 v39; // rax
  _QWORD *v40; // rcx
  __int64 v41; // r14
  struct IRdpBoundsAccumulator *v42; // rsi
  __int64 v43; // rcx
  __int64 v44; // rax
  _DWORD *v45; // rcx
  int v46; // eax
  int v47; // eax
  __int64 v48; // rdx
  __int64 v49; // r8
  int v50; // r9d
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // rdx
  __int64 v54; // r8
  __int64 v55; // rdx
  __int64 v56; // r8
  int v58; // [rsp+20h] [rbp-10h]
  struct IRdpBoundsAccumulator *v59; // [rsp+60h] [rbp+30h] BYREF
  struct tAvcVideoArea *v60; // [rsp+78h] [rbp+48h] BYREF

  v60 = a4;
  v13 = a2;
  Bitstream = 0;
  v59 = nullptr;
  if ( *((_DWORD *)this + 171) != 0 )
    *((_DWORD *)this + 171) = 0;
  v16 = *((_QWORD *)this + 14) + 304LL * *((int *)this + 2);
  if ( v16 != 0 )
  {
    v18 = a13;
    if ( *((_DWORD *)this + 32) == 4 )
    {
      v19 = *((_QWORD *)this + 93);
      v20 = *((_QWORD *)this + 91);
      v21 = *((_QWORD *)this + 92);
      *(_QWORD *)(v16 + 128) = a3;
      v22 = *(int *)(v16 + 72);
      *(_DWORD *)(v16 + 120) = v13;
      a12 = 0;
      LODWORD(v60) = 0;
      *(_QWORD *)(v16 + 136) = v20;
      *(_QWORD *)(v16 + 144) = v22 + v20;
      v23 = *(int *)(v16 + 76);
      *(_QWORD *)(v16 + 152) = v23 + v22 + v20;
      if ( *(_DWORD *)(v16 + 116) != 0 )
      {
        *(_QWORD *)(v16 + 160) = v21;
        *(_QWORD *)(v16 + 168) = v22 + v21;
        *(_QWORD *)(v16 + 176) = v23 + v22 + v21;
        *(_QWORD *)(v16 + 208) = v19;
      }
      v24 = (_QWORD *)(v16 + 192);
      if ( *(_DWORD *)(v16 + 100) != 0 )
      {
        v26 = 2;
        *(_QWORD *)(v16 + 184) = *(_QWORD *)(v16 + 160);
        do
        {
          *v24 = *(v24 - 3);
          ++v24;
          --v26;
        }
        while ( v26 != 0 );
      }
      else
      {
        *(_QWORD *)(v16 + 184) = v20;
        for ( i = 2; i != 0; --i )
        {
          *v24 = *(v24 - 6);
          ++v24;
        }
      }
      CEncoder::ConvertRgbaToYuv(
        *((CEncoder **)this + 13),
        (CPictureSrc *)(v16 + 48),
        v22,
        *v18,
        &a12,
        (unsigned int *)&v60);
      if ( a12 != 0 )
      {
        *a9 = nullptr;
        *a11 = 0;
        goto LABEL_77;
      }
      if ( *(_DWORD *)(v16 + 100) == 0 )
      {
        Bitstream = RgnlibBA_CreateInstance(&v59);
        if ( Bitstream < 0 )
        {
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_77;
          }
          ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v27, v29);
          v31 = 61;
          v32 = "RgnlibBA_CreateInstance failed";
          goto LABEL_76;
        }
        Bitstream = CStrmEncoder::BuildBAFromDirtyCellMap(v28, (CPictureSrc *)(v16 + 48), v59, (unsigned int)v60);
        if ( Bitstream < 0 )
        {
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_77;
          }
          ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v33, v34);
          v31 = 62;
          v32 = "BuildBAFromDirtyCellMap failed";
          goto LABEL_76;
        }
LABEL_38:
        v41 = *((_QWORD *)this + 13);
        v42 = v59;
        v43 = *(_QWORD *)(v41 + 1904);
        if ( v43 != 0 )
          TCntPtr<IRdpBoundsAccumulator>::operator=((TCntPtr<class IRdpBoundsAccumulator> *)(v43 + 8280), v59);
        v44 = *(_QWORD *)(v41 + 1928);
        if ( v44 != 0 && v42 != nullptr )
          *(_QWORD *)(v44 + 64) = v42;
        v45 = (_DWORD *)((char *)this + 44);
        *(_DWORD *)v16 = *((_DWORD *)this + 11);
        *(_QWORD *)(v16 + 16) = a6;
        *(_QWORD *)(v16 + 24) = 0;
        *(_QWORD *)(v16 + 216) = 0;
        *(_DWORD *)(v16 + 8) = 0;
        *(_DWORD *)(v16 + 252) = 0;
        *(_DWORD *)(v16 + 244) = 0;
        *(_DWORD *)(v16 + 248) = *((_DWORD *)this + 168);
        *(_DWORD *)(v16 + 264) = *((_DWORD *)this + 130);
        if ( *((_DWORD *)this + 22) != 0 )
        {
          if ( *((_DWORD *)this + 138) == 1 )
          {
            if ( (*((_BYTE *)this + 56) & 3) != 0 )
            {
              *(_DWORD *)(v16 + 240) = 0;
            }
            else
            {
              *(_DWORD *)(v16 + 240) = 1;
              *((_DWORD *)this + 22) = 0;
            }
            v45 = (_DWORD *)((char *)this + 44);
          }
          else
          {
            *(_DWORD *)(v16 + 240) = 1;
            *((_DWORD *)this + 22) = 0;
          }
        }
        else
        {
          *(_DWORD *)(v16 + 240) = 0;
        }
        v46 = *((_DWORD *)this + 2) + 1;
        *((_DWORD *)this + 2) = v46;
        if ( v46 >= *((_DWORD *)this + 5) )
          *((_DWORD *)this + 2) = 0;
        ++*v45;
        ++*((_DWORD *)this + 4);
        v47 = CStrmEncoder::QueueFrames(this);
        Bitstream = v47;
        if ( v47 >= 0 )
        {
          if ( *((_DWORD *)this + 192) != 0 )
            QueryPerformanceCounter((LARGE_INTEGER *)(*((_QWORD *)this + 97) + 80LL));
          Bitstream = CStrmEncoder::EncodeFrame((CFrameQueue **)this, a8);
          if ( Bitstream >= 0 )
          {
            Bitstream = CStrmEncoder::RetrieveBitstream(this, a9, a10, a11, v58, v18);
            if ( Bitstream >= 0
              || WPP_GLOBAL_Control == &WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_77;
            }
            ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v55, v56);
            v31 = 66;
            v32 = "FAILED RetrieveBitstream";
          }
          else
          {
            if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_77;
            }
            ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v53, v54);
            v31 = 65;
            v32 = "FAILED EncodeFrame";
          }
        }
        else if ( v47 == -2147024774 )
        {
          Bitstream = CStrmEncoder::ResetBitstream(this, a9, a11, v50, v18);
          if ( Bitstream >= 0
            || WPP_GLOBAL_Control == &WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_77;
          }
          ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v51, v52);
          v31 = 64;
          v32 = "FAILED ResetBitstream";
        }
        else
        {
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_77;
          }
          ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v48, v49);
          v31 = 63;
          v32 = "FAILED QueueFrames";
        }
LABEL_76:
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v31,
          (unsigned int)&WPP_de0e01d431563605e25f5df122a30d40_Traceguids,
          ActivityIdPrefix,
          (__int64)v32,
          Bitstream);
        goto LABEL_77;
      }
    }
    else
    {
      v35 = 2;
      v36 = &a3[*(int *)(v16 + 72)];
      if ( *(_DWORD *)(v16 + 100) != 0 )
      {
        v39 = *(int *)(v16 + 76);
        *(_QWORD *)(v16 + 168) = v36;
        *(_QWORD *)(v16 + 176) = &v36[v39];
        v40 = (_QWORD *)(v16 + 192);
        *(_QWORD *)(v16 + 160) = a3;
        *(_QWORD *)(v16 + 184) = a3;
        do
        {
          *v40 = *(v40 - 3);
          ++v40;
          --v35;
        }
        while ( v35 != 0 );
      }
      else
      {
        *(_QWORD *)(v16 + 144) = v36;
        v37 = *(int *)(v16 + 76);
        *(_QWORD *)(v16 + 136) = a3;
        *(_QWORD *)(v16 + 152) = &v36[v37];
        v38 = (_QWORD *)(v16 + 192);
        *(_QWORD *)(v16 + 184) = a3;
        do
        {
          *v38 = *(v38 - 6);
          ++v38;
          --v35;
        }
        while ( v35 != 0 );
      }
    }
    TCntPtr<IRdpBoundsAccumulator>::operator=((TCntPtr<class IRdpBoundsAccumulator> *)&v59, a5);
    goto LABEL_38;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v17 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, a2, a3);
    WPP_SF_Ds(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      60,
      (unsigned int)&WPP_de0e01d431563605e25f5df122a30d40_Traceguids,
      v17,
      (__int64)"pNewFrame");
  }
  Bitstream = -2147467261;
LABEL_77:
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v59);
  return (unsigned int)Bitstream;
}

// ==================== 0x1800f45f0: CStrmEncoder::EndEncode(void) ====================
__int64 __fastcall CStrmEncoder::EndEncode(CStrmEncoder *this)
{
  CEncoder *v2; // rcx
  void *v3; // rbx
  void *v4; // rbx
  int i; // ebx
  char *v6; // rcx
  char *v7; // rbx
  void *v8; // rcx
  void *v9; // rbx
  void *v10; // rbx
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx
  void *v14; // rcx
  CPoolGroup *v15; // rbx
  void (__fastcall ***v16)(_QWORD, __int64); // rcx

  v2 = *((CEncoder **)this + 13);
  if ( v2 != nullptr )
  {
    CEncoder::Close(v2);
    v3 = *((void **)this + 13);
    if ( v3 != nullptr )
    {
      CEncoder::~CEncoder(*((CEncoder **)this + 13));
      operator delete(v3);
      *((_QWORD *)this + 13) = 0;
    }
  }
  v4 = *((void **)this + 75);
  if ( v4 != nullptr )
  {
    CDecodedPictureBuffer::FreeDPB(*((CDecodedPictureBuffer **)this + 75));
    operator delete(v4);
    *((_QWORD *)this + 75) = 0;
  }
  if ( *((_QWORD *)this + 14) != 0 )
  {
    for ( i = 0; i < *((_DWORD *)this + 5); ++i )
      CPictureSrc::Destroy((CPictureSrc *)(*((_QWORD *)this + 14) + 48LL + 304LL * i));
    v6 = *((char **)this + 14);
    if ( v6 != nullptr )
    {
      v7 = v6 - 8;
      `vector destructor iterator'(v6, 0x130u, *((_QWORD *)v6 - 1), (void (*)(void *))FrameLayerData::~FrameLayerData);
      operator delete(v7);
      *((_QWORD *)this + 14) = 0;
    }
  }
  v8 = *((void **)this + 15);
  if ( v8 != nullptr )
  {
    operator delete(v8);
    *((_QWORD *)this + 15) = 0;
  }
  v9 = *((void **)this + 10);
  if ( v9 != nullptr )
  {
    CFrameQueue::~CFrameQueue(*((CFrameQueue **)this + 10));
    operator delete(v9);
    *((_QWORD *)this + 10) = 0;
  }
  v10 = *((void **)this + 78);
  if ( v10 != nullptr )
  {
    CSceneAnalyzer::~CSceneAnalyzer(*((CSceneAnalyzer **)this + 78));
    operator delete(v10);
    *((_QWORD *)this + 78) = 0;
  }
  v11 = *((void **)this + 97);
  if ( v11 != nullptr )
  {
    operator delete(v11);
    *((_QWORD *)this + 97) = 0;
  }
  v12 = *((void **)this + 87);
  if ( v12 != nullptr )
  {
    operator delete(v12);
    *((_QWORD *)this + 87) = 0;
  }
  v13 = *((void **)this + 88);
  if ( v13 != nullptr )
  {
    operator delete(v13);
    *((_QWORD *)this + 88) = 0;
  }
  v14 = *((void **)this + 80);
  if ( v14 != nullptr )
  {
    operator delete(v14);
    *((_QWORD *)this + 80) = 0;
  }
  v15 = *((CPoolGroup **)this + 76);
  *(_QWORD *)((char *)this + 20) = 0;
  *((_QWORD *)this + 1) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_DWORD *)this + 18) = 0;
  *(_DWORD *)this = 0;
  *(_QWORD *)((char *)this + 92) = 0;
  *((_DWORD *)this + 158) = 0;
  if ( v15 != nullptr )
  {
    CPoolGroup::PoolRelease(v15);
    operator delete(v15);
    *((_QWORD *)this + 76) = 0;
  }
  v16 = *((void (__fastcall ****)(_QWORD, __int64))this + 77);
  if ( v16 != nullptr )
  {
    (**v16)(v16, 1);
    *((_QWORD *)this + 77) = 0;
  }
  if ( *((_QWORD *)this + 91) != 0 )
  {
    AlignedDelete((void **)this + 91);
    *((_QWORD *)this + 91) = 0;
  }
  if ( *((_QWORD *)this + 92) != 0 )
  {
    AlignedDelete((void **)this + 92);
    *((_QWORD *)this + 92) = 0;
  }
  if ( *((_QWORD *)this + 93) != 0 )
  {
    AlignedDelete((void **)this + 93);
    *((_QWORD *)this + 93) = 0;
  }
  return 0;
}

// ==================== 0x1800f4834: CStrmEncoder::GenerateChunkPattern(void) ====================
void __fastcall CStrmEncoder::GenerateChunkPattern(CStrmEncoder *this)
{
  __int64 v1; // r9
  __int64 v2; // rdi
  int v3; // eax
  CStrmEncoder *v4; // r8
  bool v5; // cf
  unsigned int v6; // r11d
  unsigned int v7; // r10d
  int v8; // ebx
  __int64 v9; // rdx
  int v10; // ecx
  __int64 v11; // rax
  __int64 v12; // rdx
  int v13; // eax
  int v14; // edx
  __int64 v15; // r10
  __int64 v16; // rbx
  __int64 v17; // rcx
  _DWORD *v18; // rsi
  int v19; // edi
  __int64 v20; // rbp
  __int64 v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int128 v25; // [rsp+28h] [rbp-40h]
  __int64 v26; // [rsp+38h] [rbp-30h]

  v1 = 0;
  v2 = *((int *)this + 3);
  v3 = *((_DWORD *)this + 45) - *((_DWORD *)this + 14);
  v4 = this;
  v5 = *((_DWORD *)this + 14) < *((_DWORD *)this + 45);
  v6 = 0;
  *((_DWORD *)this + 23) = 0;
  v7 = 0;
  v8 = v5 ? v3 : 0;
  v9 = v2;
  while ( (signed int)v7 < *((_DWORD *)v4 + 4) )
  {
    if ( *(_DWORD *)(304 * v9 + *((_QWORD *)v4 + 14) + 240) != 0 )
      goto LABEL_8;
    v10 = v2 + 1;
    ++v7;
    v11 = v9 + 1;
    LODWORD(v2) = 0;
    v9 = 0;
    if ( v10 < *((_DWORD *)v4 + 5) )
    {
      LODWORD(v2) = v10;
      v9 = v11;
    }
  }
  v7 = v8;
LABEL_8:
  if ( *(_DWORD *)v4 != 0 && v7 > *((_DWORD *)v4 + 11) - *((_DWORD *)v4 + 12) )
    v7 = *((_DWORD *)v4 + 11) - *((_DWORD *)v4 + 12);
  if ( *((_DWORD *)v4 + 12) == 0 || v7 == 0 )
  {
    CStrmEncoder::IncrementBufferReadIndex(v4);
    if ( *((_DWORD *)v4 + 18) == (_DWORD)v1 || *((_DWORD *)v4 + 139) != 1 )
    {
      *(_DWORD *)(v12 + 40) = 7;
      *(_DWORD *)(v12 + 216) = 1;
    }
    else
    {
      *(_DWORD *)(v12 + 40) = 5;
      *((_DWORD *)v4 + 16) = *((_DWORD *)v4 + 140);
    }
    v6 = 1;
    *(_QWORD *)(v12 + 32) = *(_QWORD *)(v12 + 16);
    *(_DWORD *)(v12 + 44) = 1;
    ++*((_DWORD *)v4 + 18);
    v7 = *((_DWORD *)v4 + 45);
    *((_QWORD *)v4 + 7) = v1;
    v13 = *(_DWORD *)(v12 + 264);
    *(_DWORD *)(v12 + 8) = v1;
    *((_DWORD *)v4 + 172) = v13;
    **((_QWORD **)v4 + 15) = v12;
  }
  if ( *((_DWORD *)v4 + 172) <= 1u )
  {
    v14 = v7 - 1;
    if ( *((_DWORD *)v4 + 87) < v7 )
      v14 = *((_DWORD *)v4 + 87);
    if ( v14 < *((_DWORD *)v4 + 4) )
    {
      v15 = v14;
      v26 = 0;
      v25 = 0;
      if ( v14 >= 0 )
      {
        v16 = v1;
        do
        {
          *((_QWORD *)&v25 + v16) = *((_QWORD *)v4 + 14) + 304LL * *((int *)v4 + 3);
          CStrmEncoder::IncrementBufferReadIndex(v4);
          ++v16;
        }
        while ( v16 <= v15 );
      }
      v17 = v6++;
      v18 = *((_DWORD **)&v25 + v14);
      v18[10] = 5;
      v19 = v1;
      v18[11] = 1;
      *(_QWORD *)(*((_QWORD *)v4 + 15) + 8 * v17) = v18;
      if ( v14 <= 0 )
      {
        if ( v14 < 0 )
          goto LABEL_34;
      }
      else
      {
        v20 = v1;
        v21 = 8LL * v6;
        v6 += v14;
        do
        {
          v22 = *((_QWORD *)&v25 + v20);
          *(_QWORD *)(v22 + 40) = 6;
          *(_QWORD *)(v21 + *((_QWORD *)v4 + 15)) = v22;
          v21 += 8;
          if ( (*(_BYTE *)(v22 + 244) & 1) != 0 )
            v19 = 1;
          ++v20;
        }
        while ( v20 < v15 );
        if ( v19 != 0 )
          v18[61] |= 1u;
      }
      do
      {
        v23 = *((_QWORD *)&v25 + v1);
        v24 = *(_QWORD *)(*((_QWORD *)v4 + 15) + 8 * v1++);
        *(_QWORD *)(v24 + 32) = *(_QWORD *)(v23 + 16);
      }
      while ( v1 <= v15 );
    }
  }
LABEL_34:
  *((_DWORD *)v4 + 24) = v6;
}

// ==================== 0x1800f4aac: CStrmEncoder::GetFrameToEncode(void) ====================
FrameLayerData *__fastcall CStrmEncoder::GetFrameToEncode(CStrmEncoder *this)
{
  _DWORD *v3; // rdi
  __int64 v4; // rdx
  int v5; // eax
  void *v6; // rcx
  bool v7; // zf

  if ( *((_DWORD *)this + 12) >= *((_DWORD *)this + 11) )
    return nullptr;
  if ( *((_DWORD *)this + 23) >= *((_DWORD *)this + 24) )
    CStrmEncoder::GenerateChunkPattern(this);
  v3 = nullptr;
  if ( *((int *)this + 24) > 0 )
  {
    v4 = *((int *)this + 23);
    v3 = *(_DWORD **)(*((_QWORD *)this + 15) + 8 * v4);
    *((_DWORD *)this + 23) = v4 + 1;
    if ( v3[54] != 0 )
    {
      v5 = *((_DWORD *)this + 17);
      *((_DWORD *)this + 10) = 0;
      *((_DWORD *)this + 14) = 0;
      *((_DWORD *)this + 15) = 0;
      v3[55] = v5;
      ++*((_DWORD *)this + 17);
      v6 = *((void **)this + 80);
      *((_DWORD *)this + 13) = *v3;
      memset_0(v6, 255, 2LL * *((_DWORD *)this + 158) * *((_DWORD *)this + 159));
    }
    v3[1] = *((_DWORD *)this + 10);
    *v3 -= *((_DWORD *)this + 13);
    v7 = v3[11] == 0;
    v3[56] = *((_DWORD *)this + 14);
    if ( !v7 )
      ++*((_DWORD *)this + 10);
    ++*((_DWORD *)this + 14);
    ++*((_DWORD *)this + 15);
    v7 = v3[10] == 5;
    v3[57] = *((_DWORD *)this + 78);
    if ( v7 )
      v3[58] = *((_DWORD *)this + 79);
    v3[72] = -1;
    v3[73] = -1;
    v3[74] = -1;
  }
  return (FrameLayerData *)v3;
}

// ==================== 0x1800f4bdc: CStrmEncoder::IncrementBufferReadIndex(void) ====================
void __fastcall CStrmEncoder::IncrementBufferReadIndex(CStrmEncoder *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 3) + 1;
  *((_DWORD *)this + 3) = v1;
  if ( v1 >= *((_DWORD *)this + 5) )
    *((_DWORD *)this + 3) = 0;
  --*((_DWORD *)this + 4);
}

// ==================== 0x1800f4dc0: CStrmEncoder::InitCoreEncoder(void) ====================
__int64 __fastcall CStrmEncoder::InitCoreEncoder(CStrmEncoder *this)
{
  int v1; // ebp
  CEncoder *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  CEncoder *v6; // rax
  int ActivityIdPrefix; // eax
  int v8; // edx
  const char *v9; // rcx
  int v10; // ebx
  char *v11; // r14
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // eax
  int v15; // edx
  const char *v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  _QWORD *v20; // rbx
  void *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  _DWORD *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  _QWORD *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // rdx
  __int64 v33; // r8
  int *v34; // r12
  __int64 v35; // rdx
  __int64 v36; // r8
  void **v37; // r15
  int v38; // eax
  int v39; // edx
  const char *v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // r8
  int v44; // eax
  CRateCtrlRho *v45; // rax
  __int64 v46; // rdx
  __int64 v47; // r8
  CRateCtrlRho *v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // r8
  int v51; // eax
  CFrameQueue *v52; // rax
  __int64 v53; // rdx
  __int64 v54; // r8
  CFrameQueue *v55; // r10
  unsigned int v56; // r8d
  __int64 v57; // rdx
  __int64 v58; // r8
  int v59; // eax
  int v60; // edx
  int v61; // ecx
  void *v62; // rax
  __int64 v63; // rdx
  __int64 v64; // r8
  size_t v65; // rdx
  enum eEncodeColorFormat v66; // r8d
  int v67; // ebp
  int v68; // r13d
  __int64 v69; // r14
  __int64 v70; // rdx
  __int64 v71; // r8
  int v72; // eax
  int v73; // edx
  const char *v74; // rcx
  __int64 v75; // rbp
  _QWORD *v76; // rax
  __int64 v77; // rdx
  __int64 v78; // r8
  _QWORD *v79; // r14
  void *v80; // rax
  __int64 v81; // rdx
  __int64 v82; // r8
  int v84; // [rsp+20h] [rbp-58h]
  unsigned int v85; // [rsp+80h] [rbp+8h]
  enum eEncodeColorFormat v86; // [rsp+88h] [rbp+10h]

  v1 = *((_DWORD *)this + 131);
  if ( v1 == 0 )
    v1 = 1;
  v3 = (CEncoder *)operator new(0x798u);
  if ( v3 != nullptr )
    v6 = CEncoder::CEncoder(v3);
  else
    v6 = nullptr;
  *((_QWORD *)this + 13) = v6;
  if ( v6 == nullptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v4, v5);
      v8 = 22;
      v9 = "m_pEncoder";
LABEL_11:
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v8,
        (unsigned int)&WPP_de0e01d431563605e25f5df122a30d40_Traceguids,
        ActivityIdPrefix,
        (__int64)v9,
        14);
    }
LABEL_12:
    v10 = -2147024882;
LABEL_135:
    CStrmEncoder::EndEncode(this);
    return (unsigned int)v10;
  }
  v11 = (char *)this + 128;
  v10 = CEncoder::Initialize(v6, *((IUnknown **)this + 95), (CStrmEncoder *)((char *)this + 128));
  if ( v10 < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_135;
    }
    v14 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v12, v13);
    v15 = 23;
    v16 = "FAILED m_pEncoder->Initialize";
    goto LABEL_18;
  }
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 5) = 2;
  v17 = operator new(0x268u);
  if ( v17 != nullptr )
  {
    v20 = v17 + 1;
    *v17 = 2;
    `vector constructor iterator'(v17 + 1, 0x130u, 2u, (void *(*)(void *))FrameLayerData::FrameLayerData);
  }
  else
  {
    v20 = nullptr;
  }
  *((_QWORD *)this + 14) = v20;
  if ( v20 == nullptr )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_12;
    }
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v18, v19);
    v8 = 24;
    v9 = "m_pFrameBuffer";
    goto LABEL_11;
  }
  v21 = operator new(saturated_mul(*((int *)this + 5), 8u));
  *((_QWORD *)this + 15) = v21;
  if ( v21 == nullptr )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_12;
    }
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v22, v23);
    v8 = 25;
    v9 = "m_ppReorderFrameBufferPtr";
    goto LABEL_11;
  }
  v24 = operator new(0x10u);
  if ( v24 != nullptr )
  {
    *(_QWORD *)v24 = 0;
    v24[2] = 0;
  }
  else
  {
    v24 = nullptr;
  }
  *((_QWORD *)this + 76) = v24;
  if ( v24 == nullptr )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_12;
    }
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v25, v26);
    v8 = 26;
    v9 = "m_pRefPool";
    goto LABEL_11;
  }
  v27 = operator new(0x58u);
  if ( v27 != nullptr )
  {
    *v27 = 0;
    v27[1] = 0;
    v27[2] = 0;
    v27[3] = 0;
    v27[4] = 0;
    v27[5] = 0;
    v27[6] = 0;
    v27[7] = 0;
    v27[8] = 0;
    v27[9] = 0;
    *((_DWORD *)v27 + 20) = 0;
  }
  else
  {
    v27 = nullptr;
  }
  *((_QWORD *)this + 75) = v27;
  if ( v27 == nullptr )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_12;
    }
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v28, v29);
    v8 = 27;
    v9 = "m_pDPB";
    goto LABEL_11;
  }
  v10 = CDecodedPictureBuffer::InitializeDPB(
          (CDecodedPictureBuffer *)v27,
          (CStrmEncoder *)((char *)this + 128),
          *((CPoolGroup **)this + 76),
          (struct tCSPS *)(*((_QWORD *)this + 13) + 1088LL),
          v84);
  if ( v10 < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_135;
    }
    v14 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v30, v31);
    v15 = 28;
    v16 = "failed InitializeDPB";
LABEL_18:
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v15,
      (unsigned int)&WPP_de0e01d431563605e25f5df122a30d40_Traceguids,
      v14,
      (__int64)v16,
      v10);
    goto LABEL_135;
  }
  v34 = (int *)operator new(saturated_mul(v1, 4u));
  if ( v34 == nullptr )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_12;
    }
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v32, v33);
    v8 = 29;
    v9 = "piSizePerGroup";
    goto LABEL_11;
  }
  v37 = (void **)operator new(saturated_mul(v1, 8u));
  if ( v37 == nullptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v38 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v35, v36);
      v39 = 30;
      v40 = "ppEncParams";
LABEL_63:
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v39,
        (unsigned int)&WPP_de0e01d431563605e25f5df122a30d40_Traceguids,
        v38,
        (__int64)v40,
        14);
    }
LABEL_64:
    v10 = -2147024882;
    goto LABEL_132;
  }
  *v34 = *((_DWORD *)this + 5);
  *v37 = v11;
  if ( v1 > 1LL )
  {
    v41 = 1;
    do
    {
      v34[v41] = 2;
      v37[v41++] = v11;
    }
    while ( v41 < v1 );
  }
  v10 = CPoolGroup::PoolGroupInit(*((CPoolGroup **)this + 76), v1, v34, v37);
  if ( v10 >= 0 )
  {
    v45 = (CRateCtrlRho *)operator new(0x698u);
    if ( v45 != nullptr )
      v48 = CRateCtrlRho::CRateCtrlRho(v45);
    else
      v48 = nullptr;
    *((_QWORD *)this + 77) = v48;
    if ( v48 == nullptr )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_64;
      }
      v38 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v46, v47);
      v39 = 32;
      v40 = "m_pRhoRC";
      goto LABEL_63;
    }
    v10 = (*(__int64 (__fastcall **)(CRateCtrlRho *, char *))(*(_QWORD *)v48 + 8LL))(v48, (char *)this + 128);
    if ( v10 >= 0 )
    {
      *(_QWORD *)(*((_QWORD *)this + 13) + 1912LL) = *((_QWORD *)this + 77);
      v52 = (CFrameQueue *)operator new(0x48u);
      v55 = v52;
      if ( v52 != nullptr )
      {
        *(_DWORD *)v52 = 0;
        *((_QWORD *)v52 + 1) = 0;
        *((_QWORD *)v52 + 2) = 0;
        *((_QWORD *)v52 + 3) = 0;
        *((_QWORD *)v52 + 4) = 0;
        *((_QWORD *)v52 + 5) = 0;
        *((_QWORD *)v52 + 7) = 0;
        *((_QWORD *)v52 + 8) = 0;
      }
      else
      {
        v55 = nullptr;
      }
      *((_QWORD *)this + 10) = v55;
      if ( v55 == nullptr )
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_64;
        }
        v38 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v53, v54);
        v39 = 34;
        v40 = "m_pFrameQueue";
        goto LABEL_63;
      }
      v56 = (15 * ((*((_DWORD *)this + 37) + 15) & 0xFFFFFFF0) * ((*((_DWORD *)this + 36) + 15) & 0xFFFFFFF0)) >> 3;
      if ( v56 < 0x8000 )
        v56 = 0x8000;
      v10 = CFrameQueue::Init(
              v55,
              (CStrmEncoder *)((char *)this + 128),
              *((CPoolGroup **)this + 76),
              *((CDecodedPictureBuffer **)this + 75),
              *((CEncoder **)this + 13),
              v56,
              *((_DWORD *)this + 5));
      if ( v10 >= 0 )
      {
        v60 = *((_DWORD *)this + 131);
        if ( v60 == 0 )
          v60 = 1;
        v61 = (*((_DWORD *)this + 36) >> 4) * (*((_DWORD *)this + 37) >> 4);
        *((_DWORD *)this + 158) = v60;
        *((_DWORD *)this + 159) = v61;
        v62 = operator new(saturated_mul(v61 * v60, 2u));
        *((_QWORD *)this + 80) = v62;
        if ( v62 == nullptr )
        {
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_64;
          }
          v38 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v63, v64);
          v39 = 36;
          v40 = "m_pMBLastNonSkipTimeMap";
          goto LABEL_63;
        }
        v65 = *((unsigned int *)this + 34);
        v66 = *((_DWORD *)this + 33);
        v67 = 0;
        v68 = *((_DWORD *)this + 35);
        v69 = 0;
        v85 = *((_DWORD *)this + 34);
        v86 = v66;
        while ( v67 < *((_DWORD *)this + 5) )
        {
          *(_DWORD *)(v69 + *((_QWORD *)this + 14) + 4) = 0;
          *(_DWORD *)(v69 + *((_QWORD *)this + 14)) = 0;
          *(_DWORD *)(v69 + *((_QWORD *)this + 14) + 44) = 0;
          *(_DWORD *)(v69 + *((_QWORD *)this + 14) + 216) = 0;
          *(_DWORD *)(v69 + *((_QWORD *)this + 14) + 220) = 0;
          if ( (unsigned int)CPictureSrc::Create(
                               (CPictureSrc *)(*((_QWORD *)this + 14) + 48LL + 304LL * v67),
                               v68,
                               v65,
                               v66,
                               (*((_DWORD *)this + 142) & 0x100) != 0) != 0 )
          {
            v10 = -2147467259;
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v72 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v70, v71);
              v73 = 37;
              v74 = "failed m_pFrameBuffer[i].m_OrgPicture.Create";
LABEL_131:
              WPP_SF_DsD(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                v73,
                (unsigned int)&WPP_de0e01d431563605e25f5df122a30d40_Traceguids,
                v72,
                (__int64)v74,
                5);
              goto LABEL_132;
            }
            goto LABEL_132;
          }
          v65 = v85;
          ++v67;
          v66 = v86;
          v69 += 304;
        }
        v75 = *((_QWORD *)this + 13);
        if ( strnlen_s("Microsoft H.264 Encoder V1.5.3", v65) <= 0xFF )
          o_strncpy_s_0(v75 + 140, 256, "Microsoft H.264 Encoder V1.5.3", 256);
        *((_DWORD *)this + 6) = 1;
        v76 = operator new(0x10u);
        v79 = v76;
        if ( v76 != nullptr )
        {
          *v76 = 0;
          v76[1] = 0;
        }
        else
        {
          v79 = nullptr;
        }
        *((_QWORD *)this + 78) = v79;
        if ( v79 == nullptr )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v38 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v77, v78);
            v39 = 38;
            v40 = "m_pSceneAnalyzer";
            goto LABEL_63;
          }
          goto LABEL_64;
        }
        v80 = operator new(0x1800u);
        *v79 = v80;
        if ( v80 == nullptr )
        {
          v10 = -2147467259;
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v72 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v81, v82);
            v73 = 39;
            v74 = "failed m_pSceneAnalyzer->Init";
            goto LABEL_131;
          }
        }
      }
      else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v59 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v57, v58);
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          35,
          (unsigned int)&WPP_de0e01d431563605e25f5df122a30d40_Traceguids,
          v59,
          (__int64)"failed m_pFrameQueue->Init",
          v10);
      }
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v51 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v49, v50);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        33,
        (unsigned int)&WPP_de0e01d431563605e25f5df122a30d40_Traceguids,
        v51,
        (__int64)"failed InitRateCtrl",
        v10);
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v44 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v42, v43);
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      31,
      (unsigned int)&WPP_de0e01d431563605e25f5df122a30d40_Traceguids,
      v44,
      (__int64)"failed PoolGroupInit",
      v10);
  }
LABEL_132:
  operator delete(v34);
  if ( v37 != nullptr )
    operator delete(v37);
  if ( v10 < 0 )
    goto LABEL_135;
  return (unsigned int)v10;
}

// ==================== 0x1800f5818: CStrmEncoder::InitializeEncoder(IUnknown *,tAvcEncSetting *) ====================
__int64 __fastcall CStrmEncoder::InitializeEncoder(CStrmEncoder *this, IUnknown *a2, struct tAvcEncSetting *a3)
{
  TCntPtr<struct IRDPWDUMX_StackEx> *v3; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  int inited; // ebx
  __int64 v10; // r8
  int ActivityIdPrefix; // eax
  int v12; // edx
  const char *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  int *v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  int v21; // ebx
  int v22; // eax
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rdx
  unsigned int v28; // ecx
  bool v29; // zf
  void *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  int v34; // eax
  int v35; // edx
  const char *v36; // rcx
  void *v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  void *v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v46; // [rsp+50h] [rbp+8h] BYREF
  __int64 v47; // [rsp+58h] [rbp+10h] BYREF

  v47 = 0;
  v3 = (CStrmEncoder *)((char *)this + 760);
  v46 = 0;
  if ( a2 != *((IUnknown **)this + 95) )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CStrmEncoder *)((char *)this + 760));
    *(_QWORD *)v3 = a2;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef(v3);
  }
  inited = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
             a2,
             &IID_IRDPENCPlatformContext,
             &v47);
  if ( inited < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(v8, v7, v10);
      v12 = 40;
      v13 = "failed pUnkPlatformContext->QueryInterface";
LABEL_8:
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v12,
        (unsigned int)&WPP_de0e01d431563605e25f5df122a30d40_Traceguids,
        ActivityIdPrefix,
        (__int64)v13,
        inited);
      goto LABEL_54;
    }
    goto LABEL_54;
  }
  inited = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v47 + 136LL))(v47, &v46);
  if ( inited >= 0 )
  {
    v17 = (int *)((char *)this + 752);
    inited = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v46 + 64LL))(v46, (char *)this + 752);
    if ( inited < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        ActivityIdPrefix = RdpX_GetActivityIdPrefix(v19, v18, v20);
        v12 = 42;
        v13 = "failed spScheduler->GetNumCores";
        goto LABEL_8;
      }
      goto LABEL_54;
    }
    v21 = *v17;
    if ( *v17 == 0 )
    {
      inited = -2147467259;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v22 = RdpX_GetActivityIdPrefix(v19, v18, v20);
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          43,
          (unsigned int)&WPP_de0e01d431563605e25f5df122a30d40_Traceguids,
          v22,
          (__int64)"failed m_ulNumSchedulerCores is 0",
          5);
      }
      goto LABEL_54;
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v23 = RdpX_GetActivityIdPrefix(v19, v18, v20);
      WPP_SF_DSd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        44,
        (unsigned int)&WPP_de0e01d431563605e25f5df122a30d40_Traceguids,
        v23,
        (__int64)L"CStrmEncoder::InitializeEncoder",
        v21);
    }
    CStrmEncoder::TranslateCodecSettings(this, a3, (CStrmEncoder *)((char *)this + 128));
    *((_DWORD *)this + 7) = 1;
    inited = CStrmEncoder::InitCoreEncoder(this);
    if ( inited < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        ActivityIdPrefix = RdpX_GetActivityIdPrefix(v25, v24, v26);
        v12 = 45;
        v13 = "failed InitCoreEncoder";
        goto LABEL_8;
      }
      goto LABEL_54;
    }
    v27 = *((_QWORD *)this + 13);
    v28 = (unsigned int)(3 * *(_DWORD *)(*(_QWORD *)(v27 + 96) + 16LL) * *(_DWORD *)(*(_QWORD *)(v27 + 96) + 20LL)) >> 1;
    *((_DWORD *)this + 179) = v28;
    v29 = *((_DWORD *)this + 32) == 4;
    *((_DWORD *)this + 180) = (*(_DWORD *)(*(_QWORD *)(v27 + 96) + 20LL) >> 4)
                            * (*(_DWORD *)(*(_QWORD *)(v27 + 96) + 16LL) & 0xFFFFFFF0);
    if ( !v29 )
      goto LABEL_54;
    v30 = AlignedNew(v28, 16);
    *((_QWORD *)this + 91) = v30;
    if ( v30 != nullptr )
    {
      if ( (*((_DWORD *)this + 142) & 0x100) == 0 )
        goto LABEL_54;
      v37 = AlignedNew(*((_DWORD *)this + 179), 16);
      *((_QWORD *)this + 92) = v37;
      if ( v37 != nullptr )
      {
        v41 = AlignedNew(8 * *((_DWORD *)this + 180), 16);
        *((_QWORD *)this + 93) = v41;
        if ( v41 != nullptr )
        {
          memset_0(v41, 0, 8LL * *((unsigned int *)this + 180));
          goto LABEL_54;
        }
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_41;
        }
        v34 = RdpX_GetActivityIdPrefix(v43, v42, v44);
        v35 = 48;
        v36 = "m_pDeltaHashBuffer";
      }
      else
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_41;
        }
        v34 = RdpX_GetActivityIdPrefix(v39, v38, v40);
        v35 = 47;
        v36 = "m_pbBufferYuvC";
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_41;
      }
      v34 = RdpX_GetActivityIdPrefix(v32, v31, v33);
      v35 = 46;
      v36 = "m_pbBufferYuv";
    }
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v35,
      (unsigned int)&WPP_de0e01d431563605e25f5df122a30d40_Traceguids,
      v34,
      (__int64)v36,
      14);
LABEL_41:
    inited = -2147024882;
    goto LABEL_54;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(v15, v14, v16);
    v12 = 41;
    v13 = "failed spRDPENCPlatform->GetAvcScheduler";
    goto LABEL_8;
  }
LABEL_54:
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v46);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v47);
  return (unsigned int)inited;
}

// ==================== 0x1800f6074: CStrmEncoder::QueueFrames(void) ====================
__int64 __fastcall CStrmEncoder::QueueFrames(CFrameQueue **this)
{
  FrameLayerData *FrameToEncode; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  int ActivityIdPrefix; // eax
  __int64 result; // rax

  FrameToEncode = CStrmEncoder::GetFrameToEncode((CStrmEncoder *)this);
  if ( FrameToEncode != nullptr )
  {
    result = CFrameQueue::Put(*(this + 10), FrameToEncode, *(this + 77));
    ++*((_DWORD *)this + 12);
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v3, v4);
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        67,
        (unsigned int)&WPP_de0e01d431563605e25f5df122a30d40_Traceguids,
        ActivityIdPrefix,
        (__int64)"pFrameData");
    }
    return 2147500035LL;
  }
  return result;
}

// ==================== 0x1800f6108: CStrmEncoder::ResetBitstream(uchar * *,int *,int,uchar * *) ====================
__int64 __fastcall CStrmEncoder::ResetBitstream(
        CStrmEncoder *this,
        unsigned __int8 **a2,
        int *a3,
        __int64 a4,
        unsigned __int8 **a5)
{
  unsigned int v5; // edi
  CFrameQueue *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  int ActivityIdPrefix; // eax
  int v11; // edx
  __int64 v12; // rdx
  __int64 v13; // r8
  struct CFrame *v14; // rsi
  __int64 v15; // rcx
  unsigned __int8 *v16; // rdx
  _DWORD *v17; // rcx
  int v18; // eax
  int v19; // ecx
  struct CFrame *v21; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0;
  v7 = *((CFrameQueue **)this + 10);
  *a2 = nullptr;
  v21 = nullptr;
  *a3 = 0;
  CFrameQueue::Get(v7, &v21);
  if ( v21 == nullptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v8, v9);
      v11 = 55;
LABEL_6:
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v11,
        (unsigned int)&WPP_de0e01d431563605e25f5df122a30d40_Traceguids,
        ActivityIdPrefix,
        (__int64)"pFrame");
    }
    return (unsigned int)-2147467261;
  }
  CFrameQueue::GetOutputFrame(*((CFrameQueue **)this + 10), &v21);
  v14 = v21;
  if ( v21 == nullptr )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147467261;
    }
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v12, v13);
    v11 = 56;
    goto LABEL_6;
  }
  v15 = *(_QWORD *)(*((_QWORD *)v21 + 205) + 104LL);
  if ( v15 != 0 )
    v16 = *(unsigned __int8 **)(v15 + 2232);
  else
    v16 = nullptr;
  *a5 = v16;
  CRefLists::ReleaseReferences(*((CRefLists **)v14 + 205));
  v17 = *(_DWORD **)(*((_QWORD *)v14 + 206) + 32LL);
  v17[8] = 32;
  v17[5] = 0;
  v17[7] = 0;
  CPoolGroup::SharedRelease(*((CPoolGroup **)this + 76), (CRef **)v14 + 206);
  v18 = *((_DWORD *)this + 10);
  if ( v18 != 0 )
    *((_DWORD *)this + 10) = v18 - 1;
  v19 = *((_DWORD *)this + 11);
  if ( v19 != 0 )
    *((_DWORD *)this + 11) = v19 - 1;
  --*((_DWORD *)this + 14);
  --*((_DWORD *)this + 15);
  --*((_DWORD *)this + 12);
  return v5;
}

// ==================== 0x1800f6278: CStrmEncoder::RetrieveBitstream(uchar * *,int,int *,int,uchar * *) ====================
__int64 __fastcall CStrmEncoder::RetrieveBitstream(
        CStrmEncoder *this,
        unsigned __int8 **a2,
        int a3,
        int *a4,
        int a5,
        unsigned __int8 **a6)
{
  unsigned int v6; // ebx
  CFrameQueue *v8; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  struct CFrame *v13; // r14
  int ActivityIdPrefix; // eax
  int v15; // edx
  const char *v16; // rcx
  __int64 v17; // rdx
  CRateCtrl *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  char *v22; // r12
  __int64 v23; // r15
  int v24; // esi
  PVOID *v25; // rax
  unsigned int v26; // eax
  int v27; // eax
  unsigned __int8 *v28; // rax
  unsigned __int8 **v29; // r15
  struct CFrame *v30; // rdi
  unsigned __int8 *v31; // rcx
  _DWORD *v32; // rax
  struct CFrame *v34; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int8 **v35; // [rsp+78h] [rbp+10h]
  int v36; // [rsp+80h] [rbp+18h]

  v36 = a3;
  v35 = a2;
  v6 = 0;
  v34 = nullptr;
  v8 = *((CFrameQueue **)this + 10);
  *a4 = 0;
  CFrameQueue::GetOutputFrame(v8, &v34);
  v13 = v34;
  if ( v34 == nullptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(v11, v10, v12);
      v15 = 51;
      v16 = "pFrame";
LABEL_6:
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v15,
        (unsigned int)&WPP_de0e01d431563605e25f5df122a30d40_Traceguids,
        ActivityIdPrefix,
        (__int64)v16);
    }
    return (unsigned int)-2147467261;
  }
  v17 = *((_QWORD *)v34 + 203);
  v18 = *((CRateCtrl **)this + 77);
  v34 = *((struct CFrame **)v34 + 260);
  CRateCtrl::SetCurrTimeStamp(v18, v17);
  (*(void (__fastcall **)(_QWORD, struct CFrame *, _QWORD))(**((_QWORD **)this + 77) + 40LL))(
    *((_QWORD *)this + 77),
    v13,
    *((unsigned int *)this + 9));
  v22 = (char *)v13 + 1648;
  v23 = *(_QWORD *)(*((_QWORD *)v13 + 206) + 32LL);
  if ( v23 == 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147467261;
    }
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(v20, v19, v21);
    v15 = 52;
    v16 = "pOutBitstream";
    goto LABEL_6;
  }
  v24 = *(_DWORD *)(v23 + 20) + ((32 - *(_DWORD *)(v23 + 32)) >> 3);
  if ( *(_DWORD *)v23 == 0 )
    goto LABEL_18;
  v25 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    v26 = RdpX_GetActivityIdPrefix(v20, v19, v21);
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 53, &WPP_de0e01d431563605e25f5df122a30d40_Traceguids, v26);
LABEL_18:
    v25 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v24 <= v36 )
  {
    v28 = *(unsigned __int8 **)(v23 + 8);
    v29 = v35;
    v30 = v34;
    *a4 = v24;
    *v29 = v28;
    if ( *((_DWORD *)v13 + 4) != 0 )
      v31 = *(unsigned __int8 **)(*(_QWORD *)v22 + 2232LL);
    else
      v31 = *((unsigned __int8 **)v30 + 7);
    *a6 = v31;
    *(_DWORD *)(*(_QWORD *)v22 + 76LL) = *((_DWORD *)v13 + 1);
    CPoolGroup::SharedRelease(*((CPoolGroup **)this + 76), (CRef **)v13 + 206);
    v32 = *(_DWORD **)(*(_QWORD *)v22 + 32LL);
    v32[8] = 32;
    v32[5] = 0;
    v32[7] = 0;
    if ( *((_DWORD *)this + 192) != 0 )
    {
      QueryPerformanceCounter((LARGE_INTEGER *)(*((_QWORD *)this + 97) + 88LL));
      **((_QWORD **)this + 97) = *((_QWORD *)v30 + 17);
      *(_QWORD *)(*((_QWORD *)this + 97) + 8LL) = *((_QWORD *)v30 + 18);
      *(_QWORD *)(*((_QWORD *)this + 97) + 16LL) = *((_QWORD *)v30 + 19);
      *(_DWORD *)(*((_QWORD *)this + 97) + 72LL) = *((_DWORD *)v30 + 4);
      *(_DWORD *)(*((_QWORD *)this + 97) + 76LL) = *((_DWORD *)v30 + 5);
      *(_QWORD *)(*((_QWORD *)this + 97) + 24LL) = *v29;
      *(_DWORD *)(*((_QWORD *)this + 97) + 40LL) = v24;
      *(_QWORD *)(*((_QWORD *)this + 97) + 32LL) = *((_QWORD *)v30 + 5);
      *(_DWORD *)(*((_QWORD *)this + 97) + 96LL) = *((_DWORD *)v30 + 13);
      *(_DWORD *)(*((_QWORD *)this + 97) + 100LL) = 1;
      (*((void (__fastcall **)(_QWORD))this + 98))(*((_QWORD *)this + 97));
    }
  }
  else
  {
    v6 = 0x80004005;
    if ( v25 != &WPP_GLOBAL_Control && (*((_BYTE *)v25 + 28) & 8) != 0 && *((_BYTE *)v25 + 25) >= 2u )
    {
      v27 = RdpX_GetActivityIdPrefix(v20, v19, v21);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        54,
        (unsigned int)&WPP_de0e01d431563605e25f5df122a30d40_Traceguids,
        v27,
        (__int64)"buffer overflow for the bytesWritten > dwBitsOutBufferSize",
        5);
    }
  }
  return v6;
}

// ==================== 0x1800f65c8: CStrmEncoder::SetInternalDefaultSettings(tEncoderParams *) ====================
__int64 __fastcall CStrmEncoder::SetInternalDefaultSettings(CStrmEncoder *this, struct tEncoderParams *a2)
{
  _DWORD *v3; // rax
  __int64 i; // rcx

  memset_0(a2, 0, 0x1D8u);
  *((_DWORD *)a2 + 10) = 77;
  *((_DWORD *)a2 + 1) = 3;
  *((_QWORD *)a2 + 4) = 0x403E000000000000LL;
  *((_DWORD *)a2 + 12) = -1;
  v3 = (_DWORD *)((char *)a2 + 96);
  *((_DWORD *)a2 + 20) = 26;
  for ( i = 3; i != 0; --i )
  {
    *(v3 - 3) = -1;
    *v3 = -1;
    v3[3] = -1;
    ++v3;
  }
  *((_DWORD *)a2 + 30) = 0;
  *((_DWORD *)a2 + 46) = 6;
  *((_DWORD *)a2 + 47) = 6;
  *((_DWORD *)a2 + 48) = 6;
  *(_QWORD *)((char *)a2 + 124) = 2;
  *(_QWORD *)((char *)a2 + 132) = 0;
  *((_DWORD *)a2 + 35) = 51;
  *((_DWORD *)a2 + 38) = 0;
  *((_DWORD *)a2 + 41) = 1;
  *((_DWORD *)a2 + 42) = 1;
  *((_DWORD *)a2 + 43) = 32;
  *((_DWORD *)a2 + 44) = 1;
  *((_DWORD *)a2 + 45) = 1;
  *((_DWORD *)a2 + 50) = 0;
  *((_DWORD *)a2 + 58) = 1;
  *((_DWORD *)a2 + 59) = 1;
  *((_QWORD *)a2 + 30) = 3;
  *((_DWORD *)a2 + 64) = 1;
  *((_DWORD *)a2 + 65) = 1;
  *((_DWORD *)a2 + 66) = 1;
  *(_QWORD *)((char *)a2 + 396) = 0;
  *((_DWORD *)a2 + 101) = -1;
  *((_QWORD *)a2 + 51) = 0;
  *((_DWORD *)a2 + 16) = 0;
  *((_WORD *)a2 + 208) = 0;
  *((_DWORD *)a2 + 105) = 0;
  *((_DWORD *)a2 + 69) = 0;
  *((_DWORD *)a2 + 79) = 0;
  *((_DWORD *)a2 + 87) = 2;
  *((_DWORD *)a2 + 85) = 2;
  *((_DWORD *)a2 + 86) = 2;
  *((_DWORD *)a2 + 82) = 5;
  return 0;
}

// ==================== 0x1800f6718: CStrmEncoder::SetPSkipSkipReconCopyForFrame(CFrame *) ====================
void __fastcall CStrmEncoder::SetPSkipSkipReconCopyForFrame(void **this, struct CFrame *a2)
{
  __int64 v4; // rdx
  __int16 v5; // ax
  int v6; // ecx
  __int64 v7; // rdx

  v4 = *((_QWORD *)a2 + 206);
  v5 = -1;
  v6 = *(_DWORD *)(v4 + 76);
  if ( v6 != -1 && v6 <= *(_DWORD *)(v4 + 80) && ((*(_DWORD *)(v4 + 80) ^ v6) & 0xFFFF8000) == 0 )
    v5 = *(_WORD *)(v4 + 76) & 0x7FFF;
  *((_WORD *)a2 + 994) = v5;
  if ( (*(_DWORD *)(v4 + 80) & 0x7FFF) == 0 && *(int *)(v4 + 80) > 0 )
    memset_0(*(this + 80), 255, 2LL * *((_DWORD *)this + 158) * *((_DWORD *)this + 159));
  if ( *((_DWORD *)a2 + 490) != 0 )
    v7 = (__int64)*(this + 80) + 2 * *((_DWORD *)this + 159) * *((_DWORD *)a2 + 489);
  else
    v7 = (__int64)*(this + 80);
  *((_QWORD *)a2 + 249) = v7;
}

// ==================== 0x1800f67d4: CStrmEncoder::TranslateCodecSettings(tAvcEncSetting *,tEncoderParams *) ====================
void __fastcall CStrmEncoder::TranslateCodecSettings(
        CStrmEncoder *this,
        struct tAvcEncSetting *a2,
        struct tEncoderParams *a3)
{
  unsigned int v5; // eax
  CStrmEncoder *v6; // r9
  _DWORD *v7; // r8
  _DWORD *v8; // rcx
  char *v9; // rdx
  int v10; // eax
  _DWORD *v11; // rcx
  __int64 i; // r8
  int v13; // eax
  int v14; // r8d
  int v15; // edx
  int v16; // eax
  int v17; // eax
  int v18; // ecx
  int v19; // eax
  int v20; // eax
  __int64 v21; // rax
  int v22; // ecx
  int v23; // eax
  int v24; // edx
  bool v25; // zf
  int v26; // ecx
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // eax

  *(_DWORD *)a3 = *(_DWORD *)a2;
  *((_DWORD *)a3 + 2) = *((_DWORD *)a2 + 3);
  *((_DWORD *)a3 + 3) = *((_DWORD *)a2 + 2);
  *((double *)a3 + 4) = (double)*((int *)a2 + 6) / (double)*((int *)a2 + 7);
  *((_DWORD *)a3 + 36) = *((_DWORD *)a2 + 31);
  v5 = DecideGOPSize(a2);
  v7[13] = v5;
  v7[14] = v5;
  v9 = (char *)(a2 - (struct tAvcEncSetting *)v7);
  v7[15] = v8[11];
  v7[20] = v8[15];
  v7[112] = v8[73];
  v7[113] = v8[74];
  v10 = v8[76];
  v11 = v7 + 21;
  v7[115] = v10;
  for ( i = 3; i != 0; --i )
  {
    *v11 = *(_DWORD *)((char *)v11 + (_QWORD)v9 - 20);
    v11[3] = *(_DWORD *)((char *)v11 + (_QWORD)v9 - 8);
    v11[6] = *(_DWORD *)((char *)v11 + (_QWORD)v9 + 4);
    ++v11;
  }
  v13 = *((_DWORD *)a2 + 39);
  *((_DWORD *)a3 + 46) = 6;
  *((_DWORD *)a3 + 43) = v13;
  *((_DWORD *)a3 + 47) = 3 * *((_DWORD *)a2 + 46);
  *((_DWORD *)a3 + 48) = 3 * *((_DWORD *)a2 + 46);
  *((_DWORD *)a3 + 50) = *((_DWORD *)a2 + 41);
  v14 = *((_DWORD *)a2 + 43);
  *((_DWORD *)a3 + 55) = v14;
  *((_DWORD *)a3 + 56) = *((_DWORD *)a2 + 45);
  *((_DWORD *)a3 + 57) = *((_DWORD *)a2 + 44);
  *((_DWORD *)a3 + 37) = *((_DWORD *)a2 + 32);
  *((_DWORD *)a3 + 38) = *((_DWORD *)a2 + 33);
  v15 = *((_DWORD *)a2 + 36);
  *((_DWORD *)a3 + 18) = v15;
  *((_DWORD *)a3 + 63) = *((_DWORD *)a2 + 35);
  *((_DWORD *)a3 + 44) = *((_DWORD *)a2 + 40);
  *((_DWORD *)a3 + 65) = *((_DWORD *)a2 + 49);
  *((_DWORD *)a3 + 30) = *((_DWORD *)a2 + 29);
  *((_DWORD *)a3 + 31) = *((_DWORD *)a2 + 25);
  *((_DWORD *)a3 + 32) = *((_DWORD *)a2 + 26);
  v16 = *((_DWORD *)a2 + 27);
  *((_DWORD *)a3 + 33) = v16;
  if ( v16 > 0 )
    *((_DWORD *)a3 + 34) = 1;
  *((_DWORD *)a3 + 35) = *((_DWORD *)a2 + 30);
  *((_DWORD *)a3 + 114) = *((_DWORD *)a2 + 75);
  *((_DWORD *)a3 + 67) = *((_DWORD *)a2 + 12);
  *((_DWORD *)a3 + 68) = *((_DWORD *)a2 + 13);
  *((_DWORD *)a3 + 39) = *((_DWORD *)a2 + 34);
  *((_DWORD *)a3 + 98) = *((_DWORD *)a2 + 62);
  *((_DWORD *)a3 + 100) = *((_DWORD *)a2 + 64);
  *((_DWORD *)a3 + 106) = *((_DWORD *)a2 + 65);
  v17 = 0;
  v18 = *((_DWORD *)a2 + 47);
  if ( v18 <= 1 )
    LOBYTE(v17) = v18 != 0;
  else
    LOBYTE(v17) = v15 > 1;
  *((_DWORD *)a3 + 49) = v17;
  if ( v14 > 0 || (v19 = 2, *((_DWORD *)a2 + 65) != 0) )
    v19 = 0;
  *((_DWORD *)a3 + 62) = v19;
  v20 = *((_DWORD *)a2 + 14);
  if ( v20 >= 0 )
  {
    if ( v20 > 4 )
      v20 = 4;
  }
  else
  {
    v20 = 0;
  }
  *((_DWORD *)a3 + 19) = dword_18018DA18[v20];
  if ( *((_DWORD *)a2 + 14) == 2 )
    *(_QWORD *)((char *)a3 + 148) = 0;
  v21 = *((unsigned int *)a2 + 1);
  *((_DWORD *)a3 + 52) = 1;
  *((_DWORD *)a3 + 51) = 0;
  *((_DWORD *)a3 + 1) = dword_18018DA08[v21];
  *((_DWORD *)a2 + 42) = 0;
  CStrmEncoder::DefaultSliceControl(v6, a3);
  v22 = dword_18018DA48[*((int *)a2 + 8)];
  *((_DWORD *)a3 + 10) = v22;
  *((_DWORD *)a3 + 11) = *((_DWORD *)a2 + 8) == 3;
  *((_DWORD *)a3 + 12) = *((_DWORD *)a2 + 9) - 1;
  if ( *((_DWORD *)a2 + 8) == 3 )
    *((_DWORD *)a3 + 55) = 0;
  v23 = *((_DWORD *)a2 + 37);
  *((_DWORD *)a3 + 40) = v23;
  v24 = *((_DWORD *)a2 + 63);
  *((_DWORD *)a3 + 99) = v24;
  if ( *((int *)a3 + 55) <= 0 || (v25 = v22 == 66, v26 = 1, v25) )
    v26 = 0;
  *((_DWORD *)a3 + 42) = v26;
  *((_DWORD *)a3 + 41) = v23 - v24 - v26;
  if ( *((_DWORD *)a2 + 50) != 0 )
  {
    *((_DWORD *)a3 + 69) = 1;
    *((_DWORD *)a3 + 70) = *((_DWORD *)a2 + 51);
    *((_DWORD *)a3 + 72) = *((_DWORD *)a2 + 53);
    *((_DWORD *)a3 + 74) = *((_DWORD *)a2 + 60);
    if ( *((_DWORD *)a2 + 53) != 0 )
    {
      *((_DWORD *)a3 + 83) = *((_DWORD *)a2 + 55);
      *((_DWORD *)a3 + 84) = *((_DWORD *)a2 + 56);
      v27 = *((_DWORD *)a2 + 54);
      if ( v27 >= 0 )
      {
        if ( v27 > 5 )
          v27 = 5;
      }
      else
      {
        v27 = 0;
      }
      *((_DWORD *)a3 + 82) = dword_18018DA30[v27];
      v28 = *((_DWORD *)a2 + 57);
      if ( v28 >= 0 )
      {
        if ( v28 > 6 )
          v28 = 6;
      }
      else
      {
        v28 = 0;
      }
      *((_DWORD *)a3 + 85) = dword_18018D9C8[v28];
      v29 = *((_DWORD *)a2 + 58);
      if ( v29 >= 0 )
      {
        if ( v29 > 10 )
          v29 = 10;
      }
      else
      {
        v29 = 0;
      }
      *((_DWORD *)a3 + 86) = dword_18018D998[v29];
      v30 = *((_DWORD *)a2 + 59);
      if ( v30 >= 0 )
      {
        if ( v30 > 7 )
          v30 = 7;
      }
      else
      {
        v30 = 0;
      }
      *((_DWORD *)a3 + 87) = dword_18018D9E8[v30];
    }
    if ( *((_DWORD *)a2 + 60) != 0 )
    {
      v31 = *((_DWORD *)a2 + 6);
      if ( v31 >= 0 )
      {
        *((_DWORD *)a3 + 96) = 2 * v31;
        v32 = *((_DWORD *)a2 + 7);
      }
      else
      {
        *((_DWORD *)a3 + 96) = v31;
        v32 = *((int *)a2 + 7) >> 1;
      }
      *((_DWORD *)a3 + 95) = v32;
      *((_DWORD *)a3 + 97) = 0;
    }
    if ( *((_DWORD *)a2 + 61) != 0 )
      *((_DWORD *)a3 + 77) = 1;
  }
  else
  {
    *((_DWORD *)a3 + 69) = 0;
  }
  v33 = *((_DWORD *)a2 + 68);
  if ( v33 != 0 )
  {
    *((_DWORD *)a3 + 107) = v33;
    *((_DWORD *)a3 + 108) = *((_DWORD *)a2 + 69);
  }
  *((_DWORD *)a3 + 109) = *((_DWORD *)a2 + 70);
  *((_DWORD *)a3 + 110) = *((_DWORD *)a2 + 71);
  *((_DWORD *)a3 + 111) = *((_DWORD *)a2 + 72);
  *((_DWORD *)a3 + 116) = *((_DWORD *)a2 + 77);
}

