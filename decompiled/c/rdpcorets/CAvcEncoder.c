// Binary: rdpcorets.dll
// Group:  CAvcEncoder.c
// Functions: 5

// ==================== 0x1800f31a8: CAvcEncoder::~CAvcEncoder(void) ====================
void __fastcall CAvcEncoder::~CAvcEncoder(CStrmEncoder **this)
{
  CStrmEncoder *v2; // rcx
  CStrmEncoder *v3; // rdi

  v2 = *this;
  if ( v2 != nullptr )
  {
    CStrmEncoder::EndEncode(v2);
    v3 = *this;
    if ( *this != nullptr )
    {
      CStrmEncoder::~CStrmEncoder(*this);
      operator delete(v3);
    }
    *this = nullptr;
  }
}

// ==================== 0x1800f31f0: CAvcEncoder::EncodeOneFrame(int,uchar *,tAvcVideoArea *,IRdpBoundsAccumulator *,__int64,__int64,uchar *,int,uchar * *,int,int *,int,uchar * *) ====================
__int64 __fastcall CAvcEncoder::EncodeOneFrame(
        CStrmEncoder **this,
        int a2,
        unsigned __int8 *a3,
        struct tAvcVideoArea *a4,
        struct IRdpBoundsAccumulator *a5,
        __int64 a6,
        __int64 a7,
        unsigned __int8 *a8,
        struct tAvcVideoArea *a9,
        unsigned __int8 **a10,
        int a11,
        int *a12,
        int a13,
        unsigned __int8 **a14)
{
  __int64 v14; // r10
  __int64 v15; // rdx
  int v16; // ebx
  __int64 v17; // r8
  int ActivityIdPrefix; // eax
  __int64 v20; // [rsp+30h] [rbp-48h]
  int v21; // [rsp+58h] [rbp-20h]

  v14 = *((_QWORD *)*this + 14) + 304LL * *((int *)*this + 2);
  *(_QWORD *)(v14 + 88) = a8;
  *(_DWORD *)(v14 + 100) = (_DWORD)a9;
  if ( (_DWORD)a9 != 0 && *(_DWORD *)(v14 + 216) != 0 )
  {
    *(_DWORD *)(v14 + 216) = 0;
    *(_DWORD *)(v14 + 240) = 0;
    *(_DWORD *)(v14 + 40) = 5;
  }
  v16 = CStrmEncoder::EncodeOneFrame(
          *this,
          a2,
          a3,
          (struct tAvcVideoArea *)(unsigned int)a9,
          a5,
          a6,
          v20,
          (int)a9,
          a10,
          a11,
          a12,
          v21,
          a14);
  if ( v16 < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v15, v17);
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      14,
      (unsigned int)&WPP_693db5ba441e370736f4b51afbab4c30_Traceguids,
      ActivityIdPrefix,
      (__int64)"m_pStreamEncoder->EncodeOneFrame FAILED",
      v16);
  }
  return (unsigned int)v16;
}

// ==================== 0x1800f3310: CAvcEncoder::GetMaxOutputBuffer(int *) ====================
__int64 __fastcall CAvcEncoder::GetMaxOutputBuffer(CAvcEncoder *this, unsigned int *a2)
{
  _DWORD *v2; // rcx
  __int64 result; // rax
  unsigned int v4; // ecx

  v2 = *(_DWORD **)this;
  result = 0;
  if ( v2 == nullptr || a2 == nullptr )
    return 4294967246LL;
  if ( v2[6] == 0 )
    return 4294967206LL;
  v4 = (15 * ((v2[36] + 15) & 0xFFFFFFF0) * ((v2[37] + 15) & 0xFFFFFFF0)) >> 3;
  if ( v4 < 0x8000 )
    v4 = 0x8000;
  *a2 = v4;
  return result;
}

// ==================== 0x1800f3374: CAvcEncoder::InitializeEncoder(IUnknown *,tAvcEncSetting *) ====================
__int64 __fastcall CAvcEncoder::InitializeEncoder(CAvcEncoder *this, IUnknown *a2, struct tAvcEncSetting *a3)
{
  int ActivityIdPrefix; // eax
  int v7; // edx
  const char *v8; // rcx
  int v9; // ebx
  CStrmEncoder *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  CStrmEncoder *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  int v16; // eax
  int v17; // eax

  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, 0, a3);
      v7 = 10;
      v8 = "pUnkPlatformContext";
LABEL_6:
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v7,
        (unsigned int)&WPP_693db5ba441e370736f4b51afbab4c30_Traceguids,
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
    v7 = 11;
    v8 = "pSettings";
    goto LABEL_6;
  }
  v10 = (CStrmEncoder *)operator new(0x318u);
  if ( v10 != nullptr )
  {
    v13 = CStrmEncoder::CStrmEncoder(v10);
    *(_QWORD *)this = v13;
    if ( v13 != nullptr )
    {
      v9 = CStrmEncoder::InitializeEncoder(v13, a2, a3);
      if ( v9 < 0
        && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v16 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v14, v15);
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          13,
          (unsigned int)&WPP_693db5ba441e370736f4b51afbab4c30_Traceguids,
          v16,
          (__int64)"failed  m_pStreamEncoder->InitializeEncoder",
          v9);
      }
      return (unsigned int)v9;
    }
  }
  else
  {
    *(_QWORD *)this = 0;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v17 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v11, v12);
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      12,
      (unsigned int)&WPP_693db5ba441e370736f4b51afbab4c30_Traceguids,
      v17,
      (__int64)"m_pStreamEncoder",
      14);
  }
  return (unsigned int)-2147024882;
}

// ==================== 0x1800f3554: CAvcEncoder::SetGfxSourceDirtyBA(IRdpBoundsAccumulator *) ====================
__int64 __fastcall CAvcEncoder::SetGfxSourceDirtyBA(CAvcEncoder *this, struct IRdpBoundsAccumulator *a2, __int64 a3)
{
  unsigned int v3; // ebx
  int ActivityIdPrefix; // eax
  VideoDetectorFilter *v5; // rcx

  v3 = 0;
  if ( a2 != nullptr )
  {
    v5 = *(VideoDetectorFilter **)(*(_QWORD *)(*(_QWORD *)this + 104LL) + 1928LL);
    if ( v5 != nullptr )
      VideoDetectorFilter::UpdateTileStats(v5, a2);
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
        15,
        (unsigned int)&WPP_693db5ba441e370736f4b51afbab4c30_Traceguids,
        ActivityIdPrefix,
        (__int64)"pGfxSourceDirtyBA");
    }
    return (unsigned int)-2147467261;
  }
  return v3;
}

