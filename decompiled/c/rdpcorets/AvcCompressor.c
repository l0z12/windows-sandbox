// Binary: rdpcorets.dll
// Group:  AvcCompressor.c
// Functions: 4

// ==================== 0x18008c530: AvcCompressor::GetMaxEncodedFrameSize(uint *) ====================
__int64 __fastcall AvcCompressor::GetMaxEncodedFrameSize(
        AvcCompressor *this,
        unsigned int *a2,
        const _GUID *a3,
        const _GUID *a4)
{
  unsigned int v4; // ebx
  const char *v6; // [rsp+50h] [rbp-20h] BYREF
  const char *v7; // [rsp+58h] [rbp-18h] BYREF
  const char *v8; // [rsp+60h] [rbp-10h] BYREF
  int v9; // [rsp+88h] [rbp+18h] BYREF
  int v10; // [rsp+90h] [rbp+20h] BYREF
  const char *v11; // [rsp+98h] [rbp+28h] BYREF

  v4 = 0;
  if ( a2 != nullptr )
  {
    *a2 = *((_DWORD *)this + 95);
  }
  else
  {
    v4 = 0x80004003;
    if ( (unsigned int)CallbackContext > 2 )
    {
      v9 = 1921;
      v11 = "pcbMaxEncFrameSize is NULL";
      v10 = -2147467261;
      v6 = "GetMaxEncodedFrameSize";
      v7 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avccompressor.cpp";
      v8 = "Error condition failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)0x80004003LL,
        &unk_180199670,
        a3,
        a4,
        (const struct _tlgWrapSz<char> *)&v8,
        (const struct _tlgWrapperByVal<4> *)&v10,
        (const struct _tlgWrapSz<char> *)&v7,
        (const struct _tlgWrapperByVal<4> *)&v9,
        (const struct _tlgWrapSz<char> *)&v6,
        (const struct _tlgWrapSz<char> *)&v11);
    }
  }
  return v4;
}

// ==================== 0x18008d400: AvcCompressor::InitializeHelper(uint,uint,QPSettings &,int,ulong,int,int,AvcEncodeSettings::MftSetting &,int,RdpSurface *) ====================
__int64 __fastcall AvcCompressor::InitializeHelper(
        AvcCompressor *this,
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
  CMFApi *v11; // rbx
  __int64 v15; // rdx
  __int64 v16; // r8
  int v17; // r12d
  unsigned int ActivityIdPrefix; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  CMFApi *v21; // rax
  const _GUID *v22; // r8
  const _GUID *v23; // r9
  char *v24; // rdi
  __int64 v25; // rcx
  int ImageMediaType; // ebx
  const char *v27; // rax
  unsigned int *v28; // rax
  int v29; // eax
  __int64 v30; // rdx
  unsigned int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // r8
  unsigned int v34; // eax
  int SupportedSSELevel; // eax
  __int64 v36; // rdx
  __int64 v37; // r8
  int v38; // eax
  const char *v39; // rcx
  int v40; // r8d
  int v41; // r9d
  unsigned int v42; // eax
  int v43; // edx
  int v44; // ecx
  __int64 CompressorOutputAvc; // rax
  unsigned int v46; // r8d
  unsigned int v47; // edx
  __int64 v48; // rdx
  unsigned int v49; // eax
  __int64 v50; // rcx
  double v51; // xmm6_8
  double v52; // xmm0_8
  unsigned int v53; // eax
  __int64 v54; // rdx
  __int64 v55; // r8
  double v56; // xmm1_8
  __int64 v57; // rdi
  int v58; // eax
  __int64 v59; // r15
  __int64 (__fastcall *v60)(__int64, __int64 *, ColorConversionRGB2YUVShader *, char *); // r12
  int v61; // esi
  int v62; // r14d
  __int64 v63; // rdx
  char *v64; // r14
  int v65; // esi
  unsigned int v66; // eax
  const _GUID *v67; // rdx
  GUID v68; // xmm0
  unsigned int v69; // r9d
  unsigned int v70; // r8d
  const CMFApi *v71; // rcx
  unsigned int v72; // esi
  int v73; // edi
  int v74; // ebx
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // r8
  unsigned int v78; // eax
  __int64 v79; // rcx
  int v80; // ebx
  __int64 v81; // xmm6_8
  unsigned int v82; // edi
  unsigned int v83; // esi
  unsigned int v84; // r14d
  unsigned int v85; // r15d
  ID3D11ShaderResourceView *v86; // r12
  __int64 v87; // rax
  PVOID *v88; // rax
  unsigned int v89; // eax
  __int64 v90; // rdx
  unsigned int v91; // eax
  unsigned int v92; // eax
  int v93; // eax
  ColorConversionRGB2NV12CPU_AVC420 *v94; // rax
  __int64 v95; // rdx
  int v96; // eax
  int v97; // edx
  const char *v98; // rcx
  ColorConversionRGB2NV12CPU_AVCv1 *v99; // rax
  __int64 v100; // rdx
  ColorConversionRGB2NV12CPU_AVCv2 *v101; // rax
  __int64 v102; // rdx
  ColorConversionRGB2IYUVCPU_AVC420 *v103; // rax
  __int64 v104; // rdx
  ColorConversionRGB2IYUVCPU_AVCv1 *v105; // rax
  __int64 v106; // rdx
  ColorConversionRGB2IYUVCPU_AVCv2 *v107; // rax
  __int64 v108; // rdx
  unsigned int v109; // eax
  const struct _tlgProvider_t *v110; // rcx
  const _GUID *v111; // r8
  const _GUID *v112; // r9
  unsigned int v113; // esi
  void *v114; // rax
  const struct _tlgProvider_t *v115; // rcx
  const _GUID *v116; // r8
  const _GUID *v117; // r9
  void *v118; // rdi
  __int64 v119; // rcx
  unsigned int v121; // [rsp+28h] [rbp-E0h]
  unsigned int v122; // [rsp+28h] [rbp-E0h]
  struct _tlgWrapSz<char> *v123; // [rsp+38h] [rbp-D0h]
  unsigned int v124; // [rsp+40h] [rbp-C8h]
  unsigned int v125; // [rsp+40h] [rbp-C8h]
  struct _tlgWrapSz<char> *v126; // [rsp+48h] [rbp-C0h]
  IMFMediaType **v127; // [rsp+50h] [rbp-B8h]
  int v128[2]; // [rsp+68h] [rbp-A0h] BYREF
  ID3D11ShaderResourceView *v129; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v130[2]; // [rsp+78h] [rbp-90h] BYREF
  char *v131; // [rsp+80h] [rbp-88h] BYREF
  const char *v132; // [rsp+88h] [rbp-80h] BYREF
  ColorConversionRGB2YUVShader *v133; // [rsp+90h] [rbp-78h] BYREF
  unsigned int v134[2]; // [rsp+98h] [rbp-70h] BYREF
  ID3D11ShaderResourceView *v135; // [rsp+A0h] [rbp-68h] BYREF
  int v136[4]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v137; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v138; // [rsp+C0h] [rbp-48h]
  float v139; // [rsp+D0h] [rbp-38h]
  unsigned __int64 v140; // [rsp+D4h] [rbp-34h]
  __int64 v141; // [rsp+DCh] [rbp-2Ch]
  int v142; // [rsp+E4h] [rbp-24h]
  int v143; // [rsp+E8h] [rbp-20h]
  int v144; // [rsp+ECh] [rbp-1Ch]
  int v145; // [rsp+F0h] [rbp-18h]
  int v146; // [rsp+F4h] [rbp-14h]
  struct SlimRWLock *v147; // [rsp+F8h] [rbp-10h] BYREF
  _GUID v148; // [rsp+100h] [rbp-8h] BYREF
  __int128 v149; // [rsp+110h] [rbp+8h]

  v11 = nullptr;
  v139 = 0.0;
  v131 = (char *)a9;
  v137 = 0;
  v138 = 0;
  v140 = 0;
  v141 = 0;
  v135 = nullptr;
  v133 = a4;
  v128[0] = a8;
  v142 = 800;
  v143 = 300000000;
  TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v135);
  v147 = nullptr;
  v17 = 0;
  v136[0] = 0;
  if ( a2 == 0 || a3 == 0 )
  {
    ImageMediaType = -2147024809;
    goto LABEL_230;
  }
  if ( *((_DWORD *)this + 40) != 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v15, v16);
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        24,
        &WPP_23bcb5f46f4634bc7b6a8fadcf11232f_Traceguids,
        ActivityIdPrefix);
    }
    *a9 = 2;
  }
  if ( *((_DWORD *)this + 49) != 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v19 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v15, v16);
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 25, &WPP_23bcb5f46f4634bc7b6a8fadcf11232f_Traceguids, v19);
    }
    *a9 = 0;
  }
  *((_DWORD *)this + 21) = a2;
  *((_DWORD *)this + 22) = a3;
  if ( *((_DWORD *)this + 115) != 0 )
    v20 = (a2 + 31) & 0xFFFFFFE0;
  else
    v20 = (a2 + 15) & 0xFFFFFFF0;
  *((_DWORD *)this + 25) = v20;
  *((_DWORD *)this + 26) = (a3 + 15) & 0xFFFFFFF0;
  if ( (unsigned int)(*a9 - 1) > 2 )
  {
LABEL_61:
    SupportedSSELevel = GetSupportedSSELevel();
    *((_DWORD *)this + 113) = 2592000;
    *((_DWORD *)this + 99) = a10;
    *((_DWORD *)this + 96) = SupportedSSELevel >= 2;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v38 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v36, v37);
      v39 = "enabled";
      if ( a10 != 0 )
        v39 = "disabled";
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        28,
        (unsigned int)&WPP_23bcb5f46f4634bc7b6a8fadcf11232f_Traceguids,
        v38,
        (__int64)v39);
    }
    v40 = *((_DWORD *)this + 25);
    v41 = *((_DWORD *)this + 26);
    *((_DWORD *)this + 23) = v40;
    *((_DWORD *)this + 27) = 4 * v41 * v40;
    *((_DWORD *)this + 28) = (unsigned int)(3 * v41 * v40) >> 1;
    v42 = a3;
    if ( (a3 & 1) != 0 )
      v42 = a3 + 1;
    v43 = *((_DWORD *)this + 22);
    v44 = *((_DWORD *)this + 21);
    *((_DWORD *)this + 24) = v42;
    CompressorOutputAvc = `anonymous namespace'::CreateCompressorOutputAvc(v44, v43, v40, v41);
    v46 = *((_DWORD *)this + 26);
    v47 = *((_DWORD *)this + 25);
    *((_QWORD *)this + 9) = CompressorOutputAvc;
    ImageMediaType = AdvanceFeatureMap::Initialize((AvcCompressor *)((char *)this + 224), v47, v46, v17);
    if ( ImageMediaType < 0 )
    {
      if ( (unsigned int)CallbackContext > 2 )
      {
        LODWORD(v129) = 1075;
        *(_QWORD *)v130 = "m_featureMap.Initialize() failed";
        v132 = "InitializeHelper";
        v131 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avccompressor.cpp";
        v27 = "Error HResult failed";
        goto LABEL_26;
      }
      goto LABEL_230;
    }
    v49 = *((_DWORD *)this + 25) * *((_DWORD *)this + 26);
    *((_QWORD *)this + 16) = 0;
    v149 = _xmm;
    v50 = 0;
    v51 = 983040.0 / (double)(v49 >> 8);
    *((double *)this + 15) = v51;
    v148 = (_GUID)_xmm;
    while ( (unsigned int)v50 < 4 )
    {
      v52 = *((double *)&v148.Data1 + v50);
      if ( v51 > v52 )
      {
        *((double *)this + 15) = v52;
        v51 = v52;
        break;
      }
      v50 = (unsigned int)(v50 + 1);
    }
    if ( v51 >= 30.0 )
    {
      v51 = 30.0;
      *((_QWORD *)this + 15) = 0x403E000000000000LL;
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v53 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v48, v22);
      WPP_SF_Dg(*((_QWORD *)WPP_GLOBAL_Control + 2), v54, v55, v53, *(_QWORD *)&v51);
    }
    v56 = *((double *)this + 15);
    *((_DWORD *)this + 101) = 0;
    *((_DWORD *)this + 103) = 0;
    LODWORD(v57) = 30000;
    *((_DWORD *)this + 104) = 0;
    *((_DWORD *)this + 105) = 0;
    *((_DWORD *)this + 111) = 0;
    *((_DWORD *)this + 112) = 0;
    *((_DWORD *)this + 106) = 100;
    *((_QWORD *)this + 17) = 10000000 / (__int64)v56;
    *(_QWORD *)v130 = (__int64)(v56 * 10000000.0);
    *((_DWORD *)this + 102) = 1065353216;
    *((_DWORD *)this + 108) = 1065353216;
    *((_DWORD *)this + 109) = 1065353216;
    *((_DWORD *)this + 110) = 1065353216;
    if ( a6 < 0x7530 )
    {
      LODWORD(v57) = 400;
      if ( a6 >= 0x190 )
        v57 = (__int64)((double)a6 * v56 / *((double *)this + 18));
    }
    v137 = *((_QWORD *)this + 45);
    *((_QWORD *)&v138 + 1) = *(_QWORD *)((char *)this + 92);
    v140 = __PAIR64__(a5, v128[0]);
    LODWORD(v141) = *((_DWORD *)this + 42);
    HIDWORD(v141) = *((_DWORD *)this + 44);
    v142 = *((_DWORD *)this + 46);
    v143 = *((_DWORD *)this + 47);
    v144 = *((_DWORD *)this + 99);
    v58 = *((_DWORD *)this + 51);
    *(_QWORD *)&v138 = __PAIR64__(a3, a2);
    v59 = *((_QWORD *)this + 8);
    v145 = v58;
    v146 = *((_DWORD *)this + 52);
    v139 = v56;
    v60 = *(__int64 (__fastcall **)(__int64, __int64 *, ColorConversionRGB2YUVShader *, char *))(*(_QWORD *)v59 + 16LL);
    if ( *((_DWORD *)this + 41) == 1 )
    {
      v132 = nullptr;
      TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v132);
      v61 = 1;
      v62 = 0;
    }
    else
    {
      v129 = v135;
      TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v129);
      v61 = 0;
      v62 = 2;
    }
    *(_QWORD *)v134 = *((_QWORD *)this + 43);
    TCntPtr<CTermInputMgr>::SafeAddRef((TCntPtr<class CTermInputMgr> *)v134);
    v124 = *((_DWORD *)this + 115);
    ImageMediaType = v60(v59, &v137, v133, v131);
    if ( v62 != 0 )
      TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v129);
    if ( v61 != 0 )
      TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v132);
    if ( ImageMediaType < 0 )
    {
      if ( (unsigned int)CallbackContext > 2 )
      {
        LODWORD(v129) = 1170;
        v133 = (ColorConversionRGB2YUVShader *)"Failed to initialize the AVC Encoder";
        *(_QWORD *)v130 = "InitializeHelper";
        v132 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avccompressor.cpp";
        v131 = "Error HResult failed";
        v127 = (IMFMediaType **)&v133;
        v126 = (struct _tlgWrapSz<char> *)v130;
        v123 = (struct _tlgWrapSz<char> *)&v132;
        v28 = (unsigned int *)&v131;
        goto LABEL_27;
      }
      goto LABEL_230;
    }
    v64 = v131;
    v65 = 0;
    v66 = *(_DWORD *)v131 - 1;
    v25 = v66 <= 2;
    *((_DWORD *)this + 97) = v25;
    if ( v66 > 2 )
    {
      v88 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v92 = RdpX_GetActivityIdPrefix(v25, v63, v22);
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 35, &WPP_23bcb5f46f4634bc7b6a8fadcf11232f_Traceguids, v92);
        v88 = (PVOID *)WPP_GLOBAL_Control;
      }
      goto LABEL_159;
    }
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 96LL))(*((_QWORD *)this + 8)) != 0 )
    {
      v68 = MFVideoFormat_NV12;
      LODWORD(v129) = 1;
    }
    else
    {
      v68 = MFVideoFormat_IYUV;
      LODWORD(v129) = 0;
    }
    v69 = *((_DWORD *)this + 26);
    v70 = *((_DWORD *)this + 25);
    v71 = *((const CMFApi **)this + 43);
    v148 = v68;
    ImageMediaType = AvcCompressor::CreateImageMediaType(v71, v67, v70, v69, v57, (IMFMediaType **)this + 39);
    if ( ImageMediaType < 0 )
    {
      if ( (unsigned int)CallbackContext > 2 )
      {
        LODWORD(v129) = 1207;
        v133 = (ColorConversionRGB2YUVShader *)"CreateMediaType( RGB ) failed";
        *(_QWORD *)v130 = "InitializeHelper";
        v132 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avccompressor.cpp";
        v131 = "Error HResult failed";
        v127 = (IMFMediaType **)&v133;
        v126 = (struct _tlgWrapSz<char> *)v130;
        v123 = (struct _tlgWrapSz<char> *)&v132;
        v28 = (unsigned int *)&v131;
        goto LABEL_27;
      }
      goto LABEL_230;
    }
    v72 = v130[0];
    ImageMediaType = AvcCompressor::CreateEncMediaType(
                       *((const CMFApi **)this + 43),
                       &v148,
                       *((_DWORD *)this + 25),
                       *((_DWORD *)this + 26),
                       v121,
                       v130[0],
                       0x989680u,
                       v124,
                       0,
                       (IMFMediaType **)this + 40);
    if ( ImageMediaType < 0 )
    {
      if ( (unsigned int)CallbackContext > 2 )
      {
        LODWORD(v129) = 1222;
        v133 = (ColorConversionRGB2YUVShader *)"CreateMediaType( YUV ) failed";
        *(_QWORD *)v130 = "InitializeHelper";
        v132 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avccompressor.cpp";
        v131 = "Error HResult failed";
        v127 = (IMFMediaType **)&v133;
        v126 = (struct _tlgWrapSz<char> *)v130;
        v123 = (struct _tlgWrapSz<char> *)&v132;
        v28 = (unsigned int *)&v131;
        goto LABEL_27;
      }
      goto LABEL_230;
    }
    v134[0] = AvcCompressor::CreateEncMediaType(
                *((const CMFApi **)this + 43),
                &MFVideoFormat_H264,
                *((_DWORD *)this + 25),
                *((_DWORD *)this + 26),
                v122,
                v72,
                0x989680u,
                v125,
                1000 * (int)v57,
                (IMFMediaType **)this + 41);
    ImageMediaType = v134[0];
    if ( (v134[0] & 0x80000000) != 0 )
    {
      if ( (unsigned int)CallbackContext > 2 )
      {
        LODWORD(v129) = 1237;
        v133 = (ColorConversionRGB2YUVShader *)"CreateMediaType( H264 ) failed";
        *(_QWORD *)v130 = "InitializeHelper";
        v132 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avccompressor.cpp";
        v131 = "Error HResult failed";
        v127 = (IMFMediaType **)&v133;
        v126 = (struct _tlgWrapSz<char> *)v130;
        v123 = (struct _tlgWrapSz<char> *)&v132;
        v28 = (unsigned int *)&v131;
        goto LABEL_27;
      }
      goto LABEL_230;
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v73 = *((_DWORD *)this + 41);
      v74 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 104LL))(*((_QWORD *)this + 8));
      v78 = RdpX_GetActivityIdPrefix(v76, v75, v77);
      WPP_SF_DdD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        30,
        &WPP_23bcb5f46f4634bc7b6a8fadcf11232f_Traceguids,
        v78,
        v74,
        v73);
    }
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 104LL))(*((_QWORD *)this + 8)) != 0
      && (*((_DWORD *)this + 115) != 0 || v128[0] == 0)
      && *((_DWORD *)this + 41) == 0 )
    {
      v79 = *((_QWORD *)this + 7);
      if ( v79 != 0 )
      {
        *((_DWORD *)this + 98) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v79 + 40LL))(v79);
        v88 = (PVOID *)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
        {
          goto LABEL_141;
        }
        v89 = RdpX_GetActivityIdPrefix(v25, v63, v22);
        v90 = 33;
      }
      else
      {
        v133 = (ColorConversionRGB2YUVShader *)operator new(0x98u);
        if ( v133 != nullptr )
        {
          v132 = *(const char **)(*((_QWORD *)this + 8) + 64LL);
          TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v132);
          v80 = *((_DWORD *)this + 115);
          v81 = *((_QWORD *)this + 15);
          v82 = *((_DWORD *)this + 26);
          v83 = *((_DWORD *)this + 25);
          v84 = *((_DWORD *)this + 22);
          v85 = *((_DWORD *)this + 21);
          v86 = v135;
          *(_QWORD *)v130 = *((_QWORD *)this + 43);
          TCntPtr<CTermInputMgr>::SafeAddRef((TCntPtr<class CTermInputMgr> *)v130);
          v87 = ColorConversionRGB2YUVShader::ColorConversionRGB2YUVShader(
                  v133,
                  (TCntPtr<CWppAutoTrace> *)v130,
                  v86,
                  v85,
                  v84,
                  v83,
                  v82,
                  v81,
                  a7,
                  v80,
                  (TCntPtr<class IRdpSQMLogger> *)&v132);
          v64 = v131;
          v25 = v87;
        }
        else
        {
          v25 = 0;
        }
        *((_QWORD *)this + 7) = v25;
        if ( v25 == 0 )
        {
          ImageMediaType = -2147024882;
          if ( (unsigned int)CallbackContext > 2 )
          {
            LODWORD(v129) = 1271;
            v133 = (ColorConversionRGB2YUVShader *)"Failed creating m_pColorConversion ColorConversionRGB2YUVShader";
            *(_QWORD *)v130 = "InitializeHelper";
            v132 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avccompressor.cpp";
            v131 = "Error HResult failed";
            v127 = (IMFMediaType **)&v133;
            v126 = (struct _tlgWrapSz<char> *)v130;
            v123 = (struct _tlgWrapSz<char> *)&v132;
            v28 = (unsigned int *)&v131;
            goto LABEL_27;
          }
          goto LABEL_230;
        }
        if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v25 + 40LL))(v25) != 0 )
        {
          *((_DWORD *)this + 98) = 1;
          v88 = (PVOID *)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
          {
            goto LABEL_141;
          }
          v89 = RdpX_GetActivityIdPrefix(v25, v63, v22);
          v90 = 31;
        }
        else
        {
          v25 = *((_QWORD *)this + 7);
          if ( v25 != 0 )
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 32LL))(v25, 1);
          *((_QWORD *)this + 7) = 0;
          v88 = (PVOID *)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
          {
            goto LABEL_141;
          }
          v89 = RdpX_GetActivityIdPrefix(v25, v63, v22);
          v90 = 32;
        }
      }
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), v90, &WPP_23bcb5f46f4634bc7b6a8fadcf11232f_Traceguids, v89);
    }
    v88 = (PVOID *)WPP_GLOBAL_Control;
LABEL_141:
    if ( *((_DWORD *)this + 98) != 0 )
    {
      ImageMediaType = v134[0];
    }
    else
    {
      if ( v88 != &WPP_GLOBAL_Control && (*((_DWORD *)v88 + 7) & 0x100) != 0 && *((_BYTE *)v88 + 25) >= 4u )
      {
        v91 = RdpX_GetActivityIdPrefix(v25, v63, v22);
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 34, &WPP_23bcb5f46f4634bc7b6a8fadcf11232f_Traceguids, v91);
      }
      ImageMediaType = CMFApi::CreateSample(*((CMFApi **)this + 43), *((_DWORD *)this + 28), (IMFSample **)this + 42);
      if ( ImageMediaType < 0 )
      {
        if ( (unsigned int)CallbackContext > 2 )
        {
          LODWORD(v129) = 1301;
          v133 = (ColorConversionRGB2YUVShader *)"CreateSample failed on YUV sample";
          *(_QWORD *)v130 = "InitializeHelper";
          v132 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avccompressor.cpp";
          v131 = "Error HResult failed";
          v127 = (IMFMediaType **)&v133;
          v126 = (struct _tlgWrapSz<char> *)v130;
          v123 = (struct _tlgWrapSz<char> *)&v132;
          v28 = (unsigned int *)&v131;
          goto LABEL_27;
        }
        goto LABEL_230;
      }
      ImageMediaType = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 42) + 304LL))(
                         *((_QWORD *)this + 42),
                         *((_QWORD *)this + 17));
      if ( ImageMediaType < 0 )
      {
        if ( (unsigned int)CallbackContext > 2 )
        {
          LODWORD(v129) = 1304;
          v133 = (ColorConversionRGB2YUVShader *)"m_spYUVSample->SetSampleDuration() failed.";
          *(_QWORD *)v130 = "InitializeHelper";
          v132 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avccompressor.cpp";
          v131 = "Error HResult failed";
          v127 = (IMFMediaType **)&v133;
          v126 = (struct _tlgWrapSz<char> *)v130;
          v123 = (struct _tlgWrapSz<char> *)&v132;
          v28 = (unsigned int *)&v131;
          goto LABEL_27;
        }
        goto LABEL_230;
      }
      v88 = (PVOID *)WPP_GLOBAL_Control;
    }
    v65 = (int)v129;
LABEL_159:
    if ( *((_DWORD *)this + 98) == 0 )
    {
      if ( *((_QWORD *)this + 7) != 0 )
      {
        if ( v88 != &WPP_GLOBAL_Control && (*((_DWORD *)v88 + 7) & 0x100) != 0 && *((_BYTE *)v88 + 25) >= 3u )
        {
          v109 = RdpX_GetActivityIdPrefix(v25, v63, v22);
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 42, &WPP_23bcb5f46f4634bc7b6a8fadcf11232f_Traceguids, v109);
        }
      }
      else
      {
        v93 = *((_DWORD *)this + 114);
        if ( v65 != 0 )
        {
          if ( v93 != 0 )
          {
            if ( *((_DWORD *)this + 115) != 0 )
            {
              v101 = (ColorConversionRGB2NV12CPU_AVCv2 *)operator new(0x60u);
              if ( v101 != nullptr )
                v101 = ColorConversionRGB2NV12CPU_AVCv2::ColorConversionRGB2NV12CPU_AVCv2(
                         v101,
                         (AvcCompressor *)((char *)this + 224),
                         *((_DWORD *)this + 21),
                         *((_DWORD *)this + 22),
                         *((_DWORD *)this + 25),
                         *((_DWORD *)this + 26),
                         *((double *)this + 15),
                         *((_DWORD *)this + 99));
              *((_QWORD *)this + 7) = v101;
              if ( v101 == nullptr )
              {
                if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
                  || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
                  || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                {
                  goto LABEL_171;
                }
                v96 = RdpX_GetActivityIdPrefix(v25, v102, v22);
                v97 = 38;
                v98 = "ColorConversionRGB2NV12CPU_AVCv2";
                goto LABEL_170;
              }
            }
            else
            {
              v99 = (ColorConversionRGB2NV12CPU_AVCv1 *)operator new(0x60u);
              if ( v99 != nullptr )
                v99 = ColorConversionRGB2NV12CPU_AVCv1::ColorConversionRGB2NV12CPU_AVCv1(
                        v99,
                        (AvcCompressor *)((char *)this + 224),
                        *((_DWORD *)this + 21),
                        *((_DWORD *)this + 22),
                        *((_DWORD *)this + 25),
                        *((_DWORD *)this + 26),
                        *((double *)this + 15),
                        v128[0],
                        *((_DWORD *)this + 99));
              *((_QWORD *)this + 7) = v99;
              if ( v99 == nullptr )
              {
                if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
                  || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
                  || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                {
                  goto LABEL_171;
                }
                v96 = RdpX_GetActivityIdPrefix(v25, v100, v22);
                v97 = 37;
                v98 = "ColorConversionRGB2NV12CPU_AVCv1";
                goto LABEL_170;
              }
            }
          }
          else
          {
            v94 = (ColorConversionRGB2NV12CPU_AVC420 *)operator new(0x60u);
            if ( v94 != nullptr )
              v94 = ColorConversionRGB2NV12CPU_AVC420::ColorConversionRGB2NV12CPU_AVC420(
                      v94,
                      (AvcCompressor *)((char *)this + 224),
                      *((_DWORD *)this + 21),
                      *((_DWORD *)this + 22),
                      *((_DWORD *)this + 25),
                      *((_DWORD *)this + 26),
                      *((double *)this + 15),
                      *((_DWORD *)this + 99));
            *((_QWORD *)this + 7) = v94;
            if ( v94 == nullptr )
            {
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v96 = RdpX_GetActivityIdPrefix(v25, v95, v22);
                v97 = 36;
                v98 = "ColorConversionRGB2NV12CPU_AVC420";
LABEL_170:
                WPP_SF_Ds(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  v97,
                  (unsigned int)&WPP_23bcb5f46f4634bc7b6a8fadcf11232f_Traceguids,
                  v96,
                  (__int64)v98);
              }
LABEL_171:
              ImageMediaType = -2147024882;
              goto LABEL_230;
            }
          }
        }
        else if ( v93 != 0 )
        {
          if ( *((_DWORD *)this + 115) != 0 )
          {
            v107 = (ColorConversionRGB2IYUVCPU_AVCv2 *)operator new(0x60u);
            if ( v107 != nullptr )
              v107 = ColorConversionRGB2IYUVCPU_AVCv2::ColorConversionRGB2IYUVCPU_AVCv2(
                       v107,
                       (AvcCompressor *)((char *)this + 224),
                       *((_DWORD *)this + 21),
                       *((_DWORD *)this + 22),
                       *((_DWORD *)this + 25),
                       *((_DWORD *)this + 26),
                       *((double *)this + 15),
                       *((_DWORD *)this + 99));
            *((_QWORD *)this + 7) = v107;
            if ( v107 == nullptr )
            {
              if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_171;
              }
              v96 = RdpX_GetActivityIdPrefix(v25, v108, v22);
              v97 = 41;
              v98 = "ColorConversionRGB2IYUVCPU_AVCv2";
              goto LABEL_170;
            }
          }
          else
          {
            v105 = (ColorConversionRGB2IYUVCPU_AVCv1 *)operator new(0x60u);
            if ( v105 != nullptr )
              v105 = ColorConversionRGB2IYUVCPU_AVCv1::ColorConversionRGB2IYUVCPU_AVCv1(
                       v105,
                       (AvcCompressor *)((char *)this + 224),
                       *((_DWORD *)this + 21),
                       *((_DWORD *)this + 22),
                       *((_DWORD *)this + 25),
                       *((_DWORD *)this + 26),
                       *((double *)this + 15),
                       v128[0],
                       *((_DWORD *)this + 99));
            *((_QWORD *)this + 7) = v105;
            if ( v105 == nullptr )
            {
              if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_171;
              }
              v96 = RdpX_GetActivityIdPrefix(v25, v106, v22);
              v97 = 40;
              v98 = "ColorConversionRGB2IYUVCPU_AVCv1";
              goto LABEL_170;
            }
          }
        }
        else
        {
          v103 = (ColorConversionRGB2IYUVCPU_AVC420 *)operator new(0x60u);
          if ( v103 != nullptr )
            v103 = ColorConversionRGB2IYUVCPU_AVC420::ColorConversionRGB2IYUVCPU_AVC420(
                     v103,
                     (AvcCompressor *)((char *)this + 224),
                     *((_DWORD *)this + 21),
                     *((_DWORD *)this + 22),
                     *((_DWORD *)this + 25),
                     *((_DWORD *)this + 26),
                     *((double *)this + 15),
                     *((_DWORD *)this + 99));
          *((_QWORD *)this + 7) = v103;
          if ( v103 == nullptr )
          {
            if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_171;
            }
            v96 = RdpX_GetActivityIdPrefix(v25, v104, v22);
            v97 = 39;
            v98 = "ColorConversionRGB2IYUVCPU_AVC420";
            goto LABEL_170;
          }
        }
      }
    }
    if ( *((_QWORD *)this + 7) != 0 )
    {
      if ( a7 == 0 )
      {
        ImageMediaType = RgnlibBA_CreateInstance((char *)this + 352);
        if ( ImageMediaType < 0 )
        {
          if ( (unsigned int)CallbackContext > 2 )
          {
            v134[0] = 1426;
            v133 = (ColorConversionRGB2YUVShader *)"RgnlibBA_CreateInstance failed";
            LODWORD(v129) = ImageMediaType;
            *(_QWORD *)v130 = "InitializeHelper";
            v132 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avccompressor.cpp";
            v131 = "Error HResult failed";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
              v110,
              &unk_180199670,
              v111,
              v112,
              (const struct _tlgWrapSz<char> *)&v131,
              (const struct _tlgWrapperByVal<4> *)&v129,
              (const struct _tlgWrapSz<char> *)&v132,
              (const struct _tlgWrapperByVal<4> *)v134,
              (const struct _tlgWrapSz<char> *)v130,
              (const struct _tlgWrapSz<char> *)&v133);
          }
          goto LABEL_230;
        }
        v113 = *((_DWORD *)this + 58);
        v114 = operator new(16LL * v113);
        v118 = v114;
        if ( v114 != nullptr )
          `vector constructor iterator'(v114, 0x10u, v113, (void *(*)(void *))RdpRect::RdpRect);
        else
          v118 = nullptr;
        *((_QWORD *)this + 60) = v118;
        if ( v118 == nullptr )
        {
          ImageMediaType = -2147024882;
          if ( (unsigned int)CallbackContext > 2 )
          {
            v134[0] = 1437;
            v133 = (ColorConversionRGB2YUVShader *)"Rect array allocation failed";
            LODWORD(v129) = -2147024882;
            *(_QWORD *)v130 = "InitializeHelper";
            v132 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avccompressor.cpp";
            v131 = "Error HResult failed";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
              v115,
              &unk_180199670,
              v116,
              v117,
              (const struct _tlgWrapSz<char> *)&v131,
              (const struct _tlgWrapperByVal<4> *)&v129,
              (const struct _tlgWrapSz<char> *)&v132,
              (const struct _tlgWrapperByVal<4> *)v134,
              (const struct _tlgWrapSz<char> *)v130,
              (const struct _tlgWrapSz<char> *)&v133);
          }
          goto LABEL_230;
        }
      }
      *((_DWORD *)this + 100) = *(_DWORD *)v64;
      if ( ImageMediaType >= 0 )
        goto LABEL_233;
      goto LABEL_230;
    }
    ImageMediaType = -2147024882;
    if ( (unsigned int)CallbackContext > 2 )
    {
      v134[0] = 1420;
      v133 = (ColorConversionRGB2YUVShader *)"Failed creating m_pColorConversion";
      LODWORD(v129) = -2147024882;
      *(_QWORD *)v130 = "InitializeHelper";
      v132 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avccompressor.cpp";
      v131 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)v25,
        &unk_180199670,
        v22,
        v23,
        (const struct _tlgWrapSz<char> *)&v131,
        (const struct _tlgWrapperByVal<4> *)&v129,
        (const struct _tlgWrapSz<char> *)&v132,
        (const struct _tlgWrapperByVal<4> *)v134,
        (const struct _tlgWrapSz<char> *)v130,
        (const struct _tlgWrapSz<char> *)&v133);
    }
    goto LABEL_230;
  }
  v21 = (CMFApi *)operator new(0xB0u);
  if ( v21 != nullptr )
    v11 = CMFApi::CMFApi(v21);
  v24 = (char *)this + 344;
  if ( v11 != *((CMFApi **)this + 43) )
  {
    TCntPtr<CWppAutoTrace>::SafeRelease((AvcCompressor *)((char *)this + 344));
    *(_QWORD *)v24 = v11;
    TCntPtr<CTermInputMgr>::SafeAddRef((AvcCompressor *)((char *)this + 344));
  }
  v25 = *(_QWORD *)v24;
  if ( *(_QWORD *)v24 == 0 )
  {
    ImageMediaType = -2147024882;
    if ( (unsigned int)CallbackContext > 2 )
    {
      LODWORD(v129) = 990;
      *(_QWORD *)v130 = "Failed creating CMFApi";
      v132 = "InitializeHelper";
      v131 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avccompressor.cpp";
      v27 = "Error condition failed";
LABEL_26:
      *(_QWORD *)v134 = v27;
      v127 = (IMFMediaType **)v130;
      v126 = (struct _tlgWrapSz<char> *)&v132;
      v123 = (struct _tlgWrapSz<char> *)&v131;
      v28 = v134;
LABEL_27:
      v128[0] = ImageMediaType;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)v25,
        &unk_180199670,
        v22,
        v23,
        (const struct _tlgWrapSz<char> *)v28,
        (const struct _tlgWrapperByVal<4> *)v128,
        v123,
        (const struct _tlgWrapperByVal<4> *)&v129,
        v126,
        (const struct _tlgWrapSz<char> *)v127);
      goto LABEL_230;
    }
    goto LABEL_230;
  }
  ImageMediaType = CMFApi::Init((CMFApi *)v25);
  if ( ImageMediaType != 0 )
  {
    v25 = *(unsigned int *)v131;
    if ( (unsigned int)(v25 - 2) <= 1 )
    {
      if ( ImageMediaType < 0 )
      {
        if ( (unsigned int)CallbackContext > 2 )
        {
          LODWORD(v129) = 1016;
          *(_QWORD *)v130 = "Failed loading MF APIs.";
          v132 = "InitializeHelper";
          v131 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avccompressor.cpp";
          v27 = "Error HResult failed";
          goto LABEL_26;
        }
        goto LABEL_230;
      }
    }
    else if ( (_DWORD)v25 == 1 )
    {
      if ( (unsigned int)AvcEncodeSettings::GetDefaultOrFallbackAvcEncoderInfo() != 0 )
      {
        if ( ImageMediaType < 0 )
        {
          if ( (unsigned int)CallbackContext > 2 )
          {
            LODWORD(v129) = 1032;
            *(_QWORD *)v130 = "Failed loading MF APIs.";
            v132 = "InitializeHelper";
            v131 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avccompressor.cpp";
            v27 = "Error HResult failed";
            goto LABEL_26;
          }
          goto LABEL_230;
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
        {
          v31 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v30, v22);
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 26, &WPP_23bcb5f46f4634bc7b6a8fadcf11232f_Traceguids, v31);
        }
        *(_DWORD *)v131 = AvcEncodeSettings::GetDefaultOrFallbackAvcEncoderInfo();
      }
    }
    goto LABEL_46;
  }
  v29 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 56LL))(131184, 0);
  ImageMediaType = v29;
  if ( v29 >= 0 )
  {
    if ( (unsigned int)CallbackContext > 4 )
    {
      LODWORD(v129) = v29;
      *(_QWORD *)v130 = "MFStartup called.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)v25,
        &unk_1801996C4,
        v22,
        v23,
        (const struct _tlgWrapSz<char> *)v130,
        (const struct _tlgWrapperByVal<4> *)&v129);
    }
    if ( *(_DWORD *)v131 == 3 && *((_DWORD *)this + 115) != 0 )
      v17 = 1;
LABEL_46:
    if ( a11 != nullptr )
    {
      if ( (int)AvcCompressor::GetInputShaderResourceViewDX11(this, a11, &v147, v136, &v135) < 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          v34 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v32, v33);
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 27, &WPP_23bcb5f46f4634bc7b6a8fadcf11232f_Traceguids, v34);
        }
        if ( v135 != nullptr )
        {
          TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v135);
          v135 = nullptr;
          TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v135);
        }
      }
      else
      {
        *((_QWORD *)this + 62) = v147;
      }
    }
    goto LABEL_61;
  }
  if ( (unsigned int)CallbackContext > 2 )
  {
    LODWORD(v129) = 1002;
    *(_QWORD *)v130 = "MFStartup";
    v132 = "InitializeHelper";
    v131 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avccompressor.cpp";
    v27 = "Error HResult failed";
    goto LABEL_26;
  }
LABEL_230:
  v119 = *((_QWORD *)this + 7);
  if ( v119 != 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v119 + 32LL))(v119, 1);
  *((_QWORD *)this + 7) = 0;
LABEL_233:
  if ( v136[0] != 0 )
    ReleaseSRWLockExclusive(*((PSRWLOCK *)this + 62));
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v135);
  return (unsigned int)ImageMediaType;
}

// ==================== 0x18008ec50: AvcCompressor::IsEncodingCapable(AvcEncodeSettings::MftSetting) ====================
__int64 __fastcall AvcCompressor::IsEncodingCapable(AvcCompressor *this, AvcEncodeSettings::MftSetting a2)
{
  unsigned int v2; // ebx
  CMFApi *v3; // rax
  CMFApi *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  unsigned int ActivityIdPrefix; // eax
  int v8; // eax
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  int v11; // eax
  const _GUID *v12; // r8
  const _GUID *v13; // r9
  int v14; // eax
  const _GUID *v15; // r8
  const _GUID *v16; // r9
  const char *v18; // [rsp+50h] [rbp-20h] BYREF
  const char *v19; // [rsp+58h] [rbp-18h] BYREF
  const char *v20; // [rsp+60h] [rbp-10h] BYREF
  const char *v21; // [rsp+68h] [rbp-8h] BYREF
  int v22; // [rsp+98h] [rbp+28h] BYREF
  int v23; // [rsp+A0h] [rbp+30h] BYREF
  CMFApi *v24; // [rsp+A8h] [rbp+38h] BYREF

  v2 = 0;
  if ( a2 != 0 )
  {
    v3 = (CMFApi *)operator new(0xB0u);
    if ( v3 != nullptr )
      v4 = CMFApi::CMFApi(v3);
    else
      v4 = nullptr;
    v24 = v4;
    TCntPtr<CTermInputMgr>::SafeAddRef((TCntPtr<class CTermInputMgr> *)&v24);
    if ( v4 != nullptr )
    {
      v8 = CMFApi::Init(v4);
      if ( v8 >= 0 )
      {
        v11 = (*((__int64 (__fastcall **)(__int64, _QWORD))v4 + 7))(131184, 0);
        if ( v11 >= 0 )
        {
          v14 = (*((__int64 (**)(void))v4 + 8))();
          if ( v14 >= 0 )
          {
            v2 = 1;
          }
          else if ( (unsigned int)CallbackContext > 2 )
          {
            v23 = v14;
            v21 = "MFShutdown failed. Will still attempt to use encoder";
            v18 = "Error HResult failed";
            v20 = "IsEncodingCapable";
            v22 = 613;
            v19 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avccompressor.cpp";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
              (const struct _tlgProvider_t *)"onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avccompressor.cpp",
              &unk_180199670,
              v15,
              v16,
              (const struct _tlgWrapSz<char> *)&v18,
              (const struct _tlgWrapperByVal<4> *)&v23,
              (const struct _tlgWrapSz<char> *)&v19,
              (const struct _tlgWrapperByVal<4> *)&v22,
              (const struct _tlgWrapSz<char> *)&v20,
              (const struct _tlgWrapSz<char> *)&v21);
          }
        }
        else if ( (unsigned int)CallbackContext > 2 )
        {
          v23 = v11;
          v21 = "MFStartup failed";
          v18 = "Error HResult failed";
          v20 = "IsEncodingCapable";
          v22 = 610;
          v19 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avccompressor.cpp";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
            (const struct _tlgProvider_t *)"onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avccompressor.cpp",
            &unk_180199670,
            v12,
            v13,
            (const struct _tlgWrapSz<char> *)&v18,
            (const struct _tlgWrapperByVal<4> *)&v23,
            (const struct _tlgWrapSz<char> *)&v19,
            (const struct _tlgWrapperByVal<4> *)&v22,
            (const struct _tlgWrapSz<char> *)&v20,
            (const struct _tlgWrapSz<char> *)&v21);
        }
      }
      else if ( (unsigned int)CallbackContext > 2 )
      {
        v23 = v8;
        v18 = "Failed to init MF API";
        v21 = "Error HResult failed";
        v19 = "IsEncodingCapable";
        v22 = 607;
        v20 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avccompressor.cpp";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          (const struct _tlgProvider_t *)"onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avccompressor.cpp",
          &unk_180199670,
          v9,
          v10,
          (const struct _tlgWrapSz<char> *)&v21,
          (const struct _tlgWrapperByVal<4> *)&v23,
          (const struct _tlgWrapSz<char> *)&v20,
          (const struct _tlgWrapperByVal<4> *)&v22,
          (const struct _tlgWrapSz<char> *)&v19,
          (const struct _tlgWrapSz<char> *)&v18);
      }
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v5, v6);
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        11,
        &WPP_23bcb5f46f4634bc7b6a8fadcf11232f_Traceguids,
        ActivityIdPrefix);
    }
    TCntPtr<CWppAutoTrace>::SafeRelease((TCntPtr<CWppAutoTrace> *)&v24);
  }
  else
  {
    return 1;
  }
  return v2;
}

// ==================== 0x18008eed0: AvcCompressor::IsHardwareEncode(ushort * *) ====================
__int64 __fastcall AvcCompressor::IsHardwareEncode(AvcCompressor *this, unsigned __int16 **a2)
{
  __int64 v4; // r8
  int v5; // ecx
  __int64 result; // rax
  unsigned int ActivityIdPrefix; // eax

  if ( *((_DWORD *)this + 85) != 0
    && (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 96LL))(*((_QWORD *)this + 2)) != 0 )
  {
    v5 = *((_DWORD *)this + 88);
    result = 1;
    if ( v5 != 2
      && v5 != 1
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, v4);
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        12,
        &WPP_23bcb5f46f4634bc7b6a8fadcf11232f_Traceguids,
        ActivityIdPrefix);
      result = 1;
    }
  }
  else
  {
    result = 0;
  }
  if ( a2 != nullptr )
    *a2 = *(unsigned __int16 **)(*((_QWORD *)this + 2) + 232LL);
  return result;
}

