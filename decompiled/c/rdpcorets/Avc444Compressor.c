// Binary: rdpcorets.dll
// Group:  Avc444Compressor.c
// Functions: 4

// ==================== 0x18001e93c: Avc444Compressor::EncodeYUV420(IRdpBoundsAccumulator *,uint &,int,int,ulong,ulong,uchar *) ====================
__int64 __fastcall Avc444Compressor::EncodeYUV420(
        Avc444Compressor *this,
        struct IRdpBoundsAccumulator *a2,
        unsigned int *a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned __int8 *a8)
{
  __int64 v11; // r9
  unsigned int i; // ecx
  __int64 v13; // rax
  AvcEncoder **v14; // r14
  char *v15; // r8
  unsigned int v16; // ecx
  unsigned __int8 **v17; // r10
  unsigned int v18; // r15d
  unsigned int v19; // r12d
  unsigned __int8 *v20; // rax
  __int64 j; // rdx
  __int64 v22; // rdx
  OutputAvc *v23; // rcx
  __int64 v24; // rcx
  int ActivityIdPrefix; // eax
  int v26; // ebx
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // r8
  char v30; // bl
  int v31; // eax
  __int64 v32; // rdi
  __int64 (__fastcall *v33)(__int64, _QWORD, _QWORD, _QWORD, unsigned int, __int64 *, unsigned __int8 *, unsigned int *, char *, _DWORD, _DWORD); // rbx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  int v37; // eax
  int v38; // edx
  const char *v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // rdx
  OutputAvc *v44; // rcx
  __int64 v46; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v47; // [rsp+B8h] [rbp+20h]

  v47 = a4;
  if ( *((_DWORD *)this + 174) != 0 )
  {
    v11 = *((_QWORD *)this + 34);
    *((_DWORD *)this + 174) = 0;
    for ( i = 0; i < *((_DWORD *)this + 58); *(_BYTE *)(v13 + v11) = 2 )
      v13 = i++;
  }
  v14 = (AvcEncoder **)((char *)this + 64);
  if ( *((_QWORD *)this + 16) % (__int64)*((unsigned int *)this + 113) != 0 )
  {
    AvcEncoder::SetVideoLTRMark(*v14, 0);
    if ( *((_QWORD *)this + 86) != 0 )
      AvcEncoder::UseVideoLTRMark(*v14, 0x10001u);
  }
  else
  {
    *((_DWORD *)this + 174) = 0;
    *((_DWORD *)this + 175) = 1;
  }
  ++*((_QWORD *)this + 16);
  v15 = (char *)this + 224;
  v16 = *((_DWORD *)this + 58);
  v17 = (unsigned __int8 **)((char *)this + 272);
  v18 = 0;
  v19 = 0;
  if ( v16 != 0 )
  {
    v20 = *v17;
    for ( j = v16; j != 0; --j )
    {
      if ( (*v20 & 1) == 0 )
      {
        if ( (*v20 & 2) != 0 )
          ++v19;
        else
          ++v18;
      }
      ++v20;
    }
    v14 = (AvcEncoder **)((char *)this + 64);
  }
  *((_DWORD *)this + 61) = 1000 * v18 / v16;
  v22 = 1000 * v19 % v16;
  *((_DWORD *)this + 60) = 1000 * v19 / v16;
  v23 = *((OutputAvc **)this + 9);
  if ( v23 != nullptr )
  {
    OutputAvc::OutputFMLog(v23, *v17, (enum OutputAvc::FEATUREMAP_INFO_TYPE)0, *((unsigned int *)this + 20));
    v14 = (AvcEncoder **)((char *)this + 64);
    OutputAvc::OutputQPMapLog(
      *((OutputAvc **)this + 9),
      *(unsigned __int8 **)(*((_QWORD *)this + 8) + 128LL),
      (enum OutputAvc::QPMAP_INFO_TYPE)10,
      *((unsigned int *)this + 20));
    v15 = (char *)this + 224;
  }
  if ( *((_DWORD *)this + 97) != 0 )
  {
    v24 = *((_QWORD *)this + 42);
    if ( v24 == 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        ActivityIdPrefix = RdpX_GetActivityIdPrefix(0, v22, v15);
        WPP_SF_Ds(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          24,
          (unsigned int)&WPP_a582d2dbaf68381a759c4b3052c20392_Traceguids,
          ActivityIdPrefix,
          (__int64)"m_spYUVSample");
      }
      return (unsigned int)-2147467261;
    }
    v27 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v24 + 288LL))(
            v24,
            *((_QWORD *)this + 16) * *((_QWORD *)this + 17),
            v15);
    v30 = v27;
    if ( v27 < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v31 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v28, v29);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        25,
        (unsigned int)&WPP_a582d2dbaf68381a759c4b3052c20392_Traceguids,
        v31,
        (__int64)"m_spYUVSample->SetSampleTime() failed.  Non-Fatal.",
        v30);
    }
    v14 = (AvcEncoder **)((char *)this + 64);
    v32 = *((_QWORD *)this + 8);
    v33 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, unsigned int, __int64 *, unsigned __int8 *, unsigned int *, char *, _DWORD, _DWORD))(*(_QWORD *)v32 + 40LL);
    v46 = *((_QWORD *)this + 42);
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v46);
    v26 = v33(v32, a5, v47, a6, a7, &v46, a8, a3, (char *)this + 224, 0, 0);
    if ( v26 < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return (unsigned int)v26;
      }
      v37 = RdpX_GetActivityIdPrefix(v35, v34, v36);
      v38 = 26;
      v39 = "Compress using MFT encoder failed";
      goto LABEL_35;
    }
  }
  else
  {
    v26 = (*(__int64 (__fastcall **)(AvcEncoder *, struct IRdpBoundsAccumulator *, _QWORD, _QWORD, _DWORD, _QWORD, unsigned int *, unsigned __int8 *, char *, _DWORD, _DWORD))(*(_QWORD *)*v14 + 32LL))(
            *v14,
            a2,
            a6,
            a7,
            *((_DWORD *)this + 72),
            *((_QWORD *)this + 37),
            a3,
            a8,
            v15,
            0,
            0);
    if ( v26 < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return (unsigned int)v26;
      }
      v37 = RdpX_GetActivityIdPrefix(v41, v40, v42);
      v38 = 27;
      v39 = "Compress using RDP SW encoder failed";
LABEL_35:
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v38,
        (unsigned int)&WPP_a582d2dbaf68381a759c4b3052c20392_Traceguids,
        v37,
        (__int64)v39,
        v26);
      return (unsigned int)v26;
    }
  }
  v43 = *a3;
  if ( (_DWORD)v43 != 0 )
    (*(void (__fastcall **)(Avc444Compressor *, __int64, _QWORD, _QWORD))(*(_QWORD *)this + 48LL))(this, v43, v19, v18);
  v44 = *((OutputAvc **)this + 9);
  if ( v44 != nullptr )
  {
    OutputAvc::OutputFMLog(
      v44,
      *((unsigned __int8 **)this + 34),
      (enum OutputAvc::FEATUREMAP_INFO_TYPE)1,
      *((unsigned int *)this + 20));
    OutputAvc::OutputQPMapLog(
      *((OutputAvc **)this + 9),
      *((unsigned __int8 **)*v14 + 16),
      (enum OutputAvc::QPMAP_INFO_TYPE)11,
      *((unsigned int *)this + 20));
  }
  return (unsigned int)v26;
}

// ==================== 0x18001efd0: Avc444Compressor::EncodeChroma(ulong,ulong,uint &,uchar *) ====================
__int64 __fastcall Avc444Compressor::EncodeChroma(
        Avc444Compressor *this,
        unsigned int a2,
        __int64 a3,
        unsigned int *a4,
        unsigned __int8 *a5)
{
  AvcEncoder **v5; // rbx
  __int64 v6; // rdx
  unsigned int *v7; // rdi
  unsigned int v8; // esi
  unsigned __int8 *v10; // r13
  int ActivityIdPrefix; // eax
  int v12; // edx
  const char *v13; // rcx
  int v14; // ebx
  OutputAvc *v15; // rcx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  char v20; // bl
  int v21; // eax
  __int64 v22; // rsi
  int v23; // ebx
  __int64 (__fastcall *v24)(__int64, _QWORD, _QWORD, _QWORD, int, __int64 *, unsigned __int8 *, unsigned int *, char *, int, bool); // rdi
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  int v28; // eax
  int v29; // edx
  const char *v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  OutputAvc *v38; // rcx
  unsigned __int8 *v39; // rdx
  OutputAvc *v40; // rcx
  __int64 v42; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v43; // [rsp+A8h] [rbp+10h]
  int v44; // [rsp+B0h] [rbp+18h]
  unsigned int *v45; // [rsp+B8h] [rbp+20h]

  v45 = a4;
  v44 = a3;
  v43 = a2;
  v5 = (AvcEncoder **)((char *)this + 64);
  v6 = *((_QWORD *)this + 16) % (__int64)*((unsigned int *)this + 113);
  v7 = a4;
  v8 = a3;
  if ( v6 != 0 )
  {
    AvcEncoder::SetVideoLTRMark(*v5, 1, a3);
    if ( *((_QWORD *)this + 86) != 0 )
      AvcEncoder::UseVideoLTRMark(*v5, 0x10002u);
    ++*((_QWORD *)this + 86);
  }
  else
  {
    *((_QWORD *)this + 86) = 0;
    *((_DWORD *)this + 175) = 0;
    *((_DWORD *)this + 174) = 1;
  }
  v10 = *((unsigned __int8 **)this + 79);
  if ( v10 == nullptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(this, v6, a3);
      v12 = 28;
      v13 = "pFeatureMapRef";
LABEL_11:
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v12,
        (unsigned int)&WPP_a582d2dbaf68381a759c4b3052c20392_Traceguids,
        ActivityIdPrefix,
        (__int64)v13);
    }
    return (unsigned int)-2147467261;
  }
  ++*((_QWORD *)this + 16);
  v15 = *((OutputAvc **)this + 9);
  if ( v15 != nullptr )
    OutputAvc::OutputFMLog(v15, v10, (enum OutputAvc::FEATUREMAP_INFO_TYPE)7, *((unsigned int *)this + 20));
  if ( *((_DWORD *)this + 97) != 0 )
  {
    v16 = *((_QWORD *)this + 81);
    if ( v16 == 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return (unsigned int)-2147467261;
      }
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(0, v6, a3);
      v12 = 29;
      v13 = "m_spChromaSample";
      goto LABEL_11;
    }
    v17 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 288LL))(
            v16,
            *((_QWORD *)this + 16) * *((_QWORD *)this + 17));
    v20 = v17;
    if ( v17 < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v21 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v18, v19);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        30,
        (unsigned int)&WPP_a582d2dbaf68381a759c4b3052c20392_Traceguids,
        v21,
        (__int64)"m_spChromaSample->SetSampleTime() failed.  Non-Fatal.",
        v20);
    }
    v22 = *((_QWORD *)this + 8);
    v23 = *((_DWORD *)this + 171);
    v24 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int, __int64 *, unsigned __int8 *, unsigned int *, char *, int, bool))(*(_QWORD *)v22 + 40LL);
    v42 = *((_QWORD *)this + 81);
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v42);
    v14 = v24(v22, 0, 0, v43, v44, &v42, a5, v45, (char *)this + 584, 1, v23 != 0);
    if ( v14 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v28 = RdpX_GetActivityIdPrefix(v26, v25, v27);
        v29 = 31;
        v30 = "Compress using MFT encoder failed";
LABEL_31:
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v29,
          (unsigned int)&WPP_a582d2dbaf68381a759c4b3052c20392_Traceguids,
          v28,
          (__int64)v30,
          v14);
        return (unsigned int)v14;
      }
      return (unsigned int)v14;
    }
    v7 = v45;
LABEL_38:
    v34 = *v7;
    if ( (_DWORD)v34 != 0 )
    {
      (*(void (__fastcall **)(Avc444Compressor *, __int64, _QWORD, _QWORD))(*(_QWORD *)this + 48LL))(this, v34, 0, 0);
      v14 = Avc444Compressor::SetChromaQuality(this);
      if ( v14 < 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v28 = RdpX_GetActivityIdPrefix(v36, v35, v37);
          v29 = 33;
          v30 = "SetChromaQuality Failed";
          goto LABEL_31;
        }
        return (unsigned int)v14;
      }
      v38 = *((OutputAvc **)this + 9);
      if ( v38 != nullptr )
      {
        v39 = *((unsigned __int8 **)this + 71);
        if ( v39 == nullptr )
        {
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            return (unsigned int)-2147467261;
          }
          ActivityIdPrefix = RdpX_GetActivityIdPrefix(v38, 0, v37);
          v12 = 34;
          v13 = "pFeatureMapChroma";
          goto LABEL_11;
        }
        OutputAvc::OutputFMLog(v38, v39, (enum OutputAvc::FEATUREMAP_INFO_TYPE)9, *((unsigned int *)this + 20));
      }
    }
    v40 = *((OutputAvc **)this + 9);
    if ( v40 != nullptr )
      OutputAvc::OutputFMLog(v40, v10, (enum OutputAvc::FEATUREMAP_INFO_TYPE)8, *((unsigned int *)this + 20));
    return (unsigned int)v14;
  }
  v14 = (*(__int64 (__fastcall **)(AvcEncoder *, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, unsigned int *, unsigned __int8 *, char *, int, bool))(*(_QWORD *)*v5 + 32LL))(
          *v5,
          0,
          v43,
          v8,
          *((_DWORD *)this + 72),
          *((_QWORD *)this + 37),
          v7,
          a5,
          (char *)this + 584,
          1,
          *((_DWORD *)this + 171) != 0);
  if ( v14 >= 0 )
    goto LABEL_38;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v28 = RdpX_GetActivityIdPrefix(v32, v31, v33);
    v29 = 32;
    v30 = "Compress using RDP SW encoder failed";
    goto LABEL_31;
  }
  return (unsigned int)v14;
}

// ==================== 0x180021a30: Avc444Compressor::ReadyForChromaEncode(void) ====================
_BOOL8 __fastcall Avc444Compressor::ReadyForChromaEncode(Avc444Compressor *this)
{
  return (unsigned int)QueryCPUPerformance::CompareInterval((Avc444Compressor *)((char *)this + 504), 0xFDE8u) == 0;
}

// ==================== 0x1800915b0: Avc444Compressor::Initialize(uint,uint,uint,uint,uint,uint,AvcEncodeSettings::MftSetting &,uint,float,RdpSurface *) ====================
__int64 __fastcall Avc444Compressor::Initialize(
        Avc444Compressor *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        AvcEncodeSettings::MftSetting *a8,
        unsigned int a9,
        float a10)
{
  char *v10; // r14
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  bool v18; // zf
  double v19; // xmm0_8
  AvcEncoder *v20; // rax
  PVOID *v21; // rax
  unsigned int ActivityIdPrefix; // eax
  int Sample; // ebx
  int v24; // eax
  unsigned int v25; // ebx
  unsigned int v26; // eax
  unsigned int v27; // eax
  __int64 v28; // rdx
  int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  BOOL v32; // r11d
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  int v45; // eax
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  int v49; // eax
  __int64 *v50; // rdi
  __int64 v51; // rax
  __int64 (__fastcall *v52)(__int64 *, _QWORD *, __int64 *); // rbx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  int v56; // eax
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  int v60; // eax
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  int v64; // eax
  _QWORD v66[2]; // [rsp+60h] [rbp-38h] BYREF
  __int64 v67; // [rsp+A0h] [rbp+8h] BYREF

  v10 = (char *)this - 48;
  AvcCompressor::GetSettings((Avc444Compressor *)((char *)this - 48));
  v18 = *((_QWORD *)this + 2) == 0;
  v19 = a10;
  *((_DWORD *)this + 32) = a4;
  *((double *)this + 12) = v19;
  if ( v18 )
  {
    v20 = (AvcEncoder *)operator new(0x168u);
    if ( v20 != nullptr )
      v20 = AvcEncoder::AvcEncoder(v20);
    *((_QWORD *)this + 2) = v20;
    goto LABEL_9;
  }
  v21 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(v16, v15, v17);
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      10,
      &WPP_a582d2dbaf68381a759c4b3052c20392_Traceguids,
      ActivityIdPrefix);
LABEL_9:
    v21 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( *((_QWORD *)this + 2) == 0 )
  {
    Sample = -2147024882;
    if ( v21 != &WPP_GLOBAL_Control && (*((_BYTE *)v21 + 28) & 8) != 0 && *((_BYTE *)v21 + 25) >= 2u )
    {
      v24 = RdpX_GetActivityIdPrefix(v16, v15, v17);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        11,
        (unsigned int)&WPP_a582d2dbaf68381a759c4b3052c20392_Traceguids,
        v24,
        (__int64)"Failed creating AvcEncoder",
        14);
    }
    return (unsigned int)Sample;
  }
  *((_DWORD *)this + 166) = 0;
  v25 = a5;
  if ( a5 == 255 )
  {
    Sample = (*(__int64 (__fastcall **)(char *, _QWORD))(*(_QWORD *)v10 + 80LL))(v10, a4);
    if ( Sample < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v29 = RdpX_GetActivityIdPrefix(v16, v15, v17);
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          14,
          (unsigned int)&WPP_a582d2dbaf68381a759c4b3052c20392_Traceguids,
          v29,
          (__int64)"Unable to set image quality mode",
          Sample);
      }
      return (unsigned int)Sample;
    }
    *((_BYTE *)this + 174) = a6;
  }
  else
  {
    v26 = a6;
    *((_BYTE *)this + 172) = a5;
    *((_BYTE *)this + 173) = v25;
    if ( v26 == 254 )
    {
      *((_DWORD *)this + 166) = 1;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_32;
      }
      v27 = RdpX_GetActivityIdPrefix(v16, v15, v17);
      v28 = 12;
    }
    else
    {
      *((_BYTE *)this + 174) = v26;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_32;
      }
      v27 = RdpX_GetActivityIdPrefix(v16, v15, v17);
      v28 = 13;
    }
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), v28, &WPP_a582d2dbaf68381a759c4b3052c20392_Traceguids, v27, v25);
  }
LABEL_32:
  if ( *((_DWORD *)this + 31) != 0 )
  {
    *((_DWORD *)this + 166) = 1;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v30 = RdpX_GetActivityIdPrefix(v16, v15, v17);
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 15, &WPP_a582d2dbaf68381a759c4b3052c20392_Traceguids, v30);
    }
  }
  if ( *((_DWORD *)this + 38) != 0 )
  {
    *((_DWORD *)this + 167) = 1;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v31 = RdpX_GetActivityIdPrefix(v16, v15, v17);
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 16, &WPP_a582d2dbaf68381a759c4b3052c20392_Traceguids, v31);
    }
  }
  v32 = *((_DWORD *)this + 166) == 0 && *((_BYTE *)this + 172) == *((_BYTE *)this + 173);
  *((_DWORD *)this + 165) = v32;
  v33 = *((_QWORD *)this - 6);
  *((_DWORD *)this + 102) = 1;
  Sample = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD))(v33 + 40))(v10, a2, a3);
  if ( Sample < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v37 = RdpX_GetActivityIdPrefix(v35, v34, v36);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        17,
        (unsigned int)&WPP_a582d2dbaf68381a759c4b3052c20392_Traceguids,
        v37,
        (__int64)"Failed to initialize AvcCompressor for 444 mode",
        Sample);
    }
    return (unsigned int)Sample;
  }
  if ( *((_DWORD *)this + 85) == 0 || *((_DWORD *)this + 86) != 0 )
    goto LABEL_63;
  Sample = CMFApi::CreateSample(*((CMFApi **)this + 37), *((_DWORD *)this + 16), (IMFSample **)this + 75);
  if ( Sample < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v41 = RdpX_GetActivityIdPrefix(v39, v38, v40);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        18,
        (unsigned int)&WPP_a582d2dbaf68381a759c4b3052c20392_Traceguids,
        v41,
        (__int64)"CreateSample failed on chroma sample",
        Sample);
    }
    return (unsigned int)Sample;
  }
  Sample = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 75) + 304LL))(
             *((_QWORD *)this + 75),
             *((_QWORD *)this + 11));
  if ( Sample >= 0 )
  {
LABEL_63:
    if ( (unsigned int)AvcEncoder::IsSupportLTR(*((AvcEncoder **)this + 2)) != 0 )
    {
      v50 = *((__int64 **)this + 2);
      v51 = *v50;
      v67 = *((_QWORD *)this + 35);
      v52 = *(__int64 (__fastcall **)(__int64 *, _QWORD *, __int64 *))(v51 + 24);
      TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v67);
      v66[0] = *((_QWORD *)this + 34);
      TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)v66);
      Sample = v52(v50, v66, &v67);
      if ( Sample >= 0 )
      {
        Sample = AdvanceFeatureMap::Initialize(
                   (Avc444Compressor *)((char *)this + 472),
                   *((_DWORD *)this + 13),
                   *((_DWORD *)this + 14),
                   0);
        if ( Sample >= 0 )
        {
          Sample = AdvanceFeatureMap::Initialize(
                     (Avc444Compressor *)((char *)this + 536),
                     *((_DWORD *)this + 13),
                     *((_DWORD *)this + 14),
                     0);
          if ( Sample >= 0 )
          {
            AdvanceFeatureMap::Clean((Avc444Compressor *)((char *)this + 472));
            AdvanceFeatureMap::Clean((Avc444Compressor *)((char *)this + 536));
            *((_BYTE *)this + 656) = *((_BYTE *)this + 173);
          }
          else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                 && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v64 = RdpX_GetActivityIdPrefix(v62, v61, v63);
            WPP_SF_DsD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              23,
              (unsigned int)&WPP_a582d2dbaf68381a759c4b3052c20392_Traceguids,
              v64,
              (__int64)"m_featureMapRef.Initialize() failed",
              Sample);
          }
        }
        else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v60 = RdpX_GetActivityIdPrefix(v58, v57, v59);
          WPP_SF_DsD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            22,
            (unsigned int)&WPP_a582d2dbaf68381a759c4b3052c20392_Traceguids,
            v60,
            (__int64)"m_featureMapChroma.Initialize() failed",
            Sample);
        }
      }
      else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v56 = RdpX_GetActivityIdPrefix(v54, v53, v55);
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          21,
          (unsigned int)&WPP_a582d2dbaf68381a759c4b3052c20392_Traceguids,
          v56,
          (__int64)"Failed to initialize the AVC Encoder",
          Sample);
      }
    }
    else
    {
      Sample = -2147024809;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v49 = RdpX_GetActivityIdPrefix(v47, v46, v48);
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          20,
          (unsigned int)&WPP_a582d2dbaf68381a759c4b3052c20392_Traceguids,
          v49,
          (__int64)"didn't support long term refernce",
          87);
      }
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v45 = RdpX_GetActivityIdPrefix(v43, v42, v44);
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      19,
      (unsigned int)&WPP_a582d2dbaf68381a759c4b3052c20392_Traceguids,
      v45,
      (__int64)"m_spChromaSample->SetSampleDuration() failed.",
      Sample);
  }
  return (unsigned int)Sample;
}

