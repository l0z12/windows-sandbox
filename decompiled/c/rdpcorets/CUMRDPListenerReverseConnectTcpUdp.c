// Binary: rdpcorets.dll
// Group:  CUMRDPListenerReverseConnectTcpUdp.c
// Functions: 14

// ==================== 0x18003a59c: CUMRDPListenerReverseConnectTcpUdp::~CUMRDPListenerReverseConnectTcpUdp(void) ====================
void __fastcall CUMRDPListenerReverseConnectTcpUdp::~CUMRDPListenerReverseConnectTcpUdp(
        CUMRDPListenerReverseConnectTcpUdp *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  const _GUID *v4; // r8
  const _GUID *v5; // r9

  v2 = *((_QWORD *)this + 60);
  if ( v2 != 0 )
  {
    *((_QWORD *)this + 60) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  CTraceAndLogUtil<IRdpStateTransitionEventLogCallbacks>::~CTraceAndLogUtil<IRdpStateTransitionEventLogCallbacks>((CUMRDPListenerReverseConnectTcpUdp *)((char *)this + 464));
  TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerReverseConnectTcpUdp *)((char *)this + 456));
  TCntPtr<CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks>::SafeRelease((CUMRDPListenerReverseConnectTcpUdp *)((char *)this + 448));
  TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerReverseConnectTcpUdp *)((char *)this + 440));
  CUMRDPListenerBase::~CUMRDPListenerBase(this, v3, v4, v5);
}

// ==================== 0x18003b9f8: CUMRDPListenerReverseConnectTcpUdp::ApplyVirtualChannelAndProtocolOptions(ComPlainSmartPtr<IRDPENCPlatformContext> &,CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions const &) ====================
__int64 __fastcall CUMRDPListenerReverseConnectTcpUdp::ApplyVirtualChannelAndProtocolOptions(
        CUMRDPListenerReverseConnectTcpUdp *this,
        struct ComPlainSmartPtr<struct IRDPENCPlatformContext> *a2,
        const _GUID *a3,
        const _GUID *a4)
{
  unsigned int v6; // r13d
  unsigned int v7; // esi
  unsigned int v8; // r14d
  unsigned int v9; // r15d
  unsigned int v10; // r12d
  unsigned int v11; // eax
  unsigned __int64 v12; // r8
  const _GUID *v13; // r9
  __int64 v14; // rcx
  DWORD TickCount; // eax
  int v16; // eax
  DWORD v17; // eax
  int v18; // eax
  DWORD v19; // eax
  DWORDLONG v20; // rax
  unsigned __int16 v21; // r8
  _QWORD *ThreadLocalStoragePointer; // rcx
  DWORD v23; // eax
  DWORD v24; // eax
  DWORD v25; // eax
  int v26; // eax
  DWORD v27; // eax
  __int64 v28; // rcx
  DWORD v29; // eax
  DWORD v30; // eax
  DWORD v31; // eax
  DWORD v32; // eax
  const _GUID *v33; // r9
  unsigned int v34; // r10d
  unsigned int v35; // r11d
  const struct _tlgProvider_t *v36; // rcx
  unsigned int v37; // edx
  const _GUID *v38; // r8
  __int64 v39; // r8
  int v40; // r9d
  int v41; // r10d
  unsigned int v42; // r11d
  __m128i v43; // xmm0
  const struct _tlgProvider_t *v44; // rcx
  const _GUID *v45; // r8
  const _GUID *v46; // r9
  int v47; // eax
  const _GUID *v48; // r8
  const _GUID *v49; // r9
  int v50; // eax
  const _GUID *v51; // r8
  const _GUID *v52; // r9
  int v53; // eax
  const _GUID *v54; // r8
  const _GUID *v55; // r9
  int v56; // eax
  const _GUID *v57; // r8
  const _GUID *v58; // r9
  int v59; // eax
  const _GUID *v60; // r8
  const _GUID *v61; // r9
  int v62; // eax
  const _GUID *v63; // r8
  const _GUID *v64; // r9
  int v65; // eax
  const _GUID *v66; // r8
  const _GUID *v67; // r9
  unsigned __int64 v68; // rcx
  int v69; // eax
  int v70; // eax
  int v71; // eax
  int v72; // eax
  int v73; // eax
  int v74; // eax
  int v75; // eax
  int v76; // eax
  int v77; // eax
  int v78; // eax
  int v79; // eax
  int v80; // eax
  int v81; // eax
  int v82; // eax
  int v83; // eax
  int v84; // eax
  int v85; // eax
  int v86; // eax
  int v87; // eax
  int v88; // eax
  int v89; // eax
  int v90; // eax
  int v91; // eax
  const unsigned __int16 *v93; // rcx
  DWORDLONG dwlConditionMask; // [rsp+160h] [rbp-80h] BYREF
  const char *v95; // [rsp+168h] [rbp-78h] BYREF
  const char *v96; // [rsp+170h] [rbp-70h] BYREF
  const char *v97; // [rsp+178h] [rbp-68h] BYREF
  const char *v98; // [rsp+180h] [rbp-60h] BYREF
  __m128i *v99; // [rsp+188h] [rbp-58h] BYREF
  int Data1; // [rsp+190h] [rbp-50h] BYREF
  int v101; // [rsp+194h] [rbp-4Ch] BYREF
  unsigned int v102; // [rsp+198h] [rbp-48h]
  BOOL v103; // [rsp+19Ch] [rbp-44h]
  BOOL v104; // [rsp+1A0h] [rbp-40h]
  BOOL v105; // [rsp+1A4h] [rbp-3Ch]
  BOOL v106; // [rsp+1A8h] [rbp-38h]
  BOOL v107; // [rsp+1ACh] [rbp-34h]
  __int64 v108; // [rsp+1B0h] [rbp-30h] BYREF
  unsigned int v109; // [rsp+1B8h] [rbp-28h]
  unsigned int v110; // [rsp+1BCh] [rbp-24h]
  unsigned int v111; // [rsp+1C0h] [rbp-20h]
  unsigned int v112; // [rsp+1C4h] [rbp-1Ch] BYREF
  int v113; // [rsp+1C8h] [rbp-18h] BYREF
  unsigned int v114; // [rsp+1CCh] [rbp-14h] BYREF
  unsigned int v115; // [rsp+1D0h] [rbp-10h] BYREF
  unsigned int v116; // [rsp+1D4h] [rbp-Ch] BYREF
  int v117; // [rsp+1D8h] [rbp-8h] BYREF
  unsigned int v118; // [rsp+1DCh] [rbp-4h] BYREF
  int v119; // [rsp+1E0h] [rbp+0h] BYREF
  int v120; // [rsp+1E4h] [rbp+4h] BYREF
  int v121; // [rsp+1E8h] [rbp+8h] BYREF
  int v122; // [rsp+1ECh] [rbp+Ch] BYREF
  unsigned int v123; // [rsp+1F0h] [rbp+10h] BYREF
  unsigned int v124; // [rsp+1F4h] [rbp+14h] BYREF
  unsigned int v125; // [rsp+1F8h] [rbp+18h] BYREF
  unsigned int v126; // [rsp+1FCh] [rbp+1Ch] BYREF
  BOOL v127; // [rsp+200h] [rbp+20h] BYREF
  BOOL v128; // [rsp+204h] [rbp+24h] BYREF
  unsigned int v129; // [rsp+208h] [rbp+28h] BYREF
  unsigned int v130; // [rsp+20Ch] [rbp+2Ch] BYREF
  unsigned int v131; // [rsp+210h] [rbp+30h] BYREF
  int v132; // [rsp+214h] [rbp+34h] BYREF
  unsigned int v133; // [rsp+218h] [rbp+38h] BYREF
  unsigned int v134; // [rsp+21Ch] [rbp+3Ch] BYREF
  unsigned int v135; // [rsp+220h] [rbp+40h] BYREF
  unsigned int v136; // [rsp+224h] [rbp+44h] BYREF
  unsigned int v137; // [rsp+228h] [rbp+48h] BYREF
  int v138; // [rsp+22Ch] [rbp+4Ch] BYREF
  unsigned int v139; // [rsp+230h] [rbp+50h] BYREF
  int v140; // [rsp+234h] [rbp+54h] BYREF
  unsigned int v141; // [rsp+238h] [rbp+58h] BYREF
  int v142; // [rsp+23Ch] [rbp+5Ch] BYREF
  unsigned int v143; // [rsp+240h] [rbp+60h]
  unsigned int v144; // [rsp+244h] [rbp+64h]
  unsigned int v145; // [rsp+248h] [rbp+68h]
  unsigned int v146; // [rsp+24Ch] [rbp+6Ch]
  unsigned int v147; // [rsp+250h] [rbp+70h]
  unsigned int v148; // [rsp+254h] [rbp+74h]
  const char *v149; // [rsp+258h] [rbp+78h] BYREF
  __int64 v150; // [rsp+260h] [rbp+80h] BYREF
  const char *v151; // [rsp+268h] [rbp+88h] BYREF
  const char *v152; // [rsp+270h] [rbp+90h] BYREF
  GUID ActivityId; // [rsp+278h] [rbp+98h] BYREF
  __m128i v154; // [rsp+288h] [rbp+A8h] BYREF
  struct _OSVERSIONINFOEXW VersionInformation; // [rsp+2A0h] [rbp+C0h] BYREF

  v102 = *(_DWORD *)a3->Data4;
  v108 = 0;
  v6 = 0;
  v103 = false;
  v7 = 0;
  v104 = false;
  v8 = 0;
  v105 = false;
  v9 = 0;
  v106 = false;
  v10 = 0;
  v107 = false;
  if ( *(_QWORD *)a2 == 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      Data1 = 6689;
      dwlConditionMask = (DWORDLONG)"spChildPlatformContext is NULL.";
      v101 = -2147024809;
      v95 = "ApplyVirtualChannelAndProtocolOptions";
      v97 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v96 = "Error condition failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        this,
        &unk_180194AE6,
        a3,
        a4,
        (const struct _tlgWrapSz<char> *)&v96,
        (const struct _tlgWrapperByVal<4> *)&v101,
        (const struct _tlgWrapSz<char> *)&v97,
        (const struct _tlgWrapperByVal<4> *)&Data1,
        (const struct _tlgWrapSz<char> *)&v95,
        (const struct _tlgWrapSz<char> *)&dwlConditionMask);
    }
    goto LABEL_163;
  }
  v11 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 14))(
          *((_QWORD *)this + 14),
          &IID_IRDPENCPlatformContext,
          &v108);
  v14 = v11;
  if ( (v11 & 0x80000000) != 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      Data1 = 6692;
      dwlConditionMask = (DWORDLONG)"Failed to QI for IRDPENCPlatformContext";
      v101 = v11;
      v95 = "ApplyVirtualChannelAndProtocolOptions";
      v97 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v96 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)v11,
        &unk_1801956A8,
        (const _GUID *)v12,
        v13,
        (const struct _tlgWrapSz<char> *)&v96,
        (const struct _tlgWrapperByVal<4> *)&v101,
        (const struct _tlgWrapSz<char> *)&v97,
        (const struct _tlgWrapperByVal<4> *)&Data1,
        (const struct _tlgWrapSz<char> *)&v95,
        (const struct _tlgWrapSz<char> *)&dwlConditionMask);
    }
    goto LABEL_163;
  }
  if ( a3->Data1 != 0 )
  {
    if ( (unsigned int)CallbackContext > 4 )
    {
      Data1 = a3->Data1;
      dwlConditionMask = (DWORDLONG)"WVD Config - ConnectionControl VC activation threshold";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)v11,
        &unk_18019564B,
        (const _GUID *)v12,
        v13,
        (const struct _tlgWrapSz<char> *)&dwlConditionMask,
        (const struct _tlgWrapperByVal<4> *)&Data1);
    }
    TickCount = GetTickCount();
    _o_srand(TickCount);
    v16 = rand();
    v14 = (unsigned int)(100 * (v16 / 100));
    v12 = (unsigned int)(v16 % 100);
    if ( (unsigned int)v12 < a3->Data1 )
      v102 |= *(_DWORD *)&a3->Data2;
  }
  if ( *(_DWORD *)&a3->Data4[4] != 0 )
  {
    if ( (unsigned int)CallbackContext > 4 )
    {
      Data1 = *(_DWORD *)&a3->Data4[4];
      dwlConditionMask = (DWORDLONG)"WVD Config - Websocket transport shutdown activation threshold";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)v14,
        &unk_18019564B,
        (const _GUID *)v12,
        v13,
        (const struct _tlgWrapSz<char> *)&dwlConditionMask,
        (const struct _tlgWrapperByVal<4> *)&Data1);
    }
    v17 = GetTickCount();
    _o_srand(v17);
    v18 = rand();
    v14 = (unsigned int)(100 * (v18 / 100));
    v12 = (unsigned int)(v18 % 100);
    if ( (unsigned int)v12 < *(_DWORD *)&a3->Data4[4] )
      v6 = 1;
  }
  if ( *(_DWORD *)a3[1].Data4 != 0 )
  {
    if ( (unsigned int)CallbackContext > 4 )
    {
      Data1 = *(_DWORD *)a3[1].Data4;
      dwlConditionMask = (DWORDLONG)"WVD Config - RAIL DVC activation threshold";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)v14,
        &unk_18019564B,
        (const _GUID *)v12,
        v13,
        (const struct _tlgWrapSz<char> *)&dwlConditionMask,
        (const struct _tlgWrapperByVal<4> *)&Data1);
    }
    v19 = GetTickCount();
    _o_srand(v19);
    v12 = (unsigned int)(rand() % 100);
    v14 = 1;
    v103 = (unsigned int)v12 < *(_DWORD *)a3[1].Data4;
  }
  if ( *(_DWORD *)&a3[1].Data4[4] != 0 )
  {
    if ( (unsigned int)CallbackContext > 4 )
    {
      Data1 = *(_DWORD *)&a3[1].Data4[4];
      dwlConditionMask = (DWORDLONG)"WVD Config - RAIL ShellAppRuntime activation threshold";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)v14,
        &unk_18019564B,
        (const _GUID *)v12,
        v13,
        (const struct _tlgWrapSz<char> *)&dwlConditionMask,
        (const struct _tlgWrapperByVal<4> *)&Data1);
    }
    VersionInformation.dwOSVersionInfoSize = 284;
    memset_0(&VersionInformation.dwMajorVersion, 0, 0x118u);
    v20 = VerSetConditionMask(0, 4u, 3u);
    ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
    dwlConditionMask = v20;
    VersionInformation.dwBuildNumber = 25292;
    if ( dword_1801ADA9C > *(_DWORD *)(ThreadLocalStoragePointer[tls_index] + 4LL) )
    {
      Init_thread_header(&dword_1801ADA9C);
      if ( dword_1801ADA9C == -1 )
      {
        byte_1801ADAA0 = HasTerminalServerGroupPolicy(v93);
        Init_thread_footer(&dword_1801ADA9C);
      }
    }
    if ( byte_1801ADAA0 != 0
      || IsWindowsVersionOrGreater(0xAu, 0, v21) && VerifyVersionInfoW(&VersionInformation, 4u, dwlConditionMask) )
    {
      v23 = GetTickCount();
      _o_srand(v23);
      v12 = (unsigned int)(rand() % 100);
      v14 = 1;
      v104 = (unsigned int)v12 < *(_DWORD *)&a3[1].Data4[4];
    }
    else if ( (unsigned int)CallbackContext > 3 )
    {
      dwlConditionMask = (DWORDLONG)"WVD Config - RAIL ShellAppRuntime not supported by old Windows build";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)v14,
        &unk_18019567F,
        (const _GUID *)v12,
        v13,
        (const struct _tlgWrapSz<char> *)&dwlConditionMask);
    }
  }
  if ( a3[2].Data1 != 0 )
  {
    if ( (unsigned int)CallbackContext > 4 )
    {
      Data1 = a3[2].Data1;
      dwlConditionMask = (DWORDLONG)"WVD Config - ONNX Model threshold";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)v14,
        &unk_18019564B,
        (const _GUID *)v12,
        v13,
        (const struct _tlgWrapSz<char> *)&dwlConditionMask,
        (const struct _tlgWrapperByVal<4> *)&Data1);
    }
    v24 = GetTickCount();
    _o_srand(v24);
    v12 = (unsigned int)(rand() % 100);
    v14 = 1;
    v105 = (unsigned int)v12 < a3[2].Data1;
  }
  if ( *(_DWORD *)&a3[5].Data4[4] != 0 )
  {
    if ( (unsigned int)CallbackContext > 4 )
    {
      Data1 = *(_DWORD *)&a3[5].Data4[4];
      dwlConditionMask = (DWORDLONG)"WVD Config - Replace custom RDP scheduler activation threshold";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)v14,
        &unk_18019564B,
        (const _GUID *)v12,
        v13,
        (const struct _tlgWrapSz<char> *)&dwlConditionMask,
        (const struct _tlgWrapperByVal<4> *)&Data1);
    }
    v25 = GetTickCount();
    _o_srand(v25);
    v26 = rand();
    v14 = (unsigned int)(100 * (v26 / 100));
    v12 = (unsigned int)(v26 % 100);
    if ( (unsigned int)v12 < *(_DWORD *)&a3[5].Data4[4] )
      v7 = 1;
  }
  if ( a3[6].Data1 != 0 )
  {
    if ( (unsigned int)CallbackContext > 4 )
    {
      Data1 = a3[6].Data1;
      dwlConditionMask = (DWORDLONG)"WVD Config - Synchronize inbound SecFilter processing activation threshold";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)v14,
        &unk_18019564B,
        (const _GUID *)v12,
        v13,
        (const struct _tlgWrapSz<char> *)&dwlConditionMask,
        (const struct _tlgWrapperByVal<4> *)&Data1);
    }
    v27 = GetTickCount();
    _o_srand(v27);
    v12 = (unsigned int)(rand() % 100);
    if ( (unsigned int)v12 < a3[6].Data1 )
      v8 = 1;
  }
  v28 = (__int64)"WVD Config - enable AVCMixedMode Profile threshold";
  if ( *(_DWORD *)&a3[7].Data4[4] != 0 )
  {
    if ( (unsigned int)CallbackContext > 4 )
    {
      Data1 = *(_DWORD *)&a3[7].Data4[4];
      dwlConditionMask = (DWORDLONG)"WVD Config - enable AVCMixedMode Profile threshold";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)"WVD Config - enable AVCMixedMode Profile threshold",
        &unk_18019564B,
        (const _GUID *)v12,
        v13,
        (const struct _tlgWrapSz<char> *)&dwlConditionMask,
        (const struct _tlgWrapperByVal<4> *)&Data1);
    }
    v29 = GetTickCount();
    _o_srand(v29);
    v12 = (unsigned int)(rand() % 100);
    v28 = (__int64)"WVD Config - enable AVCMixedMode Profile threshold";
    v106 = (unsigned int)v12 < *(_DWORD *)&a3[7].Data4[4];
  }
  if ( a3[8].Data1 != 0 )
  {
    if ( (unsigned int)CallbackContext > 4 )
    {
      Data1 = a3[8].Data1;
      dwlConditionMask = (DWORDLONG)"WVD Config - enable AVCMixedMode Profile threshold";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)"WVD Config - enable AVCMixedMode Profile threshold",
        &unk_18019564B,
        (const _GUID *)v12,
        v13,
        (const struct _tlgWrapSz<char> *)&dwlConditionMask,
        (const struct _tlgWrapperByVal<4> *)&Data1);
    }
    v30 = GetTickCount();
    _o_srand(v30);
    v12 = (unsigned int)(rand() % 100);
    v28 = 1;
    v107 = (unsigned int)v12 < a3[8].Data1;
  }
  if ( a3[8].Data2 != 0u || a3[8].Data3 != 0u )
  {
    if ( (unsigned int)CallbackContext > 4 )
    {
      Data1 = *(_DWORD *)&a3[8].Data2;
      dwlConditionMask = (DWORDLONG)"WVD Config - Optimized UDP stack activation threshold";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)v28,
        &unk_18019564B,
        (const _GUID *)v12,
        v13,
        (const struct _tlgWrapSz<char> *)&dwlConditionMask,
        (const struct _tlgWrapperByVal<4> *)&Data1);
    }
    v31 = GetTickCount();
    _o_srand(v31);
    v12 = (unsigned int)(rand() % 100);
    if ( (unsigned int)v12 < *(_DWORD *)&a3[8].Data2 )
      v9 = 1;
  }
  if ( *(_DWORD *)a3[8].Data4 != 0 )
  {
    if ( (unsigned int)CallbackContext > 4 )
    {
      Data1 = *(_DWORD *)a3[8].Data4;
      dwlConditionMask = (DWORDLONG)"WVD Config - Skip legacy RDP activation threshold";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)&dwlConditionMask,
        &unk_18019564B,
        (const _GUID *)v12,
        v13,
        (const struct _tlgWrapSz<char> *)&dwlConditionMask,
        (const struct _tlgWrapperByVal<4> *)&Data1);
    }
    v32 = GetTickCount();
    _o_srand(v32);
    if ( (unsigned int)(rand() % 100) < *(_DWORD *)a3[8].Data4 )
      v10 = 1;
  }
  v33 = (const _GUID *)a3[1].Data1;
  v34 = *(_DWORD *)a3[2].Data4;
  v35 = a3[3].Data1;
  v36 = (const struct _tlgProvider_t *)*(unsigned int *)&a3[3].Data2;
  v37 = *(_DWORD *)a3[3].Data4;
  v38 = (const _GUID *)*(unsigned int *)&a3[3].Data4[4];
  LODWORD(dwlConditionMask) = *(_DWORD *)&a3[2].Data2;
  v109 = a3[4].Data1;
  v110 = *(_DWORD *)&a3[4].Data2;
  v111 = *(_DWORD *)a3[4].Data4;
  v101 = *(_DWORD *)&a3[4].Data4[4];
  Data1 = *(_DWORD *)&a3[5].Data2;
  v143 = (unsigned int)v33;
  v144 = v34;
  v145 = v35;
  v148 = (unsigned int)v36;
  v147 = v37;
  v146 = (unsigned int)v38;
  if ( (unsigned int)CallbackContext > 4 )
  {
    LODWORD(v152) = *(_DWORD *)a3[10].Data4;
    LODWORD(v150) = *(_DWORD *)&a3[10].Data2;
    LODWORD(v149) = a3[10].Data1;
    LODWORD(v151) = *(_DWORD *)&a3[9].Data4[4];
    v115 = *(_DWORD *)a3[9].Data4;
    v116 = *(_DWORD *)a3[7].Data4;
    v117 = *(_DWORD *)&a3[7].Data2;
    v118 = a3[7].Data1;
    v119 = *(_DWORD *)&a3[6].Data4[4];
    v120 = *(_DWORD *)a3[6].Data4;
    v121 = *(_DWORD *)&a3[6].Data2;
    v122 = *(_DWORD *)&a3[9].Data2;
    v123 = a3[9].Data1;
    v124 = *(_DWORD *)&a3[8].Data4[4];
    v127 = v107;
    v128 = v106;
    v131 = *(_DWORD *)a3[5].Data4;
    v132 = Data1;
    v133 = a3[5].Data1;
    v134 = v101;
    v135 = v111;
    v136 = v110;
    v137 = v109;
    v141 = *(_DWORD *)&a3[2].Data4[4];
    v142 = v105;
    v113 = v104;
    LODWORD(v98) = v103;
    LODWORD(v95) = v102;
    v99 = (__m128i *)"ConnectionControl VC configuration status";
    v125 = v10;
    v126 = v9;
    v129 = v8;
    v130 = v7;
    v138 = (int)v38;
    v139 = v37;
    v140 = (int)v36;
    v114 = v35;
    v112 = v34;
    LODWORD(v96) = (_DWORD)v33;
    LODWORD(v97) = v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v36,
      &unk_18019523C,
      v38,
      v33,
      (const struct _tlgWrapSz<char> *)&v99,
      (const struct _tlgWrapperByVal<4> *)&v95,
      (const struct _tlgWrapperByVal<4> *)&v97,
      (const struct _tlgWrapperByVal<4> *)&v96,
      (const struct _tlgWrapperByVal<4> *)&v98,
      (const struct _tlgWrapperByVal<4> *)&v113,
      (const struct _tlgWrapperByVal<4> *)&v112,
      (const struct _tlgWrapperByVal<4> *)&v142,
      (const struct _tlgWrapperByVal<4> *)&v141,
      (const struct _tlgWrapperByVal<4> *)&v114,
      (const struct _tlgWrapperByVal<4> *)&v140,
      (const struct _tlgWrapperByVal<4> *)&v139,
      (const struct _tlgWrapperByVal<4> *)&v138,
      (const struct _tlgWrapperByVal<4> *)&v137,
      (const struct _tlgWrapperByVal<4> *)&v136,
      (const struct _tlgWrapperByVal<4> *)&v135,
      (const struct _tlgWrapperByVal<4> *)&v134,
      (const struct _tlgWrapperByVal<4> *)&v133,
      (const struct _tlgWrapperByVal<4> *)&v132,
      (const struct _tlgWrapperByVal<4> *)&v131,
      (const struct _tlgWrapperByVal<4> *)&v130,
      (const struct _tlgWrapperByVal<4> *)&v129,
      (const struct _tlgWrapperByVal<4> *)&v128,
      (const struct _tlgWrapperByVal<4> *)&v127,
      (const struct _tlgWrapperByVal<4> *)&v126,
      (const struct _tlgWrapperByVal<4> *)&v125,
      (const struct _tlgWrapperByVal<4> *)&v124,
      (const struct _tlgWrapperByVal<4> *)&v123,
      (const struct _tlgWrapperByVal<4> *)&v122,
      (const struct _tlgWrapperByVal<4> *)&v121,
      (const struct _tlgWrapperByVal<4> *)&v120,
      (const struct _tlgWrapperByVal<4> *)&v119,
      (const struct _tlgWrapperByVal<4> *)&v118,
      (const struct _tlgWrapperByVal<4> *)&v117,
      (const struct _tlgWrapperByVal<4> *)&v116,
      (const struct _tlgWrapperByVal<4> *)&v115,
      (const struct _tlgWrapperByVal<4> *)&v151,
      (const struct _tlgWrapperByVal<4> *)&v149,
      (const struct _tlgWrapperByVal<4> *)&v150,
      (const struct _tlgWrapperByVal<4> *)&v152);
    if ( (unsigned int)CallbackContext > 4
      && (unsigned __int8)tlgKeywordOn(&CallbackContext, 0x470000000000LL, v39, v143) != 0 )
    {
      LODWORD(v95) = *(_DWORD *)a3[10].Data4;
      LODWORD(v97) = *(_DWORD *)&a3[10].Data2;
      LODWORD(v96) = a3[10].Data1;
      LODWORD(v98) = *(_DWORD *)&a3[9].Data4[4];
      v113 = *(_DWORD *)a3[9].Data4;
      v112 = *(_DWORD *)a3[7].Data4;
      v142 = *(_DWORD *)&a3[7].Data2;
      v141 = a3[7].Data1;
      v114 = *(_DWORD *)&a3[6].Data4[4];
      v140 = *(_DWORD *)a3[6].Data4;
      v139 = *(_DWORD *)&a3[6].Data2;
      v138 = *(_DWORD *)&a3[9].Data2;
      v137 = a3[9].Data1;
      v136 = *(_DWORD *)&a3[8].Data4[4];
      v133 = v107;
      v132 = v106;
      v129 = v111;
      v128 = v110;
      v127 = v109;
      v126 = v146;
      v125 = v147;
      v124 = v148;
      v122 = *(_DWORD *)&a3[2].Data4[4];
      v121 = v105;
      v119 = v104;
      v118 = v103;
      v115 = v102;
      v135 = v10;
      v134 = v9;
      v131 = v8;
      v130 = v7;
      v123 = v42;
      v120 = v41;
      v117 = v40;
      v116 = v6;
      v43 = *(__m128i *)RdpActivityId::GetCurrentActivityId(&ActivityId);
      v150 = 0x1000000;
      v99 = &v154;
      v151 = "Connection";
      v149 = "Stack";
      v152 = "Checkpoint";
      v154 = v43;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v44,
        &unk_180194E4B,
        v45,
        v46,
        (const struct _tlgWrapSz<char> *)&v152,
        (const struct _tlgWrapperByVal<8> *)&v150,
        (const struct _tlgWrapSz<char> *)&v149,
        (const struct _tlgWrapSz<char> *)&v151,
        (const struct _tlgWrapperByRef<16> *)&v99,
        (const struct _tlgWrapperByVal<4> *)&v115,
        (const struct _tlgWrapperByVal<4> *)&v116,
        (const struct _tlgWrapperByVal<4> *)&v117,
        (const struct _tlgWrapperByVal<4> *)&v118,
        (const struct _tlgWrapperByVal<4> *)&v119,
        (const struct _tlgWrapperByVal<4> *)&v120,
        (const struct _tlgWrapperByVal<4> *)&v121,
        (const struct _tlgWrapperByVal<4> *)&v122,
        (const struct _tlgWrapperByVal<4> *)&v123,
        (const struct _tlgWrapperByVal<4> *)&v124,
        (const struct _tlgWrapperByVal<4> *)&v125,
        (const struct _tlgWrapperByVal<4> *)&v126,
        (const struct _tlgWrapperByVal<4> *)&v127,
        (const struct _tlgWrapperByVal<4> *)&v128,
        (const struct _tlgWrapperByVal<4> *)&v129,
        (const struct _tlgWrapperByVal<4> *)&v130,
        (const struct _tlgWrapperByVal<4> *)&v131,
        (const struct _tlgWrapperByVal<4> *)&v132,
        (const struct _tlgWrapperByVal<4> *)&v133,
        (const struct _tlgWrapperByVal<4> *)&v134,
        (const struct _tlgWrapperByVal<4> *)&v135,
        (const struct _tlgWrapperByVal<4> *)&v136,
        (const struct _tlgWrapperByVal<4> *)&v137,
        (const struct _tlgWrapperByVal<4> *)&v138,
        (const struct _tlgWrapperByVal<4> *)&v139,
        (const struct _tlgWrapperByVal<4> *)&v140,
        (const struct _tlgWrapperByVal<4> *)&v114,
        (const struct _tlgWrapperByVal<4> *)&v141,
        (const struct _tlgWrapperByVal<4> *)&v142,
        (const struct _tlgWrapperByVal<4> *)&v112,
        (const struct _tlgWrapperByVal<4> *)&v113,
        (const struct _tlgWrapperByVal<4> *)&v98,
        (const struct _tlgWrapperByVal<4> *)&v96,
        (const struct _tlgWrapperByVal<4> *)&v97,
        (const struct _tlgWrapperByVal<4> *)&v95);
    }
  }
  v47 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(**(_QWORD **)a2 + 72LL))(
          *(_QWORD *)a2,
          L"WVD::ConnectionControlEnabledFeatures",
          v102);
  if ( v47 < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      LODWORD(v95) = 6986;
      v99 = (__m128i *)"Failed to set ConnectionControlEnabledFeatures WVD property";
      LODWORD(v97) = v47;
      dwlConditionMask = (DWORDLONG)"ApplyVirtualChannelAndProtocolOptions";
      v96 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v98 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)(unsigned int)v47,
        &unk_180194AE6,
        v48,
        v49,
        (const struct _tlgWrapSz<char> *)&v98,
        (const struct _tlgWrapperByVal<4> *)&v97,
        (const struct _tlgWrapSz<char> *)&v96,
        (const struct _tlgWrapperByVal<4> *)&v95,
        (const struct _tlgWrapSz<char> *)&dwlConditionMask,
        (const struct _tlgWrapSz<char> *)&v99);
    }
    goto LABEL_163;
  }
  v50 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(**(_QWORD **)a2 + 64LL))(
          *(_QWORD *)a2,
          L"WVD::EnableTcpTransportShutdown",
          v6);
  if ( v50 < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      LODWORD(v95) = 6991;
      v99 = (__m128i *)"Failed to set enable websocket shutdown transport WVD property";
      LODWORD(v97) = v50;
      dwlConditionMask = (DWORDLONG)"ApplyVirtualChannelAndProtocolOptions";
      v96 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v98 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)(unsigned int)v50,
        &unk_180194AE6,
        v51,
        v52,
        (const struct _tlgWrapSz<char> *)&v98,
        (const struct _tlgWrapperByVal<4> *)&v97,
        (const struct _tlgWrapSz<char> *)&v96,
        (const struct _tlgWrapperByVal<4> *)&v95,
        (const struct _tlgWrapSz<char> *)&dwlConditionMask,
        (const struct _tlgWrapSz<char> *)&v99);
    }
    goto LABEL_163;
  }
  v53 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(**(_QWORD **)a2 + 64LL))(
          *(_QWORD *)a2,
          L"WVD::DisableScreenCaptureProtectionDisconnect",
          v143);
  if ( v53 < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      LODWORD(v95) = 6996;
      v99 = (__m128i *)"Failed to set DisableScreenCaptureProtectionDisconnect WVD property";
      LODWORD(v97) = v53;
      dwlConditionMask = (DWORDLONG)"ApplyVirtualChannelAndProtocolOptions";
      v96 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v98 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)(unsigned int)v53,
        &unk_180194AE6,
        v54,
        v55,
        (const struct _tlgWrapSz<char> *)&v98,
        (const struct _tlgWrapperByVal<4> *)&v97,
        (const struct _tlgWrapSz<char> *)&v96,
        (const struct _tlgWrapperByVal<4> *)&v95,
        (const struct _tlgWrapSz<char> *)&dwlConditionMask,
        (const struct _tlgWrapSz<char> *)&v99);
    }
    goto LABEL_163;
  }
  v56 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, BOOL))(**(_QWORD **)a2 + 64LL))(
          *(_QWORD *)a2,
          L"WVD::EnableRAILDVC",
          v103);
  if ( v56 < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      LODWORD(v95) = 7001;
      v99 = (__m128i *)"Failed to set EnableRAILDVC WVD property";
      LODWORD(v97) = v56;
      dwlConditionMask = (DWORDLONG)"ApplyVirtualChannelAndProtocolOptions";
      v96 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v98 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)(unsigned int)v56,
        &unk_180194AE6,
        v57,
        v58,
        (const struct _tlgWrapSz<char> *)&v98,
        (const struct _tlgWrapperByVal<4> *)&v97,
        (const struct _tlgWrapSz<char> *)&v96,
        (const struct _tlgWrapperByVal<4> *)&v95,
        (const struct _tlgWrapSz<char> *)&dwlConditionMask,
        (const struct _tlgWrapSz<char> *)&v99);
    }
    goto LABEL_163;
  }
  v59 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, BOOL))(**(_QWORD **)a2 + 64LL))(
          *(_QWORD *)a2,
          L"WVD::EnableRAILShellAppRuntime",
          v104);
  if ( v59 < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      LODWORD(v95) = 7006;
      v99 = (__m128i *)"Failed to set EnableRAILShellAppRuntime WVD property";
      LODWORD(v97) = v59;
      dwlConditionMask = (DWORDLONG)"ApplyVirtualChannelAndProtocolOptions";
      v96 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v98 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)(unsigned int)v59,
        &unk_180194AE6,
        v60,
        v61,
        (const struct _tlgWrapSz<char> *)&v98,
        (const struct _tlgWrapperByVal<4> *)&v97,
        (const struct _tlgWrapSz<char> *)&v96,
        (const struct _tlgWrapperByVal<4> *)&v95,
        (const struct _tlgWrapSz<char> *)&dwlConditionMask,
        (const struct _tlgWrapSz<char> *)&v99);
    }
    goto LABEL_163;
  }
  v62 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, BOOL))(**(_QWORD **)a2 + 64LL))(
          *(_QWORD *)a2,
          L"WVD::EnableONNXModel",
          v105);
  if ( v62 >= 0 )
  {
    v65 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(**(_QWORD **)a2 + 64LL))(
            *(_QWORD *)a2,
            L"WVD::Enable444AlwaysSecondary",
            (unsigned int)dwlConditionMask);
    v68 = (unsigned int)v65;
    if ( v65 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_163;
      LODWORD(dwlConditionMask) = 7016;
      v99 = (__m128i *)"Failed to set Enable444AlwaysSecondary WVD property";
      LODWORD(v95) = v65;
      goto LABEL_161;
    }
    v69 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(**(_QWORD **)a2 + 64LL))(
            *(_QWORD *)a2,
            L"WVD::EnableDisconnectOnFrameAckTimeout",
            v144);
    v68 = (unsigned int)v69;
    if ( v69 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_163;
      LODWORD(dwlConditionMask) = 7021;
      v99 = (__m128i *)"Failed to set EnableDisconnectOnFrameAckTimeout WVD property";
      LODWORD(v95) = v69;
      goto LABEL_161;
    }
    v70 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(**(_QWORD **)a2 + 72LL))(
            *(_QWORD *)a2,
            L"WVD::AckTimeoutThreshold",
            *(unsigned int *)&a3[2].Data4[4]);
    v68 = (unsigned int)v70;
    if ( v70 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_163;
      LODWORD(dwlConditionMask) = 7026;
      v99 = (__m128i *)"Failed to set frameAckTimeoutThreshold WVD property";
      LODWORD(v95) = v70;
      goto LABEL_161;
    }
    v71 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(**(_QWORD **)a2 + 64LL))(
            *(_QWORD *)a2,
            L"WVD::AVDStackDisablePrinterRedirection",
            v145);
    v68 = (unsigned int)v71;
    if ( v71 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_163;
      LODWORD(dwlConditionMask) = 7031;
      v99 = (__m128i *)"Failed to set AVDStackDisablePrinterRedirection WVD property";
      LODWORD(v95) = v71;
      goto LABEL_161;
    }
    v72 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(**(_QWORD **)a2 + 64LL))(
            *(_QWORD *)a2,
            L"WVD::AVDStackDisableDriveRedirection",
            v148);
    v68 = (unsigned int)v72;
    if ( v72 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_163;
      LODWORD(dwlConditionMask) = 7036;
      v99 = (__m128i *)"Failed to set AVDStackDisableDriveRedirection WVD property";
      LODWORD(v95) = v72;
      goto LABEL_161;
    }
    v73 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(**(_QWORD **)a2 + 64LL))(
            *(_QWORD *)a2,
            L"WVD::AVDStackDisableComPortRedirection",
            v147);
    v68 = (unsigned int)v73;
    if ( v73 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_163;
      LODWORD(dwlConditionMask) = 7041;
      v99 = (__m128i *)"Failed to set AVDStackDisableComPortRedirection WVD property";
      LODWORD(v95) = v73;
      goto LABEL_161;
    }
    v74 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(**(_QWORD **)a2 + 64LL))(
            *(_QWORD *)a2,
            L"WVD::AVDStackDisableLPTPortRedirection",
            v146);
    v68 = (unsigned int)v74;
    if ( v74 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_163;
      LODWORD(dwlConditionMask) = 7046;
      v99 = (__m128i *)"Failed to set AVDStackDisableLPTPortRedirection WVD property";
      LODWORD(v95) = v74;
      goto LABEL_161;
    }
    v75 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(**(_QWORD **)a2 + 64LL))(
            *(_QWORD *)a2,
            L"WVD::AVDStackDisableClipboardRedirection",
            v109);
    v68 = (unsigned int)v75;
    if ( v75 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_163;
      LODWORD(dwlConditionMask) = 7051;
      v99 = (__m128i *)"Failed to set AVDStackDisableClipboardRedirection WVD property";
      LODWORD(v95) = v75;
      goto LABEL_161;
    }
    v76 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(**(_QWORD **)a2 + 64LL))(
            *(_QWORD *)a2,
            L"WVD::AVDStackDisableUSBPNPRedirection",
            v110);
    v68 = (unsigned int)v76;
    if ( v76 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_163;
      LODWORD(dwlConditionMask) = 7056;
      v99 = (__m128i *)"Failed to set AVDStackDisableUSBPNPRedirection WVD property";
      LODWORD(v95) = v76;
      goto LABEL_161;
    }
    v77 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(**(_QWORD **)a2 + 64LL))(
            *(_QWORD *)a2,
            L"WVD::AVDStackDisableSpeakerRedirection",
            v111);
    v68 = (unsigned int)v77;
    if ( v77 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_163;
      LODWORD(dwlConditionMask) = 7061;
      v99 = (__m128i *)"Failed to set AVDStackDisableSpeakerRedirection WVD property";
      LODWORD(v95) = v77;
      goto LABEL_161;
    }
    if ( v101 != 0 )
    {
      v78 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(**(_QWORD **)a2 + 72LL))(
              *(_QWORD *)a2,
              L"WVD::AVDStackSCClipboardRestrictionLevel",
              a3[5].Data1);
      v68 = (unsigned int)v78;
      if ( v78 < 0 )
      {
        if ( (unsigned int)CallbackContext <= 2 )
          goto LABEL_163;
        LODWORD(dwlConditionMask) = 7068;
        v99 = (__m128i *)"Failed to set WVD_PROPERTY_SC_CLIPBOARD_RESTRICTION_LEVEL property";
        LODWORD(v95) = v78;
        goto LABEL_161;
      }
    }
    if ( Data1 != 0 )
    {
      v79 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(**(_QWORD **)a2 + 72LL))(
              *(_QWORD *)a2,
              L"WVD::AVDStackCSClipboardRestrictionLevel",
              *(unsigned int *)a3[5].Data4);
      v68 = (unsigned int)v79;
      if ( v79 < 0 )
      {
        if ( (unsigned int)CallbackContext <= 2 )
          goto LABEL_163;
        LODWORD(dwlConditionMask) = 7076;
        v99 = (__m128i *)"Failed to set WVD_PROPERTY_CS_CLIPBOARD_RESTRICTION_LEVEL property";
        LODWORD(v95) = v79;
        goto LABEL_161;
      }
    }
    v80 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(**(_QWORD **)a2 + 64LL))(
            *(_QWORD *)a2,
            L"ReplaceCustomRdpScheduler",
            v7);
    if ( v80 >= 0 )
    {
      v81 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)v108 + 64LL))(
              v108,
              L"ReplaceCustomRdpScheduler",
              v7);
      if ( v81 >= 0 )
      {
        v82 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, BOOL))(*(_QWORD *)v108 + 64LL))(
                v108,
                L"WVD::EnableAVCMMProfile",
                v106);
        v68 = (unsigned int)v82;
        if ( v82 < 0 )
        {
          if ( (unsigned int)CallbackContext <= 2 )
            goto LABEL_163;
          LODWORD(dwlConditionMask) = 7093;
          v99 = (__m128i *)"Failed to set fEnableAVCMixedModeProfile WVD property";
          LODWORD(v95) = v82;
          goto LABEL_161;
        }
        v83 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, BOOL))(*(_QWORD *)v108 + 64LL))(
                v108,
                L"WVD::EnableAVCMMHW",
                v107);
        v68 = (unsigned int)v83;
        if ( v83 < 0 )
        {
          if ( (unsigned int)CallbackContext <= 2 )
            goto LABEL_163;
          LODWORD(dwlConditionMask) = 7098;
          v99 = (__m128i *)"Failed to set fEnableAVCMixedModeHW WVD property";
          LODWORD(v95) = v83;
          goto LABEL_161;
        }
        v84 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(**(_QWORD **)a2 + 72LL))(
                *(_QWORD *)a2,
                L"WVD::AVCMaxChromaKeyFrameDistance",
                a3[9].Data1);
        v68 = (unsigned int)v84;
        if ( v84 < 0 )
        {
          if ( (unsigned int)CallbackContext <= 2 )
            goto LABEL_163;
          LODWORD(dwlConditionMask) = 7103;
          v99 = (__m128i *)"Failed to set AVCMaxChromaKeyFrameDistance WVD property";
          LODWORD(v95) = v84;
          goto LABEL_161;
        }
        v85 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(**(_QWORD **)a2 + 72LL))(
                *(_QWORD *)a2,
                L"WVD::AVCChromaKeyFrameResetTimeoutInS",
                *(unsigned int *)&a3[9].Data2);
        v68 = (unsigned int)v85;
        if ( v85 < 0 )
        {
          if ( (unsigned int)CallbackContext <= 2 )
            goto LABEL_163;
          LODWORD(dwlConditionMask) = 7108;
          v99 = (__m128i *)"Failed to set AVCChromaKeyFrameResetTimeoutInS WVD property";
          LODWORD(v95) = v85;
          goto LABEL_161;
        }
        v86 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(**(_QWORD **)a2 + 64LL))(
                *(_QWORD *)a2,
                L"SynchronizeInboundSecFilterProcessing",
                v8);
        if ( v86 >= 0 )
        {
          v87 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)v108 + 64LL))(
                  v108,
                  L"SynchronizeInboundSecFilterProcessing",
                  v8);
          if ( v87 >= 0 )
          {
            v88 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(**(_QWORD **)a2 + 64LL))(
                    *(_QWORD *)a2,
                    L"UseOptimizedUdpStack",
                    v9);
            if ( v88 >= 0 )
            {
              v89 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)v108 + 64LL))(
                      v108,
                      L"UseOptimizedUdpStack",
                      v9);
              if ( v89 >= 0 )
              {
                v90 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(**(_QWORD **)a2 + 64LL))(
                        *(_QWORD *)a2,
                        L"SkipLegacyRdp",
                        v10);
                if ( v90 >= 0 )
                {
                  v91 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)v108 + 64LL))(
                          v108,
                          L"SkipLegacyRdp",
                          v10);
                  if ( v91 >= 0 || (unsigned int)CallbackContext <= 2 )
                    goto LABEL_163;
                  LODWORD(dwlConditionMask) = 7142;
                  LODWORD(v95) = v91;
                }
                else
                {
                  if ( (unsigned int)CallbackContext <= 2 )
                    goto LABEL_163;
                  LODWORD(dwlConditionMask) = 7137;
                  LODWORD(v95) = v90;
                }
                v68 = (unsigned __int64)"Failed to set SkipLegacyRdp WVD property";
              }
              else
              {
                if ( (unsigned int)CallbackContext <= 2 )
                  goto LABEL_163;
                v68 = (unsigned __int64)"Failed to set UseOptimizedUdpStack WVD property";
                LODWORD(dwlConditionMask) = 7131;
                LODWORD(v95) = v89;
              }
            }
            else
            {
              if ( (unsigned int)CallbackContext <= 2 )
                goto LABEL_163;
              v68 = (unsigned __int64)"Failed to set UseOptimizedUdpStack WVD property";
              LODWORD(dwlConditionMask) = 7126;
              LODWORD(v95) = v88;
            }
          }
          else
          {
            if ( (unsigned int)CallbackContext <= 2 )
              goto LABEL_163;
            v68 = (unsigned __int64)"Failed to set SynchronizeInboundSecFilterProcessing WVD property";
            LODWORD(dwlConditionMask) = 7120;
            LODWORD(v95) = v87;
          }
        }
        else
        {
          if ( (unsigned int)CallbackContext <= 2 )
            goto LABEL_163;
          v68 = (unsigned __int64)"Failed to set SynchronizeInboundSecFilterProcessing WVD property";
          LODWORD(dwlConditionMask) = 7115;
          LODWORD(v95) = v86;
        }
      }
      else
      {
        if ( (unsigned int)CallbackContext <= 2 )
          goto LABEL_163;
        v68 = (unsigned __int64)"Failed to set ReplaceCustomRdpScheduler WVD property";
        LODWORD(dwlConditionMask) = 7088;
        LODWORD(v95) = v81;
      }
    }
    else
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_163;
      v68 = (unsigned __int64)"Failed to set ReplaceCustomRdpScheduler WVD property";
      LODWORD(dwlConditionMask) = 7083;
      LODWORD(v95) = v80;
    }
    v99 = (__m128i *)v68;
LABEL_161:
    v97 = "ApplyVirtualChannelAndProtocolOptions";
    v96 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v98 = "Error HResult failed";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      (const struct _tlgProvider_t *)v68,
      &unk_180194AE6,
      v66,
      v67,
      (const struct _tlgWrapSz<char> *)&v98,
      (const struct _tlgWrapperByVal<4> *)&v95,
      (const struct _tlgWrapSz<char> *)&v96,
      (const struct _tlgWrapperByVal<4> *)&dwlConditionMask,
      (const struct _tlgWrapSz<char> *)&v97,
      (const struct _tlgWrapSz<char> *)&v99);
    goto LABEL_163;
  }
  if ( (unsigned int)CallbackContext > 2 )
  {
    LODWORD(v95) = 7011;
    v99 = (__m128i *)"Failed to set EnableONNXModel WVD property";
    LODWORD(v97) = v62;
    dwlConditionMask = (DWORDLONG)"ApplyVirtualChannelAndProtocolOptions";
    v96 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v98 = "Error HResult failed";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      (const struct _tlgProvider_t *)(unsigned int)v62,
      &unk_180194AE6,
      v63,
      v64,
      (const struct _tlgWrapSz<char> *)&v98,
      (const struct _tlgWrapperByVal<4> *)&v97,
      (const struct _tlgWrapSz<char> *)&v96,
      (const struct _tlgWrapperByVal<4> *)&v95,
      (const struct _tlgWrapSz<char> *)&dwlConditionMask,
      (const struct _tlgWrapSz<char> *)&v99);
  }
LABEL_163:
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v108);
  return 0;
}

// ==================== 0x180040120: CUMRDPListenerReverseConnectTcpUdp::EnableReverseUdpConnectTest(int) ====================
__int64 __fastcall CUMRDPListenerReverseConnectTcpUdp::EnableReverseUdpConnectTest(
        CUMRDPListenerReverseConnectTcpUdp *this,
        int a2,
        const _GUID *a3,
        const _GUID *a4)
{
  const char *v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)CallbackContext > 4 )
  {
    v8 = a2;
    v7 = "EnableReverseUdpConnectTest";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      this,
      &unk_180196B63,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v7,
      (const struct _tlgWrapperByVal<4> *)&v8);
  }
  *((_DWORD *)this + 11) = a2;
  return 0;
}

// ==================== 0x1800401a0: CUMRDPListenerReverseConnectTcpUdp::EnableTestMode(ulong) ====================
__int64 __fastcall CUMRDPListenerReverseConnectTcpUdp::EnableTestMode(
        CUMRDPListenerReverseConnectTcpUdp *this,
        __int64 a2,
        const _GUID *a3,
        const _GUID *a4)
{
  const char *v6; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned int)CallbackContext > 4 )
  {
    v6 = "EnableTestMode";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      this,
      &unk_18019584E,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v6);
  }
  *((_DWORD *)this + 10) = 1;
  return 0;
}

// ==================== 0x180042618: CUMRDPListenerReverseConnectTcpUdp::GetNamedPipePathFromRegistry(ushort const *,ushort const *,ulong,ushort *) ====================
__int64 __fastcall CUMRDPListenerReverseConnectTcpUdp::GetNamedPipePathFromRegistry(
        CUMRDPListenerReverseConnectTcpUdp *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        unsigned __int16 *a5)
{
  const struct _tlgProvider_t *v7; // rcx
  int v8; // ebx
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  int v11; // eax
  const _GUID *v12; // r8
  const _GUID *v13; // r9
  int v14; // eax
  const struct _tlgProvider_t *v15; // rcx
  const _GUID *v16; // r8
  const _GUID *v17; // r9
  __int64 v18; // rax
  const struct _tlgProvider_t *v19; // rcx
  const _GUID *v20; // r8
  const _GUID *v21; // r9
  const char *v22; // rax
  int v24; // [rsp+50h] [rbp-B0h] BYREF
  const char *v25; // [rsp+58h] [rbp-A8h] BYREF
  int v26; // [rsp+60h] [rbp-A0h] BYREF
  const char *v27; // [rsp+68h] [rbp-98h] BYREF
  const char *v28; // [rsp+70h] [rbp-90h] BYREF
  const char *v29; // [rsp+78h] [rbp-88h] BYREF
  DWORD cbData; // [rsp+80h] [rbp-80h] BYREF
  DWORD Type; // [rsp+84h] [rbp-7Ch] BYREF
  HKEY hKey; // [rsp+88h] [rbp-78h] BYREF
  BYTE Data[2]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v34[526]; // [rsp+92h] [rbp-6Eh] BYREF
  WCHAR SubKey[1024]; // [rsp+2A0h] [rbp+1A0h] BYREF

  *(_WORD *)Data = 0;
  memset_0(v34, 0, 0x200u);
  hKey = nullptr;
  Type = 1;
  cbData = 257;
  v8 = StringCchPrintfW(
         SubKey,
         0x400u,
         L"%s\\%s",
         L"System\\CurrentControlSet\\Control\\Terminal Server\\WinStations",
         (char *)this + 128);
  if ( v8 >= 0 )
  {
    v11 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &hKey);
    if ( v11 != 0 )
    {
      if ( (unsigned int)CallbackContext > 3 )
      {
        v25 = (const char *)SubKey;
        if ( v11 > 0 )
          v11 = (unsigned __int16)v11 | 0x80070000;
        v24 = v11;
        v27 = "Reverse connect listener reg key not found";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
          (const struct _tlgProvider_t *)SubKey,
          &unk_180196A5D,
          v12,
          v13,
          (const struct _tlgWrapSz<char> *)&v27,
          (const struct _tlgWrapperByVal<4> *)&v24,
          (const struct _tlgWrapSz<unsigned short> *)&v25);
      }
    }
    else
    {
      v14 = RegQueryValueExW(hKey, L"ReverseConnectionPipeName", nullptr, &Type, Data, &cbData);
      if ( v14 != 0 )
      {
        if ( (unsigned int)CallbackContext > 3 )
        {
          if ( v14 > 0 )
            v14 = (unsigned __int16)v14 | 0x80070000;
          v24 = v14;
          v25 = "Reverse connect listener named pipe reg value not found";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            v15,
            &unk_180196A9A,
            v16,
            v17,
            (const struct _tlgWrapSz<char> *)&v25,
            (const struct _tlgWrapperByVal<4> *)&v24);
        }
      }
      else if ( (unsigned int)CallbackContext > 4 )
      {
        v25 = (const char *)Data;
        v27 = "Reverse connect named pipe will be";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v15,
          &unk_180196ACE,
          v16,
          v17,
          (const struct _tlgWrapSz<char> *)&v27,
          (const struct _tlgWrapSz<unsigned short> *)&v25);
      }
    }
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    v18 = -1;
    do
      ++v18;
    while ( *(_WORD *)&Data[2 * v18] != 0 );
    if ( v18 == 0 )
    {
      v8 = StringCchCopyW((unsigned __int16 *)Data, 0x101u, a3);
      if ( v8 < 0 )
      {
        if ( (unsigned int)CallbackContext <= 2 )
          return (unsigned int)v8;
        v22 = "StringCchPrintfW wszRevconPipeName failed";
        v24 = 5252;
        goto LABEL_29;
      }
      if ( (unsigned int)CallbackContext > 4 )
      {
        v25 = (const char *)Data;
        v27 = "Reverse connect named pipe is defaulted to default value because we couldn't get it from listener regkey -"
              "- this is expected for test";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v19,
          &unk_180196A2B,
          v20,
          v21,
          (const struct _tlgWrapSz<char> *)&v27,
          (const struct _tlgWrapSz<unsigned short> *)&v25);
      }
    }
    v8 = StringCchPrintfW(a5, 0x104u, L"\\\\.\\pipe\\%s", Data);
    if ( v8 >= 0 || (unsigned int)CallbackContext <= 2 )
      return (unsigned int)v8;
    v22 = "StringCchPrintfW pOutPath failed";
    v24 = 5259;
LABEL_29:
    v25 = v22;
    v27 = "GetNamedPipePathFromRegistry";
    v29 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v28 = "Error HResult failed";
    v26 = v8;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v19,
      &unk_1801957F6,
      v20,
      v21,
      (const struct _tlgWrapSz<char> *)&v28,
      (const struct _tlgWrapperByVal<4> *)&v26,
      (const struct _tlgWrapSz<char> *)&v29,
      (const struct _tlgWrapperByVal<4> *)&v24,
      (const struct _tlgWrapSz<char> *)&v27,
      (const struct _tlgWrapSz<char> *)&v25);
    return (unsigned int)v8;
  }
  if ( (unsigned int)CallbackContext > 2 )
  {
    v26 = 5214;
    v28 = "StringCchPrintfW wszListenerKeyPath failed";
    v24 = v8;
    v29 = "GetNamedPipePathFromRegistry";
    v27 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v25 = "Error HResult failed";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v7,
      &unk_1801957F6,
      v9,
      v10,
      (const struct _tlgWrapSz<char> *)&v25,
      (const struct _tlgWrapperByVal<4> *)&v24,
      (const struct _tlgWrapSz<char> *)&v27,
      (const struct _tlgWrapperByVal<4> *)&v26,
      (const struct _tlgWrapSz<char> *)&v29,
      (const struct _tlgWrapSz<char> *)&v28);
  }
  return (unsigned int)v8;
}

// ==================== 0x180042f98: CUMRDPListenerReverseConnectTcpUdp::GetUdpPort(void) ====================
__int64 __fastcall CUMRDPListenerReverseConnectTcpUdp::GetUdpPort(CUMRDPListenerReverseConnectTcpUdp *this)
{
  const struct _tlgProvider_t *v2; // rcx
  const _GUID *v3; // r8
  const _GUID *v4; // r9
  const struct _tlgWrapSz<char> *v5; // rax
  const char *v6; // rax
  int v8; // [rsp+30h] [rbp-D0h] BYREF
  int v9; // [rsp+34h] [rbp-CCh] BYREF
  const char *v10; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v11[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v12[264]; // [rsp+50h] [rbp-B0h] BYREF

  v8 = 0;
  memset_0(v12, 0, 0x208u);
  v9 = 0;
  if ( ((unsigned int)RDPENCHLPREG_ReadValueDWORD(
                        -2147483646,
                        L"Software\\Policies\\Microsoft\\Windows NT\\Terminal Services",
                        L"fUseUdpPortRedirector",
                        &v9) != 0
     || (unsigned int)RDPENCHLPREG_ReadValueDWORD(
                        -2147483646,
                        L"System\\CurrentControlSet\\Control\\Terminal Server\\WinStations",
                        L"fUseUdpPortRedirector",
                        &v9) != 0)
    && v9 != 0 )
  {
    if ( (unsigned int)RDPENCHLPREG_ReadValueDWORD(
                         -2147483646,
                         L"Software\\Policies\\Microsoft\\Windows NT\\Terminal Services",
                         L"UdpRedirectorPort",
                         &v8) == 0
      && (unsigned int)RDPENCHLPREG_ReadValueDWORD(
                         -2147483646,
                         L"System\\CurrentControlSet\\Control\\Terminal Server\\WinStations",
                         L"UdpRedirectorPort",
                         &v8) == 0
      && (unsigned int)RDPENCHLPREG_ReadValueDWORD(
                         -2147483646,
                         L"System\\CurrentControlSet\\Control\\Terminal Server\\WinStations",
                         L"UdpPortNumber",
                         &v8) == 0 )
    {
      v8 = 3390;
      if ( (unsigned int)CallbackContext > 4 )
      {
        v10 = "UDP port redirector is enabled but port number is not set. Default port 3390 will be used.";
        v5 = (const struct _tlgWrapSz<char> *)&v10;
LABEL_19:
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v2,
          &unk_18019584E,
          v3,
          v4,
          v5);
        return (unsigned __int16)v8;
      }
      return (unsigned __int16)v8;
    }
    if ( (unsigned int)CallbackContext <= 4 )
      return (unsigned __int16)v8;
    LODWORD(v10) = v8;
    v6 = "Using SxS stack UDP port (globally specified)";
LABEL_16:
    v11[0] = v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      v2,
      &unk_1801969F6,
      v3,
      v4,
      (const struct _tlgWrapSz<char> *)v11,
      (const struct _tlgWrapperByVal<4> *)&v10);
    return (unsigned __int16)v8;
  }
  if ( this != (CUMRDPListenerReverseConnectTcpUdp *)-128LL
    && (int)StringCchPrintfW(
              v12,
              0x104u,
              L"%s\\%s",
              L"System\\CurrentControlSet\\Control\\Terminal Server\\WinStations",
              (char *)this + 128) >= 0
    && (unsigned int)RDPENCHLPREG_ReadValueDWORD(-2147483646, v12, L"UdpPortNumber", &v8) != 0 )
  {
    if ( (unsigned int)CallbackContext <= 4 )
      return (unsigned __int16)v8;
    LODWORD(v10) = v8;
    v6 = "Using SxS stack UDP port";
    goto LABEL_16;
  }
  v8 = 0;
  if ( (unsigned int)CallbackContext > 4 )
  {
    v11[0] = "UDP port number for SxS stack not set. UDP listener won't be enabled.";
    v5 = (const struct _tlgWrapSz<char> *)v11;
    goto LABEL_19;
  }
  return (unsigned __int16)v8;
}

// ==================== 0x1800440a0: CUMRDPListenerReverseConnectTcpUdp::IsUdpPortRedirectorEnabled(ulong,ushort *) ====================
static __int64 __fastcall CUMRDPListenerReverseConnectTcpUdp::IsUdpPortRedirectorEnabled(
        unsigned int a1,
        unsigned __int16 *a2)
{
  unsigned __int64 v2; // rbx
  unsigned int v3; // edi
  const struct _tlgProvider_t *v5; // rcx
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  const struct _tlgProvider_t *v8; // rcx
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  signed int LastError; // eax
  signed int v12; // ebx
  const struct _tlgWrapSz<char> *v13; // rax
  DWORD ModuleFileNameW; // eax
  unsigned __int16 v15; // dx
  unsigned __int16 *v16; // rax
  signed int v17; // eax
  const char *v18; // rax
  const char *v19; // rax
  signed int v20; // eax
  struct _tlgWrapSz<char> *v22; // [rsp+38h] [rbp-38h]
  DWORD v23; // [rsp+40h] [rbp-30h] BYREF
  signed int v24; // [rsp+44h] [rbp-2Ch] BYREF
  HMODULE phModule; // [rsp+48h] [rbp-28h] BYREF
  const char *v26; // [rsp+50h] [rbp-20h] BYREF
  const char *v27; // [rsp+58h] [rbp-18h] BYREF
  _QWORD v28[2]; // [rsp+60h] [rbp-10h] BYREF
  int pvData; // [rsp+A0h] [rbp+30h] BYREF
  DWORD v30; // [rsp+B0h] [rbp+40h] BYREF
  DWORD pcbData; // [rsp+B8h] [rbp+48h] BYREF

  v2 = a1;
  v3 = 0;
  pcbData = 4;
  pvData = 0;
  v23 = 4;
  v30 = 2 * a1;
  if ( (RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Policies\\Microsoft\\Windows NT\\Terminal Services",
          L"fUseUdpPortRedirector",
          0x10u,
          nullptr,
          &pvData,
          &pcbData) == 0
     || RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"System\\CurrentControlSet\\Control\\Terminal Server\\WinStations",
          L"fUseUdpPortRedirector",
          0x10u,
          nullptr,
          &pvData,
          &v23) == 0)
    && pvData != 0 )
  {
    if ( (unsigned int)CallbackContext > 4 )
    {
      phModule = (HMODULE)"Using SxS stack UDP port redirector (globally enabled).";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v5,
        &unk_18019584E,
        v6,
        v7,
        (const struct _tlgWrapSz<char> *)&phModule);
    }
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"System\\CurrentControlSet\\Control\\Terminal Server\\WinStations",
           L"UdpPortRedirectorDllPath",
           2u,
           nullptr,
           a2,
           &v30) != 0
      || v30 < 2 )
    {
      phModule = nullptr;
      *a2 = 0;
      if ( !GetModuleHandleExW(6u, (LPCWSTR)CUMRDPListenerReverseConnectTcpUdp::IsUdpPortRedirectorEnabled, &phModule) )
      {
        LastError = GetLastError();
        v12 = LastError;
        if ( LastError > 0 )
          v12 = (unsigned __int16)LastError | 0x80070000;
        if ( (unsigned int)CallbackContext <= 3 )
          goto LABEL_33;
        v26 = "IsUdpPortRedirectorEnabled";
        v27 = "Failed to get module handle to itself. Disabling use of UDP port redirector.";
        v28[0] = "Error condition failed";
        v22 = (struct _tlgWrapSz<char> *)&v26;
        v13 = (const struct _tlgWrapSz<char> *)v28;
        goto LABEL_32;
      }
      ModuleFileNameW = GetModuleFileNameW(phModule, a2, v2);
      if ( ModuleFileNameW == 0 || ModuleFileNameW >= (unsigned int)v2 )
      {
        v20 = GetLastError();
        v12 = v20;
        if ( v20 > 0 )
          v12 = (unsigned __int16)v20 | 0x80070000;
        if ( (unsigned int)CallbackContext <= 3 )
          goto LABEL_33;
        v28[0] = "IsUdpPortRedirectorEnabled";
        v18 = "Failed to get the module file name. Disabling use of UDP port redirector.";
LABEL_30:
        v27 = v18;
        v19 = "Error condition failed";
LABEL_31:
        v26 = v19;
        v22 = (struct _tlgWrapSz<char> *)v28;
        v13 = (const struct _tlgWrapSz<char> *)&v26;
LABEL_32:
        v24 = v12;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v8,
          &unk_18019697B,
          v9,
          v10,
          v13,
          (const struct _tlgWrapSz<char> *)&v27,
          (const struct _tlgWrapperByVal<4> *)&v24,
          v22);
        goto LABEL_33;
      }
      v16 = wcsrchr(a2, v15);
      if ( v16 == nullptr )
      {
        v17 = GetLastError();
        v12 = v17;
        if ( v17 > 0 )
          v12 = (unsigned __int16)v17 | 0x80070000;
        if ( (unsigned int)CallbackContext <= 3 )
          goto LABEL_33;
        v28[0] = "IsUdpPortRedirectorEnabled";
        v18 = "Invalid SxS directory path. Disabling use of UDP port redirector.";
        goto LABEL_30;
      }
      v16[1] = 0;
      v12 = StringCchCatW(a2, v2, L"RdpCdvPortRedirect.dll");
      if ( v12 < 0 )
      {
        if ( (unsigned int)CallbackContext <= 3 )
        {
LABEL_33:
          LOBYTE(v3) = v12 == 0;
          return v3;
        }
        v28[0] = "IsUdpPortRedirectorEnabled";
        v27 = "StringCchCat of file path failed. Disabling use of UDP port redirector.";
        v19 = "Warning HResult failed";
        goto LABEL_31;
      }
    }
    if ( (unsigned int)CallbackContext > 4 )
    {
      v28[0] = a2;
      v27 = "SxS UDP port redirector is enabled. ";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v8,
        &unk_1801969C1,
        v9,
        v10,
        (const struct _tlgWrapSz<char> *)&v27,
        (const struct _tlgWrapSz<unsigned short> *)v28);
    }
    v12 = 0;
    goto LABEL_33;
  }
  if ( (unsigned int)CallbackContext > 4 )
  {
    v28[0] = "SxS stack UDP port redirector is not enabled.";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v5,
      &unk_18019584E,
      v6,
      v7,
      (const struct _tlgWrapSz<char> *)v28);
  }
  return 0;
}

// ==================== 0x180045a70: CUMRDPListenerReverseConnectTcpUdp::OnConnectionClosed(IUnknown *) ====================
void __fastcall CUMRDPListenerReverseConnectTcpUdp::OnConnectionClosed(
        CUMRDPListenerReverseConnectTcpUdp *this,
        IUnknown *a2,
        const _GUID *a3,
        const _GUID *a4)
{
  _GUID v6; // [rsp+30h] [rbp-28h] BYREF
  GUID ActivityId; // [rsp+40h] [rbp-18h] BYREF
  const char *v8; // [rsp+60h] [rbp+8h] BYREF

  if ( (unsigned int)CallbackContext > 4 )
  {
    v8 = "Got OnConnectionClosed request";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      this,
      &unk_18019584E,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v8);
  }
  CUMRDPListenerBase::RemoveConnection(this, a2);
  v6 = *RdpActivityId::GetCurrentActivityId(&ActivityId);
  RdpAutoTrace::OnDisconnected((CUMRDPListenerReverseConnectTcpUdp *)((char *)this + 464), &v6);
}

// ==================== 0x180047110: CUMRDPListenerReverseConnectTcpUdp::OnNamedPipeConnectionCompleted(void *,IUnknown *) ====================
__int64 __fastcall CUMRDPListenerReverseConnectTcpUdp::OnNamedPipeConnectionCompleted(
        CUMRDPListenerReverseConnectTcpUdp *this,
        void *a2,
        const _GUID *a3,
        const _GUID *a4)
{
  const _GUID *v6; // rdx
  IUnknown *v7; // rcx
  int v8; // ebx
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  const struct _tlgWrapSz<char> *v11; // rax
  const char *v12; // rax
  struct _tlgWrapSz<char> *v14; // [rsp+30h] [rbp-50h]
  struct _tlgWrapSz<char> *v15; // [rsp+40h] [rbp-40h]
  struct _tlgWrapSz<char> *v16; // [rsp+48h] [rbp-38h]
  void *v17; // [rsp+50h] [rbp-30h] BYREF
  const char *v18; // [rsp+58h] [rbp-28h] BYREF
  const char *v19; // [rsp+60h] [rbp-20h] BYREF
  const char *v20; // [rsp+68h] [rbp-18h] BYREF
  _QWORD v21[2]; // [rsp+70h] [rbp-10h] BYREF
  int v22; // [rsp+A0h] [rbp+20h] BYREF
  const char *v23; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v24; // [rsp+B8h] [rbp+38h] BYREF

  v23 = (const char *)a3;
  v17 = nullptr;
  v24 = 0;
  if ( (unsigned int)CallbackContext > 4 )
  {
    v23 = "Got connection for named pipe";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      this,
      &unk_18019584E,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v23);
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, void *, _QWORD, __int64 *))(**((_QWORD **)this + 31) + 48LL))(
         *((_QWORD *)this + 31),
         a2,
         0,
         &v24);
  if ( v8 < 0 )
  {
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_14;
    LODWORD(v23) = 6598;
    v18 = "Failed to create the stream object from pipe";
    v19 = "OnNamedPipeConnectionCompleted";
    v20 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v21[0] = "Error HResult failed";
    v16 = (struct _tlgWrapSz<char> *)&v18;
    v15 = (struct _tlgWrapSz<char> *)&v19;
    v14 = (struct _tlgWrapSz<char> *)&v20;
    v11 = (const struct _tlgWrapSz<char> *)v21;
    goto LABEL_13;
  }
  v8 = CReverseConnectHandler_CreateInstance(v7, v6, &v17);
  if ( v8 < 0 )
  {
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_14;
    v12 = "Failed CReverseConnectHandler_CreateInstance";
    LODWORD(v23) = 6608;
    goto LABEL_12;
  }
  v8 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v17 + 24LL))(
         v17,
         (*((_QWORD *)this + 56) + 56LL) & -(__int64)(*((_QWORD *)this + 56) != 0),
         v24);
  if ( v8 >= 0 )
    goto LABEL_16;
  if ( (unsigned int)CallbackContext > 2 )
  {
    v12 = "Failed HandleConnectionRequest";
    LODWORD(v23) = 6614;
LABEL_12:
    v21[0] = v12;
    v20 = "OnNamedPipeConnectionCompleted";
    v19 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v18 = "Error HResult failed";
    v16 = (struct _tlgWrapSz<char> *)v21;
    v15 = (struct _tlgWrapSz<char> *)&v20;
    v14 = (struct _tlgWrapSz<char> *)&v19;
    v11 = (const struct _tlgWrapSz<char> *)&v18;
LABEL_13:
    v22 = v8;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      (const struct _tlgProvider_t *)v7,
      &unk_1801957F6,
      v9,
      v10,
      v11,
      (const struct _tlgWrapperByVal<4> *)&v22,
      v14,
      (const struct _tlgWrapperByVal<4> *)&v23,
      v15,
      v16);
  }
LABEL_14:
  if ( v24 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 64LL))(v24);
LABEL_16:
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v24);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v17);
  return (unsigned int)v8;
}

// ==================== 0x18004731c: CUMRDPListenerReverseConnectTcpUdp::OnNamedPipeConnectorError(long,IUnknown *) ====================
void __fastcall CUMRDPListenerReverseConnectTcpUdp::OnNamedPipeConnectorError(
        CUMRDPListenerReverseConnectTcpUdp *this,
        int a2,
        IUnknown *a3)
{
  const struct _tlgProvider_t *v4; // rcx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  const struct _tlgProvider_t *v7; // rcx
  const _GUID *v8; // r8
  const _GUID *v9; // r9
  __int64 v10; // [rsp+78h] [rbp-90h] BYREF
  const char *v11; // [rsp+80h] [rbp-88h] BYREF
  const char *v12; // [rsp+88h] [rbp-80h] BYREF
  const char *v13; // [rsp+90h] [rbp-78h] BYREF
  char *v14; // [rsp+98h] [rbp-70h] BYREF
  __int64 SymbolicNameFromCode; // [rsp+A0h] [rbp-68h] BYREF
  const char *v16; // [rsp+A8h] [rbp-60h] BYREF
  GUID ActivityId; // [rsp+B0h] [rbp-58h] BYREF
  __m128i v18; // [rsp+C0h] [rbp-48h] BYREF
  char Buffer[272]; // [rsp+D8h] [rbp-30h] BYREF

  memset_0(Buffer, 0, 0x104u);
  if ( (unsigned int)CallbackContext > 2 )
  {
    v13 = "OnNamedPipeConnectorError";
    v11 = "Named pipe connector error";
    LODWORD(v10) = 6635;
    v12 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    HIDWORD(v10) = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v4,
      &unk_1801957A6,
      v5,
      v6,
      (const struct _tlgWrapSz<char> *)&v11,
      (const struct _tlgWrapperByVal<4> *)((char *)&v10 + 4),
      (const struct _tlgWrapSz<char> *)&v12,
      (const struct _tlgWrapperByVal<4> *)&v10,
      (const struct _tlgWrapSz<char> *)&v13);
  }
  snprintf_s(
    Buffer,
    0x104u,
    0x103u,
    "Communication with WVDAgent has failed. Can't start reverse connect. Error 0x%x.",
    a2);
  v18 = (__m128i)*RdpActivityId::GetCurrentActivityId(&ActivityId);
  RDPServerStackDiagnostics_LogFailure(&v18, 708, 27, 4431, Buffer, 0);
  if ( (unsigned int)CallbackContext > 2 )
  {
    v14 = Buffer;
    SymbolicNameFromCode = RDPServerStackDiagnostics_GetSymbolicNameFromCode(27, 4431);
    v18.m128i_i64[0] = (__int64)"Reverse connect (WVDAgent named pipe) RDPServerStackDiagnostics_LogFailure";
    v10 = 0x1B000002C4LL;
    LODWORD(v11) = 4431;
    v16 = "OnNamedPipeConnectorError";
    LODWORD(v12) = 6654;
    *(_QWORD *)&ActivityId.Data1 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    LODWORD(v13) = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v7,
      &unk_1801956FB,
      v8,
      v9,
      (const struct _tlgWrapSz<char> *)&v18,
      (const struct _tlgWrapperByVal<4> *)&v13,
      (const struct _tlgWrapSz<char> *)&ActivityId,
      (const struct _tlgWrapperByVal<4> *)&v12,
      (const struct _tlgWrapSz<char> *)&v16,
      (const struct _tlgWrapperByVal<4> *)&v11,
      (const struct _tlgWrapperByVal<4> *)&v10,
      (const struct _tlgWrapperByVal<4> *)((char *)&v10 + 4),
      (const struct _tlgWrapSz<char> *)&SymbolicNameFromCode,
      (const struct _tlgWrapSz<char> *)&v14);
  }
}

// ==================== 0x180048040: CUMRDPListenerReverseConnectTcpUdp::OnWebSocketConnectionCompleted(IRDPENCNetStream *,IUnknown *,CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions const &,ushort const *) ====================
void __fastcall CUMRDPListenerReverseConnectTcpUdp::OnWebSocketConnectionCompleted(
        CUMRDPListenerReverseConnectTcpUdp *this,
        struct IRDPENCNetStream *a2,
        IUnknown *a3,
        const CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions *a4,
        OLECHAR *psz)
{
  __int64 v7; // rbx
  __int64 v8; // rdi
  const struct _tlgProvider_t *v9; // rcx
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  unsigned int v12; // eax
  int v13; // r14d
  const char *v14; // rax
  __int64 (__fastcall **v15)(struct IRDPENCNetStream *, GUID *, _GUID *); // rax
  int v16; // eax
  const struct _tlgProvider_t *v17; // rcx
  const _GUID *v18; // r8
  const _GUID *v19; // r9
  int v20; // eax
  const struct _tlgProvider_t *v21; // rcx
  const _GUID *v22; // r8
  const _GUID *v23; // r9
  const char *v24; // rax
  int v25; // eax
  const OLECHAR *v26; // rax
  BSTR v27; // rax
  const struct _tlgProvider_t *v28; // rcx
  const _GUID *v29; // r8
  const _GUID *v30; // r9
  const char *v31; // rax
  const OLECHAR *v32; // rax
  BSTR v33; // rax
  const struct _tlgProvider_t *v34; // rcx
  const _GUID *v35; // r8
  const _GUID *v36; // r9
  unsigned __int64 v37; // rcx
  int v38; // eax
  const struct _tlgProvider_t *v39; // rcx
  const _GUID *v40; // r8
  const _GUID *v41; // r9
  __int16 UdpPort; // ax
  const struct _tlgProvider_t *v43; // rcx
  const _GUID *v44; // r8
  const _GUID *v45; // r9
  BOOL v46; // esi
  const struct _tlgProvider_t *v47; // rcx
  const _GUID *v48; // r8
  const _GUID *v49; // r9
  const struct _tlgProvider_t *v50; // rcx
  const _GUID *v51; // r8
  const _GUID *v52; // r9
  const struct _tlgProvider_t *v53; // rcx
  const _GUID *v54; // r8
  const _GUID *v55; // r9
  const _GUID *v56; // r8
  const _GUID *v57; // r9
  const struct _tlgProvider_t *v58; // rcx
  const _GUID *v59; // r8
  const _GUID *v60; // r9
  const struct _tlgProvider_t *v61; // rcx
  const _GUID *v62; // r8
  const _GUID *v63; // r9
  const struct _tlgProvider_t *v64; // rcx
  const _GUID *v65; // r8
  const _GUID *v66; // r9
  int RegistryGroupPolicyDwordValue; // eax
  const _GUID *v68; // r8
  const _GUID *v69; // r9
  unsigned int v70; // eax
  unsigned int v71; // ecx
  const _GUID *v72; // r8
  const _GUID *v73; // r9
  int v74; // eax
  const _GUID *v75; // r8
  const _GUID *v76; // r9
  unsigned int v77; // edx
  unsigned __int64 v78; // rcx
  const struct _tlgProvider_t *v79; // rcx
  const struct _tlgProvider_t *v80; // rcx
  const _GUID *v81; // r8
  const _GUID *v82; // r9
  const char *v83; // rax
  const struct _tlgProvider_t *v84; // rcx
  const _GUID *v85; // r8
  const _GUID *v86; // r9
  const struct _tlgProvider_t *v87; // rcx
  const _GUID *v88; // r8
  const _GUID *v89; // r9
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions *v90; // r14
  int v91; // eax
  const struct _tlgProvider_t *v92; // rcx
  const _GUID *v93; // r8
  const _GUID *v94; // r9
  const struct _tlgProvider_t *v95; // rcx
  const _GUID *v96; // r8
  const _GUID *v97; // r9
  const struct _tlgProvider_t *v98; // rcx
  const _GUID *v99; // r8
  const _GUID *v100; // r9
  const struct _tlgProvider_t *v101; // rcx
  const _GUID *v102; // r8
  const _GUID *v103; // r9
  signed int v104; // eax
  const struct _tlgProvider_t *v105; // rcx
  const _GUID *v106; // r8
  const _GUID *v107; // r9
  bool v108; // sf
  const char *v109; // rax
  int v110; // eax
  __int64 (__fastcall **v111)(struct IRDPENCNetStream *, GUID *, _GUID *); // rax
  const struct _tlgProvider_t *v112; // rcx
  const _GUID *v113; // r8
  const _GUID *v114; // r9
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions *v115; // rcx
  int v116; // eax
  const struct _tlgProvider_t *v117; // rcx
  const _GUID *v118; // r8
  const _GUID *v119; // r9
  const char *v120; // rax
  int v121; // eax
  const struct _tlgProvider_t *v122; // rcx
  const _GUID *v123; // r8
  const _GUID *v124; // r9
  CUMRDPListenerReverseConnectTcpUdp *v125; // rcx
  void *v126; // rcx
  unsigned int v127; // [rsp+80h] [rbp-80h] BYREF
  const char *p_pguid; // [rsp+88h] [rbp-78h] BYREF
  const char *v129; // [rsp+90h] [rbp-70h] BYREF
  __int64 v130; // [rsp+98h] [rbp-68h] BYREF
  _GUID v131; // [rsp+A0h] [rbp-60h] BYREF
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions *v132; // [rsp+B0h] [rbp-50h] BYREF
  int v133; // [rsp+B8h] [rbp-48h] BYREF
  struct _tlgProvider_t *v134; // [rsp+C0h] [rbp-40h] BYREF
  const char *v135; // [rsp+C8h] [rbp-38h] BYREF
  void *v136; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v137; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v138; // [rsp+E0h] [rbp-20h] BYREF
  VARIANTARG pvarg; // [rsp+E8h] [rbp-18h] BYREF
  VARIANTARG v140; // [rsp+100h] [rbp+0h] BYREF
  VARIANTARG v141; // [rsp+118h] [rbp+18h] BYREF
  const char *v142; // [rsp+130h] [rbp+30h] BYREF
  const char *v143; // [rsp+138h] [rbp+38h] BYREF
  __int64 v144; // [rsp+140h] [rbp+40h] BYREF
  GUID ActivityId; // [rsp+150h] [rbp+50h] BYREF
  _GUID pguid; // [rsp+160h] [rbp+60h] BYREF
  _DWORD v147[934]; // [rsp+170h] [rbp+70h] BYREF
  __m128i v148; // [rsp+1008h] [rbp+F08h]
  unsigned __int16 v149; // [rsp+1030h] [rbp+F30h] BYREF
  char v150[26]; // [rsp+1032h] [rbp+F32h] BYREF
  char v151[2020]; // [rsp+104Ch] [rbp+F4Ch] BYREF

  v135 = (const char *)a3;
  v132 = a4;
  v7 = 0;
  v138 = 0;
  v137 = 0;
  v136 = nullptr;
  v144 = 0;
  v8 = 0;
  memset_0(v147, 0, 0xEB8u);
  pguid = 0;
  memset(&pvarg, 0, sizeof(pvarg));
  VariantInit(&pvarg);
  memset(&v140, 0, sizeof(v140));
  VariantInit(&v140);
  memset(&v141, 0, sizeof(v141));
  VariantInit(&v141);
  v12 = (unsigned int)CallbackContext;
  if ( (unsigned int)CallbackContext > 4 )
  {
    p_pguid = "Reverse connection (websocket) successfully completed";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v9,
      &unk_180194BAF,
      v10,
      v11,
      (const struct _tlgWrapSz<char> *)&p_pguid);
    v12 = (unsigned int)CallbackContext;
  }
  if ( a2 == nullptr )
  {
    v13 = -2147467261;
    if ( v12 <= 2 )
      goto LABEL_170;
    v127 = 7181;
    p_pguid = "The reverse connect stream pointer passed to CUMRDPListenerReverseConnectTcpUdp::OnConnectionCompleted() is null.";
    *(_QWORD *)&v131.Data1 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v14 = "Error condition failed";
    goto LABEL_6;
  }
  CTSCriticalSection::Lock((CUMRDPListenerReverseConnectTcpUdp *)((char *)this + 96));
  if ( (*(unsigned int (__fastcall **)(CUMRDPListenerReverseConnectTcpUdp *))(*(_QWORD *)this + 80LL))(this) == 0 )
  {
    if ( *((_QWORD *)this + 10) != 0 )
    {
      TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v138);
      v8 = *((_QWORD *)this + 10);
      v138 = v8;
      TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v138);
    }
    if ( *((_QWORD *)this + 57) != 0 )
    {
      TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v137);
      v7 = *((_QWORD *)this + 57);
      v137 = v7;
      TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v137);
    }
  }
  CTSCriticalSection::UnLock((CUMRDPListenerReverseConnectTcpUdp *)((char *)this + 96));
  v15 = *(__int64 (__fastcall ***)(struct IRDPENCNetStream *, GUID *, _GUID *))a2;
  v131.Data1 = 0u;
  v131.Data2 = 0u;
  v131.Data3 = 0u;
  v16 = (*v15)(a2, &IID_IRDPWSStreamConnector, &v131);
  if ( v16 < 0 && (unsigned int)CallbackContext > 3 )
  {
    v127 = v16;
    p_pguid = "QueryInterface(IID_IRDPWSStreamConnector,...) failed. not fatal";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      v17,
      &unk_180194B7E,
      v18,
      v19,
      (const struct _tlgWrapSz<char> *)&p_pguid,
      (const struct _tlgWrapperByVal<4> *)&v127);
  }
  if ( v131.Data1 == 0u && v131.Data2 == 0u && v131.Data3 == 0u )
    goto LABEL_37;
  v127 = 1024;
  v20 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, unsigned int *))(**(_QWORD **)&v131.Data1 + 32LL))(
          *(_QWORD *)&v131.Data1,
          &v149,
          &v127);
  if ( v20 >= 0 )
  {
    v25 = StringToGuid(&v149, &pguid);
    if ( v25 >= 0 || (unsigned int)CallbackContext <= 3 )
      goto LABEL_23;
    v133 = v25;
    v24 = "CLSIDFromString failed. not fatal";
    goto LABEL_22;
  }
  if ( (unsigned int)CallbackContext > 3 )
  {
    v133 = v20;
    v24 = "pStreamConnector->GetConnectionCorrelationId failed.not fatal";
LABEL_22:
    p_pguid = v24;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      v21,
      &unk_180194B7E,
      v22,
      v23,
      (const struct _tlgWrapSz<char> *)&p_pguid,
      (const struct _tlgWrapperByVal<4> *)&v133);
  }
LABEL_23:
  if ( (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&v131.Data1 + 40LL))(*(_QWORD *)&v131.Data1) != 0 )
  {
    pvarg.vt = 8;
    v26 = (const OLECHAR *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&v131.Data1 + 40LL))(*(_QWORD *)&v131.Data1);
    v27 = SysAllocString(v26);
    pvarg.bstrVal = v27;
    if ( v27 == nullptr )
    {
      v13 = -2147024882;
      if ( (unsigned int)CallbackContext <= 2 )
      {
LABEL_28:
        TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v131);
        goto LABEL_170;
      }
      v31 = "The reverse connect gateway uri memory allocation failed.";
      v133 = 7231;
LABEL_27:
      p_pguid = v31;
      LODWORD(v134) = -2147024882;
      *(_QWORD *)v131.Data4 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v130 = (__int64)"Error condition failed";
      v132 = (CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions *)"OnWebSocketConnectionCompleted";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)0x8007000ELL,
        &unk_180194AE6,
        v29,
        v30,
        (const struct _tlgWrapSz<char> *)&v130,
        (const struct _tlgWrapperByVal<4> *)&v134,
        (const struct _tlgWrapSz<char> *)v131.Data4,
        (const struct _tlgWrapperByVal<4> *)&v133,
        (const struct _tlgWrapSz<char> *)&v132,
        (const struct _tlgWrapSz<char> *)&p_pguid);
      goto LABEL_28;
    }
    if ( (unsigned int)CallbackContext > 5 )
    {
      p_pguid = (const char *)v27;
      *(_QWORD *)v131.Data4 = "spStreamConnector->GetUri() successfully returns";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v28,
        &unk_180194E05,
        v29,
        v30,
        (const struct _tlgWrapSz<char> *)v131.Data4,
        (const struct _tlgWrapSz<unsigned short> *)&p_pguid);
    }
  }
  if ( (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&v131.Data1 + 48LL))(*(_QWORD *)&v131.Data1) != 0 )
  {
    v140.vt = 8;
    v32 = (const OLECHAR *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&v131.Data1 + 48LL))(*(_QWORD *)&v131.Data1);
    v33 = SysAllocString(v32);
    v140.bstrVal = v33;
    if ( v33 == nullptr )
    {
      v13 = -2147024882;
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_28;
      v31 = "The reverse connect hostPoolArmPath memory allocation failed.";
      v133 = 7241;
      goto LABEL_27;
    }
    if ( (unsigned int)CallbackContext > 5 )
    {
      p_pguid = (const char *)v33;
      *(_QWORD *)v131.Data4 = "spStreamConnector->GetHostPoolArmPath successfully returns";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v34,
        &unk_180194DBB,
        v29,
        v30,
        (const struct _tlgWrapSz<char> *)v131.Data4,
        (const struct _tlgWrapSz<unsigned short> *)&p_pguid);
    }
  }
LABEL_37:
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v131);
  v37 = *(_QWORD *)&pguid.Data1;
  if ( pguid.Data1 == 0u && pguid.Data2 == 0u && pguid.Data3 == 0u )
    v37 = *(_QWORD *)pguid.Data4 - _mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
  if ( v37 != 0 )
    goto LABEL_45;
  if ( (unsigned int)CallbackContext > 4 )
  {
    p_pguid = "NULL guid returned by endpoint - creating a new one";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      nullptr,
      &unk_180194BAF,
      v35,
      v36,
      (const struct _tlgWrapSz<char> *)&p_pguid);
  }
  v13 = GenerateConstrainedGuid(&pguid, 0xF4110000);
  if ( v13 >= 0 )
  {
LABEL_45:
    ActivityId = pguid;
    v38 = RdpAutoTrace::OnConnected(
            (CUMRDPListenerReverseConnectTcpUdp *)((char *)this + 464),
            &ActivityId,
            _mm_cvtsi128_si32((__m128i)0LL),
            _mm_extract_epi16((__m128i)0LL, 3),
            0);
    if ( v38 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 3 )
        goto LABEL_50;
      v127 = v38;
      p_pguid = "RdpAutoTracer::OnConnected() failed. Not fatal";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v39,
        &unk_180194B7E,
        v40,
        v41,
        (const struct _tlgWrapSz<char> *)&p_pguid,
        (const struct _tlgWrapperByVal<4> *)&v127);
    }
    if ( (unsigned int)CallbackContext > 3 )
    {
      p_pguid = (const char *)&pguid;
      *(_QWORD *)&v131.Data1 = "CUMRDPListenerReverseConnectTcpUdp::OnConnectionCompleted";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByRef<16>>(
        v39,
        &unk_180194D83,
        v40,
        v41,
        (const struct _tlgWrapSz<char> *)&v131,
        (const struct _tlgWrapperByRef<16> *)&p_pguid);
    }
LABEL_50:
    RDPServerStackDiagnostics_LogCheckpoint(&pguid, 709);
    UdpPort = CUMRDPListenerReverseConnectTcpUdp::GetUdpPort(this);
    v45 = (const _GUID *)(unsigned int)CallbackContext;
    v46 = UdpPort != 0;
    if ( (unsigned int)CallbackContext > 4
      && (unsigned __int8)tlgKeywordOn(&CallbackContext, 0x470000000000LL, v44, (unsigned int)CallbackContext) != 0 )
    {
      v127 = (unsigned __int16)CUMRDPListenerReverseConnectTcpUdp::GetUdpPort(this);
      p_pguid = (const char *)&pguid;
      *(_QWORD *)&v131.Data1 = "Udp";
      *(_QWORD *)v131.Data4 = "Stack";
      v134 = (struct _tlgProvider_t *)"Checkpoint";
      v133 = v46;
      v130 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v47,
        &unk_180194D0D,
        v48,
        v49,
        (const struct _tlgWrapSz<char> *)&v134,
        (const struct _tlgWrapperByVal<8> *)&v130,
        (const struct _tlgWrapSz<char> *)v131.Data4,
        (const struct _tlgWrapSz<char> *)&v131,
        (const struct _tlgWrapperByRef<16> *)&p_pguid,
        (const struct _tlgWrapperByVal<4> *)&v133,
        (const struct _tlgWrapperByVal<4> *)&v127);
      v45 = (const _GUID *)(unsigned int)CallbackContext;
    }
    if ( (unsigned int)v45 > 3 )
    {
      v127 = 709;
      p_pguid = "TransportConnected";
      *(_QWORD *)&v131.Data1 = "Connection checkpoint";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v43,
        &unk_180194CB6,
        v44,
        v45,
        (const struct _tlgWrapSz<char> *)&v131,
        (const struct _tlgWrapperByVal<4> *)&v127,
        (const struct _tlgWrapSz<char> *)&p_pguid);
      v45 = (const _GUID *)(unsigned int)CallbackContext;
    }
    if ( (unsigned int)v45 > 4 )
    {
      v127 = v46;
      p_pguid = "Connection context";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v43,
        &unk_180194C79,
        v44,
        v45,
        (const struct _tlgWrapSz<char> *)&p_pguid,
        (const struct _tlgWrapperByVal<4> *)&v127);
    }
    v131.Data1 = 0u;
    v131.Data2 = 0u;
    v131.Data3 = 0u;
    CAutoSetThreadActivityId::CAutoSetThreadActivityId(&ActivityId, &pguid);
    if ( (unsigned int)CallbackContext > 4 )
    {
      p_pguid = "OnConnectionCompleted(TCP reverse connect completed)";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v50,
        &unk_180194BAF,
        v51,
        v52,
        (const struct _tlgWrapSz<char> *)&p_pguid);
    }
    v13 = CUMRDPListenerBase::CreateChildPlatformContext((IUnknown **)this, &pguid, &v131, v52);
    if ( v13 < 0 )
    {
      if ( (unsigned int)CallbackContext > 2 )
      {
        v127 = 7296;
        p_pguid = "Failed to initialize the child platform context";
        v132 = (CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions *)"OnWebSocketConnectionCompleted";
        *(_QWORD *)v131.Data4 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
        LODWORD(v130) = v13;
        v129 = "Error HResult failed";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v53,
          &unk_180194AE6,
          v54,
          v55,
          (const struct _tlgWrapSz<char> *)&v129,
          (const struct _tlgWrapperByVal<4> *)&v130,
          (const struct _tlgWrapSz<char> *)v131.Data4,
          (const struct _tlgWrapperByVal<4> *)&v127,
          (const struct _tlgWrapSz<char> *)&v132,
          (const struct _tlgWrapSz<char> *)&p_pguid);
      }
LABEL_169:
      EventActivityIdControl(2u, &ActivityId);
      TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v131);
      goto LABEL_170;
    }
    if ( psz != nullptr )
    {
      if ( (unsigned int)CallbackContext > 4 )
      {
        v129 = (const char *)psz;
        p_pguid = "Saving expected user SID";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v53,
          &unk_180194C4B,
          v54,
          v55,
          (const struct _tlgWrapSz<char> *)&p_pguid,
          (const struct _tlgWrapSz<unsigned short> *)&v129);
      }
      v141.vt = 8;
      v141.bstrVal = SysAllocString(psz);
      if ( v141.llVal == 0 )
      {
        v13 = -2147024882;
        if ( (unsigned int)CallbackContext > 2 )
        {
          LODWORD(v130) = 7305;
          v129 = "The expected user SID memory allocation failed.";
          p_pguid = "OnWebSocketConnectionCompleted";
          v132 = (CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions *)"clientcore\\termsrv\\rdp_bin\\win\\rdpco"
                                                                                "rets\\umrdplistener.cpp";
          v127 = 0x8007000E;
          *(_QWORD *)v131.Data4 = "Error condition failed";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
            (const struct _tlgProvider_t *)0x8007000ELL,
            &unk_180194AE6,
            v56,
            v57,
            (const struct _tlgWrapSz<char> *)v131.Data4,
            (const struct _tlgWrapperByVal<4> *)&v127,
            (const struct _tlgWrapSz<char> *)&v132,
            (const struct _tlgWrapperByVal<4> *)&v130,
            (const struct _tlgWrapSz<char> *)&p_pguid,
            (const struct _tlgWrapSz<char> *)&v129);
        }
        goto LABEL_169;
      }
      v13 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, VARIANTARG *))(**(_QWORD **)&v131.Data1 + 56LL))(
              *(_QWORD *)&v131.Data1,
              L"ExpectedUserSid",
              &v141);
      if ( v13 < 0 )
      {
        if ( (unsigned int)CallbackContext > 2 )
        {
          LODWORD(v130) = 7308;
          v129 = "Failed to set CONN_PROPERTY_EXPECTED_USER_SID in child platform context";
          p_pguid = "OnWebSocketConnectionCompleted";
          v132 = (CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions *)"clientcore\\termsrv\\rdp_bin\\win\\rdpco"
                                                                                "rets\\umrdplistener.cpp";
          v127 = v13;
          *(_QWORD *)v131.Data4 = "Error HResult failed";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v58,
            &unk_180194AE6,
            v59,
            v60,
            (const struct _tlgWrapSz<char> *)v131.Data4,
            (const struct _tlgWrapperByVal<4> *)&v127,
            (const struct _tlgWrapSz<char> *)&v132,
            (const struct _tlgWrapperByVal<4> *)&v130,
            (const struct _tlgWrapSz<char> *)&p_pguid,
            (const struct _tlgWrapSz<char> *)&v129);
        }
        goto LABEL_169;
      }
    }
    if ( pvarg.llVal != 0 )
    {
      v13 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, VARIANTARG *))(**(_QWORD **)&v131.Data1 + 56LL))(
              *(_QWORD *)&v131.Data1,
              L"ReverseConnectGatewayUri",
              &pvarg);
      if ( v13 < 0 )
      {
        if ( (unsigned int)CallbackContext > 2 )
        {
          LODWORD(v130) = 7314;
          v129 = "Failed to set CONN_PROPERTY_WVD_GATEWAY_URI in child platform context";
          p_pguid = "OnWebSocketConnectionCompleted";
          v132 = (CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions *)"clientcore\\termsrv\\rdp_bin\\win\\rdpco"
                                                                                "rets\\umrdplistener.cpp";
          v127 = v13;
          *(_QWORD *)v131.Data4 = "Error HResult failed";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v61,
            &unk_180194AE6,
            v62,
            v63,
            (const struct _tlgWrapSz<char> *)v131.Data4,
            (const struct _tlgWrapperByVal<4> *)&v127,
            (const struct _tlgWrapSz<char> *)&v132,
            (const struct _tlgWrapperByVal<4> *)&v130,
            (const struct _tlgWrapSz<char> *)&p_pguid,
            (const struct _tlgWrapSz<char> *)&v129);
        }
        goto LABEL_169;
      }
    }
    if ( v140.llVal != 0 )
    {
      v13 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, VARIANTARG *))(**(_QWORD **)&v131.Data1 + 56LL))(
              *(_QWORD *)&v131.Data1,
              L"ReverseConnectHostPoolArmPath",
              &v140);
      if ( v13 < 0 )
      {
        if ( (unsigned int)CallbackContext > 2 )
        {
          LODWORD(v130) = 7320;
          v129 = "Failed to set CONN_PROPERTY_WVD_HOSTPOOL_ARMPATH in child platform context";
          p_pguid = "OnWebSocketConnectionCompleted";
          v132 = (CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions *)"clientcore\\termsrv\\rdp_bin\\win\\rdpco"
                                                                                "rets\\umrdplistener.cpp";
          v127 = v13;
          *(_QWORD *)v131.Data4 = "Error HResult failed";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v64,
            &unk_180194AE6,
            v65,
            v66,
            (const struct _tlgWrapSz<char> *)v131.Data4,
            (const struct _tlgWrapperByVal<4> *)&v127,
            (const struct _tlgWrapSz<char> *)&v132,
            (const struct _tlgWrapperByVal<4> *)&v130,
            (const struct _tlgWrapSz<char> *)&p_pguid,
            (const struct _tlgWrapSz<char> *)&v129);
        }
        goto LABEL_169;
      }
    }
    *((_DWORD *)this + 64) = 2;
    LODWORD(v134) = 0;
    RegistryGroupPolicyDwordValue = ReadRegistryGroupPolicyDwordValue(
                                      L"SelectTransport",
                                      (const unsigned __int16 *)this + 64,
                                      (unsigned int *)&v134);
    if ( RegistryGroupPolicyDwordValue >= 0 )
    {
      v70 = (unsigned int)CallbackContext;
      if ( (unsigned int)CallbackContext > 4 )
      {
        LODWORD(v130) = (_DWORD)v134;
        v129 = "Read GP for TransportMode";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          (const struct _tlgProvider_t *)"HResult failed but continue",
          &unk_180194C13,
          v68,
          v69,
          (const struct _tlgWrapSz<char> *)&v129,
          (const struct _tlgWrapperByVal<4> *)&v130);
        v70 = (unsigned int)CallbackContext;
      }
      v71 = (unsigned int)v134;
      if ( (_DWORD)v134 == 1 && v70 > 4 )
      {
        v129 = "Group Policy set to TCP-Only. Not creating the Multitransport Listener";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          (const struct _tlgProvider_t *)(unsigned int)v134,
          &unk_180194BAF,
          v68,
          v69,
          (const struct _tlgWrapSz<char> *)&v129);
        v71 = (unsigned int)v134;
        if ( (unsigned int)CallbackContext > 4 )
        {
          v129 = "UDP WILL NOT be available";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            (const struct _tlgProvider_t *)(unsigned int)v134,
            &unk_180194BAF,
            v72,
            v73,
            (const struct _tlgWrapSz<char> *)&v129);
          v71 = (unsigned int)v134;
        }
      }
      if ( v71 <= 2 )
        *((_DWORD *)this + 64) = v71;
    }
    else if ( (unsigned int)CallbackContext > 3 )
    {
      LODWORD(v130) = RegistryGroupPolicyDwordValue;
      v129 = "OnWebSocketConnectionCompleted";
      p_pguid = "Reading group policy for MT failed. Using defaults for MT .. Creating MT";
      *(_QWORD *)v131.Data4 = "HResult failed but continue";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)"HResult failed but continue",
        &unk_180194B3B,
        v68,
        v69,
        (const struct _tlgWrapSz<char> *)v131.Data4,
        (const struct _tlgWrapSz<char> *)&p_pguid,
        (const struct _tlgWrapperByVal<4> *)&v130,
        (const struct _tlgWrapSz<char> *)&v129);
    }
    v133 = 0;
    v74 = RDPENCHLPREG_ReadValueDWORD(
            -2147483646,
            L"SYSTEM\\CurrentControlSet\\Control\\Terminal Server\\RdpCloudStackSettings",
            L"DisableReverseUDP",
            &v133);
    if ( *((_DWORD *)this + 118) == 1 )
    {
      *((_DWORD *)this + 64) = (*((_DWORD *)this + 119) != 0) + 1;
    }
    else if ( v74 != 0 && v133 == 1 )
    {
      v79 = *((const struct _tlgProvider_t **)this + 60);
      if ( v79 != nullptr )
        (*(void (__fastcall **)(const struct _tlgProvider_t *))(*(_QWORD *)v79 + 64LL))(v79);
      if ( (unsigned int)CallbackContext > 4 )
      {
        v129 = "Set RDPTransportMode to RDP_TransportMode_TcpOnly. No UDP traffic";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v79,
          &unk_180194BAF,
          v75,
          v76,
          (const struct _tlgWrapSz<char> *)&v129);
      }
      v13 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, __int64))(**(_QWORD **)&v131.Data1 + 72LL))(
              *(_QWORD *)&v131.Data1,
              L"UserConfiguredTransportMode",
              1);
      if ( v13 < 0 )
      {
        if ( (unsigned int)CallbackContext > 2 )
        {
          p_pguid = "OnWebSocketConnectionCompleted";
          v129 = "Failed to set TransportMode property in child platform context";
          LODWORD(v130) = 7383;
          v132 = (CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions *)"clientcore\\termsrv\\rdp_bin\\win\\rdpco"
                                                                                "rets\\umrdplistener.cpp";
          *(_QWORD *)v131.Data4 = "Error HResult failed";
          v127 = v13;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v80,
            &unk_180194AE6,
            v81,
            v82,
            (const struct _tlgWrapSz<char> *)v131.Data4,
            (const struct _tlgWrapperByVal<4> *)&v127,
            (const struct _tlgWrapSz<char> *)&v132,
            (const struct _tlgWrapperByVal<4> *)&v130,
            (const struct _tlgWrapSz<char> *)&p_pguid,
            (const struct _tlgWrapSz<char> *)&v129);
        }
        goto LABEL_169;
      }
      goto LABEL_116;
    }
    v77 = *((_DWORD *)this + 64);
    v78 = v77;
    if ( v77 != 0 )
    {
      v78 = v77 - 1;
      if ( v77 == 1 )
      {
        if ( (unsigned int)CallbackContext <= 4 )
          goto LABEL_113;
        v83 = "Set RDPTransportMode to TCP. NO UDP";
      }
      else
      {
        if ( v77 != 2 )
        {
          if ( (unsigned int)CallbackContext > 4 )
          {
            LODWORD(v130) = *((_DWORD *)this + 64);
            v129 = "Set RDPTransportMode - unknown settings";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
              (const struct _tlgProvider_t *)v78,
              &unk_180194BD8,
              v75,
              v76,
              (const struct _tlgWrapSz<char> *)&v129,
              (const struct _tlgWrapperByVal<4> *)&v130);
          }
LABEL_113:
          v13 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, _QWORD))(**(_QWORD **)&v131.Data1 + 72LL))(
                  *(_QWORD *)&v131.Data1,
                  L"UserConfiguredTransportMode",
                  *((unsigned int *)this + 64));
          if ( v13 < 0 )
          {
            if ( (unsigned int)CallbackContext > 2 )
            {
              p_pguid = "OnWebSocketConnectionCompleted";
              v129 = "Failed to set TransportMode property in child platform context";
              LODWORD(v130) = 7407;
              v132 = (CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions *)"clientcore\\termsrv\\rdp_bin\\win\\r"
                                                                                    "dpcorets\\umrdplistener.cpp";
              *(_QWORD *)v131.Data4 = "Error HResult failed";
              v127 = v13;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                v84,
                &unk_180194AE6,
                v85,
                v86,
                (const struct _tlgWrapSz<char> *)v131.Data4,
                (const struct _tlgWrapperByVal<4> *)&v127,
                (const struct _tlgWrapSz<char> *)&v132,
                (const struct _tlgWrapperByVal<4> *)&v130,
                (const struct _tlgWrapSz<char> *)&p_pguid,
                (const struct _tlgWrapSz<char> *)&v129);
            }
            goto LABEL_169;
          }
LABEL_116:
          v13 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, __int64))(**(_QWORD **)&v131.Data1 + 72LL))(
                  *(_QWORD *)&v131.Data1,
                  L"ReverseConnectMode",
                  1);
          if ( v13 < 0 )
          {
            if ( (unsigned int)CallbackContext > 2 )
            {
              p_pguid = "OnWebSocketConnectionCompleted";
              v129 = "Failed to set ReverseConnectMode property in child platform context";
              LODWORD(v130) = 7414;
              v132 = (CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions *)"clientcore\\termsrv\\rdp_bin\\win\\r"
                                                                                    "dpcorets\\umrdplistener.cpp";
              *(_QWORD *)v131.Data4 = "Error HResult failed";
              v127 = v13;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                v87,
                &unk_180194AE6,
                v88,
                v89,
                (const struct _tlgWrapSz<char> *)v131.Data4,
                (const struct _tlgWrapperByVal<4> *)&v127,
                (const struct _tlgWrapSz<char> *)&v132,
                (const struct _tlgWrapperByVal<4> *)&v130,
                (const struct _tlgWrapSz<char> *)&p_pguid,
                (const struct _tlgWrapSz<char> *)&v129);
            }
            goto LABEL_169;
          }
          v90 = v132;
          v91 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, bool))(**(_QWORD **)&v131.Data1 + 64LL))(
                  *(_QWORD *)&v131.Data1,
                  L"ShortPathPrivateEnabled",
                  *((_DWORD *)v132 + 38) < 2u);
          if ( v91 < 0 && (unsigned int)CallbackContext > 3 )
          {
            LODWORD(v130) = v91;
            v129 = "OnWebSocketConnectionCompleted";
            p_pguid = "Failed to set SHORTPATH_PRIVATE_ENABLED property in child platform context";
            *(_QWORD *)v131.Data4 = "HResult failed but continue";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
              v92,
              &unk_180194B3B,
              v93,
              v94,
              (const struct _tlgWrapSz<char> *)v131.Data4,
              (const struct _tlgWrapSz<char> *)&p_pguid,
              (const struct _tlgWrapperByVal<4> *)&v130,
              (const struct _tlgWrapSz<char> *)&v129);
          }
          v13 = CUMRDPListenerReverseConnectTcpUdp::ApplyVirtualChannelAndProtocolOptions(
                  this,
                  (struct ComPlainSmartPtr<struct IRDPENCPlatformContext> *)&v131,
                  (const _GUID *)v90,
                  v94);
          if ( v13 < 0 )
          {
            if ( (unsigned int)CallbackContext > 2 )
            {
              p_pguid = "OnWebSocketConnectionCompleted";
              v129 = "Failed to apply virtual channel and protocol options";
              LODWORD(v130) = 7423;
              v132 = (CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions *)"clientcore\\termsrv\\rdp_bin\\win\\r"
                                                                                    "dpcorets\\umrdplistener.cpp";
              *(_QWORD *)v131.Data4 = "Error HResult failed";
              v127 = v13;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                v95,
                &unk_180194AE6,
                v96,
                v97,
                (const struct _tlgWrapSz<char> *)v131.Data4,
                (const struct _tlgWrapperByVal<4> *)&v127,
                (const struct _tlgWrapSz<char> *)&v132,
                (const struct _tlgWrapperByVal<4> *)&v130,
                (const struct _tlgWrapSz<char> *)&p_pguid,
                (const struct _tlgWrapSz<char> *)&v129);
            }
            goto LABEL_169;
          }
          if ( *((_DWORD *)v132 + 5) != -1 )
          {
            v13 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *))(**(_QWORD **)&v131.Data1 + 72LL))(
                    *(_QWORD *)&v131.Data1,
                    L"IceActivateThreshold");
            if ( v13 < 0 )
            {
              if ( (unsigned int)CallbackContext > 2 )
              {
                p_pguid = "OnWebSocketConnectionCompleted";
                v129 = "Failed to set ICEActivateThreshold property in child platform context";
                LODWORD(v130) = 7430;
                v132 = (CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions *)"clientcore\\termsrv\\rdp_bin\\win\\"
                                                                                      "rdpcorets\\umrdplistener.cpp";
                *(_QWORD *)v131.Data4 = "Error HResult failed";
                v127 = v13;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                  v98,
                  &unk_180194AE6,
                  v99,
                  v100,
                  (const struct _tlgWrapSz<char> *)v131.Data4,
                  (const struct _tlgWrapperByVal<4> *)&v127,
                  (const struct _tlgWrapSz<char> *)&v132,
                  (const struct _tlgWrapperByVal<4> *)&v130,
                  (const struct _tlgWrapSz<char> *)&p_pguid,
                  (const struct _tlgWrapSz<char> *)&v129);
              }
              goto LABEL_169;
            }
          }
          v13 = __RDPAPIDLL__CreateInstance(
                  *(IUnknown **)&v131.Data1,
                  &CLSID_UMRDPConnection,
                  &IID_IUMRDPConnection,
                  &v136);
          if ( v13 < 0 )
          {
            if ( (unsigned int)CallbackContext > 2 )
            {
              p_pguid = "OnWebSocketConnectionCompleted";
              v129 = "Failed to create the UMRDP connection object";
              LODWORD(v130) = 7437;
              v132 = (CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions *)"clientcore\\termsrv\\rdp_bin\\win\\r"
                                                                                    "dpcorets\\umrdplistener.cpp";
              *(_QWORD *)v131.Data4 = "Error HResult failed";
              v127 = v13;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                v101,
                &unk_180194AE6,
                v102,
                v103,
                (const struct _tlgWrapSz<char> *)v131.Data4,
                (const struct _tlgWrapperByVal<4> *)&v127,
                (const struct _tlgWrapSz<char> *)&v132,
                (const struct _tlgWrapperByVal<4> *)&v130,
                (const struct _tlgWrapSz<char> *)&p_pguid,
                (const struct _tlgWrapSz<char> *)&v129);
            }
            goto LABEL_169;
          }
          v147[0] = 1;
          v147[928] = 1;
          v148 = (__m128i)pguid;
          if ( v7 != 0 )
          {
            if ( (unsigned int)CallbackContext > 4 )
            {
              v129 = "spMultiTransportListener is present";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
                v101,
                &unk_180194BAF,
                v102,
                v103,
                (const struct _tlgWrapSz<char> *)&v129);
            }
            memset_0(&v149, 0, 0x120u);
            v104 = RegWinstationQuerySecurityConfig_Merged((char *)this + 128, &v149);
            v108 = v104 < 0;
            if ( v104 > 0 )
            {
              v104 = (unsigned __int16)v104 | 0x80070000;
              v108 = v104 < 0;
            }
            if ( v108 )
            {
              if ( (unsigned int)CallbackContext <= 3 )
                goto LABEL_146;
              LODWORD(v130) = v104;
              v109 = "RegWinstationQuerySecurityConfig_Merged failed. Not a critical failure, connection can continue without UDP.";
              goto LABEL_140;
            }
            if ( (unsigned int)CallbackContext > 4 )
            {
              v129 = "spMultiTransportListener is not null";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
                v105,
                &unk_180194BAF,
                v106,
                v107,
                (const struct _tlgWrapSz<char> *)&v129);
            }
            v110 = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v7 + 40LL))(v7, v150, v151);
            if ( v110 < 0 && (unsigned int)CallbackContext > 3 )
            {
              LODWORD(v130) = v110;
              v109 = "SetCertificate for MultiTransport failed. Not a critical failure, connection can continue without UDP.";
LABEL_140:
              p_pguid = v109;
              *(_QWORD *)v131.Data4 = "HResult failed but continue";
              v129 = "OnWebSocketConnectionCompleted";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
                v105,
                &unk_180194B3B,
                v106,
                v107,
                (const struct _tlgWrapSz<char> *)v131.Data4,
                (const struct _tlgWrapSz<char> *)&p_pguid,
                (const struct _tlgWrapperByVal<4> *)&v130,
                (const struct _tlgWrapSz<char> *)&v129);
            }
          }
LABEL_146:
          v13 = (*(__int64 (__fastcall **)(void *, CUMRDPListenerReverseConnectTcpUdp *, _QWORD, _QWORD, _QWORD, __int64, _QWORD, _QWORD, int, _DWORD *, _QWORD, struct IRDPENCNetStream *, const char *, _QWORD))(*(_QWORD *)v136 + 24LL))(
                  v136,
                  this,
                  *((_QWORD *)this + 11),
                  0,
                  0,
                  v8,
                  *((_QWORD *)this + 25),
                  *((_QWORD *)this + 57),
                  -1,
                  v147,
                  *((_QWORD *)this + 31),
                  a2,
                  v135,
                  *((_QWORD *)v132 + 22));
          if ( v13 < 0 )
          {
            v111 = *(__int64 (__fastcall ***)(struct IRDPENCNetStream *, GUID *, _GUID *))a2;
            v132 = nullptr;
            if ( (int)(*v111)(a2, &IID_IRDPENCNetStreamEx, (_GUID *)&v132) < 0 )
            {
              if ( (unsigned int)CallbackContext > 3 )
              {
                LODWORD(v130) = v13;
                v135 = "QueryInterface(IRDPENCNetStreamEx,...) failed.not fatal";
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
                  v112,
                  &unk_180194B7E,
                  v113,
                  v114,
                  (const struct _tlgWrapSz<char> *)&v135,
                  (const struct _tlgWrapperByVal<4> *)&v130);
              }
              (*(void (__fastcall **)(struct IRDPENCNetStream *))(*(_QWORD *)a2 + 64LL))(a2);
            }
            else
            {
              (*(void (__fastcall **)(CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions *, __int64, _QWORD))(*(_QWORD *)v132 + 128LL))(
                v132,
                1,
                0);
            }
            v115 = v132;
            if ( v132 != nullptr )
            {
              v132 = nullptr;
              (*(void (__fastcall **)(CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions *))(*(_QWORD *)v115 + 16LL))(v115);
            }
            goto LABEL_169;
          }
          v132 = nullptr;
          v127 = 0;
          v116 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, unsigned int *))(**(_QWORD **)&v131.Data1 + 40LL))(
                   *(_QWORD *)&v131.Data1,
                   L"ConnectionID",
                   &v127);
          if ( v116 >= 0 )
          {
            v121 = (**(__int64 (__fastcall ***)(struct IRDPENCNetStream *, GUID *, CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions **))a2)(
                     a2,
                     &IID_IRDPWSStreamConnector,
                     &v132);
            if ( v121 >= 0 )
            {
              (*(void (__fastcall **)(CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions *, _QWORD, char *))(*(_QWORD *)v132 + 80LL))(
                v132,
                v127,
                (char *)this + 128);
LABEL_162:
              p_pguid = (char *)this + 96;
              CTSCriticalSection::Lock((CUMRDPListenerReverseConnectTcpUdp *)((char *)this + 96));
              if ( *((_DWORD *)this + 60) == 0
                || (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)v136 + 48LL))(v136) != 0 )
              {
                (*(void (__fastcall **)(void *))(*(_QWORD *)v136 + 32LL))(v136);
                v13 = -2147467260;
              }
              else
              {
                v13 = (*(__int64 (__fastcall **)(char *, void *))(*((_QWORD *)this + 26) + 8LL))(
                        (char *)this + 208,
                        v136);
                if ( v13 < 0 && (unsigned int)CallbackContext > 2 )
                {
                  v129 = "OnWebSocketConnectionCompleted";
                  v135 = "Failed to add the element to the list";
                  LODWORD(v130) = 7531;
                  v142 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
                  v143 = "Error HResult failed";
                  *(_DWORD *)v131.Data4 = v13;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                    v122,
                    &unk_180194AE6,
                    v123,
                    v124,
                    (const struct _tlgWrapSz<char> *)&v143,
                    (const struct _tlgWrapperByVal<4> *)v131.Data4,
                    (const struct _tlgWrapSz<char> *)&v142,
                    (const struct _tlgWrapperByVal<4> *)&v130,
                    (const struct _tlgWrapSz<char> *)&v129,
                    (const struct _tlgWrapSz<char> *)&v135);
                }
              }
              CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&p_pguid);
              TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v132);
              goto LABEL_169;
            }
            if ( (unsigned int)CallbackContext <= 3 )
              goto LABEL_162;
            LODWORD(v130) = v121;
            v120 = "Failed to QI IRDPWSStreamConnector. Not a critical failure, perfmon counters will be missing.";
          }
          else
          {
            if ( (unsigned int)CallbackContext <= 3 )
              goto LABEL_162;
            LODWORD(v130) = v116;
            v120 = "Failed to get connectionID property in child platform context. Not a critical failure, perfmon counte"
                   "rs will be missing.";
          }
          v129 = v120;
          p_pguid = "HResult failed but continue";
          v135 = "OnWebSocketConnectionCompleted";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
            v117,
            &unk_180194B3B,
            v118,
            v119,
            (const struct _tlgWrapSz<char> *)&p_pguid,
            (const struct _tlgWrapSz<char> *)&v129,
            (const struct _tlgWrapperByVal<4> *)&v130,
            (const struct _tlgWrapSz<char> *)&v135);
          goto LABEL_162;
        }
        if ( (unsigned int)CallbackContext <= 4 )
          goto LABEL_113;
        v83 = "Set RDPTransportMode to UDP. If no UDP then use TCP";
      }
    }
    else
    {
      if ( (unsigned int)CallbackContext <= 4 )
        goto LABEL_113;
      v83 = "Set RDPTransportMode to TCP+UDP.";
    }
    v129 = v83;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (const struct _tlgProvider_t *)v78,
      &unk_180194BAF,
      v75,
      v76,
      (const struct _tlgWrapSz<char> *)&v129);
    goto LABEL_113;
  }
  if ( (unsigned int)CallbackContext > 2 )
  {
    v127 = 7255;
    p_pguid = "Failed to generate a connection GUID";
    *(_QWORD *)&v131.Data1 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v14 = "Error HResult failed";
LABEL_6:
    *(_QWORD *)v131.Data4 = v14;
    v133 = v13;
    v132 = (CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions *)"OnWebSocketConnectionCompleted";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v9,
      &unk_180194AE6,
      v10,
      v11,
      (const struct _tlgWrapSz<char> *)v131.Data4,
      (const struct _tlgWrapperByVal<4> *)&v133,
      (const struct _tlgWrapSz<char> *)&v131,
      (const struct _tlgWrapperByVal<4> *)&v127,
      (const struct _tlgWrapSz<char> *)&v132,
      (const struct _tlgWrapSz<char> *)&p_pguid);
  }
LABEL_170:
  VariantClear(&pvarg);
  VariantClear(&v140);
  VariantClear(&v141);
  if ( v13 < 0 )
    CUMRDPListenerReverseConnectTcpUdp::OnWebSocketConnectorError(v125, v13, nullptr);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v144);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v137);
  v126 = v136;
  if ( v136 != nullptr )
  {
    v136 = nullptr;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v126 + 16LL))(v126);
  }
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v138);
}

// ==================== 0x1800497b8: CUMRDPListenerReverseConnectTcpUdp::OnWebSocketConnectorError(long,IRDPReverseRequestHandler *) ====================
void __fastcall CUMRDPListenerReverseConnectTcpUdp::OnWebSocketConnectorError(
        CUMRDPListenerReverseConnectTcpUdp *this,
        int a2,
        struct IRDPReverseRequestHandler *a3)
{
  const struct _tlgProvider_t *v5; // rcx
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  unsigned int v8; // esi
  char *v9; // rdi
  unsigned int v10; // eax
  const struct _tlgProvider_t *v11; // rcx
  const _GUID *v12; // r8
  const _GUID *v13; // r9
  int v14; // [rsp+70h] [rbp-90h] BYREF
  int v15; // [rsp+74h] [rbp-8Ch] BYREF
  const char *v16; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v17; // [rsp+80h] [rbp-80h] BYREF
  int v18; // [rsp+84h] [rbp-7Ch] BYREF
  GUID ActivityId; // [rsp+88h] [rbp-78h] BYREF
  char *v20; // [rsp+98h] [rbp-68h] BYREF
  __int64 SymbolicNameFromCode; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v22; // [rsp+A8h] [rbp-58h] BYREF
  char Buffer[272]; // [rsp+C0h] [rbp-40h] BYREF

  memset_0(Buffer, 0, 0x104u);
  if ( a2 <= -2147012739 )
  {
    if ( a2 == -2147012739 )
    {
      v8 = 42;
      v9 = "The session host connection to the Windows Virtual Desktop service couldn't connect to the TLS security. Make"
           " sure you've configured the TLS security on the session host.";
      goto LABEL_45;
    }
    if ( a2 <= -2147012894 )
    {
      if ( a2 != -2147012894 )
      {
        if ( a2 == -2147024888 || a2 == -2147024882 )
        {
          v8 = 32;
          v9 = "The session host connection to the Windows Virtual Desktop service failed due to the session host memory was exhausted.";
          goto LABEL_45;
        }
        if ( a2 == -2147023660 || a2 == -2147014843 || a2 == -2147014842 )
        {
          v8 = 45;
          v9 = "The session host connection to the Windows Virtual Desktop service has been closed by the gateway.";
          goto LABEL_45;
        }
        if ( a2 != -2147014836 )
        {
          if ( a2 == -2147013895 )
          {
LABEL_12:
            v8 = 39;
            v9 = "The session host couldn't connect to the Windows Virtual Desktop service because of a DNS issue. Make s"
                 "ure the session's DNS configuration on the session host VM network is correct and the DNS service is re"
                 "achable, then try again.";
            goto LABEL_45;
          }
          goto LABEL_41;
        }
      }
      v8 = 40;
      v9 = "The session host couldn't connect to the Windows Virtual Desktop service because the connection timed out. Pl"
           "ease verify that the gateway DNS record resolves to a correct IP address and that firewalls do not block the connection.";
      goto LABEL_45;
    }
    switch ( a2 )
    {
      case -2147012889:
        goto LABEL_12;
      case -2147012867:
LABEL_42:
        v8 = 43;
        v9 = "The session host couldn't connect to the Windows Virtual Desktop service. Make sure the network configurati"
             "on for the session host allows connections to the Windows Virtual Desktop service.";
        goto LABEL_45;
      case -2147012866:
LABEL_43:
        v8 = 44;
        goto LABEL_44;
      case -2147012859:
      case -2147012858:
      case -2147012851:
      case -2147012839:
        goto LABEL_34;
      default:
LABEL_41:
        v8 = 24;
        snprintf_s(
          Buffer,
          0x104u,
          0x103u,
          "The session host couldn't connect to the Windows Virtual Desktop service due to an unexpected network failure. Error 0x%x.",
          a2);
        v9 = Buffer;
        goto LABEL_45;
    }
  }
  switch ( a2 )
  {
    case -2147012727:
    case -2147012726:
    case -2147012717:
    case -2146893017:
    case -2146893016:
    case -2146892983:
    case -2146762482:
    case -2146762481:
LABEL_34:
      v8 = 41;
LABEL_44:
      v9 = "The session host connection was routed to an incorrect destination. Make sure the network routing for the ses"
           "sion host is configured correctly.";
LABEL_45:
      v10 = (unsigned int)CallbackContext;
      if ( (unsigned int)CallbackContext > 2 )
      {
        v20 = v9;
        v17 = v8;
        SymbolicNameFromCode = RDPServerStackDiagnostics_GetSymbolicNameFromCode(v8, 0);
        v22.m128i_i64[0] = (__int64)"Reverse connect (websocket) failure during orchestration phase.";
        v18 = 708;
        v16 = "OnWebSocketConnectorError";
        v14 = 7647;
        *(_QWORD *)&ActivityId.Data1 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
        v15 = a2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v11,
          &unk_180194A4E,
          v12,
          v13,
          (const struct _tlgWrapSz<char> *)&v22,
          (const struct _tlgWrapperByVal<4> *)&v15,
          (const struct _tlgWrapSz<char> *)&ActivityId,
          (const struct _tlgWrapperByVal<4> *)&v14,
          (const struct _tlgWrapSz<char> *)&v16,
          (const struct _tlgWrapperByVal<4> *)&v18,
          (const struct _tlgWrapperByVal<4> *)&v17,
          (const struct _tlgWrapSz<char> *)&SymbolicNameFromCode,
          (const struct _tlgWrapSz<char> *)&v20);
        v10 = (unsigned int)CallbackContext;
      }
      if ( a3 != nullptr )
      {
        if ( v10 > 2 )
        {
          v22.m128i_i64[0] = (__int64)"OnWebSocketConnectorError";
          v16 = "Sending failure reply from OnWebSocketConnectorError to WVD Agent. InternalError=FALSE, ErrorReported=TRUE.";
          v15 = 7656;
          *(_QWORD *)&ActivityId.Data1 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
          v14 = a2;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
            v5,
            &unk_180194A01,
            v6,
            v7,
            (const struct _tlgWrapSz<char> *)&v16,
            (const struct _tlgWrapperByVal<4> *)&v14,
            (const struct _tlgWrapSz<char> *)&ActivityId,
            (const struct _tlgWrapperByVal<4> *)&v15,
            (const struct _tlgWrapSz<char> *)&v22);
        }
        (*(void (__fastcall **)(struct IRDPReverseRequestHandler *, _QWORD, _QWORD, _QWORD, char *, int))(*(_QWORD *)a3 + 48LL))(
          a3,
          (unsigned int)a2,
          0,
          v8,
          v9,
          1);
      }
      else
      {
        if ( v10 > 2 )
        {
          v22.m128i_i64[0] = (__int64)"OnWebSocketConnectorError";
          v16 = "Reporting failure from OnWebSocketConnectorError, not sending it to WVDAgent. We have already sent succe"
                "ssful reply to WVDAgent before.";
          v15 = 7664;
          *(_QWORD *)&ActivityId.Data1 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
          v14 = a2;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
            v5,
            &unk_180194A01,
            v6,
            v7,
            (const struct _tlgWrapSz<char> *)&v16,
            (const struct _tlgWrapperByVal<4> *)&v14,
            (const struct _tlgWrapSz<char> *)&ActivityId,
            (const struct _tlgWrapperByVal<4> *)&v15,
            (const struct _tlgWrapSz<char> *)&v22);
        }
        v22 = (__m128i)*RdpActivityId::GetCurrentActivityId(&ActivityId);
        RDPServerStackDiagnostics_LogFailure(&v22, 708, v8, (unsigned int)a2, v9, 0);
      }
      break;
    case -2145844848:
    case -2145844845:
      goto LABEL_43;
    case -2145844844:
    case -2145844746:
    case -2145844745:
    case -2145844744:
      goto LABEL_42;
    default:
      goto LABEL_41;
  }
}

// ==================== 0x180050910: CUMRDPListenerReverseConnectTcpUdp::StartListen(IWRdsProtocolListenerCallback *) ====================
__int64 __fastcall CUMRDPListenerReverseConnectTcpUdp::StartListen(
        CUMRDPListenerReverseConnectTcpUdp *this,
        IWRdsProtocolListenerCallback *a2,
        const _GUID *a3,
        const _GUID *a4)
{
  const struct _tlgProvider_t *v6; // rcx
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  int started; // eax
  const struct _tlgProvider_t *v10; // rcx
  const _GUID *v11; // r8
  const _GUID *v12; // r9
  signed int Instance; // ebx
  __int64 v14; // rcx
  const _GUID *v15; // r8
  const _GUID *v16; // r9
  const void *v17; // rdx
  const char *v18; // rax
  _QWORD *v19; // r13
  CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks *v20; // rax
  CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks *v21; // rbx
  CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks **v22; // rdi
  char *v23; // r15
  int v24; // eax
  const unsigned __int16 *v25; // rdx
  const struct _tlgProvider_t *v26; // rcx
  const _GUID *v27; // r8
  const _GUID *v28; // r9
  int v29; // eax
  const _GUID *v30; // r8
  const _GUID *v31; // r9
  int v32; // ebx
  int v33; // eax
  const struct _tlgProvider_t *v34; // rcx
  const _GUID *v35; // r8
  const _GUID *v36; // r9
  __int64 v37; // rdi
  __int64 (__fastcall *v38)(__int64, char *, _QWORD, __int64); // rbx
  unsigned __int16 UdpPort; // ax
  const unsigned __int16 *v40; // r12
  const struct _tlgProvider_t *v41; // rcx
  const struct _tlgProvider_t *v42; // rcx
  const _GUID *v43; // r8
  const _GUID *v44; // r9
  signed int LastError; // eax
  const struct _tlgProvider_t *v46; // rcx
  const _GUID *v47; // r8
  const _GUID *v48; // r9
  int v49; // eax
  const struct _tlgProvider_t *v50; // rcx
  const _GUID *v51; // r8
  const _GUID *v52; // r9
  __int64 v53; // rcx
  DWORD nSubAuthority2[2]; // [rsp+20h] [rbp-E0h]
  int v56; // [rsp+60h] [rbp-A0h] BYREF
  const char *v57; // [rsp+68h] [rbp-98h] BYREF
  const char *v58; // [rsp+70h] [rbp-90h] BYREF
  const char *v59; // [rsp+78h] [rbp-88h] BYREF
  const char *v60; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v61; // [rsp+88h] [rbp-78h] BYREF
  __int64 v62; // [rsp+90h] [rbp-70h] BYREF
  PSID pSid; // [rsp+98h] [rbp-68h] BYREF
  VARIANTARG pvarg; // [rsp+A0h] [rbp-60h] BYREF
  GUID ActivityId; // [rsp+B8h] [rbp-48h] BYREF
  struct _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [rsp+C8h] [rbp-38h] BYREF
  OLECHAR psz[8]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v68[18]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v69[56]; // [rsp+F2h] [rbp-Eh] BYREF
  _BYTE v70[438]; // [rsp+12Ah] [rbp+2Ah] BYREF
  unsigned __int16 v71[264]; // [rsp+2E0h] [rbp+1E0h] BYREF
  unsigned __int16 v72[1024]; // [rsp+4F0h] [rbp+3F0h] BYREF

  *(_WORD *)&pIdentifierAuthority.Value[4] = 1280;
  pSid = nullptr;
  *(_DWORD *)pIdentifierAuthority.Value = 0;
  v62 = 0;
  if ( (unsigned int)CallbackContext > 4 )
  {
    v61 = (unsigned __int16 *)"Starting Reverse Connect TCP/UDP Listener";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      this,
      &unk_18019584E,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v61);
  }
  memset_0(psz, 0, 0xE8u);
  RtlGetVersionResource(&_ImageBase, 0, 2u, (struct _RTL_VERSION_RESOURCE *)psz);
  if ( (v70[134] & 1) != 0 )
  {
    StringCchPrintfW(v72, 0x400u, L"%s %s %s build %d.%d %s%s", v70, v69, v68, 10011, 0x4000, L"amd64", L"fre");
  }
  else
  {
    nSubAuthority2[0] = 0x4000;
    StringCchPrintfW(
      v72,
      0x400u,
      L"unknown branch/date/time build %d.%d %s%s",
      10011,
      *(_QWORD *)nSubAuthority2,
      L"amd64",
      L"fre");
  }
  if ( (unsigned int)CallbackContext > 4 )
  {
    v61 = v72;
    v57 = "Rdpcore version";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
      v6,
      &unk_180196B30,
      v7,
      v8,
      (const struct _tlgWrapSz<char> *)&v57,
      (const struct _tlgWrapSz<unsigned short> *)&v61);
  }
  v61 = (unsigned __int16 *)((char *)this + 88);
  CTSCriticalSection::Lock((CUMRDPListenerReverseConnectTcpUdp *)((char *)this + 88));
  started = CUMRDPListenerBase::StartListen(this, a2);
  Instance = started;
  if ( started < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      v56 = 5028;
      v60 = "Failed to start base listener.";
      v59 = "StartListen";
      v58 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      LODWORD(v57) = started;
      *(_QWORD *)&ActivityId.Data1 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v10,
        &unk_1801957F6,
        v11,
        v12,
        (const struct _tlgWrapSz<char> *)&ActivityId,
        (const struct _tlgWrapperByVal<4> *)&v57,
        (const struct _tlgWrapSz<char> *)&v58,
        (const struct _tlgWrapperByVal<4> *)&v56,
        (const struct _tlgWrapSz<char> *)&v59,
        (const struct _tlgWrapSz<char> *)&v60);
    }
    CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v61);
    goto LABEL_78;
  }
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v61);
  ActivityId = (GUID)xmmword_18016A608;
  EventActivityIdControl(4u, &ActivityId);
  CUMRDPListenerBase::LogListenerConfigCheckpoint((CUMRDPListenerReverseConnectTcpUdp *)((char *)this - 8));
  CUMRDPListenerBase::DumpListenerConfiguration((CUMRDPListenerReverseConnectTcpUdp *)((char *)this - 8));
  EventActivityIdControl(2u, &ActivityId);
  Instance = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 13))(
               *((_QWORD *)this + 13),
               &IID_IRDPENCPlatformContext,
               &v62);
  if ( Instance < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      LODWORD(v57) = 5040;
      *(_QWORD *)&ActivityId.Data1 = "Failed to QI for IRDPENCPlatformContext";
      v17 = &unk_1801957F6;
      v56 = Instance;
      v59 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v18 = "Error HResult failed";
LABEL_30:
      v60 = v18;
      v58 = "StartListen";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)v14,
        v17,
        v15,
        v16,
        (const struct _tlgWrapSz<char> *)&v60,
        (const struct _tlgWrapperByVal<4> *)&v56,
        (const struct _tlgWrapSz<char> *)&v59,
        (const struct _tlgWrapperByVal<4> *)&v57,
        (const struct _tlgWrapSz<char> *)&v58,
        (const struct _tlgWrapSz<char> *)&ActivityId);
      goto LABEL_78;
    }
    goto LABEL_78;
  }
  Instance = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64))(*(_QWORD *)v62 + 72LL))(
               v62,
               L"ReverseConnectMode",
               1);
  if ( Instance >= 0 )
  {
    v19 = (_QWORD *)((char *)this + 432);
    Instance = __RDPAPIDLL__CreateInstance(
                 *((IUnknown **)this + 13),
                 &CLSID_RDPENCONNamedPipeListener,
                 &IID_IRDPENCONNamedPipeListenerEx,
                 (void **)this + 54);
    if ( Instance < 0 )
    {
      if ( (unsigned int)CallbackContext > 2 )
      {
        LODWORD(v57) = 5055;
        *(_QWORD *)&ActivityId.Data1 = "Failed to create new reverse connect pipe listener";
        v17 = &unk_1801957F6;
        v56 = Instance;
        v59 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
        v18 = "Error HResult failed";
        goto LABEL_30;
      }
      goto LABEL_78;
    }
    v20 = (CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks *)operator new(0x58u);
    if ( v20 != nullptr )
      v21 = CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks::NamedPipeCallbacks(
              v20,
              (CUMRDPListenerReverseConnectTcpUdp *)((char *)this - 8));
    else
      v21 = nullptr;
    v22 = (CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks **)((char *)this + 440);
    if ( v21 != *((CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks **)this + 55) )
    {
      TCntPtr<CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks>::SafeRelease((CUMRDPListenerReverseConnectTcpUdp *)((char *)this + 440));
      *v22 = v21;
      if ( v21 != nullptr )
        (*(void (__fastcall **)(__int64))(*((_QWORD *)v21 + 6) + 8LL))((__int64)v21 + 48);
    }
    if ( *v22 == nullptr )
    {
      v14 = 2147942414LL;
      Instance = -2147024882;
      if ( (unsigned int)CallbackContext > 2 )
      {
        LODWORD(v57) = 5058;
        *(_QWORD *)&ActivityId.Data1 = "m_spNPListenerContext allocation";
        v17 = &unk_1801957F6;
        v56 = -2147024882;
        v59 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
        v18 = "Error condition failed";
        goto LABEL_30;
      }
      goto LABEL_78;
    }
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v19 + 56LL))(*v19, (__int64)*v22 + 48);
    if ( Instance < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_78;
      LODWORD(v57) = 5061;
      *(_QWORD *)&ActivityId.Data1 = "Failed to initialize reverse connect pipe listener";
      v17 = &unk_1801957F6;
      v56 = Instance;
      v59 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v18 = "Error HResult failed";
      goto LABEL_30;
    }
    v23 = (char *)this + 448;
    v24 = __RDPAPIDLL__CreateInstance(
            *((IUnknown **)this + 13),
            &CLSID_RdpMTListener,
            &IID_IRdpMTListener,
            (void **)this + 56);
    if ( v24 < 0 )
      goto LABEL_51;
    memset_0(psz, 0, 0x208u);
    if ( (unsigned int)CUMRDPListenerReverseConnectTcpUdp::IsUdpPortRedirectorEnabled(0x104u, psz) != 0 )
    {
      memset(&pvarg, 0, sizeof(pvarg));
      VariantInit(&pvarg);
      pvarg.vt = 8;
      pvarg.bstrVal = SysAllocString(psz);
      if ( pvarg.llVal == 0 )
      {
        v14 = 2147942414LL;
        Instance = -2147024882;
        if ( (unsigned int)CallbackContext <= 2 )
          goto LABEL_78;
        LODWORD(v57) = 5087;
        *(_QWORD *)&ActivityId.Data1 = "The UDP port redirector dll path memory allocation failed.";
        v17 = &unk_1801957F6;
        v56 = -2147024882;
        v59 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
        v18 = "Error condition failed";
        goto LABEL_30;
      }
      v29 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, VARIANTARG *))(*(_QWORD *)v62 + 56LL))(
              v62,
              L"Udp:SxSPortRedirectorPath",
              &pvarg);
      v32 = v29;
      if ( v29 < 0 && (unsigned int)CallbackContext > 3 )
      {
        LODWORD(v57) = v29;
        *(_QWORD *)&ActivityId.Data1 = "StartListen";
        v58 = "Failed to set property CONN_PROPERTY_UDP_SXS_PORT_REDIRECTOR_PATH";
        v59 = "HResult failed but continue";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          (const struct _tlgProvider_t *)"HResult failed but continue",
          &unk_18019697B,
          v30,
          v31,
          (const struct _tlgWrapSz<char> *)&v59,
          (const struct _tlgWrapSz<char> *)&v58,
          (const struct _tlgWrapperByVal<4> *)&v57,
          (const struct _tlgWrapSz<char> *)&ActivityId);
      }
      VariantClear(&pvarg);
      if ( v32 >= 0 )
      {
        v33 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64))(*(_QWORD *)v62 + 64LL))(
                v62,
                L"Udp:UseSxSPortRedirector",
                1);
        if ( v33 < 0 && (unsigned int)CallbackContext > 3 )
        {
          LODWORD(v57) = v33;
          *(_QWORD *)&ActivityId.Data1 = "StartListen";
          v58 = "Failed to set property CONN_PROPERTY_UDP_USE_SXS_PORT_REDIRECTOR";
          v59 = "HResult failed but continue";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
            v34,
            &unk_18019697B,
            v35,
            v36,
            (const struct _tlgWrapSz<char> *)&v59,
            (const struct _tlgWrapSz<char> *)&v58,
            (const struct _tlgWrapperByVal<4> *)&v57,
            (const struct _tlgWrapSz<char> *)&ActivityId);
        }
      }
    }
    v37 = *(_QWORD *)v23;
    v38 = *(__int64 (__fastcall **)(__int64, char *, _QWORD, __int64))(**(_QWORD **)v23 + 24LL);
    UdpPort = CUMRDPListenerReverseConnectTcpUdp::GetUdpPort((CUMRDPListenerReverseConnectTcpUdp *)((char *)this - 8));
    v40 = (const unsigned __int16 *)((char *)this + 120);
    v24 = v38(v37, (char *)this + 120, UdpPort, 6000);
    if ( v24 < 0 )
    {
LABEL_51:
      if ( (unsigned int)CallbackContext > 3 )
      {
        LODWORD(v57) = v24;
        *(_QWORD *)&ActivityId.Data1 = "Failed to initialize MultiTransportListener. Non fatal. Reverse UDP is disabled";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v26,
          &unk_180196A9A,
          v27,
          v28,
          (const struct _tlgWrapSz<char> *)&ActivityId,
          (const struct _tlgWrapperByVal<4> *)&v57);
      }
      if ( *(_QWORD *)v23 != 0 )
      {
        TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerReverseConnectTcpUdp *)((char *)this + 448));
        *(_QWORD *)v23 = 0;
        TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CUMRDPListenerReverseConnectTcpUdp *)((char *)this + 448));
      }
      v41 = *((const struct _tlgProvider_t **)this + 59);
      if ( v41 != nullptr )
        (*(void (__fastcall **)(const struct _tlgProvider_t *))(*(_QWORD *)v41 + 48LL))(v41);
      v40 = (const unsigned __int16 *)((char *)this + 120);
    }
    else
    {
      if ( (unsigned int)CallbackContext > 4 )
      {
        *(_QWORD *)&ActivityId.Data1 = "MultiTransportListener ready";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v26,
          &unk_18019584E,
          v27,
          v28,
          (const struct _tlgWrapSz<char> *)&ActivityId);
      }
      v41 = *((const struct _tlgProvider_t **)this + 59);
      if ( v41 != nullptr )
        (*(void (__fastcall **)(const struct _tlgProvider_t *))(*(_QWORD *)v41 + 56LL))(v41);
    }
    if ( *((_DWORD *)this + 116) != 0 )
    {
      if ( (unsigned int)CallbackContext > 3 )
      {
        *(_QWORD *)&ActivityId.Data1 = "Running in test mode will use current user SID for Named pipe ACL's";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v41,
          &unk_180196B04,
          v27,
          v28,
          (const struct _tlgWrapSz<char> *)&ActivityId);
      }
    }
    else if ( !AllocateAndInitializeSid(&pIdentifierAuthority, 1u, 0x12u, 0, 0, 0, 0, 0, 0, 0, &pSid) )
    {
      LastError = GetLastError();
      Instance = LastError;
      if ( LastError > 0 )
        Instance = (unsigned __int16)LastError | 0x80070000;
      if ( (unsigned int)CallbackContext > 2 )
      {
        *(_QWORD *)&ActivityId.Data1 = "StartListen";
        v58 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
        LODWORD(v57) = 5141;
        v59 = "AllocateAndInitializeSid failed";
        v56 = Instance;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v46,
          &unk_1801957A6,
          v47,
          v48,
          (const struct _tlgWrapSz<char> *)&v59,
          (const struct _tlgWrapperByVal<4> *)&v56,
          (const struct _tlgWrapSz<char> *)&v58,
          (const struct _tlgWrapperByVal<4> *)&v57,
          (const struct _tlgWrapSz<char> *)&ActivityId);
      }
      goto LABEL_77;
    }
    v71[0] = 0;
    CUMRDPListenerReverseConnectTcpUdp::GetNamedPipePathFromRegistry(
      (CUMRDPListenerReverseConnectTcpUdp *)((char *)this - 8),
      v25,
      v40,
      (__int64)v28,
      v71);
    if ( (unsigned int)CallbackContext > 4 )
    {
      *(_QWORD *)&ActivityId.Data1 = v71;
      v58 = "Named pipe";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v42,
        &unk_180196A2B,
        v43,
        v44,
        (const struct _tlgWrapSz<char> *)&v58,
        (const struct _tlgWrapSz<unsigned short> *)&ActivityId);
    }
    Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, PSID, __int64, _DWORD))(*(_QWORD *)*v19 + 64LL))(
                 *v19,
                 v71,
                 pSid,
                 1,
                 0);
    if ( Instance < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_78;
      LODWORD(v57) = 5157;
      *(_QWORD *)&ActivityId.Data1 = "m_spNPListener->StartListeningEx";
      v17 = &unk_1801957F6;
      v56 = Instance;
      v59 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v18 = "Error HResult failed";
      goto LABEL_30;
    }
    v49 = RdpAutoTrace::Initialize((CUMRDPListenerReverseConnectTcpUdp *)((char *)this + 456));
    Instance = v49;
    if ( v49 < 0 )
    {
      if ( (unsigned int)CallbackContext > 3 )
      {
        LODWORD(v57) = v49;
        *(_QWORD *)&ActivityId.Data1 = "RdpAutoTrace::Initialize() failed; not fatal";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v50,
          &unk_180196A9A,
          v51,
          v52,
          (const struct _tlgWrapSz<char> *)&ActivityId,
          (const struct _tlgWrapperByVal<4> *)&v57);
      }
      Instance = 0;
    }
    if ( (unsigned int)CallbackContext > 4 )
    {
      *(_QWORD *)&ActivityId.Data1 = "Done";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v50,
        &unk_18019584E,
        v51,
        v52,
        (const struct _tlgWrapSz<char> *)&ActivityId);
    }
LABEL_77:
    if ( Instance >= 0 )
      goto LABEL_83;
    goto LABEL_78;
  }
  if ( (unsigned int)CallbackContext > 2 )
  {
    LODWORD(v57) = 5046;
    *(_QWORD *)&ActivityId.Data1 = "Failed to set ReverseConnectMode property in platform context";
    v17 = &unk_180194AE6;
    v56 = Instance;
    v59 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v18 = "Error HResult failed";
    goto LABEL_30;
  }
LABEL_78:
  v53 = *((_QWORD *)this + 54);
  if ( v53 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 32LL))(v53);
  if ( *((_QWORD *)this + 55) != 0 )
  {
    TCntPtr<CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks>::SafeRelease((CUMRDPListenerReverseConnectTcpUdp *)((char *)this + 440));
    *((_QWORD *)this + 55) = 0;
  }
  (*(void (__fastcall **)(CUMRDPListenerReverseConnectTcpUdp *))(*(_QWORD *)this + 40LL))(this);
LABEL_83:
  if ( pSid != nullptr )
    FreeSid(pSid);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v62);
  return (unsigned int)Instance;
}

// ==================== 0x1800522a0: CUMRDPListenerReverseConnectTcpUdp::StopListen(void) ====================
__int64 __fastcall CUMRDPListenerReverseConnectTcpUdp::StopListen(
        CUMRDPListenerReverseConnectTcpUdp *this,
        __int64 a2,
        const _GUID *a3,
        const _GUID *a4)
{
  __int64 v4; // rbx
  __int64 v6; // rdi
  __int64 v7; // rdx
  const _GUID *v8; // r8
  const _GUID *v9; // r9
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rcx
  int v11; // eax
  const struct _tlgProvider_t *v12; // rcx
  int v13; // eax
  const struct _tlgProvider_t *v14; // rcx
  const _GUID *v15; // r8
  const _GUID *v16; // r9
  __int64 *v17; // rsi
  __int64 *v18; // rsi
  __int64 v20; // [rsp+40h] [rbp-29h] BYREF
  char *v21; // [rsp+48h] [rbp-21h] BYREF
  const char *v22; // [rsp+50h] [rbp-19h] BYREF
  const char *v23; // [rsp+58h] [rbp-11h] BYREF
  const char *v24; // [rsp+60h] [rbp-9h] BYREF
  _QWORD v25[3]; // [rsp+68h] [rbp-1h] BYREF
  int v26; // [rsp+80h] [rbp+17h]
  const char *v27; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v28; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v29; // [rsp+E0h] [rbp+77h] BYREF
  unsigned __int8 *v30; // [rsp+E8h] [rbp+7Fh] BYREF

  v4 = 0;
  v29 = 0;
  v20 = 0;
  v6 = 0;
  v25[1] = 0;
  v25[2] = 0;
  v26 = 0;
  v25[0] = &CTSSimpleComPtrArray<IUMRDPConnection>::`vftable';
  v30 = nullptr;
  v28 = 0;
  if ( (unsigned int)CallbackContext > 4 )
  {
    v27 = "CUMRDPListenerReverseConnectTcpUdp::StopListen";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      this,
      &unk_18019584E,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v27);
  }
  v21 = (char *)this + 88;
  CTSCriticalSection::Lock((CUMRDPListenerReverseConnectTcpUdp *)((char *)this + 88));
  v10 = *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 13);
  if ( v10 != nullptr && *((_DWORD *)this + 28) != 0 )
  {
    v11 = (**v10)(v10, &IID_IRDPENCPlatformContext, &v20);
    if ( v11 < 0 && (unsigned int)CallbackContext > 3 )
    {
      LODWORD(v27) = v11;
      v22 = "StopListen";
      v23 = "Failed to QI for RDPENC platform context";
      v24 = "HResult failed but continue";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v12,
        &unk_18019697B,
        v8,
        v9,
        (const struct _tlgWrapSz<char> *)&v24,
        (const struct _tlgWrapSz<char> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v27,
        (const struct _tlgWrapSz<char> *)&v22);
    }
  }
  if ( *((_DWORD *)this + 58) != 0 )
  {
    v13 = CUMRDPListenerBase::StopListen(this, v7, v8, v9);
    if ( v13 < 0 && (unsigned int)CallbackContext > 3 )
    {
      LODWORD(v27) = v13;
      v24 = "StopListen";
      v23 = "Failed to stop listener.";
      v22 = "HResult failed but continue";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v14,
        &unk_18019697B,
        v15,
        v16,
        (const struct _tlgWrapSz<char> *)&v22,
        (const struct _tlgWrapSz<char> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v27,
        (const struct _tlgWrapSz<char> *)&v24);
    }
    v17 = (__int64 *)((char *)this + 448);
    if ( *((_QWORD *)this + 56) != 0 )
    {
      TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v29);
      v4 = *v17;
      v29 = *v17;
      TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v29);
      if ( *v17 != 0 )
      {
        TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerReverseConnectTcpUdp *)((char *)this + 448));
        *v17 = 0;
        TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CUMRDPListenerReverseConnectTcpUdp *)((char *)this + 448));
      }
    }
    v18 = (__int64 *)((char *)this + 432);
    if ( *((_QWORD *)this + 54) != 0 )
    {
      TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v28);
      v6 = *v18;
      v28 = *v18;
      TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v28);
      if ( *v18 != 0 )
      {
        TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerReverseConnectTcpUdp *)((char *)this + 432));
        *v18 = 0;
        TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CUMRDPListenerReverseConnectTcpUdp *)((char *)this + 432));
      }
    }
    CTSSimpleComPtrArray<CPipeVC>::ComPtrCopyAll(
      (CTSSimpleComPtrArray<CPipeVC> *)v25,
      (CUMRDPListenerReverseConnectTcpUdp *)((char *)this + 200));
    (*(void (__fastcall **)(char *))(*((_QWORD *)this + 25) + 24LL))((char *)this + 200);
    CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v21);
    v26 = 0;
    while ( (unsigned int)CTSSimpleArray<unsigned char *,16>::GetNext((CTSSimpleArray<unsigned char *, 16> *)v25, &v30) != 0 )
      (*(void (__fastcall **)(unsigned __int8 *))(*(_QWORD *)v30 + 32LL))(v30);
    CTSSimpleComPtrArray<IUMRDPConnection>::RemoveAll((CTSSimpleComPtrArray<struct IUMRDPConnection> *)v25);
    if ( v6 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
    if ( *((_QWORD *)this + 55) != 0 )
    {
      TCntPtr<CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks>::SafeRelease((CUMRDPListenerReverseConnectTcpUdp *)((char *)this + 440));
      *((_QWORD *)this + 55) = 0;
    }
    if ( v4 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
    CTraceAndLogUtil<IRdpStateTransitionEventLogCallbacks>::~CTraceAndLogUtil<IRdpStateTransitionEventLogCallbacks>((CUMRDPListenerReverseConnectTcpUdp *)((char *)this + 456));
  }
  else
  {
    CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v21);
  }
  if ( v20 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 104LL))(v20);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v28);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v29);
  CTSSimpleComPtrArray<IUMRDPConnection>::~CTSSimpleComPtrArray<IUMRDPConnection>((CTSSimpleComPtrArray<struct IUMRDPConnection> *)v25);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v20);
  return 0;
}

