// Binary: rdpcorets.dll
// Group:  AvcSoftWareEncoder.c
// Functions: 5

// ==================== 0x18009edb4: AvcSoftWareEncoder::AvcSoftWareEncoder(void) ====================
AvcSoftWareEncoder *__fastcall AvcSoftWareEncoder::AvcSoftWareEncoder(AvcSoftWareEncoder *this)
{
  __int64 v2; // rdx
  _OWORD *v3; // rcx
  _OWORD *v4; // rax
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int64 v14; // rax
  _BYTE v16[328]; // [rsp+20h] [rbp-148h] BYREF

  *((_DWORD *)this + 6) = -607474739;
  *((_QWORD *)this + 2) = "AvcSoftWareEncoder";
  *((_DWORD *)this + 7) = 1;
  *(_QWORD *)this = &CServerClipRdrPduDispatcher::`vftable'{for `INonDelegatingUnknown'};
  *((_QWORD *)this + 4) = this;
  *((_QWORD *)this + 1) = &CTSUnknown::`vftable'{for `CTSObject'};
  *((_DWORD *)this + 10) = 0;
  *(_QWORD *)this = &CServerClipRdrPduDispatcher::`vftable'{for `INonDelegatingUnknown'};
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 1) = &AvcSoftWareEncoder::`vftable'{for `CTSObject'};
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_QWORD *)this + 10) = 1106247680;
  *((_DWORD *)this + 22) = 0;
  memset_0(v16, 0, 0x138u);
  v2 = 2;
  v3 = (_OWORD *)((char *)this + 92);
  v4 = v16;
  do
  {
    v5 = v4[1];
    *v3 = *v4;
    v6 = v4[2];
    v3[1] = v5;
    v7 = v4[3];
    v3[2] = v6;
    v8 = v4[4];
    v3[3] = v7;
    v9 = v4[5];
    v3[4] = v8;
    v10 = v4[6];
    v3[5] = v9;
    v11 = v4[7];
    v4 += 8;
    v3[6] = v10;
    v3 += 8;
    *(v3 - 1) = v11;
    --v2;
  }
  while ( v2 != 0 );
  v12 = v4[1];
  *v3 = *v4;
  v13 = v4[2];
  v14 = *((_QWORD *)v4 + 6);
  v3[1] = v12;
  v3[2] = v13;
  *((_QWORD *)v3 + 6) = v14;
  *((_QWORD *)this + 51) = 0;
  memset_0((char *)this + 416, 0, 0x200u);
  *((_QWORD *)this + 116) = 0;
  *((_QWORD *)this + 117) = 0;
  *((_DWORD *)this + 236) = 0;
  return this;
}

// ==================== 0x18009ef00: AvcSoftWareEncoder::~AvcSoftWareEncoder(void) ====================
void __fastcall AvcSoftWareEncoder::~AvcSoftWareEncoder(AvcSoftWareEncoder *this)
{
  CAvcEncoder *v2; // rdi
  CStrmEncoder *v3; // rcx

  *(_QWORD *)this = &CServerClipRdrPduDispatcher::`vftable'{for `INonDelegatingUnknown'};
  v2 = (AvcSoftWareEncoder *)((char *)this + 408);
  *((_QWORD *)this + 1) = &AvcSoftWareEncoder::`vftable'{for `CTSObject'};
  v3 = *((CStrmEncoder **)this + 51);
  if ( v3 != nullptr )
    CStrmEncoder::EndEncode(v3);
  *((_DWORD *)this + 12) = 0;
  CAvcEncoder::~CAvcEncoder(v2);
  *(_QWORD *)this = &CServerClipRdrPduDispatcher::`vftable'{for `INonDelegatingUnknown'};
  *((_DWORD *)this + 7) |= 8u;
  *((_QWORD *)this + 1) = &CTSObject::`vftable';
}

// ==================== 0x18009efb8: AvcSoftWareEncoder::EncodeOneFrame(IRdpBoundsAccumulator *,ulong,uchar *,uchar *,ulong,int,uchar * *,int,uchar * *,uint &) ====================
__int64 __fastcall AvcSoftWareEncoder::EncodeOneFrame(
        AvcSoftWareEncoder *this,
        struct IRdpBoundsAccumulator *a2,
        int a3,
        unsigned __int8 *a4,
        unsigned __int8 *a5,
        unsigned int a6,
        int a7,
        unsigned __int8 **a8,
        int a9,
        unsigned __int8 **a10,
        unsigned int *a11)
{
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 VideotimeStamp; // r13
  int v18; // ebx
  int v19; // eax
  unsigned int *v20; // rsi
  __int64 v21; // rbx
  __int64 v22; // rcx
  struct tAvcVideoArea *v23; // r9
  __int64 v24; // r8
  int ActivityIdPrefix; // eax
  __int64 v27; // [rsp+30h] [rbp-68h]
  struct tAvcVideoArea *v28; // [rsp+40h] [rbp-58h]
  int v29; // [rsp+60h] [rbp-38h]
  unsigned __int8 **v30; // [rsp+68h] [rbp-30h]

  VideotimeStamp = GetVideotimeStamp(2LL * *((_QWORD *)this + 9));
  a9 = 0;
  if ( *((_DWORD *)this + 12) != 0 )
  {
    v20 = a11;
    *((_DWORD *)this + 236) = 0;
    v21 = *((_QWORD *)this + 51);
    *v20 = 0;
    v22 = *(_QWORD *)(v21 + 616);
    *(_DWORD *)(v21 + 680) = 1;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 16LL))(v22, a6);
    v30 = a10;
    *(_DWORD *)(v21 + 684) = 1;
    LODWORD(v28) = a7;
    v18 = CAvcEncoder::EncodeOneFrame(
            (AvcSoftWareEncoder *)((char *)this + 408),
            a3,
            a4,
            v23,
            a2,
            VideotimeStamp,
            v27,
            a5,
            v28,
            a8,
            *((_DWORD *)this + 21),
            &a9,
            v29,
            v30);
    if ( v18 >= 0 )
    {
      if ( a9 != 0 )
        *v20 += a9;
      else
        *v20 = 0;
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, v24);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        16,
        (unsigned int)&WPP_655463d87fda37bc5a7ca3ebe7cc0847_Traceguids,
        ActivityIdPrefix,
        (__int64)"AVC Encoder: EncodeOneFrame failed",
        v18);
    }
  }
  else
  {
    v18 = -2147467259;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v19 = RdpX_GetActivityIdPrefix(v15, &WPP_GLOBAL_Control, v16);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        14,
        (unsigned int)&WPP_655463d87fda37bc5a7ca3ebe7cc0847_Traceguids,
        v19,
        (__int64)"AVC ENCODER: INSTANCE is not intialized",
        5);
    }
  }
  return (unsigned int)v18;
}

// ==================== 0x18009f1e0: AvcSoftWareEncoder::InitializeAVC(AvcSoftWareEncoder::InitParams *) ====================
__int64 __fastcall AvcSoftWareEncoder::InitializeAVC(
        AvcSoftWareEncoder *this,
        struct AvcSoftWareEncoder::InitParams *a2)
{
  CAvcEncoder *v2; // rsi
  unsigned int v5; // eax
  unsigned int v6; // ecx
  double v7; // xmm0_8
  float v8; // xmm1_4
  unsigned int v9; // eax
  int v10; // eax
  int v11; // ecx
  int v12; // edx
  int v13; // edi
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // r10d
  int ActivityIdPrefix; // eax

  v2 = (AvcSoftWareEncoder *)((char *)this + 408);
  memset_0((char *)this + 408, 0, 0x208u);
  memset_0((char *)this + 92, 0, 0x138u);
  v5 = 34;
  *((_OWORD *)this + 58) = 0;
  v6 = *((_DWORD *)a2 + 5);
  if ( v6 >= 0x22 )
  {
    if ( v6 > 0x2000 )
      v6 = 0x2000;
  }
  else
  {
    v6 = 34;
  }
  *((_DWORD *)a2 + 5) = v6;
  if ( *((_DWORD *)a2 + 6) >= 0x22u )
  {
    v5 = *((_DWORD *)a2 + 6);
    if ( v5 > 0x2000 )
      v5 = 0x2000;
  }
  v7 = 0.1;
  *((_DWORD *)a2 + 6) = v5;
  v8 = *((float *)a2 + 13);
  if ( v8 >= 0.1 )
  {
    if ( v8 <= 172.0 )
      v7 = v8;
    else
      v7 = 172.0;
  }
  *((float *)a2 + 13) = v7;
  v9 = *((_DWORD *)a2 + 7);
  if ( v9 > 5 )
    v9 = 5;
  *((_DWORD *)a2 + 7) = v9;
  *((_DWORD *)this + 14) = *((_DWORD *)a2 + 3);
  v10 = *((_DWORD *)a2 + 4);
  *((_DWORD *)this + 15) = v10;
  v11 = *((_DWORD *)a2 + 5);
  *((_DWORD *)this + 16) = v11;
  v12 = *((_DWORD *)a2 + 6);
  *((_DWORD *)this + 232) = 0;
  *((_DWORD *)this + 233) = 0;
  *((_DWORD *)this + 17) = v12;
  *((_DWORD *)this + 235) = v10;
  *((_DWORD *)this + 234) = v11;
  *((_DWORD *)this + 22) = (3 * v11 * v12) >> 1;
  v13 = AvcSoftWareEncoder::SetEncoderParam(this, a2);
  if ( v13 >= 0 )
  {
    *((_DWORD *)this + 13) = 1;
    if ( (unsigned int)CAvcEncoder::GetMaxOutputBuffer(v2, (int *)this + 21) != 0 )
    {
      v13 = -2147467259;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        ActivityIdPrefix = RdpX_GetActivityIdPrefix(v16, &WPP_GLOBAL_Control, v17);
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          13,
          (unsigned int)&WPP_655463d87fda37bc5a7ca3ebe7cc0847_Traceguids,
          ActivityIdPrefix,
          (__int64)"AVC Encoder: get max buf len error",
          5);
      }
    }
    else
    {
      *((_DWORD *)this + 12) = v18;
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v15 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, v14);
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      12,
      (unsigned int)&WPP_655463d87fda37bc5a7ca3ebe7cc0847_Traceguids,
      v15,
      (__int64)"AVC Encoder: configure eror!",
      v13);
  }
  return (unsigned int)v13;
}

// ==================== 0x18009f3d0: AvcSoftWareEncoder::SetEncoderParam(AvcSoftWareEncoder::InitParams *) ====================
__int64 __fastcall AvcSoftWareEncoder::SetEncoderParam(
        AvcSoftWareEncoder *this,
        struct AvcSoftWareEncoder::InitParams *a2,
        __int64 a3)
{
  int v3; // eax
  int v6; // ebx
  int ActivityIdPrefix; // eax
  struct tAvcEncSetting *v8; // rbx
  float v9; // xmm0_4
  int v10; // eax
  bool v11; // zf
  int v12; // eax
  __int64 v13; // r8
  int v14; // eax

  v3 = *((_DWORD *)a2 + 2);
  if ( (v3 & 0xFFFFFFFB) != 0 )
  {
    v6 = -2147319783;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, a2, a3);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        10,
        (unsigned int)&WPP_655463d87fda37bc5a7ca3ebe7cc0847_Traceguids,
        ActivityIdPrefix,
        (__int64)"Input format is not supported",
        25);
    }
  }
  else
  {
    v8 = (AvcSoftWareEncoder *)((char *)this + 92);
    *((_DWORD *)this + 23) = v3;
    *((_DWORD *)this + 24) = 1;
    v9 = *((float *)a2 + 13);
    *((float *)this + 20) = v9;
    *((_DWORD *)this + 30) = 10000000;
    *((_DWORD *)this + 29) = (int)(float)(v9 * 10000000.0);
    *((_DWORD *)this + 25) = *((_DWORD *)this + 14);
    *((_DWORD *)this + 26) = *((_DWORD *)this + 15);
    *((_DWORD *)this + 27) = *((_DWORD *)this + 16);
    *((_DWORD *)this + 28) = *((_DWORD *)this + 17);
    *((_DWORD *)this + 55) = 3000 * *((_DWORD *)a2 + 11);
    v10 = 4000 * *((_DWORD *)a2 + 11);
    *((_DWORD *)this + 37) = 1;
    *((_DWORD *)this + 56) = (unsigned int)(v10 + 7) >> 3;
    *((_DWORD *)this + 33) = *((_DWORD *)a2 + 12);
    *((_DWORD *)this + 60) = *((_DWORD *)a2 + 7);
    *((_DWORD *)this + 62) = 32;
    *((_DWORD *)this + 54) = 1000 * *((_DWORD *)a2 + 11);
    v11 = *((_DWORD *)a2 + 16) == 0;
    *((_DWORD *)this + 59) = 1;
    *((_DWORD *)this + 32) = 0;
    *((_DWORD *)this + 31) = !v11;
    *((_QWORD *)this + 33) = 0;
    *((_DWORD *)this + 68) = 2;
    *((_DWORD *)this + 70) = 0;
    *((_DWORD *)this + 63) = 0;
    v11 = *((_DWORD *)a2 + 16) == 0;
    *((_DWORD *)this + 69) = 0;
    *((_DWORD *)this + 58) = 0;
    *((_DWORD *)this + 64) = !v11;
    *(_QWORD *)((char *)this + 284) = 0;
    *((_DWORD *)this + 85) = 0;
    *((_DWORD *)this + 65) = 0;
    *((_DWORD *)this + 38) = 26;
    *((_DWORD *)this + 52) = *((_DWORD *)a2 + 9);
    *((_DWORD *)this + 53) = *((_DWORD *)a2 + 10);
    *((_DWORD *)this + 98) = *((_DWORD *)a2 + 19);
    *((_DWORD *)this + 86) = *((unsigned __int16 *)a2 + 16);
    v12 = *((unsigned __int16 *)a2 + 17);
    *((_DWORD *)this + 73) = 1;
    *((_DWORD *)this + 87) = v12;
    *((_DWORD *)this + 48) = 2;
    *((_DWORD *)this + 94) = *((_DWORD *)a2 + 14);
    *((_DWORD *)this + 95) = *((_DWORD *)a2 + 15);
    *((_DWORD *)this + 96) = *((_DWORD *)a2 + 17);
    *((_DWORD *)this + 97) = *((_DWORD *)a2 + 18);
    *((_DWORD *)this + 100) = *((_DWORD *)a2 + 20);
    SetH264EncodingParamsFromRegistry((char *)this + 92);
    v6 = CAvcEncoder::InitializeEncoder((AvcSoftWareEncoder *)((char *)this + 408), *(IUnknown **)a2, v8);
    if ( v6 < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v14 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, WPP_GLOBAL_Control, v13);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        11,
        (unsigned int)&WPP_655463d87fda37bc5a7ca3ebe7cc0847_Traceguids,
        v14,
        (__int64)"AVC Encoder: InitializeEncoder eror!",
        v6);
    }
  }
  return (unsigned int)v6;
}

