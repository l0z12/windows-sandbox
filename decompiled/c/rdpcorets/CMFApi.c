// Binary: rdpcorets.dll
// Group:  CMFApi.c
// Functions: 4

// ==================== 0x1800f0d10: CMFApi::CreateHWEncoderByLuid(unsigned __int64,uint,__MIDL___MIDL_itf_mfobjects_0000_0009_0003 const *,IMFTransform * *,ushort * &) ====================
__int64 __fastcall CMFApi::CreateHWEncoderByLuid(
        CMFApi *this,
        unsigned __int64 a2,
        __int64 a3,
        const struct __MIDL___MIDL_itf_mfobjects_0000_0009_0003 *a4,
        IMFTransform **a5,
        unsigned __int16 **a6)
{
  unsigned int v9; // r8d
  int EncodersByLuid; // esi
  unsigned int i; // ebx
  unsigned int v12; // ecx
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned int ActivityIdPrefix; // eax
  __int64 v16; // r8
  __int64 v17; // r9
  int (__fastcall *v18)(_GUID *, unsigned __int16 **, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // rax
  __int64 v19; // rdx
  LPVOID v20; // rbx
  int v21; // eax
  __int64 v22; // rdx
  unsigned int v23; // eax
  const struct _tlgProvider_t *v24; // rcx
  const _GUID *v25; // r8
  const _GUID *v26; // r9
  unsigned int j; // ebx
  __int64 v28; // rdx
  struct _tlgWrapSz<char> *v30; // [rsp+20h] [rbp-A9h]
  unsigned int v31; // [rsp+60h] [rbp-69h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-61h] BYREF
  _QWORD v33[2]; // [rsp+70h] [rbp-59h] BYREF
  _GUID v34; // [rsp+80h] [rbp-49h] BYREF
  unsigned __int64 v35; // [rsp+90h] [rbp-39h] BYREF
  LPVOID v36; // [rsp+98h] [rbp-31h] BYREF
  char *v37; // [rsp+A0h] [rbp-29h] BYREF
  const char *v38; // [rsp+A8h] [rbp-21h] BYREF
  const char *v39; // [rsp+B0h] [rbp-19h] BYREF
  __int64 v40; // [rsp+B8h] [rbp-11h] BYREF
  _GUID v41; // [rsp+C0h] [rbp-9h] BYREF

  v33[0] = 0;
  TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)v33);
  pv = nullptr;
  v41 = _xmm;
  v31 = 0;
  v34 = MFT_CATEGORY_VIDEO_ENCODER;
  EncodersByLuid = CMFApi::FindEncodersByLuid(this, &v34, v9, a2, v30, a4, (IMFActivate ***)&pv, &v31);
  if ( EncodersByLuid < 0 )
  {
LABEL_24:
    v12 = v31;
  }
  else
  {
    for ( i = 0; ; ++i )
    {
      v12 = v31;
      if ( i >= v31 )
        break;
      EncodersByLuid = (*(__int64 (__fastcall **)(_QWORD, GUID *, _QWORD *))(**((_QWORD **)pv + i) + 264LL))(
                         *((_QWORD *)pv + i),
                         &GUID_bf94c121_5b05_4e6f_8000_ba598961414d,
                         v33);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v13, v14);
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          26,
          &WPP_5f8ab83392fa3b5605e15fbbf26c791b_Traceguids,
          ActivityIdPrefix,
          EncodersByLuid);
      }
      if ( EncodersByLuid >= 0 )
      {
        _mm_lfence();
        if ( (*(int (__fastcall **)(_QWORD, const GUID *, _GUID *))(**((_QWORD **)pv + i) + 80LL))(
               *((_QWORD *)pv + i),
               &MFT_TRANSFORM_CLSID_Attribute,
               &v41) >= 0 )
        {
          v18 = *((int (__fastcall **)(_GUID *, unsigned __int16 **, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))this + 17);
          v34 = v41;
          if ( v18(&v34, a6, 0, 0, 0, 0, 0) < 0 )
          {
            CoTaskMemFree(*a6);
            *a6 = nullptr;
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              v23 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v22, v16);
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                28,
                &WPP_5f8ab83392fa3b5605e15fbbf26c791b_Traceguids,
                v23,
                EncodersByLuid);
            }
          }
          else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            v20 = *a6;
            v21 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v19, v16);
            WPP_SF_DS(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              27,
              (unsigned int)&WPP_5f8ab83392fa3b5605e15fbbf26c791b_Traceguids,
              v21,
              (__int64)v20);
          }
        }
        if ( (unsigned int)CallbackContext > 4
          && (unsigned __int8)tlgKeywordOn(&CallbackContext, 0x470000000000LL, v16, v17) != 0 )
        {
          v36 = *a6;
          v37 = (char *)this + 160;
          v38 = "MFAPI";
          v39 = "Stack";
          *(_QWORD *)&v34.Data1 = "Checkpoint";
          v35 = a2;
          v40 = 0x1000000;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
            v24,
            &unk_18019B466,
            v25,
            v26,
            (const struct _tlgWrapSz<char> *)&v34,
            (const struct _tlgWrapperByVal<8> *)&v40,
            (const struct _tlgWrapSz<char> *)&v39,
            (const struct _tlgWrapSz<char> *)&v38,
            (const struct _tlgWrapperByRef<16> *)&v37,
            (const struct _tlgWrapSz<unsigned short> *)&v36,
            (const struct _tlgWrapperByVal<8> *)&v35);
        }
        *a5 = (IMFTransform *)v33[0];
        v33[0] = 0;
        goto LABEL_24;
      }
    }
  }
  if ( v12 != 0 )
  {
    for ( j = 0; j < v12; ++j )
    {
      v28 = *((_QWORD *)pv + j);
      if ( v28 != 0 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v28 + 16LL))(*((_QWORD *)pv + j));
        *((_QWORD *)pv + j) = 0;
        v12 = v31;
      }
    }
    CoTaskMemFree(pv);
    pv = nullptr;
  }
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)v33);
  return (unsigned int)EncodersByLuid;
}

// ==================== 0x1800f10b0: CMFApi::CreateHWEncoderByVendor(PreferredHwVendor,uint,__MIDL___MIDL_itf_mfobjects_0000_0009_0003 const *,int &,IMFTransform * *,ushort * &) ====================
__int64 __fastcall CMFApi::CreateHWEncoderByVendor(
        CMFApi *this,
        PreferredHwVendor a2,
        __int64 a3,
        const struct __MIDL___MIDL_itf_mfobjects_0000_0009_0003 *a4,
        int *a5,
        IMFTransform **a6,
        unsigned __int16 **a7)
{
  __int64 (__fastcall *v10)(__m128i *, __int64, _QWORD, const struct __MIDL___MIDL_itf_mfobjects_0000_0009_0003 *, LPVOID *, unsigned int *); // rax
  const struct _tlgProvider_t *v11; // rcx
  HRESULT v12; // ebx
  const _GUID *v13; // r8
  const _GUID *v14; // r9
  unsigned int j; // edi
  __int64 v16; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  const struct _tlgProvider_t *v20; // rcx
  const _GUID *v21; // r8
  const _GUID *v22; // r9
  unsigned int i; // esi
  __int64 (__fastcall *v24)(__m128i *, unsigned __int16 **, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // rax
  const struct _tlgProvider_t *v25; // rcx
  const _GUID *v26; // r8
  const _GUID *v27; // r9
  __int64 v28; // r8
  __int64 v29; // r9
  const struct _tlgProvider_t *v30; // rcx
  const _GUID *v31; // r8
  const _GUID *v32; // r9
  unsigned int v33; // [rsp+60h] [rbp-71h] BYREF
  const char *v34; // [rsp+68h] [rbp-69h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-61h] BYREF
  const char *v36; // [rsp+78h] [rbp-59h] BYREF
  const char *v37; // [rsp+80h] [rbp-51h] BYREF
  const char *v38; // [rsp+88h] [rbp-49h] BYREF
  LPVOID ppv; // [rsp+90h] [rbp-41h] BYREF
  __int64 v40; // [rsp+98h] [rbp-39h] BYREF
  _QWORD v41[2]; // [rsp+A0h] [rbp-31h] BYREF
  __m128i v42; // [rsp+B0h] [rbp-21h] BYREF
  IID rclsid; // [rsp+C0h] [rbp-11h] BYREF

  ppv = nullptr;
  TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&ppv);
  pv = nullptr;
  rclsid = _xmm;
  v10 = *((__int64 (__fastcall **)(__m128i *, __int64, _QWORD, const struct __MIDL___MIDL_itf_mfobjects_0000_0009_0003 *, LPVOID *, unsigned int *))this
        + 15);
  v42 = (__m128i)MFT_CATEGORY_VIDEO_ENCODER;
  v33 = 0;
  v12 = v10(&v42, 87, 0, a4, &pv, &v33);
  if ( v12 < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      LODWORD(v40) = 231;
      v41[0] = "_pfnMFTEnumEx failed";
      LODWORD(v34) = v12;
      v36 = "CreateHWEncoderByVendor";
      v37 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\common\\cmfapi.cpp";
      v38 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v11,
        &unk_18019B59C,
        v13,
        v14,
        (const struct _tlgWrapSz<char> *)&v38,
        (const struct _tlgWrapperByVal<4> *)&v34,
        (const struct _tlgWrapSz<char> *)&v37,
        (const struct _tlgWrapperByVal<4> *)&v40,
        (const struct _tlgWrapSz<char> *)&v36,
        (const struct _tlgWrapSz<char> *)v41);
    }
LABEL_4:
    CoTaskMemFree(*a7);
    *a7 = nullptr;
    goto LABEL_5;
  }
  if ( (int)CMFApi::FindBestFitEncoderByVendor(this, a2, v33, (IMFActivate **)pv, &rclsid, a7) < 0 )
  {
LABEL_19:
    for ( i = 0; i < v33; ++i )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, const GUID *, IID *))(**((_QWORD **)pv + i) + 80LL))(
              *((_QWORD *)pv + i),
              &MFT_TRANSFORM_CLSID_Attribute,
              &rclsid);
      if ( v12 >= 0 )
      {
        v24 = *((__int64 (__fastcall **)(__m128i *, unsigned __int16 **, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))this
              + 17);
        v42 = (__m128i)rclsid;
        v12 = v24(&v42, a7, 0, 0, 0, 0, 0);
        if ( v12 < 0 )
        {
          if ( (unsigned int)CallbackContext > 2 )
          {
            LODWORD(v34) = 262;
            v42.m128i_i64[0] = (__int64)"_pfnMFTGetInfo failed";
            LODWORD(v40) = v12;
            v38 = "CreateHWEncoderByVendor";
            v37 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\common\\cmfapi.cpp";
            v36 = "Error HResult failed";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
              v25,
              &unk_18019B59C,
              v26,
              v27,
              (const struct _tlgWrapSz<char> *)&v36,
              (const struct _tlgWrapperByVal<4> *)&v40,
              (const struct _tlgWrapSz<char> *)&v37,
              (const struct _tlgWrapperByVal<4> *)&v34,
              (const struct _tlgWrapSz<char> *)&v38,
              (const struct _tlgWrapSz<char> *)&v42);
          }
          goto LABEL_4;
        }
        v12 = CoCreateInstance(&rclsid, nullptr, 1u, &IID_IMFTransform, &ppv);
        if ( v12 >= 0 )
        {
          if ( (unsigned int)CallbackContext > 4
            && (unsigned __int8)tlgKeywordOn(&CallbackContext, 0x470000000000LL, v28, v29) != 0 )
          {
            v42.m128i_i64[0] = (__int64)*a7;
            v38 = (char *)this + 160;
            v37 = "MFAPI";
            v36 = "Stack";
            v34 = "Checkpoint";
            v41[0] = 0x1000000;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
              v30,
              &unk_18019B50D,
              v31,
              v32,
              (const struct _tlgWrapSz<char> *)&v34,
              (const struct _tlgWrapperByVal<8> *)v41,
              (const struct _tlgWrapSz<char> *)&v36,
              (const struct _tlgWrapSz<char> *)&v37,
              (const struct _tlgWrapperByRef<16> *)&v38,
              (const struct _tlgWrapSz<unsigned short> *)&v42);
          }
          goto LABEL_17;
        }
      }
    }
    goto LABEL_4;
  }
  v12 = CoCreateInstance(&rclsid, nullptr, 1u, &IID_IMFTransform, &ppv);
  if ( v12 < 0 )
  {
    CoTaskMemFree(*a7);
    *a7 = nullptr;
    goto LABEL_19;
  }
  *a5 = 1;
  if ( (unsigned int)CallbackContext > 4
    && (unsigned __int8)tlgKeywordOn(&CallbackContext, 0x470000000000LL, v18, v19) != 0 )
  {
    v38 = (const char *)*a7;
    v37 = (char *)this + 160;
    v36 = "MFAPI";
    v41[0] = "Stack";
    v42.m128i_i64[0] = (__int64)"Checkpoint";
    LODWORD(v34) = a2;
    v40 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      v20,
      &unk_18019B6B6,
      v21,
      v22,
      (const struct _tlgWrapSz<char> *)&v42,
      (const struct _tlgWrapperByVal<8> *)&v40,
      (const struct _tlgWrapSz<char> *)v41,
      (const struct _tlgWrapSz<char> *)&v36,
      (const struct _tlgWrapperByRef<16> *)&v37,
      (const struct _tlgWrapSz<unsigned short> *)&v38,
      (const struct _tlgWrapperByVal<4> *)&v34);
  }
LABEL_17:
  *a6 = (IMFTransform *)ppv;
  ppv = nullptr;
LABEL_5:
  if ( v33 != 0 )
  {
    for ( j = 0; j < v33; ++j )
    {
      v16 = *((_QWORD *)pv + j);
      if ( v16 != 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        *((_QWORD *)pv + j) = 0;
      }
    }
    CoTaskMemFree(pv);
    pv = nullptr;
  }
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&ppv);
  return (unsigned int)v12;
}

// ==================== 0x1800f1a5c: CMFApi::FindBestFitEncoderByVendor(PreferredHwVendor,uint,IMFActivate * *,_GUID &,ushort * &) ====================
__int64 __fastcall CMFApi::FindBestFitEncoderByVendor(
        CMFApi *this,
        enum PreferredHwVendor a2,
        unsigned int a3,
        IMFActivate **a4,
        _GUID *a5,
        unsigned __int16 **a6)
{
  unsigned int v6; // r15d
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r8
  PVOID *v12; // rax
  __int64 i; // r14
  int v14; // edi
  int v15; // eax
  const _GUID *v16; // r8
  const _GUID *v17; // r9
  const wchar_t *v18; // rdx
  int ActivityIdPrefix; // eax
  int v20; // edx
  int v21; // r8d
  unsigned int v22; // eax
  __int64 v24; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 **v25; // [rsp+58h] [rbp-A8h] BYREF
  IMFActivate **v26; // [rsp+60h] [rbp-A0h] BYREF
  const char *v27; // [rsp+68h] [rbp-98h] BYREF
  const char *v28; // [rsp+70h] [rbp-90h] BYREF
  const char *v29; // [rsp+78h] [rbp-88h] BYREF
  _GUID v30; // [rsp+80h] [rbp-80h] BYREF
  _GUID v31; // [rsp+90h] [rbp-70h] BYREF
  char Dest[32]; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t String1[264]; // [rsp+C0h] [rbp-40h] BYREF

  v6 = 0;
  v24 = 0;
  v27 = (const char *)this;
  v9 = -1;
  v25 = a6;
  v26 = a4;
  TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v24);
  memset_0(String1, 0, 0x208u);
  if ( a3 == 0 || a2 == 0 )
    goto LABEL_34;
  v12 = (PVOID *)WPP_GLOBAL_Control;
  for ( i = 0; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= a3 )
      goto LABEL_30;
    v14 = 0;
    v31 = _xmm;
    if ( v24 != 0 )
    {
      TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v24);
      v24 = 0;
      TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v24);
    }
    if ( ((int (__fastcall *)(IMFActivate *, const GUID *, _GUID *))v26[i]->lpVtbl->GetGUID)(
           v26[i],
           &MFT_TRANSFORM_CLSID_Attribute,
           &v31) < 0 )
    {
LABEL_35:
      v12 = (PVOID *)WPP_GLOBAL_Control;
      continue;
    }
    v30 = v31;
    v15 = (*((__int64 (__fastcall **)(_GUID *, unsigned __int16 **, _QWORD, _QWORD, _QWORD, _QWORD, __int64 *))v27 + 17))(
            &v30,
            v25,
            0,
            0,
            0,
            0,
            &v24);
    if ( v15 < 0 )
      break;
    if ( (*(int (__fastcall **)(__int64, void *, wchar_t *, __int64, _QWORD))(*(_QWORD *)v24 + 96LL))(
           v24,
           &MFT_ENUM_HARDWARE_VENDOR_ID_Attribute,
           String1,
           260,
           0) < 0 )
      goto LABEL_35;
    switch ( a2 )
    {
      case 1:
        v18 = L"VEN_8086";
        break;
      case 2:
        if ( wcscmp_0(String1, L"AMD") == 0 )
          goto LABEL_19;
        v18 = L"VEN_1002";
        break;
      case 3:
        if ( wcscmp_0(String1, L"VEN_NVDA") == 0 )
          goto LABEL_19;
        v18 = L"VEN_10DE";
        break;
      default:
        goto LABEL_20;
    }
    if ( wcscmp_0(String1, v18) == 0 )
LABEL_19:
      v14 = 1;
LABEL_20:
    wcstombs(Dest, String1, 0x20u);
    Dest[31] = 0;
    v12 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v10, v11);
      WPP_SF_Dds(*((_QWORD *)WPP_GLOBAL_Control + 2), v20, v21, ActivityIdPrefix, a2, (__int64)Dest);
      v12 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v14 != 0 )
    {
      if ( v9 < 0 )
      {
        v9 = i;
        *a5 = v31;
        v12 = (PVOID *)WPP_GLOBAL_Control;
      }
      ++v6;
    }
    if ( v6 > 1 )
    {
      v9 = -1;
LABEL_30:
      if ( v12 != &WPP_GLOBAL_Control && (*((_DWORD *)v12 + 7) & 0x100) != 0 && *((_BYTE *)v12 + 25) >= 5u )
      {
        v22 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v10, v11);
        WPP_SF_DdD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          25,
          &WPP_5f8ab83392fa3b5605e15fbbf26c791b_Traceguids,
          v22,
          v6,
          v9);
      }
      goto LABEL_34;
    }
  }
  if ( (unsigned int)CallbackContext > 2 )
  {
    LODWORD(v26) = v15;
    v27 = "_pfnMFTGetInfo failed";
    *(_QWORD *)&v30.Data1 = "Error HResult failed";
    v28 = "FindBestFitEncoderByVendor";
    LODWORD(v25) = 347;
    v29 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\common\\cmfapi.cpp";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      (const struct _tlgProvider_t *)"onecoreuap\\termsrv\\rdp\\win\\codecs\\common\\cmfapi.cpp",
      &unk_18019B59C,
      v16,
      v17,
      (const struct _tlgWrapSz<char> *)&v30,
      (const struct _tlgWrapperByVal<4> *)&v26,
      (const struct _tlgWrapSz<char> *)&v29,
      (const struct _tlgWrapperByVal<4> *)&v25,
      (const struct _tlgWrapSz<char> *)&v28,
      (const struct _tlgWrapSz<char> *)&v27);
  }
LABEL_34:
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v24);
  return (unsigned int)v9;
}

// ==================== 0x1800f1de8: CMFApi::FindEncodersByLuid(_GUID,uint,unsigned __int64,__MIDL___MIDL_itf_mfobjects_0000_0009_0003 const *,__MIDL___MIDL_itf_mfobjects_0000_0009_0003 const *,IMFActivate * * *,uint *) ====================
__int64 __fastcall CMFApi::FindEncodersByLuid(
        __int64 (__fastcall **this)(__int64 *, __int64),
        __m128i *a2,
        __int64 a3,
        __int64 a4,
        const struct __MIDL___MIDL_itf_mfobjects_0000_0009_0003 *a5,
        const struct __MIDL___MIDL_itf_mfobjects_0000_0009_0003 *a6,
        IMFActivate ***a7,
        unsigned int *a8)
{
  __int64 v10; // rdx
  int v11; // esi
  __int64 v12; // r8
  int v13; // eax
  int v14; // edx
  const char *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  __m128i v18; // xmm0
  unsigned int *v19; // rdi
  __int64 (__fastcall *v20)(__m128i *, __int64, _QWORD, const struct __MIDL___MIDL_itf_mfobjects_0000_0009_0003 *, __int64, IMFActivate ***, unsigned int *); // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rbx
  unsigned int v24; // edi
  unsigned int ActivityIdPrefix; // eax
  __int64 v26; // rdx
  __int64 v27; // r8
  __m128i v29; // [rsp+40h] [rbp-18h] BYREF
  __int64 v30; // [rsp+60h] [rbp+8h] BYREF
  __int64 v31; // [rsp+78h] [rbp+20h] BYREF

  v31 = a4;
  v30 = 0;
  v11 = (*(this + 18))(&v30, 1);
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *, __int64))(*(_QWORD *)v30 + 208LL))(
            v30,
            &MFT_ENUM_ADAPTER_LUID,
            &v31,
            8);
    if ( v11 >= 0 )
    {
      v18 = *a2;
      v19 = a8;
      v20 = (__int64 (__fastcall *)(__m128i *, __int64, _QWORD, const struct __MIDL___MIDL_itf_mfobjects_0000_0009_0003 *, __int64, IMFActivate ***, unsigned int *))*(this + 16);
      v29 = v18;
      v11 = v20(&v29, 87, 0, a6, v30, a7, a8);
      if ( v11 >= 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          v23 = v31;
          v24 = *v19;
          ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v21, v22);
          WPP_SF_DdiD(*((_QWORD *)WPP_GLOBAL_Control + 2), v26, v27, ActivityIdPrefix, v24, v23, v11);
        }
      }
      else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v21, v22);
        v14 = 31;
        v15 = "_pfnMFTEnum2 failed";
        goto LABEL_6;
      }
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v13 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v16, v17);
      v14 = 30;
      v15 = "spMFTAttributes->SetBlob failed";
      goto LABEL_6;
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v13 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v10, v12);
    v14 = 29;
    v15 = "_pfnMFCreateAttributes failed";
LABEL_6:
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v14,
      (unsigned int)&WPP_5f8ab83392fa3b5605e15fbbf26c791b_Traceguids,
      v13,
      (__int64)v15,
      v11);
  }
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v30);
  return (unsigned int)v11;
}

