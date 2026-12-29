// Binary: rdpcorets.dll
// Group:  CBitmapEncoder.c
// Functions: 18

// ==================== 0x180028f50: CBitmapEncoder::CheckEncoderSupport(void) ====================
static __int64 __fastcall CBitmapEncoder::CheckEncoderSupport()
{
  HRESULT v0; // ebx
  unsigned int CurrentThreadActivityIdPrefix; // eax
  LPVOID v2; // rcx
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  ppv = nullptr;
  v0 = CoCreateInstance(&CLSID_H264MFTEncoder, nullptr, 1u, &GUID_bf94c121_5b05_4e6f_8000_ba598961414d, &ppv);
  if ( v0 < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      113,
      (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
      CurrentThreadActivityIdPrefix,
      (__int64)"H.264 Encoder not present.  Aborting plugin creation.",
      v0);
  }
  v2 = ppv;
  if ( ppv != nullptr )
  {
    ppv = nullptr;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return (unsigned int)v0;
}

// ==================== 0x1800b52e4: CBitmapEncoder::CBitmapEncoder(ulong,ulong,ulong,ulong,ulong) ====================
CBitmapEncoder *__fastcall CBitmapEncoder::CBitmapEncoder(
        CBitmapEncoder *this,
        int a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned int CurrentThreadActivityIdPrefix; // eax

  *((_DWORD *)this + 6) = -607474739;
  *((_QWORD *)this + 2) = "CBitmapEncoder";
  *((_DWORD *)this + 7) = 1;
  *(_QWORD *)this = &CServerClipRdrPduDispatcher::`vftable'{for `INonDelegatingUnknown'};
  *((_QWORD *)this + 1) = &CTSUnknown::`vftable'{for `CTSObject'};
  *((_DWORD *)this + 10) = 0;
  *(_QWORD *)this = &CBitmapEncoder::`vftable'{for `INonDelegatingUnknown'};
  *((_QWORD *)this + 1) = &CBitmapEncoder::`vftable'{for `CTSObject'};
  *((_QWORD *)this + 4) = this;
  *((_DWORD *)this + 14) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_QWORD *)this + 12) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 15) = 0;
  *((_QWORD *)this + 16) = 0;
  *((_DWORD *)this + 45) = a5;
  *((_DWORD *)this + 46) = a6;
  *((_QWORD *)this + 17) = 0;
  *((_QWORD *)this + 18) = 0;
  *((_QWORD *)this + 19) = 0;
  *((_DWORD *)this + 40) = a2;
  *((_DWORD *)this + 41) = a3;
  *((_QWORD *)this + 21) = 0;
  *((_DWORD *)this + 44) = 32;
  *(_QWORD *)((char *)this + 188) = 0;
  *((_QWORD *)this + 25) = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_Dq(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      15,
      &WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
      CurrentThreadActivityIdPrefix,
      this);
  }
  *((_QWORD *)this + 26) = 0x989680uLL / *((unsigned int *)this + 45);
  return this;
}

// ==================== 0x1800b5430: CBitmapEncoder::~CBitmapEncoder(void) ====================
void __fastcall CBitmapEncoder::~CBitmapEncoder(CBitmapEncoder *this)
{
  _QWORD *v1; // rdi
  _QWORD *v3; // r14
  __int64 v4; // rcx
  FILE *v5; // rcx
  FILE *v6; // rcx
  FILE *v7; // rcx
  unsigned int CurrentThreadActivityIdPrefix; // eax

  *(_QWORD *)this = &CBitmapEncoder::`vftable'{for `INonDelegatingUnknown'};
  v1 = (_QWORD *)((char *)this + 120);
  *((_QWORD *)this + 1) = &CBitmapEncoder::`vftable'{for `CTSObject'};
  if ( *((_QWORD *)this + 15) != 0 )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CBitmapEncoder *)((char *)this + 120));
    *v1 = 0;
  }
  if ( *((_QWORD *)this + 10) != 0 )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CBitmapEncoder *)((char *)this + 80));
    *((_QWORD *)this + 10) = 0;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CBitmapEncoder *)((char *)this + 80));
  }
  if ( *((_QWORD *)this + 9) != 0 )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CBitmapEncoder *)((char *)this + 72));
    *((_QWORD *)this + 9) = 0;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CBitmapEncoder *)((char *)this + 72));
  }
  if ( *((_QWORD *)this + 8) != 0 )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CBitmapEncoder *)((char *)this + 64));
    *((_QWORD *)this + 8) = 0;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CBitmapEncoder *)((char *)this + 64));
  }
  if ( *((_QWORD *)this + 14) != 0 )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CBitmapEncoder *)((char *)this + 112));
    *((_QWORD *)this + 14) = 0;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CBitmapEncoder *)((char *)this + 112));
  }
  if ( *((_QWORD *)this + 12) != 0 )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CBitmapEncoder *)((char *)this + 96));
    *((_QWORD *)this + 12) = 0;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CBitmapEncoder *)((char *)this + 96));
  }
  if ( *((_QWORD *)this + 11) != 0 )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CBitmapEncoder *)((char *)this + 88));
    *((_QWORD *)this + 11) = 0;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CBitmapEncoder *)((char *)this + 88));
  }
  if ( *((_QWORD *)this + 13) != 0 )
  {
    TCntPtr<CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks>::SafeRelease((CBitmapEncoder *)((char *)this + 104));
    *((_QWORD *)this + 13) = 0;
    TCntPtr<CTSMMVSamplePool>::SafeAddRef((CBitmapEncoder *)((char *)this + 104));
  }
  v3 = (_QWORD *)((char *)this + 128);
  v4 = *((_QWORD *)this + 16);
  if ( v4 != 0 )
  {
    CTSMfWrapper::Terminate((CTSMfWrapper *)(v4 + 8));
    if ( *v3 != 0 )
    {
      TCntPtr<CWppAutoTrace>::SafeRelease((CBitmapEncoder *)((char *)this + 128));
      *v3 = 0;
      TCntPtr<CTermInputMgr>::SafeAddRef((CBitmapEncoder *)((char *)this + 128));
    }
  }
  if ( *((_DWORD *)this + 14) != 0 )
    CTSCriticalSection::Terminate((CBitmapEncoder *)((char *)this + 48));
  v5 = *((FILE **)this + 17);
  if ( v5 != nullptr )
  {
    fclose(v5);
    *((_QWORD *)this + 17) = 0;
  }
  v6 = *((FILE **)this + 18);
  if ( v6 != nullptr )
  {
    fclose(v6);
    *((_QWORD *)this + 18) = 0;
  }
  v7 = *((FILE **)this + 19);
  if ( v7 != nullptr )
  {
    fclose(v7);
    *((_QWORD *)this + 19) = 0;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_Dq(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      16,
      &WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
      CurrentThreadActivityIdPrefix,
      this);
  }
  TCntPtr<CWppAutoTrace>::SafeRelease((CBitmapEncoder *)((char *)this + 128));
  TCntPtr<IRdpSQMLogger>::SafeRelease((CBitmapEncoder *)((char *)this + 120));
  TCntPtr<IRdpSQMLogger>::SafeRelease((CBitmapEncoder *)((char *)this + 112));
  TCntPtr<CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks>::SafeRelease((CBitmapEncoder *)((char *)this + 104));
  TCntPtr<IRdpSQMLogger>::SafeRelease((CBitmapEncoder *)((char *)this + 96));
  TCntPtr<IRdpSQMLogger>::SafeRelease((CBitmapEncoder *)((char *)this + 88));
  TCntPtr<IRdpSQMLogger>::SafeRelease((CBitmapEncoder *)((char *)this + 80));
  TCntPtr<IRdpSQMLogger>::SafeRelease((CBitmapEncoder *)((char *)this + 72));
  TCntPtr<IRdpSQMLogger>::SafeRelease((CBitmapEncoder *)((char *)this + 64));
  CTSCriticalSection::Terminate((CBitmapEncoder *)((char *)this + 48));
  *(_QWORD *)this = &CServerClipRdrPduDispatcher::`vftable'{for `INonDelegatingUnknown'};
  *((_DWORD *)this + 7) |= 8u;
  *((_QWORD *)this + 1) = &CTSObject::`vftable';
}

// ==================== 0x1800b5718: CBitmapEncoder::CalculateScaledDimensions(ulong,ulong,ulong *,ulong *) ====================
__int64 __fastcall CBitmapEncoder::CalculateScaledDimensions(
        CBitmapEncoder *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned int *a5)
{
  unsigned int v5; // ecx
  unsigned int v6; // r10d
  unsigned int CurrentThreadActivityIdPrefix; // eax
  int v8; // edx
  const char *v9; // rcx
  unsigned int v10; // eax
  __int64 v11; // rdx
  unsigned int v12; // r11d

  v5 = 0;
  v6 = a2;
  if ( a4 == nullptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v8 = 109;
      v9 = "pdwScaledWidth";
LABEL_6:
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v8,
        (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
        CurrentThreadActivityIdPrefix,
        (__int64)v9);
    }
    return (unsigned int)-2147467261;
  }
  if ( a5 == nullptr )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147467261;
    }
    CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
    v8 = 110;
    v9 = "pdwScaledHeight";
    goto LABEL_6;
  }
  if ( a2 == 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = RdpWppGetCurrentThreadActivityIdPrefix();
      v11 = 111;
LABEL_18:
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v11,
        &WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
        v10,
        -2147418113);
    }
    return (unsigned int)-2147418113;
  }
  if ( a3 == 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147418113;
    }
    v10 = RdpWppGetCurrentThreadActivityIdPrefix();
    v11 = 112;
    goto LABEL_18;
  }
  v12 = 1080;
  if ( a2 > 0x780 || a3 > 0x438 )
  {
    if ( 1080 * a2 <= 1920 * a3 )
    {
      v6 = 1080 * a2 / a3;
    }
    else
    {
      v6 = 1920;
      v12 = 1920 * a3 / a2;
    }
  }
  else
  {
    v12 = a3;
  }
  *a4 = v6;
  *a5 = v12;
  *a4 &= ~1u;
  *a5 &= ~1u;
  return v5;
}

// ==================== 0x1800b58b4: CBitmapEncoder::CreateInstance(ulong,ulong,ulong,ulong,ulong,CBitmapEncoder * *) ====================
static __int64 __fastcall CBitmapEncoder::CreateInstance(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        CBitmapEncoder **a6)
{
  unsigned int v9; // eax
  int v10; // edi
  unsigned int v11; // eax
  CBitmapEncoder *v12; // rax
  __int64 v13; // r9
  CBitmapEncoder *v14; // rbx
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int CurrentThreadActivityIdPrefix; // eax
  _QWORD v19[3]; // [rsp+40h] [rbp-18h] BYREF

  v19[0] = 0;
  if ( a6 != nullptr )
  {
    *a6 = nullptr;
    if ( a1 < 0xB0 || a2 < 0x90 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
        WPP_SF_Ddddd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          11,
          &WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
          CurrentThreadActivityIdPrefix,
          176,
          144,
          a1,
          a2,
          v19[0]);
      }
      v10 = -2147467259;
    }
    else if ( a4 != 0 )
    {
      v12 = (CBitmapEncoder *)operator new(0xD8u);
      if ( v12 != nullptr && (v14 = CBitmapEncoder::CBitmapEncoder(v12, a1, a2, v13, a4, a5)) != nullptr )
      {
        TCntPtr<CWppAutoTrace>::SafeRelease((TCntPtr<CWppAutoTrace> *)v19);
        v19[0] = v14;
        TCntPtr<CTermInputMgr>::SafeAddRef((TCntPtr<class CTermInputMgr> *)v19);
        v10 = CBitmapEncoder::InitializeInstance(v14);
        if ( v10 >= 0 )
        {
          *a6 = v14;
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v14 + 4) + 8LL))(*((_QWORD *)v14 + 4));
        }
        else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v15 = RdpWppGetCurrentThreadActivityIdPrefix();
          WPP_SF_DsD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            14,
            (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
            v15,
            (__int64)"spNew->InitializeInstance() failed",
            v10);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v16 = RdpWppGetCurrentThreadActivityIdPrefix();
          WPP_SF_Ds(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            13,
            (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
            v16,
            (__int64)"\"new CBitmapEncoder()\"");
        }
        v10 = -2147024882;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v11 = RdpWppGetCurrentThreadActivityIdPrefix();
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          12,
          &WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
          v11,
          -2147024809);
      }
      v10 = -2147024809;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        10,
        (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
        v9,
        (__int64)"ppEncoder");
    }
    v10 = -2147467261;
  }
  TCntPtr<CWppAutoTrace>::SafeRelease((TCntPtr<CWppAutoTrace> *)v19);
  return (unsigned int)v10;
}

// ==================== 0x1800b5b6c: CBitmapEncoder::CreateTransforms(void) ====================
__int64 __fastcall CBitmapEncoder::CreateTransforms(CBitmapEncoder *this, __int64 a2, unsigned __int16 a3)
{
  CTSMfWrapper **v4; // r15
  BOOL v5; // r14d
  struct ITSPlatform *v6; // rcx
  HKEY v7; // rcx
  HRESULT Instance; // ebx
  unsigned int CurrentThreadActivityIdPrefix; // eax
  int v10; // edx
  const char *v11; // rcx
  unsigned int v12; // eax
  PVOID *v13; // rax
  unsigned int v14; // eax
  __int64 v15; // rdx
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  int v19; // edx
  const char *v20; // rcx
  unsigned int v21; // eax
  int v22; // edx
  const char *v23; // rcx
  __int64 v24; // rcx
  unsigned int v25; // eax
  __int64 v26; // rcx
  CBitmapEncoder *v27; // rcx
  unsigned int v28; // r8d
  int v29; // eax
  CBitmapEncoder *v30; // rcx
  int v31; // r8d
  char v32; // bl
  unsigned int v33; // eax
  int v34; // eax
  char v35; // bl
  unsigned int v36; // eax
  HKEY v37; // rcx
  int v38; // eax
  char v39; // si
  unsigned int v40; // eax
  CBitmapEncoder *v41; // rcx
  unsigned int v42; // eax
  int v43; // eax
  char v44; // bl
  unsigned int v45; // eax
  LPVOID v47; // [rsp+50h] [rbp-29h] BYREF
  IMFMediaType *v48; // [rsp+58h] [rbp-21h] BYREF
  IMFMediaType *v49; // [rsp+60h] [rbp-19h] BYREF
  IMFMediaType *v50; // [rsp+68h] [rbp-11h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-9h] BYREF
  IMFMediaBuffer *v52; // [rsp+78h] [rbp-1h] BYREF
  IMFMediaBuffer *v53[10]; // [rsp+80h] [rbp+7h] BYREF
  __int64 v54; // [rsp+E0h] [rbp+67h] BYREF
  unsigned int v55; // [rsp+E8h] [rbp+6Fh] BYREF
  IMFMediaType *v56; // [rsp+F0h] [rbp+77h] BYREF
  IMFTransform *v57; // [rsp+F8h] [rbp+7Fh] BYREF

  v55 = 0;
  ppv = nullptr;
  v47 = nullptr;
  v57 = nullptr;
  v50 = nullptr;
  v49 = nullptr;
  v48 = nullptr;
  v56 = nullptr;
  v53[0] = nullptr;
  v52 = nullptr;
  v4 = (CTSMfWrapper **)((char *)this + 128);
  v5 = IsWindowsVersionOrGreater(0xAu, 0, a3);
  LODWORD(v54) = 0;
  Instance = CTSMfWrapper::CreateInstance(v6, v4);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v10 = 57;
      v11 = "CTSMfWrapper::CreateInstance() failed";
LABEL_209:
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v10,
        (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
        CurrentThreadActivityIdPrefix,
        (__int64)v11,
        Instance);
      goto LABEL_210;
    }
    goto LABEL_210;
  }
  if ( *((_DWORD *)*v4 + 18) == 0 )
  {
    Instance = -2147467259;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v12 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        58,
        (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
        v12,
        (__int64)"Cannot create transforms.  MF is not installed.",
        5);
    }
    goto LABEL_210;
  }
  if ( TSMM_VIDEO_RegReadDWORD(
         v7,
         L"Software\\Policies\\Microsoft\\Windows NT\\Terminal Services\\H264Encoding",
         L"VOBRColorConvertApi",
         0,
         (unsigned int *)&v54) < 0 )
    goto LABEL_23;
  if ( (_DWORD)v54 == 2 )
  {
    v5 = false;
    v13 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v14 = RdpWppGetCurrentThreadActivityIdPrefix();
      v15 = 59;
LABEL_22:
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), v15, &WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids, v14);
      goto LABEL_23;
    }
  }
  else
  {
    if ( (_DWORD)v54 != 1 )
    {
LABEL_23:
      v13 = (PVOID *)WPP_GLOBAL_Control;
      goto LABEL_24;
    }
    v5 = true;
    v13 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v14 = RdpWppGetCurrentThreadActivityIdPrefix();
      v15 = 60;
      goto LABEL_22;
    }
  }
LABEL_24:
  if ( *((_DWORD *)this + 47) != 0 )
  {
    if ( v13 != &WPP_GLOBAL_Control && (*((_DWORD *)v13 + 7) & 0x100) != 0 && *((_BYTE *)v13 + 25) >= 4u )
    {
      v16 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 61, &WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids, v16);
    }
    Instance = CoCreateInstance(&CLSID_CResizerDMO, nullptr, 1u, &GUID_bf94c121_5b05_4e6f_8000_ba598961414d, &ppv);
    if ( Instance < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
        v10 = 62;
        v11 = "CoCreateInstance( CLSID_CResizerDMO ) failed";
        goto LABEL_209;
      }
LABEL_210:
      v38 = CBitmapEncoder::DestroyTransforms(this);
      v39 = v38;
      if ( v38 < 0
        && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v40 = RdpWppGetCurrentThreadActivityIdPrefix();
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          96,
          (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
          v40,
          (__int64)"DestroyTransforms() failed",
          v39);
      }
      goto LABEL_234;
    }
    v13 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v5 )
  {
    if ( v13 != &WPP_GLOBAL_Control && (*((_DWORD *)v13 + 7) & 0x100) != 0 && *((_BYTE *)v13 + 25) >= 4u )
    {
      v17 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 63, &WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids, v17);
    }
    Instance = CoCreateInstance(&CLSID_VideoProcessorMFT, nullptr, 1u, &GUID_bf94c121_5b05_4e6f_8000_ba598961414d, &v47);
    if ( Instance < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
        v10 = 64;
        v11 = "CoCreateInstance( CLSID_VideoProcessorMFT ) failed";
        goto LABEL_209;
      }
      goto LABEL_210;
    }
    v54 = 0;
    Instance = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v47 + 64LL))(v47, &v54);
    if ( Instance < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v18 = RdpWppGetCurrentThreadActivityIdPrefix();
        v19 = 65;
        v20 = "GetAttributes failed";
LABEL_50:
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v19,
          (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
          v18,
          (__int64)v20,
          Instance);
      }
LABEL_51:
      TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v54);
      goto LABEL_210;
    }
    Instance = (*(__int64 (__fastcall **)(__int64, const IID *, __int64))(*(_QWORD *)v54 + 168LL))(
                 v54,
                 &MF_XVP_DISABLE_FRC,
                 1);
    if ( Instance < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_51;
      }
      v18 = RdpWppGetCurrentThreadActivityIdPrefix();
      v19 = 66;
      v20 = "Set MF_XVP_DISABLE_FRC failed";
      goto LABEL_50;
    }
    TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v54);
  }
  else
  {
    Instance = CoCreateInstance(&CLSID_CColorConvertDMO, nullptr, 1u, &GUID_bf94c121_5b05_4e6f_8000_ba598961414d, &v47);
    if ( Instance < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
        v10 = 67;
        v11 = "CoCreateInstance( CLSID_CColorConvertDMO ) failed";
        goto LABEL_209;
      }
      goto LABEL_210;
    }
  }
  Instance = CoCreateInstance(
               &CLSID_H264MFTEncoder,
               nullptr,
               1u,
               &GUID_bf94c121_5b05_4e6f_8000_ba598961414d,
               (LPVOID *)&v57);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v10 = 68;
      v11 = "CoCreateInstance( CLSID_H264MFTEncoder ) failed";
      goto LABEL_209;
    }
    goto LABEL_210;
  }
  Instance = CTSMfWrapper::TS_MFCreateMediaType(*v4, &v50);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v10 = 69;
      v11 = "m_spMFWrapper->TS_MFCreateMediaType( RGB ) failed";
      goto LABEL_209;
    }
    goto LABEL_210;
  }
  if ( *((_DWORD *)this + 47) != 0 )
  {
    Instance = CTSMfWrapper::TS_MFCreateMediaType(*((CTSMfWrapper **)this + 16), &v49);
    if ( Instance < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
        v10 = 70;
        v11 = "m_spMFWrapper->TS_MFCreateMediaType( RGB - Scaled ) failed";
        goto LABEL_209;
      }
      goto LABEL_210;
    }
  }
  Instance = CTSMfWrapper::TS_MFCreateMediaType(*((CTSMfWrapper **)this + 16), &v48);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v10 = 71;
      v11 = "m_spMFWrapper->TS_MFCreateMediaType( YUV ) failed";
      goto LABEL_209;
    }
    goto LABEL_210;
  }
  Instance = CTSMfWrapper::TS_MFCreateMediaType(*((CTSMfWrapper **)this + 16), &v56);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v10 = 72;
      v11 = "m_spMFWrapper->TS_MFCreateMediaType( 264 ) failed";
      goto LABEL_209;
    }
    goto LABEL_210;
  }
  ((void (__fastcall *)(IMFMediaType *, const GUID *, const GUID *))v50->lpVtbl->SetGUID)(
    v50,
    &MF_MT_MAJOR_TYPE,
    &MFMediaType_Video);
  ((void (__fastcall *)(IMFMediaType *, const GUID *, const GUID *))v50->lpVtbl->SetGUID)(
    v50,
    &MF_MT_SUBTYPE,
    &MFVideoFormat_RGB32);
  if ( v5 )
    ((void (__fastcall *)(IMFMediaType *, const GUID *, __int64))v50->lpVtbl->SetUINT32)(v50, &MF_MT_DEFAULT_STRIDE, 1);
  ((void (__fastcall *)(IMFMediaType *, const GUID *, unsigned __int64))v50->lpVtbl->SetUINT64)(
    v50,
    &MF_MT_FRAME_SIZE,
    *((unsigned int *)this + 41) | ((unsigned __int64)*((unsigned int *)this + 40) << 32));
  if ( *((_DWORD *)this + 47) != 0 )
  {
    v54 = 0;
    ((void (__fastcall *)(IMFMediaType *, const GUID *, const GUID *))v49->lpVtbl->SetGUID)(
      v49,
      &MF_MT_MAJOR_TYPE,
      &MFMediaType_Video);
    ((void (__fastcall *)(IMFMediaType *, const GUID *, const GUID *))v49->lpVtbl->SetGUID)(
      v49,
      &MF_MT_SUBTYPE,
      &MFVideoFormat_RGB32);
    if ( v5 )
      ((void (__fastcall *)(IMFMediaType *, const GUID *, __int64))v49->lpVtbl->SetUINT32)(
        v49,
        &MF_MT_DEFAULT_STRIDE,
        1);
    ((void (__fastcall *)(IMFMediaType *, const GUID *, unsigned __int64))v49->lpVtbl->SetUINT64)(
      v49,
      &MF_MT_FRAME_SIZE,
      *((unsigned int *)this + 43) | ((unsigned __int64)*((unsigned int *)this + 42) << 32));
    Instance = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(ppv, &IID_IWMResizerProps, &v54);
    if ( Instance < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v21 = RdpWppGetCurrentThreadActivityIdPrefix();
        v22 = 73;
        v23 = "pResizer->QueryInterface( IID_IWMResizerProps ) failed";
LABEL_99:
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v22,
          (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
          v21,
          (__int64)v23,
          Instance);
        goto LABEL_100;
      }
      goto LABEL_100;
    }
    Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_QWORD *)v54 + 48LL))(
                 v54,
                 0,
                 0,
                 *((unsigned int *)this + 40),
                 *((_DWORD *)this + 41),
                 0,
                 0,
                 *((_DWORD *)this + 42),
                 *((_DWORD *)this + 43));
    if ( Instance < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v21 = RdpWppGetCurrentThreadActivityIdPrefix();
        v22 = 74;
        v23 = "spResizerProps->SetFullCropRegion() failed";
        goto LABEL_99;
      }
LABEL_100:
      v24 = v54;
      if ( v54 != 0 )
      {
        v54 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
      goto LABEL_210;
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v25 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        75,
        (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
        v25,
        (__int64)"Fast-Quality");
    }
    Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v54 + 24LL))(v54, 0);
    if ( Instance < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v21 = RdpWppGetCurrentThreadActivityIdPrefix();
        v22 = 76;
        v23 = "spResizerProps->SetResizerQuality() failed";
        goto LABEL_99;
      }
      goto LABEL_100;
    }
    v26 = v54;
    if ( v54 != 0 )
    {
      v54 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
  }
  Instance = CBitmapEncoder::SetMaxBitrate(this, v57, *((_DWORD *)this + 46), nullptr, &v55);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v10 = 77;
      v11 = "SetMaxBitrate() failed";
      goto LABEL_209;
    }
    goto LABEL_210;
  }
  ((void (__fastcall *)(IMFMediaType *, const GUID *, const GUID *))v48->lpVtbl->SetGUID)(
    v48,
    &MF_MT_MAJOR_TYPE,
    &MFMediaType_Video);
  ((void (__fastcall *)(IMFMediaType *, const GUID *, const GUID *))v48->lpVtbl->SetGUID)(
    v48,
    &MF_MT_SUBTYPE,
    &MFVideoFormat_IYUV);
  ((void (__fastcall *)(IMFMediaType *, const GUID *, unsigned __int64))v48->lpVtbl->SetUINT64)(
    v48,
    &MF_MT_FRAME_SIZE,
    *((unsigned int *)this + 43) | ((unsigned __int64)*((unsigned int *)this + 42) << 32));
  ((void (__fastcall *)(IMFMediaType *, const GUID *, unsigned __int64))v48->lpVtbl->SetUINT64)(
    v48,
    &MF_MT_FRAME_RATE,
    ((unsigned __int64)*((unsigned int *)this + 45) << 32) | 1);
  ((void (__fastcall *)(IMFMediaType *, const GUID *, const GUID *))v56->lpVtbl->SetGUID)(
    v56,
    &MF_MT_MAJOR_TYPE,
    &MFMediaType_Video);
  ((void (__fastcall *)(IMFMediaType *, const GUID *, const GUID *))v56->lpVtbl->SetGUID)(
    v56,
    &MF_MT_SUBTYPE,
    &MFVideoFormat_H264);
  ((void (__fastcall *)(IMFMediaType *, const GUID *, _QWORD))v56->lpVtbl->SetUINT32)(v56, &MF_MT_AVG_BITRATE, v55);
  ((void (__fastcall *)(IMFMediaType *, const GUID *, __int64))v56->lpVtbl->SetUINT32)(v56, &MF_MT_INTERLACE_MODE, 2);
  ((void (__fastcall *)(IMFMediaType *, const GUID *, __int64))v56->lpVtbl->SetUINT32)(v56, &MF_MT_MPEG2_PROFILE, 66);
  ((void (__fastcall *)(IMFMediaType *, const GUID *, unsigned __int64))v56->lpVtbl->SetUINT64)(
    v56,
    &MF_MT_FRAME_RATE,
    ((unsigned __int64)*((unsigned int *)this + 45) << 32) | 1);
  ((void (__fastcall *)(IMFMediaType *, const GUID *, unsigned __int64))v56->lpVtbl->SetUINT64)(
    v56,
    &MF_MT_FRAME_SIZE,
    *((unsigned int *)this + 43) | ((unsigned __int64)*((unsigned int *)this + 42) << 32));
  if ( *((_DWORD *)this + 47) != 0 )
  {
    Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, IMFMediaType *, _QWORD))(*(_QWORD *)ppv + 128LL))(
                 ppv,
                 0,
                 v49,
                 0);
    if ( Instance < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
        v10 = 78;
        v11 = "spResizer->SetOutputType( Scaled RGB ) failed";
        goto LABEL_209;
      }
      goto LABEL_210;
    }
    Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, IMFMediaType *, _QWORD))(*(_QWORD *)ppv + 120LL))(
                 ppv,
                 0,
                 v50,
                 0);
    if ( Instance < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
        v10 = 79;
        v11 = "spResizer->SetInputType( RGB ) failed";
        goto LABEL_209;
      }
      goto LABEL_210;
    }
    Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, IMFMediaType *, _QWORD))(*(_QWORD *)v47 + 128LL))(
                 v47,
                 0,
                 v48,
                 0);
    if ( Instance < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_210;
      }
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v10 = 80;
      goto LABEL_139;
    }
    Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, IMFMediaType *, _QWORD))(*(_QWORD *)v47 + 120LL))(
                 v47,
                 0,
                 v49,
                 0);
    if ( Instance < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_210;
      }
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v10 = 81;
      goto LABEL_145;
    }
  }
  else
  {
    Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, IMFMediaType *, _QWORD))(*(_QWORD *)v47 + 128LL))(
                 v47,
                 0,
                 v48,
                 0);
    if ( Instance < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_210;
      }
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v10 = 82;
LABEL_139:
      v11 = "spConverter->SetOutputType( YUV ) failed";
      goto LABEL_209;
    }
    Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, IMFMediaType *, _QWORD))(*(_QWORD *)v47 + 120LL))(
                 v47,
                 0,
                 v50,
                 0);
    if ( Instance < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_210;
      }
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v10 = 83;
LABEL_145:
      v11 = "spConverter->SetInputType( RGB ) failed";
      goto LABEL_209;
    }
  }
  v29 = CBitmapEncoder::SetKeyframeInterval(v27, v57, v28);
  v32 = v29;
  if ( v29 < 0 )
  {
    v30 = (CBitmapEncoder *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v33 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        84,
        (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
        v33,
        (__int64)"SetKeyframeInterval() failed.  Non-Fatal.",
        v32);
    }
  }
  v34 = CBitmapEncoder::SetLowLatency(v30, v57, v31);
  v35 = v34;
  if ( v34 < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v36 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      85,
      (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
      v36,
      (__int64)"SetLowLatency() failed.  Non-Fatal.",
      v35);
  }
  Instance = ((__int64 (__fastcall *)(IMFTransform *, _QWORD, IMFMediaType *, _QWORD))v57->lpVtbl->SetOutputType)(
               v57,
               0,
               v56,
               0);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v10 = 86;
      v11 = "pEncoder->SetOutputType() failed";
      goto LABEL_209;
    }
    goto LABEL_210;
  }
  Instance = ((__int64 (__fastcall *)(IMFTransform *, _QWORD, IMFMediaType *, _QWORD))v57->lpVtbl->SetInputType)(
               v57,
               0,
               v48,
               0);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v10 = 87;
      v11 = "pEncoder->SetInputType() failed";
      goto LABEL_209;
    }
    goto LABEL_210;
  }
  if ( *((_DWORD *)this + 47) != 0 )
  {
    Instance = CTSMfWrapper::TS_MFCreateSample(*((CTSMfWrapper **)this + 16), (IMFSample **)this + 11);
    if ( Instance < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_210;
      }
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v10 = 88;
      goto LABEL_182;
    }
    Instance = CTSMfWrapper::TS_MFCreateMemoryBuffer(
                 *((CTSMfWrapper **)this + 16),
                 *((_DWORD *)this + 44) * *((_DWORD *)this + 42) * *((_DWORD *)this + 43),
                 v53);
    if ( Instance < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_210;
      }
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v10 = 89;
      goto LABEL_188;
    }
    Instance = (*(__int64 (__fastcall **)(_QWORD, IMFMediaBuffer *))(**((_QWORD **)this + 11) + 336LL))(
                 *((_QWORD *)this + 11),
                 v53[0]);
    if ( Instance < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
        v10 = 90;
        v11 = "m_spRGBScaledSample->AddBuffer() failed";
        goto LABEL_209;
      }
      goto LABEL_210;
    }
  }
  Instance = CTSMfWrapper::TS_MFCreateSample(*((CTSMfWrapper **)this + 16), (IMFSample **)this + 12);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_210;
    }
    CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
    v10 = 91;
LABEL_182:
    v11 = "m_spMFWrapper->TS_MFCreateSample() failed";
    goto LABEL_209;
  }
  Instance = CTSMfWrapper::TS_MFCreateMemoryBuffer(
               *((CTSMfWrapper **)this + 16),
               *((_DWORD *)this + 44) * *((_DWORD *)this + 42) * *((_DWORD *)this + 43),
               &v52);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_210;
    }
    CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
    v10 = 92;
LABEL_188:
    v11 = "m_spMFWrapper->TS_MFCreateMemoryBuffer() failed";
    goto LABEL_209;
  }
  Instance = (*(__int64 (__fastcall **)(_QWORD, IMFMediaBuffer *))(**((_QWORD **)this + 12) + 336LL))(
               *((_QWORD *)this + 12),
               v52);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v10 = 93;
      v11 = "m_spConvertedSample->AddBuffer() failed";
      goto LABEL_209;
    }
    goto LABEL_210;
  }
  LODWORD(v54) = 0;
  if ( TSMM_VIDEO_RegReadDWORD(
         v37,
         L"Software\\Policies\\Microsoft\\Windows NT\\Terminal Services\\H264Encoding",
         L"DisableVOBRRC",
         0,
         (unsigned int *)&v54) >= 0
    && (_DWORD)v54 != 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v42 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 94, &WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids, v42);
    }
  }
  else
  {
    v43 = CBitmapEncoder::EnableVideoRateControl(v41, v57);
    v44 = v43;
    if ( v43 < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v45 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        95,
        (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
        v45,
        (__int64)"EnableVideoRateControl() failed.  Non-Fatal.",
        v44);
    }
  }
  Instance = 0;
  if ( ppv != *((LPVOID *)this + 8) )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CBitmapEncoder *)((char *)this + 64));
    *((_QWORD *)this + 8) = ppv;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CBitmapEncoder *)((char *)this + 64));
  }
  if ( v47 != *((LPVOID *)this + 9) )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CBitmapEncoder *)((char *)this + 72));
    *((_QWORD *)this + 9) = v47;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CBitmapEncoder *)((char *)this + 72));
  }
  if ( v57 != *((IMFTransform **)this + 10) )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CBitmapEncoder *)((char *)this + 80));
    *((_QWORD *)this + 10) = v57;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CBitmapEncoder *)((char *)this + 80));
  }
  if ( v56 != *((IMFMediaType **)this + 14) )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CBitmapEncoder *)((char *)this + 112));
    *((_QWORD *)this + 14) = v56;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CBitmapEncoder *)((char *)this + 112));
  }
LABEL_234:
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v52);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)v53);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v56);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v48);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v49);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v50);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v57);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v47);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&ppv);
  return (unsigned int)Instance;
}

// ==================== 0x1800b6e14: CBitmapEncoder::DestroyTransforms(void) ====================
__int64 __fastcall CBitmapEncoder::DestroyTransforms(CBitmapEncoder *this)
{
  TCntPtr<struct IRDPWDUMX_StackEx> *v1; // rbx

  v1 = (CBitmapEncoder *)((char *)this + 112);
  if ( *((_QWORD *)this + 14) != 0 )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CBitmapEncoder *)((char *)this + 112));
    *(_QWORD *)v1 = 0;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef(v1);
  }
  if ( *((_QWORD *)this + 10) != 0 )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CBitmapEncoder *)((char *)this + 80));
    *((_QWORD *)this + 10) = 0;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CBitmapEncoder *)((char *)this + 80));
  }
  if ( *((_QWORD *)this + 9) != 0 )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CBitmapEncoder *)((char *)this + 72));
    *((_QWORD *)this + 9) = 0;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CBitmapEncoder *)((char *)this + 72));
  }
  if ( *((_QWORD *)this + 8) != 0 )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CBitmapEncoder *)((char *)this + 64));
    *((_QWORD *)this + 8) = 0;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CBitmapEncoder *)((char *)this + 64));
  }
  if ( *((_QWORD *)this + 12) != 0 )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CBitmapEncoder *)((char *)this + 96));
    *((_QWORD *)this + 12) = 0;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CBitmapEncoder *)((char *)this + 96));
  }
  if ( *((_QWORD *)this + 11) != 0 )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CBitmapEncoder *)((char *)this + 88));
    *((_QWORD *)this + 11) = 0;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CBitmapEncoder *)((char *)this + 88));
  }
  if ( *(_QWORD *)v1 != 0 )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease(v1);
    *(_QWORD *)v1 = 0;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef(v1);
  }
  return 0;
}

// ==================== 0x1800b6f0c: CBitmapEncoder::EnableVideoRateControl(IMFTransform *) ====================
__int64 __fastcall CBitmapEncoder::EnableVideoRateControl(CBitmapEncoder *this, IMFTransform *a2, __int64 a3)
{
  IMFTransform *v3; // r9
  unsigned int v4; // eax
  int v5; // ebx
  unsigned int CurrentThreadActivityIdPrefix; // eax
  int v7; // edx
  const char *v8; // rcx
  __int64 v9; // rcx
  __int128 v11; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-18h]
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  v13 = 0;
  v3 = a2;
  v12 = 0;
  v11 = 0;
  if ( a2 != nullptr )
  {
    v5 = ((__int64 (__fastcall *)(IMFTransform *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &IID_ICodecAPI,
           &v13);
    if ( v5 >= 0 )
    {
      LOWORD(v11) = 11;
      WORD4(v11) = -1;
      v5 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v13 + 72LL))(
             v13,
             &GUID_fdba999a_eb81_4847_bb53_750abeaecf59,
             &v11);
      if ( v5 >= 0
        || WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_18;
      }
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v7 = 128;
      v8 = "spCodecApi->SetValue( CODECAPI_AVEncCommonRCforVideo ) failed";
    }
    else
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_18;
      }
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v7 = 127;
      v8 = "pTransform->QueryInterface( IID_ICodecApi ) failed";
    }
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v7,
      (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
      CurrentThreadActivityIdPrefix,
      (__int64)v8,
      v5);
    goto LABEL_18;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v4 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_Ds(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      126,
      (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
      v4,
      (__int64)"pTransform");
  }
  v5 = -2147467261;
LABEL_18:
  v9 = v13;
  if ( v13 != 0 )
  {
    v13 = 0;
    (*(void (__fastcall **)(__int64, IMFTransform *, __int64, IMFTransform *))(*(_QWORD *)v9 + 16LL))(v9, a2, a3, v3);
  }
  return (unsigned int)v5;
}

// ==================== 0x1800b70a0: CBitmapEncoder::EncodeFrame(IMFSample *,IMFSample * *) ====================
__int64 __fastcall CBitmapEncoder::EncodeFrame(CBitmapEncoder *this, IMFSample *a2, IMFSample **a3)
{
  unsigned int CurrentThreadActivityIdPrefix; // eax
  int v7; // edx
  const char *v8; // rcx
  int v9; // edi
  unsigned int v10; // eax
  int v11; // edx
  const char *v12; // rcx
  unsigned int v13; // esi
  struct IMFSampleVtbl *lpVtbl; // rax
  unsigned int v15; // eax
  int v16; // edx
  const char *v17; // rcx
  int v18; // eax
  unsigned int v19; // eax
  __int64 v20; // rdx
  unsigned int v21; // eax
  __int64 v22; // rcx
  unsigned int v23; // eax
  int v24; // edx
  const char *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // rcx
  int v30; // eax
  CBitmapEncoder *v31; // rcx
  int v32; // eax
  char v33; // bl
  unsigned int v34; // eax
  IMFSample *v35; // rbx
  int v36; // eax
  char v37; // di
  unsigned int v38; // eax
  int v39; // eax
  char v40; // di
  PVOID *v41; // rcx
  unsigned int v42; // eax
  __int64 v43; // r9
  int v44; // eax
  __int64 v45; // rcx
  __int64 v47; // [rsp+30h] [rbp-69h] BYREF
  __int64 v48; // [rsp+38h] [rbp-61h] BYREF
  int v49; // [rsp+40h] [rbp-59h] BYREF
  __int64 v50; // [rsp+48h] [rbp-51h] BYREF
  IMFSample *v51; // [rsp+50h] [rbp-49h] BYREF
  _QWORD v52[4]; // [rsp+58h] [rbp-41h] BYREF
  _QWORD v53[4]; // [rsp+78h] [rbp-21h] BYREF
  _QWORD v54[10]; // [rsp+98h] [rbp-1h] BYREF
  int v55; // [rsp+100h] [rbp+67h] BYREF
  char *v56; // [rsp+108h] [rbp+6Fh] BYREF
  int v57; // [rsp+118h] [rbp+7Fh] BYREF

  v55 = 0;
  v50 = 0;
  v51 = nullptr;
  v49 = 0;
  v57 = 0;
  memset(v54, 0, 32);
  memset(v52, 0, sizeof(v52));
  memset(v53, 0, sizeof(v53));
  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v7 = 22;
      v8 = "pInputSample";
LABEL_6:
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v7,
        (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
        CurrentThreadActivityIdPrefix,
        (__int64)v8);
    }
LABEL_7:
    v9 = -2147467261;
    goto LABEL_195;
  }
  if ( a3 == nullptr )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
    v7 = 23;
    v8 = "ppOutputSample";
    goto LABEL_6;
  }
  if ( *((_QWORD *)this + 9) == 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) != 0 )
    {
      v10 = RdpWppGetCurrentThreadActivityIdPrefix();
      v11 = 24;
      v12 = "m_spColorConverter";
LABEL_18:
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v11,
        (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
        v10,
        (__int64)v12);
    }
LABEL_19:
    v9 = -2147418113;
    goto LABEL_195;
  }
  if ( *((_QWORD *)this + 10) == 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) == 0 )
    {
      goto LABEL_19;
    }
    v10 = RdpWppGetCurrentThreadActivityIdPrefix();
    v11 = 25;
    v12 = "m_spEncoder";
    goto LABEL_18;
  }
  v56 = (char *)this + 48;
  CTSCriticalSection::Lock((CBitmapEncoder *)((char *)this + 48));
  v13 = *((_DWORD *)this + 46);
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v56);
  ((void (__fastcall *)(IMFSample *, const GUID *, int *))a2->lpVtbl->GetUINT32)(
    a2,
    &MFSampleExtension_CleanPoint,
    &v57);
  if ( *((_QWORD *)this + 18) != 0 )
  {
    lpVtbl = a2->lpVtbl;
    v47 = 0;
    v48 = 0;
    LODWORD(v56) = 0;
    v9 = ((__int64 (__fastcall *)(IMFSample *, __int64 *))lpVtbl->ConvertToContiguousBuffer)(a2, &v47);
    if ( v9 < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_33;
      }
      v15 = RdpWppGetCurrentThreadActivityIdPrefix();
      v16 = 26;
      goto LABEL_31;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, char **))(*(_QWORD *)v47 + 24LL))(v47, &v48, 0, &v56);
    if ( v9 < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_33;
      }
      v15 = RdpWppGetCurrentThreadActivityIdPrefix();
      v16 = 27;
      goto LABEL_39;
    }
    v18 = _o_fwrite(v48, 1, (unsigned int)v56, *((_QWORD *)this + 18));
    if ( (_DWORD)v56 != v18 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v19 = RdpWppGetCurrentThreadActivityIdPrefix();
        v20 = 28;
LABEL_45:
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), v20, &WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids, v19);
      }
LABEL_46:
      v9 = -2147467259;
      goto LABEL_33;
    }
    TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v47);
  }
  if ( (unsigned int)CObjectPoolBase<IMFSample>::GetObjectW(*((CObjectPoolBase<IMFSample> **)this + 13), &v51) != -2147024882 )
  {
    if ( *((_DWORD *)this + 47) != 0 )
    {
      v22 = *((_QWORD *)this + 8);
      if ( v22 == 0 )
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) == 0 )
        {
          goto LABEL_19;
        }
        v10 = RdpWppGetCurrentThreadActivityIdPrefix();
        v11 = 30;
        v12 = "m_spResizer";
        goto LABEL_18;
      }
      v54[1] = *((_QWORD *)this + 11);
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, IMFSample *, _QWORD))(*(_QWORD *)v22 + 192LL))(v22, 0, a2, 0);
      if ( v9 < 0 )
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_195;
        }
        v23 = RdpWppGetCurrentThreadActivityIdPrefix();
        v24 = 31;
        v25 = "m_spResizer->ProcessInput() failed";
        goto LABEL_65;
      }
      v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD *, int *))(**((_QWORD **)this + 8) + 200LL))(
             *((_QWORD *)this + 8),
             0,
             1,
             v54,
             &v55);
      if ( v9 < 0 )
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_195;
        }
        v23 = RdpWppGetCurrentThreadActivityIdPrefix();
        v24 = 32;
        v25 = "m_spResizer->ProcessOutput() failed";
        goto LABEL_65;
      }
      v26 = *((_QWORD *)this + 9);
      v27 = *((_QWORD *)this + 11);
      v52[1] = *((_QWORD *)this + 12);
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v26 + 192LL))(v26, 0, v27, 0);
      if ( v9 < 0 )
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_195;
        }
        v23 = RdpWppGetCurrentThreadActivityIdPrefix();
        v24 = 33;
LABEL_76:
        v25 = "m_spColorConverter->ProcessInput() failed";
        goto LABEL_65;
      }
      v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD *, int *))(**((_QWORD **)this + 9) + 200LL))(
             *((_QWORD *)this + 9),
             0,
             1,
             v52,
             &v55);
      if ( v9 < 0 )
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_195;
        }
        v23 = RdpWppGetCurrentThreadActivityIdPrefix();
        v24 = 34;
LABEL_82:
        v25 = "m_spColorConverter->ProcessOutput() failed";
        goto LABEL_65;
      }
    }
    else
    {
      v28 = *((_QWORD *)this + 9);
      v52[1] = *((_QWORD *)this + 12);
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, IMFSample *, _QWORD))(*(_QWORD *)v28 + 192LL))(v28, 0, a2, 0);
      if ( v9 < 0 )
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_195;
        }
        v23 = RdpWppGetCurrentThreadActivityIdPrefix();
        v24 = 35;
        goto LABEL_76;
      }
      v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD *, int *))(**((_QWORD **)this + 9) + 200LL))(
             *((_QWORD *)this + 9),
             0,
             1,
             v52,
             &v55);
      if ( v9 < 0 )
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_195;
        }
        v23 = RdpWppGetCurrentThreadActivityIdPrefix();
        v24 = 36;
        goto LABEL_82;
      }
    }
    if ( *((_QWORD *)this + 17) != 0 )
    {
      v29 = *((_QWORD *)this + 12);
      v47 = 0;
      v48 = 0;
      LODWORD(v56) = 0;
      v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 328LL))(v29, &v47);
      if ( v9 < 0 )
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_33;
        }
        v15 = RdpWppGetCurrentThreadActivityIdPrefix();
        v16 = 37;
        goto LABEL_31;
      }
      v9 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, char **))(*(_QWORD *)v47 + 24LL))(v47, &v48, 0, &v56);
      if ( v9 < 0 )
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_33;
        }
        v15 = RdpWppGetCurrentThreadActivityIdPrefix();
        v16 = 38;
        goto LABEL_39;
      }
      v30 = _o_fwrite(v48, 1, (unsigned int)v56, *((_QWORD *)this + 17));
      if ( (_DWORD)v56 != v30 )
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_46;
        }
        v19 = RdpWppGetCurrentThreadActivityIdPrefix();
        v20 = 39;
        goto LABEL_45;
      }
      TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v47);
    }
    v9 = CBitmapEncoder::SetMaxBitrate(this, *((IMFTransform **)this + 10), v13, nullptr, nullptr);
    if ( v9 < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_195;
      }
      v23 = RdpWppGetCurrentThreadActivityIdPrefix();
      v24 = 40;
      v25 = "SetMaxBitrate() failed";
      goto LABEL_65;
    }
    if ( v57 != 0 )
    {
      v32 = CBitmapEncoder::ForceKeyframe(v31, *((IMFTransform **)this + 10));
      v33 = v32;
      if ( v32 < 0
        && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v34 = RdpWppGetCurrentThreadActivityIdPrefix();
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          41,
          (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
          v34,
          (__int64)"ForceKeyframe() failed.  Non-Fatal.",
          v33);
      }
    }
    v35 = v51;
    v36 = ((__int64 (__fastcall *)(IMFSample *, _QWORD))v51->lpVtbl->SetSampleTime)(
            v51,
            *((_QWORD *)this + 26) * *((_QWORD *)this + 25));
    v37 = v36;
    if ( v36 < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v38 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        42,
        (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
        v38,
        (__int64)"sp264Sample->SetSampleTime() failed.  Non-Fatal.",
        v37);
    }
    v39 = ((__int64 (__fastcall *)(IMFSample *, _QWORD))v35->lpVtbl->SetSampleDuration)(v35, *((_QWORD *)this + 26));
    v40 = v39;
    if ( v39 < 0 )
    {
      v41 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_132:
        v53[1] = v35;
        if ( *((_DWORD *)this + 48) == 0 )
        {
          v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 10) + 192LL))(
                 *((_QWORD *)this + 10),
                 0,
                 *((_QWORD *)this + 12),
                 0);
          if ( v9 < 0 )
          {
            if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_195;
            }
            v23 = RdpWppGetCurrentThreadActivityIdPrefix();
            v24 = 44;
LABEL_138:
            v25 = "m_spEncoder->ProcessInput() failed";
            goto LABEL_65;
          }
          v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD *, int *))(**((_QWORD **)this + 10) + 200LL))(
                 *((_QWORD *)this + 10),
                 0,
                 1,
                 v53,
                 &v55);
          if ( v9 < 0 )
          {
            if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_195;
            }
            v23 = RdpWppGetCurrentThreadActivityIdPrefix();
            v24 = 45;
LABEL_144:
            v25 = "m_spEncoder->ProcessOutput() failed";
            goto LABEL_65;
          }
          goto LABEL_177;
        }
        v43 = *((_QWORD *)this + 15);
        if ( v43 == 0 )
        {
          if ( v41 == &WPP_GLOBAL_Control || (*((_BYTE *)v41 + 28) & 8) == 0 || *((_BYTE *)v41 + 25) == 0 )
            goto LABEL_19;
          v10 = RdpWppGetCurrentThreadActivityIdPrefix();
          v11 = 46;
          v12 = "m_spEncoderEventGenerator";
          goto LABEL_18;
        }
        v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(*(_QWORD *)v43 + 24LL))(
               *((_QWORD *)this + 15),
               0,
               &v50);
        if ( v9 >= 0 )
        {
          if ( v50 == 0 )
          {
            if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) == 0 )
            {
              goto LABEL_19;
            }
            v10 = RdpWppGetCurrentThreadActivityIdPrefix();
            v11 = 48;
            v12 = "spEvent";
            goto LABEL_18;
          }
          v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v50 + 264LL))(v50, &v49);
          if ( v9 >= 0 )
          {
            if ( v49 == 601 )
            {
              v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 10) + 192LL))(
                     *((_QWORD *)this + 10),
                     0,
                     *((_QWORD *)this + 12),
                     0);
              if ( v9 < 0 )
              {
                if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
                  || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
                  || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                {
                  goto LABEL_195;
                }
                v23 = RdpWppGetCurrentThreadActivityIdPrefix();
                v24 = 50;
                goto LABEL_138;
              }
            }
            else if ( v49 == 602 )
            {
              v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD *, int *))(**((_QWORD **)this + 10) + 200LL))(
                     *((_QWORD *)this + 10),
                     0,
                     1,
                     v53,
                     &v55);
              if ( v9 < 0 )
              {
                if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
                  || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
                  || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                {
                  goto LABEL_195;
                }
                v23 = RdpWppGetCurrentThreadActivityIdPrefix();
                v24 = 51;
                goto LABEL_144;
              }
            }
LABEL_177:
            if ( *((_QWORD *)this + 19) != 0 )
            {
              v47 = 0;
              v48 = 0;
              LODWORD(v56) = 0;
              v9 = ((__int64 (__fastcall *)(IMFSample *, __int64 *))v35->lpVtbl->ConvertToContiguousBuffer)(v35, &v47);
              if ( v9 < 0 )
              {
                if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  v15 = RdpWppGetCurrentThreadActivityIdPrefix();
                  v16 = 52;
LABEL_31:
                  v17 = "spEncodedSample->ConvertToContiguousBuffer() failed";
LABEL_32:
                  WPP_SF_DsD(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    v16,
                    (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
                    v15,
                    (__int64)v17,
                    v9);
                }
LABEL_33:
                TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v47);
                goto LABEL_195;
              }
              v9 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, char **))(*(_QWORD *)v47 + 24LL))(
                     v47,
                     &v48,
                     0,
                     &v56);
              if ( v9 < 0 )
              {
                if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
                  || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
                  || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                {
                  goto LABEL_33;
                }
                v15 = RdpWppGetCurrentThreadActivityIdPrefix();
                v16 = 53;
LABEL_39:
                v17 = "spMediaBuffer->Lock() failed";
                goto LABEL_32;
              }
              v44 = _o_fwrite(v48, 1, (unsigned int)v56, *((_QWORD *)this + 19));
              if ( (_DWORD)v56 != v44 )
              {
                if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
                  || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) == 0
                  || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                {
                  goto LABEL_46;
                }
                v19 = RdpWppGetCurrentThreadActivityIdPrefix();
                v20 = 54;
                goto LABEL_45;
              }
              TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v47);
            }
            *a3 = v35;
            ((void (__fastcall *)(IMFSample *))v35->lpVtbl->AddRef)(v35);
            goto LABEL_195;
          }
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_195;
          }
          v23 = RdpWppGetCurrentThreadActivityIdPrefix();
          v24 = 49;
          v25 = "spEvent->GetType() failed";
        }
        else
        {
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_195;
          }
          v23 = RdpWppGetCurrentThreadActivityIdPrefix();
          v24 = 47;
          v25 = "m_spEncoderEventGenerator->GetEvent() failed";
        }
LABEL_65:
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v24,
          (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
          v23,
          (__int64)v25,
          v9);
        goto LABEL_195;
      }
      v42 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        43,
        (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
        v42,
        (__int64)"sp264Sample->SetSampleDuration() failed.  Non-Fatal.",
        v40);
    }
    v41 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_132;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v21 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 29, &WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids, v21);
  }
  v9 = 1;
LABEL_195:
  ++*((_QWORD *)this + 25);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v51);
  v45 = v50;
  if ( v50 != 0 )
  {
    v50 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
  }
  return (unsigned int)v9;
}

// ==================== 0x1800b7e40: CBitmapEncoder::ForceKeyframe(IMFTransform *) ====================
__int64 __fastcall CBitmapEncoder::ForceKeyframe(CBitmapEncoder *this, IMFTransform *a2, __int64 a3)
{
  IMFTransform *v3; // r9
  unsigned int v4; // eax
  int v5; // ebx
  unsigned int CurrentThreadActivityIdPrefix; // eax
  int v7; // edx
  const char *v8; // rcx
  __int64 v9; // rcx
  __int128 v11; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-18h]
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  v13 = 0;
  v3 = a2;
  v12 = 0;
  v11 = 0;
  if ( a2 != nullptr )
  {
    v5 = ((__int64 (__fastcall *)(IMFTransform *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &IID_ICodecAPI,
           &v13);
    if ( v5 >= 0 )
    {
      DWORD2(v11) = 1;
      LOWORD(v11) = 19;
      v5 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v13 + 72LL))(
             v13,
             &GUID_398c1b98_8353_475a_9ef2_8f265d260345,
             &v11);
      if ( v5 >= 0
        || WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_18;
      }
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v7 = 131;
      v8 = "spCodecApi->SetValue( CODECAPI_AVEncVideoForceKeyFrame ) failed";
    }
    else
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_18;
      }
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v7 = 130;
      v8 = "pTransform->QueryInterface( IID_ICodecApi ) failed";
    }
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v7,
      (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
      CurrentThreadActivityIdPrefix,
      (__int64)v8,
      v5);
    goto LABEL_18;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v4 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_Ds(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      129,
      (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
      v4,
      (__int64)"pTransform");
  }
  v5 = -2147467261;
LABEL_18:
  v9 = v13;
  if ( v13 != 0 )
  {
    v13 = 0;
    (*(void (__fastcall **)(__int64, IMFTransform *, __int64, IMFTransform *))(*(_QWORD *)v9 + 16LL))(v9, a2, a3, v3);
  }
  return (unsigned int)v5;
}

// ==================== 0x1800b7fd0: CBitmapEncoder::GetEncoderMediaType(IMFMediaType * *) ====================
__int64 __fastcall CBitmapEncoder::GetEncoderMediaType(CBitmapEncoder *this, IMFMediaType **a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // eax
  IMFMediaType *v4; // rcx
  unsigned int CurrentThreadActivityIdPrefix; // eax

  v2 = 0;
  if ( a2 != nullptr )
  {
    v4 = *((IMFMediaType **)this + 14);
    if ( v4 != nullptr )
    {
      *a2 = v4;
      ((void (__fastcall *)(IMFMediaType *))v4->lpVtbl->AddRef)(v4);
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) != 0 )
      {
        CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
        WPP_SF_Ds(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          56,
          (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
          CurrentThreadActivityIdPrefix,
          (__int64)"m_spEncodedMediaType");
      }
      return (unsigned int)-2147418113;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v3 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        55,
        (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
        v3,
        (__int64)"ppMediaType");
    }
    return (unsigned int)-2147467261;
  }
  return v2;
}

// ==================== 0x1800b83a0: CBitmapEncoder::InitializeInstance(void) ====================
__int64 __fastcall CBitmapEncoder::InitializeInstance(CBitmapEncoder *this)
{
  CBitmapEncoder *v2; // rcx
  unsigned int CurrentThreadActivityIdPrefix; // eax
  int *v4; // rdi
  int *v5; // rbx
  unsigned int v6; // r8d
  int v7; // r14d
  unsigned int v8; // eax
  int v9; // r12d
  int v10; // r13d
  _DWORD *v11; // rdx
  _DWORD *v12; // rcx
  char *v13; // r14
  char *v14; // r15
  int v15; // ebx
  int v16; // edi
  unsigned int v17; // eax
  __int64 v18; // rdx
  int v19; // ebx
  unsigned __int16 v20; // r8
  unsigned int v21; // eax
  int Transforms; // ebx
  unsigned int v23; // eax
  CTSMMVSamplePool *v24; // rbx
  CTSMMVSamplePool *v26; // [rsp+70h] [rbp+8h] BYREF

  v26 = nullptr;
  if ( (unsigned int)CTSCriticalSection::Initialize((CBitmapEncoder *)((char *)this + 48)) == 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        17,
        (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
        CurrentThreadActivityIdPrefix,
        (__int64)"m_csLock.Initialize() failed",
        5);
    }
    goto LABEL_32;
  }
  v4 = (int *)((char *)this + 168);
  v5 = (int *)((char *)this + 172);
  v7 = CBitmapEncoder::CalculateScaledDimensions(
         v2,
         *((_DWORD *)this + 40),
         *((_DWORD *)this + 41),
         (unsigned int *)this + 42,
         (unsigned int *)this + 43);
  if ( v7 < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        18,
        (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
        v8,
        (__int64)"CalculateScaledDimensions() failed.",
        v7);
    }
    goto LABEL_32;
  }
  v9 = *((_DWORD *)this + 40);
  v10 = *v4;
  if ( v9 != *v4 )
  {
    v13 = (char *)this + 172;
    v14 = (char *)this + 168;
    goto LABEL_16;
  }
  v11 = (_DWORD *)((char *)this + 172);
  v12 = (_DWORD *)((char *)this + 168);
  if ( *((_DWORD *)this + 41) != *v5 )
  {
    v13 = (char *)this + 172;
    v14 = (char *)this + 168;
LABEL_16:
    *((_DWORD *)this + 47) = 1;
    v11 = v13;
    v12 = v14;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
    {
      v11 = (_DWORD *)((char *)this + 172);
      v12 = (_DWORD *)((char *)this + 168);
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0 )
      {
        v11 = v13;
        v12 = v14;
        if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          v15 = *v5;
          v16 = *((_DWORD *)this + 41);
          v17 = RdpWppGetCurrentThreadActivityIdPrefix();
          WPP_SF_Ddddd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            19,
            &WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
            v17,
            v9,
            v16,
            v10,
            v15);
          v11 = v13;
          v12 = v14;
        }
      }
    }
  }
  v19 = CTSMMVSamplePool::CreateInstance(4 * *v11 * *v12, (unsigned int)v11, v6, &v26);
  if ( v19 >= 0 )
  {
    Transforms = CBitmapEncoder::CreateTransforms(this, v18, v20);
    if ( Transforms >= 0 )
    {
      CBitmapEncoder::TryCreateLogging(this);
      v24 = v26;
      if ( v26 != *((CTSMMVSamplePool **)this + 13) )
      {
        TCntPtr<CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks>::SafeRelease((CBitmapEncoder *)((char *)this + 104));
        *((_QWORD *)this + 13) = v24;
        TCntPtr<CTSMMVSamplePool>::SafeAddRef((CBitmapEncoder *)((char *)this + 104));
      }
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v23 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        21,
        (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
        v23,
        (__int64)"CreateTransforms() failed",
        Transforms);
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v21 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      20,
      (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
      v21,
      (__int64)"CTSMMVSamplePool::CreateInstance() failed",
      v19);
  }
LABEL_32:
  TCntPtr<CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks>::SafeRelease((TCntPtr<class CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks> *)&v26);
  return 0;
}

// ==================== 0x1800b8690: CBitmapEncoder::SetConstrainedBitrate(IMFTransform *,ulong,ulong) ====================
__int64 __fastcall CBitmapEncoder::SetConstrainedBitrate(CBitmapEncoder *this, IMFTransform *a2, int a3, int a4)
{
  unsigned int v6; // eax
  int v7; // ebx
  unsigned int CurrentThreadActivityIdPrefix; // eax
  int v9; // edx
  const char *v10; // rcx
  __int64 v11; // rcx
  __int128 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h]
  __int64 v15; // [rsp+78h] [rbp+28h] BYREF

  v15 = 0;
  v14 = 0;
  v13 = 0;
  if ( a2 != nullptr )
  {
    v7 = ((__int64 (__fastcall *)(IMFTransform *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &IID_ICodecAPI,
           &v15);
    if ( v7 >= 0 )
    {
      DWORD2(v13) = 1;
      LOWORD(v13) = 19;
      v7 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v15 + 72LL))(
             v15,
             &GUID_1c0608e9_370c_4710_8a58_cb6181c42423,
             &v13);
      if ( v7 >= 0 )
      {
        LOWORD(v13) = 19;
        DWORD2(v13) = a4;
        v7 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v15 + 72LL))(
               v15,
               &GUID_9651eae4_39b9_4ebf_85ef_d7f444ec7465,
               &v13);
        if ( v7 >= 0 )
        {
          LOWORD(v13) = 19;
          DWORD2(v13) = a3;
          v7 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v15 + 72LL))(
                 v15,
                 &GUID_f7222374_2144_4815_b550_a37f8e12ee52,
                 &v13);
          if ( v7 >= 0 )
          {
            LOWORD(v13) = 19;
            DWORD2(v13) = a4;
            v7 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v15 + 72LL))(
                   v15,
                   &GUID_0db96574_b6a4_4c8b_8106_3773de0310cd,
                   &v13);
            if ( v7 >= 0
              || WPP_GLOBAL_Control == &WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_33;
            }
            CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
            v9 = 102;
            v10 = "spCodecApi->SetValue( CODECAPI_AVEncCommonBufferSize  ) failed";
          }
          else
          {
            if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_33;
            }
            CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
            v9 = 101;
            v10 = "spCodecApi->SetValue( CODECAPI_AVEncCommonMeanBitRate ) failed";
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_33;
          }
          CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
          v9 = 100;
          v10 = "spCodecApi->SetValue( CODECAPI_AVEncCommonMaxBitRate ) failed";
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_33;
        }
        CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
        v9 = 99;
        v10 = "spCodecApi->SetValue( CODECAPI_AVEncCommonRateControlMode ) failed";
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_33;
      }
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v9 = 98;
      v10 = "pEncoder->QueryInterface( IID_ICodecApi ) failed";
    }
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v9,
      (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
      CurrentThreadActivityIdPrefix,
      (__int64)v10,
      v7);
    goto LABEL_33;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v6 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_Ds(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      97,
      (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
      v6,
      (__int64)"pEncoder");
  }
  v7 = -2147467261;
LABEL_33:
  v11 = v15;
  if ( v15 != 0 )
  {
    v15 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v7;
}

// ==================== 0x1800b8980: CBitmapEncoder::SetEncoderBitrateKbps(ulong) ====================
__int64 __fastcall CBitmapEncoder::SetEncoderBitrateKbps(CBitmapEncoder *this, int a2)
{
  char *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = (char *)this + 48;
  CTSCriticalSection::Lock((CBitmapEncoder *)((char *)this + 48));
  *((_DWORD *)this + 46) = a2;
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v5);
  return 0;
}

// ==================== 0x1800b89c4: CBitmapEncoder::SetKeyframeInterval(IMFTransform *,uint) ====================
__int64 __fastcall CBitmapEncoder::SetKeyframeInterval(CBitmapEncoder *this, IMFTransform *a2, __int64 a3)
{
  IMFTransform *v3; // r9
  unsigned int v4; // eax
  int v5; // ebx
  unsigned int CurrentThreadActivityIdPrefix; // eax
  int v7; // edx
  const char *v8; // rcx
  __int64 v9; // rcx
  __int128 v11; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-18h]
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  v13 = 0;
  v3 = a2;
  v12 = 0;
  v11 = 0;
  if ( a2 != nullptr )
  {
    v5 = ((__int64 (__fastcall *)(IMFTransform *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &IID_ICodecAPI,
           &v13);
    if ( v5 >= 0 )
    {
      DWORD2(v11) = 750;
      LOWORD(v11) = 19;
      v5 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v13 + 72LL))(
             v13,
             &GUID_95f31b26_95a4_41aa_9303_246a7fc6eef1,
             &v11);
      if ( v5 >= 0
        || WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_18;
      }
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v7 = 134;
      v8 = "spCodecApi->SetValue( CODECAPI_AVEncMPVGOPSize ) failed";
    }
    else
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_18;
      }
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v7 = 133;
      v8 = "pTransform->QueryInterface( IID_ICodecApi ) failed";
    }
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v7,
      (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
      CurrentThreadActivityIdPrefix,
      (__int64)v8,
      v5);
    goto LABEL_18;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v4 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_Ds(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      132,
      (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
      v4,
      (__int64)"pTransform");
  }
  v5 = -2147467261;
LABEL_18:
  v9 = v13;
  if ( v13 != 0 )
  {
    v13 = 0;
    (*(void (__fastcall **)(__int64, IMFTransform *, __int64, IMFTransform *))(*(_QWORD *)v9 + 16LL))(v9, a2, a3, v3);
  }
  return (unsigned int)v5;
}

// ==================== 0x1800b8b54: CBitmapEncoder::SetLowLatency(IMFTransform *,int) ====================
__int64 __fastcall CBitmapEncoder::SetLowLatency(CBitmapEncoder *this, IMFTransform *a2, __int64 a3)
{
  IMFTransform *v3; // r9
  unsigned int CurrentThreadActivityIdPrefix; // eax
  int v5; // ebx
  unsigned int v6; // eax
  int v7; // edx
  const char *v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  __int128 v12; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-18h]
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  v14 = 0;
  v13 = 0;
  v3 = a2;
  v12 = 0;
  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        135,
        (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
        CurrentThreadActivityIdPrefix,
        (__int64)"pTransform");
    }
    v5 = -2147467261;
    goto LABEL_26;
  }
  v5 = ((__int64 (__fastcall *)(IMFTransform *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(a2, &IID_ICodecAPI, &v14);
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_26;
    }
    v6 = RdpWppGetCurrentThreadActivityIdPrefix();
    v7 = 136;
    v8 = "pTransform->QueryInterface( IID_ICodecApi ) failed";
    goto LABEL_25;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, GUID *))(*(_QWORD *)v14 + 24LL))(
         v14,
         &GUID_9c27891a_ed7a_40e1_88e8_b22727a024ee);
  v5 = v9;
  if ( v9 == 0 )
  {
    DWORD2(v12) = -1;
    LOWORD(v12) = 11;
    v5 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v14 + 72LL))(
           v14,
           &GUID_9c27891a_ed7a_40e1_88e8_b22727a024ee,
           &v12);
    if ( v5 >= 0
      || WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_26;
    }
    v6 = RdpWppGetCurrentThreadActivityIdPrefix();
    v7 = 137;
    v8 = "spCodecApi->SetValue( CODECAPI_AVLowLatencyMode ) failed";
LABEL_25:
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v7,
      (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
      v6,
      (__int64)v8,
      v5);
    goto LABEL_26;
  }
  if ( v9 == 1 )
  {
    v5 = -2147467263;
  }
  else if ( v9 >= 0 )
  {
    goto LABEL_26;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v6 = RdpWppGetCurrentThreadActivityIdPrefix();
    v7 = 138;
    v8 = "Transform does not support the CODECAPI_AVLowLatencyMode property.";
    goto LABEL_25;
  }
LABEL_26:
  v10 = v14;
  if ( v14 != 0 )
  {
    v14 = 0;
    (*(void (__fastcall **)(__int64, IMFTransform *, __int64, IMFTransform *))(*(_QWORD *)v10 + 16LL))(v10, a2, a3, v3);
  }
  return (unsigned int)v5;
}

// ==================== 0x1800b8d50: CBitmapEncoder::SetMaxBitrate(IMFTransform *,ulong,uint *,uint *) ====================
__int64 __fastcall CBitmapEncoder::SetMaxBitrate(
        CBitmapEncoder *this,
        IMFTransform *a2,
        __int64 a3,
        unsigned int *a4,
        unsigned int *a5)
{
  IMFTransform *v6; // r9
  unsigned int CurrentThreadActivityIdPrefix; // eax
  int v8; // ebx
  int v9; // r15d
  unsigned int v10; // kr00_4
  unsigned int v11; // esi
  unsigned int v12; // r14d
  unsigned int v13; // eax
  int v14; // edx
  const char *v15; // rcx
  __int64 v16; // rcx
  __int128 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h]
  __int64 v20; // [rsp+88h] [rbp+38h] BYREF

  v20 = 0;
  v19 = 0;
  v6 = a2;
  v18 = 0;
  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        103,
        (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
        CurrentThreadActivityIdPrefix,
        (__int64)"pEncoder");
    }
    v8 = -2147467261;
    goto LABEL_37;
  }
  v9 = 1000 * a3;
  v10 = 4000 * a3;
  v11 = 4000 * (int)a3 / 5u;
  v12 = 3000 * (int)a3 / 5u;
  v8 = ((__int64 (__fastcall *)(IMFTransform *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(a2, &IID_ICodecAPI, &v20);
  if ( v8 < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_37;
    }
    v13 = RdpWppGetCurrentThreadActivityIdPrefix();
    v14 = 104;
    v15 = "pEncoder->QueryInterface( IID_ICodecApi ) failed";
    goto LABEL_12;
  }
  DWORD2(v18) = 0;
  LOWORD(v18) = 19;
  v8 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v20 + 72LL))(
         v20,
         &GUID_1c0608e9_370c_4710_8a58_cb6181c42423,
         &v18);
  if ( v8 < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_37;
    }
    v13 = RdpWppGetCurrentThreadActivityIdPrefix();
    v14 = 105;
    v15 = "spCodecApi->SetValue( CODECAPI_AVEncCommonRateControlMode ) failed";
    goto LABEL_12;
  }
  LOWORD(v18) = 19;
  DWORD2(v18) = v10 / 5;
  v8 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v20 + 72LL))(
         v20,
         &GUID_9651eae4_39b9_4ebf_85ef_d7f444ec7465,
         &v18);
  if ( v8 < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_37;
    }
    v13 = RdpWppGetCurrentThreadActivityIdPrefix();
    v14 = 106;
    v15 = "spCodecApi->SetValue( CODECAPI_AVEncCommonMaxBitRate ) failed";
    goto LABEL_12;
  }
  LOWORD(v18) = 19;
  DWORD2(v18) = v12;
  v8 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v20 + 72LL))(
         v20,
         &GUID_f7222374_2144_4815_b550_a37f8e12ee52,
         &v18);
  if ( v8 < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_37;
    }
    v13 = RdpWppGetCurrentThreadActivityIdPrefix();
    v14 = 107;
    v15 = "spCodecApi->SetValue( CODECAPI_AVEncCommonMeanBitRate ) failed";
    goto LABEL_12;
  }
  LOWORD(v18) = 19;
  DWORD2(v18) = v9;
  v8 = (*(__int64 (__fastcall **)(__int64, GUID *, __int128 *))(*(_QWORD *)v20 + 72LL))(
         v20,
         &GUID_0db96574_b6a4_4c8b_8106_3773de0310cd,
         &v18);
  if ( v8 < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_37;
    }
    v13 = RdpWppGetCurrentThreadActivityIdPrefix();
    v14 = 108;
    v15 = "spCodecApi->SetValue( CODECAPI_AVEncCommonBufferSize  ) failed";
LABEL_12:
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v14,
      (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
      v13,
      (__int64)v15,
      v8);
    goto LABEL_37;
  }
  if ( a4 != nullptr )
    *a4 = v11;
  if ( a5 != nullptr )
    *a5 = v12;
LABEL_37:
  v16 = v20;
  if ( v20 != 0 )
  {
    v20 = 0;
    (*(void (__fastcall **)(__int64, IMFTransform *, __int64, IMFTransform *))(*(_QWORD *)v16 + 16LL))(v16, a2, a3, v6);
  }
  return (unsigned int)v8;
}

// ==================== 0x1800b9084: CBitmapEncoder::TryCreateLogging(void) ====================
void __fastcall CBitmapEncoder::TryCreateLogging(CBitmapEncoder *this)
{
  DWORD TickCount; // eax
  const unsigned __int16 *v3; // rdx
  HKEY v4; // rcx
  const unsigned __int16 *v5; // rdx
  HKEY v6; // rcx
  int v7; // edi
  unsigned int v8; // eax
  unsigned int v9; // eax
  FILE *v10; // rax
  unsigned int CurrentThreadActivityIdPrefix; // eax
  int v12; // edx
  const unsigned __int16 *v13; // rdx
  HKEY v14; // rcx
  int v15; // edi
  unsigned int v16; // eax
  unsigned int v17; // eax
  FILE *v18; // rax
  unsigned int v19; // eax
  int v20; // edx
  int v21; // edi
  unsigned int v22; // eax
  unsigned int v23; // eax
  FILE *v24; // rax
  unsigned int v25; // eax
  int v26; // edx
  unsigned int v27; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v28[4]; // [rsp+38h] [rbp-C8h] BYREF
  int v29; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v30[4]; // [rsp+48h] [rbp-B8h] BYREF
  int v31; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v32[8]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+68h] [rbp-98h]
  wchar_t FileName[1024]; // [rsp+70h] [rbp-90h] BYREF

  v33 = 0;
  v27 = 2048;
  *(_QWORD *)v28 = 0;
  v29 = 0;
  *(_OWORD *)v32 = 0;
  *(_QWORD *)v30 = 0;
  v31 = 0;
  memset_0(FileName, 0, sizeof(FileName));
  TickCount = GetTickCount();
  StringCchPrintfW(v32, 0xCu, L"%u", TickCount);
  StringCchPrintfW(v28, 6u, L"%d", *((unsigned int *)this + 42));
  StringCchPrintfW(v30, 6u, L"%d", *((unsigned int *)this + 43));
  v7 = TSMM_VIDEO_RegReadSTRING(v4, v3, L"VideoRemotingYuvDumpPath", FileName, &v27);
  if ( v7 >= 0 )
  {
    if ( v7 != 1 )
    {
      StringCchCatW(FileName, 0x400u, L"\\VOBR_YUV_");
      StringCchCatW(FileName, 0x400u, v32);
      StringCchCatW(FileName, 0x400u, L"_");
      StringCchCatW(FileName, 0x400u, v28);
      StringCchCatW(FileName, 0x400u, L"x");
      StringCchCatW(FileName, 0x400u, v30);
      StringCchCatW(FileName, 0x400u, L"_24p.YUV");
      v10 = _wfopen(FileName, L"wb");
      *((_QWORD *)this + 17) = v10;
      if ( v10 != nullptr )
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_21;
        }
        CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
        v12 = 117;
      }
      else
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
        {
          goto LABEL_21;
        }
        CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
        v12 = 116;
      }
      WPP_SF_DS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v12,
        (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
        CurrentThreadActivityIdPrefix,
        (__int64)FileName);
      goto LABEL_21;
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v9 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 115, &WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids, v9);
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v8 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      114,
      (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
      v8,
      (__int64)"TSMM_VIDEO_RegReadSTRING( REG_VALUE_TSMMV_SERVER_YUV_DUMP_PATH ) failed. Not using YUV logging.",
      v7);
  }
LABEL_21:
  v15 = TSMM_VIDEO_RegReadSTRING(v6, v5, L"VideoRemotingRgbDumpPath", FileName, &v27);
  if ( v15 >= 0 )
  {
    if ( v15 != 1 )
    {
      StringCchCatW(FileName, 0x400u, L"\\VOBR_RGB_");
      StringCchCatW(FileName, 0x400u, v32);
      StringCchCatW(FileName, 0x400u, L"_");
      StringCchCatW(FileName, 0x400u, v28);
      StringCchCatW(FileName, 0x400u, L"x");
      StringCchCatW(FileName, 0x400u, v30);
      StringCchCatW(FileName, 0x400u, L"_24p.bgra");
      v18 = _wfopen(FileName, L"wb");
      *((_QWORD *)this + 18) = v18;
      if ( v18 != nullptr )
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_41;
        }
        v19 = RdpWppGetCurrentThreadActivityIdPrefix();
        v20 = 121;
      }
      else
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
        {
          goto LABEL_41;
        }
        v19 = RdpWppGetCurrentThreadActivityIdPrefix();
        v20 = 120;
      }
      WPP_SF_DS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v20,
        (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
        v19,
        (__int64)FileName);
      goto LABEL_41;
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v17 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 119, &WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids, v17);
    }
  }
  else
  {
    v14 = (HKEY)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v16 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        118,
        (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
        v16,
        (__int64)"TSMM_VIDEO_RegReadSTRING( REG_VALUE_TSMMV_SERVER_RGB_DUMP_PATH ) failed. Not using RGB logging.",
        v15);
    }
  }
LABEL_41:
  v21 = TSMM_VIDEO_RegReadSTRING(v14, v13, L"VideoRemotingH264DumpPath", FileName, &v27);
  if ( v21 >= 0 )
  {
    if ( v21 != 1 )
    {
      StringCchCatW(FileName, 0x400u, L"\\VOBR_H264_");
      StringCchCatW(FileName, 0x400u, v32);
      StringCchCatW(FileName, 0x400u, L"_");
      StringCchCatW(FileName, 0x400u, v28);
      StringCchCatW(FileName, 0x400u, L"x");
      StringCchCatW(FileName, 0x400u, v30);
      StringCchCatW(FileName, 0x400u, L".264");
      v24 = _wfopen(FileName, L"wb");
      *((_QWORD *)this + 19) = v24;
      if ( v24 != nullptr )
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          return;
        }
        v25 = RdpWppGetCurrentThreadActivityIdPrefix();
        v26 = 125;
      }
      else
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
        {
          return;
        }
        v25 = RdpWppGetCurrentThreadActivityIdPrefix();
        v26 = 124;
      }
      WPP_SF_DS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v26,
        (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
        v25,
        (__int64)FileName);
      return;
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v23 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 123, &WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids, v23);
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v22 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      122,
      (unsigned int)&WPP_d084f408a96c3b3368df51fe618a69e5_Traceguids,
      v22,
      (__int64)"TSMM_VIDEO_RegReadSTRING( REG_VALUE_TSMMV_SERVER_H264_DUMP_PATH ) failed. Not using H264 logging.",
      v21);
  }
}

