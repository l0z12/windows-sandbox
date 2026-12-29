// Binary: rdpcorets.dll
// Group:  HevcEncoder.c
// Functions: 29

// ==================== 0x1800a6b0c: HevcEncoder::HevcEncoder(void) ====================
HevcEncoder *__fastcall HevcEncoder::HevcEncoder(HevcEncoder *this)
{
  TCntPtr<struct IRDPWDUMX_StackEx> *v2; // rcx
  __int128 v3; // xmm0
  GUID ActivityId; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = &HevcEncoder::`vftable';
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_DWORD *)this + 12) = 0;
  v2 = (HevcEncoder *)((char *)this + 56);
  *(_QWORD *)v2 = 0;
  TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef(v2);
  *((_QWORD *)this + 8) = 0;
  TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((HevcEncoder *)((char *)this + 64));
  *((_QWORD *)this + 9) = 0;
  TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((HevcEncoder *)((char *)this + 72));
  *((_QWORD *)this + 10) = 0;
  TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((HevcEncoder *)((char *)this + 80));
  *((_QWORD *)this + 11) = 0;
  TCntPtr<CTermInputMgr>::SafeAddRef((HevcEncoder *)((char *)this + 88));
  *((_QWORD *)this + 12) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 15) = 0;
  *((_QWORD *)this + 16) = 0;
  *((_DWORD *)this + 34) = 0;
  *((_DWORD *)this + 35) = 0xFFFFFF;
  *((_DWORD *)this + 46) = -1;
  *((_BYTE *)this + 144) = 0;
  *((_DWORD *)this + 37) = 0;
  *((_QWORD *)this + 19) = 0;
  *((_QWORD *)this + 20) = 0;
  *((_QWORD *)this + 21) = 0;
  *((_QWORD *)this + 22) = 0;
  *((_DWORD *)this + 47) = 0;
  *((_QWORD *)this + 24) = 0;
  *((_QWORD *)this + 25) = 0;
  *((_DWORD *)this + 52) = 2592000;
  *(_QWORD *)((char *)this + 212) = 30;
  *(_QWORD *)((char *)this + 220) = 0;
  *((_QWORD *)this + 29) = 0;
  *((_QWORD *)this + 30) = 0;
  *((_QWORD *)this + 31) = 0;
  *((_QWORD *)this + 32) = 0;
  *((_QWORD *)this + 33) = 0;
  *((_QWORD *)this + 35) = 0;
  *((_QWORD *)this + 36) = 0;
  *((_QWORD *)this + 37) = 0;
  *((_QWORD *)this + 38) = 0;
  *((_DWORD *)this + 590) = 0;
  *((_QWORD *)this + 296) = 0;
  v3 = (__int128)*RdpActivityId::GetCurrentActivityId(&ActivityId);
  *(__int128 *)((char *)this + 8) = v3;
  return this;
}

// ==================== 0x1800a6c6c: HevcEncoder::~HevcEncoder(void) ====================
void __fastcall HevcEncoder::~HevcEncoder(HevcEncoder *this, unsigned int a2)
{
  void *v3; // rcx
  OutputAvc *v4; // rcx
  _QWORD *v5; // rdi
  __int64 v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  unsigned int v9; // edx
  AvcTracer *v10; // rcx

  *(_QWORD *)this = &HevcEncoder::`vftable';
  v3 = *((void **)this + 25);
  if ( v3 != nullptr )
    operator delete(v3);
  v4 = *((OutputAvc **)this + 19);
  if ( v4 != nullptr )
    OutputAvc::`scalar deleting destructor'(v4, a2);
  CoTaskMemFree(*((LPVOID *)this + 24));
  *((_QWORD *)this + 24) = 0;
  v5 = (_QWORD *)((char *)this + 56);
  v6 = *((_QWORD *)this + 7);
  if ( v6 != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 184LL))(v6, 2);
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v5 + 184LL))(*v5, 1);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v5 + 184LL))(*v5, 0, 0);
    v7 = *((void **)this + 38);
    if ( v7 != nullptr )
    {
      operator delete(v7);
      *((_QWORD *)this + 38) = 0;
    }
  }
  v8 = *((void **)this + 14);
  *((_QWORD *)this + 15) = 0;
  *((_QWORD *)this + 16) = 0;
  operator delete(v8);
  operator delete(*((void **)this + 29));
  operator delete(*((void **)this + 31));
  operator delete(*((void **)this + 30));
  free(*((void **)this + 32));
  free(*((void **)this + 33));
  v10 = *((AvcTracer **)this + 296);
  *((_QWORD *)this + 29) = 0;
  *((_QWORD *)this + 31) = 0;
  *((_QWORD *)this + 30) = 0;
  *((_QWORD *)this + 32) = 0;
  *((_QWORD *)this + 33) = 0;
  if ( v10 != nullptr )
    AvcTracer::`scalar deleting destructor'(v10, v9);
  *((_QWORD *)this + 296) = 0;
  TCntPtr<IRdpSQMLogger>::SafeRelease((HevcEncoder *)((char *)this + 96));
  TCntPtr<CWppAutoTrace>::SafeRelease((HevcEncoder *)((char *)this + 88));
  TCntPtr<IRdpSQMLogger>::SafeRelease((HevcEncoder *)((char *)this + 80));
  TCntPtr<IRdpSQMLogger>::SafeRelease((HevcEncoder *)((char *)this + 72));
  TCntPtr<IRdpSQMLogger>::SafeRelease((HevcEncoder *)((char *)this + 64));
  TCntPtr<IRdpSQMLogger>::SafeRelease((HevcEncoder *)((char *)this + 56));
}

// ==================== 0x1800a6e04: HevcEncoder::CalculateQualityFromQP(uint) ====================
__int64 __fastcall HevcEncoder::CalculateQualityFromQP(HevcEncoder *this, int a2)
{
  __int64 result; // rax
  int v3; // ecx

  result = 1;
  v3 = (int)((double)(*((unsigned __int8 *)this + 141) + 99 * a2 - 5100)
           / (double)(*((unsigned __int8 *)this + 141) - 51)
           + 0.5);
  if ( v3 >= 1 )
  {
    result = (unsigned int)v3;
    if ( v3 > 100 )
      return 100;
  }
  return result;
}

// ==================== 0x1800a6e60: HevcEncoder::CompressUsingMFTEncoder(int,int,ulong,ulong,ComPlainSmartPtr<IMFSample>,uchar *,uint *,AdvanceFeatureMap *,int,int) ====================
__int64 __fastcall HevcEncoder::CompressUsingMFTEncoder(
        HevcEncoder *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        IMFSample **a6,
        unsigned __int8 *a7,
        unsigned int *a8,
        AdvanceFeatureMap *a9,
        int a10,
        int a11)
{
  int v12; // ebp
  int v13; // esi
  unsigned int ActivityIdPrefix; // eax
  int v16; // esi
  OutputAvc **v17; // rbx
  OutputAvc *v18; // rcx
  __int64 v19; // r8
  int v20; // eax
  int v21; // edx
  const char *v22; // rcx
  __int64 v23; // r8

  v12 = a3;
  v13 = a2;
  if ( *((_DWORD *)this + 40) == 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, a2, a3);
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        123,
        &WPP_95132796f1913475fc8f6117d22de218_Traceguids,
        ActivityIdPrefix,
        -2147024846);
    }
    v16 = -2147024846;
    v17 = (OutputAvc **)((char *)this + 152);
    goto LABEL_23;
  }
  v17 = (OutputAvc **)((char *)this + 152);
  *((_DWORD *)this + 44) = a10;
  v18 = *((OutputAvc **)this + 19);
  if ( v18 != nullptr )
    OutputAvc::OutputYUV(v18, *a6);
  v16 = HevcEncoder::ConfigEncoderAPIMFT(this, a9, v13, a4, a5);
  if ( v16 < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v20 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, a2, v19);
      v21 = 124;
      v22 = "ConfigEncoderAPIMFT failed";
LABEL_14:
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v21,
        (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
        v20,
        (__int64)v22,
        v16);
    }
LABEL_23:
    if ( *v17 != nullptr )
      OutputAvc::`scalar deleting destructor'(*v17, a2);
    *v17 = nullptr;
    goto LABEL_26;
  }
  v16 = HevcEncoder::EncodeMFT(this, a7, a8, *a6, a9, v12);
  if ( v16 < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_23;
    }
    v20 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, a2, v23);
    v21 = 125;
    v22 = "EncodeMFT failed";
    goto LABEL_14;
  }
  if ( *v17 != nullptr )
    HevcEncoder::OutputAVCStat(this, *a8, a9, a4, a5, a11);
  ++*((_QWORD *)this + 13);
  if ( v16 != 0 )
    goto LABEL_23;
LABEL_26:
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)a6);
  return (unsigned int)v16;
}

// ==================== 0x1800a7094: HevcEncoder::ConfigEncAPIBitRate(ulong,ulong) ====================
__int64 __fastcall HevcEncoder::ConfigEncAPIBitRate(HevcEncoder *this, unsigned int a2, unsigned int a3)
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
  if ( *((_QWORD *)this + 13) % (__int64)*((unsigned int *)this + 53) == 0 && v4 != *((_DWORD *)this + 54) )
  {
    *((_DWORD *)this + 54) = v4;
    v5 = 1000 * v4 + 1;
  }
  result = (unsigned int)(10 * v4);
  if ( v5 >= (unsigned int)result )
    return v5;
  return result;
}

// ==================== 0x1800a70f4: HevcEncoder::ConfigEncoderAPIMFT(AdvanceFeatureMap *,int,ulong,ulong) ====================
__int64 __fastcall HevcEncoder::ConfigEncoderAPIMFT(
        HevcEncoder *this,
        AdvanceFeatureMap *a2,
        int a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // esi
  __int64 v11; // rdx
  int v12; // edi
  __int64 v13; // r8
  int ActivityIdPrefix; // eax
  int v15; // edx
  const char *v16; // rcx
  RateControlHW *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  RateControlHW *v20; // rax
  int v21; // eax
  const struct _tlgProvider_t *v22; // rcx
  const _GUID *v23; // r8
  const _GUID *v24; // r9
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rcx
  int v29; // eax
  __int64 v30; // [rsp+40h] [rbp-30h] BYREF
  const char *v31; // [rsp+48h] [rbp-28h] BYREF
  __int128 v32; // [rsp+50h] [rbp-20h] BYREF
  __int64 v33; // [rsp+60h] [rbp-10h]
  int v34; // [rsp+90h] [rbp+20h] BYREF

  v30 = 0;
  v33 = 0;
  v32 = 0;
  v8 = HevcEncoder::ConfigEncAPIBitRate(this, a4, a5);
  v10 = v8;
  if ( *(_DWORD *)(v9 + 176) == 0 && v8 != 0 && *(_DWORD *)(v9 + 220) != v8 )
    *(_DWORD *)(v9 + 220) = v8;
  v12 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v9 + 56))(*(_QWORD *)(v9 + 56), &IID_ICodecAPI, &v30);
  if ( v12 < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v11, v13);
      v15 = 63;
      v16 = "Failed getting ICodecAPI to set keyframe.";
LABEL_31:
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v15,
        (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
        ActivityIdPrefix,
        (__int64)v16,
        v12);
      goto LABEL_32;
    }
    goto LABEL_32;
  }
  if ( *((_QWORD *)this + 25) == 0 )
  {
    v17 = (RateControlHW *)operator new(0x124u);
    if ( v17 != nullptr )
    {
      v20 = RateControlHW::RateControlHW(v17);
      *((_QWORD *)this + 25) = v20;
      if ( v20 != nullptr )
      {
        RateControlHW::Init(
          v20,
          (float)*((unsigned int *)this + 53),
          1000 * a5,
          *((_DWORD *)this + 12),
          *((_DWORD *)this + 52),
          *((unsigned __int8 *)this + 141),
          *((unsigned __int8 *)this + 140));
        goto LABEL_14;
      }
    }
    else
    {
      *((_QWORD *)this + 25) = 0;
    }
    v12 = -2147024882;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v29 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v18, v19);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        64,
        (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
        v29,
        (__int64)"output of memory allocation for m_pRateControlHEVC",
        14);
    }
    goto LABEL_32;
  }
LABEL_14:
  if ( *((_DWORD *)this + 44) == 0 && v10 != 0 && *((_DWORD *)this + 55) != v10 )
    RateControlHW::SetDynBitrate(*((RateControlHW **)this + 25), v10);
  if ( (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v30 + 24LL))(
         v30,
         &GUID_2cb5696b_23fb_4ce1_a0f9_ef5b90fd55ca) == 0 )
  {
    LOWORD(v32) = 21;
    v21 = *((unsigned __int8 *)this + 141);
    if ( (_BYTE)v21 != *((_BYTE *)this + 140) && *((_DWORD *)this + 44) == 0 )
      v21 = RateControlHW::CalcFrameQP(
              *((RateControlHW **)this + 25),
              a2,
              *((unsigned __int8 **)this + 15),
              *((_DWORD *)a2 + 5),
              *((_DWORD *)a2 + 4));
    *((_QWORD *)&v32 + 1) = v21;
    v12 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v30 + 72LL))(
            v30,
            &GUID_2cb5696b_23fb_4ce1_a0f9_ef5b90fd55ca,
            &v32);
    if ( v12 < 0 )
    {
      v12 = 0;
      if ( (unsigned int)CallbackContext > 4 )
      {
        v34 = DWORD2(v32);
        v31 = "Set QP for HEVC failed";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v22,
          &unk_18019A175,
          v23,
          v24,
          (const struct _tlgWrapSz<char> *)&v31,
          (const struct _tlgWrapperByVal<4> *)&v34);
      }
    }
  }
  if ( a3 != 0 )
  {
    DWORD2(v32) = 1;
    LOWORD(v32) = 19;
    v12 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v30 + 72LL))(
            v30,
            &GUID_398c1b98_8353_475a_9ef2_8f265d260345,
            &v32);
    if ( v12 < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v25, v26);
      v15 = 65;
      v16 = "spCodecApi->SetValue( CODECAPI_AVEncVideoForceKeyFrame ) failed";
      goto LABEL_31;
    }
  }
LABEL_32:
  v27 = v30;
  if ( v30 != 0 )
  {
    v30 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  }
  return (unsigned int)v12;
}

// ==================== 0x1800a743c: HevcEncoder::ConfigureMFTEncoder(int) ====================
__int64 __fastcall HevcEncoder::ConfigureMFTEncoder(HevcEncoder *this, __int64 a2, __int64 a3)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, char *); // rcx
  int ActivityIdPrefix; // eax
  int v6; // edi
  __int64 v7; // rdx
  const struct _tlgProvider_t *v8; // rcx
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // eax
  int v15; // edx
  const char *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rdx
  const struct _tlgProvider_t *v39; // rcx
  const _GUID *v40; // r8
  const _GUID *v41; // r9
  __int64 v42; // rdx
  const struct _tlgProvider_t *v43; // rcx
  const _GUID *v44; // r8
  const _GUID *v45; // r9
  bool v46; // cf
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  const struct _tlgProvider_t *v50; // rcx
  const _GUID *v51; // r8
  const _GUID *v52; // r9
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r8
  _QWORD *v62; // rax
  __int64 v63; // r8
  __int64 v64; // rsi
  __int64 v65; // r14
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // r8
  int v69; // eax
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // r8
  int v73; // eax
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // r8
  __int64 v77; // rcx
  __int128 v79; // [rsp+30h] [rbp-20h] BYREF
  __int64 v80; // [rsp+40h] [rbp-10h]
  __int64 v81; // [rsp+80h] [rbp+30h] BYREF
  __int64 v82; // [rsp+90h] [rbp+40h] BYREF
  const char *v83; // [rsp+98h] [rbp+48h] BYREF

  v81 = 0;
  v82 = 0;
  v4 = *((__int64 (__fastcall ****)(_QWORD, GUID *, char *))this + 7);
  v80 = 0;
  v79 = 0;
  if ( v4 == nullptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(0, a2, a3);
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        37,
        (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
        ActivityIdPrefix,
        (__int64)"m_spEncoderMFT");
    }
    v6 = -2147467261;
    goto LABEL_130;
  }
  v6 = (**v4)(v4, &IID_IMFMediaEventGenerator, (char *)this + 96);
  if ( v6 == -2147467262 )
  {
    if ( (unsigned int)CallbackContext > 3 )
    {
      v83 = "The selected MF encoder does not support async encode. Switching to sync mode.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v8,
        &unk_18019A129,
        v9,
        v10,
        (const struct _tlgWrapSz<char> *)&v83);
    }
  }
  else if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_130;
    }
    v14 = RdpX_GetActivityIdPrefix(v8, v7, v9);
    v15 = 38;
    v16 = "m_spEncoderMFT->QueryInterface  IID_IMFMediaEventGenerator failed";
LABEL_129:
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v15,
      (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
      v14,
      (__int64)v16,
      v6);
    goto LABEL_130;
  }
  v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 7))(
         *((_QWORD *)this + 7),
         &IID_ICodecAPI,
         &v81);
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_130;
    }
    v14 = RdpX_GetActivityIdPrefix(v12, v11, v13);
    v15 = 39;
    v16 = "pEncoder->QueryInterface( IID_ICodecApi ) failed";
    goto LABEL_129;
  }
  if ( (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v81 + 24LL))(
         v81,
         &GUID_9c27891a_ed7a_40e1_88e8_b22727a024ee) == 0 )
  {
    LOWORD(v79) = 11;
    WORD4(v79) = -1;
    v6 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v81 + 72LL))(
           v81,
           &GUID_9c27891a_ed7a_40e1_88e8_b22727a024ee,
           &v79);
    if ( v6 < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_130;
      }
      v14 = RdpX_GetActivityIdPrefix(v18, v17, v19);
      v15 = 40;
      v16 = "spCodecApi->SetValue( CODECAPI_AVLowLatencyMode ) failed";
      goto LABEL_129;
    }
  }
  if ( (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v81 + 24LL))(
         v81,
         &GUID_3daf6f66_a6a7_45e0_a8e5_f2743f46a3a2) == 0 )
  {
    DWORD2(v79) = *((unsigned __int8 *)this + 140);
    LOWORD(v79) = 19;
    v6 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v81 + 72LL))(
           v81,
           &GUID_3daf6f66_a6a7_45e0_a8e5_f2743f46a3a2,
           &v79);
    if ( v6 < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_130;
      }
      v14 = RdpX_GetActivityIdPrefix(v21, v20, v22);
      v15 = 41;
      v16 = "spCodecApi->SetValue( CODECAPI_AVEncVideoMaxQP ) failed";
      goto LABEL_129;
    }
  }
  if ( (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v81 + 24LL))(
         v81,
         &GUID_0ee22c6a_a37c_4568_b5f1_9d4c2b3ab886) == 0 )
  {
    DWORD2(v79) = *((unsigned __int8 *)this + 141);
    LOWORD(v79) = 19;
    v6 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v81 + 72LL))(
           v81,
           &GUID_0ee22c6a_a37c_4568_b5f1_9d4c2b3ab886,
           &v79);
    if ( v6 < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_130;
      }
      v14 = RdpX_GetActivityIdPrefix(v24, v23, v25);
      v15 = 42;
      v16 = "spCodecApi->SetValue( CODECAPI_AVEncVideoMinQP ) failed";
      goto LABEL_129;
    }
  }
  if ( *((_DWORD *)this + 52) != 0
    && (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v81 + 24LL))(
         v81,
         &GUID_95f31b26_95a4_41aa_9303_246a7fc6eef1) == 0 )
  {
    DWORD2(v79) = *((_DWORD *)this + 52);
    LOWORD(v79) = 19;
    v6 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v81 + 72LL))(
           v81,
           &GUID_95f31b26_95a4_41aa_9303_246a7fc6eef1,
           &v79);
    if ( v6 < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_130;
      }
      v14 = RdpX_GetActivityIdPrefix(v27, v26, v28);
      v15 = 43;
      v16 = "SetValue CODECAPI_AVEncMPVGOPSize failed";
      goto LABEL_129;
    }
  }
  if ( (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v81 + 24LL))(
         v81,
         &GUID_1c0608e9_370c_4710_8a58_cb6181c42423) == 0 )
  {
    LOWORD(v79) = 19;
    DWORD2(v79) = 3;
    v6 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v81 + 72LL))(
           v81,
           &GUID_1c0608e9_370c_4710_8a58_cb6181c42423,
           &v79);
    if ( v6 < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_130;
      }
      v14 = RdpX_GetActivityIdPrefix(v30, v29, v31);
      v15 = 44;
      v16 = "spCodecApi->SetValue( CODECAPI_AVEncCommonRateControlMode ) failed";
      goto LABEL_129;
    }
  }
  if ( (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v81 + 24LL))(
         v81,
         &GUID_98332df8_03cd_476b_89fa_3f9e442dec9f) == 0 )
  {
    LOWORD(v79) = 19;
    DWORD2(v79) = 30;
    v6 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v81 + 72LL))(
           v81,
           &GUID_98332df8_03cd_476b_89fa_3f9e442dec9f,
           &v79);
    if ( v6 < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_130;
      }
      v14 = RdpX_GetActivityIdPrefix(v33, v32, v34);
      v15 = 45;
      v16 = "spCodecApi->SetValue(CODECAPI_AVEncCommonQualityVsSpeed) failed";
      goto LABEL_129;
    }
  }
  if ( (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v81 + 24LL))(
         v81,
         &GUID_8acb8fdd_5e0c_4c66_8729_b8f629ab04fb) == 0 )
  {
    LOWORD(v79) = 19;
    DWORD2(v79) = 1;
    v6 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v81 + 72LL))(
           v81,
           &GUID_8acb8fdd_5e0c_4c66_8729_b8f629ab04fb,
           &v79);
    if ( v6 < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_130;
      }
      v14 = RdpX_GetActivityIdPrefix(v36, v35, v37);
      v15 = 47;
      v16 = "spCodecApi->SetValue( CODECAPI_AVEncVideoDirtyRectEnabled ) failed";
      goto LABEL_129;
    }
  }
  if ( (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v81 + 24LL))(
         v81,
         &GUID_fcbf57a3_7ea5_4b0c_9644_69b40c39c391) == 0 )
  {
    LOWORD(v79) = 19;
    DWORD2(v79) = 100;
    v6 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v81 + 72LL))(
           v81,
           &GUID_fcbf57a3_7ea5_4b0c_9644_69b40c39c391,
           &v79);
    if ( v6 < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_130;
      }
      v14 = RdpX_GetActivityIdPrefix(v39, v38, v40);
      v15 = 48;
      v16 = "spCodecApi->SetValue( CODECAPI_AVEncCommonQuality ) failed";
      goto LABEL_129;
    }
    if ( (unsigned int)CallbackContext > 4 )
    {
      v83 = "Use constant quality 100 as rate control initialization";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v39,
        &unk_18019A0A2,
        v40,
        v41,
        (const struct _tlgWrapSz<char> *)&v83);
    }
  }
  if ( (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v81 + 24LL))(
         v81,
         &GUID_d2e8e399_0623_4bf3_92a8_4d1818529ded) == 0 )
  {
    DWORD2(v79) = 0;
    LOWORD(v79) = 19;
    v6 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v81 + 72LL))(
           v81,
           &GUID_d2e8e399_0623_4bf3_92a8_4d1818529ded,
           &v79);
    if ( v6 < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_130;
      }
      v14 = RdpX_GetActivityIdPrefix(v43, v42, v44);
      v15 = 52;
      v16 = "spCodecApi->SetValue( CODECAPI_AVEnableInLoopDeblockFilter ) failed";
      goto LABEL_129;
    }
    if ( (unsigned int)CallbackContext > 4 )
    {
      v83 = "Able to disable in-loop deblocking in encoding";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v43,
        &unk_18019A0A2,
        v44,
        v45,
        (const struct _tlgWrapSz<char> *)&v83);
    }
  }
  if ( *((_DWORD *)this + 56) != 0
    && (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v81 + 24LL))(
         v81,
         &GUID_8a47ab5a_4798_4c93_b5a5_554f9a3b9f50) == 0 )
  {
    v46 = *((_DWORD *)this + 56) != 0;
    LOWORD(v79) = 19;
    DWORD2(v79) = v46 + 1;
    v6 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v81 + 72LL))(
           v81,
           &GUID_8a47ab5a_4798_4c93_b5a5_554f9a3b9f50,
           &v79);
    if ( v6 < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_130;
      }
      v14 = RdpX_GetActivityIdPrefix(v48, v47, v49);
      v15 = 53;
      v16 = "spCodecApi->SetValue(CODECAPI_AVEncChromaEncodeMode) failed";
      goto LABEL_129;
    }
  }
  if ( (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v81 + 24LL))(
         v81,
         &GUID_d2b46a2a_e8ee_4ec5_869e_449b6c62c81a) != 0 )
  {
    if ( (unsigned int)CallbackContext > 5 )
    {
      v83 = "CODECAPI_AVEncNoInputCopy not supported";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v50,
        &unk_18019A14F,
        v51,
        v52,
        (const struct _tlgWrapSz<char> *)&v83);
    }
  }
  else
  {
    LOWORD(v79) = 19;
    DWORD2(v79) = 1;
    v6 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v81 + 72LL))(
           v81,
           &GUID_d2b46a2a_e8ee_4ec5_869e_449b6c62c81a,
           &v79);
    if ( v6 < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_130;
      }
      v14 = RdpX_GetActivityIdPrefix(v54, v53, v55);
      v15 = 54;
      v16 = "spCodecApi->SetValue(CODECAPI_AVEncNoInputCopy) failed";
      goto LABEL_129;
    }
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 7) + 64LL))(*((_QWORD *)this + 7), &v82);
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_130;
    }
    v14 = RdpX_GetActivityIdPrefix(v57, v56, v58);
    v15 = 55;
    v16 = "pEncoder->GetAttributes() failed";
    goto LABEL_129;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, const GUID *, __int64))(*(_QWORD *)v82 + 168LL))(
         v82,
         &MF_TRANSFORM_ASYNC_UNLOCK,
         1);
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_130;
    }
    v14 = RdpX_GetActivityIdPrefix(v60, v59, v61);
    v15 = 56;
    v16 = "MF_TRANSFORM_ASYNC_UNLOCK failed";
    goto LABEL_129;
  }
  v62 = *((_QWORD **)this + 19);
  if ( v62 != nullptr )
  {
    v63 = 0;
    if ( v62[8] != 0 )
      v63 = v62[8];
    v64 = 0;
    if ( v62[9] != 0 )
      v64 = v62[9];
    v65 = 0;
    if ( v62[10] != 0 )
      v65 = v62[10];
    if ( v63 != 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v82 + 200LL))(v82, &unk_18017C2C0);
      if ( v6 < 0
        && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v69 = RdpX_GetActivityIdPrefix(v67, v66, v68);
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          57,
          (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
          v69,
          (__int64)"Failed to set IMFattribute H264ENC_DUMP_SOURCE",
          v6);
      }
    }
    if ( v64 != 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v82 + 200LL))(v82, &unk_18017C2B0, v64);
      if ( v6 < 0
        && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v73 = RdpX_GetActivityIdPrefix(v71, v70, v72);
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          58,
          (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
          v73,
          (__int64)"Failed to set IMFattribute H264ENC_DUMP_REFS",
          v6);
      }
    }
    if ( v65 != 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v82 + 200LL))(v82, &unk_18017C2D0, v65);
      if ( v6 < 0
        && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v14 = RdpX_GetActivityIdPrefix(v75, v74, v76);
        v15 = 59;
        v16 = "Failed to set IMFattribute H264ENC_DUMP_RECON";
        goto LABEL_129;
      }
    }
  }
LABEL_130:
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v82);
  v77 = v81;
  if ( v81 != 0 )
  {
    v81 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
  }
  return (unsigned int)v6;
}

// ==================== 0x1800a7f54: HevcEncoder::CreateHWEncoderMFT(PreferredHwVendor,unsigned __int64,IMFTransform * *) ====================
__int64 __fastcall HevcEncoder::CreateHWEncoderMFT(
        HevcEncoder *this,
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

  v27 = nullptr;
  TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v27);
  *((_DWORD *)this + 40) = 0;
  v8 = *((void **)this + 24);
  String1 = nullptr;
  v32[0] = (__m128i)MFMediaType_Video;
  v32[1] = (__m128i)MFVideoFormat_HEVC;
  CoTaskMemFree(v8);
  v10 = *((CMFApi **)this + 11);
  *((_QWORD *)this + 24) = 0;
  if ( *((_QWORD *)v10 + 16) != 0
    && a3 != 0
    && (v11 = CMFApi::CreateHWEncoderByLuid(
                v10,
                a3,
                v9,
                (const struct __MIDL___MIDL_itf_mfobjects_0000_0009_0003 *)v32,
                &v27,
                &String1)) >= 0 )
  {
    *((_DWORD *)this + 41) = 1;
  }
  else
  {
    v11 = CMFApi::CreateHWEncoderByVendor(
            *((CMFApi **)this + 11),
            a2,
            v9,
            (const struct __MIDL___MIDL_itf_mfobjects_0000_0009_0003 *)v32,
            (int *)this + 41,
            &v27,
            &String1);
    if ( v11 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
      {
        v12 = String1;
LABEL_17:
        CoTaskMemFree(v12);
        String1 = nullptr;
        if ( (unsigned int)CallbackContext > 2 )
        {
          v30 = "CreateHWEncoderMFT";
          v28 = "Failed to use hardware encoder";
          v25 = 798;
          v29 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\hevccodec\\hevcencoder.cpp";
          v24 = v11;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
            v20,
            &unk_18019A260,
            v21,
            v22,
            (const struct _tlgWrapSz<char> *)&v28,
            (const struct _tlgWrapperByVal<4> *)&v24,
            (const struct _tlgWrapSz<char> *)&v29,
            (const struct _tlgWrapperByVal<4> *)&v25,
            (const struct _tlgWrapSz<char> *)&v30);
        }
        goto LABEL_19;
      }
      v28 = "CreateHWEncoderMFT";
      v31 = "CreateHWEncoderByVendor failed";
      v24 = 760;
      v30 = "Error HResult failed";
      v29 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\hevccodec\\hevcencoder.cpp";
      v25 = v11;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v16,
        &unk_18019A20E,
        v17,
        v18,
        (const struct _tlgWrapSz<char> *)&v30,
        (const struct _tlgWrapperByVal<4> *)&v25,
        (const struct _tlgWrapSz<char> *)&v29,
        (const struct _tlgWrapperByVal<4> *)&v24,
        (const struct _tlgWrapSz<char> *)&v28,
        (const struct _tlgWrapSz<char> *)&v31);
LABEL_8:
      v12 = String1;
      goto LABEL_17;
    }
  }
  v12 = String1;
  if ( wcscmp_0(String1, L"H265 Encoder MFT") == 0 )
  {
    v11 = -2147467259;
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_17;
    v29 = "CreateHWEncoderMFT";
    v30 = "Failed to use hardware encoder - encoder name matching MF Software Encoder";
    v25 = 772;
    v31 = "Error HResult failed";
    v28 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\hevccodec\\hevcencoder.cpp";
    v24 = -2147467259;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v13,
      &unk_18019A20E,
      v14,
      v15,
      (const struct _tlgWrapSz<char> *)&v31,
      (const struct _tlgWrapperByVal<4> *)&v24,
      (const struct _tlgWrapSz<char> *)&v28,
      (const struct _tlgWrapperByVal<4> *)&v25,
      (const struct _tlgWrapSz<char> *)&v29,
      (const struct _tlgWrapSz<char> *)&v30);
    goto LABEL_8;
  }
  v19 = v27;
  *((_DWORD *)this + 42) = 0;
  v27 = nullptr;
  *((_DWORD *)this + 40) = 1;
  *a4 = v19;
  if ( v12 != nullptr )
  {
    *((_QWORD *)this + 24) = v12;
    v12 = nullptr;
    String1 = nullptr;
  }
  else
  {
    *((_QWORD *)this + 24) = L"UNKNOWN HW ENCODER";
  }
  if ( v11 < 0 )
    goto LABEL_17;
LABEL_19:
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v27);
  return (unsigned int)v11;
}

// ==================== 0x1800a85f8: HevcEncoder::CreateSWEncoderMFT(IMFTransform * *) ====================
__int64 __fastcall HevcEncoder::CreateSWEncoderMFT(
        HevcEncoder *this,
        IMFTransform **a2,
        const _GUID *a3,
        const _GUID *a4)
{
  __int64 v6; // rax
  __int64 (__fastcall *v7)(__m128i *, __int64, _QWORD, __m128i *, LPVOID *, unsigned int *); // rax
  int v8; // eax
  __int64 v9; // rdx
  const struct _tlgProvider_t *v10; // rcx
  const _GUID *v11; // r8
  const _GUID *v12; // r9
  int v13; // ebx
  unsigned int i; // edi
  const struct _tlgProvider_t *v15; // rcx
  const _GUID *v16; // r9
  const struct _tlgProvider_t *v17; // rcx
  const _GUID *v18; // r9
  int v19; // eax
  __int64 v20; // rdx
  const struct _tlgProvider_t *v21; // rcx
  const _GUID *v22; // r8
  const _GUID *v23; // r9
  int ActivityIdPrefix; // eax
  _QWORD **v25; // rax
  const struct _tlgProvider_t *v26; // rcx
  const _GUID *v27; // r9
  int v28; // eax
  _QWORD *v29; // rcx
  unsigned int j; // edi
  __int64 v31; // rdx
  unsigned int v33; // [rsp+50h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-51h] BYREF
  int v35; // [rsp+60h] [rbp-49h] BYREF
  const char *v36; // [rsp+68h] [rbp-41h] BYREF
  __m128i v37; // [rsp+70h] [rbp-39h] BYREF
  wchar_t *String1; // [rsp+80h] [rbp-29h] BYREF
  wchar_t *v39; // [rsp+88h] [rbp-21h] BYREF
  int v40; // [rsp+90h] [rbp-19h] BYREF
  const char *v41; // [rsp+98h] [rbp-11h] BYREF
  const char *v42; // [rsp+A0h] [rbp-9h] BYREF
  const char *v43; // [rsp+A8h] [rbp-1h] BYREF
  __m128i v44[2]; // [rsp+B0h] [rbp+7h] BYREF

  *((_DWORD *)this + 40) = 0;
  *((_DWORD *)this + 42) = 0;
  String1 = nullptr;
  v39 = nullptr;
  pv = nullptr;
  v33 = 0;
  if ( (unsigned int)CallbackContext > 5 )
  {
    v36 = "CoCreateInstance CLSID_CMSH265EncoderMFT failed but do not worry yet";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      this,
      &unk_18019A14F,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v36);
  }
  v6 = *((_QWORD *)this + 11);
  v44[0] = (__m128i)MFMediaType_Video;
  v35 = 0;
  v44[1] = (__m128i)MFVideoFormat_HEVC;
  v7 = *(__int64 (__fastcall **)(__m128i *, __int64, _QWORD, __m128i *, LPVOID *, unsigned int *))(v6 + 120);
  v37 = (__m128i)MFT_CATEGORY_VIDEO_ENCODER;
  v8 = v7(&v37, 59, 0, v44, &pv, &v33);
  v13 = v8;
  if ( v8 >= 0 )
  {
    for ( i = 0; i < v33; ++i )
    {
      if ( (*(int (__fastcall **)(_QWORD, void *, wchar_t **, int *))(**((_QWORD **)pv + i) + 104LL))(
             *((_QWORD *)pv + i),
             &MF_MEDIA_EXTENSION_ACTIVATABLE_CLASS_ID,
             &String1,
             &v35) >= 0
        && (*(int (__fastcall **)(_QWORD, void *, wchar_t **, int *))(**((_QWORD **)pv + i) + 104LL))(
             *((_QWORD *)pv + i),
             &MF_MEDIA_EXTENSION_PACKAGE_FAMILY_NAME,
             &v39,
             &v35) >= 0 )
      {
        if ( (unsigned int)CallbackContext > 5 )
        {
          v37.m128i_i64[0] = (__int64)"creating SW encoder from store";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            v15,
            &unk_18019A14F,
            v11,
            v16,
            (const struct _tlgWrapSz<char> *)&v37);
        }
        if ( wcsicmp(String1, L"H265Encoder.CH265EncoderTransform") == 0
          && wcsicmp(v39, L"Microsoft.HEVCVideoExtension_8wekyb3d8bbwe") == 0 )
        {
          _mm_lfence();
          if ( (unsigned int)CallbackContext > 5 )
          {
            v37.m128i_i64[0] = (__int64)"trying to activate transform object";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
              v17,
              &unk_18019A14F,
              v11,
              v18,
              (const struct _tlgWrapSz<char> *)&v37);
          }
          v19 = (*(__int64 (__fastcall **)(_QWORD, GUID *, IMFTransform **))(**((_QWORD **)pv + i) + 264LL))(
                  *((_QWORD *)pv + i),
                  &GUID_bf94c121_5b05_4e6f_8000_ba598961414d,
                  a2);
          v13 = v19;
          if ( (unsigned int)CallbackContext > 5 )
          {
            LODWORD(v36) = v19;
            v37.m128i_i64[0] = (__int64)"Activate transform object succeeded ?";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
              v21,
              &unk_18019A1A4,
              v22,
              v23,
              (const struct _tlgWrapSz<char> *)&v37,
              (const struct _tlgWrapperByVal<4> *)&v36);
          }
          if ( v13 < 0 )
          {
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v20, v22);
              WPP_SF_DsD(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                35,
                (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
                ActivityIdPrefix,
                (__int64)"ActivateObject failed",
                v13);
            }
            goto LABEL_33;
          }
          _mm_lfence();
          CoTaskMemFree(*((LPVOID *)this + 24));
          v25 = (_QWORD **)pv;
          *((_QWORD *)this + 24) = 0;
          if ( (*(int (__fastcall **)(_QWORD *, const GUID *, _QWORD, _QWORD, _QWORD))(*v25[i] + 96LL))(
                 v25[i],
                 &MFT_FRIENDLY_NAME_Attribute,
                 0,
                 0,
                 0) >= 0
            && (unsigned int)CallbackContext > 5 )
          {
            v37.m128i_i64[0] = *((_QWORD *)this + 24);
            v41 = "Created MFT SW encoder from HEVC Video extensions";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
              v26,
              &unk_18019A1D2,
              v11,
              v27,
              (const struct _tlgWrapSz<char> *)&v41,
              (const struct _tlgWrapSz<unsigned short> *)&v37);
          }
          break;
        }
      }
    }
    if ( String1 == nullptr || v39 == nullptr )
    {
      v13 = -2147467259;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v28 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v9, v11);
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          36,
          (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
          v28,
          (__int64)"Failed to retrieve MF MEDIA EXTENSION ACTIVATABLE_CLASS_ID/PACKAGE_FAMILY_NAME; Cannot create HEVC SW encoder",
          5);
      }
    }
  }
  else if ( (unsigned int)CallbackContext > 2 )
  {
    v40 = 827;
    v42 = "m_spMFApi->_pfnMFTEnumEx failed";
    LODWORD(v36) = v8;
    v43 = "CreateSWEncoderMFT";
    v41 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\hevccodec\\hevcencoder.cpp";
    v37.m128i_i64[0] = (__int64)"Error HResult failed";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v10,
      &unk_18019A20E,
      v11,
      v12,
      (const struct _tlgWrapSz<char> *)&v37,
      (const struct _tlgWrapperByVal<4> *)&v36,
      (const struct _tlgWrapSz<char> *)&v41,
      (const struct _tlgWrapperByVal<4> *)&v40,
      (const struct _tlgWrapSz<char> *)&v43,
      (const struct _tlgWrapSz<char> *)&v42);
  }
LABEL_33:
  v29 = pv;
  if ( pv != nullptr )
  {
    for ( j = 0; j < v33; ++j )
    {
      v31 = v29[j];
      if ( v31 != 0 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v31 + 16LL))(v29[j]);
        *((_QWORD *)pv + j) = 0;
        v29 = pv;
      }
    }
    CoTaskMemFree(v29);
    pv = nullptr;
  }
  else
  {
    v13 = -2147467259;
  }
  CoTaskMemFree(String1);
  CoTaskMemFree(v39);
  if ( v13 >= 0 )
  {
    *((_DWORD *)this + 40) = 1;
    *((_DWORD *)this + 42) = 1;
  }
  return (unsigned int)v13;
}

// ==================== 0x1800a8a9c: HevcEncoder::EncodeMFT(uchar *,uint *,IMFSample *,AdvanceFeatureMap *,int) ====================
__int64 __fastcall HevcEncoder::EncodeMFT(
        HevcEncoder *this,
        unsigned __int8 *a2,
        _GUID *a3,
        IMFSample *a4,
        AdvanceFeatureMap *a5,
        int a6)
{
  unsigned int v6; // esi
  int Sample; // ebx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  int ActivityIdPrefix; // eax
  int v15; // edx
  const char *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // r8
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 *v33; // rsi
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // r8
  int v37; // eax
  int v38; // edx
  const char *v39; // rcx
  unsigned int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // rdx
  __int64 v48; // r8
  int v49; // eax
  unsigned int v50; // esi
  int v51; // eax
  OutputAvc *v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // r8
  __int64 v55; // rdx
  __int64 v56; // r8
  __int64 v57; // rdx
  __int64 v58; // r8
  unsigned int v59; // eax
  int v60; // esi
  unsigned int v61; // r12d
  __int64 v62; // rdx
  __int64 v63; // r8
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // r8
  __int64 v67; // rdx
  __int64 v68; // r8
  unsigned __int8 *v69; // rsi
  __int64 v70; // rdx
  const struct _tlgProvider_t *v71; // rcx
  const _GUID *v72; // r8
  const _GUID *v73; // r9
  __int64 v74; // rdx
  __int64 v75; // r8
  __int64 v76; // rdx
  __int64 v77; // r8
  int v78; // eax
  int v79; // edx
  const char *v80; // rcx
  __int64 v81; // rcx
  int v82; // eax
  __int64 v83; // rdx
  __int64 v84; // r8
  __int64 v85; // rdx
  __int64 v86; // r8
  __int64 v87; // rdx
  __int64 v88; // r8
  __int64 *v89; // rcx
  __int64 *v90; // rsi
  int v91; // eax
  __int64 *v92; // rcx
  __int64 v93; // rax
  __int64 v94; // rdx
  __int64 v95; // r8
  int v96; // eax
  int v97; // edx
  const char *v98; // rcx
  unsigned int v99; // eax
  __int64 v100; // rdx
  __int64 v101; // r8
  size_t v102; // r15
  __int64 v103; // rdx
  __int64 v104; // r8
  __int64 v105; // rdx
  __int64 v106; // r8
  __int64 v107; // rdx
  __int64 v108; // r8
  int v109; // eax
  unsigned int v110; // esi
  int v111; // eax
  OutputAvc *v112; // rcx
  __int64 *v113; // rcx
  int v114; // eax
  int v115; // eax
  RateControlHW *v116; // rcx
  __int64 *v118; // [rsp+30h] [rbp-99h] BYREF
  void *Src; // [rsp+38h] [rbp-91h] BYREF
  __int64 v120; // [rsp+40h] [rbp-89h] BYREF
  size_t Size; // [rsp+48h] [rbp-81h] BYREF
  unsigned int v122; // [rsp+50h] [rbp-79h] BYREF
  int v123; // [rsp+54h] [rbp-75h] BYREF
  unsigned __int8 *v124; // [rsp+58h] [rbp-71h] BYREF
  __int64 v125; // [rsp+60h] [rbp-69h] BYREF
  void **p_Src; // [rsp+68h] [rbp-61h] BYREF
  __int64 *v127; // [rsp+70h] [rbp-59h]
  __m128i v128; // [rsp+78h] [rbp-51h]
  __int64 v129; // [rsp+88h] [rbp-41h] BYREF
  __int64 *v130; // [rsp+90h] [rbp-39h]
  __m128i v131; // [rsp+98h] [rbp-31h]
  unsigned int v132[2]; // [rsp+A8h] [rbp-21h] BYREF
  int v133; // [rsp+B0h] [rbp-19h]
  __int64 *v134; // [rsp+B8h] [rbp-11h] BYREF
  int v135; // [rsp+C0h] [rbp-9h]

  v6 = 0;
  v124 = (unsigned __int8 *)a4;
  Size = (size_t)a2;
  Sample = 0;
  v125 = 0;
  v122 = 0;
  if ( a6 != 0 && a3->Data1 == 0 )
  {
    if ( (unsigned int)CallbackContext > 5 )
    {
      v124 = "EncodeMFT: 100%% delta reduction of data, so skip encoding";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        this,
        &unk_18019A14F,
        a3,
        (const _GUID *)a4,
        (const struct _tlgWrapSz<char> *)&v124);
    }
    goto LABEL_244;
  }
  v11 = *((_QWORD *)this + 7);
  if ( *((_QWORD *)this + 12) == 0 )
  {
    *(_QWORD *)v132 = 0;
    v133 = 0;
    v128 = 0;
    p_Src = nullptr;
    Sample = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v11 + 56LL))(v11, 0, v132);
    if ( Sample < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_244;
      }
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v12, v13);
      v15 = 72;
      v16 = "Failed to get output stream info";
      goto LABEL_11;
    }
    if ( (v132[0] & 0x300) == 0 )
      v6 = v132[1];
    Sample = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *))(**((_QWORD **)this + 7) + 112LL))(
               *((_QWORD *)this + 7),
               0,
               0,
               &v125);
    if ( Sample < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_244;
      }
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v17, v18);
      v15 = 73;
LABEL_19:
      v16 = "m_spEncoderMFT->GetOutputAvailableType() failed";
      goto LABEL_11;
    }
    Sample = (*(__int64 (__fastcall **)(__int64, const IID *, __int64))(*(_QWORD *)v125 + 168LL))(
               v125,
               &MF_NALU_LENGTH_SET,
               1);
    if ( Sample < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_244;
      }
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v19, v20);
      v15 = 74;
LABEL_25:
      v16 = "MF_NALU_LENGTH_SET failed";
      goto LABEL_11;
    }
    if ( v6 != 0 && *((_QWORD *)this + 10) == 0 )
    {
      Sample = CMFApi::CreateSample(*((CMFApi **)this + 11), v6, (IMFSample **)this + 10);
      if ( Sample < 0 )
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_244;
        }
        ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v21, v22);
        v15 = 75;
        v16 = "m_spMFApi->CreateSample failed ";
        goto LABEL_11;
      }
    }
    v23 = *((_QWORD *)this + 7);
    v127 = *((__int64 **)this + 10);
    Sample = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int8 *, _QWORD))(*(_QWORD *)v23 + 192LL))(
               v23,
               0,
               v124,
               0);
    if ( Sample < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_244;
      }
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v24, v25);
      v15 = 76;
      v16 = "Failed to process the encoder input";
      goto LABEL_11;
    }
    v26 = *((_QWORD *)this + 7);
    v123 = 0;
    v27 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, void ***, int *))(*(_QWORD *)v26 + 200LL))(
            v26,
            0,
            1,
            &p_Src,
            &v123);
    Sample = 0;
    if ( v27 != -1072861838 )
      Sample = v27;
    if ( Sample < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_244;
      }
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v28, v29);
      v15 = 77;
      v16 = "Failed to process encoder output";
      goto LABEL_11;
    }
    if ( v127 == nullptr )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v30 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v28, v29);
        WPP_SF_Ds(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          78,
          (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
          v30,
          (__int64)"OutputDataBuf.pSample");
      }
      Sample = -2147467261;
      goto LABEL_244;
    }
    Sample = HevcEncoder::UpdateRectList(this, a5);
    if ( Sample < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_244;
      }
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v31, v32);
      v15 = 79;
LABEL_56:
      v16 = "UpdateRectList failed";
      goto LABEL_11;
    }
    v120 = 0;
    v118 = nullptr;
    v33 = v127;
    TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v118);
    v34 = *v33;
    v118 = v33;
    Sample = (*(__int64 (__fastcall **)(__int64 *, const IID *, char *))(v34 + 112))(
               v33,
               &MF_NALU_LENGTH_INFORMATION,
               (char *)this + 2360);
    if ( Sample >= 0 )
    {
      if ( *((_DWORD *)this + 590) == 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v40 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v35, v36);
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            81,
            &WPP_95132796f1913475fc8f6117d22de218_Traceguids,
            v40,
            -2147024809);
        }
        Sample = -2147024809;
        goto LABEL_63;
      }
      Sample = (*(__int64 (__fastcall **)(__int64 *, const IID *, char *, __int64, char *))(*v33 + 120))(
                 v33,
                 &MF_NALU_LENGTH_INFORMATION,
                 (char *)this + 312,
                 2048,
                 (char *)this + 2360);
      if ( Sample >= 0 )
      {
        Sample = HevcEncoder::WriteHeaderInfo(this, a2, a3->Data1, &v122, a5);
        if ( Sample >= 0 )
        {
          Sample = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(*v33 + 320))(v33, 0, &v120);
          if ( Sample >= 0 )
          {
            v135 = 0;
            v134 = &v120;
            LODWORD(Size) = 0;
            Src = nullptr;
            Sample = RAIIBufferLock::Lock(
                       (RAIIBufferLock *)&v134,
                       (unsigned __int8 **)&Src,
                       nullptr,
                       (unsigned int *)&Size);
            if ( Sample >= 0 )
            {
              v50 = Size + v122;
              if ( a3->Data1 >= (unsigned int)Size + v122 )
              {
                memcpy_0(&a2[v122], Src, (unsigned int)Size);
                v52 = *((OutputAvc **)this + 19);
                if ( v52 != nullptr )
                  OutputAvc::OutputAvcStreams(v52, (unsigned __int8 *)Src, Size);
                *((_DWORD *)this + 37) = Size;
                RAIIBufferLock::~RAIIBufferLock((RAIIBufferLock *)&v134);
                a3->Data1 = v50;
                TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v118);
                TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v120);
                goto LABEL_241;
              }
              Sample = -2147024774;
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v51 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v47, v48);
                WPP_SF_DsD(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  86,
                  (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
                  v51,
                  (__int64)"Compressed size is larger than the allocated output sample size.",
                  122);
              }
            }
            else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                   && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
                   && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v49 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v47, v48);
              WPP_SF_DsD(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                85,
                (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
                v49,
                (__int64)"raiiBufLock(spHevcBuffer).Lock() failed",
                Sample);
            }
            RAIIBufferLock::~RAIIBufferLock((RAIIBufferLock *)&v134);
            goto LABEL_63;
          }
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
LABEL_63:
            TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v118);
            TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v120);
            goto LABEL_244;
          }
          v37 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v45, v46);
          v38 = 84;
          v39 = "spInternalOutSample->GetBufferByIndex failed";
        }
        else
        {
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_63;
          }
          v37 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v43, v44);
          v38 = 83;
          v39 = "WriteHeaderInfo failed";
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_63;
        }
        v37 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v41, v42);
        v38 = 82;
        v39 = "spInternalOutSample->GetBlob failed - NALU length info required by MF decoder";
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_63;
      }
      v37 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v35, v36);
      v38 = 80;
      v39 = "spInternalOutSample->GetBlobSize failed - NALU length info required by MF decoder";
    }
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v38,
      (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
      v37,
      (__int64)v39,
      Sample);
    goto LABEL_63;
  }
  v134 = nullptr;
  v135 = 0;
  Sample = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 **))(*(_QWORD *)v11 + 56LL))(v11, 0, &v134);
  if ( Sample < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_244;
    }
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v53, v54);
    v15 = 90;
    v16 = "m_spEncoderMFT->GetOutputStreamInfo failed";
LABEL_11:
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v15,
      (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
      ActivityIdPrefix,
      (__int64)v16,
      Sample);
    goto LABEL_244;
  }
  Sample = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *))(**((_QWORD **)this + 7) + 112LL))(
             *((_QWORD *)this + 7),
             0,
             0,
             &v125);
  if ( Sample < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_244;
    }
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v55, v56);
    v15 = 91;
    goto LABEL_19;
  }
  Sample = (*(__int64 (__fastcall **)(__int64, const IID *, __int64))(*(_QWORD *)v125 + 168LL))(
             v125,
             &MF_NALU_LENGTH_SET,
             1);
  if ( Sample < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_244;
    }
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v57, v58);
    v15 = 92;
    goto LABEL_25;
  }
  if ( ((unsigned __int16)v134 & 0x300) == 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v59 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v57, v58);
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 93, &WPP_95132796f1913475fc8f6117d22de218_Traceguids, v59);
    }
    goto LABEL_244;
  }
  v60 = 1;
  v61 = 0;
  Sample = HevcEncoder::UpdateRectList(this, a5);
  if ( Sample < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_244;
    }
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v62, v63);
    v15 = 94;
    goto LABEL_56;
  }
  while ( 1 )
  {
    v118 = nullptr;
    v123 = 0;
    v129 = 0;
    v131 = 0;
    if ( v61 >= 0xA )
      goto LABEL_241;
    v64 = *((_QWORD *)this + 12);
    v130 = nullptr;
    ++v61;
    Sample = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 **))(*(_QWORD *)v64 + 24LL))(v64, 0, &v118);
    if ( Sample < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_238;
      }
      v78 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v65, v66);
      v79 = 95;
      v80 = "m_spEventGenerator->GetEvent failed";
      goto LABEL_237;
    }
    Sample = (*(__int64 (__fastcall **)(__int64 *, int *))(*v118 + 264))(v118, &v123);
    if ( Sample < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_238;
      }
      v78 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v67, v68);
      v79 = 96;
      v80 = "spEvent->GetType failed";
      goto LABEL_237;
    }
    if ( v123 != 601 )
      break;
    if ( v60 == 0 )
      goto LABEL_221;
    v69 = v124;
    Sample = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int8 *, _QWORD))(**((_QWORD **)this + 7) + 192LL))(
               *((_QWORD *)this + 7),
               0,
               v124,
               0);
    if ( Sample == -1072875851 )
    {
      if ( (unsigned int)CallbackContext > 3 )
      {
        Src = "HEVC Hardware MF_E_NOTACCEPTING happens in ProcessInput";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v71,
          &unk_18019A129,
          v72,
          v73,
          (const struct _tlgWrapSz<char> *)&Src);
      }
      Sample = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 7) + 184LL))(
                 *((_QWORD *)this + 7),
                 0,
                 0);
      if ( Sample < 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v78 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v74, v75);
          v79 = 97;
          v80 = "HEVC m_spEncoderMFT->ProcessMessage MFT_MESSAGE_COMMAND_FLUSH failed";
          goto LABEL_237;
        }
LABEL_238:
        v92 = v118;
        if ( v118 == nullptr )
          goto LABEL_244;
        v118 = nullptr;
        goto LABEL_240;
      }
      (*(void (__fastcall **)(__int64 *))(*v130 + 16))(v130);
      Sample = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int8 *, _QWORD))(**((_QWORD **)this + 7) + 192LL))(
                 *((_QWORD *)this + 7),
                 0,
                 v69,
                 0);
      if ( Sample < 0 )
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_238;
        }
        v78 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v76, v77);
        v79 = 98;
        goto LABEL_138;
      }
    }
    else if ( Sample < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_238;
      }
      v78 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v70, v72);
      v79 = 99;
LABEL_138:
      v80 = "HEVC m_spEncoderMFT->ProcessInput failed";
      goto LABEL_237;
    }
    v60 = 0;
LABEL_146:
    v89 = v118;
    if ( v118 != nullptr )
    {
      v118 = nullptr;
      (*(void (__fastcall **)(__int64 *))(*v89 + 16))(v89);
    }
  }
  if ( v123 != 602 )
  {
    if ( v123 == 603 || v123 == 211 )
    {
      Sample = -2147024809;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v115 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v67, v68);
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          111,
          (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
          v115,
          (__int64)"Received METransformDrainComplete or  MEEndOfPresentation from the MFT for EncodeMFT, it is illegal f"
                   "or the low latency encoder",
          87);
      }
    }
    else
    {
LABEL_221:
      Sample = -2147467259;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v114 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v67, v68);
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          112,
          (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
          v114,
          (__int64)"Received an Error from the MFT for EncodeMFT, but error is unknown",
          5);
      }
    }
    goto LABEL_238;
  }
  v81 = *((_QWORD *)this + 7);
  LODWORD(v120) = 0;
  v82 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *, __int64 *))(*(_QWORD *)v81 + 200LL))(
          v81,
          0,
          1,
          &v129,
          &v120);
  Sample = v82;
  if ( v82 < 0 )
  {
    if ( v82 == -1072861855 )
    {
      Sample = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *))(**((_QWORD **)this + 7) + 112LL))(
                 *((_QWORD *)this + 7),
                 0,
                 0,
                 &v125);
      if ( Sample < 0 )
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_238;
        }
        v78 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v85, v86);
        v79 = 108;
        v80 = "m_spEncoderMFT->GetOutputAvailableType() failed";
      }
      else
      {
        Sample = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(**((_QWORD **)this + 7) + 128LL))(
                   *((_QWORD *)this + 7),
                   0,
                   v125,
                   0);
        if ( Sample >= 0 )
          goto LABEL_146;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_238;
        }
        v78 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v87, v88);
        v79 = 109;
        v80 = "m_spEncoderMFT->SetOutputType() failed";
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_238;
      }
      v78 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v83, v84);
      v79 = 110;
      v80 = "m_spEncoderMFT->ProcessOutput() failed";
    }
LABEL_237:
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v79,
      (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
      v78,
      (__int64)v80,
      Sample);
    goto LABEL_238;
  }
  v90 = v130;
  if ( v130 == nullptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v91 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v83, v84);
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        100,
        (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
        v91,
        (__int64)"OutputDataBuf.pSample");
    }
    Sample = -2147467261;
LABEL_174:
    v92 = v118;
    if ( v118 == nullptr )
      goto LABEL_244;
    v118 = nullptr;
LABEL_240:
    (*(void (__fastcall **)(__int64 *))(*v92 + 16))(v92);
    goto LABEL_244;
  }
  Src = nullptr;
  *(_QWORD *)v132 = 0;
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)v132);
  v93 = *v90;
  *(_QWORD *)v132 = v90;
  Sample = (*(__int64 (__fastcall **)(__int64 *, const IID *, char *))(v93 + 112))(
             v90,
             &MF_NALU_LENGTH_INFORMATION,
             (char *)this + 2360);
  if ( Sample < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v96 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v94, v95);
      v97 = 101;
      v98 = "spInternalOutSample->GetBlobSize failed - NALU length info required by MF decoder";
      goto LABEL_181;
    }
LABEL_182:
    TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)v132);
    TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&Src);
    goto LABEL_174;
  }
  if ( *((_DWORD *)this + 590) == 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v99 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v94, v95);
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        102,
        &WPP_95132796f1913475fc8f6117d22de218_Traceguids,
        v99,
        -2147024809);
    }
    Sample = -2147024809;
    goto LABEL_182;
  }
  Sample = (*(__int64 (__fastcall **)(__int64 *, const IID *, char *, __int64, char *))(*v90 + 120))(
             v90,
             &MF_NALU_LENGTH_INFORMATION,
             (char *)this + 312,
             2048,
             (char *)this + 2360);
  if ( Sample < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_182;
    }
    v96 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v100, v101);
    v97 = 103;
    v98 = "spInternalOutSample->GetBlob failed - NALU length info required by MF decoder";
    goto LABEL_181;
  }
  v102 = Size;
  Sample = HevcEncoder::WriteHeaderInfo(this, (unsigned __int8 *)Size, a3->Data1, &v122, a5);
  if ( Sample < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_182;
    }
    v96 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v103, v104);
    v97 = 104;
    v98 = "WriteHeaderInfo failed";
    goto LABEL_181;
  }
  Sample = (*(__int64 (__fastcall **)(__int64 *, _QWORD, void **))(*v90 + 320))(v90, 0, &Src);
  if ( Sample < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_182;
    }
    v96 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v105, v106);
    v97 = 105;
    v98 = "pInternalOutSample->GetBufferByIndex failed";
LABEL_181:
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v97,
      (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
      v96,
      (__int64)v98,
      Sample);
    goto LABEL_182;
  }
  LODWORD(v127) = 0;
  p_Src = &Src;
  LODWORD(Size) = 0;
  v124 = nullptr;
  Sample = RAIIBufferLock::Lock((RAIIBufferLock *)&p_Src, &v124, nullptr, (unsigned int *)&Size);
  if ( Sample < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v109 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v107, v108);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        106,
        (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
        v109,
        (__int64)"raiiBufLock(spHevcBuffer).Lock() failed",
        Sample);
    }
LABEL_209:
    RAIIBufferLock::~RAIIBufferLock((RAIIBufferLock *)&p_Src);
    goto LABEL_182;
  }
  v110 = Size + v122;
  if ( a3->Data1 < (unsigned int)Size + v122 )
  {
    Sample = -2147024774;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v111 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v107, v108);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        107,
        (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
        v111,
        (__int64)"Compressed size is larger than the allocated output sample size.",
        122);
    }
    goto LABEL_209;
  }
  memcpy_0((void *)(v102 + v122), v124, (unsigned int)Size);
  v112 = *((OutputAvc **)this + 19);
  if ( v112 != nullptr )
    OutputAvc::OutputAvcStreams(v112, v124, Size);
  *((_DWORD *)this + 37) = Size;
  RAIIBufferLock::~RAIIBufferLock((RAIIBufferLock *)&p_Src);
  a3->Data1 = v110;
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)v132);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&Src);
  v113 = v118;
  if ( v118 != nullptr )
  {
    v118 = nullptr;
    (*(void (__fastcall **)(__int64 *))(*v113 + 16))(v113);
  }
LABEL_241:
  v116 = *((RateControlHW **)this + 25);
  if ( v116 != nullptr && *((_DWORD *)this + 44) == 0 )
    RateControlHW::Update(v116, 8 * a3->Data1);
LABEL_244:
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v125);
  return (unsigned int)Sample;
}

// ==================== 0x1800a9df0: HevcEncoder::Get420AvgQuality(uint *) ====================
__int64 __fastcall HevcEncoder::Get420AvgQuality(HevcEncoder *this, unsigned int *a2, __int64 a3)
{
  __int64 result; // rax
  int ActivityIdPrefix; // eax

  result = 0;
  if ( a2 != nullptr )
  {
    *a2 = *((unsigned __int8 *)this + 143);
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
        60,
        (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
        ActivityIdPrefix,
        (__int64)"puAvgQuality");
    }
    return 2147500035LL;
  }
  return result;
}

// ==================== 0x1800a9e70: HevcEncoder::GetChromaAvgQuality(uint *) ====================
__int64 __fastcall HevcEncoder::GetChromaAvgQuality(HevcEncoder *this, unsigned int *a2, __int64 a3)
{
  __int64 result; // rax
  int ActivityIdPrefix; // eax

  result = 0;
  if ( a2 != nullptr )
  {
    *a2 = *((unsigned __int8 *)this + 144);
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
        61,
        (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
        ActivityIdPrefix,
        (__int64)"puAvgQuality");
    }
    return 2147500035LL;
  }
  return result;
}

// ==================== 0x1800a9ef0: HevcEncoder::GetCurMBQuality(uint) ====================
unsigned __int8 __fastcall HevcEncoder::GetCurMBQuality(HevcEncoder *this, unsigned int a2)
{
  __int64 v2; // r8

  if ( a2 <= *((_DWORD *)this + 34) && (v2 = *((_QWORD *)this + 15)) != 0 )
    return HevcEncoder::CalculateQualityFromQP(this, *(_BYTE *)(a2 + v2) & 0x3F);
  else
    return 100;
}

// ==================== 0x1800a9f20: HevcEncoder::GetLastAvcStreamSize(uint *) ====================
__int64 __fastcall HevcEncoder::GetLastAvcStreamSize(HevcEncoder *this, unsigned int *a2, __int64 a3)
{
  __int64 result; // rax
  int ActivityIdPrefix; // eax

  result = 0;
  if ( a2 != nullptr )
  {
    *a2 = *((_DWORD *)this + 37);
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
        62,
        (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
        ActivityIdPrefix,
        (__int64)"puLastAvcSize");
    }
    return 2147500035LL;
  }
  return result;
}

// ==================== 0x1800a9fa0: HevcEncoder::GetQP(uint) ====================
unsigned __int8 __fastcall HevcEncoder::GetQP(HevcEncoder *this, int a2)
{
  int v2; // r8d
  int v3; // ecx

  v2 = *((unsigned __int8 *)this + 141);
  v3 = a2 * (v2 - 51) - v2 + 5100;
  if ( v3 / 99 >= v2 )
  {
    LOBYTE(v2) = v3 / 99;
    if ( v3 / 99 > 51 )
      LOBYTE(v2) = 51;
  }
  return v2;
}

// ==================== 0x1800a9ff0: HevcEncoder::GetQuality(uint) ====================
__int64 __fastcall HevcEncoder::GetQuality(HevcEncoder *this, unsigned int a2)
{
  unsigned int v3; // edx

  v3 = *((unsigned __int8 *)this + 141);
  if ( a2 >= v3 )
  {
    v3 = a2;
    if ( a2 > *((unsigned __int8 *)this + 140) )
      v3 = *((unsigned __int8 *)this + 140);
  }
  return HevcEncoder::CalculateQualityFromQP(this, v3);
}

// ==================== 0x1800aa020: HevcEncoder::InitializeInput(HevcEncoderFrameParam const &,QPSettings const &,AvcEncodeSettings::MftSetting &,ulong,ulong,int,int,int,ComPlainSmartPtr<CMFApi>,ID3D11ShaderResourceView *) ====================
__int64 __fastcall HevcEncoder::InitializeInput(
        HevcEncoder *this,
        __int64 a2,
        unsigned __int8 *a3,
        _DWORD *a4,
        unsigned int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        TCntPtr<CWppAutoTrace> *a10,
        ID3D11ShaderResourceView *a11)
{
  TCntPtr<CWppAutoTrace> *v11; // r13
  TCntPtr<class CTermInputMgr> *v16; // r14
  unsigned __int8 v17; // al
  unsigned int v18; // ecx
  __int64 v19; // rdx
  int v20; // r8d
  __int64 v21; // r8
  unsigned int v22; // r9d
  int v23; // ebx
  int ActivityIdPrefix; // eax
  int v25; // edx
  const char *v26; // rcx
  __int64 OutputAvc_0; // rax
  unsigned int v28; // ecx
  size_t v29; // rcx
  void *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  int v33; // eax
  size_t v34; // r8
  const _GUID *v35; // r8
  const _GUID *v36; // r9
  __int64 v37; // rcx
  __int64 v38; // rdx
  const struct _tlgProvider_t *v39; // rcx
  const _GUID *v40; // r8
  const _GUID *v41; // r9
  int v42; // eax
  const char *v43; // rax
  CMFApi *v44; // rcx
  int PreferredHwAdapterFromSRV; // eax
  const _GUID *v46; // r8
  const _GUID *v47; // r9
  PreferredHwVendor v48; // ebx
  __int64 v49; // rdx
  _QWORD *v50; // rsi
  int v51; // eax
  int v52; // edx
  __int64 v53; // rdx
  __int64 v54; // r8
  int v55; // eax
  int v56; // r12d
  unsigned int v57; // r15d
  void *v58; // rax
  __int64 v59; // rdx
  __int64 v60; // r8
  void *v61; // rbx
  int v62; // eax
  int v63; // edx
  const char *v64; // rcx
  void *v65; // rax
  __int64 v66; // rdx
  __int64 v67; // r8
  void *v68; // rbx
  void *v69; // rax
  __int64 v70; // rdx
  __int64 v71; // r8
  void *v72; // rbx
  void *v73; // rax
  __int64 v74; // rdx
  __int64 v75; // r8
  void *v76; // rax
  __int64 v77; // rdx
  __int64 v78; // r8
  AvcTracer *v79; // rax
  __int64 v80; // rdx
  __int64 v81; // r8
  AvcTracer *v82; // rcx
  unsigned int v83; // edx
  const struct _tlgProvider_t *v84; // rcx
  const _GUID *v85; // r8
  const _GUID *v86; // r9
  AvcTracer *v87; // rcx
  const struct _tlgProvider_t *v88; // rcx
  const _GUID *v89; // r8
  const _GUID *v90; // r9
  unsigned int v92; // [rsp+38h] [rbp-59h]
  PreferredHwVendor v93; // [rsp+68h] [rbp-29h] BYREF
  int v94; // [rsp+6Ch] [rbp-25h] BYREF
  const char *v95; // [rsp+70h] [rbp-21h] BYREF
  unsigned __int64 v96; // [rsp+78h] [rbp-19h] BYREF
  __int64 v97; // [rsp+80h] [rbp-11h] BYREF
  const char *v98; // [rsp+88h] [rbp-9h] BYREF
  const char *v99; // [rsp+90h] [rbp-1h] BYREF
  const char *v100; // [rsp+D0h] [rbp+3Fh] BYREF

  v11 = a10;
  v96 = 0;
  if ( *(_DWORD *)(a2 + 8) == 0 || *(_DWORD *)(a2 + 12) == 0 || *(_DWORD *)(a2 + 16) == 0 || *(_DWORD *)(a2 + 20) == 0 )
  {
    v23 = -2147024809;
    goto LABEL_136;
  }
  v16 = (HevcEncoder *)((char *)this + 88);
  *((_DWORD *)this + 53) = (__int64)(float)(*(float *)(a2 + 24) + 0.5);
  if ( *(_QWORD *)v11 != *((_QWORD *)this + 11) )
  {
    TCntPtr<CWppAutoTrace>::SafeRelease((HevcEncoder *)((char *)this + 88));
    *(_QWORD *)v16 = *(_QWORD *)v11;
    TCntPtr<CTermInputMgr>::SafeAddRef(v16);
  }
  *((_DWORD *)this + 52) = a6;
  if ( *a3 == 0xFF || (v17 = a3[1]) == 0xFF || *a3 > 0x33u || v17 > 0x33u || *a3 < v17 )
  {
    v23 = -2147024809;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, a2, a3);
      v25 = 14;
      v26 = "No QP settings given to HEVC codec, or QP outside of HEVC spec range given.";
      goto LABEL_134;
    }
    goto LABEL_136;
  }
  *((_WORD *)this + 70) = *(_WORD *)a3;
  *((_BYTE *)this + 142) = a3[2];
  *((_DWORD *)this + 6) = *(_DWORD *)(a2 + 8);
  *((_DWORD *)this + 7) = *(_DWORD *)(a2 + 12);
  v18 = *(_DWORD *)(a2 + 16);
  *((_DWORD *)this + 8) = v18;
  v19 = *(unsigned int *)(a2 + 20);
  *((_DWORD *)this + 9) = v19;
  v20 = *(_DWORD *)(a2 + 16);
  if ( a8 != 0 )
    v21 = (v20 + 31) & 0xFFFFFFE0;
  else
    v21 = (v20 + 15) & 0xFFFFFFF0;
  *((_DWORD *)this + 10) = v21;
  v22 = (*(_DWORD *)(a2 + 20) + 15) & 0xFFFFFFF0;
  *((_DWORD *)this + 11) = v22;
  *((_DWORD *)this + 12) = v22 * v21;
  if ( v18 < (unsigned int)v21 )
  {
    v23 = -2147024809;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v19, v21);
      v25 = 15;
      v26 = "Source frame width is less than Encoding frame width";
LABEL_134:
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v25,
        (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
        ActivityIdPrefix,
        (__int64)v26,
        87);
      goto LABEL_136;
    }
    goto LABEL_136;
  }
  if ( (unsigned int)v21 >= 0x40
    && v22 >= 0x40
    && (unsigned int)v21 <= 0x4000
    && v22 <= 0x2000
    && v22 * (unsigned int)v21 <= 0x8000000 )
  {
    OutputAvc_0 = CreateOutputAvc_0(v18, v19, v21, v22);
    v28 = *((_DWORD *)this + 10) * *((_DWORD *)this + 11);
    *((_QWORD *)this + 19) = OutputAvc_0;
    *((_QWORD *)this + 13) = 0;
    v29 = v28 >> 8;
    *((_DWORD *)this + 34) = v29;
    v30 = operator new(v29);
    *((_QWORD *)this + 14) = v30;
    if ( v30 == nullptr )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v33 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v31, v32);
        WPP_SF_Ds(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          17,
          (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
          v33,
          (__int64)"BYTE");
      }
      goto LABEL_30;
    }
    v34 = *((unsigned int *)this + 34);
    *((_QWORD *)this + 15) = v30;
    *((_QWORD *)this + 16) = v30;
    memset_0(v30, 2, v34);
    v37 = 30000;
    if ( a5 < 0x7530 )
    {
      v37 = a5;
      if ( a5 < 0x190 )
        v37 = 400;
    }
    *((_DWORD *)this + 54) = v37;
    *((_DWORD *)this + 55) = 1000 * v37;
    if ( (unsigned int)CallbackContext > 5 )
    {
      LODWORD(v100) = *a4;
      v95 = "HEVC MFT encode setting ";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)v37,
        &unk_18019A365,
        v35,
        v36,
        (const struct _tlgWrapSz<char> *)&v95,
        (const struct _tlgWrapperByVal<4> *)&v100);
    }
    if ( (unsigned int)(*a4 - 1) > 1 )
    {
      if ( a9 != 0 && *a4 == 3 )
      {
        v23 = HevcEncoder::InitializeMFTSwEncoder(this);
        if ( v23 < 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v42 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v38, v40);
            WPP_SF_DsD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              21,
              (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
              v42,
              (__int64)"InitializeMFTSwEncoder failure",
              v23);
          }
          goto LABEL_136;
        }
        if ( (unsigned int)CallbackContext > 5 )
        {
          v43 = "HEVC MFT software encoder successfully initialized.";
LABEL_73:
          v100 = v43;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            v39,
            &unk_18019A14F,
            v40,
            v41,
            (const struct _tlgWrapSz<char> *)&v100);
        }
      }
LABEL_74:
      v56 = a7;
      v57 = *((_DWORD *)this + 12) >> 8;
      *((_DWORD *)this + 56) = a7;
      v58 = operator new(16LL * v57);
      v61 = v58;
      if ( v58 != nullptr )
        `vector constructor iterator'(v58, 0x10u, v57, (void *(*)(void *))RdpRect::RdpRect);
      else
        v61 = nullptr;
      *((_QWORD *)this + 29) = v61;
      if ( v61 != nullptr )
      {
        v65 = operator new(saturated_mul(v57, 0x10u));
        v68 = v65;
        if ( v65 != nullptr )
          `vector constructor iterator'(v65, 0x10u, v57, (void *(*)(void *))RdpRect::RdpRect);
        else
          v68 = nullptr;
        *((_QWORD *)this + 31) = v68;
        if ( v68 != nullptr )
        {
          v69 = operator new(saturated_mul(v57, 0x10u));
          v72 = v69;
          if ( v69 != nullptr )
            `vector constructor iterator'(v69, 0x10u, v57, (void *(*)(void *))RdpRect::RdpRect);
          else
            v72 = nullptr;
          *((_QWORD *)this + 30) = v72;
          if ( v72 != nullptr )
          {
            v73 = o_malloc_0(v57);
            *((_QWORD *)this + 32) = v73;
            if ( v73 != nullptr )
            {
              v76 = o_malloc_0(v57);
              *((_QWORD *)this + 33) = v76;
              if ( v76 != nullptr )
              {
                *((_DWORD *)this + 74) = v57;
                *((_DWORD *)this + 73) = v57;
                *((_DWORD *)this + 75) = v57;
                v79 = (AvcTracer *)operator new(0x60u);
                if ( v79 != nullptr )
                  v82 = AvcTracer::AvcTracer(v79);
                else
                  v82 = nullptr;
                *((_QWORD *)this + 296) = v82;
                if ( v82 != nullptr )
                {
                  if ( (int)AvcTracer::Initialize(
                              v82,
                              v56,
                              v81,
                              *((_BYTE *)this + 141),
                              *((_BYTE *)this + 140),
                              *((_DWORD *)this + 10),
                              v92,
                              *((_DWORD *)this + 34)) < 0 )
                  {
                    if ( (unsigned int)CallbackContext > 5 )
                    {
                      v100 = "m_pAvcTracer Initialize failed";
                      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
                        v84,
                        &unk_18019A14F,
                        v85,
                        v86,
                        (const struct _tlgWrapSz<char> *)&v100);
                    }
                    v87 = *((AvcTracer **)this + 296);
                    if ( v87 != nullptr )
                      AvcTracer::`scalar deleting destructor'(v87, v83);
                    *((_QWORD *)this + 296) = 0;
                  }
                  v23 = 0;
                  if ( (unsigned int)CallbackContext > 4
                    && (unsigned __int8)tlgKeywordOn(&CallbackContext, 0x470000000000LL, v85, v86) != 0 )
                  {
                    v97 = 0x1000000;
                    v100 = (char *)this + 8;
                    v99 = "HEVCEncoder";
                    v98 = "Stack";
                    v95 = "Checkpoint";
                    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByRef<16>>(
                      v88,
                      &unk_18019A308,
                      v89,
                      v90,
                      (const struct _tlgWrapSz<char> *)&v95,
                      (const struct _tlgWrapperByVal<8> *)&v97,
                      (const struct _tlgWrapSz<char> *)&v98,
                      (const struct _tlgWrapSz<char> *)&v99,
                      (const struct _tlgWrapperByRef<16> *)&v100);
                  }
                  goto LABEL_136;
                }
                if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
                  || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
                  || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                {
LABEL_30:
                  v23 = -2147024882;
                  goto LABEL_136;
                }
                v62 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v80, v81);
                v63 = 28;
                v64 = "m_pAvcTracer";
              }
              else
              {
                if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
                  || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
                  || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                {
                  goto LABEL_30;
                }
                v62 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v77, v78);
                v63 = 27;
                v64 = "m_pQPDirt";
              }
            }
            else
            {
              if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_30;
              }
              v62 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v74, v75);
              v63 = 26;
              v64 = "m_pQPProg";
            }
          }
          else
          {
            if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_30;
            }
            v62 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v70, v71);
            v63 = 25;
            v64 = "m_pRectsProg";
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_30;
          }
          v62 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v66, v67);
          v63 = 24;
          v64 = "m_pRectsDirt";
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_30;
        }
        v62 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v59, v60);
        v63 = 23;
        v64 = "m_pRectsAll";
      }
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v63,
        (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
        v62,
        (__int64)v64,
        14);
      goto LABEL_30;
    }
    v44 = *(CMFApi **)v16;
    LODWORD(v100) = 0;
    PreferredHwAdapterFromSRV = CMFApi::GetPreferredHwAdapterFromSRV(v44, a11, &v96, (PreferredHwVendor *)&v100);
    v48 = (int)v100;
    if ( PreferredHwAdapterFromSRV < 0 && (unsigned int)CallbackContext > 2 )
    {
      LODWORD(v100) = PreferredHwAdapterFromSRV;
      LODWORD(v95) = PreferredHwAdapterFromSRV;
      v97 = (__int64)"InitializeInput";
      v99 = "GetPreferredHwAdapterFromSRV failed";
      v93 = v48;
      v94 = 576;
      v98 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\hevccodec\\hevcencoder.cpp";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)"onecoreuap\\termsrv\\rdp\\win\\codecs\\hevccodec\\hevcencoder.cpp",
        &unk_180199A52,
        v46,
        v47,
        (const struct _tlgWrapSz<char> *)&v99,
        (const struct _tlgWrapperByVal<4> *)&v95,
        (const struct _tlgWrapSz<char> *)&v98,
        (const struct _tlgWrapperByVal<4> *)&v94,
        (const struct _tlgWrapSz<char> *)&v97,
        (const struct _tlgWrapperByVal<4> *)&v93,
        (const struct _tlgWrapperByVal<4> *)&v100);
    }
    v23 = HevcEncoder::InitializeMFTHwEncoder(this, v48, v96);
    if ( v23 == 0 )
    {
      if ( (unsigned int)CallbackContext <= 5 )
        goto LABEL_74;
      v43 = "HEVC MFT hardware encoder successfully initialized.";
      goto LABEL_73;
    }
    v50 = (_QWORD *)((char *)this + 56);
    if ( *((_QWORD *)this + 7) != 0 )
    {
      TCntPtr<IRdpSQMLogger>::SafeRelease((HevcEncoder *)((char *)this + 56));
      *v50 = 0;
      TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((HevcEncoder *)((char *)this + 56));
      if ( *v50 != 0 )
      {
        TCntPtr<IRdpSQMLogger>::SafeRelease((HevcEncoder *)((char *)this + 56));
        *v50 = 0;
        TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((HevcEncoder *)((char *)this + 56));
      }
    }
    if ( *a4 == 2 )
    {
      if ( v23 >= 0 )
        goto LABEL_74;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_136;
      }
      v51 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v49, v40);
      v52 = 18;
    }
    else
    {
      if ( a9 != 0 )
      {
        *a4 = 3;
        v23 = HevcEncoder::InitializeMFTSwEncoder(this);
        if ( v23 < 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v55 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v53, v54);
            WPP_SF_DsD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              19,
              (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
              v55,
              (__int64)"Fallback to HEVC MFT software encoder failed",
              v23);
          }
          goto LABEL_136;
        }
        goto LABEL_74;
      }
      if ( v23 >= 0 )
        goto LABEL_74;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_136;
      }
      v51 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v49, v40);
      v52 = 20;
    }
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v52,
      (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
      v51,
      (__int64)"create and initialize hardware encoder failed, and it is required",
      v23);
    goto LABEL_136;
  }
  v23 = -2147024809;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v19, v21);
    v25 = 16;
    v26 = "Resolution is not within the bounds for AVC";
    goto LABEL_134;
  }
LABEL_136:
  TCntPtr<CWppAutoTrace>::SafeRelease(v11);
  return (unsigned int)v23;
}

// ==================== 0x1800aaad4: HevcEncoder::InitializeMFTHwEncoder(PreferredHwVendor,unsigned __int64) ====================
__int64 __fastcall HevcEncoder::InitializeMFTHwEncoder(IMFTransform **this, PreferredHwVendor a2, unsigned __int64 a3)
{
  __int64 v4; // rdx
  int HWEncoderMFT; // ebx
  __int64 v6; // r8
  int ActivityIdPrefix; // eax
  int v8; // edx
  const char *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  const struct _tlgProvider_t *v13; // rcx
  const _GUID *v14; // r8
  const _GUID *v15; // r9
  const char *v17; // [rsp+50h] [rbp-28h] BYREF
  __int64 v18; // [rsp+58h] [rbp-20h] BYREF
  const char *v19; // [rsp+60h] [rbp-18h] BYREF
  char *v20; // [rsp+80h] [rbp+8h] BYREF
  const char *v21; // [rsp+98h] [rbp+20h] BYREF

  HWEncoderMFT = HevcEncoder::CreateHWEncoderMFT((HevcEncoder *)this, a2, a3, this + 7);
  if ( HWEncoderMFT >= 0 )
  {
    HWEncoderMFT = HevcEncoder::ConfigureMFTEncoder((HevcEncoder *)this, 1, v6);
    if ( HWEncoderMFT >= 0 )
    {
      if ( (unsigned int)CallbackContext > 4
        && (unsigned __int8)tlgKeywordOn(&CallbackContext, 0x470000000000LL, v11, v12) != 0 )
      {
        v18 = 0x1000000;
        v20 = (char *)(this + 1);
        v21 = "HEVCEncoder";
        v17 = "Stack";
        v19 = "Checkpoint";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByRef<16>>(
          v13,
          &unk_18019A3A0,
          v14,
          v15,
          (const struct _tlgWrapSz<char> *)&v19,
          (const struct _tlgWrapperByVal<8> *)&v18,
          (const struct _tlgWrapSz<char> *)&v17,
          (const struct _tlgWrapSz<char> *)&v21,
          (const struct _tlgWrapperByRef<16> *)&v20);
      }
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v10, v11);
      v8 = 11;
      v9 = "ConfigureMFTEncoder failed";
      goto LABEL_6;
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v4, v6);
    v8 = 10;
    v9 = "CreateHWEncoderMFT failed";
LABEL_6:
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v8,
      (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
      ActivityIdPrefix,
      (__int64)v9,
      HWEncoderMFT);
  }
  return (unsigned int)HWEncoderMFT;
}

// ==================== 0x1800aac78: HevcEncoder::InitializeMFTSwEncoder(void) ====================
__int64 __fastcall HevcEncoder::InitializeMFTSwEncoder(
        IMFTransform **this,
        __int64 a2,
        const _GUID *a3,
        const _GUID *a4)
{
  __int64 v5; // rdx
  int SWEncoderMFT; // ebx
  __int64 v7; // r8
  int ActivityIdPrefix; // eax
  int v9; // edx
  const char *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8

  SWEncoderMFT = HevcEncoder::CreateSWEncoderMFT((HevcEncoder *)this, this + 7, a3, a4);
  if ( SWEncoderMFT >= 0 )
  {
    SWEncoderMFT = HevcEncoder::ConfigureMFTEncoder((HevcEncoder *)this, 0, v7);
    if ( SWEncoderMFT < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v11, v12);
      v9 = 13;
      v10 = "ConfigureMFTEncoder failed";
      goto LABEL_11;
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v5, v7);
    v9 = 12;
    v10 = "CreateSWEncoderMFT failed";
LABEL_11:
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v9,
      (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
      ActivityIdPrefix,
      (__int64)v10,
      SWEncoderMFT);
  }
  return (unsigned int)SWEncoderMFT;
}

// ==================== 0x1800aad60: HevcEncoder::InitializeOutput(ComPlainSmartPtr<IMFMediaType>,ComPlainSmartPtr<IMFMediaType>) ====================
__int64 __fastcall HevcEncoder::InitializeOutput(
        __int64 a1,
        TCntPtr<class IRdpSQMLogger> *a2,
        TCntPtr<class IRdpSQMLogger> *a3,
        __int64 a4)
{
  int v7; // ebx
  int ActivityIdPrefix; // eax
  int v9; // edx
  const char *v10; // rcx
  TCntPtr<struct IRDPWDUMX_StackEx> *v11; // rsi
  _QWORD *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // eax
  int v16; // edx
  const char *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rdx
  const struct _tlgProvider_t *v23; // rcx
  const _GUID *v24; // r8
  const _GUID *v25; // r9
  const char *v27; // [rsp+50h] [rbp-38h] BYREF
  __int64 v28; // [rsp+58h] [rbp-30h] BYREF
  const char *v29; // [rsp+60h] [rbp-28h] BYREF
  __int64 v30; // [rsp+90h] [rbp+8h] BYREF
  const char *v31; // [rsp+A8h] [rbp+20h] BYREF

  v7 = -2147467259;
  if ( *(_DWORD *)(a1 + 160) == 0 )
    goto LABEL_39;
  if ( *(_QWORD *)a2 == 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, a2, a3);
      v9 = 29;
      v10 = "spYUVMediaType";
LABEL_7:
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v9,
        (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
        ActivityIdPrefix,
        (__int64)v10);
    }
LABEL_8:
    v7 = -2147467261;
    goto LABEL_42;
  }
  if ( *(_QWORD *)a3 == 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_8;
    }
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, a2, a3);
    v9 = 30;
    v10 = "spHevcMediaType";
    goto LABEL_7;
  }
  v11 = (TCntPtr<struct IRDPWDUMX_StackEx> *)(a1 + 64);
  if ( *(_QWORD *)a2 != *(_QWORD *)(a1 + 64) )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)(a1 + 64));
    *(_QWORD *)v11 = *(_QWORD *)a2;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef(v11);
  }
  v12 = (_QWORD *)(a1 + 72);
  if ( *(_QWORD *)a3 != *(_QWORD *)(a1 + 72) )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)(a1 + 72));
    *v12 = *(_QWORD *)a3;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)(a1 + 72));
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 56) + 128LL))(
         *(_QWORD *)(a1 + 56),
         0,
         *v12,
         0);
  if ( v7 < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v15 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v13, v14);
      v16 = 31;
      v17 = "pEncoder->SetOutputType() failed";
LABEL_23:
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v16,
        (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
        v15,
        (__int64)v17,
        v7);
      goto LABEL_42;
    }
    goto LABEL_42;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 56) + 120LL))(
         *(_QWORD *)(a1 + 56),
         0,
         *(_QWORD *)v11,
         0);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 56) + 184LL))(
           *(_QWORD *)(a1 + 56),
           0x10000000,
           0);
    if ( v7 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v15 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v20, v21);
        v16 = 33;
        v17 = "MFT_MESSAGE_NOTIFY_BEGIN_STREAMING failed";
        goto LABEL_23;
      }
      goto LABEL_42;
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 56) + 184LL))(
           *(_QWORD *)(a1 + 56),
           268435459,
           0);
    if ( v7 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v15 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v22, a3);
        v16 = 34;
        v17 = "MFT_MESSAGE_NOTIFY_START_OF_STREAM failed";
        goto LABEL_23;
      }
      goto LABEL_42;
    }
LABEL_39:
    if ( (unsigned int)CallbackContext > 4
      && (unsigned __int8)tlgKeywordOn(&CallbackContext, 0x470000000000LL, a3, a4) != 0 )
    {
      v28 = 0x1000000;
      v30 = a1 + 8;
      v31 = "HEVCEncoder";
      v27 = "Stack";
      v29 = "Checkpoint";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByRef<16>>(
        v23,
        &unk_18019A2AA,
        v24,
        v25,
        (const struct _tlgWrapSz<char> *)&v29,
        (const struct _tlgWrapperByVal<8> *)&v28,
        (const struct _tlgWrapSz<char> *)&v27,
        (const struct _tlgWrapSz<char> *)&v31,
        (const struct _tlgWrapperByRef<16> *)&v30);
    }
    goto LABEL_42;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v15 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v18, v19);
    v16 = 32;
    v17 = "pEncoder->SetInputType() failed";
    goto LABEL_23;
  }
LABEL_42:
  TCntPtr<IRdpSQMLogger>::SafeRelease(a2);
  TCntPtr<IRdpSQMLogger>::SafeRelease(a3);
  return (unsigned int)v7;
}

// ==================== 0x1800ab120: HevcEncoder::IsGuaranteedSameCaptureAndEncodeGPU(void) ====================
__int64 __fastcall HevcEncoder::IsGuaranteedSameCaptureAndEncodeGPU(HevcEncoder *this)
{
  return *((unsigned int *)this + 41);
}

// ==================== 0x1800ab130: HevcEncoder::IsHardwareEncode(void) ====================
_BOOL8 __fastcall HevcEncoder::IsHardwareEncode(HevcEncoder *this)
{
  _BOOL8 result; // rax

  result = false;
  if ( *((_DWORD *)this + 40) != 0 )
    return *((_DWORD *)this + 42) == 0;
  return result;
}

// ==================== 0x1800ab150: HevcEncoder::IsSupportLTR(void) ====================
__int64 __fastcall HevcEncoder::IsSupportLTR(HevcEncoder *this)
{
  __int64 (__fastcall ***v1)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int v2; // edi
  int v3; // eax
  __int64 v4; // r8
  char v5; // bl
  int ActivityIdPrefix; // eax
  int v7; // edx
  const char *v8; // rcx
  const struct _tlgProvider_t *v9; // rcx
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  int v12; // eax
  __int64 v13; // r8
  const struct _tlgProvider_t *v14; // rcx
  const _GUID *v15; // r8
  const _GUID *v16; // r9
  const struct _tlgProvider_t *v17; // rcx
  const _GUID *v18; // r8
  const _GUID *v19; // r9
  int v20; // eax
  __int64 v21; // r8
  __int64 v22; // rcx
  __int128 v24; // [rsp+30h] [rbp-20h] BYREF
  __int64 v25; // [rsp+40h] [rbp-10h]
  __int64 v26; // [rsp+70h] [rbp+20h] BYREF
  const char *v27; // [rsp+78h] [rbp+28h] BYREF

  v1 = *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 7);
  v26 = 0;
  v2 = 0;
  v3 = (**v1)(v1, &IID_ICodecAPI, &v26);
  v5 = v3;
  if ( v3 >= 0 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v26 + 24LL))(
           v26,
           &GUID_964829ed_94f9_43b4_b74d_ef40944b69a0) != 0 )
      goto LABEL_16;
    v24 = 0;
    v25 = 0;
    if ( (unsigned int)CallbackContext > 4 )
    {
      v27 = "SUPPORT  CODECAPI_AVEncVideoMaxNumRefFrame";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v9,
        &unk_18019A0A2,
        v10,
        v11,
        (const struct _tlgWrapSz<char> *)&v27);
    }
    LOWORD(v24) = 19;
    DWORD2(v24) = 3;
    v12 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v26 + 72LL))(
            v26,
            &GUID_964829ed_94f9_43b4_b74d_ef40944b69a0,
            &v24);
    v5 = v12;
    if ( v12 >= 0 )
    {
LABEL_16:
      if ( (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v26 + 24LL))(
             v26,
             &GUID_e42f4748_a06d_4ef9_8cea_3d05fde3bd3b) != 0 )
      {
        if ( (unsigned int)CallbackContext > 4 )
        {
          v27 = "Didn't support LTR CODECAPI_AVEncVideoMarkLTRFrame";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            v14,
            &unk_18019A0A2,
            v15,
            v16,
            (const struct _tlgWrapSz<char> *)&v27);
        }
        goto LABEL_29;
      }
      v2 = 1;
      if ( (unsigned int)CallbackContext > 4 )
      {
        v27 = "SUPPORT LTR CODECAPI_AVEncVideoMarkLTRFrame";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v14,
          &unk_18019A0A2,
          v15,
          v16,
          (const struct _tlgWrapSz<char> *)&v27);
      }
      if ( (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v26 + 24LL))(
             v26,
             &GUID_a4a0e93d_4cbc_444c_89f4_826d310e92a7) != 0 )
        goto LABEL_29;
      v24 = 0;
      v25 = 0;
      if ( (unsigned int)CallbackContext > 4 )
      {
        v27 = "SUPPORT LTR CODECAPI_AVEncVideoLTRBufferControl";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v17,
          &unk_18019A0A2,
          v18,
          v19,
          (const struct _tlgWrapSz<char> *)&v27);
      }
      LOWORD(v24) = 19;
      DWORD2(v24) = 65538;
      v20 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v26 + 72LL))(
              v26,
              &GUID_a4a0e93d_4cbc_444c_89f4_826d310e92a7,
              &v24);
      v5 = v20;
      if ( v20 >= 0
        || WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_29;
      }
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, WPP_GLOBAL_Control, v21);
      v7 = 129;
    }
    else
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_29;
      }
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, WPP_GLOBAL_Control, v13);
      v7 = 128;
    }
    v8 = "SetValue CODECAPI_AVEncVideoLTRBufferControl failed";
    goto LABEL_6;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, WPP_GLOBAL_Control, v4);
    v7 = 127;
    v8 = "pEncoder->QueryInterface( IID_ICodecApi ) failed";
LABEL_6:
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v7,
      (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
      ActivityIdPrefix,
      (__int64)v8,
      v5);
  }
LABEL_29:
  v22 = v26;
  if ( v26 != 0 )
  {
    v26 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return v2;
}

// ==================== 0x1800ab41c: HevcEncoder::OutputAVCStat(ulong,AdvanceFeatureMap &,ulong,ulong,int) ====================
void __fastcall HevcEncoder::OutputAVCStat(
        HevcEncoder *this,
        int a2,
        AdvanceFeatureMap *a3,
        unsigned int a4,
        unsigned int a5,
        int a6)
{
  int v6; // edi
  unsigned int v11; // r11d
  unsigned int v12; // esi
  unsigned int *v13; // rax
  int v14; // ecx
  unsigned int v15; // r9d
  unsigned int v16; // r8d
  unsigned int v17; // r10d
  char *v18; // rdx
  __int64 i; // r9
  char v20; // al
  __int64 v21; // [rsp+80h] [rbp+8h] BYREF

  v6 = 0;
  v21 = *((unsigned __int8 *)this + 141);
  if ( *((_DWORD *)this + 42) != 0 )
    (*(void (__fastcall **)(_QWORD, const GUID *, __int64 *))(**((_QWORD **)this + 10) + 64LL))(
      *((_QWORD *)this + 10),
      &MFSampleExtension_VideoEncodeQP,
      &v21);
  v11 = *((_DWORD *)a3 + 5);
  v12 = *((_DWORD *)a3 + 4);
  if ( *((_DWORD *)this + 40) != 0 )
  {
    v13 = *((unsigned int **)this + 25);
    v14 = *((_DWORD *)this + 44);
    if ( v14 != 0 )
    {
      v15 = 77777;
      v11 = 0;
    }
    else
    {
      v15 = *v13;
      v14 = 1;
    }
    OutputAvc::OutputLog(
      *((OutputAvc **)this + 19),
      a6,
      v13[11],
      a4,
      v15,
      a5,
      *((_DWORD *)this + 54),
      8 * a2,
      v11,
      v12,
      v14);
  }
  else
  {
    v16 = *((_DWORD *)this + 34);
    v17 = 0;
    if ( v16 != 0 )
    {
      v18 = *((char **)this + 15);
      for ( i = v16; i != 0; --i )
      {
        v20 = *v18++;
        v17 += v20 & 0x3F;
      }
      LOBYTE(v6) = *((_DWORD *)this + 44) == 0;
      OutputAvc::OutputLog(
        *((OutputAvc **)this + 19),
        a6,
        v17 / v16,
        a4,
        *((_DWORD *)this + 55) / 0x3E8u,
        a5,
        *((_DWORD *)this + 54),
        8 * a2,
        v11,
        v12,
        v6);
    }
  }
}

// ==================== 0x1800ab5a0: HevcEncoder::SetRectFixQuality(int,uchar *,uint,uint &) ====================
__int64 __fastcall HevcEncoder::SetRectFixQuality(
        HevcEncoder *this,
        __int64 a2,
        unsigned __int8 *a3,
        unsigned int a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  unsigned __int8 *v6; // rdi
  int v8; // eax
  int ActivityIdPrefix; // eax
  unsigned __int8 v10; // bp
  unsigned __int8 v11; // al
  unsigned int v12; // r8d
  unsigned int v13; // ecx

  v5 = 0;
  v6 = a3;
  if ( a3 != nullptr )
  {
    if ( a4 >= 2 * *((_DWORD *)this + 70) )
    {
      if ( (_DWORD)a2 == 0 || (v10 = *((_BYTE *)this + 142)) == 0xFF )
        v10 = *((_BYTE *)this + 141);
      v11 = (**(__int64 (__fastcall ***)(HevcEncoder *, _QWORD))this)(this, v10);
      v12 = 0;
      if ( *((_DWORD *)this + 70) != 0 )
      {
        v13 = *a5;
        do
        {
          *v6 = v10;
          v13 += 2;
          v6[1] = v11;
          v6 += 2;
          ++v12;
        }
        while ( v12 < *((_DWORD *)this + 70) );
        *a5 = v13;
      }
    }
    else
    {
      v5 = 0x8007000E;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, a2, a3);
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          122,
          (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
          ActivityIdPrefix,
          (__int64)"Not enough size for header data to store QP and Quality for all rects.",
          14);
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, a2, 0);
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        121,
        (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
        v8,
        (__int64)"pbEncodedData");
    }
    return (unsigned int)-2147467261;
  }
  return v5;
}

// ==================== 0x1800ab710: HevcEncoder::UpdateRectList(AdvanceFeatureMap *) ====================
__int64 __fastcall HevcEncoder::UpdateRectList(HevcEncoder *this, unsigned __int8 **a2, __int64 a3)
{
  unsigned int v3; // edi
  int updated; // esi
  unsigned int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  int ActivityIdPrefix; // eax
  unsigned int *v10; // rbp
  unsigned int i; // edx
  __int64 v12; // r9
  __int64 v13; // r8

  v3 = 0;
  updated = 0;
  if ( *((_DWORD *)this + 40) != 0 )
  {
    if ( *((_DWORD *)this + 44) == 0 || *((_BYTE *)this + 141) != *((_BYTE *)this + 140) )
    {
      updated = HevcEncoder::UpdateRectListHelperMFT((_GUID *)this, a2[6]);
      if ( updated >= 0 )
      {
        RectMbConverter::SimplifyRectsMBWithQP(
          *((struct RdpRect **)this + 30),
          *((unsigned __int8 **)this + 32),
          (unsigned int *)this + 71);
        v10 = (unsigned int *)((char *)this + 288);
        RectMbConverter::SimplifyRectsMBWithQP(
          *((struct RdpRect **)this + 31),
          *((unsigned __int8 **)this + 33),
          (unsigned int *)this + 72);
        for ( i = 0; i < *((_DWORD *)this + 71); ++i )
        {
          v12 = *((_QWORD *)this + 30);
          if ( *(_DWORD *)(v12 + 16LL * i) != -1 )
            *(__m128i *)(*((_QWORD *)this + 29) + 16LL * (unsigned int)(*((_DWORD *)this + 70))++) = *(__m128i *)(v12 + 16LL * i);
        }
        if ( *v10 != 0 )
        {
          do
          {
            v13 = *((_QWORD *)this + 31);
            if ( *(_DWORD *)(v13 + 16LL * v3) != -1 )
              *(__m128i *)(*((_QWORD *)this + 29) + 16LL * (unsigned int)(*((_DWORD *)this + 70))++) = *(__m128i *)(v13 + 16LL * v3);
            ++v3;
          }
          while ( v3 < *v10 );
        }
      }
      else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v7, v8);
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          116,
          (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
          ActivityIdPrefix,
          (__int64)"UpdateRectListHelperHardWare failed",
          updated);
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, a2, a3);
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        115,
        &WPP_95132796f1913475fc8f6117d22de218_Traceguids,
        v6,
        -2147024846);
    }
    return (unsigned int)-2147024846;
  }
  return (unsigned int)updated;
}

// ==================== 0x1800ab908: HevcEncoder::UpdateRectListHelperMFT(uchar *) ====================
__int64 __fastcall HevcEncoder::UpdateRectListHelperMFT(_GUID *this, unsigned __int8 *a2)
{
  unsigned int v2; // ebx
  int ActivityIdPrefix; // eax
  int v6; // edx
  const char *v7; // rcx
  int v8; // r11d
  const _GUID *v9; // r9
  int i; // r13d
  int v11; // r10d
  unsigned int v12; // r14d
  int v13; // r15d
  __int64 v14; // rdi
  int v15; // eax
  int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  int v22; // [rsp+70h] [rbp-9h] BYREF
  int v23; // [rsp+74h] [rbp-5h] BYREF
  const char *v24; // [rsp+78h] [rbp-1h] BYREF
  const char *v25; // [rsp+80h] [rbp+7h] BYREF
  const char *v26; // [rsp+88h] [rbp+Fh] BYREF
  int v27; // [rsp+E0h] [rbp+67h] BYREF
  int v28; // [rsp+E8h] [rbp+6Fh] BYREF
  int v29; // [rsp+F0h] [rbp+77h] BYREF
  unsigned int v30; // [rsp+F8h] [rbp+7Fh] BYREF

  v2 = 0;
  *((_QWORD *)this + 35) = 0;
  *((_DWORD *)this + 72) = 0;
  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, 0, this);
      v6 = 113;
      v7 = "pFM";
LABEL_6:
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v6,
        (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
        ActivityIdPrefix,
        (__int64)v7);
    }
    return (unsigned int)-2147467261;
  }
  if ( *((_QWORD *)this + 15) == 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147467261;
    }
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, a2, this);
    v6 = 114;
    v7 = "m_pQPMap";
    goto LABEL_6;
  }
  v8 = 0;
  v9 = (const _GUID *)(((unsigned int)(*((_DWORD *)this + 10) - 1) >> 4) + 1);
  if ( (unsigned int)(*((_DWORD *)this + 7) - 1) >> 4 == -1 )
    return v2;
  for ( i = 0; ; i += 16 )
  {
    v11 = *((_DWORD *)this + 6);
    v12 = 0;
    if ( (unsigned int)(v11 - 1) >> 4 != -1 )
      break;
LABEL_30:
    if ( ++v8 >= ((unsigned int)(*((_DWORD *)this + 7) - 1) >> 4) + 1 )
      return v2;
  }
  v13 = 16;
  v14 = (unsigned int)((_DWORD)v9 * v8);
  while ( 1 )
  {
    v15 = i + 16;
    if ( v13 < v11 )
      v11 = v13;
    if ( i + 16 >= *((_DWORD *)this + 7) )
      v15 = *((_DWORD *)this + 7);
    v16 = a2[v14] & 7;
    v27 = v15;
    if ( v16 == 0 )
    {
      v19 = *((_QWORD *)this + 30);
      v20 = 2LL * *((unsigned int *)this + 71);
      *(_DWORD *)(v19 + 8 * v20) = v13 - 16;
      *(_DWORD *)(v19 + 8 * v20 + 4) = i;
      *(_DWORD *)(v19 + 8 * v20 + 8) = v11;
      *(_DWORD *)(v19 + 8 * v20 + 12) = v27;
      *(_BYTE *)((unsigned int)(*((_DWORD *)this + 71))++ + *((_QWORD *)this + 32)) = *(_BYTE *)(v14
                                                                                               + *((_QWORD *)this + 15))
                                                                                    & 0x3F;
      goto LABEL_29;
    }
    if ( v16 != 1 )
      break;
LABEL_29:
    v11 = *((_DWORD *)this + 6);
    ++v12;
    v14 = (unsigned int)(v14 + 1);
    v13 += 16;
    if ( v12 >= ((unsigned int)(v11 - 1) >> 4) + 1 )
      goto LABEL_30;
  }
  if ( v16 != 2 )
  {
    if ( v16 == 3 || v16 == 4 )
      goto LABEL_29;
    if ( v16 != 6 )
    {
      v2 = 0x80070057;
      if ( (unsigned int)CallbackContext > 2 )
      {
        v27 = v16;
        v24 = "UpdateRectListHelperMFT";
        v28 = v14;
        v25 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\hevccodec\\hevcencoder.cpp";
        v26 = "BAD pFM.";
        v29 = v8;
        v30 = v12;
        v22 = 1826;
        v23 = -2147024809;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (const struct _tlgProvider_t *)0x80070057LL,
          &unk_18019A0C8,
          this,
          v9,
          (const struct _tlgWrapSz<char> *)&v26,
          (const struct _tlgWrapperByVal<4> *)&v23,
          (const struct _tlgWrapSz<char> *)&v25,
          (const struct _tlgWrapperByVal<4> *)&v22,
          (const struct _tlgWrapSz<char> *)&v24,
          (const struct _tlgWrapperByVal<4> *)&v30,
          (const struct _tlgWrapperByVal<4> *)&v29,
          (const struct _tlgWrapperByVal<4> *)&v28,
          (const struct _tlgWrapperByVal<4> *)&v27);
      }
      return v2;
    }
  }
  v17 = *((_QWORD *)this + 31);
  v18 = 2LL * *((unsigned int *)this + 72);
  *(_DWORD *)(v17 + 8 * v18) = v13 - 16;
  *(_DWORD *)(v17 + 8 * v18 + 4) = i;
  *(_DWORD *)(v17 + 8 * v18 + 8) = v11;
  *(_DWORD *)(v17 + 8 * v18 + 12) = v27;
  *(_BYTE *)((unsigned int)(*((_DWORD *)this + 72))++ + *((_QWORD *)this + 33)) = *(_BYTE *)(v14 + *((_QWORD *)this + 15))
                                                                                & 0x3F;
  goto LABEL_29;
}

// ==================== 0x1800abc14: HevcEncoder::UpdateRectQualityMFT(AdvanceFeatureMap *,uchar *,uint,uint &) ====================
__int64 __fastcall HevcEncoder::UpdateRectQualityMFT(
        HevcEncoder *this,
        AdvanceFeatureMap *a2,
        unsigned __int8 *a3,
        unsigned int a4,
        unsigned int *a5)
{
  unsigned int v5; // r10d
  unsigned __int8 *v7; // r15
  int ActivityIdPrefix; // eax
  int v10; // edx
  const char *v11; // rcx
  int fixed; // edi
  __int64 v13; // r8
  int v14; // eax
  _BYTE *v15; // r14
  int v16; // edi
  __int64 v17; // rbp
  __int64 v18; // rax
  AvcTracer *v19; // rcx
  int v20; // r12d
  unsigned int v21; // esi
  unsigned int *v22; // r11
  int v23; // r10d
  int *v24; // rax
  bool v25; // cf
  _BYTE *v26; // r15
  int v27; // r9d
  __int64 v28; // rsi
  __int64 i; // r15
  unsigned __int8 v30; // cl
  float v31; // xmm1_4
  char v32; // si
  __int64 v33; // rdx
  __int64 v34; // r8
  int v35; // eax
  unsigned int v37; // [rsp+80h] [rbp+8h]
  int v38; // [rsp+90h] [rbp+18h]

  v5 = 0;
  v37 = 0;
  v7 = a3;
  if ( a3 == nullptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, a2, 0);
      v10 = 117;
      v11 = "pbEncodedData";
LABEL_6:
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v10,
        (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
        ActivityIdPrefix,
        (__int64)v11);
    }
    return (unsigned int)-2147467261;
  }
  v13 = *((unsigned int *)this + 70);
  if ( a4 < 2 * (int)v13 )
  {
    fixed = -2147024882;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v14 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, a2, v13);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        118,
        (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
        v14,
        (__int64)"Not enough size for header data to store QP and Quality for all rects.",
        14);
    }
    return (unsigned int)fixed;
  }
  v15 = *((_BYTE **)a2 + 6);
  if ( v15 == nullptr )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147467261;
    }
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, a2, v13);
    v10 = 119;
    v11 = "pFM";
    goto LABEL_6;
  }
  LOBYTE(v16) = 1;
  v17 = *((unsigned int *)a2 + 2);
  v38 = *(_DWORD *)a2;
  v18 = *((_QWORD *)this + 25);
  v19 = *((AvcTracer **)this + 296);
  v20 = *(unsigned __int8 *)(v18 + 44);
  if ( v19 != nullptr )
  {
    AvcTracer::TraceRects(
      v19,
      *((RdpRect **)this + 29),
      v13,
      *((unsigned __int8 **)this + 15),
      *((_DWORD *)this + 34),
      *((_DWORD *)this + 44),
      1,
      v20);
    v5 = 0;
  }
  if ( *((_DWORD *)this + 44) == 0 && *((_BYTE *)this + 141) != *((_BYTE *)this + 140) )
  {
    v21 = 0;
    if ( *((_DWORD *)this + 70) != 0 )
    {
      v22 = a5;
      v23 = v38;
      do
      {
        v24 = (int *)(*((_QWORD *)this + 29) + 16LL * v21);
        v25 = v15[(*v24 >> 4) + v23 * (v24[1] >> 4)] != 0;
        ++*v22;
        *v7 = v20 | (v25 ? 0 : 0x80);
        v26 = v7 + 1;
        *v26 = HevcEncoder::CalculateQualityFromQP(this, v20);
        ++v21;
        v7 = v26 + 1;
        *v22 = v27 + 1;
      }
      while ( v21 < *((_DWORD *)this + 70) );
      v5 = 0;
    }
    if ( (_DWORD)v17 != 0 )
    {
      v28 = 0;
      for ( i = v17; i != 0; --i )
      {
        if ( (*v15 & 1) != 0 )
        {
          v30 = *((_BYTE *)this + 141);
        }
        else if ( (*v15 & 7) == 4 )
        {
          v30 = *(_BYTE *)(v28 + *((_QWORD *)this + 15));
        }
        else
        {
          v30 = v20;
        }
        *(_BYTE *)(v28 + *((_QWORD *)this + 15)) = v30;
        ++v28;
        ++v15;
        v5 = (**(unsigned __int8 (__fastcall ***)(HevcEncoder *, _QWORD))this)(this, v30) + v37;
        v37 = v5;
      }
    }
    v31 = (float)v5 / (float)v17;
    if ( v31 < 100.0 )
    {
      if ( v31 > 1.0 )
        v16 = (int)v31;
    }
    else
    {
      LOBYTE(v16) = 100;
    }
    *((_BYTE *)this + 143) = v16;
    return 0;
  }
  v32 = (**(__int64 (__fastcall ***)(HevcEncoder *, _QWORD))this)(this, *((unsigned __int8 *)this + 141));
  fixed = HevcEncoder::SetRectFixQuality(this, *((unsigned int *)this + 44), v7, a4, a5);
  if ( fixed < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v35 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v33, v34);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        120,
        (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
        v35,
        (__int64)"SetRectFixQuality failed",
        fixed);
    }
    return (unsigned int)fixed;
  }
  if ( *((_DWORD *)this + 44) != 0 )
    *((_BYTE *)this + 144) = v32;
  else
    *((_BYTE *)this + 143) = v32;
  return 0;
}

// ==================== 0x1800abfd0: HevcEncoder::WriteHeaderInfo(uchar *,uint,uint &,AdvanceFeatureMap *) ====================
__int64 __fastcall HevcEncoder::WriteHeaderInfo(
        HevcEncoder *this,
        unsigned __int8 *a2,
        __int64 a3,
        unsigned int *a4,
        AdvanceFeatureMap *a5)
{
  unsigned int v5; // ebp
  unsigned int v8; // eax
  int updated; // ebx
  int v10; // eax
  __int64 v11; // r8
  __int64 v12; // rdx
  int v13; // eax
  unsigned int v14; // ebp
  unsigned __int8 *v15; // rdi
  unsigned int v16; // r8d
  _WORD *v17; // rdx
  _WORD *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  int v21; // eax
  unsigned __int8 *v22; // rdi
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  unsigned int ActivityIdPrefix; // eax
  unsigned int v29; // [rsp+40h] [rbp+8h] BYREF

  v29 = 0;
  v5 = a3;
  if ( *((_DWORD *)this + 40) != 0 )
  {
    if ( a2 != nullptr )
    {
      v11 = *((unsigned int *)this + 70);
      v12 = (unsigned int)(*((_DWORD *)this + 590) + 2 * (v11 + 4 * (v11 + 1)));
      *a4 = v12;
      if ( v5 >= (unsigned int)v12 )
      {
        *(_DWORD *)a2 = v11;
        v14 = v5 - 4;
        v15 = a2 + 4;
        v16 = 0;
        if ( *((_DWORD *)this + 70) != 0 )
        {
          v17 = v15 + 4;
          do
          {
            v15 += 8;
            v14 -= 8;
            v18 = (_WORD *)(*((_QWORD *)this + 29) + 16LL * v16++);
            *(v17 - 2) = *v18;
            *(v17 - 1) = v18[2];
            *v17 = v18[4];
            v17 += 4;
            *(v17 - 3) = v18[6];
          }
          while ( v16 < *((_DWORD *)this + 70) );
        }
        updated = HevcEncoder::UpdateRectQualityMFT(this, a5, v15, v14, &v29);
        if ( updated >= 0 )
        {
          v22 = &v15[v29];
          v23 = *((unsigned int *)this + 590);
          if ( v14 - v29 >= (unsigned __int64)(v23 + 4) )
          {
            *(_DWORD *)v22 = v23;
            if ( memcpy_s(v22 + 4, *((unsigned int *)this + 590), (char *)this + 312, *((unsigned int *)this + 590)) != 0 )
            {
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v25, v26);
                WPP_SF_Dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  71,
                  &WPP_95132796f1913475fc8f6117d22de218_Traceguids,
                  ActivityIdPrefix,
                  -2147024882);
              }
              return (unsigned int)-2147024882;
            }
          }
          else
          {
            updated = -2147024882;
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v24 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v23, v20);
              WPP_SF_DsD(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                70,
                (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
                v24,
                (__int64)"Not enough size to store NALU information.",
                14);
            }
          }
        }
        else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v21 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v19, v20);
          WPP_SF_DsD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            69,
            (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
            v21,
            (__int64)"UpdateRectQualityMFT failed",
            updated);
        }
      }
      else
      {
        updated = -2147024774;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v13 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v12, v11);
          WPP_SF_DsD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            68,
            (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
            v13,
            (__int64)"Compressed header size is larger than the allocated output sample size.",
            122);
        }
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v10 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, 0, a3);
        WPP_SF_Ds(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          67,
          (unsigned int)&WPP_95132796f1913475fc8f6117d22de218_Traceguids,
          v10,
          (__int64)"pbEncodedData");
      }
      return (unsigned int)-2147467261;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, a2, a3);
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        66,
        &WPP_95132796f1913475fc8f6117d22de218_Traceguids,
        v8,
        -2147024846);
    }
    return (unsigned int)-2147024846;
  }
  return (unsigned int)updated;
}

