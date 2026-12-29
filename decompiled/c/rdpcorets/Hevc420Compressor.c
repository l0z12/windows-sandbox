// Binary: rdpcorets.dll
// Group:  Hevc420Compressor.c
// Functions: 1

// ==================== 0x1800a61f0: Hevc420Compressor::Initialize(uint,uint,uint,uint,uint,uint,AvcEncodeSettings::MftSetting &,uint,float,RdpSurface *) ====================
__int64 __fastcall Hevc420Compressor::Initialize(
        Hevc420Compressor *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        AvcEncodeSettings::MftSetting *a8,
        char a9,
        float a10,
        struct RdpSurface *a11)
{
  AvcEncodeSettings::MftSetting *v11; // r14
  unsigned int v13; // r15d
  unsigned int v14; // r12d
  int v16; // ebx
  int ActivityIdPrefix; // eax
  HevcCompressor *v18; // rdi
  __int64 v19; // rdx
  const struct _tlgProvider_t *v20; // rcx
  const _GUID *v21; // r8
  const _GUID *v22; // r9
  float v23; // xmm0_4
  HevcEncoder *v24; // rax
  int v25; // eax
  struct QPSettings *v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // r8
  int v29; // eax
  int v30; // edx
  const char *v31; // rcx
  char v32; // r8
  char v33; // dl
  struct RdpSurface *v35; // rax
  __int64 v36; // rdx
  __int64 v37; // r8
  const struct _tlgProvider_t *v38; // rcx
  const _GUID *v39; // r8
  const _GUID *v40; // r9
  __int64 *v41; // rdi
  __int64 v42; // rax
  __int64 (__fastcall *v43)(__int64 *, _QWORD *, AvcEncodeSettings::MftSetting **); // rbx
  __int64 v44; // rdx
  __int64 v45; // r8
  _QWORD v47[2]; // [rsp+60h] [rbp-10h] BYREF

  v11 = a8;
  v13 = a3;
  v14 = a2;
  if ( *a8 == 0 )
  {
    v16 = -2147024809;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, a2, a3);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        17,
        (unsigned int)&WPP_fe8f45dba14a333bd45f446d464063c8_Traceguids,
        ActivityIdPrefix,
        (__int64)"HEVC encoding currently supported only through MFT",
        87);
    }
    return (unsigned int)v16;
  }
  v18 = (Hevc420Compressor *)((char *)this - 48);
  HevcCompressor::GetSettings((Hevc420Compressor *)((char *)this - 48));
  v23 = a10;
  v24 = *((HevcEncoder **)this + 2);
  *((_DWORD *)this + 32) = a4;
  *((double *)this + 12) = v23;
  if ( v24 != nullptr )
  {
    if ( (unsigned int)CallbackContext > 3 )
    {
      a8 = (AvcEncodeSettings::MftSetting *)"Test code";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v20,
        &unk_18019A042,
        v21,
        v22,
        (const struct _tlgWrapSz<char> *)&a8);
      v24 = *((HevcEncoder **)this + 2);
    }
  }
  else
  {
    v24 = (HevcEncoder *)operator new(0x948u);
    if ( v24 != nullptr )
      v24 = HevcEncoder::HevcEncoder(v24);
    *((_QWORD *)this + 2) = v24;
  }
  if ( v24 == nullptr )
  {
    v16 = -2147024882;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v25 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v19, v21);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        18,
        (unsigned int)&WPP_fe8f45dba14a333bd45f446d464063c8_Traceguids,
        v25,
        (__int64)"Failed creating HevcEncoder",
        14);
    }
    return (unsigned int)v16;
  }
  if ( a5 == 255 )
  {
    v16 = HevcCompressor::SetQPForImageQualityMode(v18, a4);
    if ( v16 < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return (unsigned int)v16;
      }
      v29 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v27, v28);
      v30 = 19;
      v31 = "Unable to set image quality mode";
LABEL_41:
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v30,
        (unsigned int)&WPP_fe8f45dba14a333bd45f446d464063c8_Traceguids,
        v29,
        (__int64)v31,
        v16);
      return (unsigned int)v16;
    }
    v26 = (Hevc420Compressor *)((char *)this + 152);
  }
  else
  {
    v26 = (Hevc420Compressor *)((char *)this + 152);
    *((_BYTE *)this + 153) = a5;
    *((_BYTE *)this + 152) = a5;
    if ( (unsigned int)CallbackContext > 5 )
    {
      LODWORD(a8) = a5;
      v47[0] = "HEVC set to fixed QP";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v20,
        &unk_18019A06E,
        v21,
        v22,
        (const struct _tlgWrapSz<char> *)v47,
        (const struct _tlgWrapperByVal<4> *)&a8);
    }
  }
  v32 = a9;
  v33 = a9;
  if ( *((_DWORD *)this + 27) != 0 )
    a7 = *((_DWORD *)this + 27);
  v35 = a11;
  *((_DWORD *)this + 89) = 0;
  v16 = HevcCompressor::InitializeHelper(v18, v14, v13, v26, v32 & 1, a7, 0, 0, v11, (v33 & 2) != 0, v35);
  if ( v16 < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)v16;
    }
    v29 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v36, v37);
    v30 = 20;
    v31 = "InitializeHelper Failed";
    goto LABEL_41;
  }
  if ( (unsigned int)HevcEncoder::IsSupportLTR(*((HevcEncoder **)this + 2)) == 0 && (unsigned int)CallbackContext > 5 )
  {
    a8 = (AvcEncodeSettings::MftSetting *)"Long term reference frame use is supported";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v38,
      &unk_18019A016,
      v39,
      v40,
      (const struct _tlgWrapSz<char> *)&a8);
  }
  v41 = *((__int64 **)this + 2);
  v42 = *v41;
  a8 = *((AvcEncodeSettings::MftSetting **)this + 30);
  v43 = *(__int64 (__fastcall **)(__int64 *, _QWORD *, AvcEncodeSettings::MftSetting **))(v42 + 24);
  TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&a8);
  v47[0] = *((_QWORD *)this + 29);
  TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)v47);
  v16 = v43(v41, v47, &a8);
  if ( v16 < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v29 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v44, v45);
    v30 = 21;
    v31 = "Failed to initialize the HEVC Encoder";
    goto LABEL_41;
  }
  return (unsigned int)v16;
}

