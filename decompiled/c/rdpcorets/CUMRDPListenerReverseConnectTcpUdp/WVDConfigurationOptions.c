// Binary: rdpcorets.dll
// Group:  CUMRDPListenerReverseConnectTcpUdp/WVDConfigurationOptions.c
// Functions: 5

// ==================== 0x180039b2c: CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::WVDConfigurationOptions(void) ====================
struct CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions *__fastcall CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::WVDConfigurationOptions(
        CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions *this)
{
  __int64 v1; // rdx

  utl::basic_string<char,utl::char_traits<char>,utl::allocator<char>>::basic_string<char,utl::char_traits<char>,utl::allocator<char>>((CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions *)((char *)this + 176));
  *(_QWORD *)(v1 + 44) = 8000;
  *(_QWORD *)v1 = 0;
  *(_DWORD *)(v1 + 8) = 0;
  *(_QWORD *)(v1 + 36) = 0;
  *(_QWORD *)(v1 + 52) = 0;
  *(_QWORD *)(v1 + 12) = 100;
  *(_DWORD *)(v1 + 20) = 100;
  *(_DWORD *)(v1 + 24) = 100;
  *(_QWORD *)(v1 + 28) = 100;
  *(_QWORD *)(v1 + 96) = 100;
  *(_QWORD *)(v1 + 60) = 0;
  *(_QWORD *)(v1 + 68) = 0;
  *(_DWORD *)(v1 + 76) = 0;
  *(_QWORD *)(v1 + 80) = 255;
  *(_QWORD *)(v1 + 88) = 255;
  *(_QWORD *)(v1 + 104) = 0;
  *(_QWORD *)(v1 + 112) = 10;
  *(_QWORD *)(v1 + 120) = 0;
  *(_QWORD *)(v1 + 128) = 0;
  *(_QWORD *)(v1 + 136) = 0;
  *(_DWORD *)(v1 + 144) = 800;
  *(_QWORD *)(v1 + 148) = 300;
  *(_QWORD *)(v1 + 156) = 0;
  *(_QWORD *)(v1 + 164) = 0;
  return (struct CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions *)v1;
}

// ==================== 0x18004b5ac: CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ParseStackConfiguration(ushort const *) ====================
__int64 __fastcall CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ParseStackConfiguration(
        CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions *this,
        const char *a2,
        const _GUID *a3,
        const _GUID *a4)
{
  unsigned int v4; // ebx
  __int64 v6; // r14
  char *v7; // rdi
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // r13
  const char *v10; // r15
  utl::basic_string<char, struct utl::char_traits<char>, class utl::allocator<char>> *v11; // rcx
  _BYTE *v12; // rcx
  __int64 v13; // rcx
  const char **v14; // rax
  const struct _tlgProvider_t *v15; // rcx
  const _GUID *v16; // r8
  const _GUID *v17; // r9
  int v18; // eax
  const void *v19; // rdx
  struct _tlgWrapSz<char> *v21; // [rsp+30h] [rbp-69h]
  const char *v22; // [rsp+50h] [rbp-49h] BYREF
  const char *v23; // [rsp+58h] [rbp-41h] BYREF
  __m128i v24; // [rsp+60h] [rbp-39h] BYREF
  __int64 v25; // [rsp+70h] [rbp-29h]
  int v26; // [rsp+78h] [rbp-21h]
  int v27; // [rsp+80h] [rbp-19h]
  __int64 v28; // [rsp+88h] [rbp-11h]
  int v29; // [rsp+90h] [rbp-9h]
  __int16 v30; // [rsp+94h] [rbp-5h]
  void *Block; // [rsp+98h] [rbp-1h]
  __int64 v32; // [rsp+A0h] [rbp+7h]
  __int64 v33; // [rsp+A8h] [rbp+Fh]
  const char *v34; // [rsp+100h] [rbp+67h] BYREF
  const char *v35; // [rsp+108h] [rbp+6Fh] BYREF
  const char *v36; // [rsp+110h] [rbp+77h] BYREF
  const char *v37; // [rsp+118h] [rbp+7Fh] BYREF

  v35 = a2;
  v4 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  Block = nullptr;
  v32 = 0;
  v33 = 0;
  if ( a2 != nullptr )
  {
    v6 = -1;
    do
      ++v6;
    while ( *(_WORD *)&a2[2 * v6] != 0 );
    v7 = (char *)this + 176;
    LOBYTE(v34) = 1;
    v8 = (unsigned int)(v6 + 1);
    v9 = *((_QWORD *)this + 23) - *((_QWORD *)this + 22);
    v10 = (char *)this + 176;
    if ( v9 >= v8 )
      goto LABEL_13;
    v36 = (char *)this + 176;
    if ( v8 > utl::basic_string<char,utl::char_traits<char>,utl::allocator<char>>::capacity((CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions *)((char *)this + 176)) )
    {
      if ( !utl::basic_string<char,utl::char_traits<char>,utl::allocator<char>>::_Grow(v11, (unsigned int)v8) )
      {
        LOBYTE(v34) = 0;
        v8 = v9;
LABEL_13:
        v12 = (_BYTE *)(v8 + *(_QWORD *)v7);
        *((_QWORD *)v7 + 1) = v12;
        *v12 = 0;
        if ( (_BYTE)v34 == 0 )
        {
          v13 = 2147942414LL;
          v4 = 0x8007000E;
          if ( (unsigned int)CallbackContext <= 2 )
            goto LABEL_141;
          LODWORD(v35) = 6159;
          v36 = "Allocating the buffer to hold the stack JSON options encoded in ANSI failed.";
          v37 = "ParseStackConfiguration";
          v22 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
          v23 = "Error condition failed";
          v21 = (struct _tlgWrapSz<char> *)&v22;
          v14 = &v23;
LABEL_16:
          LODWORD(v34) = v13;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
            (const struct _tlgProvider_t *)v13,
            &unk_180194AE6,
            a3,
            a4,
            (const struct _tlgWrapSz<char> *)v14,
            (const struct _tlgWrapperByVal<4> *)&v34,
            v21,
            (const struct _tlgWrapperByVal<4> *)&v35,
            (const struct _tlgWrapSz<char> *)&v37,
            (const struct _tlgWrapSz<char> *)&v36);
          goto LABEL_141;
        }
        if ( (unsigned int)PAL_System_ConvertToAndFromWideChar(1, v35, (unsigned int)(2 * v6), *(_QWORD *)v10, v6, 1) == 0 )
        {
          v13 = 2147500037LL;
          v4 = 0x80004005;
          if ( (unsigned int)CallbackContext <= 2 )
            goto LABEL_141;
          LODWORD(v35) = 6170;
          v36 = "PAL_System_ConvertToAndFromWideChar Returned 0";
          v37 = "ParseStackConfiguration";
          v23 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
          v22 = "Error condition failed";
          v21 = (struct _tlgWrapSz<char> *)&v23;
          v14 = &v22;
          goto LABEL_16;
        }
        *(_BYTE *)((unsigned int)v6 + *(_QWORD *)v10) = 0;
        v24.m128i_i64[0] = *(_QWORD *)v10;
        v24.m128i_i64[1] = (unsigned int)v6 + v24.m128i_i64[0];
        if ( !JsonReader::Read((JsonReader *)&v24) )
          goto LABEL_141;
        while ( 1 )
        {
          if ( JsonReader::IsMemberInteger((JsonReader *)&v24, L"connectionControlChannelActivateThreshold") )
          {
            if ( (unsigned int)CallbackContext > 4 )
            {
              v18 = v27;
              v19 = &unk_18019649F;
              v34 = "Reverse connect configuration - value ignored";
              goto LABEL_139;
            }
          }
          else if ( JsonReader::IsMemberInteger(
                      (JsonReader *)&v24,
                      L"connectionControlFlightingFeatureActivateThreshold") )
          {
            v18 = v27;
            *(_DWORD *)this = v27;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v19 = &unk_180196442;
              goto LABEL_138;
            }
          }
          else if ( JsonReader::IsMemberInteger((JsonReader *)&v24, L"connectionControlFlightingFeature") )
          {
            v18 = v27;
            *((_DWORD *)this + 1) = v27;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v19 = &unk_1801963F6;
              goto LABEL_138;
            }
          }
          else if ( JsonReader::IsMemberInteger((JsonReader *)&v24, L"connectionControlEnabledFeatures") )
          {
            v18 = v27;
            *((_DWORD *)this + 2) = v27;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v19 = &unk_1801963AB;
              goto LABEL_138;
            }
          }
          else if ( JsonReader::IsMemberInteger((JsonReader *)&v24, L"websocketTransportShutdownActivateThreshold") )
          {
            v18 = v27;
            *((_DWORD *)this + 3) = v27;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v19 = &unk_180196355;
              goto LABEL_138;
            }
          }
          else if ( JsonReader::IsMemberBoolean((JsonReader *)&v24, L"disableMouseCursorDVC") )
          {
            v18 = (_BYTE)v27 != 0;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v34 = "Reverse connect configuration - value ignored";
              v19 = &unk_180196315;
              goto LABEL_139;
            }
          }
          else if ( JsonReader::IsMemberBoolean((JsonReader *)&v24, L"disableScreenCaptureProtectionDisconnect") )
          {
            v18 = (_BYTE)v27 != 0;
            *((_DWORD *)this + 4) = v18;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v19 = &unk_1801962C2;
              goto LABEL_138;
            }
          }
          else if ( JsonReader::IsMemberInteger((JsonReader *)&v24, L"ICEActivateThreshold") )
          {
            v18 = v27;
            *((_DWORD *)this + 5) = v27;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v19 = &unk_180196283;
              goto LABEL_138;
            }
          }
          else if ( JsonReader::IsMemberInteger((JsonReader *)&v24, L"RAILDVCActivateThreshold") )
          {
            v18 = v27;
            *((_DWORD *)this + 6) = v27;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v19 = &unk_180196240;
              goto LABEL_138;
            }
          }
          else if ( JsonReader::IsMemberInteger((JsonReader *)&v24, L"RAILShellAppRuntimeActivateThreshold") )
          {
            v18 = v27;
            *((_DWORD *)this + 7) = v27;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v19 = &unk_1801961F1;
              goto LABEL_138;
            }
          }
          else if ( JsonReader::IsMemberBoolean((JsonReader *)&v24, L"DisableRAILDVCForNonHiDef") )
          {
            v18 = (_BYTE)v27 != 0;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v34 = "Reverse connect configuration - value ignored";
              v19 = &unk_1801961AD;
              goto LABEL_139;
            }
          }
          else if ( JsonReader::IsMemberInteger((JsonReader *)&v24, L"enableONNXModelThreshold") )
          {
            v18 = v27;
            *((_DWORD *)this + 8) = v27;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v19 = &unk_180196169;
              goto LABEL_138;
            }
          }
          else if ( JsonReader::IsMemberBoolean((JsonReader *)&v24, L"Enable444AlwaysSecondary") )
          {
            v18 = (_BYTE)v27 != 0;
            *((_DWORD *)this + 9) = v18;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v19 = &unk_180196126;
              goto LABEL_138;
            }
          }
          else if ( JsonReader::IsMemberBoolean((JsonReader *)&v24, L"EnableDisconnectOnFrameAckTimeout") )
          {
            v18 = (_BYTE)v27 != 0;
            *((_DWORD *)this + 10) = v18;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v19 = &unk_1801960DA;
              goto LABEL_138;
            }
          }
          else if ( JsonReader::IsMemberInteger((JsonReader *)&v24, L"FrameAckTimeoutThreshold") )
          {
            v18 = v27;
            *((_DWORD *)this + 11) = v27;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v19 = &unk_180196097;
              goto LABEL_138;
            }
          }
          else if ( JsonReader::IsMemberBoolean((JsonReader *)&v24, L"AVDStackDisablePrinterRedirection") )
          {
            v18 = (_BYTE)v27 != 0;
            *((_DWORD *)this + 12) = v18;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v19 = &unk_18019604B;
              goto LABEL_138;
            }
          }
          else if ( JsonReader::IsMemberBoolean((JsonReader *)&v24, L"AVDStackDisableDriveRedirection") )
          {
            v18 = (_BYTE)v27 != 0;
            *((_DWORD *)this + 13) = v18;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v19 = &unk_180196001;
              goto LABEL_138;
            }
          }
          else if ( JsonReader::IsMemberBoolean((JsonReader *)&v24, L"AVDStackDisableComPortRedirection") )
          {
            v18 = (_BYTE)v27 != 0;
            *((_DWORD *)this + 14) = v18;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v19 = &unk_180195FB5;
              goto LABEL_138;
            }
          }
          else if ( JsonReader::IsMemberBoolean((JsonReader *)&v24, L"AVDStackDisableLPTPortRedirection") )
          {
            v18 = (_BYTE)v27 != 0;
            *((_DWORD *)this + 15) = v18;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v19 = &unk_180195F69;
              goto LABEL_138;
            }
          }
          else if ( JsonReader::IsMemberBoolean((JsonReader *)&v24, L"AVDStackDisableClipboardRedirection") )
          {
            v18 = (_BYTE)v27 != 0;
            *((_DWORD *)this + 16) = v18;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v19 = &unk_180195F1B;
              goto LABEL_138;
            }
          }
          else if ( JsonReader::IsMemberBoolean((JsonReader *)&v24, L"AVDStackDisableUSBPNPRedirection") )
          {
            v18 = (_BYTE)v27 != 0;
            *((_DWORD *)this + 17) = v18;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v19 = &unk_180195ED0;
              goto LABEL_138;
            }
          }
          else if ( JsonReader::IsMemberBoolean((JsonReader *)&v24, L"AVDStackDisableSpeakerRedirection") )
          {
            v18 = (_BYTE)v27 != 0;
            *((_DWORD *)this + 18) = v18;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v19 = &unk_180195E84;
              goto LABEL_138;
            }
          }
          else if ( JsonReader::IsMemberInteger((JsonReader *)&v24, L"AVDStackSCClipLevel") )
          {
            v18 = v27;
            *((_DWORD *)this + 20) = v27;
            *((_DWORD *)this + 19) = 1;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v19 = &unk_180195E46;
              goto LABEL_138;
            }
          }
          else if ( JsonReader::IsMemberInteger((JsonReader *)&v24, L"AVDStackCSClipLevel") )
          {
            v18 = v27;
            *((_DWORD *)this + 22) = v27;
            *((_DWORD *)this + 21) = 1;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v19 = &unk_180195E08;
              goto LABEL_138;
            }
          }
          else if ( JsonReader::IsMemberInteger((JsonReader *)&v24, L"ReplaceCustomRdpSchedulerActivateThreshold") )
          {
            v18 = v27;
            *((_DWORD *)this + 23) = v27;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v19 = &unk_180195DB3;
              goto LABEL_138;
            }
          }
          else if ( JsonReader::IsMemberInteger(
                      (JsonReader *)&v24,
                      L"SynchronizeInboundSecFilterProcessingActivateThreshold") )
          {
            v18 = v27;
            *((_DWORD *)this + 24) = v27;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v19 = &unk_180195D52;
              goto LABEL_138;
            }
          }
          else if ( JsonReader::IsMemberInteger((JsonReader *)&v24, L"SmilesTimeBetweenTests") )
          {
            v18 = v27;
            *((_DWORD *)this + 25) = v27;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v19 = &unk_180195D11;
              goto LABEL_138;
            }
          }
          else if ( JsonReader::IsMemberInteger((JsonReader *)&v24, L"SmilesMinimumSwitchTime") )
          {
            v18 = v27;
            *((_DWORD *)this + 26) = v27;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v19 = &unk_180195CCF;
              goto LABEL_138;
            }
          }
          else if ( JsonReader::IsMemberInteger((JsonReader *)&v24, L"SmilesStickyness") )
          {
            v18 = v27;
            *((_DWORD *)this + 27) = v27;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v19 = &unk_180195C94;
              goto LABEL_138;
            }
          }
          else if ( JsonReader::IsMemberInteger((JsonReader *)&v24, L"SmilesCounterGap") )
          {
            v18 = v27;
            *((_DWORD *)this + 28) = v27;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v19 = &unk_180195C59;
              goto LABEL_138;
            }
          }
          else if ( JsonReader::IsMemberInteger((JsonReader *)&v24, L"SmilesActivationThreshold") )
          {
            v18 = v27;
            *((_DWORD *)this + 29) = v27;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v19 = &unk_180195C15;
              goto LABEL_138;
            }
          }
          else if ( JsonReader::IsMemberInteger((JsonReader *)&v24, L"ShortcutActivationThreshold") )
          {
            v18 = v27;
            *((_DWORD *)this + 30) = v27;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v19 = &unk_180195BCF;
              goto LABEL_138;
            }
          }
          else if ( JsonReader::IsMemberInteger((JsonReader *)&v24, L"EnableAVCMixedModeProfileThreshold") )
          {
            v18 = v27;
            *((_DWORD *)this + 31) = v27;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v19 = &unk_180195B82;
              goto LABEL_138;
            }
          }
          else if ( JsonReader::IsMemberInteger((JsonReader *)&v24, L"EnableAVCMixedModeHWThreshold") )
          {
            *((_DWORD *)this + 31) = v27;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v18 = *((_DWORD *)this + 32);
              v19 = &unk_180195B3A;
              goto LABEL_138;
            }
          }
          else if ( JsonReader::IsMemberInteger((JsonReader *)&v24, L"OptimizedUdpStackActivateThreshold") )
          {
            v18 = v27;
            *((_DWORD *)this + 33) = v27;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v19 = &unk_180195AED;
              goto LABEL_138;
            }
          }
          else if ( JsonReader::IsMemberInteger((JsonReader *)&v24, L"SkipLegacyRdpActivateThreshold") )
          {
            v18 = v27;
            *((_DWORD *)this + 34) = v27;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v19 = &unk_180195AA4;
              goto LABEL_138;
            }
          }
          else if ( JsonReader::IsMemberBoolean((JsonReader *)&v24, L"EnableRIOTransport") )
          {
            v18 = (_BYTE)v27 != 0;
            *((_DWORD *)this + 35) = v18;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v19 = &unk_180195A67;
              goto LABEL_138;
            }
          }
          else
          {
            if ( !JsonReader::IsMemberInteger((JsonReader *)&v24, L"AVCMaxChromaKeyFrameDistance") )
            {
              if ( !JsonReader::IsMemberInteger((JsonReader *)&v24, L"AVCChromaKeyFrameResetTimeoutInS") )
                goto LABEL_140;
              v18 = v27;
              *((_DWORD *)this + 37) = v27;
              if ( (unsigned int)CallbackContext <= 4 )
                goto LABEL_140;
              v19 = &unk_1801959D5;
LABEL_138:
              v34 = "Reverse connect configuration";
LABEL_139:
              LODWORD(v35) = v18;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
                v15,
                v19,
                v16,
                v17,
                (const struct _tlgWrapSz<char> *)&v34,
                (const struct _tlgWrapperByVal<4> *)&v35);
              goto LABEL_140;
            }
            v18 = v27;
            *((_DWORD *)this + 36) = v27;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v19 = &unk_180195A20;
              goto LABEL_138;
            }
          }
LABEL_140:
          if ( !JsonReader::Read((JsonReader *)&v24) )
            goto LABEL_141;
        }
      }
      v36 = (char *)this + 176;
    }
    a3 = (const _GUID *)(v8 - v9);
    if ( v8 != v9 )
    {
      memset_0(*((void **)v7 + 1), 0, (size_t)a3);
      v10 = v36;
    }
    goto LABEL_13;
  }
  if ( (unsigned int)CallbackContext > 4 )
  {
    v35 = "SxS optionsAsJson ar not present, using default values and registry overrides instead.";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      this,
      &unk_180194BAF,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v35);
  }
LABEL_141:
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(
    L"connectionControlFlightingFeatureActivateThreshold",
    (unsigned int *)this);
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(
    L"connectionControlFlightingFeature",
    (unsigned int *)this + 1);
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(
    L"connectionControlEnabledFeatures",
    (unsigned int *)this + 2);
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(
    L"websocketTransportShutdownActivateThreshold",
    (unsigned int *)this + 3);
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(
    L"disableScreenCaptureProtectionDisconnect",
    (int *)this + 4);
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(
    L"ICEActivateThreshold",
    (unsigned int *)this + 5);
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(
    L"RAILDVCActivateThreshold",
    (unsigned int *)this + 6);
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(
    L"RAILShellAppRuntimeActivateThreshold",
    (unsigned int *)this + 7);
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(
    L"enableONNXModelThreshold",
    (unsigned int *)this + 8);
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(
    L"Enable444AlwaysSecondary",
    (int *)this + 9);
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(
    L"EnableDisconnectOnFrameAckTimeout",
    (int *)this + 10);
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(
    L"FrameAckTimeoutThreshold",
    (unsigned int *)this + 11);
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(
    L"ReplaceCustomRdpSchedulerActivateThreshold",
    (unsigned int *)this + 23);
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(
    L"SynchronizeInboundSecFilterProcessingActivateThreshold",
    (unsigned int *)this + 24);
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(
    L"SmilesTimeBetweenTests",
    (unsigned int *)this + 25);
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(
    L"SmilesMinimumSwitchTime",
    (unsigned int *)this + 26);
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(
    L"SmilesStickyness",
    (unsigned int *)this + 27);
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(
    L"SmilesCounterGap",
    (unsigned int *)this + 28);
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(
    L"SmilesActivationThreshold",
    (unsigned int *)this + 29);
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(
    L"ShortcutActivationThreshold",
    (unsigned int *)this + 30);
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(
    L"EnableAVCMixedModeProfileThreshold",
    (unsigned int *)this + 31);
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(
    L"EnableAVCMixedModeHWThreshold",
    (unsigned int *)this + 32);
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(
    L"OptimizedUdpStackActivateThreshold",
    (unsigned int *)this + 33);
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(
    L"SkipLegacyRdpActivateThreshold",
    (unsigned int *)this + 34);
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(
    L"EnableRIOTransport",
    (int *)this + 35);
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(
    L"AVCMaxChromaKeyFrameDistance",
    (unsigned int *)this + 36);
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(
    L"AVCChromaKeyFrameResetTimeoutInS",
    (unsigned int *)this + 37);
  operator delete(Block);
  return v4;
}

// ==================== 0x18004c238: CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ParseUDPProps(uchar *,int) ====================
__int64 __fastcall CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ParseUDPProps(
        CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions *this,
        unsigned __int8 *a2,
        const _GUID *a3,
        const _GUID *a4)
{
  const struct _tlgProvider_t *v5; // rcx
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  int v8; // eax
  const void *v9; // rdx
  __m128i v11; // [rsp+30h] [rbp-50h] BYREF
  int v12; // [rsp+40h] [rbp-40h]
  int v13; // [rsp+44h] [rbp-3Ch]
  int v14; // [rsp+48h] [rbp-38h]
  int v15; // [rsp+50h] [rbp-30h]
  __int64 v16; // [rsp+58h] [rbp-28h]
  int v17; // [rsp+60h] [rbp-20h]
  __int16 v18; // [rsp+64h] [rbp-1Ch]
  void *Block; // [rsp+68h] [rbp-18h]
  __int64 v20; // [rsp+70h] [rbp-10h]
  int v21; // [rsp+78h] [rbp-8h]
  int v22; // [rsp+7Ch] [rbp-4h]
  const char *v23; // [rsp+90h] [rbp+10h] BYREF
  const char *v24; // [rsp+98h] [rbp+18h] BYREF

  v12 = 0;
  v13 = 0;
  v14 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  Block = nullptr;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v11 = 0;
  if ( a2 == nullptr )
  {
    if ( (unsigned int)CallbackContext > 4 )
    {
      v23 = "UDP Properties are not present, using default values and registry overrides instead.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        this,
        &unk_180194BAF,
        a3,
        a4,
        (const struct _tlgWrapSz<char> *)&v23);
    }
    goto LABEL_24;
  }
  v11.m128i_i64[0] = (__int64)a2;
  v11.m128i_i64[1] = (__int64)&a2[(int)a3];
  if ( (unsigned int)CallbackContext > 4 )
  {
    v23 = "Starting to parse UDP properties";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      this,
      &unk_1801959BA,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v23);
  }
  while ( JsonReader::Read((JsonReader *)&v11) )
  {
    if ( JsonReader::IsMemberInteger((JsonReader *)&v11, L"managedPrivateUDP") )
    {
      v8 = v15;
      *((_DWORD *)this + 38) = v15;
      if ( (unsigned int)CallbackContext > 4 )
      {
        v9 = &unk_180195973;
LABEL_22:
        LODWORD(v23) = v8;
        v24 = "Reverse connect configuration";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v5,
          v9,
          v6,
          v7,
          (const struct _tlgWrapSz<char> *)&v24,
          (const struct _tlgWrapperByVal<4> *)&v23);
      }
    }
    else if ( JsonReader::IsMemberInteger((JsonReader *)&v11, L"directUDP") )
    {
      v8 = v15;
      *((_DWORD *)this + 39) = v15;
      if ( (unsigned int)CallbackContext > 4 )
      {
        v9 = &unk_180195934;
        goto LABEL_22;
      }
    }
    else if ( JsonReader::IsMemberInteger((JsonReader *)&v11, L"publicUDP") )
    {
      v8 = v15;
      *((_DWORD *)this + 40) = v15;
      if ( (unsigned int)CallbackContext > 4 )
      {
        v9 = &unk_1801958F5;
        goto LABEL_22;
      }
    }
    else
    {
      if ( !JsonReader::IsMemberInteger((JsonReader *)&v11, L"relayUDP") )
      {
        if ( !JsonReader::IsMemberInteger((JsonReader *)&v11, L"UPnPUDP") )
          continue;
        v8 = v15;
        *((_DWORD *)this + 42) = v15;
        if ( (unsigned int)CallbackContext <= 4 )
          continue;
        v9 = &unk_18019587A;
        goto LABEL_22;
      }
      v8 = v15;
      *((_DWORD *)this + 41) = v15;
      if ( (unsigned int)CallbackContext > 4 )
      {
        v9 = &unk_1801958B7;
        goto LABEL_22;
      }
    }
  }
LABEL_24:
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(
    L"managedPrivateUDP",
    (unsigned int *)this + 38);
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(
    L"directUDP",
    (unsigned int *)this + 39);
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(
    L"publicUDP",
    (unsigned int *)this + 40);
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(
    L"relayUDP",
    (unsigned int *)this + 41);
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(
    L"UPnPUDP",
    (unsigned int *)this + 42);
  operator delete(Block);
  return 0;
}

// ==================== 0x18004cbb0: CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(ushort const *,int &) ====================
static void __fastcall CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(
        const unsigned __int16 *a1,
        int *a2)
{
  int v4; // ebx
  const struct _tlgProvider_t *v5; // rcx
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  int v8; // eax
  const unsigned __int16 *v9; // [rsp+40h] [rbp-18h] BYREF
  const char *v10; // [rsp+48h] [rbp-10h] BYREF
  int v11; // [rsp+70h] [rbp+18h] BYREF
  int v12; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0;
  v11 = 0;
  if ( (unsigned int)RDPENCHLPREG_ReadValueDWORD(
                       -2147483646,
                       L"SYSTEM\\CurrentControlSet\\Control\\Terminal Server\\RdpCloudStackSettings",
                       a1,
                       &v11) != 0 )
  {
    v8 = v11;
    LOBYTE(v4) = v11 != 0;
    *a2 = v4;
    if ( (unsigned int)CallbackContext > 3 )
    {
      v12 = v8;
      v9 = a1;
      v10 = "Config value overriden by registry.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v5,
        &unk_1801964F3,
        v6,
        v7,
        (const struct _tlgWrapSz<char> *)&v10,
        (const struct _tlgWrapSz<unsigned short> *)&v9,
        (const struct _tlgWrapperByVal<4> *)&v12);
    }
  }
}

// ==================== 0x18004cc5c: CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(ushort const *,ulong &) ====================
static void __fastcall CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ReadConfigValueOverrideFromRegistry(
        const unsigned __int16 *a1,
        unsigned int *a2)
{
  const struct _tlgProvider_t *v4; // rcx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  unsigned int v7; // eax
  const unsigned __int16 *v8; // [rsp+40h] [rbp-18h] BYREF
  const char *v9; // [rsp+48h] [rbp-10h] BYREF
  unsigned int v10; // [rsp+70h] [rbp+18h] BYREF
  unsigned int v11; // [rsp+78h] [rbp+20h] BYREF

  v10 = 0;
  if ( (unsigned int)RDPENCHLPREG_ReadValueDWORD(
                       -2147483646,
                       L"SYSTEM\\CurrentControlSet\\Control\\Terminal Server\\RdpCloudStackSettings",
                       a1,
                       &v10) != 0 )
  {
    v7 = v10;
    *a2 = v10;
    if ( (unsigned int)CallbackContext > 3 )
    {
      v11 = v7;
      v8 = a1;
      v9 = "Config value overriden by registry.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v4,
        &unk_1801964F3,
        v5,
        v6,
        (const struct _tlgWrapSz<char> *)&v9,
        (const struct _tlgWrapSz<unsigned short> *)&v8,
        (const struct _tlgWrapperByVal<4> *)&v11);
    }
  }
}

