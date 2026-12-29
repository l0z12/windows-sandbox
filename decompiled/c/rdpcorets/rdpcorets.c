// Binary: rdpcorets.dll
// Group:  rdpcorets.c
// Functions: 8

// ==================== 0x180032750: CRDPAvc444v1Encoder_CreateInstance ====================
__int64 __fastcall CRDPAvc444v1Encoder_CreateInstance(
        const struct _tlgProvider_t *a1,
        __int64 a2,
        const _GUID *a3,
        const _GUID *a4)
{
  Avc444Compressor *v4; // rbx
  int v8; // edi
  const char **v9; // rax
  Avc444Compressor *v10; // rax
  Avc444Compressor *v11; // rdi
  const char *v12; // rax
  struct _tlgWrapSz<char> *v14; // [rsp+30h] [rbp-40h]
  struct _tlgWrapSz<char> *v15; // [rsp+40h] [rbp-30h]
  struct _tlgWrapSz<char> *v16; // [rsp+48h] [rbp-28h]
  const char *v17; // [rsp+50h] [rbp-20h] BYREF
  const char *v18; // [rsp+58h] [rbp-18h] BYREF
  const char *v19; // [rsp+60h] [rbp-10h] BYREF
  const char *v20; // [rsp+68h] [rbp-8h] BYREF
  __int64 v21; // [rsp+B0h] [rbp+40h] BYREF
  int v22; // [rsp+B8h] [rbp+48h] BYREF

  v4 = nullptr;
  v21 = 0;
  if ( a3 == nullptr )
  {
    v8 = -2147467261;
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_14;
    LODWORD(v21) = 239;
    v17 = "ppInstance is NULL";
    v18 = "CRDPAvc444v1Encoder_CreateInstance";
    v19 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avccompressor.cpp";
    v20 = "Error condition failed";
    v16 = (struct _tlgWrapSz<char> *)&v17;
    v15 = (struct _tlgWrapSz<char> *)&v18;
    v14 = (struct _tlgWrapSz<char> *)&v19;
    v9 = &v20;
    goto LABEL_13;
  }
  v10 = (Avc444Compressor *)operator new(0x2D0u);
  v11 = v10;
  if ( v10 == nullptr )
  {
    v8 = -2147024882;
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_14;
    LODWORD(v21) = 242;
    v20 = "OOM on Avc444v1Compressor";
    v19 = "CRDPAvc444v1Encoder_CreateInstance";
    v18 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avccompressor.cpp";
    v12 = "Error condition failed";
    goto LABEL_12;
  }
  Avc444Compressor::Avc444Compressor(v10);
  v4 = v11;
  *(_QWORD *)v11 = &Avc444v2Compressor::`vftable'{for `INonDelegatingUnknown'};
  *((_QWORD *)v11 + 1) = &Avc444v2Compressor::`vftable'{for `CTSObject'};
  *((_QWORD *)v11 + 6) = &Avc444Compressor::`vftable';
  TCntPtr<CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks>::SafeRelease((TCntPtr<class CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks> *)&v21);
  (*(void (__fastcall **)(_QWORD *))(*((_QWORD *)v11 + 6) + 8LL))((_QWORD *)v11 + 6);
  if ( a1 != *((const struct _tlgProvider_t **)v11 + 45) )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((Avc444Compressor *)((char *)v11 + 360));
    *((_QWORD *)v11 + 45) = a1;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((Avc444Compressor *)((char *)v11 + 360));
  }
  v8 = (**((__int64 (__fastcall ***)(_QWORD *, __int64, const _GUID *))v11 + 6))((_QWORD *)v11 + 6, a2, a3);
  if ( v8 < 0 && (unsigned int)CallbackContext > 2 )
  {
    LODWORD(v21) = 248;
    v20 = "QI Failed";
    v19 = "CRDPAvc444v1Encoder_CreateInstance";
    v18 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avccompressor.cpp";
    v12 = "Error HResult failed";
LABEL_12:
    v17 = v12;
    v16 = (struct _tlgWrapSz<char> *)&v20;
    v15 = (struct _tlgWrapSz<char> *)&v19;
    v14 = (struct _tlgWrapSz<char> *)&v18;
    v9 = &v17;
LABEL_13:
    v22 = v8;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      a1,
      &unk_180199670,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)v9,
      (const struct _tlgWrapperByVal<4> *)&v22,
      v14,
      (const struct _tlgWrapperByVal<4> *)&v21,
      v15,
      v16);
  }
LABEL_14:
  if ( v4 != nullptr )
    (*(void (__fastcall **)(_QWORD *))(*((_QWORD *)v4 + 6) + 16LL))((_QWORD *)v4 + 6);
  return (unsigned int)v8;
}

// ==================== 0x18008f400: CRDPAvc420Encoder_CreateInstance ====================
__int64 __fastcall CRDPAvc420Encoder_CreateInstance(
        const struct _tlgProvider_t *a1,
        __int64 a2,
        const _GUID *a3,
        const _GUID *a4)
{
  int v7; // ebx
  const struct _tlgWrapSz<char> *v8; // rax
  AvcCompressor *v9; // rax
  AvcCompressor *v10; // rbx
  const char *v11; // rax
  struct _tlgWrapSz<char> *v13; // [rsp+30h] [rbp-50h]
  struct _tlgWrapSz<char> *v14; // [rsp+40h] [rbp-40h]
  struct _tlgWrapSz<char> *v15; // [rsp+48h] [rbp-38h]
  AvcCompressor *v16; // [rsp+50h] [rbp-30h] BYREF
  const char *v17; // [rsp+58h] [rbp-28h] BYREF
  const char *v18; // [rsp+60h] [rbp-20h] BYREF
  const char *v19; // [rsp+68h] [rbp-18h] BYREF
  _QWORD v20[2]; // [rsp+70h] [rbp-10h] BYREF
  int v21; // [rsp+C0h] [rbp+40h] BYREF
  int v22; // [rsp+C8h] [rbp+48h] BYREF

  v16 = nullptr;
  if ( a3 != nullptr )
  {
    v9 = (AvcCompressor *)operator new(0x1F8u);
    v10 = v9;
    if ( v9 != nullptr )
    {
      AvcCompressor::AvcCompressor(v9);
      *(_QWORD *)v10 = &AvcCompressor::`vftable'{for `INonDelegatingUnknown'};
      *((_QWORD *)v10 + 1) = &Avc420Compressor::`vftable'{for `CTSObject'};
      *((_QWORD *)v10 + 6) = &Avc420Compressor::`vftable';
      TCntPtr<CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks>::SafeRelease((TCntPtr<class CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks> *)&v16);
      v16 = v10;
      (*(void (__fastcall **)(_QWORD *))(*((_QWORD *)v10 + 6) + 8LL))((_QWORD *)v10 + 6);
      if ( a1 != *((const struct _tlgProvider_t **)v10 + 45) )
      {
        TCntPtr<IRdpSQMLogger>::SafeRelease((AvcCompressor *)((char *)v10 + 360));
        *((_QWORD *)v10 + 45) = a1;
        TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((AvcCompressor *)((char *)v10 + 360));
      }
      v7 = (**((__int64 (__fastcall ***)(_QWORD *, __int64, const _GUID *))v10 + 6))((_QWORD *)v10 + 6, a2, a3);
      if ( v7 >= 0 || (unsigned int)CallbackContext <= 2 )
        goto LABEL_14;
      v21 = 222;
      v20[0] = "QI Failed";
      v19 = "CRDPAvc420Encoder_CreateInstance";
      v18 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avccompressor.cpp";
      v11 = "Error HResult failed";
    }
    else
    {
      v7 = -2147024882;
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_14;
      v21 = 216;
      v20[0] = "OOM on Avc420Compressor";
      v19 = "CRDPAvc420Encoder_CreateInstance";
      v18 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avccompressor.cpp";
      v11 = "Error condition failed";
    }
    v17 = v11;
    v15 = (struct _tlgWrapSz<char> *)v20;
    v14 = (struct _tlgWrapSz<char> *)&v19;
    v13 = (struct _tlgWrapSz<char> *)&v18;
    v8 = (const struct _tlgWrapSz<char> *)&v17;
    goto LABEL_13;
  }
  v7 = -2147467261;
  if ( (unsigned int)CallbackContext > 2 )
  {
    v21 = 213;
    v17 = "ppInstance is NULL";
    v18 = "CRDPAvc420Encoder_CreateInstance";
    v19 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avccompressor.cpp";
    v20[0] = "Error condition failed";
    v15 = (struct _tlgWrapSz<char> *)&v17;
    v14 = (struct _tlgWrapSz<char> *)&v18;
    v13 = (struct _tlgWrapSz<char> *)&v19;
    v8 = (const struct _tlgWrapSz<char> *)v20;
LABEL_13:
    v22 = v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      a1,
      &unk_180199670,
      a3,
      a4,
      v8,
      (const struct _tlgWrapperByVal<4> *)&v22,
      v13,
      (const struct _tlgWrapperByVal<4> *)&v21,
      v14,
      v15);
  }
LABEL_14:
  TCntPtr<CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks>::SafeRelease((TCntPtr<class CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks> *)&v16);
  return (unsigned int)v7;
}

// ==================== 0x18008f640: CRDPAvc444v2Encoder_CreateInstance ====================
__int64 __fastcall CRDPAvc444v2Encoder_CreateInstance(
        const struct _tlgProvider_t *a1,
        __int64 a2,
        const _GUID *a3,
        const _GUID *a4)
{
  int v7; // ebx
  const struct _tlgWrapSz<char> *v8; // rax
  Avc444Compressor *v9; // rax
  Avc444Compressor *v10; // rbx
  const char *v11; // rax
  struct _tlgWrapSz<char> *v13; // [rsp+30h] [rbp-50h]
  struct _tlgWrapSz<char> *v14; // [rsp+40h] [rbp-40h]
  struct _tlgWrapSz<char> *v15; // [rsp+48h] [rbp-38h]
  Avc444Compressor *v16; // [rsp+50h] [rbp-30h] BYREF
  const char *v17; // [rsp+58h] [rbp-28h] BYREF
  const char *v18; // [rsp+60h] [rbp-20h] BYREF
  const char *v19; // [rsp+68h] [rbp-18h] BYREF
  _QWORD v20[2]; // [rsp+70h] [rbp-10h] BYREF
  int v21; // [rsp+C0h] [rbp+40h] BYREF
  int v22; // [rsp+C8h] [rbp+48h] BYREF

  v16 = nullptr;
  if ( a3 != nullptr )
  {
    v9 = (Avc444Compressor *)operator new(0x2D0u);
    v10 = v9;
    if ( v9 != nullptr )
    {
      Avc444Compressor::Avc444Compressor(v9);
      *((_DWORD *)v10 + 115) = 1;
      *(_QWORD *)v10 = &Avc444v2Compressor::`vftable'{for `INonDelegatingUnknown'};
      *((_QWORD *)v10 + 1) = &Avc444v2Compressor::`vftable'{for `CTSObject'};
      *((_QWORD *)v10 + 6) = &Avc444Compressor::`vftable';
      TCntPtr<CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks>::SafeRelease((TCntPtr<class CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks> *)&v16);
      v16 = v10;
      (*(void (__fastcall **)(__int64))(*((_QWORD *)v10 + 6) + 8LL))((__int64)v10 + 48);
      if ( a1 != *((const struct _tlgProvider_t **)v10 + 45) )
      {
        TCntPtr<IRdpSQMLogger>::SafeRelease((Avc444Compressor *)((char *)v10 + 360));
        *((_QWORD *)v10 + 45) = a1;
        TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((Avc444Compressor *)((char *)v10 + 360));
      }
      v7 = (**((__int64 (__fastcall ***)(__int64, __int64, const _GUID *))v10 + 6))((__int64)v10 + 48, a2, a3);
      if ( v7 >= 0 || (unsigned int)CallbackContext <= 2 )
        goto LABEL_14;
      v21 = 274;
      v20[0] = "QI Failed";
      v19 = "CRDPAvc444v2Encoder_CreateInstance";
      v18 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avccompressor.cpp";
      v11 = "Error HResult failed";
    }
    else
    {
      v7 = -2147024882;
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_14;
      v21 = 268;
      v20[0] = "OOM on Avc444v2Compressor";
      v19 = "CRDPAvc444v2Encoder_CreateInstance";
      v18 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avccompressor.cpp";
      v11 = "Error condition failed";
    }
    v17 = v11;
    v15 = (struct _tlgWrapSz<char> *)v20;
    v14 = (struct _tlgWrapSz<char> *)&v19;
    v13 = (struct _tlgWrapSz<char> *)&v18;
    v8 = (const struct _tlgWrapSz<char> *)&v17;
    goto LABEL_13;
  }
  v7 = -2147467261;
  if ( (unsigned int)CallbackContext > 2 )
  {
    v21 = 265;
    v17 = "ppInstance is NULL";
    v18 = "CRDPAvc444v2Encoder_CreateInstance";
    v19 = "onecoreuap\\termsrv\\rdp\\win\\codecs\\h264codec\\avccompressor.cpp";
    v20[0] = "Error condition failed";
    v15 = (struct _tlgWrapSz<char> *)&v17;
    v14 = (struct _tlgWrapSz<char> *)&v18;
    v13 = (struct _tlgWrapSz<char> *)&v19;
    v8 = (const struct _tlgWrapSz<char> *)v20;
LABEL_13:
    v22 = v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      a1,
      &unk_180199670,
      a3,
      a4,
      v8,
      (const struct _tlgWrapperByVal<4> *)&v22,
      v13,
      (const struct _tlgWrapperByVal<4> *)&v21,
      v14,
      v15);
  }
LABEL_14:
  TCntPtr<CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks>::SafeRelease((TCntPtr<class CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks> *)&v16);
  return (unsigned int)v7;
}

// ==================== 0x1800a5630: CRDPHevc420Encoder_CreateInstance ====================
__int64 __fastcall CRDPHevc420Encoder_CreateInstance(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  int v7; // ebx
  HevcCompressor *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  HevcCompressor *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // r8
  int ActivityIdPrefix; // eax
  int v15; // eax
  HevcCompressor *v17; // [rsp+60h] [rbp+18h] BYREF

  v17 = nullptr;
  if ( a3 != 0 )
  {
    v8 = (HevcCompressor *)operator new(0x1D8u);
    v11 = v8;
    if ( v8 != nullptr )
    {
      HevcCompressor::HevcCompressor(v8);
      *(_QWORD *)v11 = &Hevc420Compressor::`vftable'{for `INonDelegatingUnknown'};
      *((_QWORD *)v11 + 1) = &Hevc420Compressor::`vftable'{for `CTSObject'};
      *((_QWORD *)v11 + 6) = &Hevc420Compressor::`vftable';
      TCntPtr<CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks>::SafeRelease((TCntPtr<class CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks> *)&v17);
      v17 = v11;
      (*(void (__fastcall **)(_QWORD *))(*((_QWORD *)v11 + 6) + 8LL))((_QWORD *)v11 + 6);
      if ( a1 != *((_QWORD *)v11 + 40) )
      {
        TCntPtr<IRdpSQMLogger>::SafeRelease((HevcCompressor *)((char *)v11 + 320));
        *((_QWORD *)v11 + 40) = a1;
        TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((HevcCompressor *)((char *)v11 + 320));
      }
      v7 = (**((__int64 (__fastcall ***)(_QWORD *, __int64, __int64))v11 + 6))((_QWORD *)v11 + 6, a2, a3);
      if ( v7 < 0
        && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v12, v13);
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          12,
          (unsigned int)&WPP_37bf33a26d30316bb5be4286e1db256f_Traceguids,
          ActivityIdPrefix,
          (__int64)"QI Failed",
          v7);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v15 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v9, v10);
        WPP_SF_Ds(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          11,
          (unsigned int)&WPP_37bf33a26d30316bb5be4286e1db256f_Traceguids,
          v15,
          (__int64)"Hevc420Compressor");
      }
      v7 = -2147024882;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, a2, 0);
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        10,
        (unsigned int)&WPP_37bf33a26d30316bb5be4286e1db256f_Traceguids,
        v6,
        (__int64)"ppInstance");
    }
    v7 = -2147467261;
  }
  TCntPtr<CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks>::SafeRelease((TCntPtr<class CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks> *)&v17);
  return (unsigned int)v7;
}

// ==================== 0x1800f3870: AttachSPSPPSSEI(CEncoder *,CFrame *,CBitStream *) ====================
void __fastcall AttachSPSPPSSEI(CEncoder *this, CFrame *a2, CBitStream *a3)
{
  void *v6; // rbp
  int v7; // esi
  __int64 v8; // rbx
  unsigned int v9; // [rsp+48h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 6) != 0 )
  {
    v6 = (void *)(*((_QWORD *)a3 + 1) + *((unsigned int *)a3 + 5));
    v7 = *((_DWORD *)a3 + 4) - *((_DWORD *)a3 + 5);
    v8 = *((int *)this + 456);
    if ( v7 >= (int)v8 )
    {
      memcpy_0(v6, (char *)this + 1312, *((int *)this + 456));
      if ( *((_DWORD *)a2 + 408) == 0 )
      {
        v9 = 0;
        if ( (unsigned int)CEncoder::EncodeUserDataSEI(this, (unsigned __int8 *)v6 + v8, v7 - (int)v8, &v9) != 0 )
          return;
        LODWORD(v8) = v9 + v8;
      }
      *((_DWORD *)a3 + 5) += v8;
    }
  }
}

// ==================== 0x180101b60: Populate1MVtoMVUnavailable(MotionVector *) ====================
void __fastcall Populate1MVtoMVUnavailable(__m128i *a1)
{
  *a1 = (__m128i)_xmm;
  a1[1] = (__m128i)_xmm;
  a1[2] = (__m128i)_xmm;
  a1[3] = (__m128i)_xmm;
}

// ==================== 0x180101b80: Populate1MVtoMVUnavailable_SSE2(MotionVector *) ====================
void __fastcall Populate1MVtoMVUnavailable_SSE2(__m128i *a1)
{
  *a1 = (__m128i)_xmm;
  a1[1] = (__m128i)_xmm;
  a1[2] = (__m128i)_xmm;
  a1[3] = (__m128i)_xmm;
}

// ==================== 0x180128de4: RBSPTrailing(CBitStream *) ====================
void __fastcall RBSPTrailing(CBitStream *this)
{
  CBitStream::PutBits(this, 1, 1u);
  if ( (*((_DWORD *)this + 8) & 7) != 0 )
    CBitStream::PutBits(this, *((_DWORD *)this + 8) & 7, 0);
}

