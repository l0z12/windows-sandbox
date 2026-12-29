// Binary: rdpcorets.dll
// Group:  HevcCompressor.c
// Functions: 4

// ==================== 0x1800a2b80: HevcCompressor::GetMaxEncodedFrameSize(uint *) ====================
__int64 __fastcall HevcCompressor::GetMaxEncodedFrameSize(HevcCompressor *this, unsigned int *a2, __int64 a3)
{
  __int64 result; // rax
  int ActivityIdPrefix; // eax

  result = 0;
  if ( a2 != nullptr )
  {
    *a2 = *((_DWORD *)this + 82);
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
        69,
        (unsigned int)&WPP_37bf33a26d30316bb5be4286e1db256f_Traceguids,
        ActivityIdPrefix,
        (__int64)"pcbMaxEncFrameSize");
    }
    return 2147500035LL;
  }
  return result;
}

// ==================== 0x1800a3720: HevcCompressor::InitializeHelper(uint,uint,QPSettings &,int,ulong,int,int,AvcEncodeSettings::MftSetting &,int,RdpSurface *) ====================
__int64 __fastcall HevcCompressor::InitializeHelper(
        HevcCompressor *this,
        unsigned int a2,
        unsigned int a3,
        struct QPSettings *a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        int a8,
        AvcEncodeSettings::MftSetting *a9,
        int a10,
        struct RdpSurface *a11)
{
  __int64 v14; // rdx
  const struct _tlgProvider_t *v15; // rcx
  const _GUID *v16; // r8
  const _GUID *v17; // r9
  int ImageMediaType; // ebx
  int ActivityIdPrefix; // eax
  CMFApi *v20; // rax
  __int64 v21; // rdx
  CMFApi *v22; // rbx
  CMFApi **v23; // rdi
  int v24; // eax
  int v25; // edx
  const char *v26; // rcx
  __int64 v27; // rdx
  int v28; // eax
  __int64 v29; // rdx
  int v30; // eax
  const struct _tlgProvider_t *v31; // rcx
  const _GUID *v32; // r8
  const _GUID *v33; // r9
  int SupportedSSELevel; // eax
  const _GUID *v35; // r8
  const _GUID *v36; // r9
  _BOOL8 v37; // rcx
  bool v38; // zf
  unsigned int v39; // eax
  int v40; // r8d
  unsigned int v41; // r9d
  unsigned int v42; // eax
  int v43; // edx
  int v44; // ecx
  __int64 CompressorOutputAvc_0; // rax
  unsigned int v46; // r8d
  unsigned int v47; // edx
  __int64 v48; // rdx
  int v49; // eax
  unsigned int v50; // eax
  const struct _tlgProvider_t *v51; // rcx
  double v52; // xmm2_8
  double v53; // xmm0_8
  __int64 v54; // rax
  double v55; // xmm1_8
  __int64 v56; // rdi
  int v57; // eax
  __int64 v58; // r15
  int v59; // eax
  __int64 (__fastcall *v60)(__int64, __int64 *, ColorConversionRGB2YUVShader *, const char *); // r12
  int v61; // esi
  int v62; // r14d
  __int64 v63; // rdx
  int v64; // eax
  const _GUID *v65; // rdx
  GUID v66; // xmm0
  unsigned int v67; // r9d
  unsigned int v68; // r8d
  const CMFApi *v69; // rcx
  __int64 v70; // rdx
  int v71; // eax
  unsigned int v72; // esi
  __int64 v73; // rdx
  int v74; // eax
  __int64 v75; // rdx
  int v76; // eax
  __int64 v77; // rdx
  const struct _tlgProvider_t *v78; // rcx
  __int64 v79; // rcx
  __int64 v80; // rdx
  int v81; // ebx
  __int64 v82; // xmm6_8
  unsigned int v83; // edi
  unsigned int v84; // esi
  unsigned int v85; // r14d
  unsigned int v86; // r15d
  ID3D11ShaderResourceView *v87; // r12
  __int64 v88; // rax
  __int64 v89; // rcx
  const void *v90; // rdx
  __int64 v91; // rdx
  int v92; // eax
  const struct _tlgProvider_t *v93; // rcx
  int v94; // eax
  int v95; // eax
  ColorConversionRGB2NV12CPU_AVC420 *v96; // rax
  ColorConversionRGB2NV12CPU_AVCv1 *v97; // rax
  ColorConversionRGB2NV12CPU_AVCv2 *v98; // rax
  ColorConversionRGB2IYUVCPU_AVC420 *v99; // rax
  ColorConversionRGB2IYUVCPU_AVCv1 *v100; // rax
  ColorConversionRGB2IYUVCPU_AVCv2 *v101; // rax
  int v102; // eax
  __int64 v103; // rdx
  int v104; // eax
  unsigned int v105; // esi
  void *v106; // rax
  __int64 v107; // rdx
  void *v108; // rdi
  int v109; // eax
  __int64 v110; // rcx
  const struct _tlgProvider_t *v111; // rcx
  const _GUID *v112; // r8
  const _GUID *v113; // r9
  unsigned int v115; // [rsp+28h] [rbp-E0h]
  unsigned int v116; // [rsp+28h] [rbp-E0h]
  unsigned int v117; // [rsp+40h] [rbp-C8h]
  unsigned int v118; // [rsp+40h] [rbp-C8h]
  unsigned int v119[2]; // [rsp+68h] [rbp-A0h] BYREF
  ColorConversionRGB2YUVShader *v120; // [rsp+70h] [rbp-98h] BYREF
  ID3D11ShaderResourceView *v121; // [rsp+78h] [rbp-90h] BYREF
  __int64 v122; // [rsp+80h] [rbp-88h] BYREF
  const char *v123; // [rsp+88h] [rbp-80h] BYREF
  int v124; // [rsp+90h] [rbp-78h]
  ID3D11ShaderResourceView *v125; // [rsp+98h] [rbp-70h] BYREF
  int v126; // [rsp+A0h] [rbp-68h] BYREF
  const char *v127; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v128; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v129; // [rsp+B8h] [rbp-50h]
  float v130; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v131; // [rsp+CCh] [rbp-3Ch]
  __int64 v132; // [rsp+D4h] [rbp-34h]
  int v133; // [rsp+DCh] [rbp-2Ch]
  int v134; // [rsp+E0h] [rbp-28h]
  int v135; // [rsp+E4h] [rbp-24h]
  struct SlimRWLock *v136; // [rsp+E8h] [rbp-20h] BYREF
  _GUID v137; // [rsp+F0h] [rbp-18h] BYREF
  _OWORD v138[2]; // [rsp+100h] [rbp-8h]

  v130 = 0.0;
  v127 = (const char *)a9;
  v128 = 0;
  v129 = 0;
  v131 = 0;
  v132 = 0;
  v121 = nullptr;
  v120 = a4;
  v124 = a8;
  v133 = 800;
  v134 = 300000000;
  TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v121);
  v136 = nullptr;
  v126 = 0;
  if ( a2 == 0 || a3 == 0 )
  {
    ImageMediaType = -2147024809;
    goto LABEL_206;
  }
  if ( *((_DWORD *)this + 40) != 0 )
  {
    if ( (unsigned int)CallbackContext > 4 )
    {
      *(_QWORD *)v119 = "AvcMftEncodeSetting GP overruled by test key; is now AvcMftHwEncodeRequired";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v15,
        &unk_180199CB1,
        v16,
        v17,
        (const struct _tlgWrapSz<char> *)v119);
    }
    *a9 = 2;
  }
  if ( (unsigned int)(*a9 - 1) > 1 )
  {
    if ( *a9 != 3 )
      goto LABEL_44;
    if ( *((_DWORD *)this + 103) == 0 )
    {
      ImageMediaType = -2147024846;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v14, v16);
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          36,
          (unsigned int)&WPP_37bf33a26d30316bb5be4286e1db256f_Traceguids,
          ActivityIdPrefix,
          (__int64)"HEVC software encoding is currently not supported",
          50);
      }
      goto LABEL_206;
    }
  }
  v20 = (CMFApi *)operator new(0xB0u);
  if ( v20 != nullptr )
    v22 = CMFApi::CMFApi(v20);
  else
    v22 = nullptr;
  v23 = (CMFApi **)((char *)this + 304);
  if ( v22 != *((CMFApi **)this + 38) )
  {
    TCntPtr<CWppAutoTrace>::SafeRelease((HevcCompressor *)((char *)this + 304));
    *v23 = v22;
    TCntPtr<CTermInputMgr>::SafeAddRef((HevcCompressor *)((char *)this + 304));
  }
  if ( *v23 == nullptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v24 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v21, v16);
      v25 = 37;
      v26 = "CMFApi";
LABEL_25:
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v25,
        (unsigned int)&WPP_37bf33a26d30316bb5be4286e1db256f_Traceguids,
        v24,
        (__int64)v26);
    }
LABEL_26:
    ImageMediaType = -2147024882;
    goto LABEL_206;
  }
  ImageMediaType = CMFApi::Init(*v23);
  if ( ImageMediaType < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v28 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v27, v16);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        38,
        (unsigned int)&WPP_37bf33a26d30316bb5be4286e1db256f_Traceguids,
        v28,
        (__int64)"Failed to init MF API. Cannot use HEVC encoding",
        ImageMediaType);
    }
    goto LABEL_206;
  }
  ImageMediaType = (*((__int64 (__fastcall **)(__int64, _QWORD))*v23 + 7))(131184, 0);
  if ( ImageMediaType < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v30 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v29, v16);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        39,
        (unsigned int)&WPP_37bf33a26d30316bb5be4286e1db256f_Traceguids,
        v30,
        (__int64)"MFStartup failed. Cannot use HEVC encoding",
        ImageMediaType);
    }
    goto LABEL_206;
  }
  if ( a11 != nullptr )
  {
    if ( (int)HevcCompressor::GetInputShaderResourceViewDX11(this, a11, &v136, &v126, &v121) < 0 )
    {
      if ( (unsigned int)CallbackContext > 4 )
      {
        *(_QWORD *)v119 = "ShaderResourceView not found during initialization, non-fatal";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v31,
          &unk_180199CB1,
          v32,
          v33,
          (const struct _tlgWrapSz<char> *)v119);
      }
      if ( v121 != nullptr )
      {
        TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v121);
        v121 = nullptr;
        TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v121);
      }
    }
    else
    {
      *((_QWORD *)this + 56) = v136;
    }
  }
LABEL_44:
  SupportedSSELevel = GetSupportedSSELevel();
  *((_DWORD *)this + 100) = 2592000;
  *((_DWORD *)this + 21) = a2;
  *((_DWORD *)this + 22) = a3;
  v37 = SupportedSSELevel >= 2;
  v38 = *((_DWORD *)this + 102) == 0;
  *((_DWORD *)this + 84) = v37;
  if ( v38 )
    v39 = (a2 + 15) & 0xFFFFFFF0;
  else
    v39 = (a2 + 31) & 0xFFFFFFE0;
  *((_DWORD *)this + 25) = v39;
  *((_DWORD *)this + 87) = a10;
  if ( (unsigned int)CallbackContext > 5 )
  {
    LODWORD(v125) = a10;
    *(_QWORD *)v119 = "Delta reduction in Color Conversion is ";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (const struct _tlgProvider_t *)v37,
      &unk_180199D0E,
      v35,
      v36,
      (const struct _tlgWrapSz<char> *)v119,
      (const struct _tlgWrapperByVal<4> *)&v125);
  }
  v40 = *((_DWORD *)this + 25);
  v41 = (a3 + 15) & 0xFFFFFFF0;
  *((_DWORD *)this + 23) = v40;
  *((_DWORD *)this + 26) = v41;
  *((_DWORD *)this + 27) = 4 * v41 * v40;
  *((_DWORD *)this + 28) = (3 * v41 * v40) >> 1;
  v42 = a3;
  if ( (a3 & 1) != 0 )
    v42 = a3 + 1;
  v43 = *((_DWORD *)this + 22);
  v44 = *((_DWORD *)this + 21);
  *((_DWORD *)this + 24) = v42;
  CompressorOutputAvc_0 = `anonymous namespace'::CreateCompressorOutputAvc_0(v44, v43, v40, v41);
  v46 = *((_DWORD *)this + 26);
  v47 = *((_DWORD *)this + 25);
  *((_QWORD *)this + 9) = CompressorOutputAvc_0;
  ImageMediaType = AdvanceFeatureMap::Initialize((HevcCompressor *)((char *)this + 208), v47, v46, 0);
  if ( ImageMediaType < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v49 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v48, v16);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        40,
        (unsigned int)&WPP_37bf33a26d30316bb5be4286e1db256f_Traceguids,
        v49,
        (__int64)"m_featureMap.Initialize() failed",
        ImageMediaType);
    }
    goto LABEL_206;
  }
  v50 = *((_DWORD *)this + 25) * *((_DWORD *)this + 26);
  *((_QWORD *)this + 16) = 0;
  v138[1] = _xmm;
  v51 = nullptr;
  v52 = 805306368.0 / (double)(v50 >> 8);
  *((double *)this + 15) = v52;
  v138[0] = _xmm;
  while ( (unsigned int)v51 < 4 )
  {
    v53 = *((double *)v138 + (_QWORD)v51);
    if ( v52 > v53 )
    {
      *((double *)this + 15) = v53;
      v52 = v53;
      break;
    }
    v51 = (const struct _tlgProvider_t *)(unsigned int)((_DWORD)v51 + 1);
  }
  if ( v52 < 30.0 )
  {
    v54 = *((_QWORD *)this + 15);
  }
  else
  {
    v54 = 0x403E000000000000LL;
    *((_QWORD *)this + 15) = 0x403E000000000000LL;
  }
  if ( (unsigned int)CallbackContext > 4 )
  {
    *(_QWORD *)v119 = v54;
    v122 = (__int64)"HEVC frame rate is set to";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
      v51,
      &unk_180199CDA,
      v16,
      v17,
      (const struct _tlgWrapSz<char> *)&v122,
      (const struct _tlgWrapperByVal<8> *)v119);
  }
  v55 = *((double *)this + 15);
  *((_DWORD *)this + 88) = 0;
  *((_DWORD *)this + 90) = 0;
  LODWORD(v56) = 30000;
  *((_DWORD *)this + 91) = 0;
  *((_DWORD *)this + 92) = 0;
  *((_DWORD *)this + 98) = 0;
  *((_DWORD *)this + 99) = 0;
  *((_DWORD *)this + 93) = 100;
  *((_QWORD *)this + 17) = 10000000 / (__int64)v55;
  *(_QWORD *)v119 = (__int64)(v55 * 10000000.0);
  *((_DWORD *)this + 89) = 1065353216;
  *((_DWORD *)this + 95) = 1065353216;
  *((_DWORD *)this + 96) = 1065353216;
  *((_DWORD *)this + 97) = 1065353216;
  if ( a6 < 0x7530 )
  {
    LODWORD(v56) = 400;
    if ( a6 >= 0x190 )
      v56 = (__int64)((double)a6 * v55 / *((double *)this + 18));
  }
  v128 = *((_QWORD *)this + 40);
  *((_QWORD *)&v129 + 1) = *(_QWORD *)((char *)this + 92);
  LODWORD(v132) = *((_DWORD *)this + 42);
  HIDWORD(v132) = *((_DWORD *)this + 44);
  v133 = *((_DWORD *)this + 46);
  v57 = *((_DWORD *)this + 47);
  *(_QWORD *)&v129 = __PAIR64__(a3, a2);
  v58 = *((_QWORD *)this + 8);
  v134 = v57;
  v59 = *((_DWORD *)this + 87);
  v131 = __PAIR64__(a5, a8);
  v135 = v59;
  v130 = v55;
  v60 = *(__int64 (__fastcall **)(__int64, __int64 *, ColorConversionRGB2YUVShader *, const char *))(*(_QWORD *)v58 + 16LL);
  if ( *((_DWORD *)this + 41) == 1 )
  {
    v122 = 0;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v122);
    v61 = 1;
    v62 = 0;
  }
  else
  {
    v125 = v121;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v125);
    v61 = 0;
    v62 = 2;
  }
  v123 = *((const char **)this + 38);
  TCntPtr<CTermInputMgr>::SafeAddRef((TCntPtr<class CTermInputMgr> *)&v123);
  v117 = *((_DWORD *)this + 102);
  ImageMediaType = v60(v58, &v128, v120, v127);
  if ( v62 != 0 )
    TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v125);
  if ( v61 != 0 )
    TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v122);
  if ( ImageMediaType < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v64 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v63, v16);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        41,
        (unsigned int)&WPP_37bf33a26d30316bb5be4286e1db256f_Traceguids,
        v64,
        (__int64)"Failed to initialize the HEVC Encoder",
        ImageMediaType);
    }
    goto LABEL_206;
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 88LL))(*((_QWORD *)this + 8)) != 0 )
  {
    v66 = MFVideoFormat_NV12;
    LODWORD(v125) = 1;
  }
  else
  {
    v66 = MFVideoFormat_IYUV;
    LODWORD(v125) = 0;
  }
  v67 = *((_DWORD *)this + 26);
  v68 = *((_DWORD *)this + 25);
  v69 = *((const CMFApi **)this + 38);
  v137 = v66;
  ImageMediaType = HevcCompressor::CreateImageMediaType(v69, v65, v68, v67, v56, (IMFMediaType **)this + 34);
  if ( ImageMediaType < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v71 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v70, v16);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        42,
        (unsigned int)&WPP_37bf33a26d30316bb5be4286e1db256f_Traceguids,
        v71,
        (__int64)"CreateMediaType( RGB ) failed",
        ImageMediaType);
    }
    goto LABEL_206;
  }
  v72 = v119[0];
  ImageMediaType = HevcCompressor::CreateEncMediaType(
                     *((const CMFApi **)this + 38),
                     &v137,
                     *((_DWORD *)this + 25),
                     *((_DWORD *)this + 26),
                     v115,
                     v119[0],
                     0x989680u,
                     v117,
                     0,
                     (IMFMediaType **)this + 35);
  if ( ImageMediaType < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v74 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v73, v16);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        43,
        (unsigned int)&WPP_37bf33a26d30316bb5be4286e1db256f_Traceguids,
        v74,
        (__int64)"CreateMediaType( YUV ) failed",
        ImageMediaType);
    }
    goto LABEL_206;
  }
  LODWORD(v123) = HevcCompressor::CreateEncMediaType(
                    *((const CMFApi **)this + 38),
                    &MFVideoFormat_HEVC,
                    *((_DWORD *)this + 25),
                    *((_DWORD *)this + 26),
                    v116,
                    v72,
                    0x989680u,
                    v118,
                    1000 * (int)v56,
                    (IMFMediaType **)this + 36);
  ImageMediaType = (int)v123;
  if ( (int)v123 < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v76 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v75, v16);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        44,
        (unsigned int)&WPP_37bf33a26d30316bb5be4286e1db256f_Traceguids,
        v76,
        (__int64)"CreateMediaType( H264 ) failed",
        ImageMediaType);
    }
    goto LABEL_206;
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 96LL))(*((_QWORD *)this + 8)) != 0
    && (*((_DWORD *)this + 102) != 0 || v124 == 0)
    && *((_DWORD *)this + 41) == 0 )
  {
    v79 = *((_QWORD *)this + 7);
    if ( v79 != 0 )
    {
      *((_DWORD *)this + 86) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v79 + 40LL))(v79);
      if ( (unsigned int)CallbackContext <= 3 )
        goto LABEL_121;
      v120 = (ColorConversionRGB2YUVShader *)"Test code";
      v90 = &unk_180199C21;
      goto LABEL_120;
    }
    v120 = (ColorConversionRGB2YUVShader *)operator new(0x98u);
    if ( v120 != nullptr )
    {
      v122 = *(_QWORD *)(*((_QWORD *)this + 8) + 56LL);
      TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v122);
      v81 = *((_DWORD *)this + 102);
      v82 = *((_QWORD *)this + 15);
      v83 = *((_DWORD *)this + 26);
      v84 = *((_DWORD *)this + 25);
      v85 = *((_DWORD *)this + 22);
      v86 = *((_DWORD *)this + 21);
      v87 = v121;
      *(_QWORD *)v119 = *((_QWORD *)this + 38);
      TCntPtr<CTermInputMgr>::SafeAddRef((TCntPtr<class CTermInputMgr> *)v119);
      v88 = ColorConversionRGB2YUVShader::ColorConversionRGB2YUVShader(
              v120,
              (TCntPtr<CWppAutoTrace> *)v119,
              v87,
              v86,
              v85,
              v84,
              v83,
              v82,
              a7,
              v81,
              (TCntPtr<class IRdpSQMLogger> *)&v122);
      ImageMediaType = (int)v123;
      v89 = v88;
    }
    else
    {
      v89 = 0;
    }
    *((_QWORD *)this + 7) = v89;
    if ( v89 == 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_26;
      }
      v24 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v80, v16);
      v25 = 45;
      v26 = "ColorConversionRGB2YUVShader";
      goto LABEL_25;
    }
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v89 + 40LL))(v89) != 0 )
    {
      *((_DWORD *)this + 86) = 1;
      if ( (unsigned int)CallbackContext <= 4 )
        goto LABEL_121;
      v120 = (ColorConversionRGB2YUVShader *)"Using hardware (shader) color converter";
      v90 = &unk_180199CB1;
LABEL_120:
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v78,
        v90,
        v16,
        v17,
        (const struct _tlgWrapSz<char> *)&v120);
      goto LABEL_121;
    }
    v78 = *((const struct _tlgProvider_t **)this + 7);
    if ( v78 != nullptr )
      (*(void (__fastcall **)(const struct _tlgProvider_t *, __int64))(*(_QWORD *)v78 + 32LL))(v78, 1);
    *((_QWORD *)this + 7) = 0;
  }
LABEL_121:
  if ( *((_DWORD *)this + 86) == 0 )
  {
    if ( (unsigned int)CallbackContext > 4 )
    {
      v120 = (ColorConversionRGB2YUVShader *)"Can't use hardware color converter, try software.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v78,
        &unk_180199CB1,
        v16,
        v17,
        (const struct _tlgWrapSz<char> *)&v120);
    }
    ImageMediaType = CMFApi::CreateSample(*((CMFApi **)this + 38), *((_DWORD *)this + 28), (IMFSample **)this + 37);
    if ( ImageMediaType < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v92 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v91, v16);
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          46,
          (unsigned int)&WPP_37bf33a26d30316bb5be4286e1db256f_Traceguids,
          v92,
          (__int64)"CreateSample failed on YUV sample",
          ImageMediaType);
      }
      goto LABEL_206;
    }
    ImageMediaType = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 37) + 304LL))(
                       *((_QWORD *)this + 37),
                       *((_QWORD *)this + 17));
    if ( ImageMediaType < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v94 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v77, v16);
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          47,
          (unsigned int)&WPP_37bf33a26d30316bb5be4286e1db256f_Traceguids,
          v94,
          (__int64)"m_spYUVSample->SetSampleDuration() failed.",
          ImageMediaType);
      }
      goto LABEL_206;
    }
    if ( *((_QWORD *)this + 7) != 0 )
    {
      if ( (unsigned int)CallbackContext > 3 )
      {
        v120 = (ColorConversionRGB2YUVShader *)"Test code";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v93,
          &unk_180199C21,
          v16,
          v17,
          (const struct _tlgWrapSz<char> *)&v120);
      }
    }
    else
    {
      v95 = *((_DWORD *)this + 101);
      if ( (_DWORD)v125 != 0 )
      {
        if ( v95 != 0 )
        {
          if ( *((_DWORD *)this + 102) != 0 )
          {
            v98 = (ColorConversionRGB2NV12CPU_AVCv2 *)operator new(0x60u);
            if ( v98 != nullptr )
              v98 = ColorConversionRGB2NV12CPU_AVCv2::ColorConversionRGB2NV12CPU_AVCv2(
                      v98,
                      (HevcCompressor *)((char *)this + 208),
                      *((_DWORD *)this + 21),
                      *((_DWORD *)this + 22),
                      *((_DWORD *)this + 25),
                      *((_DWORD *)this + 26),
                      *((double *)this + 15),
                      *((_DWORD *)this + 87));
            *((_QWORD *)this + 7) = v98;
            if ( v98 == nullptr )
            {
              if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_26;
              }
              v24 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v77, v16);
              v25 = 50;
              v26 = "ColorConversionRGB2NV12CPU_AVCv2";
              goto LABEL_25;
            }
          }
          else
          {
            v97 = (ColorConversionRGB2NV12CPU_AVCv1 *)operator new(0x60u);
            if ( v97 != nullptr )
              v97 = ColorConversionRGB2NV12CPU_AVCv1::ColorConversionRGB2NV12CPU_AVCv1(
                      v97,
                      (HevcCompressor *)((char *)this + 208),
                      *((_DWORD *)this + 21),
                      *((_DWORD *)this + 22),
                      *((_DWORD *)this + 25),
                      *((_DWORD *)this + 26),
                      *((double *)this + 15),
                      v124,
                      *((_DWORD *)this + 87));
            *((_QWORD *)this + 7) = v97;
            if ( v97 == nullptr )
            {
              if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_26;
              }
              v24 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v77, v16);
              v25 = 49;
              v26 = "ColorConversionRGB2NV12CPU_AVCv1";
              goto LABEL_25;
            }
          }
        }
        else
        {
          v96 = (ColorConversionRGB2NV12CPU_AVC420 *)operator new(0x60u);
          if ( v96 != nullptr )
            v96 = ColorConversionRGB2NV12CPU_AVC420::ColorConversionRGB2NV12CPU_AVC420(
                    v96,
                    (HevcCompressor *)((char *)this + 208),
                    *((_DWORD *)this + 21),
                    *((_DWORD *)this + 22),
                    *((_DWORD *)this + 25),
                    *((_DWORD *)this + 26),
                    *((double *)this + 15),
                    *((_DWORD *)this + 87));
          *((_QWORD *)this + 7) = v96;
          if ( v96 == nullptr )
          {
            if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_26;
            }
            v24 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v77, v16);
            v25 = 48;
            v26 = "ColorConversionRGB2NV12CPU_AVC420";
            goto LABEL_25;
          }
        }
      }
      else if ( v95 != 0 )
      {
        if ( *((_DWORD *)this + 102) != 0 )
        {
          v101 = (ColorConversionRGB2IYUVCPU_AVCv2 *)operator new(0x60u);
          if ( v101 != nullptr )
            v101 = ColorConversionRGB2IYUVCPU_AVCv2::ColorConversionRGB2IYUVCPU_AVCv2(
                     v101,
                     (HevcCompressor *)((char *)this + 208),
                     *((_DWORD *)this + 21),
                     *((_DWORD *)this + 22),
                     *((_DWORD *)this + 25),
                     *((_DWORD *)this + 26),
                     *((double *)this + 15),
                     *((_DWORD *)this + 87));
          *((_QWORD *)this + 7) = v101;
          if ( v101 == nullptr )
          {
            if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_26;
            }
            v24 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v77, v16);
            v25 = 53;
            v26 = "ColorConversionRGB2IYUVCPU_AVCv2";
            goto LABEL_25;
          }
        }
        else
        {
          v100 = (ColorConversionRGB2IYUVCPU_AVCv1 *)operator new(0x60u);
          if ( v100 != nullptr )
            v100 = ColorConversionRGB2IYUVCPU_AVCv1::ColorConversionRGB2IYUVCPU_AVCv1(
                     v100,
                     (HevcCompressor *)((char *)this + 208),
                     *((_DWORD *)this + 21),
                     *((_DWORD *)this + 22),
                     *((_DWORD *)this + 25),
                     *((_DWORD *)this + 26),
                     *((double *)this + 15),
                     v124,
                     *((_DWORD *)this + 87));
          *((_QWORD *)this + 7) = v100;
          if ( v100 == nullptr )
          {
            if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_26;
            }
            v24 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v77, v16);
            v25 = 52;
            v26 = "ColorConversionRGB2IYUVCPU_AVCv1";
            goto LABEL_25;
          }
        }
      }
      else
      {
        v99 = (ColorConversionRGB2IYUVCPU_AVC420 *)operator new(0x60u);
        if ( v99 != nullptr )
          v99 = ColorConversionRGB2IYUVCPU_AVC420::ColorConversionRGB2IYUVCPU_AVC420(
                  v99,
                  (HevcCompressor *)((char *)this + 208),
                  *((_DWORD *)this + 21),
                  *((_DWORD *)this + 22),
                  *((_DWORD *)this + 25),
                  *((_DWORD *)this + 26),
                  *((double *)this + 15),
                  *((_DWORD *)this + 87));
        *((_QWORD *)this + 7) = v99;
        if ( v99 == nullptr )
        {
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_26;
          }
          v24 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v77, v16);
          v25 = 51;
          v26 = "ColorConversionRGB2IYUVCPU_AVC420";
          goto LABEL_25;
        }
      }
    }
  }
  if ( *((_QWORD *)this + 7) != 0 )
  {
    if ( a7 == 0 )
    {
      ImageMediaType = RgnlibBA_CreateInstance((char *)this + 312);
      if ( ImageMediaType < 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v104 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v103, v16);
          WPP_SF_DsD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            55,
            (unsigned int)&WPP_37bf33a26d30316bb5be4286e1db256f_Traceguids,
            v104,
            (__int64)"RgnlibBA_CreateInstance failed",
            ImageMediaType);
        }
        goto LABEL_206;
      }
      v105 = *((_DWORD *)this + 54);
      v106 = operator new(16LL * v105);
      v108 = v106;
      if ( v106 != nullptr )
        `vector constructor iterator'(v106, 0x10u, v105, (void *(*)(void *))RdpRect::RdpRect);
      else
        v108 = nullptr;
      *((_QWORD *)this + 54) = v108;
      if ( v108 == nullptr )
      {
        ImageMediaType = -2147024882;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v109 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v107, v16);
          WPP_SF_DsD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            56,
            (unsigned int)&WPP_37bf33a26d30316bb5be4286e1db256f_Traceguids,
            v109,
            (__int64)"Rect array allocation failed",
            14);
        }
        goto LABEL_206;
      }
    }
    *((_DWORD *)this + 85) = *(_DWORD *)v127;
    if ( ImageMediaType >= 0 )
      goto LABEL_209;
    goto LABEL_206;
  }
  ImageMediaType = -2147024882;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v102 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v77, v16);
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      54,
      (unsigned int)&WPP_37bf33a26d30316bb5be4286e1db256f_Traceguids,
      v102,
      (__int64)"Failed creating m_pColorConversion",
      14);
  }
LABEL_206:
  v110 = *((_QWORD *)this + 7);
  if ( v110 != 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v110 + 32LL))(v110, 1);
  *((_QWORD *)this + 7) = 0;
LABEL_209:
  if ( v126 != 0 )
    ReleaseSRWLockExclusive(*((PSRWLOCK *)this + 56));
  if ( ImageMediaType >= 0
    && (unsigned int)CallbackContext > 4
    && (unsigned __int8)tlgKeywordOn(&CallbackContext, 0x470000000000LL, v16, v17) != 0 )
  {
    v122 = 0x1000000;
    v120 = (HevcCompressor *)((char *)this + 456);
    v127 = "HEVCCompressor";
    *(_QWORD *)v119 = "Stack";
    v123 = "Checkpoint";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByRef<16>>(
      v111,
      &unk_180199C4A,
      v112,
      v113,
      (const struct _tlgWrapSz<char> *)&v123,
      (const struct _tlgWrapperByVal<8> *)&v122,
      (const struct _tlgWrapSz<char> *)v119,
      (const struct _tlgWrapSz<char> *)&v127,
      (const struct _tlgWrapperByRef<16> *)&v120);
  }
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v121);
  return (unsigned int)ImageMediaType;
}

// ==================== 0x1800a4a50: HevcCompressor::IsEncodingCapable(AvcEncodeSettings::MftSetting) ====================
__int64 __fastcall HevcCompressor::IsEncodingCapable(
        HevcCompressor *this,
        AvcEncodeSettings::MftSetting a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v5; // esi
  int v6; // r14d
  CMFApi *v7; // rax
  CMFApi *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  int ActivityIdPrefix; // eax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  char v15; // di
  int v16; // eax
  int v17; // edx
  const char *v18; // rcx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 (__fastcall *v22)(__m128i *, __int64, _QWORD, __m128i *, LPVOID *, unsigned int *); // rax
  __int64 v23; // rdx
  int v24; // edi
  __int64 v25; // r8
  int v26; // eax
  unsigned int i; // edi
  __int64 (__fastcall *v28)(__m128i *, LPVOID *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // rax
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // r8
  char v32; // r15
  const struct _tlgProvider_t *v33; // rcx
  const _GUID *v34; // r8
  const _GUID *v35; // r9
  int v36; // eax
  const _GUID *v37; // r8
  const _GUID *v38; // r9
  int v39; // eax
  unsigned int v40; // edx
  unsigned int v41; // ebx
  __int64 v42; // rcx
  const struct _tlgProvider_t *v43; // rcx
  const _GUID *v44; // r8
  const _GUID *v45; // r9
  unsigned int v47; // [rsp+58h] [rbp-69h] BYREF
  CMFApi *v48; // [rsp+60h] [rbp-61h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-59h] BYREF
  LPVOID v50; // [rsp+70h] [rbp-51h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-49h] BYREF
  LPVOID v52; // [rsp+80h] [rbp-41h] BYREF
  const char *v53; // [rsp+88h] [rbp-39h] BYREF
  __int64 v54; // [rsp+90h] [rbp-31h] BYREF
  const char *v55; // [rsp+98h] [rbp-29h] BYREF
  const char *v56; // [rsp+A0h] [rbp-21h] BYREF
  __m128i v57; // [rsp+A8h] [rbp-19h] BYREF
  IID rclsid; // [rsp+B8h] [rbp-9h] BYREF
  __m128i v59[2]; // [rsp+C8h] [rbp+7h] BYREF

  v50 = nullptr;
  v47 = 0;
  v5 = 0;
  pv = nullptr;
  v6 = 0;
  rclsid = 0;
  if ( a2 == 0 )
    goto LABEL_50;
  v7 = (CMFApi *)operator new(0xB0u);
  if ( v7 != nullptr )
    v8 = CMFApi::CMFApi(v7);
  else
    v8 = nullptr;
  v48 = v8;
  TCntPtr<CTermInputMgr>::SafeAddRef((TCntPtr<class CTermInputMgr> *)&v48);
  if ( v8 == nullptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v9, v10);
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        31,
        (unsigned int)&WPP_37bf33a26d30316bb5be4286e1db256f_Traceguids,
        ActivityIdPrefix,
        (__int64)"CMFApi");
    }
    goto LABEL_44;
  }
  v12 = CMFApi::Init(v8);
  v15 = v12;
  if ( v12 < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_44;
    }
    v16 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v13, v14);
    v17 = 32;
    v18 = "Failed to init MF API. Cannot use HEVC encoding";
    goto LABEL_15;
  }
  v19 = (*((__int64 (__fastcall **)(__int64, _QWORD))v8 + 7))(131184, 0);
  v15 = v19;
  if ( v19 < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_44;
    }
    v16 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v20, v21);
    v17 = 33;
    v18 = "MFStartup failed. Cannot use HEVC encoding";
LABEL_15:
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v17,
      (unsigned int)&WPP_37bf33a26d30316bb5be4286e1db256f_Traceguids,
      v16,
      (__int64)v18,
      v15);
    goto LABEL_44;
  }
  ppv = nullptr;
  TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&ppv);
  v59[0] = (__m128i)MFMediaType_Video;
  v59[1] = (__m128i)MFVideoFormat_HEVC;
  v22 = *((__int64 (__fastcall **)(__m128i *, __int64, _QWORD, __m128i *, LPVOID *, unsigned int *))v8 + 15);
  v57 = (__m128i)MFT_CATEGORY_VIDEO_ENCODER;
  v24 = v22(&v57, 87, 0, v59, &v50, &v47);
  if ( v24 < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v26 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v23, v25);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        34,
        (unsigned int)&WPP_37bf33a26d30316bb5be4286e1db256f_Traceguids,
        v26,
        (__int64)"spMFApi->_pfnMFTEnumEx failed",
        v24);
    }
    goto LABEL_43;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= v47 )
      goto LABEL_35;
    if ( (*(int (__fastcall **)(_QWORD, const GUID *, IID *))(**((_QWORD **)v50 + i) + 80LL))(
           *((_QWORD *)v50 + i),
           &MFT_TRANSFORM_CLSID_Attribute,
           &rclsid) < 0 )
      continue;
    CoTaskMemFree(pv);
    pv = nullptr;
    v28 = *((__int64 (__fastcall **)(__m128i *, LPVOID *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v8 + 17);
    v57 = (__m128i)rclsid;
    v29 = v28(&v57, &pv, 0, 0, 0, 0, 0);
    v32 = v29;
    if ( v29 < 0 )
      break;
    if ( CoCreateInstance(&rclsid, nullptr, 1u, &IID_IMFTransform, &ppv) >= 0 )
    {
      v6 = 1;
      if ( (unsigned int)CallbackContext > 4 )
      {
        v52 = pv;
        v53 = "Created MFTEncoder from vendor";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v33,
          &unk_180199F06,
          v34,
          v35,
          (const struct _tlgWrapSz<char> *)&v53,
          (const struct _tlgWrapSz<unsigned short> *)&v52);
      }
LABEL_35:
      v36 = (*((__int64 (**)(void))v8 + 8))();
      if ( v36 >= 0 )
      {
        v5 = v6;
      }
      else if ( (unsigned int)CallbackContext > 2 )
      {
        LODWORD(v52) = v36;
        v54 = (__int64)"MFShutdown failed. Will still attempt to use encoder";
        v57.m128i_i64[0] = (__int64)"Error HResult failed";
        v55 = "IsEncodingCapable";
        LODWORD(v53) = 600;
        v56 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\hevccodec\\hevccompressor.cpp";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          (const struct _tlgProvider_t *)"onecoreuap\\termsrv\\rdp\\win\\codecs\\hevccodec\\hevccompressor.cpp",
          &unk_180199E47,
          v37,
          v38,
          (const struct _tlgWrapSz<char> *)&v57,
          (const struct _tlgWrapperByVal<4> *)&v52,
          (const struct _tlgWrapSz<char> *)&v56,
          (const struct _tlgWrapperByVal<4> *)&v53,
          (const struct _tlgWrapSz<char> *)&v55,
          (const struct _tlgWrapSz<char> *)&v54);
      }
      goto LABEL_43;
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v39 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v30, v31);
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      35,
      (unsigned int)&WPP_37bf33a26d30316bb5be4286e1db256f_Traceguids,
      v39,
      (__int64)"m_spMFApi->_pfnMFTGetInfo failed",
      v32);
  }
LABEL_43:
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&ppv);
LABEL_44:
  TCntPtr<CWppAutoTrace>::SafeRelease((TCntPtr<CWppAutoTrace> *)&v48);
  if ( v50 != nullptr )
  {
    CoTaskMemFree(pv);
    v40 = v47;
    v41 = 0;
    for ( pv = nullptr; v41 < v40; ++v41 )
    {
      v42 = *((_QWORD *)v50 + v41);
      if ( v42 != 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
        *((_QWORD *)v50 + v41) = 0;
        v40 = v47;
      }
    }
    CoTaskMemFree(v50);
    v50 = nullptr;
  }
LABEL_50:
  if ( (unsigned int)CallbackContext > 4
    && (unsigned __int8)tlgKeywordOn(&CallbackContext, 0x470000000000LL, a3, a4) != 0 )
  {
    LODWORD(v52) = v5;
    v57.m128i_i64[0] = (__int64)this + 408;
    v54 = 0x1000000;
    v56 = "HEVCCompressor";
    v55 = "Stack";
    ppv = "Checkpoint";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
      v43,
      &unk_180199E99,
      v44,
      v45,
      (const struct _tlgWrapSz<char> *)&ppv,
      (const struct _tlgWrapperByVal<8> *)&v54,
      (const struct _tlgWrapSz<char> *)&v55,
      (const struct _tlgWrapSz<char> *)&v56,
      (const struct _tlgWrapperByRef<16> *)&v57,
      (const struct _tlgWrapperByVal<4> *)&v52);
  }
  return v5;
}

// ==================== 0x1800a5000: HevcCompressor::IsHardwareEncode(ushort * *) ====================
__int64 __fastcall HevcCompressor::IsHardwareEncode(HevcCompressor *this, unsigned __int16 **a2)
{
  unsigned int v4; // esi
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  const struct _tlgProvider_t *v7; // rcx
  const char *v9; // [rsp+50h] [rbp-28h] BYREF
  int v10; // [rsp+80h] [rbp+8h] BYREF
  int v11; // [rsp+88h] [rbp+10h] BYREF
  const char *v12; // [rsp+90h] [rbp+18h] BYREF
  const char *v13; // [rsp+98h] [rbp+20h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 88LL))(*((_QWORD *)this + 2));
  if ( v4 != 0 )
  {
    v7 = (const struct _tlgProvider_t *)(unsigned int)(*((_DWORD *)this + 73) - 1);
    if ( (unsigned int)v7 > 1 && (unsigned int)CallbackContext > 2 )
    {
      v10 = 635;
      v12 = "IsHardwareEncode";
      v11 = -2147024377;
      v13 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\hevccodec\\hevccompressor.cpp";
      v9 = "HEVC encoder setting does not match with the HEVC hardware encoder";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v7,
        &unk_180199DFA,
        v5,
        v6,
        (const struct _tlgWrapSz<char> *)&v9,
        (const struct _tlgWrapperByVal<4> *)&v11,
        (const struct _tlgWrapSz<char> *)&v13,
        (const struct _tlgWrapperByVal<4> *)&v10,
        (const struct _tlgWrapSz<char> *)&v12);
    }
  }
  if ( a2 != nullptr )
    *a2 = *(unsigned __int16 **)(*((_QWORD *)this + 2) + 192LL);
  return v4;
}

