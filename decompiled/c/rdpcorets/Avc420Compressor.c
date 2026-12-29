// Binary: rdpcorets.dll
// Group:  Avc420Compressor.c
// Functions: 1

// ==================== 0x18008f960: Avc420Compressor::Initialize(uint,uint,uint,uint,uint,uint,AvcEncodeSettings::MftSetting &,uint,float,RdpSurface *) ====================
__int64 __fastcall Avc420Compressor::Initialize(
        Avc420Compressor *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        AvcEncodeSettings::MftSetting *a8,
        char a9,
        float a10,
        struct RdpSurface *a11)
{
  AvcCompressor *v11; // rbp
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  bool v19; // zf
  double v20; // xmm0_8
  AvcEncoder *v21; // rax
  PVOID *v22; // rax
  unsigned int ActivityIdPrefix; // eax
  int v24; // ebx
  int v25; // eax
  unsigned int v26; // ebx
  struct QPSettings *v27; // rdi
  unsigned int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  int v32; // eax
  int v33; // edx
  const char *v34; // rcx
  char v35; // r8
  char v36; // dl
  unsigned int v37; // r10d
  struct RdpSurface *v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 *v42; // rdi
  __int64 v43; // rax
  __int64 (__fastcall *v44)(__int64 *, _QWORD *, __int64 *); // rbx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  _QWORD v49[2]; // [rsp+60h] [rbp-38h] BYREF
  __int64 v50; // [rsp+A0h] [rbp+8h] BYREF

  v11 = (Avc420Compressor *)((char *)this - 48);
  AvcCompressor::GetSettings((Avc420Compressor *)((char *)this - 48));
  v19 = *((_QWORD *)this + 2) == 0;
  v20 = a10;
  *((_DWORD *)this + 32) = a4;
  *((double *)this + 12) = v20;
  if ( v19 )
  {
    v21 = (AvcEncoder *)operator new(0x168u);
    if ( v21 != nullptr )
      v21 = AvcEncoder::AvcEncoder(v21);
    *((_QWORD *)this + 2) = v21;
    goto LABEL_9;
  }
  v22 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(v17, v16, v18);
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      17,
      &WPP_7b5b899262e130a2cf35e74660f7c159_Traceguids,
      ActivityIdPrefix);
LABEL_9:
    v22 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( *((_QWORD *)this + 2) != 0 )
  {
    v26 = a5;
    if ( a5 == 255 )
    {
      v24 = AvcCompressor::SetQPForImageQualityMode(v11, a4);
      if ( v24 < 0 )
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          return (unsigned int)v24;
        }
        v32 = RdpX_GetActivityIdPrefix(v30, v29, v31);
        v33 = 20;
        v34 = "Unable to set image quality mode";
LABEL_38:
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v33,
          (unsigned int)&WPP_7b5b899262e130a2cf35e74660f7c159_Traceguids,
          v32,
          (__int64)v34,
          v24);
        return (unsigned int)v24;
      }
      v27 = (Avc420Compressor *)((char *)this + 172);
    }
    else
    {
      v27 = (Avc420Compressor *)((char *)this + 172);
      *((_BYTE *)this + 173) = a5;
      *((_BYTE *)this + 172) = v26;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v28 = RdpX_GetActivityIdPrefix(v17, v16, v18);
        WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 19, &WPP_7b5b899262e130a2cf35e74660f7c159_Traceguids, v28, v26);
      }
    }
    v35 = a9;
    v36 = a9;
    v37 = a7;
    if ( *((_DWORD *)this + 27) != 0 )
      v37 = *((_DWORD *)this + 27);
    v38 = a11;
    *((_DWORD *)this + 102) = 0;
    v24 = AvcCompressor::InitializeHelper(v11, a2, a3, v27, v35 & 1, v37, 0, 0, a8, (v36 & 2) != 0, v38);
    if ( v24 >= 0 )
    {
      v42 = *((__int64 **)this + 2);
      v43 = *v42;
      v50 = *((_QWORD *)this + 35);
      v44 = *(__int64 (__fastcall **)(__int64 *, _QWORD *, __int64 *))(v43 + 24);
      TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v50);
      v49[0] = *((_QWORD *)this + 34);
      TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)v49);
      v24 = v44(v42, v49, &v50);
      if ( v24 >= 0
        || WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return (unsigned int)v24;
      }
      v32 = RdpX_GetActivityIdPrefix(v46, v45, v47);
      v33 = 22;
      v34 = "Failed to initialize the AVC Encoder";
    }
    else
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return (unsigned int)v24;
      }
      v32 = RdpX_GetActivityIdPrefix(v40, v39, v41);
      v33 = 21;
      v34 = "InitializeHelper Failed";
    }
    goto LABEL_38;
  }
  v24 = -2147024882;
  if ( v22 != &WPP_GLOBAL_Control && (*((_BYTE *)v22 + 28) & 8) != 0 && *((_BYTE *)v22 + 25) >= 2u )
  {
    v25 = RdpX_GetActivityIdPrefix(v17, v16, v18);
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      18,
      (unsigned int)&WPP_7b5b899262e130a2cf35e74660f7c159_Traceguids,
      v25,
      (__int64)"Failed creating AvcEncoder",
      14);
  }
  return (unsigned int)v24;
}

