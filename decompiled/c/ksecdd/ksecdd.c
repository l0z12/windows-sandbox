// Binary: ksecdd.sys
// Group:  ksecdd.c
// Functions: 376

// ==================== 0x180001008: ??$Write@U?$_tlgWrapperByVal@$00@@U1@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@33AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@4@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapperByVal<1> *a5,
        const struct _tlgWrapperByVal<1> *a6,
        const struct _tlgWrapperByVal<1> *a7,
        const struct _tlgWrapperByVal<4> *a8,
        const struct _tlgWrapperByVal<8> *a9,
        const struct _tlgWrapperByVal<4> *a10)
{
  _BYTE v11[32]; // [rsp+30h] [rbp-69h] BYREF
  const struct _tlgWrapperByVal<1> *v12; // [rsp+50h] [rbp-49h]
  __int64 v13; // [rsp+58h] [rbp-41h]
  const struct _tlgWrapperByVal<1> *v14; // [rsp+60h] [rbp-39h]
  __int64 v15; // [rsp+68h] [rbp-31h]
  const struct _tlgWrapperByVal<1> *v16; // [rsp+70h] [rbp-29h]
  __int64 v17; // [rsp+78h] [rbp-21h]
  const struct _tlgWrapperByVal<4> *v18; // [rsp+80h] [rbp-19h]
  __int64 v19; // [rsp+88h] [rbp-11h]
  const struct _tlgWrapperByVal<8> *v20; // [rsp+90h] [rbp-9h]
  __int64 v21; // [rsp+98h] [rbp-1h]
  const struct _tlgWrapperByVal<4> *v22; // [rsp+A0h] [rbp+7h]
  __int64 v23; // [rsp+A8h] [rbp+Fh]

  v22 = a10;
  v20 = a9;
  v18 = a8;
  v16 = a7;
  v14 = a6;
  v12 = a5;
  v21 = 8;
  v23 = 4;
  v19 = 4;
  v17 = 1;
  v15 = 1;
  v13 = 1;
  return tlgWriteTransfer_EtwWriteTransfer(&dword_1800191E8, a2, 0, 0, 8, v11);
}


// ==================== 0x1800011d0: SspipSslSetCredentialsAttributes ====================
CLIENT_CALL_RETURN __fastcall SspipSslSetCredentialsAttributes(__int128 *a1, __int64 a2)
{
  __int64 CurrentProcess; // rax
  CLIENT_CALL_RETURN result; // rax
  __int64 RpcConnection; // rbx
  struct _KPROCESS *v6; // rax
  __int128 v7; // [rsp+50h] [rbp-38h] BYREF
  _QWORD v8[2]; // [rsp+60h] [rbp-28h] BYREF

  v7 = *a1;
  CurrentProcess = PsGetCurrentProcess();
  if ( PsGetProcessSecurityPort(CurrentProcess) == 1 )
  {
    return (CLIENT_CALL_RETURN)3221225738LL;
  }
  else
  {
    result.Simple = IsOkayToExec();
    if ( SLODWORD(result.Simple) >= 0 )
    {
      RpcConnection = KsecpGetRpcConnection();
      if ( RpcConnection != 0 )
      {
        v6 = (struct _KPROCESS *)PsGetCurrentProcess();
        v8[0] = PsGetProcessId(v6);
        v8[1] = PsGetCurrentThreadId();
        return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&sspirpc_ProxyInfo, 0xAu, nullptr, RpcConnection, v8, &v7, a2);
      }
      else
      {
        return (CLIENT_CALL_RETURN)3221225792LL;
      }
    }
  }
  return result;
}


// ==================== 0x180001300: SecLookupAccountSid ====================
NTSTATUS __stdcall SecLookupAccountSid(
        PSID Sid,
        PULONG NameSize,
        PUNICODE_STRING NameBuffer,
        PULONG DomainSize,
        PUNICODE_STRING DomainBuffer,
        PSID_NAME_USE NameUse)
{
  return SspipLookupAccountSid(Sid, NameSize, NameBuffer, DomainSize, DomainBuffer, NameUse);
}


// ==================== 0x18000132c: SspipAcquireCredentialsHandle ====================
__int64 __fastcall SspipAcquireCredentialsHandle(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        _OWORD *a10,
        _DWORD *a11)
{
  __int64 CurrentProcess; // rax
  __int64 result; // rax
  __int64 RpcConnection; // rbx
  struct _KPROCESS *v16; // rax
  _DWORD *v17; // rcx
  CLIENT_CALL_RETURN v18; // rax
  int Pointer; // ebx
  _DWORD v21[2]; // [rsp+98h] [rbp-110h] BYREF
  __int64 v22; // [rsp+A0h] [rbp-108h]
  __int64 v23; // [rsp+A8h] [rbp-100h]
  __int64 v24; // [rsp+B0h] [rbp-F8h]
  CLIENT_CALL_RETURN v25; // [rsp+B8h] [rbp-F0h]
  _OWORD *v26; // [rsp+C0h] [rbp-E8h]
  _DWORD v27[2]; // [rsp+C8h] [rbp-E0h] BYREF
  __int64 v28; // [rsp+D0h] [rbp-D8h]
  __int64 v29; // [rsp+D8h] [rbp-D0h]
  void *v30[6]; // [rsp+E0h] [rbp-C8h] BYREF
  void *v31[6]; // [rsp+110h] [rbp-98h] BYREF
  __int128 v32; // [rsp+140h] [rbp-68h] BYREF
  _QWORD v33[2]; // [rsp+150h] [rbp-58h] BYREF

  v24 = a4;
  v23 = a7;
  v22 = a8;
  v26 = a10;
  v21[0] = 0;
  v21[1] = 0;
  v27[1] = 0;
  v32 = 0;
  memset(v30, 0, sizeof(v30));
  memset(v31, 0, sizeof(v31));
  CurrentProcess = PsGetCurrentProcess();
  if ( PsGetProcessSecurityPort(CurrentProcess) == 1 )
    return 3221225738LL;
  result = IsOkayToExec();
  if ( (int)result >= 0 )
  {
    RpcConnection = KsecpGetRpcConnection();
    if ( RpcConnection != 0 )
    {
      v16 = (struct _KPROCESS *)PsGetCurrentProcess();
      v33[0] = PsGetProcessId(v16);
      v33[1] = PsGetCurrentThreadId();
      v17 = v21;
      if ( a11 != nullptr )
        v17 = a11;
      v27[0] = a5;
      v28 = a6;
      v29 = a6;
      if ( SecpLsaInprocDispatch != 0 )
      {
        Pointer = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, __int64, __int64, int, __int64, _DWORD *, __int64, __int64, _DWORD, __int128 *, _DWORD *, _QWORD, _QWORD))(SecpLsaInprocDispatch + 8))(
                    0,
                    v33,
                    a1,
                    a2,
                    a3,
                    v24,
                    v27,
                    v23,
                    v22,
                    0,
                    &v32,
                    v17,
                    0,
                    0);
      }
      else
      {
        v25.Simple = 0;
        v18.Pointer = NdrClientCall3(
                        (MIDL_STUBLESS_PROXY_INFO *)&sspirpc_ProxyInfo,
                        4u,
                        nullptr,
                        RpcConnection,
                        v33,
                        a1,
                        a2,
                        a3,
                        v24,
                        v27,
                        v23,
                        v22,
                        0,
                        &v32,
                        v17,
                        v30,
                        v31).Pointer;
        Pointer = (int)v18.Pointer;
        v25.Pointer = v18.Pointer;
      }
      if ( Pointer >= 0 )
      {
        *a10 = v32;
        Pointer = 0;
      }
      if ( v30[4] != nullptr )
      {
        memset(v30[4], 0, LODWORD(v30[3]));
        SspiLocalFree(v30[4]);
      }
      memset(v30, 0, sizeof(v30));
      if ( v31[4] != nullptr )
      {
        memset(v31[4], 0, LODWORD(v31[3]));
        SspiLocalFree(v31[4]);
      }
      memset(v31, 0, sizeof(v31));
      return (unsigned int)Pointer;
    }
    else
    {
      return 3221225792LL;
    }
  }
  return result;
}


// ==================== 0x1800016e4: KsecCallRpcSPM ====================
__int64 __fastcall KsecCallRpcSPM(__int64 a1, __int64 a2)
{
  __int64 RpcConnection; // rax

  RpcConnection = KsecpGetRpcConnection();
  if ( RpcConnection != 0 )
    return CallRpcSPM(RpcConnection, a1, 504, a2);
  else
    return 3221225792LL;
}


// ==================== 0x18000172c: SspipFreeCredentialsHandle ====================
__int64 __fastcall SspipFreeCredentialsHandle(_QWORD *a1)
{
  __int64 CurrentProcess; // rax
  __int64 result; // rax
  __int64 RpcConnection; // rdi
  struct _KPROCESS *v5; // rax
  unsigned int v6; // ecx
  CLIENT_CALL_RETURN v7; // rbx
  void *v8[6]; // [rsp+58h] [rbp-60h] BYREF
  __int128 v9; // [rsp+88h] [rbp-30h] BYREF
  _QWORD v10[2]; // [rsp+98h] [rbp-20h] BYREF

  memset(v8, 0, sizeof(v8));
  if ( *a1 == 0 && a1[1] == 0 )
    return 0;
  CurrentProcess = PsGetCurrentProcess();
  if ( PsGetProcessSecurityPort(CurrentProcess) == 1 )
    return 3221225738LL;
  result = IsOkayToExec();
  if ( (int)result >= 0 )
  {
    RpcConnection = KsecpGetRpcConnection();
    if ( RpcConnection != 0 )
    {
      v9 = *(_OWORD *)a1;
      v5 = (struct _KPROCESS *)PsGetCurrentProcess();
      v10[0] = PsGetProcessId(v5);
      v10[1] = PsGetCurrentThreadId();
      if ( SecpLsaInprocDispatch != 0 )
      {
        LODWORD(v7.Pointer) = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, __int128 *, _QWORD))(SecpLsaInprocDispatch
                                                                                              + 16))(
                                0,
                                v10,
                                &v9,
                                0);
      }
      else
      {
        do
          v7.Pointer = NdrClientCall3(
                         (MIDL_STUBLESS_PROXY_INFO *)&sspirpc_ProxyInfo,
                         5u,
                         nullptr,
                         RpcConnection,
                         v10,
                         &v9,
                         v8).Pointer;
        while ( (LODWORD(v7.Pointer) == -1073741801 || LODWORD(v7.Pointer) == -1073741670) && (int)SspipSleep(v6) >= 0 );
      }
      if ( v8[4] != nullptr )
      {
        memset(v8[4], 0, LODWORD(v8[3]));
        SspiLocalFree(v8[4]);
      }
      memset(v8, 0, sizeof(v8));
      return LODWORD(v7.Pointer);
    }
    else
    {
      return 3221225792LL;
    }
  }
  return result;
}


// ==================== 0x18000193c: KSecLocatePackageEx ====================
__int64 __fastcall KSecLocatePackageEx(PCUNICODE_STRING String1, int a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v8; // rbx
  __int64 i; // rsi
  __int64 v11; // rax
  __int64 j; // rsi
  _QWORD *v13; // rcx
  __int64 v14; // [rsp+60h] [rbp+18h] BYREF

  KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)&v14);
  *a3 = 0;
  v8 = v14;
  if ( v14 != 0 )
  {
    for ( i = 0; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= *(_DWORD *)(v8 + 488) )
      {
        for ( j = 0; (unsigned int)j < KsecDeferredPackageCount; j = (unsigned int)(j + 1) )
        {
          if ( RtlEqualUnicodeString(String1, *((PCUNICODE_STRING *)KsecDeferredPackages + 5 * j + 1), 1u) != 0 )
          {
            if ( a2 == 0 || (*(_DWORD *)(*(_QWORD *)(v8 + 480) + 40 * j + 24) & 0x200000) == 0 )
            {
              v13 = KsecDeferredPackages;
              *a3 = *((_QWORD *)KsecDeferredPackages + 5 * j);
              v11 = v13[5 * j + 2];
              goto LABEL_9;
            }
            goto LABEL_14;
          }
        }
        goto LABEL_12;
      }
      if ( RtlEqualUnicodeString(String1, *(PCUNICODE_STRING *)(*(_QWORD *)(v8 + 480) + 40 * i + 8), 1u) != 0 )
        break;
    }
    if ( a2 == 0 || (*(_DWORD *)(*(_QWORD *)(v8 + 480) + 40 * i + 24) & 0x200000) == 0 )
    {
      *a3 = *(_QWORD *)(*(_QWORD *)(v8 + 480) + 40 * i);
      v11 = *(_QWORD *)(*(_QWORD *)(v8 + 480) + 40 * i + 16);
LABEL_9:
      *a4 = v11;
      KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v14);
      return 0;
    }
LABEL_14:
    if ( KsecddGlobalExtenderPackage != 0 )
    {
      *a3 = KsecddGlobalExtenderPackage;
      v11 = (unsigned int)KsecddGlobalExtenderPackageId;
      goto LABEL_9;
    }
LABEL_12:
    KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v14);
    return 2148074245LL;
  }
  else
  {
    KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v14);
    return 3221226238LL;
  }
}


// ==================== 0x180001aa8: SspipDeleteSecurityContext ====================
__int64 __fastcall SspipDeleteSecurityContext(_QWORD *a1)
{
  __int64 CurrentProcess; // rax
  __int64 result; // rax
  __int64 RpcConnection; // rdi
  struct _KPROCESS *v5; // rax
  unsigned int v6; // ecx
  CLIENT_CALL_RETURN v7; // rbx
  void *v8[6]; // [rsp+58h] [rbp-60h] BYREF
  __int128 v9; // [rsp+88h] [rbp-30h] BYREF
  _QWORD v10[2]; // [rsp+98h] [rbp-20h] BYREF

  memset(v8, 0, sizeof(v8));
  if ( *a1 == 0 && a1[1] == 0 )
    return 0;
  CurrentProcess = PsGetCurrentProcess();
  if ( PsGetProcessSecurityPort(CurrentProcess) == 1 )
    return 3221225738LL;
  result = IsOkayToExec();
  if ( (int)result >= 0 )
  {
    RpcConnection = KsecpGetRpcConnection();
    if ( RpcConnection != 0 )
    {
      v9 = *(_OWORD *)a1;
      v5 = (struct _KPROCESS *)PsGetCurrentProcess();
      v10[0] = PsGetProcessId(v5);
      v10[1] = PsGetCurrentThreadId();
      if ( SecpLsaInprocDispatch != 0 )
      {
        LODWORD(v7.Pointer) = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, __int128 *, _QWORD))(SecpLsaInprocDispatch
                                                                                              + 32))(
                                0,
                                v10,
                                &v9,
                                0);
      }
      else
      {
        do
          v7.Pointer = NdrClientCall3(
                         (MIDL_STUBLESS_PROXY_INFO *)&sspirpc_ProxyInfo,
                         7u,
                         nullptr,
                         RpcConnection,
                         v10,
                         &v9,
                         v8).Pointer;
        while ( (LODWORD(v7.Pointer) == -1073741670 || LODWORD(v7.Pointer) == -1073741801) && (int)SspipSleep(v6) >= 0 );
      }
      if ( v8[4] != nullptr )
      {
        memset(v8[4], 0, LODWORD(v8[3]));
        SspiLocalFree(v8[4]);
      }
      memset(v8, 0, sizeof(v8));
      return LODWORD(v7.Pointer);
    }
    else
    {
      return 3221225792LL;
    }
  }
  return result;
}


// ==================== 0x180001cc0: SspipLookupAccountSid ====================
__int64 __fastcall SspipLookupAccountSid(
        __int64 a1,
        _DWORD *a2,
        UNICODE_STRING *a3,
        _DWORD *a4,
        PUNICODE_STRING DestinationString,
        __int64 a6)
{
  __int64 RpcConnection; // r12
  __int64 CurrentProcess; // rax
  int Pointer; // ebx
  struct _KPROCESS *v14; // rax
  CLIENT_CALL_RETURN v15; // rax
  PVOID v16[2]; // [rsp+58h] [rbp-A0h] BYREF
  PVOID DataBuffer[2]; // [rsp+68h] [rbp-90h] BYREF
  __int64 v18; // [rsp+78h] [rbp-80h]
  CLIENT_CALL_RETURN v19; // [rsp+80h] [rbp-78h]
  _DWORD *v20; // [rsp+88h] [rbp-70h]
  UNICODE_STRING *v21; // [rsp+90h] [rbp-68h]
  _DWORD *v22; // [rsp+98h] [rbp-60h]
  PUNICODE_STRING v23; // [rsp+A0h] [rbp-58h]
  __int128 v24; // [rsp+A8h] [rbp-50h] BYREF

  v20 = a2;
  v21 = a3;
  v22 = a4;
  v23 = DestinationString;
  v18 = a6;
  RpcConnection = 0;
  v24 = 0;
  *(_OWORD *)v16 = 0;
  *(_OWORD *)DataBuffer = 0;
  CurrentProcess = PsGetCurrentProcess();
  if ( PsGetProcessSecurityPort(CurrentProcess) == 1 )
  {
    Pointer = -1073741558;
    goto LABEL_6;
  }
  Pointer = IsOkayToExec();
  if ( Pointer >= 0 )
  {
    RpcConnection = KsecpGetRpcConnection();
    if ( RpcConnection == 0 )
    {
      Pointer = -1073741504;
      goto LABEL_6;
    }
    Pointer = 0;
  }
  if ( Pointer >= 0 )
  {
    v14 = (struct _KPROCESS *)PsGetCurrentProcess();
    *(_QWORD *)&v24 = PsGetProcessId(v14);
    *((_QWORD *)&v24 + 1) = PsGetCurrentThreadId();
    v19.Simple = 0;
    v15.Pointer = NdrClientCall3(
                    (MIDL_STUBLESS_PROXY_INFO *)&sspirpc_ProxyInfo,
                    0xEu,
                    nullptr,
                    RpcConnection,
                    &v24,
                    a1,
                    v16,
                    DataBuffer,
                    v18).Pointer;
    Pointer = (int)v15.Pointer;
    v19.Pointer = v15.Pointer;
    if ( SLODWORD(v15.Simple) >= 0 )
    {
      if ( a2 != nullptr )
        *a2 = LOWORD(v16[0]);
      if ( a4 != nullptr )
        *a4 = LOWORD(DataBuffer[0]);
      if ( a3 == nullptr
        || LOWORD(v16[0]) > a3->MaximumLength
        || DestinationString != nullptr && LOWORD(DataBuffer[0]) > DestinationString->MaximumLength )
      {
        Pointer = -1073741789;
      }
      else
      {
        RtlCopyUnicodeString(a3, (PCUNICODE_STRING)v16);
        if ( DestinationString != nullptr )
          RtlCopyUnicodeString(DestinationString, (PCUNICODE_STRING)DataBuffer);
      }
    }
  }
LABEL_6:
  if ( v16[1] != nullptr )
    SspiLocalFree(v16[1]);
  if ( DataBuffer[1] != nullptr )
    SspiLocalFree(DataBuffer[1]);
  return (unsigned int)Pointer;
}


// ==================== 0x180001f30: SspipProcessSecurityContext ====================
__int64 __fastcall SspipProcessSecurityContext(
        __int128 *a1,
        __int128 *a2,
        __int64 a3,
        _SecBufferDesc *a4,
        int a5,
        int a6,
        _QWORD *a7,
        __int64 a8,
        _DWORD *a9,
        __int64 *a10,
        bool *a11,
        __int64 a12,
        _DWORD *a13,
        __int64 a14,
        __int64 a15)
{
  __int64 v18; // r8
  unsigned int cBuffers; // ecx
  __int64 v20; // rax
  CLIENT_CALL_RETURN v21; // rbx
  _SecBufferDesc *v22; // r13
  __int128 *v23; // rax
  __int64 *v24; // rcx
  _DWORD *v25; // r14
  _QWORD *v26; // r15
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  struct _KPROCESS *CurrentProcess; // rax
  unsigned int i; // r14d
  _QWORD *v32; // rdi
  _DWORD *v33; // r14
  __int64 result; // rax
  const void *v35; // rdx
  unsigned int j; // edi
  const char *v37; // rdx
  const char *v38; // rdx
  unsigned int v39; // r9d
  unsigned int v40; // ecx
  const void *v41; // r9
  const void *v42; // r8
  int v43; // [rsp+C0h] [rbp-378h] BYREF
  __int128 v44; // [rsp+C8h] [rbp-370h] BYREF
  _DWORD *v45; // [rsp+D8h] [rbp-360h]
  PVOID DataBuffer; // [rsp+E0h] [rbp-358h] BYREF
  _QWORD *v47; // [rsp+E8h] [rbp-350h]
  __int64 v48; // [rsp+F0h] [rbp-348h]
  _DWORD *v49; // [rsp+F8h] [rbp-340h]
  __int64 *v50; // [rsp+100h] [rbp-338h]
  int Pointer; // [rsp+108h] [rbp-330h]
  __int128 v52; // [rsp+110h] [rbp-328h] BYREF
  __int64 v53; // [rsp+120h] [rbp-318h]
  __int64 v54; // [rsp+128h] [rbp-310h]
  __int64 v55; // [rsp+130h] [rbp-308h]
  __int64 RpcConnection; // [rsp+138h] [rbp-300h]
  bool *v57; // [rsp+140h] [rbp-2F8h]
  __int64 v58; // [rsp+148h] [rbp-2F0h] BYREF
  CLIENT_CALL_RETURN v59; // [rsp+150h] [rbp-2E8h]
  __int128 *v60; // [rsp+158h] [rbp-2E0h]
  _SecBufferDesc *v62; // [rsp+168h] [rbp-2D0h]
  __int64 v63; // [rsp+170h] [rbp-2C8h]
  void *v65[6]; // [rsp+180h] [rbp-2B8h] BYREF
  void *v66[6]; // [rsp+1B0h] [rbp-288h] BYREF
  __int128 v67; // [rsp+1E0h] [rbp-258h] BYREF
  __int128 v68; // [rsp+1F0h] [rbp-248h] BYREF
  __int128 v69; // [rsp+200h] [rbp-238h] BYREF
  __int128 v70; // [rsp+210h] [rbp-228h] BYREF
  __int128 v71; // [rsp+220h] [rbp-218h] BYREF
  __int128 v72; // [rsp+230h] [rbp-208h] BYREF
  _DWORD v73[36]; // [rsp+240h] [rbp-1F8h] BYREF
  _QWORD v74[36]; // [rsp+2D0h] [rbp-168h] BYREF

  v48 = a3;
  v57 = a11;
  v63 = a3;
  v50 = a10;
  v60 = a2;
  v47 = a7;
  v49 = a9;
  v53 = a12;
  v45 = a13;
  v55 = a14;
  v54 = a15;
  v43 = 0;
  RpcConnection = 0;
  v72 = 0;
  v58 = 0;
  v71 = 0;
  v70 = 0;
  v69 = 0;
  v67 = 0;
  v68 = 0;
  v44 = 0;
  memset(v74, 0, sizeof(v74));
  memset(v73, 0, sizeof(v73));
  v52 = 0;
  DataBuffer = nullptr;
  memset(v65, 0, sizeof(v65));
  memset(v66, 0, sizeof(v66));
  if ( a1 == nullptr )
  {
    LODWORD(v21.Pointer) = -2146893054;
    goto LABEL_35;
  }
  if ( a4 != nullptr )
  {
    cBuffers = a4->cBuffers;
    if ( cBuffers > 0x12 )
    {
      if ( DebugInfoLevel == 0 )
      {
LABEL_65:
        LODWORD(v21.Pointer) = -2146893048;
        goto LABEL_35;
      }
      v37 = "SspipProcessSecurityContext: Too many input buffers: %lu\n";
LABEL_63:
      LsapDebugOut(1, v37, cBuffers);
      goto LABEL_65;
    }
    if ( cBuffers != 0 && a4->pBuffers == nullptr )
    {
      if ( DebugInfoLevel == 0 )
        goto LABEL_65;
      v38 = "SspipProcessSecurityContext: Null input buffers passed\n";
      goto LABEL_64;
    }
  }
  if ( a8 != 0 )
  {
    cBuffers = *(_DWORD *)(a8 + 4);
    if ( cBuffers > 0x12 )
    {
      if ( DebugInfoLevel == 0 )
        goto LABEL_65;
      v37 = "SspipProcessSecurityContext: Too many output buffers: %lu\n";
      goto LABEL_63;
    }
    if ( cBuffers != 0 && *(_QWORD *)(a8 + 8) == 0 )
    {
      if ( DebugInfoLevel == 0 )
        goto LABEL_65;
      v38 = "SspipProcessSecurityContext: Null output buffers passed\n";
LABEL_64:
      LsapDebugOut(1, v38, v18);
      goto LABEL_65;
    }
  }
  v20 = ((__int64 (*)(void))PsGetCurrentProcess)();
  if ( PsGetProcessSecurityPort(v20) == 1 )
  {
    LODWORD(v21.Pointer) = -1073741558;
    goto LABEL_35;
  }
  LODWORD(v21.Pointer) = IsOkayToExec();
  if ( SLODWORD(v21.Simple) >= 0 )
  {
    RpcConnection = KsecpGetRpcConnection();
    if ( RpcConnection == 0 )
    {
      LODWORD(v21.Pointer) = -1073741504;
      goto LABEL_35;
    }
    LODWORD(v21.Pointer) = 0;
  }
  if ( SLODWORD(v21.Simple) < 0 )
    goto LABEL_35;
  v71 = *a1;
  if ( a2 != nullptr )
    v70 = *a2;
  v22 = (_SecBufferDesc *)&v67;
  if ( a4 != nullptr )
    v22 = a4;
  v62 = v22;
  v23 = &v68;
  if ( a8 != 0 )
    v23 = (__int128 *)a8;
  v24 = &v58;
  if ( v50 != nullptr )
    v24 = v50;
  v50 = v24;
  LODWORD(v44) = *(_DWORD *)v23;
  v25 = (_DWORD *)v23 + 1;
  DWORD1(v44) = *((_DWORD *)v23 + 1);
  *((_QWORD *)&v44 + 1) = v74;
  v26 = (_QWORD *)v23 + 1;
  memmove(v74, *((const void **)v23 + 1), 16LL * DWORD1(v44));
  *(_QWORD *)&v52 = v44;
  *((_QWORD *)&v52 + 1) = v73;
  v29 = 0;
  if ( DWORD1(v44) != 0 )
  {
    do
    {
      v27 = (unsigned int)v29;
      *(_DWORD *)(*((_QWORD *)&v52 + 1) + 8LL * (unsigned int)v29 + 4) = *(_DWORD *)(*v26 + 16LL * (unsigned int)v29 + 4);
      v28 = *(unsigned int *)(*v26 + 16LL * (unsigned int)v29);
      *(_DWORD *)(*((_QWORD *)&v52 + 1) + 8LL * (unsigned int)v29) = v28;
      if ( (a5 & 0x100) != 0 )
        v74[2 * (unsigned int)v29 + 1] = 0;
      v29 = (unsigned int)(v29 + 1);
    }
    while ( (unsigned int)v29 < *v25 );
  }
  CurrentProcess = (struct _KPROCESS *)PsGetCurrentProcess(v28, v27, v29);
  *(_QWORD *)&v72 = PsGetProcessId(CurrentProcess);
  *((_QWORD *)&v72 + 1) = PsGetCurrentThreadId();
  if ( SecpLsaInprocDispatch != 0 )
  {
    LODWORD(v21.Pointer) = (*(__int64 (__fastcall **)(_QWORD, __int128 *, _DWORD *, __int64, __int128 *, __int128 *, int, int, __int64, __int64, _SecBufferDesc *, __int128 *, __int128 *, PVOID *, __int64, __int128 *, _DWORD *, __int64 *, int *, _QWORD, _QWORD))(SecpLsaInprocDispatch + 24))(
                             0,
                             &v72,
                             v45,
                             v48,
                             &v71,
                             &v70,
                             a5,
                             a6,
                             v55,
                             v54,
                             v22,
                             &v52,
                             &v44,
                             &DataBuffer,
                             v53,
                             &v69,
                             v49,
                             v50,
                             &v43,
                             0,
                             0);
  }
  else
  {
    v59.Simple = 0;
    v21.Pointer = NdrClientCall3(
                    (MIDL_STUBLESS_PROXY_INFO *)&sspirpc_ProxyInfo,
                    6u,
                    nullptr,
                    RpcConnection,
                    &v72,
                    v45,
                    v48,
                    &v71,
                    &v70,
                    a5,
                    a6,
                    v55,
                    v54,
                    v22,
                    &v52,
                    &v44,
                    &DataBuffer,
                    v53,
                    &v69,
                    v49,
                    v50,
                    &v43,
                    v65,
                    v66).Pointer;
    v59.Pointer = v21.Pointer;
    Pointer = (int)v21.Pointer;
  }
  if ( SLODWORD(v21.Simple) < 0 )
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(1, "SspipProcessSecurityContext: Failed RPC call: 0x%lx\n", LODWORD(v21.Pointer));
  }
  else
  {
    if ( DWORD1(v44) <= *v25 )
    {
      for ( i = 0; ; ++i )
      {
        if ( i >= DWORD1(v44) )
        {
          if ( v43 < 0 )
          {
            if ( *((_QWORD *)a2 + 1) != 0 || *(_QWORD *)a2 != 0 )
            {
              v33 = v45;
              v32 = v47;
              if ( (*v45 & 0x20) != 0 )
              {
                v41 = (const void *)v69;
                *v47 = v69;
                v42 = *((const void **)&v69 + 1);
                v32[1] = *((_QWORD *)&v69 + 1);
                LODWORD(v21.Pointer) = 0;
                if ( DebugInfoLevel != 0 )
                  LsapDebugOut(1, "SspipProcessSecurityContext: Replaced context handle %p:%p\n", v42, v41);
              }
            }
            else
            {
              v32 = v47;
              v33 = v45;
            }
            if ( v48 != 0 || (*v49 & 0x8000) == 0 )
            {
              if ( DebugInfoLevel != 0 )
                LsapDebugOut(4, "SspipProcessSecurityContext: Failed API call: 0x%lx\n", v43);
              if ( v43 == -2146893032 || v43 == -2146892950 )
                LODWORD(v21.Pointer) = CopyExtraBuffers((struct _SecBufferInfoArray *)DataBuffer, v22);
              goto LABEL_35;
            }
          }
          else
          {
            v32 = v47;
            v33 = v45;
          }
          LODWORD(v21.Pointer) = CopyExtraBuffers((struct _SecBufferInfoArray *)DataBuffer, v22);
          if ( SLODWORD(v21.Simple) >= 0 )
          {
            *v57 = (*v33 & 0x2000) != 0;
            *(_OWORD *)v32 = v69;
            LODWORD(v21.Pointer) = 0;
          }
          goto LABEL_35;
        }
        v35 = *(const void **)(*((_QWORD *)&v44 + 1) + 16LL * i + 8);
        if ( v35 != nullptr )
        {
          if ( SecpLsaInprocDispatch == 0 || (a5 & 0x100) != 0 )
          {
            *(_QWORD *)(*v26 + 16LL * i + 8) = v35;
            *(_QWORD *)(*((_QWORD *)&v44 + 1) + 16LL * i + 8) = 0;
          }
          else
          {
            v39 = *(_DWORD *)(*v26 + 16LL * i);
            v40 = *(_DWORD *)(*((_QWORD *)&v44 + 1) + 16LL * i);
            if ( v39 < v40 )
            {
              if ( DebugInfoLevel != 0 )
                LsapDebugOut(1, "SspipProcessSecurityContext: Output buffer %lu too small: %lu vs %lu\n", i, v39, v40);
              LODWORD(v21.Pointer) = -1073741789;
              goto LABEL_35;
            }
            memmove(*(void **)(*v26 + 16LL * i + 8), v35, v40);
          }
        }
        *(_QWORD *)(*v26 + 16LL * i) = *(_QWORD *)(*((_QWORD *)&v44 + 1) + 16LL * i);
      }
    }
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(
        1,
        "SspipProcessSecurityContext: Output buffers count too large: %lu vs %lu\n",
        DWORD1(v44),
        v22->cBuffers);
    LODWORD(v21.Pointer) = 261;
  }
LABEL_35:
  if ( DataBuffer != nullptr )
  {
    if ( SecpLsaInprocDispatch != 0 )
      (*(void (**)(void))SecpLsaInprocDispatch)();
    else
      SspiLocalFree(DataBuffer);
  }
  if ( *((_QWORD *)&v44 + 1) != 0 && *((_QWORD **)&v44 + 1) != v74 && SecpLsaInprocDispatch != 0 )
  {
    for ( j = 0; j < DWORD1(v44); ++j )
    {
      if ( *(_QWORD *)(*((_QWORD *)&v44 + 1) + 16LL * j + 8) != 0 )
        (*(void (**)(void))SecpLsaInprocDispatch)();
    }
    (*(void (__fastcall **)(_QWORD))SecpLsaInprocDispatch)(*((_QWORD *)&v44 + 1));
  }
  if ( v65[4] != nullptr )
  {
    memset(v65[4], 0, LODWORD(v65[3]));
    SspiLocalFree(v65[4]);
  }
  memset(v65, 0, sizeof(v65));
  if ( v66[4] != nullptr )
  {
    memset(v66[4], 0, LODWORD(v66[3]));
    SspiLocalFree(v66[4]);
  }
  memset(v66, 0, sizeof(v66));
  result = (unsigned int)v43;
  if ( SLODWORD(v21.Simple) < 0 )
    return LODWORD(v21.Pointer);
  return result;
}


// ==================== 0x180002a08: IsOkayToExecRpc ====================
__int64 __fastcall IsOkayToExecRpc(__int64 *a1, _BYTE *a2, __int64 a3)
{
  __int64 CurrentProcess; // rax
  __int64 result; // rax
  __int64 RpcConnection; // rax

  CurrentProcess = PsGetCurrentProcess(a1, a2, a3);
  if ( PsGetProcessSecurityPort(CurrentProcess) == 1 )
    return 3221225738LL;
  result = IsOkayToExec();
  if ( (int)result >= 0 )
  {
    RpcConnection = KsecpGetRpcConnection();
    if ( RpcConnection != 0 )
    {
      *a1 = RpcConnection;
      if ( a2 != nullptr )
        *a2 = 0;
      return 0;
    }
    else
    {
      return 3221225792LL;
    }
  }
  return result;
}


// ==================== 0x180002a7c: KsecpGetRpcConnection ====================
__int64 __fastcall KsecpGetRpcConnection(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  PVOID CurrentProcess; // rbx
  __int64 v5; // rbx
  unsigned int i; // eax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  CurrentProcess = (PVOID)PsGetCurrentProcess(a1, a2, a3);
  if ( CurrentProcess == KsecSystemProcess )
  {
    KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)&v8);
    v5 = v8;
    if ( v8 != 0 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(&KsecRpcLock, 0);
      v3 = *(_QWORD *)(v5 + 16);
      ExReleasePushLockSharedEx(&KsecRpcLock, 0);
      KeLeaveCriticalRegion();
    }
    KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v8);
  }
  else
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(&KsecRpcLock, 0);
    for ( i = 0; i < KsecRpcConnectionsCount; ++i )
    {
      if ( *((PVOID *)KsecRpcConnections + 2 * i) == CurrentProcess )
      {
        v3 = *((_QWORD *)KsecRpcConnections + 2 * i + 1);
        break;
      }
    }
    ExReleasePushLockSharedEx(&KsecRpcLock, 0);
    KeLeaveCriticalRegion();
  }
  return v3;
}


// ==================== 0x180002b90: MapKernelContextHandle ====================
__int64 __fastcall MapKernelContextHandle(unsigned __int64 *a1, __int64 a2)
{
  int v4; // esi
  ULONG_PTR v5; // rcx
  ULONG_PTR BugCheckParameter1; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)&BugCheckParameter1);
  v5 = BugCheckParameter1;
  if ( BugCheckParameter1 == 0 )
  {
    KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&BugCheckParameter1);
    return 3221226238LL;
  }
  if ( *(_QWORD *)(BugCheckParameter1 + 464) != 0 )
  {
    if ( a1 != nullptr && a2 != 0 )
    {
      if ( *a1 != 0 || a1[1] != 0 )
      {
        if ( *a1 < *(unsigned int *)(BugCheckParameter1 + 472) && a1[1] < MmUserProbeAddress )
        {
          *(_OWORD *)a2 = *(_OWORD *)a1;
          ReleaseSiloKsecddLsaState(v5);
          return 0;
        }
        v4 = KernelPackageCallValidatorWorkers::CallValidator<long (*_SECPKG_KERNEL_FUNCTION_TABLE::*)(unsigned __int64,unsigned __int64 *),24>::InvokeById(
               *a1,
               a1[1],
               (unsigned __int64 *)(a2 + 8));
        if ( v4 >= 0 )
          *(_QWORD *)a2 = *a1;
      }
      else
      {
        *(_OWORD *)a2 = *(_OWORD *)a1;
      }
      KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&BugCheckParameter1);
      return (unsigned int)v4;
    }
    else
    {
      KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&BugCheckParameter1);
      return 3221225485LL;
    }
  }
  else
  {
    KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&BugCheckParameter1);
    return 3221225473LL;
  }
}


// ==================== 0x180002d70: KsecFastIoDeviceControl ====================
char __fastcall KsecFastIoDeviceControl(
        __int64 a1,
        __int64 a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        int a7,
        __int64 a8)
{
  unsigned int v8; // ebx
  __int64 CurrentServerSilo; // rax
  __int64 v12; // r8
  ULONG_PTR v13; // rdx
  signed __int64 v14; // rax
  signed __int64 v15; // rcx
  signed __int64 v16; // rtt
  ULONG_PTR v17; // rbx
  __int64 v19; // rdi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  int v23; // edi
  char v24; // di
  int inserted; // eax
  signed __int64 v26; // rax
  bool v27; // cc
  signed __int64 v28; // rax
  __int64 CurrentProcess; // rax
  __int64 v30; // r8
  __int64 v31; // rsi
  char v32; // bp
  ULONG_PTR v33; // rax
  struct _WORK_QUEUE_ITEM *v34; // rcx
  ULONG_PTR v35; // rax
  void *v36; // rcx
  bool v37; // zf
  const void *v38; // rax
  unsigned int v39; // [rsp+30h] [rbp-28h] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+38h] [rbp-20h] BYREF
  ULONG_PTR v41[3]; // [rsp+40h] [rbp-18h] BYREF

  v8 = KsecddSiloContextSlot;
  v39 = 0;
  BugCheckParameter1 = 0;
  v41[0] = 0;
  CurrentServerSilo = PsGetCurrentServerSilo();
  PsGetPermanentSiloContext(CurrentServerSilo, v8, v41);
  v13 = v41[0];
  if ( v41[0] == 0 )
  {
    v35 = PsGetCurrentServerSilo();
    KeBugCheckEx(0x18Au, v35, 0, 0, 0);
  }
  _m_prefetchw((const void *)(v41[0] + 528));
  v14 = *(_QWORD *)(v41[0] + 528);
  do
  {
    v15 = v14 + 1;
    if ( (unsigned __int64)(v14 + 1) <= 1 )
    {
      if ( v14 != 0 )
        __fastfail(0xEu);
      goto LABEL_6;
    }
    v16 = v14;
    v14 = _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 528), v15, v14);
  }
  while ( v16 != v14 );
  v17 = v41[0];
  BugCheckParameter1 = v41[0];
  if ( v41[0] == 0 )
  {
LABEL_6:
    *(_DWORD *)a8 = -1073741058;
    *(_QWORD *)(a8 + 8) = 0;
    KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&BugCheckParameter1);
    return 0;
  }
  v19 = *(_QWORD *)v41[0];
  if ( PsGetCurrentProcess(v15, v13, v12) == v19 )
  {
    v23 = a7;
    if ( a7 == 3735663 )
    {
      if ( a4 == 16 )
      {
        v24 = 1;
        inserted = KsecIoctlHandleFunctionReturn(a3, 16);
      }
      else
      {
LABEL_10:
        v24 = 0;
        inserted = -1073741637;
      }
LABEL_11:
      *(_DWORD *)a8 = inserted;
      *(_QWORD *)(a8 + 8) = v39;
      v26 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v17 + 528), 0xFFFFFFFFFFFFFFFFuLL);
      v27 = v26 <= 1;
      v28 = v26 - 1;
      if ( !v27 )
        return v24;
      if ( v28 != 0 )
        __fastfail(0xEu);
      if ( KeGetCurrentIrql() != 0 )
      {
        v33 = BugCheckParameter1;
        v34 = (struct _WORK_QUEUE_ITEM *)(BugCheckParameter1 + 496);
        *(_QWORD *)(BugCheckParameter1 + 512) = CleanKsecddLsaState;
        v34->Parameter = (PVOID)v33;
        v34->List.Flink = nullptr;
        ExQueueWorkItem(v34, DelayedWorkQueue);
      }
      else
      {
        CleanKsecddLsaState(BugCheckParameter1);
      }
      return v24;
    }
LABEL_21:
    switch ( v23 )
    {
      case 3735592:
        v24 = 1;
        inserted = KsecIoctlAllocPool(a3, a4, a5, a6, &v39);
        break;
      case 3735596:
        v24 = 1;
        inserted = KsecIoctlFreePool(a3, a4);
        break;
      case 3735600:
        v24 = 1;
        inserted = KsecIoctlCopyPool(a3, a4);
        break;
      case 3735604:
        v24 = 1;
        inserted = KsecIoctlDupLsaHandle(a3, a4, a5, a6, &v39);
        break;
      case 3735612:
        v24 = 1;
        inserted = KsecIoctlClientCallback(a3, a4, a5, a6, &v39);
        break;
      case 3735628:
        v24 = 1;
        inserted = KsecIoctlAllocVm(a3, a4, a5, a6, &v39);
        break;
      case 3735632:
        v24 = 1;
        inserted = KsecIoctlFreeVm(a3, a4);
        break;
      case 3735636:
        v24 = 1;
        inserted = KsecIoctlCopyVm(a3, a4);
        break;
      case 3735644:
        v24 = 1;
        inserted = KsecIoctlInsertProtectedProcessAddress(a3, a4);
        break;
      case 3735648:
        v24 = 1;
        inserted = KsecIoctlRemoveProtectedProcessAddress(a3, a4);
        break;
      case 3735680:
        v24 = 1;
        inserted = KsecUpdateUserTokenSessionId(a3, a4);
        break;
      default:
        goto LABEL_10;
    }
    goto LABEL_11;
  }
  CurrentProcess = PsGetCurrentProcess(v21, v20, v22);
  v23 = a7;
  if ( (unsigned int)PsIsProtectedProcess(CurrentProcess) != 0 && ((a7 - 3735644) & 0xFFFFFFFB) == 0 )
    goto LABEL_21;
  v36 = (void *)(_UNKNOWN *__ptr32)((char *)jpt_1800030A7[(unsigned __int8)byte_1800167FD[a7 - 3735592]] + 0x180000000LL);
  switch ( a7 )
  {
    case 3735592:
    case 3735596:
    case 3735600:
    case 3735604:
    case 3735612:
    case 3735628:
    case 3735632:
    case 3735636:
    case 3735658:
    case 3735663:
    case 3735680:
      v37 = DebugInfoLevel == 0;
      v32 = 1;
      v31 = a8;
      *(_DWORD *)a8 = -1073741790;
      if ( !v37 )
      {
        v38 = (const void *)PsGetCurrentProcess(v36, 0x180000000uLL, v30);
        LsapDebugOut(1, "KsecFastIoDeviceControl: Control 0x%lx from process 0x%p denied\n", a7, v38);
      }
      break;
    default:
      v31 = a8;
      v32 = 0;
      *(_DWORD *)a8 = -1073741637;
      break;
  }
  *(_QWORD *)(v31 + 8) = 0;
  ReleaseSiloKsecddLsaState(v17);
  return v32;
}


// ==================== 0x180003260: ?ReleaseSiloKsecddLsaState@@YAXPEAU_KSECDDLSASTATE@@@Z ====================
void __fastcall ReleaseSiloKsecddLsaState(ULONG_PTR BugCheckParameter1)
{
  signed __int64 v2; // rax
  bool v3; // cc
  signed __int64 v4; // rax

  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter1 + 528), 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v2 <= 1;
  v4 = v2 - 1;
  if ( v3 )
  {
    if ( v4 != 0 )
      __fastfail(0xEu);
    if ( KeGetCurrentIrql() != 0 )
    {
      *(_QWORD *)(BugCheckParameter1 + 520) = BugCheckParameter1;
      *(_QWORD *)(BugCheckParameter1 + 512) = CleanKsecddLsaState;
      *(_QWORD *)(BugCheckParameter1 + 496) = 0;
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(BugCheckParameter1 + 496), DelayedWorkQueue);
    }
    else
    {
      CleanKsecddLsaState(BugCheckParameter1);
    }
  }
}


// ==================== 0x1800032ec: ?KsecIoctlDupLsaHandle@@YAJPEAXK0KPEAK@Z ====================
__int64 __fastcall KsecIoctlDupLsaHandle(void *Src, int a2, char *a3, unsigned int a4, unsigned int *a5)
{
  unsigned int v9; // ebx
  __int64 v10; // rbx
  HANDLE v12; // r8
  ULONG HandleAttributes; // eax
  NTSTATUS v14; // eax
  HANDLE TargetHandle; // [rsp+40h] [rbp-28h] BYREF
  HANDLE SourceHandle[2]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v17; // [rsp+58h] [rbp-10h]
  __int64 v18; // [rsp+70h] [rbp+8h] BYREF

  *(_OWORD *)SourceHandle = 0;
  v17 = 0;
  TargetHandle = nullptr;
  KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)&v18);
  if ( Src != nullptr && a3 != nullptr && a2 == 24 )
  {
    if ( a4 < 8 )
    {
      if ( DebugInfoLevel != 0 )
        LsapDebugOut(1, "KsecIoctlDupLsaHandle: Output buffer too small: %lu\n", a4);
      v9 = 0xC0000023;
      goto LABEL_10;
    }
    v10 = v18;
    if ( v18 == 0 )
    {
      v9 = 0xC00002FE;
LABEL_10:
      KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v18);
      return v9;
    }
    if ( ((unsigned __int8)Src & 7) != 0 )
      ExRaiseDatatypeMisalignment();
    RtlCopyFromUser(SourceHandle, Src, 0x18u);
    if ( ((unsigned __int8)a3 & 7) != 0 )
      ExRaiseDatatypeMisalignment();
    if ( (unsigned __int64)(a3 + 8) > MmUserProbeAddress || a3 + 8 < a3 )
      v10 = v18;
    v12 = SourceHandle[1];
    if ( SourceHandle[1] != nullptr )
    {
      HandleAttributes = 0;
    }
    else
    {
      v12 = KsecSystemProcessHandle;
      HandleAttributes = 512;
    }
    v14 = ZwDuplicateObject(*(HANDLE *)(v10 + 8), SourceHandle[0], v12, &TargetHandle, 0, HandleAttributes, 2u);
    v9 = v14;
    if ( v14 < 0 )
    {
      if ( DebugInfoLevel != 0 )
        LsapDebugOut(1, "[%d] Failed handle 0x%lx dup: 0x%lx\n", v17, LODWORD(SourceHandle[0]), v14);
      goto LABEL_10;
    }
    RtlWriteULong64ToUser(a3, TargetHandle);
    *a5 = 8;
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(8, "[%d] Handle dup : 0x%lx -> 0x%lx\n", v17, LODWORD(SourceHandle[0]), (_DWORD)TargetHandle);
    KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v18);
    return 0;
  }
  else
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(1, "KsecIoctlDupLsaHandle: Bad params: 0x%p, 0x%p, %lu\n", Src, a3, a2);
    KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v18);
    return 3221225485LL;
  }
}


// ==================== 0x180003530: ?KsecIoctlCopyVm@@YAJPEAXK@Z ====================
__int64 __fastcall KsecIoctlCopyVm(void *Src, int a2)
{
  struct _EPROCESS **v4; // rbx
  ULONG64 v6; // rdx
  NTSTATUS v7; // eax
  unsigned int v8; // esi
  struct _EPROCESS *v9; // rdi
  struct _EPROCESS *v10; // rsi
  const void *v11; // r14
  void *v12; // r15
  struct _EPROCESS *v13; // r12
  unsigned __int64 v14; // rbx
  unsigned int ValidVm; // eax
  int v16; // r9d
  unsigned int v17; // ebx
  int v18; // eax
  __int128 Handle; // [rsp+40h] [rbp-48h] BYREF
  __int128 v20; // [rsp+50h] [rbp-38h]
  struct _EPROCESS **v21; // [rsp+90h] [rbp+8h] BYREF
  PVOID Object; // [rsp+A0h] [rbp+18h] BYREF

  Handle = 0;
  v20 = 0;
  KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)&v21);
  if ( Src != nullptr && a2 == 32 )
  {
    v4 = v21;
    if ( v21 != nullptr )
    {
      if ( ((unsigned __int8)Src & 7) != 0 )
        ExRaiseDatatypeMisalignment();
      RtlCopyFromUser(&Handle, Src, 0x20u);
      if ( DWORD2(v20) != 0 )
      {
        v6 = v20 + DWORD2(v20);
        if ( v6 > MmUserProbeAddress || v6 < (unsigned __int64)v20 )
          v4 = v21;
      }
      Object = nullptr;
      v7 = ObReferenceObjectByHandle((HANDLE)Handle, 0, (POBJECT_TYPE)PsProcessType, 0, &Object, nullptr);
      v8 = v7;
      v9 = (struct _EPROCESS *)Object;
      if ( v7 >= 0 )
      {
        if ( HIDWORD(v20) != 0 )
        {
          v10 = *v4;
          v11 = (const void *)v20;
          v12 = *((void **)&Handle + 1);
          v13 = (struct _EPROCESS *)Object;
        }
        else
        {
          v10 = (struct _EPROCESS *)Object;
          v11 = *((const void **)&Handle + 1);
          v13 = *v4;
          v12 = (void *)v20;
        }
        KeEnterCriticalRegion();
        ExAcquirePushLockSharedEx(&KsecValidAddressLock, 0);
        v14 = DWORD2(v20);
        ValidVm = KsecFindValidVm(v9, *((unsigned __int8 **)&Handle + 1), DWORD2(v20), 0xFFFFFFFF);
        if ( ValidVm == v16 )
        {
          if ( DebugInfoLevel != 0 )
            LsapDebugOut(
              1,
              "KsecIoctlCopyVm: KsecFindValidVm 0x%p/0x%p (%u bytes) failed\n",
              v9,
              *((const void **)&Handle + 1),
              v14);
          v17 = 0xC0000022;
        }
        else
        {
          v18 = KsecCopyVirtualMemory(v10, v11, v13, v12, v14);
          v17 = v18;
          if ( v18 < 0 && DebugInfoLevel != 0 )
            LsapDebugOut(
              1,
              "KsecIoctlCopyVm: KsecCopyVirtualMemory 0x%p/0x%p -> 0x%p/0x%p failed: 0x%lx\n",
              v10,
              v11,
              v13,
              v12,
              v18);
        }
        ExReleasePushLockSharedEx(&KsecValidAddressLock, 0);
        KeLeaveCriticalRegion();
        ObfDereferenceObject(v9);
        KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v21);
        return v17;
      }
      else
      {
        if ( DebugInfoLevel != 0 )
          LsapDebugOut(1, "KsecIoctlCopyVm: ObReferenceObjectByHandle 0x%p failed: 0x%lx\n", (const void *)Handle, v7);
        KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v21);
        return v8;
      }
    }
    else
    {
      KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v21);
      return 3221226238LL;
    }
  }
  else
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(1, "KsecIoctlCopyVm: Bad params: 0x%p, %lu\n", Src, a2);
    KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v21);
    return 3221225485LL;
  }
}


// ==================== 0x1800037f8: IsOkayToExec ====================
__int64 IsOkayToExec()
{
  __int64 v0; // rcx
  unsigned int v1; // ebx
  int Client; // eax

  v1 = 0;
  if ( (int)LocateClient() >= 0 )
    return 0;
  LOBYTE(v0) = 1;
  Client = CreateClient(v0, 0);
  if ( Client < 0 )
    return (unsigned int)Client;
  return v1;
}


// ==================== 0x18000382c: LocateClient ====================
__int64 __fastcall LocateClient(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 CurrentProcess; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8

  CurrentProcess = PsGetCurrentProcess(a1, a2, a3);
  if ( PsGetProcessSecurityPort(CurrentProcess) == 1 )
    return 3221225524LL;
  else
    return KsecpGetRpcConnection(v5, v4, v6) == 0 ? 0xC0000034 : 0;
}


// ==================== 0x180003878: CreateClient ====================
__int64 __fastcall CreateClient(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // si
  char v4; // bp
  struct _KTHREAD *CurrentThread; // rdi
  struct _KPROCESS *CurrentProcess; // rax
  HANDLE ProcessId; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v12; // rax
  __int64 v13; // rdx
  int v14; // eax
  NTSTATUS v15; // ebx
  HANDLE Handle; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v17; // [rsp+60h] [rbp+18h] BYREF
  int v18; // [rsp+68h] [rbp+20h] BYREF

  Handle = nullptr;
  v3 = a2;
  v18 = 0;
  v4 = a1;
  v17 = 0;
  CurrentThread = KeGetCurrentThread();
  CurrentProcess = (struct _KPROCESS *)PsGetCurrentProcess(a1, a2, a3);
  ProcessId = PsGetProcessId(CurrentProcess);
  if ( ProcessId != PsGetThreadProcessId(CurrentThread) )
    return 3221225506LL;
  v12 = PsGetCurrentProcess(v9, v8, v10);
  if ( PsGetProcessSecurityPort(v12) == 1 )
    return 3221225738LL;
  if ( v3 == 0 )
  {
    v14 = OpenSyncEvent(&Handle);
    if ( v14 < 0 )
    {
      if ( DebugInfoLevel != 0 )
        LsapDebugOut(1, "KSec:  Failed to open event, %x\n", v14);
      return 2148074244LL;
    }
    v15 = ZwWaitForSingleObject(Handle, 0, nullptr);
    ZwClose(Handle);
    if ( v15 < 0 )
      return 2148074244LL;
  }
  if ( (int)KsecCreateRpcConnection((unsigned __int64)"KSecDD" & -(__int64)(v4 != 0), v13, &v17, &v18) < 0 )
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(1, "KSec: Connection failed, postponing\n");
    return 2148074244LL;
  }
  InitializePackages(v17);
  return 0;
}


// ==================== 0x1800039d0: SspiLocalFree ====================
void __stdcall SspiLocalFree(PVOID DataBuffer)
{
  if ( DataBuffer != nullptr )
    ExFreePoolWithTag(DataBuffer, 0);
}


// ==================== 0x1800039f4: ?CopyExtraBuffers@@YAJPEAU_SecBufferInfoArray@@PEAU_SecBufferDesc@@@Z ====================
__int64 __fastcall CopyExtraBuffers(struct _SecBufferInfoArray *a1, _SecBufferDesc *a2)
{
  unsigned int v4; // eax
  unsigned int cBuffers; // r9d
  __int64 v6; // rbx
  unsigned int v8; // ecx
  __int64 v9; // rdx
  bool v10; // zf

  if ( a1 == nullptr )
    return 0;
  if ( a2 != nullptr )
  {
    v4 = *((_DWORD *)a1 + 1);
    cBuffers = a2->cBuffers;
    if ( v4 <= cBuffers )
    {
      v6 = 0;
      if ( v4 != 0 )
      {
        do
        {
          v8 = *(_DWORD *)(8 * v6 + *((_QWORD *)a1 + 1) + 4);
          if ( v8 - 4 <= 1 )
          {
            v9 = (unsigned int)v6;
            v10 = DebugInfoLevel == 0;
            a2->pBuffers[v9].BufferType = v8;
            a2->pBuffers[v9].cbBuffer = *(_DWORD *)(8 * v6 + *((_QWORD *)a1 + 1));
            if ( !v10 )
              LsapDebugOut(
                16,
                "SspipProcessSecurityContext: InputBuffer %lu changed: %lu, %p, %lu\n",
                v6,
                a2->pBuffers[(unsigned int)v6].BufferType,
                a2->pBuffers[(unsigned int)v6].pvBuffer,
                a2->pBuffers[(unsigned int)v6].cbBuffer);
          }
          v6 = (unsigned int)(v6 + 1);
        }
        while ( (unsigned int)v6 < *((_DWORD *)a1 + 1) );
      }
      return 0;
    }
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(1, "SspipProcessSecurityContext: Extra buffers count too large: %lu vs %lu\n", v4, cBuffers);
  }
  else if ( DebugInfoLevel != 0 )
  {
    LsapDebugOut(1, "SspipProcessSecurityContext: Extra buffers with NULL input\n");
  }
  return 261;
}


// ==================== 0x180003af8: ?KsecIoctlAllocVm@@YAJPEAXK0KPEAK@Z ====================
__int64 __fastcall KsecIoctlAllocVm(void *Src, int a2, void *a3, unsigned int a4, unsigned int *a5)
{
  unsigned int v7; // esi
  PVOID v8; // rbx
  NTSTATUS v9; // eax
  int inserted; // eax
  unsigned int v11; // ebx
  PVOID BaseAddress; // [rsp+40h] [rbp-38h] BYREF
  ULONG_PTR RegionSize; // [rsp+48h] [rbp-30h] BYREF
  PVOID Object[2]; // [rsp+50h] [rbp-28h] BYREF
  __int128 Handle; // [rsp+60h] [rbp-18h] BYREF
  HANDLE ProcessHandle; // [rsp+80h] [rbp+8h] BYREF

  Handle = 0;
  ProcessHandle = nullptr;
  if ( Src == nullptr || a3 == nullptr || a2 != 16 )
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(1, "KsecIoctlAllocVm: Bad params: 0x%p 0x%p, %lu\n", Src, a3, a2);
    return 3221225485LL;
  }
  if ( a4 < 8 )
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(1, "KsecIoctlAllocVm: Output buffer too small: %lu\n", a4);
    return 3221225507LL;
  }
  if ( ((unsigned __int8)Src & 7) != 0 )
    ExRaiseDatatypeMisalignment();
  RtlCopyFromUser(&Handle, Src, 0x10u);
  if ( ((unsigned __int8)a3 & 7) != 0 )
    ExRaiseDatatypeMisalignment();
  Object[0] = nullptr;
  v7 = ObReferenceObjectByHandle((HANDLE)Handle, 0, (POBJECT_TYPE)PsProcessType, 0, Object, nullptr);
  v8 = Object[0];
  Object[1] = Object[0];
  if ( (v7 & 0x80000000) != 0 )
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(1, "KsecIoctlAllocVm: ObReferenceObjectByHandle for 0x%p failed: 0x%lx\n", (_QWORD)Handle, v7);
    return v7;
  }
  if ( (unsigned int)PsIsProtectedProcess(Object[0]) == 0 )
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(1, "KsecIoctlAllocVm: process 0x%p is not a protected process\n", v8);
    ObfDereferenceObject(v8);
    return 3221225485LL;
  }
  v7 = ObOpenObjectByPointer(v8, 0x200u, nullptr, 0, (POBJECT_TYPE)PsProcessType, 0, &ProcessHandle);
  ObfDereferenceObject(v8);
  if ( (v7 & 0x80000000) != 0 )
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(1, "KsecIoctlAllocVm: ObOpenObjectByPointer for 0x%p failed: 0x%lx\n", v8, v7);
    return v7;
  }
  BaseAddress = nullptr;
  RegionSize = DWORD2(Handle);
  v9 = ZwAllocateVirtualMemory(ProcessHandle, &BaseAddress, 0, &RegionSize, 0x1000u, 4u);
  v7 = v9;
  if ( v9 < 0 )
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(1, "KsecIoctlAllocVm: ZwAllocateVirtualMemory for 0x%p failed: 0x%lx\n", ProcessHandle, v9);
    ZwClose(ProcessHandle);
    return v7;
  }
  inserted = KsecInsertValidVm(ProcessHandle, (struct _EPROCESS *)v8, (unsigned __int8 *)BaseAddress, DWORD2(Handle), 0);
  v11 = inserted;
  if ( inserted >= 0 )
  {
    RtlWriteULong64ToUser(a3, BaseAddress);
    *a5 = 8;
    return 0;
  }
  else
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(
        1,
        "KsecIoctlAllocVm: KsecInsertValidVm for 0x%p/0x%p failed: 0x%lx\n",
        ProcessHandle,
        BaseAddress,
        inserted);
    RegionSize = DWORD2(Handle);
    ZwFreeVirtualMemory(ProcessHandle, &BaseAddress, &RegionSize, 0x8000u);
    ZwClose(ProcessHandle);
    return v11;
  }
}


// ==================== 0x180003ec0: ?KsecIoctlRemoveProtectedProcessAddress@@YAJPEAXK@Z ====================
__int64 __fastcall KsecIoctlRemoveProtectedProcessAddress(void *Src, int a2)
{
  __int64 v2; // r8
  struct _EPROCESS *CurrentProcess; // rax
  unsigned __int8 *v5[2]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v5 = 0;
  if ( Src != nullptr && a2 == 16 )
  {
    if ( ((unsigned __int8)Src & 7) != 0 )
      ExRaiseDatatypeMisalignment();
    RtlCopyFromUser(v5, Src, 0x10u);
    CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(v5[0], v5[0] + 1, v2);
    KsecRemoveValidVm(CurrentProcess, v5[0]);
    return 0;
  }
  else
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(1, "KsecIoctlRemoveProtectedProcessAddress: Bad params: 0x%p, %lu\n", Src, a2);
    return 3221225485LL;
  }
}


// ==================== 0x180003f70: ?KsecIoctlInsertProtectedProcessAddress@@YAJPEAXK@Z ====================
__int64 __fastcall KsecIoctlInsertProtectedProcessAddress(void *Src, int a2)
{
  unsigned int v2; // ebx
  unsigned __int8 *v3; // rdx
  unsigned __int8 *v4; // rcx
  __int64 v5; // r8
  struct _EPROCESS *CurrentProcess; // rax
  int inserted; // eax
  unsigned __int8 *v9[2]; // [rsp+30h] [rbp-18h] BYREF

  *(_OWORD *)v9 = 0;
  v2 = 0;
  if ( Src != nullptr && a2 == 16 )
  {
    if ( ((unsigned __int8)Src & 7) != 0 )
      ExRaiseDatatypeMisalignment();
    RtlCopyFromUser(v9, Src, 0x10u);
    if ( LODWORD(v9[1]) != 0 )
    {
      v4 = v9[0];
      v3 = &v9[0][LODWORD(v9[1])];
    }
    CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(v4, v3, v5);
    inserted = KsecInsertValidVm(nullptr, CurrentProcess, v9[0], (unsigned int)v9[1], 1u);
    if ( inserted < 0 )
      return (unsigned int)inserted;
    return v2;
  }
  else
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(1, "KsecIoctlInsertProtectedProcessAddress: Bad params: 0x%p, %lu\n", Src, a2);
    return 3221225485LL;
  }
}


// ==================== 0x180004050: BCryptDecrypt ====================
NTSTATUS __stdcall BCryptDecrypt(
        BCRYPT_KEY_HANDLE hKey,
        PUCHAR pbInput,
        ULONG cbInput,
        void *pPaddingInfo,
        PUCHAR pbIV,
        ULONG cbIV,
        PUCHAR pbOutput,
        ULONG cbOutput,
        ULONG *pcbResult,
        ULONG dwFlags)
{
  NTSTATUS (__fastcall *v10)(BCRYPT_KEY_HANDLE, PUCHAR, ULONG, void *, PUCHAR, ULONG, PUCHAR, ULONG, ULONG *, ULONG); // rbx

  if ( gKsecpBCryptExtension2 != nullptr
    && (v10 = *((NTSTATUS (__fastcall **)(BCRYPT_KEY_HANDLE, PUCHAR, ULONG, void *, PUCHAR, ULONG, PUCHAR, ULONG, ULONG *, ULONG))gKsecpBCryptExtension2
              + 9)) != nullptr )
  {
    return v10(hKey, pbInput, cbInput, pPaddingInfo, pbIV, cbIV, pbOutput, cbOutput, pcbResult, dwFlags);
  }
  else
  {
    return -1073741822;
  }
}


// ==================== 0x1800040e0: BCryptEncrypt ====================
NTSTATUS __stdcall BCryptEncrypt(
        BCRYPT_KEY_HANDLE hKey,
        PUCHAR pbInput,
        ULONG cbInput,
        void *pPaddingInfo,
        PUCHAR pbIV,
        ULONG cbIV,
        PUCHAR pbOutput,
        ULONG cbOutput,
        ULONG *pcbResult,
        ULONG dwFlags)
{
  NTSTATUS (__fastcall *v10)(BCRYPT_KEY_HANDLE, PUCHAR, ULONG, void *, PUCHAR, ULONG, PUCHAR, ULONG, ULONG *, ULONG); // rbx

  if ( gKsecpBCryptExtension2 != nullptr
    && (v10 = *((NTSTATUS (__fastcall **)(BCRYPT_KEY_HANDLE, PUCHAR, ULONG, void *, PUCHAR, ULONG, PUCHAR, ULONG, ULONG *, ULONG))gKsecpBCryptExtension2
              + 14)) != nullptr )
  {
    return v10(hKey, pbInput, cbInput, pPaddingInfo, pbIV, cbIV, pbOutput, cbOutput, pcbResult, dwFlags);
  }
  else
  {
    return -1073741822;
  }
}


// ==================== 0x180004170: KsecIoctlHandleFunctionReturn ====================
__int64 __fastcall KsecIoctlHandleFunctionReturn(unsigned __int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  unsigned int v4; // ebx
  __int64 CurrentServerSilo; // rax
  ULONG_PTR v6; // rdx
  signed __int64 v7; // rax
  signed __int64 v8; // rtt
  ULONG_PTR v9; // rbx
  unsigned int v10; // edi
  signed __int64 v11; // rcx
  bool v12; // cc
  signed __int64 v13; // rcx
  ULONG_PTR v15; // rax
  ULONG_PTR BugCheckParameter1; // [rsp+60h] [rbp+18h]
  ULONG_PTR v17; // [rsp+68h] [rbp+20h] BYREF

  v2 = a2;
  if ( a2 < 0x10 )
    return 3221225507LL;
  if ( a1 == 0 )
    return 3221225485LL;
  BugCheckParameter1 = 0;
  v17 = 0;
  v4 = KsecddSiloContextSlot;
  CurrentServerSilo = PsGetCurrentServerSilo();
  PsGetPermanentSiloContext(CurrentServerSilo, v4, &v17);
  v6 = v17;
  if ( v17 == 0 )
  {
    v15 = PsGetCurrentServerSilo();
    KeBugCheckEx(0x18Au, v15, 0, 0, 0);
  }
  _m_prefetchw((const void *)(v17 + 528));
  v7 = *(_QWORD *)(v17 + 528);
  while ( (unsigned __int64)(v7 + 1) > 1 )
  {
    v8 = v7;
    v7 = _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 528), v7 + 1, v7);
    if ( v8 == v7 )
    {
      v9 = v17;
      BugCheckParameter1 = v17;
      goto LABEL_8;
    }
  }
  if ( v7 != 0 )
    __fastfail(0xEu);
  v9 = 0;
LABEL_8:
  if ( v9 != 0 )
  {
    _InterlockedDecrement64((volatile signed __int64 *)(136LL * KeGetCurrentProcessorNumberEx(nullptr)
                                                      + *(_QWORD *)(v9 + 320)
                                                      + 16));
    v9 = BugCheckParameter1;
  }
  if ( a1 + v2 > MmUserProbeAddress || a1 + v2 < a1 )
    v9 = BugCheckParameter1;
  v10 = CallInProgressCompleted(a1, a1, (unsigned int)v2);
  if ( v9 == 0 )
    return v10;
  v11 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 528), 0xFFFFFFFFFFFFFFFFuLL);
  v12 = v11 <= 1;
  v13 = v11 - 1;
  if ( !v12 )
    return v10;
  if ( v13 != 0 )
    __fastfail(0xEu);
  if ( KeGetCurrentIrql() != 0 )
  {
    *(_QWORD *)(BugCheckParameter1 + 512) = CleanKsecddLsaState;
    *(_QWORD *)(BugCheckParameter1 + 520) = BugCheckParameter1;
    *(_QWORD *)(BugCheckParameter1 + 496) = 0;
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(BugCheckParameter1 + 496), DelayedWorkQueue);
  }
  else
  {
    CleanKsecddLsaState(BugCheckParameter1);
  }
  return v10;
}


// ==================== 0x1800043d0: KSecReferenceListEntry ====================
__int64 __fastcall KSecReferenceListEntry(ULONG64 a1, unsigned int a2, unsigned __int8 a3)
{
  __int64 v3; // r9
  __int64 v4; // r8
  signed __int32 v7; // ecx

  v3 = a3;
  v4 = a2;
  if ( a1 < MmUserProbeAddress )
    return 3221225480LL;
  if ( **(_DWORD **)(a1 + 24) == 0 )
    return KSecReferenceListEntryPaged(a1, a1, v4, v3);
  v7 = v4 & 0xFFFFFF | 0x58000000;
  if ( (_BYTE)v3 == 0 )
    v7 = v4;
  if ( (_DWORD)v4 != _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 20), v7, v4) )
    return 3221225480LL;
  if ( (_BYTE)v3 == 0 )
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  return 0;
}


// ==================== 0x180004440: KSecDereferenceListEntry ====================
__int64 __fastcall KSecDereferenceListEntry(__int64 a1, _BYTE *a2)
{
  __int64 v3; // rdx
  __int64 result; // rax

  v3 = a1;
  LOBYTE(a1) = 0;
  if ( **(_DWORD **)(v3 + 24) == 0 )
    return KSecDereferenceListEntryPaged(a1, v3, a2);
  result = _InterlockedAdd((volatile signed __int32 *)(v3 + 16), 0xFFFFFFFF) == 0;
  if ( a2 != nullptr )
    *a2 = result;
  return result;
}


// ==================== 0x180004480: HandlePendingIrps ====================
void __fastcall HandlePendingIrps(char *InsertContext)
{
  struct _FAST_MUTEX *v2; // rbx
  PIRP v3; // rax
  IRP *v4; // r13
  PMDL MdlAddress; // rcx
  PVOID *MappedSystemVa; // r12
  _QWORD *v7; // r15
  NTSTATUS v8; // eax
  _QWORD *v9; // rdi
  char *v10; // rax
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rsi
  __int64 v20; // rdi
  __int64 v21; // rbx
  __int64 CurrentProcess; // rax
  char *v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // rax
  _QWORD *v26; // rax
  __int64 v27; // rbx
  __int64 v28; // rax
  volatile signed __int64 *v29; // rdx
  volatile signed __int64 *v30; // roff
  void *v31; // rcx
  ULONG BugCheckOnFailure[2]; // [rsp+20h] [rbp-58h]
  ULONG Priority; // [rsp+28h] [rbp-50h]
  __int64 v34; // [rsp+40h] [rbp-38h] BYREF
  _QWORD *v35; // [rsp+48h] [rbp-30h]
  _QWORD *v36; // [rsp+50h] [rbp-28h]
  char *v37; // [rsp+58h] [rbp-20h]
  volatile signed __int64 *CurrentAsyncPerfCounterSet; // [rsp+60h] [rbp-18h]
  ULONG_PTR v39[2]; // [rsp+68h] [rbp-10h] BYREF
  int v40; // [rsp+C0h] [rbp+48h] BYREF
  ULONG_PTR RegionSize; // [rsp+C8h] [rbp+50h] BYREF
  _QWORD *v42; // [rsp+D0h] [rbp+58h]
  char *v43; // [rsp+D8h] [rbp+60h]

  if ( *((char **)InsertContext + 22) == InsertContext + 176 || *((char **)InsertContext + 12) == InsertContext + 96 )
    return;
  v2 = (struct _FAST_MUTEX *)(InsertContext + 112);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)InsertContext + 2);
  v3 = IoCsqRemoveNextIrp((PIO_CSQ)(InsertContext + 32), InsertContext);
  v4 = v3;
  if ( v3 == nullptr )
  {
    KeReleaseGuardedMutex(v2);
    return;
  }
  MdlAddress = v3->MdlAddress;
  if ( MdlAddress->ByteCount < 8
    || ((MdlAddress->MdlFlags & 5) == 0
      ? (MappedSystemVa = (PVOID *)MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, nullptr, 0, 0x40000010u))
      : (MappedSystemVa = (PVOID *)MdlAddress->MappedSystemVa),
        MappedSystemVa == nullptr) )
  {
    v4->IoStatus.Status = -1073741811;
    KeReleaseGuardedMutex(v2);
LABEL_37:
    IofCompleteRequest(v4, 0);
    return;
  }
  *MappedSystemVa = nullptr;
  KeReleaseGuardedMutex(v2);
  CurrentAsyncPerfCounterSet = (volatile signed __int64 *)KsecGetCurrentAsyncPerfCounterSet(InsertContext);
  RegionSize = 0;
  v7 = (_QWORD *)PendingCallPullBatch(&RegionSize, InsertContext);
  v36 = v7;
  _InterlockedAdd64(CurrentAsyncPerfCounterSet + 4, RegionSize);
  RegionSize += 4LL;
  if ( v7 == nullptr )
  {
    IoCsqInsertIrpEx((PIO_CSQ)(InsertContext + 32), v4, nullptr, InsertContext);
    return;
  }
  v8 = ZwAllocateVirtualMemory(*((HANDLE *)InsertContext + 1), MappedSystemVa, 0, &RegionSize, 0x1000u, 4u);
  if ( v8 < 0 )
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(1, "%hs - Failed to allocate memory for the call batch (status 0x%x).\n", "HandlePendingIrps", v8);
    HandlePendingCallList(InsertContext, v7, 3221225626LL);
    IoCsqInsertIrpEx((PIO_CSQ)(InsertContext + 32), v4, nullptr, InsertContext);
LABEL_16:
    *MappedSystemVa = nullptr;
    return;
  }
  v9 = nullptr;
  v37 = (char *)*MappedSystemVa;
  v10 = v37 + 4;
  RegionSize -= 4LL;
  v4->IoStatus.Information = 4;
  v4->IoStatus.Status = 0;
  v34 = 0;
  v40 = 0;
  v43 = v10;
  v42 = nullptr;
  do
  {
    v35 = (_QWORD *)*v7;
    if ( RegionSize < *(unsigned int *)(v7[2] + 40LL) )
    {
      v11 = 3221225626LL;
LABEL_22:
      PendingCallFailure(InsertContext, v7, v11);
      goto LABEL_29;
    }
    v12 = CallInProgressStarted(v7);
    if ( v12 < 0 )
    {
      v11 = (unsigned int)v12;
      goto LABEL_22;
    }
    v19 = v7[2];
    v20 = *(_QWORD *)InsertContext;
    v21 = *(unsigned int *)(v19 + 40);
    CurrentProcess = PsGetCurrentProcess(v14, v13, v15);
    LOBYTE(Priority) = 0;
    *(_QWORD *)BugCheckOnFailure = v21;
    v23 = v43;
    if ( (int)MmCopyVirtualMemory(CurrentProcess, v19, v20, v43, *(_QWORD *)BugCheckOnFailure, Priority, &v34) >= 0 )
    {
      v9 = v42;
      v24 = *(unsigned int *)(v7[2] + 40LL);
      RegionSize -= v24;
      v25 = v7[2];
      v43 = &v23[v24];
      v17 = *(unsigned int *)(v25 + 40);
      v4->IoStatus.Information += v17;
      ++v40;
      if ( v9 != nullptr )
      {
        v26 = (_QWORD *)v9[1];
        if ( (_QWORD *)*v26 != v9 )
          __fastfail(3u);
        *v7 = v9;
        v7[1] = v26;
        *v26 = v7;
        v9[1] = v7;
      }
      else
      {
        v9 = v7;
        v42 = v7;
        v7[1] = v7;
        *v7 = v7;
      }
    }
    else
    {
      PendingCallFailure(InsertContext, v7, 3221225626LL);
      v9 = v42;
    }
LABEL_29:
    v7 = v35;
  }
  while ( v35 != v36 );
  if ( v40 <= 0 )
    goto LABEL_37;
  v27 = *(_QWORD *)InsertContext;
  v28 = PsGetCurrentProcess(v17, v16, v18);
  LOBYTE(Priority) = 0;
  if ( (int)MmCopyVirtualMemory(v28, &v40, v27, v37, 4, Priority, &v34) >= 0 )
  {
    HandlePendingCallList(InsertContext, v9, 0);
    v29 = CurrentAsyncPerfCounterSet;
    v30 = CurrentAsyncPerfCounterSet;
    _InterlockedAdd64(CurrentAsyncPerfCounterSet, -v40);
    _InterlockedAdd64(v30 + 2, v40);
    _InterlockedAdd64(v29 + 3, v40);
    _InterlockedIncrement64(v29 + 1);
    IoctlIpcPrintNoop("Founding pending calls, responding immediately on Irp: %p\n", v4);
    goto LABEL_37;
  }
  HandlePendingCallList(InsertContext, v9, 3221225626LL);
  IoCsqInsertIrpEx((PIO_CSQ)(InsertContext + 32), v4, nullptr, InsertContext);
  if ( *MappedSystemVa != nullptr )
  {
    v31 = *((void **)InsertContext + 1);
    v39[0] = 0;
    NtFreeVirtualMemory(v31, MappedSystemVa, v39, 0x8000u);
    goto LABEL_16;
  }
}


// ==================== 0x180004880: KsecGetCurrentAsyncPerfCounterSet ====================
__int64 __fastcall KsecGetCurrentAsyncPerfCounterSet(__int64 a1)
{
  return 136LL * KeGetCurrentProcessorNumberEx(nullptr) + *(_QWORD *)(a1 + 320);
}


// ==================== 0x1800048c0: ?IsValid@KsecddLsaStateRef@@QEAA_NXZ ====================
bool __fastcall KsecddLsaStateRef::IsValid(KsecddLsaStateRef *this)
{
  return *(_QWORD *)this != 0;
}


// ==================== 0x1800048d0: HandlePendingCallList ====================
__int64 __fastcall HandlePendingCallList(__int64 a1, _QWORD *a2, int a3)
{
  _QWORD *v4; // rdi
  _QWORD *v6; // rbx
  __int64 result; // rax

  if ( a2 != nullptr )
  {
    v4 = a2;
    do
    {
      v6 = (_QWORD *)*a2;
      if ( a3 < 0 )
        result = PendingCallFailure(a1, a2, (unsigned int)a3);
      else
        result = PendingCallDelete(a2);
      a2 = v6;
    }
    while ( v6 != v4 );
  }
  return result;
}


// ==================== 0x180004940: BCryptGetProperty ====================
NTSTATUS __stdcall BCryptGetProperty(
        BCRYPT_HANDLE hObject,
        LPCWSTR pszProperty,
        PUCHAR pbOutput,
        ULONG cbOutput,
        ULONG *pcbResult,
        ULONG dwFlags)
{
  NTSTATUS (__fastcall *v6)(BCRYPT_HANDLE, LPCWSTR, PUCHAR, _QWORD, ULONG *, ULONG); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v6 = *((NTSTATUS (__fastcall **)(BCRYPT_HANDLE, LPCWSTR, PUCHAR, _QWORD, ULONG *, ULONG))gKsecpBCryptExtension2
             + 24)) != nullptr )
  {
    return v6(hObject, pszProperty, pbOutput, cbOutput, pcbResult, dwFlags);
  }
  else
  {
    return -1073741822;
  }
}


// ==================== 0x1800049a0: SecAllocate ====================
PVOID __fastcall SecAllocate(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // edi
  void *Pool2; // rax
  PVOID P; // [rsp+48h] [rbp+10h] BYREF
  ULONG_PTR RegionSize; // [rsp+50h] [rbp+18h] BYREF

  P = nullptr;
  v3 = a1;
  RegionSize = (unsigned int)a1;
  v4 = a1;
  if ( (PVOID)PsGetCurrentProcess(a1, a2, a3) == KsecSystemProcess )
  {
    Pool2 = (void *)ExAllocatePool2(256, v3, 1516598091);
    P = Pool2;
    if ( Pool2 == nullptr )
      return nullptr;
    if ( (int)KsecInsertValidAddress((unsigned __int8 *)Pool2, v4) < 0 )
    {
      ExFreePoolWithTag(P, 0);
      return nullptr;
    }
  }
  else if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &P, 0, &RegionSize, 0x1000u, 4u) < 0 )
  {
    return nullptr;
  }
  return P;
}


// ==================== 0x180004a70: SecAllocateForcePool ====================
unsigned __int8 *__fastcall SecAllocateForcePool(unsigned int a1)
{
  unsigned __int8 *Pool2; // rax
  unsigned __int8 *v3; // rbx

  Pool2 = (unsigned __int8 *)ExAllocatePool2(256, a1, 1516598091);
  v3 = Pool2;
  if ( Pool2 != nullptr )
  {
    if ( (int)KsecInsertValidAddress(Pool2, a1) >= 0 )
      return v3;
    ExFreePoolWithTag(v3, 0);
  }
  return nullptr;
}


// ==================== 0x180004af0: KsecInsertValidAddress ====================
__int64 __fastcall KsecInsertValidAddress(unsigned __int8 *a1, unsigned int a2, char a3, int a4)
{
  char v4; // r15
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  _QWORD *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  PVOID CurrentProcess; // rax
  PVOID v18; // rax
  int v19; // r14d
  NTSTATUS v20; // eax
  unsigned int v21; // edi
  unsigned __int8 *v22; // r13
  struct _EPROCESS *v23; // rax
  unsigned int inserted; // edi
  __int64 v25; // r14
  void *Pool2; // rax
  void *v27; // r15
  _QWORD *v28; // rax
  int v29; // r8d
  BOOL v30; // ebp
  __int64 v31; // rcx
  unsigned int v32; // edx
  bool v33; // cc
  __int128 MemoryInformation; // [rsp+30h] [rbp-68h] BYREF
  __int128 v35; // [rsp+40h] [rbp-58h]
  __int128 v36; // [rsp+50h] [rbp-48h]
  __int64 v37; // [rsp+A0h] [rbp+8h] BYREF
  int v38; // [rsp+B8h] [rbp+20h]

  v38 = a4;
  v4 = 0;
  if ( a1 == nullptr )
    return 0;
  KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)&v37);
  v9 = v37;
  if ( v37 == 0 )
  {
    KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v37);
    return 3221226238LL;
  }
  if ( (unsigned int)Feature_2746239290__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    v13 = (_QWORD *)MmUserProbeAddress;
    if ( (unsigned __int64)a1 > MmUserProbeAddress )
      goto LABEL_21;
    if ( (a3 & 0x20) == 0 )
    {
LABEL_8:
      KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v37);
      return 3221225496LL;
    }
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    CurrentProcess = (PVOID)PsGetCurrentProcess(v15, v14, v16);
    if ( CurrentProcess != KsecSystemProcess )
    {
      if ( CurrentProcess == *(PVOID *)v9 || (unsigned int)PsIsProtectedProcess(CurrentProcess) == 0 )
        goto LABEL_12;
      goto LABEL_18;
    }
    goto LABEL_20;
  }
  if ( (a3 & 4) != 0 )
    goto LABEL_20;
  v18 = (PVOID)PsGetCurrentProcess(v11, v10, v12);
  if ( (a3 & 0x20) == 0 )
  {
    if ( v18 != KsecSystemProcess )
    {
LABEL_12:
      KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v37);
      return 0;
    }
    goto LABEL_20;
  }
  if ( v18 == KsecSystemProcess )
  {
LABEL_20:
    v13 = (_QWORD *)MmUserProbeAddress;
LABEL_21:
    v19 = a3 & 1;
    if ( (a3 & 1) == 0 )
      goto LABEL_36;
    goto LABEL_22;
  }
  if ( v18 == *(PVOID *)v9 || (unsigned int)PsIsProtectedProcess(v18) == 0 )
    goto LABEL_12;
LABEL_18:
  v13 = (_QWORD *)MmUserProbeAddress;
  v19 = a3 & 1;
  v4 = 1;
LABEL_22:
  MemoryInformation = 0;
  v35 = 0;
  v36 = 0;
  if ( (unsigned __int64)a1 > *v13 )
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(1, "KsecInsertValidAddress: Cannot get size for a pool range\n");
    goto LABEL_8;
  }
  v20 = ZwQueryVirtualMemory(
          (HANDLE)0xFFFFFFFFFFFFFFFFLL,
          a1,
          MemoryBasicVlmInformation,
          &MemoryInformation,
          0x30u,
          nullptr);
  v21 = v20;
  if ( v20 < 0 )
  {
    if ( DebugInfoLevel != 0 )
    {
      LsapDebugOut(1, "KsecInsertValidAddress: Failed to query VM at 0x%p: 0x%lx\n", a1, v20);
      KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v37);
      return v21;
    }
    goto LABEL_51;
  }
  v12 = HIDWORD(MemoryInformation);
  if ( HIDWORD(MemoryInformation) != 0x20000 )
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(1, "KsecInsertValidAddress: Queried VM is not private: 0x%lx\n", HIDWORD(MemoryInformation));
    KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v37);
    return 3221225793LL;
  }
  if ( v19 != 0 )
  {
    v11 = 0xFFFFFFFFLL;
    if ( (_QWORD)v35 + (_QWORD)MemoryInformation - (_QWORD)a1 > 0xFFFFFFFF )
    {
      KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v37);
      return 3221225621LL;
    }
    a2 = v35 + MemoryInformation - (_DWORD)a1;
  }
LABEL_36:
  v22 = &a1[a2];
  if ( v22 < a1 )
  {
    KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v37);
    return 3221225485LL;
  }
  if ( v4 != 0 )
  {
    v23 = (struct _EPROCESS *)PsGetCurrentProcess(v11, v10, v12);
    inserted = KsecInsertValidVm(nullptr, v23, a1, a2, 1u);
    KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v37);
    return inserted;
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(&KsecValidAddressLock, 0);
  if ( KsecValidAddressesCount == KsecValidAddressesSize )
  {
    v25 = KsecValidAddressesSize + 512;
    if ( (unsigned int)v25 >= 0x5555555
      || (Pool2 = (void *)ExAllocatePool2(256, 48 * v25, 1667593035), v27 = Pool2, Pool2 == nullptr) )
    {
      ExReleasePushLockExclusiveEx(&KsecValidAddressLock, 0);
      KeLeaveCriticalRegion();
      v21 = 0xC000009A;
LABEL_51:
      KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v37);
      return v21;
    }
    memmove(Pool2, KsecValidAddresses, 48LL * KsecValidAddressesCount);
    ExFreePoolWithTag(KsecValidAddresses, 0);
    KsecValidAddresses = v27;
    KsecValidAddressesSize = v25;
  }
  v28 = KsecValidAddresses;
  v29 = v38;
  v30 = (a3 & 2) != 0;
  v31 = 6LL * KsecValidAddressesCount;
  v32 = KsecValidAddressesCount + 1;
  v33 = ++KsecValidAddressesCount <= KsecValidAddressesCountPeak;
  *((_QWORD *)KsecValidAddresses + v31) = a1;
  v28[v31 + 1] = v22;
  LODWORD(v28[v31 + 2]) = v30;
  HIDWORD(v28[v31 + 2]) = v29;
  *(_OWORD *)&v28[v31 + 4] = *(_OWORD *)(v9 + 544);
  if ( !v33 )
    KsecValidAddressesCountPeak = v32;
  if ( DebugInfoLevel != 0 )
    LsapDebugOut(8, "Range added     : 0x%p <-> 0x%p; %lu [count = %lu]\n", a1, &a1[a2], v30, v32);
  ExReleasePushLockExclusiveEx(&KsecValidAddressLock, 0);
  KeLeaveCriticalRegion();
  KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v37);
  return 0;
}


// ==================== 0x180004fa0: BCryptImportKey ====================
NTSTATUS __stdcall BCryptImportKey(
        BCRYPT_ALG_HANDLE hAlgorithm,
        BCRYPT_KEY_HANDLE hImportKey,
        LPCWSTR pszBlobType,
        BCRYPT_KEY_HANDLE *phKey,
        PUCHAR pbKeyObject,
        ULONG cbKeyObject,
        PUCHAR pbInput,
        ULONG cbInput,
        ULONG dwFlags)
{
  NTSTATUS (__fastcall *v9)(BCRYPT_ALG_HANDLE, BCRYPT_KEY_HANDLE, LPCWSTR, BCRYPT_KEY_HANDLE *, PUCHAR, ULONG, PUCHAR, ULONG, ULONG); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v9 = *((NTSTATUS (__fastcall **)(BCRYPT_ALG_HANDLE, BCRYPT_KEY_HANDLE, LPCWSTR, BCRYPT_KEY_HANDLE *, PUCHAR, ULONG, PUCHAR, ULONG, ULONG))gKsecpBCryptExtension2
             + 26)) != nullptr )
  {
    return v9(hAlgorithm, hImportKey, pszBlobType, phKey, pbKeyObject, cbKeyObject, pbInput, cbInput, dwFlags);
  }
  else
  {
    return -1073741822;
  }
}


// ==================== 0x180005030: SslGetServerIdentity ====================
__int64 __fastcall SslGetServerIdentity(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64, int); // rax

  if ( gKsecpSslExtension != nullptr
    && (v5 = *((__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int))gKsecpSslExtension + 7)) != nullptr )
  {
    return v5(a1, a2, a3, a4, a5);
  }
  else
  {
    return 3221225474LL;
  }
}


// ==================== 0x180005080: BCryptHashData ====================
NTSTATUS __stdcall BCryptHashData(BCRYPT_HASH_HANDLE hHash, PUCHAR pbInput, ULONG cbInput, ULONG dwFlags)
{
  NTSTATUS (__fastcall *v4)(BCRYPT_HASH_HANDLE, PUCHAR, ULONG, ULONG); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v4 = *((NTSTATUS (__fastcall **)(BCRYPT_HASH_HANDLE, PUCHAR, ULONG, ULONG))gKsecpBCryptExtension2 + 25)) != nullptr )
  {
    return v4(hHash, pbInput, cbInput, dwFlags);
  }
  else
  {
    return -1073741822;
  }
}


// ==================== 0x1800050c0: BCryptCreateHash ====================
NTSTATUS __stdcall BCryptCreateHash(
        BCRYPT_ALG_HANDLE hAlgorithm,
        BCRYPT_HASH_HANDLE *phHash,
        PUCHAR pbHashObject,
        ULONG cbHashObject,
        PUCHAR pbSecret,
        ULONG cbSecret,
        ULONG dwFlags)
{
  NTSTATUS (__fastcall *v7)(BCRYPT_ALG_HANDLE, BCRYPT_HASH_HANDLE *, PUCHAR, _QWORD, PUCHAR, ULONG, ULONG); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v7 = *((NTSTATUS (__fastcall **)(BCRYPT_ALG_HANDLE, BCRYPT_HASH_HANDLE *, PUCHAR, _QWORD, PUCHAR, ULONG, ULONG))gKsecpBCryptExtension2
             + 8)) != nullptr )
  {
    return v7(hAlgorithm, phHash, pbHashObject, cbHashObject, pbSecret, cbSecret, dwFlags);
  }
  else
  {
    return -1073741822;
  }
}


// ==================== 0x180005130: ?CopyString@?$AsyncSspiMarshaler@UKernelAllocator@@@@QEAAJPEAU_UNICODE_STRING@@0@Z ====================
int __fastcall AsyncSspiMarshaler<KernelAllocator>::CopyString(
        AsyncSspiMarshaler<struct KernelAllocator> *this,
        _UNICODE_STRING *a2,
        _UNICODE_STRING *a3)
{
  int result; // eax

  *a2 = 0;
  if ( *((_QWORD *)this + 1) == 0 )
    return -1073741664;
  if ( a3 == nullptr )
    return 0;
  result = AsyncSspiMarshaler<KernelAllocator>::CopyBuffer<unsigned char>(
             this,
             (unsigned __int8 **)&a2->Buffer,
             (unsigned __int8 *)a3->Buffer,
             a3->Length);
  if ( result >= 0 )
  {
    a2->Length = a3->Length;
    a2->MaximumLength = a3->Length;
  }
  return result;
}


// ==================== 0x1800051a0: CsqAcquireLock ====================
void __fastcall CsqAcquireLock(PIO_CSQ Csq, PKIRQL Irql)
{
  *Irql = KeAcquireSpinLockRaiseToDpc(&SpinLock);
}


// ==================== 0x1800051d0: ??BKsecddLsaStateRef@@QEAAPEAU_KSECDDLSASTATE@@XZ ====================
__int64 __fastcall KsecddLsaStateRef::operator _KSECDDLSASTATE *(KsecddLsaStateRef *this)
{
  return *(_QWORD *)this;
}


// ==================== 0x1800051e0: CsqRemoveIrp ====================
void __fastcall CsqRemoveIrp(PIO_CSQ Csq, PIRP Irp)
{
  struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *p_ListEntry; // rdx
  struct _LIST_ENTRY *Flink; // rcx
  struct _LIST_ENTRY *Blink; // rax

  p_ListEntry = (struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *)&Irp->Tail.Overlay.ListEntry;
  Flink = p_ListEntry->ListEntry.Flink;
  if ( (struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *)p_ListEntry->ListEntry.Flink->Blink != p_ListEntry
    || (struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *)(Blink = p_ListEntry->ListEntry.Blink)->Flink != p_ListEntry )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
}


// ==================== 0x180005210: IoctlIpcPrintNoop ====================
void __fastcall IoctlIpcPrintNoop(const char *a1)
{
  ;
}


// ==================== 0x180005230: CsqReleaseLock ====================
void __fastcall CsqReleaseLock(PIO_CSQ Csq, KIRQL Irql)
{
  KeReleaseSpinLock(&SpinLock, Irql);
}


// ==================== 0x180005260: SecFree ====================
__int64 SecFree()
{
  return SecFreeCommon((HANDLE)0xFFFFFFFFFFFFFFFFLL);
}


// ==================== 0x180005290: SecFreeForKsecCaller ====================
__int64 SecFreeForKsecCaller()
{
  return SecFreeCommon((HANDLE)0xFFFFFFFFFFFFFFFFLL);
}


// ==================== 0x1800052c0: SecFreeCommon ====================
__int64 __fastcall SecFreeCommon(HANDLE ProcessHandle, void *a2, __int64 a3, int a4)
{
  struct _EPROCESS *CurrentProcess; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int8 *v9; // rcx
  void *v10; // rax
  void **v11; // [rsp+20h] [rbp-18h] BYREF
  ULONG_PTR RegionSize[2]; // [rsp+28h] [rbp-10h] BYREF
  PVOID BaseAddress; // [rsp+48h] [rbp+10h] BYREF

  BaseAddress = a2;
  RegionSize[0] = 0;
  if ( a2 == nullptr )
    return 0;
  CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(ProcessHandle, a2, a3);
  KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)&v11);
  if ( v11 == nullptr
    || CurrentProcess == KsecSystemProcess
    || CurrentProcess == *v11
    || a4 != -3
    || (unsigned int)PsIsProtectedProcess(CurrentProcess) == 0 )
  {
    v9 = (unsigned __int8 *)BaseAddress;
    goto LABEL_15;
  }
  IsEnabledDeviceUsageNoInline = Feature_3629870394__private_IsEnabledDeviceUsageNoInline();
  v9 = (unsigned __int8 *)BaseAddress;
  if ( IsEnabledDeviceUsageNoInline != 0 && BaseAddress > MmHighestUserAddress )
  {
LABEL_15:
    if ( (unsigned int)KsecRemoveValidAddressCommon(v9) != 0 )
      goto LABEL_12;
LABEL_16:
    KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v11);
    return 0;
  }
  v10 = (void *)KsecRemoveValidVm(CurrentProcess, (unsigned __int8 *)BaseAddress);
  if ( v10 == nullptr )
    goto LABEL_16;
  ZwClose(v10);
LABEL_12:
  if ( (unsigned __int64)BaseAddress >= MmUserProbeAddress )
    ExFreePoolWithTag(BaseAddress, 0);
  else
    ZwFreeVirtualMemory(ProcessHandle, &BaseAddress, RegionSize, 0x8000u);
  if ( DebugInfoLevel != 0 )
    LsapDebugOut(8, "[%d] Mem  free   : 0x%p\n", a4, BaseAddress);
  KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v11);
  return 1;
}


// ==================== 0x180005440: CsqPeekNextIrp ====================
struct _LIST_ENTRY **__fastcall CsqPeekNextIrp(PIO_CSQ Csq, PIRP Irp, _QWORD *PeekContext)
{
  struct _LIST_ENTRY *Flink; // rax

  Flink = (struct _LIST_ENTRY *)PeekContext[12];
  if ( Flink == (struct _LIST_ENTRY *)(PeekContext + 12) )
    return nullptr;
  if ( Irp != nullptr )
    Flink = Irp->Tail.Overlay.ListEntry.Flink;
  return &Flink[-11].Blink;
}


// ==================== 0x180005470: CsqInsertIrpEx ====================
__int64 __fastcall CsqInsertIrpEx(struct _IO_CSQ *Csq, PIRP Irp, struct _LIST_ENTRY *InsertContext)
{
  struct _LIST_ENTRY *Blink; // rax
  struct _LIST_ENTRY *v4; // r8
  struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *p_ListEntry; // rdx

  Blink = InsertContext[6].Blink;
  v4 = InsertContext + 6;
  p_ListEntry = (struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *)&Irp->Tail.Overlay.ListEntry;
  if ( Blink->Flink != v4 )
    __fastfail(3u);
  p_ListEntry->ListEntry.Blink = Blink;
  p_ListEntry->ListEntry.Flink = v4;
  Blink->Flink = &p_ListEntry->ListEntry;
  v4->Blink = &p_ListEntry->ListEntry;
  return 0;
}


// ==================== 0x1800054b0: BCryptDestroyHash ====================
NTSTATUS __stdcall BCryptDestroyHash(BCRYPT_HASH_HANDLE hHash)
{
  NTSTATUS (__fastcall *v1)(BCRYPT_HASH_HANDLE); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v1 = *((NTSTATUS (__fastcall **)(BCRYPT_HASH_HANDLE))gKsecpBCryptExtension2 + 10)) != nullptr )
  {
    return v1(hHash);
  }
  else
  {
    return -1073741822;
  }
}


// ==================== 0x1800054f0: BCryptFinishHash ====================
NTSTATUS __stdcall BCryptFinishHash(BCRYPT_HASH_HANDLE hHash, PUCHAR pbOutput, ULONG cbOutput, ULONG dwFlags)
{
  NTSTATUS (__fastcall *v4)(BCRYPT_HASH_HANDLE, PUCHAR, ULONG, ULONG); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v4 = *((NTSTATUS (__fastcall **)(BCRYPT_HASH_HANDLE, PUCHAR, ULONG, ULONG))gKsecpBCryptExtension2 + 18)) != nullptr )
  {
    return v4(hHash, pbOutput, cbOutput, dwFlags);
  }
  else
  {
    return -1073741822;
  }
}


// ==================== 0x180005530: BCryptDestroyKey ====================
NTSTATUS __stdcall BCryptDestroyKey(BCRYPT_KEY_HANDLE hKey)
{
  NTSTATUS (__fastcall *v1)(BCRYPT_KEY_HANDLE); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v1 = *((NTSTATUS (__fastcall **)(BCRYPT_KEY_HANDLE))gKsecpBCryptExtension2 + 11)) != nullptr )
  {
    return v1(hKey);
  }
  else
  {
    return -1073741822;
  }
}


// ==================== 0x180005564: KsecDisconnectRpcConnection ====================
__int64 __fastcall KsecDisconnectRpcConnection(struct _EPROCESS *a1)
{
  unsigned int v2; // ebx
  void *ContextHandle; // [rsp+38h] [rbp+10h] BYREF
  struct _EPROCESS **v5; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  ContextHandle = KsecpRemoveRpcConnection(a1);
  if ( ContextHandle != nullptr )
  {
    KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)&v5);
    if ( v5 != nullptr && a1 == *v5 )
    {
      if ( (unsigned __int8)PsIsCurrentThreadInServerSilo() != 0 )
        RpcSsDestroyClientContext(&ContextHandle);
    }
    else if ( a1 != KsecSystemProcess )
    {
      v2 = DisconnectRpcConnectionAsync(ContextHandle);
    }
    KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v5);
  }
  return v2;
}


// ==================== 0x1800055fc: ?KsecpRemoveRpcConnection@@YAPEAXPEAU_EPROCESS@@@Z ====================
__int64 __fastcall KsecpRemoveRpcConnection(struct _EPROCESS *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  int v5; // r12d
  unsigned int i; // ebx
  unsigned int v7; // r14d
  __int64 v8; // rbp
  unsigned int v10; // r8d
  unsigned int v11; // r14d
  void *Pool2; // rax
  void *v13; // rbp
  __int64 v14; // rbx
  __int64 v15; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0;
  v5 = 0;
  i = 0;
  if ( (PVOID)PsGetCurrentProcess(a1, a2, a3) == KsecSystemProcess )
  {
    KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)&v15);
    v14 = v15;
    if ( v15 != 0 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(&KsecRpcLock, 0);
      v4 = *(_QWORD *)(v14 + 16);
      *(_QWORD *)(v14 + 16) = 0;
      ExReleasePushLockExclusiveEx(&KsecRpcLock, 0);
      KeLeaveCriticalRegion();
    }
    KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v15);
    return v4;
  }
  if ( KsecRpcConnectionsCount != 0 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(&KsecRpcLock, 0);
    v7 = 1;
    while ( 2 )
    {
      if ( v7 <= 2 )
      {
        v4 = 0;
        for ( i = 0; ; ++i )
        {
          if ( i >= KsecRpcConnectionsCount )
            goto LABEL_10;
          if ( a1 == *((struct _EPROCESS **)KsecRpcConnections + 2 * i) )
            break;
        }
        v8 = *((_QWORD *)KsecRpcConnections + 2 * i + 1);
        v4 = v8;
        if ( v8 == 0 )
          goto LABEL_10;
        if ( v7 != 1 )
        {
LABEL_28:
          ++v7;
          v4 = v8;
          continue;
        }
        if ( (unsigned __int8)ExTryConvertPushLockSharedToExclusiveEx(&KsecRpcLock, 0) != 0 )
        {
          v5 = 1;
        }
        else
        {
          ExReleasePushLockSharedEx(&KsecRpcLock, 0);
          KeLeaveCriticalRegion();
          KeEnterCriticalRegion();
          ExAcquirePushLockExclusiveEx(&KsecRpcLock, 0);
          v5 = 1;
          if ( i >= KsecRpcConnectionsCount || a1 != *((struct _EPROCESS **)KsecRpcConnections + 2 * i) )
            goto LABEL_28;
        }
      }
      break;
    }
    v10 = KsecRpcConnectionsCount;
    if ( KsecRpcConnectionsCount > 1 )
      *((__m128i *)KsecRpcConnections + i) = *((__m128i *)KsecRpcConnections + KsecRpcConnectionsCount - 1);
    KsecRpcConnectionsCount = v10 - 1;
    if ( v10 - 1 + 512 < KsecRpcConnectionsSize )
    {
      v11 = KsecRpcConnectionsSize - 256;
      Pool2 = (void *)ExAllocatePool2(256, 16LL * (KsecRpcConnectionsSize - 256), 1667593035);
      v13 = Pool2;
      if ( Pool2 != nullptr )
      {
        memmove(Pool2, KsecRpcConnections, 16LL * KsecRpcConnectionsCount);
        ExFreePoolWithTag(KsecRpcConnections, 0);
        KsecRpcConnections = v13;
        KsecRpcConnectionsSize = v11;
      }
    }
LABEL_10:
    if ( v5 != 0 )
      ExReleasePushLockExclusiveEx(&KsecRpcLock, 0);
    else
      ExReleasePushLockSharedEx(&KsecRpcLock, 0);
    KeLeaveCriticalRegion();
    return v4;
  }
  return 0;
}


// ==================== 0x1800058c4: KsecRemoveValidVm ====================
__int64 __fastcall KsecRemoveValidVm(struct _EPROCESS *a1, unsigned __int8 *a2)
{
  unsigned int ValidVm; // ebx
  int v5; // r9d
  __int64 v6; // rdi
  _QWORD *v7; // rdx
  __int64 v9; // r9

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(&KsecValidAddressLock, 0);
  ValidVm = KsecFindValidVm(a1, a2, 0, 0xFFFFFFFF);
  if ( ValidVm == v5 )
  {
    ExReleasePushLockSharedEx(&KsecValidAddressLock, 0);
    KeLeaveCriticalRegion();
    return 0;
  }
  else
  {
    v6 = 0;
    if ( (unsigned __int8)ExTryConvertPushLockSharedToExclusiveEx(&KsecValidAddressLock, 0) != 0
      || (ExReleasePushLockSharedEx(&KsecValidAddressLock, 0),
          KeLeaveCriticalRegion(),
          KeEnterCriticalRegion(),
          ExAcquirePushLockExclusiveEx(&KsecValidAddressLock, 0),
          (ValidVm = KsecFindValidVm(a1, a2, 0, ValidVm)) != -1) )
    {
      v7 = KsecValidVm;
      if ( *((unsigned __int8 **)KsecValidVm + 5 * ValidVm + 2) == a2 )
      {
        v6 = *((_QWORD *)KsecValidVm + 5 * ValidVm);
        v9 = KsecValidVmCount - 1;
        if ( ValidVm != (_DWORD)v9 )
        {
          *(_OWORD *)((char *)KsecValidVm + 40 * ValidVm) = *(_OWORD *)((char *)KsecValidVm + 40 * v9);
          *(_OWORD *)&v7[5 * ValidVm + 2] = *(_OWORD *)&v7[5 * v9 + 2];
          v7[5 * ValidVm + 4] = v7[5 * v9 + 4];
        }
        KsecValidVmCount = v9;
      }
    }
    ExReleasePushLockExclusiveEx(&KsecValidAddressLock, 0);
    KeLeaveCriticalRegion();
    return v6;
  }
}


// ==================== 0x180005a58: ?KsecInsertValidVm@@YAJPEAXPEAU_EPROCESS@@PEAEKK@Z ====================
__int64 __fastcall KsecInsertValidVm(
        void *a1,
        struct _EPROCESS *a2,
        unsigned __int8 *a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned __int8 *v6; // r15
  unsigned int ValidVm; // eax
  int v11; // r9d
  unsigned int v12; // edi
  _QWORD *v13; // r8
  __int64 v14; // r9
  __int64 v16; // rbp
  void *Pool2; // rax
  void *v18; // r14

  v6 = &a3[a4];
  if ( v6 >= a3 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(&KsecValidAddressLock, 0);
    ValidVm = KsecFindValidVm(a2, a3, a4, 0xFFFFFFFF);
    if ( ValidVm == v11 )
    {
      v12 = 0;
      if ( KsecValidVmCount == KsecValidVmSize )
      {
        v16 = KsecValidVmSize + 512;
        if ( (unsigned int)v16 >= 0x6666666
          || (Pool2 = (void *)ExAllocatePool2(256, 40 * v16, 1667593035), v18 = Pool2, Pool2 == nullptr) )
        {
          v12 = 0xC000009A;
          goto LABEL_5;
        }
        memmove(Pool2, KsecValidVm, 40LL * KsecValidVmCount);
        ExFreePoolWithTag(KsecValidVm, 0);
        KsecValidVm = v18;
        KsecValidVmSize = v16;
      }
      v13 = KsecValidVm;
      v14 = 5LL * KsecValidVmCount++;
      *((_QWORD *)KsecValidVm + v14) = a1;
      v13[v14 + 1] = a2;
      v13[v14 + 2] = a3;
      v13[v14 + 3] = v6;
      LODWORD(v13[v14 + 4]) = a5;
    }
    else
    {
      v12 = 0xC0000018;
    }
LABEL_5:
    ExReleasePushLockExclusiveEx(&KsecValidAddressLock, 0);
    KeLeaveCriticalRegion();
    return v12;
  }
  return 3221225485LL;
}


// ==================== 0x180005bf8: ?KsecFindValidVm@@YAKPEAU_EPROCESS@@PEAEKK@Z ====================
__int64 __fastcall KsecFindValidVm(struct _EPROCESS *a1, unsigned __int8 *a2, int a3, unsigned int a4)
{
  unsigned __int8 *v4; // rbx
  __int64 i; // rcx

  v4 = &a2[a3];
  if ( v4 < a2 )
    return 0xFFFFFFFFLL;
  if ( a4 >= KsecValidVmCount
    || a1 != *((struct _EPROCESS **)KsecValidVm + 5 * a4 + 1)
    || (unsigned __int64)a2 < *((_QWORD *)KsecValidVm + 5 * a4 + 2)
    || (unsigned __int64)v4 > *((_QWORD *)KsecValidVm + 5 * a4 + 3) )
  {
    for ( i = 0; (unsigned int)i < KsecValidVmCount; i = (unsigned int)(i + 1) )
    {
      if ( a1 == *((struct _EPROCESS **)KsecValidVm + 5 * i + 1)
        && (unsigned __int64)a2 >= *((_QWORD *)KsecValidVm + 5 * i + 2)
        && (unsigned __int64)v4 <= *((_QWORD *)KsecValidVm + 5 * i + 3) )
      {
        return (unsigned int)i;
      }
    }
    return 0xFFFFFFFFLL;
  }
  return a4;
}


// ==================== 0x180005c90: KSecInsertListEntry ====================
__int64 __fastcall KSecInsertListEntry(_DWORD *a1, __int64 a2)
{
  __int64 result; // rax

  if ( *a1 == 0 )
    return KSecInsertListEntryPaged();
  ++*(_DWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 24) = a1;
  return result;
}


// ==================== 0x180005cc0: BCryptGenRandom ====================
NTSTATUS __stdcall BCryptGenRandom(BCRYPT_ALG_HANDLE hAlgorithm, PUCHAR pbBuffer, ULONG cbBuffer, ULONG dwFlags)
{
  NTSTATUS (__fastcall *v4)(BCRYPT_ALG_HANDLE, PUCHAR, ULONG, ULONG); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v4 = *((NTSTATUS (__fastcall **)(BCRYPT_ALG_HANDLE, PUCHAR, ULONG, ULONG))gKsecpBCryptExtension2 + 23)) != nullptr )
  {
    return v4(hAlgorithm, pbBuffer, cbBuffer, dwFlags);
  }
  else
  {
    return -1073741822;
  }
}


// ==================== 0x180005d00: BCryptVerifySignature ====================
NTSTATUS __stdcall BCryptVerifySignature(
        BCRYPT_KEY_HANDLE hKey,
        void *pPaddingInfo,
        PUCHAR pbHash,
        ULONG cbHash,
        PUCHAR pbSignature,
        ULONG cbSignature,
        ULONG dwFlags)
{
  NTSTATUS (__fastcall *v7)(BCRYPT_KEY_HANDLE, void *, PUCHAR, ULONG, PUCHAR, ULONG, ULONG); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v7 = *((NTSTATUS (__fastcall **)(BCRYPT_KEY_HANDLE, void *, PUCHAR, ULONG, PUCHAR, ULONG, ULONG))gKsecpBCryptExtension2
             + 34)) != nullptr )
  {
    return v7(hKey, pPaddingInfo, pbHash, cbHash, pbSignature, cbSignature, dwFlags);
  }
  else
  {
    return -1073741822;
  }
}


// ==================== 0x180005d60: KsecRemoveVmAllocations ====================
void __fastcall KsecRemoveVmAllocations(__int64 a1)
{
  __int64 v2; // rbx
  _QWORD *v3; // rax
  __int64 v4; // rdx
  _QWORD *v5; // rsi
  __int64 v6; // rdi
  _QWORD *v7; // rax

  if ( (unsigned int)PsIsProtectedProcess(a1) != 0 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(&KsecValidAddressLock, 0);
    v2 = 0;
    if ( KsecValidVmCount != 0 )
    {
      v3 = (char *)KsecValidVm + 8;
      do
      {
        if ( *v3 == a1 )
          break;
        v2 = (unsigned int)(v2 + 1);
        v3 += 5;
      }
      while ( (unsigned int)v2 < KsecValidVmCount );
    }
    if ( (_DWORD)v2 == KsecValidVmCount )
    {
      ExReleasePushLockSharedEx(&KsecValidAddressLock, 0);
    }
    else
    {
      if ( (unsigned __int8)ExTryConvertPushLockSharedToExclusiveEx(&KsecValidAddressLock, 0) == 0 )
      {
        ExReleasePushLockSharedEx(&KsecValidAddressLock, 0);
        KeLeaveCriticalRegion();
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx(&KsecValidAddressLock, 0);
        v2 = 0;
      }
      LODWORD(v4) = KsecValidVmCount;
      while ( (unsigned int)v2 < (unsigned int)v4 )
      {
        v5 = KsecValidVm;
        v6 = 5 * v2;
        if ( *((_QWORD *)KsecValidVm + 5 * v2 + 1) == a1 )
        {
          if ( (*((_DWORD *)KsecValidVm + 10 * v2 + 8) & 1) == 0 )
            ZwClose(*((HANDLE *)KsecValidVm + 5 * v2));
          v4 = KsecValidVmCount - 1;
          if ( (_DWORD)v2 != (_DWORD)v4 )
          {
            v7 = KsecValidVm;
            LODWORD(v2) = v2 - 1;
            *(_OWORD *)&v5[v6] = *(_OWORD *)((char *)KsecValidVm + 40 * v4);
            *(_OWORD *)&v5[v6 + 2] = *(_OWORD *)&v7[5 * v4 + 2];
            v5[v6 + 4] = v7[5 * v4 + 4];
          }
          KsecValidVmCount = v4;
        }
        v2 = (unsigned int)(v2 + 1);
      }
      ExReleasePushLockExclusiveEx(&KsecValidAddressLock, 0);
    }
    KeLeaveCriticalRegion();
  }
}


// ==================== 0x180005f00: BCryptDuplicateHash ====================
NTSTATUS __stdcall BCryptDuplicateHash(
        BCRYPT_HASH_HANDLE hHash,
        BCRYPT_HASH_HANDLE *phNewHash,
        PUCHAR pbHashObject,
        ULONG cbHashObject,
        ULONG dwFlags)
{
  NTSTATUS (__fastcall *v5)(BCRYPT_HASH_HANDLE, BCRYPT_HASH_HANDLE *, PUCHAR, ULONG, ULONG); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v5 = *((NTSTATUS (__fastcall **)(BCRYPT_HASH_HANDLE, BCRYPT_HASH_HANDLE *, PUCHAR, ULONG, ULONG))gKsecpBCryptExtension2
             + 12)) != nullptr )
  {
    return v5(hHash, phNewHash, pbHashObject, cbHashObject, dwFlags);
  }
  else
  {
    return -1073741822;
  }
}


// ==================== 0x180005f50: SecLookupWellKnownSid ====================
NTSTATUS __stdcall SecLookupWellKnownSid(WELL_KNOWN_SID_TYPE SidType, PSID Sid, ULONG SidBufferSize, PULONG SidSize)
{
  PSID SeNullSid; // rbx
  ULONG v13; // eax
  ULONG v14; // edi
  NTSTATUS result; // eax

  switch ( SidType )
  {
    case WinNullSid:
      SeNullSid = SeExports->SeNullSid;
      break;
    case WinWorldSid:
      SeNullSid = SeExports->SeWorldSid;
      break;
    case WinLocalSid:
      SeNullSid = SeExports->SeLocalSid;
      break;
    case WinCreatorOwnerSid:
      SeNullSid = SeExports->SeCreatorOwnerSid;
      break;
    case WinCreatorGroupSid:
      SeNullSid = SeExports->SeCreatorGroupSid;
      break;
    case WinNtAuthoritySid:
      SeNullSid = SeExports->SeNtAuthoritySid;
      break;
    case WinDialupSid:
      SeNullSid = SeExports->SeDialupSid;
      break;
    case WinNetworkSid:
      SeNullSid = SeExports->SeNetworkSid;
      break;
    case WinBatchSid:
      SeNullSid = SeExports->SeBatchSid;
      break;
    case WinInteractiveSid:
      SeNullSid = SeExports->SeInteractiveSid;
      break;
    case WinAnonymousSid:
      SeNullSid = SeExports->SeAnonymousLogonSid;
      break;
    case WinAuthenticatedUserSid:
      SeNullSid = SeExports->SeAuthenticatedUsersSid;
      break;
    case WinRestrictedCodeSid:
      SeNullSid = SeExports->SeRestrictedSid;
      break;
    case WinLocalSystemSid:
      SeNullSid = SeExports->SeLocalSystemSid;
      break;
    case WinLocalServiceSid:
      SeNullSid = SeExports->SeLocalServiceSid;
      break;
    case WinNetworkServiceSid:
      SeNullSid = SeExports->SeNetworkServiceSid;
      break;
    case WinBuiltinAdministratorsSid:
      SeNullSid = SeExports->SeAliasAdminsSid;
      break;
    case WinBuiltinUsersSid:
      SeNullSid = SeExports->SeAliasUsersSid;
      break;
    case WinBuiltinGuestsSid:
      SeNullSid = SeExports->SeAliasGuestsSid;
      break;
    case WinBuiltinPowerUsersSid:
      SeNullSid = SeExports->SeAliasPowerUsersSid;
      break;
    case WinBuiltinAccountOperatorsSid:
      SeNullSid = SeExports->SeAliasAccountOpsSid;
      break;
    case WinBuiltinSystemOperatorsSid:
      SeNullSid = SeExports->SeAliasSystemOpsSid;
      break;
    case WinBuiltinPrintOperatorsSid:
      SeNullSid = SeExports->SeAliasPrintOpsSid;
      break;
    case WinBuiltinBackupOperatorsSid:
      SeNullSid = SeExports->SeAliasBackupOpsSid;
      break;
    case WinIUserSid:
      SeNullSid = SeExports->SeIUserSid;
      break;
    default:
      return SecpLookupWellKnownSid((unsigned int)SidType);
  }
  if ( SeNullSid == nullptr )
    return SecpLookupWellKnownSid((unsigned int)SidType);
  v13 = RtlLengthSid(SeNullSid);
  v14 = v13;
  if ( v13 <= SidBufferSize )
  {
    memmove(Sid, SeNullSid, v13);
    result = 0;
  }
  else
  {
    result = -1073741789;
  }
  if ( SidSize != nullptr )
    *SidSize = v14;
  return result;
}


// ==================== 0x1800062d0: BCryptOpenAlgorithmProvider ====================
NTSTATUS __stdcall BCryptOpenAlgorithmProvider(
        BCRYPT_ALG_HANDLE *phAlgorithm,
        LPCWSTR pszAlgId,
        LPCWSTR pszImplementation,
        ULONG dwFlags)
{
  NTSTATUS (__fastcall *v4)(BCRYPT_ALG_HANDLE *, LPCWSTR, LPCWSTR, ULONG); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v4 = *((NTSTATUS (__fastcall **)(BCRYPT_ALG_HANDLE *, LPCWSTR, LPCWSTR, ULONG))gKsecpBCryptExtension2 + 28)) != nullptr )
  {
    return v4(phAlgorithm, pszAlgId, pszImplementation, dwFlags);
  }
  else
  {
    return -1073741822;
  }
}


// ==================== 0x180006310: BCryptKeyDerivation ====================
__int64 __fastcall BCryptKeyDerivation(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v3)(__int64, __int64, __int64); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v3 = *((__int64 (__fastcall **)(__int64, __int64, __int64))gKsecpBCryptExtension2 + 37)) != nullptr )
  {
    return v3(a1, a2, a3);
  }
  else
  {
    return 3221225474LL;
  }
}


// ==================== 0x180006370: BCryptCloseAlgorithmProvider ====================
NTSTATUS __stdcall BCryptCloseAlgorithmProvider(BCRYPT_ALG_HANDLE hAlgorithm, ULONG dwFlags)
{
  NTSTATUS (__fastcall *v2)(BCRYPT_ALG_HANDLE, ULONG); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v2 = *((NTSTATUS (__fastcall **)(BCRYPT_ALG_HANDLE, ULONG))gKsecpBCryptExtension2 + 7)) != nullptr )
  {
    return v2(hAlgorithm, dwFlags);
  }
  else
  {
    return -1073741822;
  }
}


// ==================== 0x1800063b0: BCryptExportKey ====================
NTSTATUS __stdcall BCryptExportKey(
        BCRYPT_KEY_HANDLE hKey,
        BCRYPT_KEY_HANDLE hExportKey,
        LPCWSTR pszBlobType,
        PUCHAR pbOutput,
        ULONG cbOutput,
        ULONG *pcbResult,
        ULONG dwFlags)
{
  NTSTATUS (__fastcall *v7)(BCRYPT_KEY_HANDLE, BCRYPT_KEY_HANDLE, LPCWSTR, PUCHAR, ULONG, ULONG *, ULONG); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v7 = *((NTSTATUS (__fastcall **)(BCRYPT_KEY_HANDLE, BCRYPT_KEY_HANDLE, LPCWSTR, PUCHAR, ULONG, ULONG *, ULONG))gKsecpBCryptExtension2
             + 17)) != nullptr )
  {
    return v7(hKey, hExportKey, pszBlobType, pbOutput, cbOutput, pcbResult, dwFlags);
  }
  else
  {
    return -1073741822;
  }
}


// ==================== 0x180006410: BCryptGenerateSymmetricKey ====================
NTSTATUS __stdcall BCryptGenerateSymmetricKey(
        BCRYPT_ALG_HANDLE hAlgorithm,
        BCRYPT_KEY_HANDLE *phKey,
        PUCHAR pbKeyObject,
        ULONG cbKeyObject,
        PUCHAR pbSecret,
        ULONG cbSecret,
        ULONG dwFlags)
{
  NTSTATUS (__fastcall *v7)(BCRYPT_ALG_HANDLE, BCRYPT_KEY_HANDLE *, PUCHAR, ULONG, PUCHAR, ULONG, ULONG); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v7 = *((NTSTATUS (__fastcall **)(BCRYPT_ALG_HANDLE, BCRYPT_KEY_HANDLE *, PUCHAR, ULONG, PUCHAR, ULONG, ULONG))gKsecpBCryptExtension2
             + 22)) != nullptr )
  {
    return v7(hAlgorithm, phKey, pbKeyObject, cbKeyObject, pbSecret, cbSecret, dwFlags);
  }
  else
  {
    return -1073741822;
  }
}


// ==================== 0x180006470: KSecSerializeSchannelAuthData ====================
__int64 __fastcall KSecSerializeSchannelAuthData(_DWORD *a1, unsigned int *a2, void **a3)
{
  if ( a1 == nullptr )
    return 3221225485LL;
  if ( *a1 != 4 )
  {
    if ( *a1 == 5 )
      return KSecSerializeSchannelAuthDataV5(a1, a2, a3);
    return 3221225485LL;
  }
  return KSecSerializeSchannelAuthDataV4(a1, a2, a3);
}


// ==================== 0x1800064a8: ?KSecSerializeSchannelAuthDataV5@@YAJPEAXPEAKPEAPEAX@Z ====================
__int64 __fastcall KSecSerializeSchannelAuthDataV5(_DWORD *a1, unsigned int *a2, void **a3)
{
  unsigned int v3; // eax
  _DWORD *v4; // rsi
  int v5; // r8d
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r14
  __int64 v9; // r12
  unsigned int v10; // r13d
  unsigned int v11; // r8d
  __int64 v12; // r11
  unsigned int v13; // r9d
  __int64 v14; // rcx
  unsigned __int16 v15; // di
  __int64 v16; // r11
  __int64 v17; // rdx
  unsigned int v18; // edi
  __int64 v19; // rcx
  __int64 v20; // r9
  unsigned __int16 v21; // dx
  unsigned __int16 v22; // r8
  unsigned int v23; // r9d
  __int64 v24; // r10
  unsigned int v25; // r8d
  __int64 v26; // rcx
  unsigned __int16 v27; // r15
  __int64 Pool2; // rax
  __int64 v29; // rdi
  int v31; // r12d
  char *v32; // r15
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int64 v36; // rax
  __int64 v37; // rcx
  char *v38; // r12
  unsigned int v39; // r14d
  __int64 v40; // r13
  __int64 v41; // rbx
  __int64 v42; // r15
  unsigned int v43; // eax
  __int64 v44; // rcx
  unsigned int v45; // r14d
  __int64 v46; // rsi
  __int64 v47; // rbx
  __int64 v48; // rax
  __int64 v49; // rcx
  unsigned int v50; // esi
  __int64 v51; // rdi
  __int64 v52; // rbx
  __int64 v53; // r14
  unsigned int v54; // eax
  __int64 v55; // rcx
  unsigned int v56; // r13d
  __int64 v57; // rdi
  __int64 v58; // rbx
  __int64 v59; // rax
  unsigned int i; // r10d
  __int64 v61; // r8
  unsigned int j; // r9d
  __int64 v63; // rax
  __int64 v64; // rcx
  __int64 v65; // rax
  unsigned int k; // r11d
  unsigned int v67; // ebx
  __int64 v68; // r9
  __int64 v69; // rcx
  __int64 v70; // rax
  __int64 v71; // rax
  __int64 v72; // rax
  int v73; // [rsp+28h] [rbp-80h]
  __int64 v74; // [rsp+30h] [rbp-78h]
  __int64 v75; // [rsp+30h] [rbp-78h]
  __int64 v76; // [rsp+40h] [rbp-68h]
  __int64 v77; // [rsp+50h] [rbp-58h]
  __int64 v78; // [rsp+58h] [rbp-50h]
  __int64 v79; // [rsp+60h] [rbp-48h]
  int v83; // [rsp+C8h] [rbp+20h]
  int v84; // [rsp+C8h] [rbp+20h]

  v3 = a1[2];
  v4 = a1;
  if ( v3 > 0x64 || v3 != 0 && *((_QWORD *)a1 + 2) == 0 || a1[8] != 0 )
    return 3221225485LL;
  v5 = a1[1];
  switch ( v5 )
  {
    case 0:
      if ( v3 != 0 && *((_QWORD *)a1 + 2) != 0 )
      {
        if ( DebugInfoLevel != 0 )
          LsapDebugOut(1, "Invalid Credential Format: 0x%x (SCH_CRED_FORMAT_CERT_CONTEXT with credz not allowed)\n");
        return 3221225485LL;
      }
      break;
    case 1:
      break;
    case 2:
      v6 = 296;
LABEL_14:
      v7 = (unsigned int)a1[14];
      v83 = v7;
      v8 = v6 * v3 + 72LL;
      v73 = v6 * v3 + 72;
      if ( (_DWORD)v7 != 0 )
      {
        if ( (unsigned int)v7 > 0x10 )
          return 3221225485LL;
        v9 = *((_QWORD *)a1 + 8);
        if ( v9 == 0 )
          return 3221225485LL;
        v10 = 0;
        v8 += 40 * v7;
        v73 = v8;
        while ( v10 < (unsigned int)v7 )
        {
          v11 = *(_DWORD *)(v9 + 40LL * v10);
          if ( v11 != 0 )
          {
            if ( v11 > 0x10 )
              return 3221225485LL;
            v12 = *(_QWORD *)(v9 + 40LL * v10 + 8);
            if ( v12 == 0 )
              return 3221225485LL;
            v13 = 0;
            v8 += 16LL * v11;
            while ( 1 )
            {
              v73 = v8;
              if ( v13 >= v11 )
                break;
              v14 = *(unsigned __int16 *)(v12 + 16LL * v13 + 2);
              if ( (_WORD)v14 == 0 )
                return 3221225485LL;
              v15 = *(_WORD *)(v12 + 16LL * v13);
              if ( ((v15 | (unsigned __int16)v14) & 1) != 0
                || v15 > (unsigned __int16)v14
                || (_WORD)v14 == 0xFFFF
                || *(_QWORD *)(v12 + 16LL * v13 + 8) == 0 )
              {
                return 3221225485LL;
              }
              v8 += v14;
              ++v13;
            }
            LODWORD(v7) = v83;
          }
          v16 = *(unsigned int *)(v9 + 40LL * v10 + 20);
          if ( (_DWORD)v16 != 0 )
          {
            if ( (unsigned int)v16 > 0x10 )
              return 3221225485LL;
            v17 = *(_QWORD *)(v9 + 40LL * v10 + 24);
            v74 = v17;
            if ( v17 == 0 )
              return 3221225485LL;
            v18 = 0;
            v8 += 48 * v16;
            v73 = v8;
            while ( v18 < (unsigned int)v16 )
            {
              v19 = v17 + 48LL * v18;
              v20 = *(unsigned __int16 *)(v19 + 10);
              if ( (_WORD)v20 == 0 )
                return 3221225485LL;
              v21 = *(_WORD *)(v19 + 10);
              v22 = *(_WORD *)(v19 + 8);
              if ( ((v22 | v21) & 1) != 0
                || v22 > v21
                || v21 == 0xFFFF
                || *(_QWORD *)(v19 + 16) == 0 && (v22 != 0 || v21 != 0) )
              {
                return 3221225485LL;
              }
              v8 += v20;
              v23 = *(_DWORD *)(v19 + 24);
              v73 = v8;
              if ( v23 != 0 )
              {
                if ( v23 > 0x10 )
                  return 3221225485LL;
                v24 = *(_QWORD *)(v19 + 32);
                if ( v24 == 0 )
                  return 3221225485LL;
                v25 = 0;
                v8 += 16LL * v23;
                while ( 1 )
                {
                  v73 = v8;
                  if ( v25 >= v23 )
                    break;
                  v26 = *(unsigned __int16 *)(v24 + 16LL * v25 + 2);
                  if ( (_WORD)v26 == 0 )
                    return 3221225485LL;
                  v27 = *(_WORD *)(v24 + 16LL * v25);
                  v4 = a1;
                  if ( ((v27 | (unsigned __int16)v26) & 1) != 0
                    || v27 > (unsigned __int16)v26
                    || (_WORD)v26 == 0xFFFF
                    || *(_QWORD *)(v24 + 16LL * v25 + 8) == 0 )
                  {
                    return 3221225485LL;
                  }
                  v8 += v26;
                  ++v25;
                }
              }
              v17 = v74;
              ++v18;
            }
            LODWORD(v7) = v83;
          }
          ++v10;
        }
      }
      Pool2 = ExAllocatePool2(256, v8, 1131180883);
      v79 = Pool2;
      v29 = Pool2;
      if ( Pool2 == 0 )
        return 3221225495LL;
      v31 = v4[2];
      v32 = (char *)(Pool2 + 72);
      v33 = *((_OWORD *)v4 + 1);
      *(_OWORD *)Pool2 = *(_OWORD *)v4;
      v34 = *((_OWORD *)v4 + 2);
      *(_OWORD *)(Pool2 + 16) = v33;
      v35 = *((_OWORD *)v4 + 3);
      *(_OWORD *)(Pool2 + 32) = v34;
      *(_QWORD *)&v34 = *((_QWORD *)v4 + 8);
      *(_OWORD *)(Pool2 + 48) = v35;
      *(_QWORD *)(Pool2 + 64) = v34;
      if ( v31 != 0 )
      {
        memmove(v32, *((const void **)v4 + 2), (unsigned int)(v6 * v31));
        *(_QWORD *)(v29 + 16) = v32;
        v32 += (unsigned int)(v6 * v31);
        *(_DWORD *)(v29 + 8) = v31;
      }
      v36 = (unsigned int)v4[14];
      if ( (_DWORD)v36 != 0 )
      {
        memmove(v32, *((const void **)v4 + 8), 40 * v36);
        v37 = (unsigned int)v4[14];
        *(_QWORD *)(v29 + 64) = v32;
        v84 = 0;
        v38 = &v32[40 * v37];
        if ( (_DWORD)v37 != 0 )
        {
          v39 = 0;
          do
          {
            v40 = *((_QWORD *)v4 + 8);
            v41 = *(_QWORD *)(v29 + 64);
            v78 = v40;
            v75 = v41;
            v42 = 5LL * v39;
            v43 = *(_DWORD *)(v40 + 40LL * v39);
            v77 = v42;
            if ( v43 != 0 )
            {
              memmove(v38, *(const void **)(v40 + 40LL * v39 + 8), 16LL * v43);
              *(_QWORD *)(v41 + 40LL * v39 + 8) = v38;
              v38 += 16 * *(unsigned int *)(v40 + 40LL * v39);
              if ( *(_DWORD *)(v40 + 40LL * v39) != 0 )
              {
                v44 = *(_QWORD *)(v40 + 40LL * v39 + 8);
                v45 = 0;
                v46 = v41;
                do
                {
                  v47 = 2LL * v45;
                  memmove(v38, *(const void **)(v44 + 16LL * v45 + 8), *(unsigned __int16 *)(v44 + 16LL * v45 + 2));
                  ++v45;
                  *(_QWORD *)(*(_QWORD *)(v46 + 8 * v42 + 8) + 8 * v47 + 8) = v38;
                  v44 = *(_QWORD *)(v40 + 8 * v42 + 8);
                  v38 += *(unsigned __int16 *)(v44 + 8 * v47 + 2);
                }
                while ( v45 < *(_DWORD *)(v40 + 8 * v42) );
                v4 = a1;
                v39 = v84;
                v41 = v75;
              }
            }
            v48 = *(unsigned int *)(v40 + 8 * v42 + 20);
            if ( (_DWORD)v48 != 0 )
            {
              memmove(v38, *(const void **)(v40 + 8 * v42 + 24), 48 * v48);
              *(_QWORD *)(v41 + 8 * v42 + 24) = v38;
              v49 = *(unsigned int *)(v40 + 8 * v42 + 20);
              v38 += 48 * v49;
              if ( (_DWORD)v49 != 0 )
              {
                v50 = 0;
                do
                {
                  v51 = *(_QWORD *)(v40 + 8 * v42 + 24);
                  v76 = v51;
                  v52 = 48LL * v50;
                  v53 = *(_QWORD *)(v75 + 8 * v42 + 24);
                  memmove(v38, *(const void **)(v52 + v51 + 16), *(unsigned __int16 *)(v52 + v51 + 10));
                  *(_QWORD *)(v52 + v53 + 16) = v38;
                  v38 += *(unsigned __int16 *)(v52 + v51 + 10);
                  v54 = *(_DWORD *)(v52 + v51 + 24);
                  if ( v54 != 0 )
                  {
                    memmove(v38, *(const void **)(v52 + v51 + 32), 16LL * v54);
                    *(_QWORD *)(v52 + v53 + 32) = v38;
                    v38 += 16 * *(unsigned int *)(v52 + v51 + 24);
                    if ( *(_DWORD *)(v52 + v51 + 24) != 0 )
                    {
                      v55 = *(_QWORD *)(v52 + v51 + 32);
                      v56 = 0;
                      v57 = 48LL * v50;
                      do
                      {
                        v58 = 2LL * v56;
                        memmove(
                          v38,
                          *(const void **)(v55 + 16LL * v56 + 8),
                          *(unsigned __int16 *)(v55 + 16LL * v56 + 2));
                        ++v56;
                        *(_QWORD *)(*(_QWORD *)(v57 + v53 + 32) + 8 * v58 + 8) = v38;
                        v55 = *(_QWORD *)(v57 + v76 + 32);
                        v38 += *(unsigned __int16 *)(v55 + 8 * v58 + 2);
                      }
                      while ( v56 < *(_DWORD *)(v57 + v76 + 24) );
                      v42 = v77;
                      v40 = v78;
                    }
                  }
                  ++v50;
                }
                while ( v50 < *(_DWORD *)(v40 + 8 * v42 + 20) );
                v29 = v79;
                v4 = a1;
                v39 = v84;
              }
            }
            v84 = ++v39;
          }
          while ( v39 < v4[14] );
          LODWORD(v8) = v73;
        }
      }
      *(_DWORD *)(v29 + 48) = v4[12];
      *(_DWORD *)(v29 + 52) = v4[13];
      *(_DWORD *)(v29 + 4) = v4[1];
      v59 = *(_QWORD *)(v29 + 16);
      if ( v59 != 0 )
        *(_QWORD *)(v29 + 16) = v59 - v29;
      for ( i = 0; i < *(_DWORD *)(v29 + 56); ++i )
      {
        v61 = *(_QWORD *)(v29 + 64);
        for ( j = 0; j < *(_DWORD *)(v61 + 40LL * i); *(_QWORD *)(v63 + 16 * v64 + 8) -= v29 )
        {
          v63 = *(_QWORD *)(v61 + 40LL * i + 8);
          v64 = j++;
        }
        v65 = *(_QWORD *)(v61 + 40LL * i + 8);
        if ( v65 != 0 )
          *(_QWORD *)(v61 + 40LL * i + 8) = v65 - v29;
        for ( k = 0; k < *(_DWORD *)(v61 + 40LL * i + 20); ++k )
        {
          v67 = 0;
          v68 = *(_QWORD *)(v61 + 40LL * i + 24) + 48LL * k;
          *(_QWORD *)(v68 + 16) -= v29;
          if ( *(_DWORD *)(v68 + 24) != 0 )
          {
            do
            {
              v69 = v67++;
              *(_QWORD *)(*(_QWORD *)(v68 + 32) + 16 * v69 + 8) -= v29;
            }
            while ( v67 < *(_DWORD *)(v68 + 24) );
          }
          v70 = *(_QWORD *)(v68 + 32);
          if ( v70 != 0 )
            *(_QWORD *)(v68 + 32) = v70 - v29;
        }
        v71 = *(_QWORD *)(v61 + 40LL * i + 24);
        if ( v71 != 0 )
          *(_QWORD *)(v61 + 40LL * i + 24) = v71 - v29;
      }
      v72 = *(_QWORD *)(v29 + 64);
      if ( v72 != 0 )
        *(_QWORD *)(v29 + 64) = v72 - v29;
      *a2 = v8;
      *a3 = (void *)v29;
      return 0;
    default:
      if ( DebugInfoLevel != 0 )
        LsapDebugOut(1, "Unknown Credential Format: 0x%x\n");
      return 3221225485LL;
  }
  v6 = 40;
  goto LABEL_14;
}


// ==================== 0x180006bc0: BCryptSetProperty ====================
NTSTATUS __stdcall BCryptSetProperty(
        BCRYPT_HANDLE hObject,
        LPCWSTR pszProperty,
        PUCHAR pbInput,
        ULONG cbInput,
        ULONG dwFlags)
{
  NTSTATUS (__fastcall *v5)(BCRYPT_HANDLE, LPCWSTR, PUCHAR, ULONG, ULONG); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v5 = *((NTSTATUS (__fastcall **)(BCRYPT_HANDLE, LPCWSTR, PUCHAR, ULONG, ULONG))gKsecpBCryptExtension2 + 32)) != nullptr )
  {
    return v5(hObject, pszProperty, pbInput, cbInput, dwFlags);
  }
  else
  {
    return -1073741822;
  }
}


// ==================== 0x180006c04: KsecCreateRpcConnection ====================
__int64 __fastcall KsecCreateRpcConnection(int a1, __int64 a2, int a3, __int64 a4)
{
  __int64 result; // rax
  int v5; // ebx
  void *v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = nullptr;
  result = CreateRpcConnection(a1, 1, (unsigned int)&v6, a3, a4);
  if ( (int)result >= 0 )
  {
    v5 = KsecpAddRpcConnection(v6);
    if ( v5 < 0 )
    {
      DisconnectRpcConnection(v6);
      if ( v5 == -1073741771 )
        return 0;
    }
    return (unsigned int)v5;
  }
  return result;
}


// ==================== 0x180006c64: ?KsecpAddRpcConnection@@YAJPEAX@Z ====================
__int64 __fastcall KsecpAddRpcConnection(void *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  PVOID v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // edi
  unsigned int i; // ebx
  __int64 CurrentProcess; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  unsigned int v13; // r8d
  bool v14; // cc
  __int64 v16; // rbx
  unsigned int v17; // ebp
  void *Pool2; // rax
  void *v19; // r14
  __int64 v20; // [rsp+48h] [rbp+10h] BYREF

  if ( (PVOID)PsGetCurrentProcess(a1, a2, a3) != KsecSystemProcess )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(&KsecRpcLock, 0);
    v7 = 0;
    for ( i = 0; i < KsecRpcConnectionsCount; ++i )
    {
      CurrentProcess = PsGetCurrentProcess(v5, v4, v6);
      v5 = KsecRpcConnections;
      v4 = 2LL * i;
      if ( *((_QWORD *)KsecRpcConnections + 2 * i) == CurrentProcess )
      {
        v7 = 0xC0000035;
        goto LABEL_9;
      }
    }
    if ( KsecRpcConnectionsCount == KsecRpcConnectionsSize )
    {
      v17 = KsecRpcConnectionsSize + 256;
      if ( KsecRpcConnectionsSize + 256 >= 0xFFFFFFF
        || (Pool2 = (void *)ExAllocatePool2(256, 16LL * v17, 1667593035), v19 = Pool2, Pool2 == nullptr) )
      {
        v7 = 0xC000009A;
LABEL_9:
        ExReleasePushLockExclusiveEx(&KsecRpcLock, 0);
        KeLeaveCriticalRegion();
        return v7;
      }
      memmove(Pool2, KsecRpcConnections, 16LL * KsecRpcConnectionsCount);
      ExFreePoolWithTag(KsecRpcConnections, 0);
      KsecRpcConnections = v19;
      KsecRpcConnectionsSize = v17;
    }
    v10 = 2LL * KsecRpcConnectionsCount;
    *((_QWORD *)KsecRpcConnections + v10 + 1) = a1;
    v11 = PsGetCurrentProcess(v10, v4, v6);
    v12 = 2LL * KsecRpcConnectionsCount;
    v13 = KsecRpcConnectionsCount + 1;
    v14 = ++KsecRpcConnectionsCount <= KsecRpcConnectionsCountPeak;
    *((_QWORD *)KsecRpcConnections + v12) = v11;
    if ( !v14 )
      KsecRpcConnectionsCountPeak = v13;
    goto LABEL_9;
  }
  KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)&v20);
  v16 = v20;
  v7 = 0;
  if ( v20 != 0 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(&KsecRpcLock, 0);
    if ( *(_QWORD *)(v16 + 16) != 0 )
    {
      ExReleasePushLockExclusiveEx(&KsecRpcLock, 0);
      KeLeaveCriticalRegion();
      v7 = 0xC0000035;
    }
    else
    {
      *(_QWORD *)(v16 + 16) = a1;
      ExReleasePushLockExclusiveEx(&KsecRpcLock, 0);
      KeLeaveCriticalRegion();
    }
  }
  else
  {
    v7 = 0xC00002FE;
  }
  KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v20);
  return v7;
}


// ==================== 0x180006eb0: MapSecurityError ====================
NTSTATUS __stdcall MapSecurityError(SECURITY_STATUS SecStatus)
{
  return RtlMapSecurityErrorToNtStatus(SecStatus);
}


// ==================== 0x180006ed0: MIDL_user_allocate ====================
void *__stdcall MIDL_user_allocate(size_t size)
{
  return (void *)ExAllocatePool2(256, size, 1667593035);
}


// ==================== 0x180006f00: BCryptImportKeyPair ====================
NTSTATUS __stdcall BCryptImportKeyPair(
        BCRYPT_ALG_HANDLE hAlgorithm,
        BCRYPT_KEY_HANDLE hImportKey,
        LPCWSTR pszBlobType,
        BCRYPT_KEY_HANDLE *phKey,
        PUCHAR pbInput,
        ULONG cbInput,
        ULONG dwFlags)
{
  NTSTATUS (__fastcall *v7)(BCRYPT_ALG_HANDLE, BCRYPT_KEY_HANDLE, LPCWSTR, BCRYPT_KEY_HANDLE *, PUCHAR, ULONG, ULONG); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v7 = *((NTSTATUS (__fastcall **)(BCRYPT_ALG_HANDLE, BCRYPT_KEY_HANDLE, LPCWSTR, BCRYPT_KEY_HANDLE *, PUCHAR, ULONG, ULONG))gKsecpBCryptExtension2
             + 27)) != nullptr )
  {
    return v7(hAlgorithm, hImportKey, pszBlobType, phKey, pbInput, cbInput, dwFlags);
  }
  else
  {
    return -1073741822;
  }
}


// ==================== 0x180006f60: SspirCallRpc ====================
CLIENT_CALL_RETURN __fastcall SspirCallRpc(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&sspirpc_ProxyInfo, 3u, nullptr, a1, a2, a3, a4, a5, a6);
}


// ==================== 0x180006fb4: TBCopyKeyTypes ====================
__int64 __fastcall TBCopyKeyTypes(unsigned int *a1, unsigned int **a2)
{
  unsigned int v2; // eax
  unsigned int v5; // ebx
  unsigned int *v6; // r10
  unsigned int *v7; // r9
  unsigned int i; // eax
  __int64 v9; // r8
  unsigned int *v11; // [rsp+30h] [rbp+8h] BYREF
  __int64 v12; // [rsp+40h] [rbp+18h] BYREF

  v2 = *a1;
  v5 = 0;
  v11 = nullptr;
  v12 = 0;
  if ( (unsigned int)TBAllocateBuffer(&v11, 4 * v2 + 16) != 0 )
  {
    v6 = v11;
    v7 = v11;
    *v11 = *a1;
    *((_QWORD *)v7 + 1) = 0;
    if ( *v7 != 0 )
    {
      *((_QWORD *)v6 + 1) = v7 + 4;
      for ( i = 0; i < *a1; *(_DWORD *)(*((_QWORD *)v6 + 1) + 4 * v9) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 4 * v9) )
        v9 = i++;
    }
    *a2 = v7;
    v12 = 0;
  }
  else
  {
    v5 = 0x80090300;
  }
  TBFreeBuffer(&v12);
  return v5;
}


// ==================== 0x180007060: BCryptSignHash ====================
NTSTATUS __stdcall BCryptSignHash(
        BCRYPT_KEY_HANDLE hKey,
        void *pPaddingInfo,
        PUCHAR pbInput,
        ULONG cbInput,
        PUCHAR pbOutput,
        ULONG cbOutput,
        ULONG *pcbResult,
        ULONG dwFlags)
{
  NTSTATUS (__fastcall *v8)(BCRYPT_KEY_HANDLE, void *, PUCHAR, ULONG, PUCHAR, ULONG, ULONG *, ULONG); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v8 = *((NTSTATUS (__fastcall **)(BCRYPT_KEY_HANDLE, void *, PUCHAR, ULONG, PUCHAR, ULONG, ULONG *, ULONG))gKsecpBCryptExtension2
             + 33)) != nullptr )
  {
    return v8(hKey, pPaddingInfo, pbInput, cbInput, pbOutput, cbOutput, pcbResult, dwFlags);
  }
  else
  {
    return -1073741822;
  }
}


// ==================== 0x1800070e0: GetSecurityUserInfo ====================
NTSTATUS __stdcall GetSecurityUserInfo(PLUID LogonId, ULONG Flags, PSecurityUserData *UserInformation)
{
  return SecpGetUserInfo(LogonId, Flags, UserInformation);
}


// ==================== 0x180007100: ?DisconnectRpcConnectionCallback@@YAXPEAU_RPC_ASYNC_STATE@@PEAXW4_RPC_ASYNC_EVENT@@@Z ====================
void __fastcall DisconnectRpcConnectionCallback(struct _RPC_ASYNC_STATE *P, void *a2, _RPC_ASYNC_EVENT a3)
{
  RPC_STATUS v4; // eax
  void *UserInfo; // r9
  int v6; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0;
  v4 = RpcAsyncCompleteCall(P, &v6);
  if ( v4 != 259 )
  {
    if ( v4 != 0 )
    {
      if ( DebugInfoLevel != 0 )
        LsapDebugOut(1, "DisconnectRpcConnectionCallback: RpcAsyncCompleteCall failed: 0x%lx\n", v4);
    }
    else if ( v6 < 0 )
    {
      UserInfo = P->UserInfo;
      if ( UserInfo != nullptr )
      {
        if ( DebugInfoLevel != 0 )
          LsapDebugOut(1, "DisconnectRpcConnectionCallback: Async call failed: 0x%lx, LSA handle %p\n", v6, UserInfo);
        RpcSsDestroyClientContext(&P->UserInfo);
      }
    }
    ExFreePoolWithTag(P, 0);
  }
}


// ==================== 0x1800071c0: ?ThunkedQueryContextAttributes@@YAJPEAU_KSECDDLSASTATE@@PEAU_SecHandle@@KPEAXK@Z ====================
__int64 __fastcall ThunkedQueryContextAttributes(
        struct _KSECDDLSASTATE *a1,
        __m128i *a2,
        int a3,
        unsigned __int8 *a4,
        unsigned int a5)
{
  __m128i v5; // xmm0
  __int64 result; // rax
  int v11; // ecx
  unsigned int ContextAttributes; // ebx
  int v13; // [rsp+40h] [rbp-E8h] BYREF
  int v14; // [rsp+44h] [rbp-E4h] BYREF
  __m128i v15; // [rsp+48h] [rbp-E0h] BYREF
  _BYTE v16[144]; // [rsp+60h] [rbp-C8h] BYREF

  v5 = *a2;
  v14 = 0;
  v15 = v5;
  memset(v16, 0, sizeof(v16));
  v13 = 0;
  if ( a5 != 0 )
  {
    if ( (*(int (__fastcall **)(unsigned __int64, unsigned __int64 *))(*(_QWORD *)(*((_QWORD *)a1 + 58)
                                                                                 + 8 * a2->m128i_i64[0])
                                                                     + 24LL))(
           a2->m128i_u64[1],
           &v15.m128i_u64[1]) < 0 )
      v15 = *a2;
    result = KsecInsertValidAddress(a4, a5, 32, -3);
    if ( (int)result >= 0 )
    {
      ContextAttributes = SecpQueryContextAttributes(
                            v11,
                            (unsigned int)&v15,
                            a3,
                            (_DWORD)a4,
                            (__int64)&v14,
                            (__int64)v16,
                            (__int64)&v13);
      KsecRemoveValidAddressCommon(a4);
      return ContextAttributes;
    }
  }
  else
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(
        1,
        "Cannot Thunk a kernel QCA call without a known buffer size. Be sure to use QCAEx API for thunked attributes.\n");
    return 2148074333LL;
  }
  return result;
}


// ==================== 0x1800072f0: ?KsecCopyVirtualMemory@@YAJPEAU_EPROCESS@@PEBX0PEAX_K@Z ====================
__int64 __fastcall KsecCopyVirtualMemory(
        struct _EPROCESS *a1,
        const void *a2,
        struct _EPROCESS *a3,
        void *a4,
        unsigned __int64 a5)
{
  unsigned int v6; // [rsp+40h] [rbp-18h]
  __int64 v7; // [rsp+48h] [rbp-10h] BYREF

  v7 = 0;
  v6 = 0;
  if ( a5 != 0 )
    return (unsigned int)MmCopyVirtualMemory(a1, a2, a3, a4, a5, 1, &v7);
  return v6;
}


// ==================== 0x1800073c4: ?KsecIoctlCopyPool@@YAJPEAXK@Z ====================
__int64 __fastcall KsecIoctlCopyPool(void *Src, int a2)
{
  unsigned int v5; // edx
  __int128 v6; // rdi
  __int128 Srca; // [rsp+50h] [rbp-28h] BYREF
  __int128 Size; // [rsp+60h] [rbp-18h]
  __int64 v9; // [rsp+80h] [rbp+8h] BYREF

  Srca = 0;
  Size = 0;
  KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)&v9);
  if ( Src != nullptr && a2 == 32 )
  {
    if ( v9 != 0 )
    {
      if ( ((unsigned __int8)Src & 7) != 0 )
        ExRaiseDatatypeMisalignment();
      RtlCopyFromUser(&Srca, Src, 0x20u);
      v5 = Size;
      if ( (_DWORD)Size != 0
        && ((unsigned __int64)Srca + (unsigned int)Size > MmUserProbeAddress
         || (unsigned __int64)Srca + (unsigned int)Size < (unsigned __int64)Srca) )
      {
        v5 = Size;
      }
      if ( (unsigned int)KsecValidateAddress(*((void **)&Srca + 1), v5, SDWORD1(Size)) != 0 )
      {
        if ( DWORD1(Size) != 0 )
        {
          v6 = Srca;
          RtlCopyFromUser(*((void **)&Srca + 1), (void *)Srca, (unsigned int)Size);
        }
        else
        {
          *(_QWORD *)&v6 = *((_QWORD *)&Srca + 1);
          *((_QWORD *)&v6 + 1) = Srca;
          RtlCopyToUser((void *)Srca, *((void **)&Srca + 1), (unsigned int)Size);
        }
        if ( DebugInfoLevel != 0 )
          LsapDebugOut(
            8,
            "[%d] Mem copy(%lu): 0x%p, 0x%p, %lu\n",
            DWORD2(Size),
            DWORD1(Size),
            *((const void **)&v6 + 1),
            (const void *)v6,
            (_DWORD)Size);
        KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v9);
        return 0;
      }
      else
      {
        if ( DebugInfoLevel != 0 )
          LsapDebugOut(
            1,
            "KsecIoctlCopyPool: Bad address passed: 0x%p; size 0x%lx; package %lu\n",
            *((const void **)&Srca + 1),
            (_DWORD)Size,
            DWORD2(Size));
        KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v9);
        return 3221225506LL;
      }
    }
    else
    {
      KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v9);
      return 3221226238LL;
    }
  }
  else
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(1, "KsecIoctlCopyPool: Bad params: 0x%p, %lu\n", Src, a2);
    KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v9);
    return 3221225485LL;
  }
}


// ==================== 0x180007620: KsecRemoveValidAddressCommon ====================
_BOOL8 __fastcall KsecRemoveValidAddressCommon(unsigned __int8 *a1, char a2)
{
  void **v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  struct _EPROCESS *CurrentProcess; // rax
  BOOL v10; // esi
  struct _EPROCESS *v11; // rdi
  void *v12; // rax
  unsigned int i; // r12d
  __int64 v14; // rdi
  unsigned __int8 **v15; // rdx
  int v16; // r15d
  int v17; // r15d
  unsigned int v18; // r9d
  _OWORD *v19; // rax
  unsigned int v20; // r9d
  __int64 v21; // r14
  void *Pool2; // rax
  void *v23; // rbp
  int v24; // [rsp+70h] [rbp+8h]
  ULONG_PTR BugCheckParameter1; // [rsp+80h] [rbp+18h] BYREF

  v24 = 0;
  if ( a1 == nullptr )
    return true;
  KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)&BugCheckParameter1);
  v5 = (void **)BugCheckParameter1;
  if ( BugCheckParameter1 == 0 )
    goto LABEL_58;
  if ( (unsigned int)Feature_2746239290__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    if ( (unsigned __int64)a1 > MmUserProbeAddress )
      goto LABEL_8;
    if ( (a2 & 0x20) != 0 )
    {
      CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(v7, v6, v8);
      goto LABEL_13;
    }
LABEL_58:
    v10 = false;
    goto LABEL_59;
  }
  if ( (a2 & 4) == 0 )
  {
    CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(v7, v6, v8);
    if ( (a2 & 0x20) == 0 )
    {
      if ( CurrentProcess == KsecSystemProcess )
        goto LABEL_8;
LABEL_18:
      v10 = true;
      goto LABEL_59;
    }
LABEL_13:
    v11 = CurrentProcess;
    if ( CurrentProcess == KsecSystemProcess )
      goto LABEL_8;
    if ( CurrentProcess != *v5 && (unsigned int)PsIsProtectedProcess(CurrentProcess) != 0 )
    {
      v12 = (void *)KsecRemoveValidVm(v11, a1);
      if ( v12 != nullptr )
        ZwClose(v12);
    }
    goto LABEL_18;
  }
LABEL_8:
  if ( KsecValidAddressesCount == 0 )
  {
    v10 = (a2 & 8) == 0;
    goto LABEL_59;
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(&KsecValidAddressLock, 0);
  v10 = true;
  for ( i = 1; i <= 2; ++i )
  {
    v14 = 0;
    if ( KsecValidAddressesCount == 0 )
    {
LABEL_26:
      if ( (a2 & 8) == 0 )
      {
LABEL_30:
        v16 = v24;
        goto LABEL_31;
      }
      if ( DebugInfoLevel != 0 )
        LsapDebugOut(1, "KsecRemoveValidAddressCommon: Required address not found: 0x%p\n", a1);
LABEL_29:
      v10 = false;
      goto LABEL_30;
    }
    v15 = (unsigned __int8 **)KsecValidAddresses;
    while ( a1 != *v15
         || v5[68] != *((void **)KsecValidAddresses + 6 * v14 + 4)
         || v5[69] != *((void **)KsecValidAddresses + 6 * v14 + 5) )
    {
      v14 = (unsigned int)(v14 + 1);
      v15 += 6;
      if ( (unsigned int)v14 >= KsecValidAddressesCount )
        goto LABEL_26;
    }
    v17 = a2 & 0x10;
    if ( (a2 & 0x10) != 0 )
    {
      if ( *((_DWORD *)KsecValidAddresses + 12 * v14 + 4) != 0 )
      {
        if ( DebugInfoLevel != 0 )
          LsapDebugOut(1, "KsecRemoveValidAddressCommon: Not removing readonly address 0x%p\n", a1);
        goto LABEL_29;
      }
    }
    else
    {
      v17 = 0;
    }
    if ( i == 1 )
    {
      if ( (unsigned __int8)ExTryConvertPushLockSharedToExclusiveEx(&KsecValidAddressLock, 0) != 0 )
        goto LABEL_56;
      ExReleasePushLockSharedEx(&KsecValidAddressLock, 0);
      KeLeaveCriticalRegion();
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(&KsecValidAddressLock, 0);
      v24 = 1;
      if ( (unsigned int)v14 < KsecValidAddressesCount && a1 == *((unsigned __int8 **)KsecValidAddresses + 6 * v14) )
      {
        if ( v17 != 0 && *((_DWORD *)KsecValidAddresses + 12 * v14 + 4) != 0 )
        {
          if ( DebugInfoLevel != 0 )
            LsapDebugOut(1, "Not removing readonly address at sanity check 0x%p\n", a1);
          v10 = false;
          goto LABEL_32;
        }
LABEL_56:
        v16 = 1;
        goto LABEL_44;
      }
    }
  }
  v16 = v24;
LABEL_44:
  v18 = KsecValidAddressesCount;
  ++KsecTotalValidAddressRemovals;
  if ( KsecValidAddressesCount > 1 )
  {
    v19 = KsecValidAddresses;
    *((_OWORD *)KsecValidAddresses + 3 * v14) = *((_OWORD *)KsecValidAddresses + 3 * KsecValidAddressesCount - 3);
    v19[3 * v14 + 1] = v19[3 * v18 - 2];
    v19[3 * v14 + 2] = v19[3 * v18 - 1];
  }
  v20 = v18 - 1;
  KsecValidAddressesCount = v20;
  if ( DebugInfoLevel != 0 )
    LsapDebugOut(
      8,
      "Range deleted   : 0x%p <-> 0x%p; %lu [count = %lu]\n",
      *((const void **)KsecValidAddresses + 6 * v14),
      *((const void **)KsecValidAddresses + 6 * v14 + 1),
      *((_DWORD *)KsecValidAddresses + 12 * v14 + 4),
      v20);
  if ( KsecValidAddressesCount + 1024 < KsecValidAddressesSize )
  {
    v21 = KsecValidAddressesSize - 512;
    Pool2 = (void *)ExAllocatePool2(256, 48 * v21, 1667593035);
    v23 = Pool2;
    if ( Pool2 != nullptr )
    {
      memmove(Pool2, KsecValidAddresses, 48LL * KsecValidAddressesCount);
      ExFreePoolWithTag(KsecValidAddresses, 0);
      KsecValidAddresses = v23;
      KsecValidAddressesSize = v21;
    }
  }
LABEL_31:
  if ( v16 != 0 )
  {
LABEL_32:
    ExReleasePushLockExclusiveEx(&KsecValidAddressLock, 0);
    KeLeaveCriticalRegion();
    goto LABEL_59;
  }
  ExReleasePushLockSharedEx(&KsecValidAddressLock, 0);
  KeLeaveCriticalRegion();
LABEL_59:
  if ( v5 != nullptr )
    ReleaseSiloKsecddLsaState((ULONG_PTR)v5);
  return v10;
}


// ==================== 0x180007a80: SspiMarshalAuthIdentity ====================
SECURITY_STATUS __stdcall SspiMarshalAuthIdentity(
        PSEC_WINNT_AUTH_IDENTITY_OPAQUE AuthIdentity,
        unsigned int *AuthIdentityLength,
        char **AuthIdentityByteArray)
{
  unsigned int v6; // eax
  int v7; // eax
  char *Pool2; // rax
  unsigned int v9; // ecx
  size_t v10; // r8
  char *v11; // rbx
  unsigned int v12; // edx
  int v13; // ecx
  int v14; // r15d
  int v15; // r14d
  unsigned int v16; // eax
  int v17; // ecx
  unsigned int v18; // r8d
  unsigned int v19; // eax
  unsigned int v20; // edx
  unsigned int v21; // eax
  __int64 v22; // rcx
  unsigned int v23; // ebp
  char *v24; // rax
  char *v25; // rsi
  char *v26; // rbp
  unsigned int v27; // ecx
  unsigned int v28; // r14d
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx

  *AuthIdentityByteArray = nullptr;
  *AuthIdentityLength = 0;
  v6 = SspiValidateAuthIdentity(AuthIdentity);
  if ( (v6 & 0x80000000) == 0 )
  {
    v7 = *(_DWORD *)AuthIdentity;
    if ( *(_DWORD *)AuthIdentity == 513 )
    {
      if ( (*((_DWORD *)AuthIdentity + 9) & 0x10) != 0 )
      {
LABEL_4:
        v6 = 0xC000000D;
        return SspNtStatusToSecStatus(v6);
      }
      Pool2 = (char *)ExAllocatePool2(256, (unsigned int)(*((_DWORD *)AuthIdentity + 2) + 8) + 2LL, 1230267731);
      *AuthIdentityByteArray = Pool2;
      if ( Pool2 == nullptr )
      {
LABEL_6:
        v6 = 0xC0000017;
        return SspNtStatusToSecStatus(v6);
      }
      v9 = *((_DWORD *)AuthIdentity + 2);
      v10 = v9 + 8;
      if ( !_bittest((const signed __int32 *)AuthIdentity + 9, 0x10u) )
        v10 = v9;
      memmove(Pool2, AuthIdentity, v10);
      *AuthIdentityLength = *((_DWORD *)AuthIdentity + 2) + 8;
LABEL_47:
      v6 = 0;
      return SspNtStatusToSecStatus(v6);
    }
    v11 = (char *)AuthIdentity + 8;
    v12 = 48;
    if ( v7 != 512 )
      v11 = (char *)AuthIdentity;
    v13 = *((_DWORD *)v11 + 11);
    if ( (v13 & 0x10) != 0 )
      goto LABEL_4;
    v14 = *((_DWORD *)v11 + 11) & 1;
    v15 = !(v13 & 1) + 1;
    if ( v7 == 512 )
    {
      if ( (unsigned int)(*((_DWORD *)AuthIdentity + 16) * v15 + 48) < 0x30 )
        goto LABEL_48;
      v12 = *((_DWORD *)AuthIdentity + 16) * v15 + 48;
    }
    v16 = *((_DWORD *)v11 + 2) * v15;
    v17 = v13 & 0x10000;
    if ( v17 != 0 )
      v16 = (v16 + 7) & 0xFFFFFFF8;
    v18 = v16 + v12;
    if ( v16 + v12 >= v12 )
    {
      v19 = *((_DWORD *)v11 + 6) * v15;
      if ( v17 != 0 )
        v19 = (v19 + 7) & 0xFFFFFFF8;
      v20 = v18 + v19;
      if ( v18 + v19 >= v18 )
      {
        v21 = *((_DWORD *)v11 + 10) * v15;
        if ( v17 != 0 )
          v21 = (v21 + 7) & 0xFFFFFFF8;
        v22 = v20 + v21;
        if ( (unsigned int)v22 >= v20 )
        {
          v23 = v20 + v21;
          v24 = (char *)ExAllocatePool2(256, v22 + 2, 1230267731);
          *AuthIdentityByteArray = v24;
          if ( v24 == nullptr )
            goto LABEL_6;
          *AuthIdentityLength = v23;
          v25 = *AuthIdentityByteArray;
          *(_DWORD *)v25 = 512;
          v26 = v25 + 44;
          *((_DWORD *)v25 + 1) = 44;
          *((_DWORD *)v25 + 3) = *((_DWORD *)v11 + 2);
          if ( *(_QWORD *)v11 != 0 )
          {
            *((_DWORD *)v25 + 2) = 44;
            v27 = *((_DWORD *)v11 + 2) * v15;
            if ( (*((_DWORD *)v11 + 11) & 0x10000) != 0 )
              v27 = (v27 + 7) & 0xFFFFFFF8;
            memmove(v25 + 44, *(const void **)v11, v27);
            v28 = *((_DWORD *)v11 + 2) * v15;
            if ( (*((_DWORD *)v11 + 11) & 0x10000) != 0 )
              v28 = (v28 + 7) & 0xFFFFFFF8;
            v26 += v28;
          }
          *((_DWORD *)v25 + 5) = *((_DWORD *)v11 + 6);
          if ( *((_QWORD *)v11 + 2) != 0 )
          {
            *((_DWORD *)v25 + 4) = (_DWORD)v26 - (_DWORD)v25;
            v29 = *((_DWORD *)v11 + 6) * ((v14 ^ 1) + 1);
            if ( (*((_DWORD *)v11 + 11) & 0x10000) != 0 )
              v29 = (v29 + 7) & 0xFFFFFFF8;
            memmove(v26, *((const void **)v11 + 2), v29);
            v30 = *((_DWORD *)v11 + 6) * ((v14 ^ 1) + 1);
            if ( (*((_DWORD *)v11 + 11) & 0x10000) != 0 )
              v30 = (v30 + 7) & 0xFFFFFFF8;
            v26 += v30;
          }
          *((_DWORD *)v25 + 7) = *((_DWORD *)v11 + 10);
          if ( *((_QWORD *)v11 + 4) != 0 )
          {
            *((_DWORD *)v25 + 6) = (_DWORD)v26 - (_DWORD)v25;
            v31 = *((_DWORD *)v11 + 10) * ((v14 ^ 1) + 1);
            if ( (*((_DWORD *)v11 + 11) & 0x10000) != 0 )
              v31 = (v31 + 7) & 0xFFFFFFF8;
            memmove(v26, *((const void **)v11 + 4), v31);
            v32 = *((_DWORD *)v11 + 10) * ((v14 ^ 1) + 1);
            if ( (*((_DWORD *)v11 + 11) & 0x10000) != 0 )
              v32 = (v32 + 7) & 0xFFFFFFF8;
            v26 += v32;
          }
          *((_DWORD *)v25 + 8) = *((_DWORD *)v11 + 11);
          if ( *(_DWORD *)AuthIdentity == 512 )
          {
            *((_DWORD *)v25 + 10) = *((_DWORD *)AuthIdentity + 16);
            if ( *((_QWORD *)AuthIdentity + 7) != 0 )
            {
              *((_DWORD *)v25 + 9) = (_DWORD)v26 - (_DWORD)v25;
              memmove(v26, *((const void **)AuthIdentity + 7), *((_DWORD *)AuthIdentity + 16) * ((v14 ^ 1u) + 1));
            }
          }
          goto LABEL_47;
        }
      }
    }
LABEL_48:
    v6 = 0xC0000095;
  }
  return SspNtStatusToSecStatus(v6);
}


// ==================== 0x180007d90: SspiValidateAuthIdentity ====================
SECURITY_STATUS __stdcall SspiValidateAuthIdentity(PSEC_WINNT_AUTH_IDENTITY_OPAQUE AuthData)
{
  unsigned int v1; // edx
  _DWORD *v2; // r8
  unsigned int v3; // eax
  unsigned int v4; // r9d
  unsigned int v5; // r10d
  unsigned int v6; // ecx
  unsigned int v7; // r11d
  unsigned int v8; // ecx
  unsigned int v9; // r11d
  unsigned int v10; // ecx
  unsigned int v11; // r11d
  __int64 v12; // rcx
  char *v13; // rax
  unsigned int v14; // r9d
  unsigned int v15; // ecx
  unsigned int v16; // r8d
  bool v17; // cc

  v1 = 0;
  v2 = AuthData;
  if ( *(_DWORD *)AuthData != 513 )
  {
    if ( *(_DWORD *)AuthData == 512 )
    {
      if ( *((_DWORD *)AuthData + 1) < 0x48u )
        goto LABEL_31;
      AuthData = (char *)AuthData + 8;
      if ( v2[16] > 0x7FFDu )
        goto LABEL_31;
    }
    if ( (*((_DWORD *)AuthData + 11) & 3) == 0
      || *((_DWORD *)AuthData + 2) > 0x7FFDu
      || *((_DWORD *)AuthData + 6) > 0x7FFDu )
    {
      goto LABEL_31;
    }
    v17 = *((_DWORD *)AuthData + 10) <= 0x7FFDu;
    goto LABEL_30;
  }
  v3 = *((unsigned __int16 *)AuthData + 2);
  if ( v3 < 0x30 )
    goto LABEL_31;
  v4 = *((_DWORD *)AuthData + 2);
  if ( v4 > 0xFFF7 )
    goto LABEL_31;
  if ( v4 < v3 )
    goto LABEL_31;
  v5 = *((unsigned __int16 *)AuthData + 16);
  v6 = *((unsigned __int16 *)AuthData + 12);
  v7 = v6 + v2[5];
  if ( v7 < v6 )
    goto LABEL_31;
  if ( v7 > v4 )
    goto LABEL_31;
  v8 = *((unsigned __int16 *)v2 + 8);
  v9 = v8 + v2[3];
  if ( v9 < v8 )
    goto LABEL_31;
  if ( v9 > v4 )
    goto LABEL_31;
  v10 = *((unsigned __int16 *)v2 + 22);
  v11 = v10 + v2[10];
  if ( v11 < v10 )
    goto LABEL_31;
  if ( v11 > v4 )
    goto LABEL_31;
  v12 = (unsigned int)v2[7];
  if ( v5 + (unsigned int)v12 < v5 || v5 + (unsigned int)v12 > v4 )
    goto LABEL_31;
  if ( (_DWORD)v12 == 0 )
  {
    if ( v5 == 0 )
      return SspNtStatusToSecStatus(v1);
    goto LABEL_31;
  }
  if ( v5 < 0x1C )
  {
LABEL_31:
    v1 = 0xC000000D;
    return SspNtStatusToSecStatus(v1);
  }
  if ( (v2[9] & 0x10) == 0 )
  {
    v13 = (char *)v2 + v12;
    v14 = *(unsigned __int16 *)((char *)v2 + v12 + 2);
    if ( v14 > v5 )
      goto LABEL_31;
    if ( (unsigned __int16)v14 < *(_WORD *)v13 )
      goto LABEL_31;
    if ( *(_WORD *)v13 < 0x1Cu )
      goto LABEL_31;
    v15 = *((_DWORD *)v13 + 5);
    v16 = v15 + *((unsigned __int16 *)v13 + 12);
    if ( v16 < v15 )
      goto LABEL_31;
    v17 = v16 <= v14;
LABEL_30:
    if ( !v17 )
      goto LABEL_31;
  }
  return SspNtStatusToSecStatus(v1);
}


// ==================== 0x180007ee4: SspNtStatusToSecStatus ====================
__int64 __fastcall SspNtStatusToSecStatus(NTSTATUS a1)
{
  unsigned int v1; // edx
  bool v2; // zf
  signed int v4; // eax

  v1 = a1;
  if ( (a1 & 0x1FFF0000) == 0x90000 )
    return v1;
  if ( a1 > -1073741428 )
  {
    if ( a1 > -1073740928 )
    {
      if ( a1 <= -1073740913 )
      {
        if ( a1 == -1073740913
          || a1 == -1073740927
          || a1 == -1073740925
          || a1 == -1073740924
          || a1 == -1073740923
          || a1 == -1073740922
          || a1 == -1073740921 )
        {
          return (unsigned int)-2146893044;
        }
        if ( a1 == -1073740920 )
          return (unsigned int)-2146892976;
        v2 = a1 == -1073740916;
        goto LABEL_25;
      }
      if ( a1 != -1073740792 )
      {
        if ( a1 == -1073740789 )
          return (unsigned int)-2146892969;
        if ( a1 == -1073740781 )
          return v1;
        if ( a1 != -1073740776 )
        {
          switch ( a1 )
          {
            case 0:
              return 0;
            case -1073740755:
              return (unsigned int)-2146892959;
            case -1073740753:
              return (unsigned int)-2146892958;
            default:
              goto LABEL_93;
          }
        }
      }
    }
    else
    {
      if ( a1 == -1073740928 )
        return (unsigned int)-2146893044;
      if ( a1 <= -1073741276 )
      {
        switch ( a1 )
        {
          case -1073741427:
          case -1073741424:
          case -1073741422:
            return (unsigned int)-2146893039;
          case -1073741421:
          case -1073741276:
            return (unsigned int)-2146893044;
          case -1073741416:
          case -1073741415:
          case -1073741414:
          case -1073741413:
            return v1;
          default:
            goto LABEL_93;
        }
      }
      switch ( a1 )
      {
        case -1073741261:
        case -1073741252:
          return (unsigned int)-2146893039;
        case -1073741260:
          return (unsigned int)-2146893044;
        default:
          break;
      }
      if ( a1 != -1073741063 )
      {
        if ( a1 == -1073741058 )
          return (unsigned int)-2146892993;
        if ( a1 != -1073741024 )
        {
          if ( a1 == -1073740965 )
            return (unsigned int)-2146892986;
          goto LABEL_93;
        }
      }
    }
    return (unsigned int)-2146893044;
  }
  if ( a1 == -1073741428 )
    return v1;
  if ( a1 > -1073741717 )
  {
    switch ( a1 )
    {
      case -1073741716:
      case -1073741715:
      case -1073741714:
      case -1073741713:
      case -1073741712:
      case -1073741711:
      case -1073741710:
      case -1073741477:
        return (unsigned int)-2146893044;
      case -1073741670:
        return (unsigned int)-2146893056;
      case -1073741637:
        return (unsigned int)-2146893054;
      case -1073741634:
      case -1073741601:
        return (unsigned int)-2146893039;
      case -1073741595:
        return (unsigned int)-2146893052;
      case -1073741562:
        return (unsigned int)-2146893048;
      case -1073741517:
        return (unsigned int)-2146893020;
      case -1073741429:
        return (unsigned int)-2146893053;
      default:
        goto LABEL_93;
    }
  }
  if ( a1 == -1073741717 )
    return (unsigned int)-2146893048;
  if ( a1 > -1073741801 )
  {
    if ( a1 == -1073741789 )
      return (unsigned int)-2146893023;
    if ( a1 != -1073741772 )
    {
      if ( a1 != -1073741730 )
      {
        switch ( a1 )
        {
          case -1073741729:
            return (unsigned int)-2146893043;
          case -1073741727:
            return (unsigned int)-2146893050;
          case -1073741724:
            return (unsigned int)-2146893044;
          default:
            break;
        }
        v2 = a1 == -1073741718;
LABEL_25:
        if ( !v2 )
          goto LABEL_93;
        return (unsigned int)-2146893044;
      }
      return (unsigned int)-2146893039;
    }
    return (unsigned int)-2146893053;
  }
  switch ( a1 )
  {
    case -2147483635:
    case -1073741811:
      return (unsigned int)-2146893048;
    case -2146885616:
    case -2146885614:
    case -2146885613:
    case -2146869247:
    case -2146762480:
      return (unsigned int)-2146893044;
    case -1073741816:
      return (unsigned int)-2146893055;
    case -1073741801:
      return (unsigned int)-2146893056;
    default:
LABEL_93:
      v4 = RtlNtStatusToDosErrorNoTeb(a1);
      v1 = v4;
      if ( v4 >= 0 || (v4 & 0x1FFF0000) != 0x90000 )
        return (unsigned int)-2146893052;
      return v1;
  }
}


// ==================== 0x1800082a8: ??$Allocate@U_AsyncAcquireCredentialsHandleParams@@@?$AsyncSspiMarshaler@UKernelAllocator@@@@QEAAJPEAPEAU_AsyncAcquireCredentialsHandleParams@@PEAK@Z ====================
__int64 __fastcall AsyncSspiMarshaler<KernelAllocator>::Allocate<_AsyncAcquireCredentialsHandleParams>(
        AsyncSspiMarshaler<struct KernelAllocator> *this,
        struct _AsyncAcquireCredentialsHandleParams **a2,
        unsigned int *a3)
{
  int v7; // eax
  unsigned int v8; // ebp
  size_t v9; // r14
  void *Pool2; // rax
  struct _AsyncAcquireCredentialsHandleParams *v11; // rax

  *a2 = nullptr;
  *a3 = 0;
  if ( *((_QWORD *)this + 1) != 0 )
    return 3221225659LL;
  v7 = *((_DWORD *)this + 4);
  if ( v7 == 0 )
    return 3221225990LL;
  v8 = v7 + 120;
  v9 = (unsigned int)(v7 + 120);
  Pool2 = (void *)ExAllocatePool2(256, v9, 1131180883);
  *((_QWORD *)this + 1) = Pool2;
  if ( Pool2 == nullptr )
    return 3221225626LL;
  memset(Pool2, 0, v9);
  *a3 = v8;
  v11 = *((struct _AsyncAcquireCredentialsHandleParams **)this + 1);
  *a2 = v11;
  *(_QWORD *)this = (char *)v11 + 120;
  return 0;
}


// ==================== 0x180008360: ?SspipSleep@@YAJK@Z ====================
NTSTATUS __fastcall SspipSleep()
{
  union _LARGE_INTEGER Interval; // [rsp+38h] [rbp+10h] BYREF

  Interval.QuadPart = -1250000;
  return KeDelayExecutionThread(0, 0, &Interval);
}


// ==================== 0x180008390: PendingCallFailure ====================
void __fastcall PendingCallFailure(__int64 a1, struct _LIST_ENTRY *a2, unsigned int a3)
{
  struct _LIST_ENTRY *Blink; // rbp
  struct _LIST_ENTRY *Flink; // rsi
  LARGE_INTEGER PerformanceCounter; // rax
  struct _LIST_ENTRY *v8; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+38h] [rbp-10h]
  int v10; // [rsp+3Ch] [rbp-Ch]

  if ( a1 != 0 && a2 != nullptr )
  {
    Blink = a2[1].Blink;
    if ( Blink != nullptr )
    {
      Flink = a2[1].Flink;
      if ( Flink != nullptr )
        Flink = Flink->Flink;
      v8 = Flink;
      v10 = 0;
      v9 = a3;
      PerformanceCounter = KeQueryPerformanceCounter(nullptr);
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))Blink)(
        a2[2].Flink,
        v9,
        &v8,
        16,
        (LARGE_INTEGER)PerformanceCounter.QuadPart);
      if ( Flink != nullptr )
        ExFreeToLookasideListEx(&Lookaside, Flink);
    }
    if ( a2[1].Blink == nullptr && *(_QWORD *)a1 != 0 && *(_QWORD *)(a1 + 8) != 0 )
      ExInterlockedInsertHeadList((PLIST_ENTRY)(a1 + 176), a2, (PKSPIN_LOCK)(a1 + 168));
    else
      PendingCallDelete(a2);
  }
}


// ==================== 0x180008484: SspipLogonUser ====================
__int64 __fastcall SspipLogonUser(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9,
        __int64 a10,
        __int64 a11,
        _QWORD *a12,
        _OWORD *a13,
        __int64 a14)
{
  unsigned int v14; // r13d
  struct _KPROCESS *CurrentProcess; // rax
  __int64 result; // rax
  __int64 v19; // [rsp+98h] [rbp-F0h] BYREF
  __int64 v20; // [rsp+A0h] [rbp-E8h] BYREF
  __int64 v21; // [rsp+A8h] [rbp-E0h]
  __int64 v22; // [rsp+B0h] [rbp-D8h]
  __int64 v23; // [rsp+B8h] [rbp-D0h]
  __int64 v24; // [rsp+C0h] [rbp-C8h]
  __int64 v25; // [rsp+C8h] [rbp-C0h]
  __int64 v26; // [rsp+D0h] [rbp-B8h]
  _QWORD *v27; // [rsp+D8h] [rbp-B0h]
  _QWORD *v28; // [rsp+E0h] [rbp-A8h]
  _OWORD *v29; // [rsp+E8h] [rbp-A0h]
  _DWORD v30[2]; // [rsp+F0h] [rbp-98h] BYREF
  __int64 v31; // [rsp+F8h] [rbp-90h]
  __int64 v32; // [rsp+100h] [rbp-88h]
  _QWORD v33[2]; // [rsp+108h] [rbp-80h] BYREF
  __int128 v34; // [rsp+118h] [rbp-70h] BYREF
  __int128 v35; // [rsp+128h] [rbp-60h]
  __int128 v36; // [rsp+138h] [rbp-50h]

  v14 = a3;
  v26 = a1;
  v24 = a7;
  v25 = a8;
  v27 = a9;
  v22 = a10;
  v21 = a11;
  v28 = a12;
  v29 = a13;
  v23 = a14;
  v30[1] = 0;
  v19 = 0;
  v20 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  CurrentProcess = (struct _KPROCESS *)PsGetCurrentProcess(a1, a2, a3);
  v33[0] = PsGetProcessId(CurrentProcess);
  v33[1] = PsGetCurrentThreadId();
  v30[0] = a6;
  v31 = a5;
  v32 = a5;
  if ( SecpLsaInprocDispatch != 0 )
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, __int64, _QWORD, int, _DWORD *, __int64, __int64, _DWORD, _QWORD, __int64, __int64 *, __int64, __int64, __int64 *, __int128 *))(SecpLsaInprocDispatch + 48))(
               0,
               v33,
               a2,
               v14,
               a4,
               v30,
               v25,
               v24,
               0,
               0,
               v23,
               &v19,
               v22,
               v21,
               &v20,
               &v34);
  else
    result = SspirLogonUser(v26, (unsigned int)v33, a2, v14, a4, (__int64)v30, v25, v24);
  if ( (int)result >= 0 )
  {
    *a9 = v19;
    *a12 = v20;
    *a13 = v34;
    a13[1] = v35;
    a13[2] = v36;
    return 0;
  }
  return result;
}


// ==================== 0x1800087d0: KsecRemoveValidAddress ====================
_BOOL8 __fastcall KsecRemoveValidAddress(unsigned __int8 *a1)
{
  return KsecRemoveValidAddressCommon(a1, 8);
}


// ==================== 0x180008820: RtlCopyFromUser ====================
void *__fastcall RtlCopyFromUser(void *a1, void *Src, size_t Size)
{
  void *result; // rax

  result = nullptr;
  if ( Size != 0 )
  {
    ProbeForRead_0(Src, Size, 1u);
    return RtlCopyVolatileMemory(a1, Src, Size);
  }
  return result;
}


// ==================== 0x1800088a6: ProbeForRead_0 ====================
// attributes: thunk
void __stdcall ProbeForRead_0(volatile void *Address, SIZE_T Length, ULONG Alignment)
{
  ProbeForRead(Address, Length, Alignment);
}


// ==================== 0x1800088d0: __cpu_features_init ====================
__int64 _cpu_features_init()
{
  int v5; // r9d
  char v7; // r8
  char v17; // dl

  _RAX = 0;
  __asm { cpuid }
  v5 = _RAX;
  _RAX = 1;
  v7 = 0;
  __asm { cpuid }
  if ( (_RCX & 0x100000) != 0 )
  {
    v7 = 8;
    if ( (_RCX & 0x8000000) != 0 && (_RCX & 0x10000000) != 0 )
    {
      __asm { xgetbv }
      v7 = 8;
      if ( (_RAX & 6) == 6 )
        v7 = 12;
    }
  }
  _RAX = 7;
  if ( v5 >= 7 )
  {
    __asm { cpuid }
    v17 = v7 | 2;
    if ( (_RBX & 0x200) == 0 )
      v17 = v7;
    v7 = v17;
    if ( (_RBX & 0x20) != 0 && (v17 & 4) != 0 )
      v7 = v17 | 0x10;
  }
  _isa_info = v7 | 1;
  return 0;
}


// ==================== 0x180008998: DisconnectRpcConnectionAsync ====================
__int64 __fastcall DisconnectRpcConnectionAsync(void *a1)
{
  unsigned int v2; // edi
  struct _RPC_ASYNC_STATE *Pool2; // rax
  struct _RPC_ASYNC_STATE *v4; // rbx
  RPC_STATUS v5; // eax
  int v6; // esi

  v2 = 0;
  Pool2 = (struct _RPC_ASYNC_STATE *)ExAllocatePool2(256, 88, 1667593035);
  v4 = Pool2;
  if ( Pool2 == nullptr )
  {
    v2 = 0xC000009A;
LABEL_9:
    if ( v4 != nullptr )
      ExFreePoolWithTag(v4, 0);
    return v2;
  }
  v5 = RpcAsyncInitializeHandle(Pool2, 0x58u);
  v6 = v5;
  if ( v5 == 0 )
  {
    v4->NotificationType = RpcNotificationTypeCallback;
    v4->UserInfo = a1;
    v4->u.Event = (PKEVENT)DisconnectRpcConnectionCallback;
    Ndr64AsyncClientCall((MIDL_STUBLESS_PROXY_INFO *)&sspirpc_ProxyInfo, 2u, nullptr, v4, &v4->UserInfo);
    return v2;
  }
  if ( DebugInfoLevel != 0 )
    LsapDebugOut(1, "DisconnectRpcConnectionAsync: RpcAsyncInitializeHandle failed: 0x%lx\n", v5);
  v2 = v6;
  if ( v6 < 0 )
    goto LABEL_9;
  return v2;
}


// ==================== 0x180008ab8: ?LocalCredIsMarshaledCredentialW@@YAHPEBG@Z ====================
__int64 __fastcall LocalCredIsMarshaledCredentialW(const unsigned __int16 *a1)
{
  int v2; // [rsp+38h] [rbp+10h] BYREF
  PVOID DataBuffer; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  DataBuffer = nullptr;
  if ( LocalCredUnmarshalCredentialW(a1, (_CRED_MARSHAL_TYPE *)&v2, &DataBuffer) != 0 )
    return 0;
  SspiLocalFree(DataBuffer);
  return 1;
}


// ==================== 0x180008af8: ?LocalCredMarshalCredentialW@@YAKW4_CRED_MARSHAL_TYPE@@PEAXPEAPEAG@Z ====================
__int64 __fastcall LocalCredMarshalCredentialW(unsigned int a1, char **a2, unsigned __int16 **a3)
{
  char **v5; // r14
  char **v6; // r15
  char **v7; // r12
  unsigned int v8; // ebx
  __int64 v12; // rcx
  bool v13; // zf
  __int64 v14; // rcx
  unsigned int v15; // r10d
  int v16; // eax
  int v17; // r9d
  unsigned int v18; // eax
  unsigned int v19; // r10d
  _DWORD *Pool2; // rax
  unsigned __int16 *v21; // rsi
  __int64 v25; // r8
  char *v26; // rdx
  _QWORD *v27; // rcx
  _WORD *v28; // rax
  unsigned int v30; // [rsp+68h] [rbp+48h] BYREF
  _QWORD *v31; // [rsp+78h] [rbp+58h] BYREF

  v30 = 0;
  v5 = nullptr;
  v6 = nullptr;
  v7 = nullptr;
  if ( a2 == nullptr )
    return 87;
  v8 = 8;
  if ( a1 != 1 )
  {
    switch ( a1 )
    {
      case 2u:
      case 4u:
        v6 = a2;
        if ( *a2 != nullptr )
        {
          v12 = -1;
          do
            ++v12;
          while ( *(_WORD *)&(*a2)[2 * v12] != 0 );
          v13 = 2 * (_DWORD)v12 == 0;
          v14 = (unsigned int)(2 * v12);
          v30 = v14;
          if ( !v13 )
          {
            CredpMarshalSize(v14);
            v16 = CredpMarshalSize(v15) + 8;
LABEL_12:
            v18 = v17 + v16;
            goto LABEL_16;
          }
        }
        break;
      case 3u:
        v7 = a2;
        CredpMarshalSize(*(unsigned int *)a2);
        v16 = CredpMarshalSize(v19) + 18;
        goto LABEL_12;
      default:
        break;
    }
  }
  else
  {
    v5 = a2;
    if ( *(_DWORD *)a2 >= 0x18u )
    {
      v18 = CredpMarshalSize(20) + 8;
LABEL_16:
      Pool2 = (_DWORD *)ExAllocatePool2(256, v18 + 2LL, 1230267731);
      v21 = (unsigned __int16 *)Pool2;
      if ( Pool2 == nullptr )
        return v8;
      *Pool2 = 4194368;
      v31 = Pool2 + 1;
      CredpMarshalChar(&v31, a1);
      if ( a1 == 1 )
      {
        v26 = (char *)v5 + 4;
        v25 = 20;
        goto LABEL_24;
      }
      if ( a1 != 2 )
      {
        if ( a1 == 3 )
        {
          v27 = v31;
          *v31 = *(_QWORD *)asc_180014318;
          *((_WORD *)v27 + 4) = 13;
          v31 = (_QWORD *)((char *)v27 + 10);
          CredpMarshalBytes(&v31, v7, 4);
          v25 = *(unsigned int *)v7;
          v26 = v7[1];
          goto LABEL_24;
        }
        if ( a1 != 4 )
        {
LABEL_25:
          v28 = v31;
          *a3 = v21;
          v8 = 0;
          *v28 = 0;
          return v8;
        }
      }
      CredpMarshalBytes(&v31, &v30, 4);
      v25 = v30;
      v26 = *v6;
LABEL_24:
      CredpMarshalBytes(&v31, v26, v25);
      goto LABEL_25;
    }
  }
  return 87;
}


// ==================== 0x180008ca8: ?LocalCredUnmarshalCredentialW@@YAKPEBGPEAW4_CRED_MARSHAL_TYPE@@PEAPEAX@Z ====================
__int64 __fastcall LocalCredUnmarshalCredentialW(const unsigned __int16 *a1, _CRED_MARSHAL_TYPE *a2, void **a3)
{
  unsigned __int64 v4; // r10
  const unsigned __int16 *v5; // r14
  _DWORD *v6; // r8
  int v7; // r10d
  unsigned int v8; // ebx
  const wchar_t *i; // rcx
  __int64 Pool2; // rax
  _QWORD *v12; // rsi
  __int64 v13; // r15
  __int64 v14; // r9
  __int64 v15; // rbx
  __int64 v16; // rax
  _DWORD *v17; // rax
  _QWORD v18[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v19; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v20; // [rsp+78h] [rbp+48h] BYREF

  v20 = 0;
  v19 = 0;
  if ( a1 == nullptr )
    goto LABEL_12;
  v4 = -1;
  do
    ++v4;
  while ( a1[v4] != 0 );
  if ( v4 <= 2 )
    goto LABEL_12;
  if ( *a1 != 64 )
    goto LABEL_12;
  if ( a1[1] != 64 )
    goto LABEL_12;
  v5 = &a1[v4];
  v18[0] = a1 + 2;
  if ( (unsigned int)CredpUnmarshalChar(v18, v5, a2) == 0 )
    goto LABEL_12;
  if ( *v6 != 1 )
  {
    if ( *v6 != 2 )
    {
      if ( *v6 == 3 )
      {
        for ( i = asc_180014318; (__int64)i < (__int64)word_180014322; ++i )
        {
          if ( *i != *(const wchar_t *)((char *)i + v18[0] - (_QWORD)asc_180014318) )
            goto LABEL_12;
        }
        v18[0] += 10LL;
        Pool2 = ExAllocatePool2(256, (unsigned int)(2 * v7 + 18) + 2LL, 1230267731);
        v12 = (_QWORD *)Pool2;
        if ( Pool2 != 0 )
        {
          v13 = Pool2 + 16;
          if ( (unsigned int)CredpUnmarshalBytes(v18, v5, &v19, 4) != 0 )
          {
            v14 = v19;
            v15 = v19;
            if ( v19 != ((v19 + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) || v19 == 0 )
              goto LABEL_22;
            *(_DWORD *)v12 = v19;
            v12[1] = v13;
LABEL_26:
            if ( (unsigned int)CredpUnmarshalBytes(v18, v5, v13, v14) != 0 )
            {
              *(_WORD *)(v15 + v13) = 0;
              goto LABEL_35;
            }
          }
LABEL_22:
          v8 = 87;
          *a3 = nullptr;
LABEL_37:
          SspiLocalFree(v12);
          return v8;
        }
LABEL_20:
        v8 = 8;
        goto LABEL_13;
      }
      if ( *v6 != 4 )
      {
LABEL_12:
        v8 = 87;
LABEL_13:
        *a3 = nullptr;
        return v8;
      }
    }
    v16 = ExAllocatePool2(256, (unsigned int)(2 * v7 + 10) + 2LL, 1230267731);
    v12 = (_QWORD *)v16;
    if ( v16 != 0 )
    {
      v13 = v16 + 8;
      if ( (unsigned int)CredpUnmarshalBytes(v18, v5, &v20, 4) == 0 )
        goto LABEL_22;
      v14 = v20;
      v15 = v20;
      if ( v20 != ((v20 + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) || v20 == 0 )
        goto LABEL_22;
      *v12 = v13;
      goto LABEL_26;
    }
    goto LABEL_20;
  }
  v17 = (_DWORD *)ExAllocatePool2(256, 26, 1230267731);
  v12 = v17;
  if ( v17 == nullptr )
    goto LABEL_20;
  *v17 = 24;
  if ( (unsigned int)CredpUnmarshalBytes(v18, v5, v17 + 1, 20) == 0 )
    goto LABEL_22;
LABEL_35:
  if ( (const unsigned __int16 *)v18[0] == v5 )
  {
    v8 = 0;
    *a3 = v12;
    return v8;
  }
  *a3 = nullptr;
  v8 = 87;
  if ( v12 != nullptr )
    goto LABEL_37;
  return v8;
}


// ==================== 0x180008f28: ?SspiHelperCompareUserNames@@YAJPEBG00PEAE@Z ====================
__int64 __fastcall SspiHelperCompareUserNames(
        PCWSTR a1,
        unsigned __int64 SourceString,
        unsigned __int64 a3,
        unsigned __int8 *a4)
{
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rsi
  PCWSTR v7; // rbx
  wchar_t *v8; // rbp
  const WCHAR *v9; // r12
  unsigned int v10; // ebx
  __int64 v11; // r14
  wchar_t *Pool2; // rax
  wchar_t *v13; // rax

  *a4 = 0;
  v5 = a3;
  v6 = SourceString;
  v7 = a1;
  v8 = nullptr;
  v9 = nullptr;
  if ( a1 == nullptr )
  {
    if ( SourceString == 0 && a3 == 0 )
      *a4 = 1;
  }
  else if ( SourceString != 0 || a3 != 0 )
  {
    if ( wcschr(a1, 0x5Cu) != nullptr )
    {
      v11 = -1;
      do
        ++v11;
      while ( v7[v11] != 0 );
      if ( (unsigned int)v11 > 0x7FFD )
        return (unsigned int)-1073741811;
      Pool2 = (wchar_t *)ExAllocatePool2(256, (unsigned int)(2 * v11 + 2) + 2LL, 1230267731);
      v8 = Pool2;
      if ( Pool2 == nullptr )
        return (unsigned int)-1073741801;
      memmove(Pool2, v7, 2LL * (unsigned int)v11);
      v13 = wcschr(v8, 0x5Cu);
      if ( v13 != nullptr )
      {
        *v13 = 0;
        v9 = v8;
        v7 = (PCWSTR)((unsigned __int64)(v13 + 1) & -(__int64)(v13[1] != 0));
        if ( *v8 == 0 )
          v9 = nullptr;
      }
    }
    if ( v6 != 0 )
      v6 &= -(__int64)(*(_WORD *)v6 != 0);
    if ( v5 != 0 )
      v5 &= -(__int64)(*(_WORD *)v5 != 0);
    if ( SspiHelperEqualStrings((PCWSTR)v6, v7, 1u) != 0 && SspiHelperEqualStrings((PCWSTR)v5, v9, 1u) != 0 )
      *a4 = 1;
    v10 = 0;
    if ( v8 != nullptr )
      SspiLocalFree(v8);
    return v10;
  }
  return 0;
}


// ==================== 0x1800090bc: ?SspiHelperConstructAuthdataExWMarshalledW@@YAJPEBG000PEAPEAU_SEC_WINNT_AUTH_IDENTITY_EXW@@PEAK@Z ====================
__int64 __fastcall SspiHelperConstructAuthdataExWMarshalledW(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        _SEC_WINNT_AUTH_IDENTITY_EXW **a5,
        unsigned int *a6)
{
  unsigned int v6; // ebx
  __int64 v10; // rax
  int v11; // edx
  __int64 v12; // rbp
  __int64 v13; // r14
  __int64 v14; // r15
  int v15; // eax
  int v16; // r8d
  int v17; // ecx
  __int64 v18; // rcx
  size_t v19; // rsi
  _SEC_WINNT_AUTH_IDENTITY_EXW *Pool2; // rax
  _DWORD *v21; // rcx
  unsigned __int16 *v22; // rsi
  int v24; // [rsp+20h] [rbp-48h]

  v6 = 0;
  v10 = -1;
  v11 = 0;
  v24 = 0;
  LODWORD(v12) = 0;
  LODWORD(v13) = 0;
  LODWORD(v14) = 0;
  if ( a1 != nullptr )
  {
    v12 = -1;
    do
      ++v12;
    while ( a1[v12] != 0 );
    if ( (unsigned int)v12 > 0x7FFD )
      return (unsigned int)-1073741811;
  }
  if ( a2 != nullptr )
  {
    v13 = -1;
    do
      ++v13;
    while ( a2[v13] != 0 );
    if ( (unsigned int)v13 > 0x7FFD )
      return (unsigned int)-1073741811;
  }
  if ( a3 != nullptr )
  {
    v14 = -1;
    do
      ++v14;
    while ( a3[v14] != 0 );
    if ( (unsigned int)v14 > 0x7FFD )
      return (unsigned int)-1073741811;
  }
  if ( a4 == nullptr )
    goto LABEL_17;
  do
    ++v10;
  while ( a4[v10] != 0 );
  v24 = v10;
  v11 = v10;
  if ( (unsigned int)v10 > 0x7FFD )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
LABEL_17:
    v15 = v12 + 37;
    v16 = (a4 != nullptr ? v11 + 1 : 0) + (a3 != nullptr ? v14 + 1 : 0);
    v17 = v13 + v16 + 1;
    if ( a2 == nullptr )
      v17 = v16;
    if ( a1 == nullptr )
      v15 = 36;
    v18 = (unsigned int)(2 * (v15 + v17));
    v19 = (unsigned int)v18;
    Pool2 = (_SEC_WINNT_AUTH_IDENTITY_EXW *)ExAllocatePool2(256, v18 + 2, 1230267731);
    *a5 = Pool2;
    if ( Pool2 != nullptr )
    {
      memset(Pool2, 0, v19);
      *a6 = v19;
      (*a5)->Version = 512;
      (*a5)->Length = 72;
      v21 = *a5;
      v22 = (unsigned __int16 *)&(*a5)[1];
      if ( a1 != nullptr )
      {
        v21[4] = v12;
        (*a5)->User = v22;
        memmove(v22, a1, 2LL * (*a5)->UserLength);
        v21 = *a5;
        v22 += (*a5)->UserLength + 1;
      }
      if ( a2 != nullptr )
      {
        v21[8] = v13;
        (*a5)->Domain = v22;
        memmove(v22, a2, 2LL * (*a5)->DomainLength);
        v21 = *a5;
        v22 += (*a5)->DomainLength + 1;
      }
      if ( a3 != nullptr )
      {
        v21[12] = v14;
        (*a5)->Password = v22;
        memmove(v22, a3, 2LL * (*a5)->PasswordLength);
        v21 = *a5;
        v22 += (*a5)->PasswordLength + 1;
      }
      if ( a4 != nullptr )
      {
        v21[16] = v24;
        (*a5)->PackageList = v22;
        memmove(v22, a4, 2LL * (*a5)->PackageListLength);
      }
      (*a5)->Flags = 6;
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return v6;
}


// ==================== 0x1800092fc: ?SspiHelperConvertAnsiStringToUnicodeString@@YAJPEAEKPEAPEBG@Z ====================
__int64 __fastcall SspiHelperConvertAnsiStringToUnicodeString(CHAR *a1, unsigned int a2, unsigned __int16 **a3)
{
  int v4; // ebx
  unsigned __int16 *Pool2; // rax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-20h] BYREF
  struct _STRING SourceString; // [rsp+30h] [rbp-10h] BYREF

  *a3 = nullptr;
  DestinationString = 0;
  SourceString = 0;
  if ( a2 < 0x7FFD )
  {
    SourceString.Length = a2;
    SourceString.MaximumLength = a2;
    SourceString.Buffer = a1;
    v4 = RtlAnsiStringToUnicodeString(&DestinationString, &SourceString, 1u);
    if ( v4 >= 0 )
    {
      Pool2 = (unsigned __int16 *)ExAllocatePool2(256, (unsigned int)DestinationString.Length + 2 + 2LL, 1230267731);
      *a3 = Pool2;
      if ( Pool2 != nullptr )
      {
        memmove(Pool2, DestinationString.Buffer, DestinationString.Length);
        v4 = 0;
      }
      else
      {
        v4 = -1073741801;
      }
    }
  }
  else
  {
    v4 = -1073741811;
  }
  if ( DestinationString.Buffer != nullptr )
    RtlFreeUnicodeString(&DestinationString);
  return SspNtStatusToSecStatus(v4);
}


// ==================== 0x1800093d4: ?SspiHelperEqualPackedCredentials@@YAHPEAX0@Z ====================
__int64 __fastcall SspiHelperEqualPackedCredentials(_WORD *a1, _WORD *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r9
  int v4; // eax
  char *v5; // r9
  char *v6; // r10
  __int64 v7; // rcx
  __int64 v8; // r11
  int v9; // eax

  v2 = 0;
  if ( a1 == nullptr )
  {
    LOBYTE(v2) = a2 == nullptr;
    return v2;
  }
  if ( a2 != nullptr )
  {
    if ( *(_DWORD *)a1 != 513 || *(_DWORD *)a2 != 513 || a1[2] < 0x30u || a2[2] < 0x30u )
      return v2;
    v3 = *((unsigned int *)a1 + 7);
    v4 = *((_DWORD *)a2 + 7);
    if ( (_DWORD)v3 != 0 )
    {
      if ( v4 == 0 )
        return v2;
    }
    else if ( v4 != 0 )
    {
      return v2;
    }
    v5 = (char *)a1 + v3;
    v6 = (char *)a2 + *((unsigned int *)a2 + 7);
    v7 = *(_QWORD *)(v5 + 4) - *(_QWORD *)(v6 + 4);
    if ( v7 == 0 )
      v7 = *(_QWORD *)(v5 + 12) - *(_QWORD *)(v6 + 12);
    if ( v7 != 0 || *((_WORD *)v5 + 12) != *((_WORD *)v6 + 12) )
      return v2;
    v8 = *((unsigned int *)v5 + 5);
    v9 = *((_DWORD *)v6 + 5);
    if ( (_DWORD)v8 != 0 )
    {
      if ( v9 == 0 )
        return v2;
    }
    else if ( v9 != 0 )
    {
      return v2;
    }
    if ( memcmp(&v5[v8], &v6[*((unsigned int *)v6 + 5)], *((unsigned __int16 *)v5 + 12)) == 0 )
      return 1;
    return v2;
  }
  return 0;
}


// ==================== 0x1800094a4: ?SspiHelperEqualStrings@@YAEPEBG0E@Z ====================
BOOLEAN __fastcall SspiHelperEqualStrings(PCWSTR SourceString, PCWSTR a2, BOOLEAN CaseInSensitive)
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING String1; // [rsp+30h] [rbp-18h] BYREF

  String1 = 0;
  DestinationString = 0;
  RtlInitUnicodeString(&String1, SourceString);
  RtlInitUnicodeString(&DestinationString, a2);
  return RtlEqualUnicodeString(&String1, &DestinationString, CaseInSensitive);
}


// ==================== 0x180009518: ?SspiHelperIsEncodedNullUserName@@YAHPEBG@Z ====================
__int64 __fastcall SspiHelperIsEncodedNullUserName(const unsigned __int16 *a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( a1 == nullptr )
    return 0;
  LOBYTE(v1) = wcscmp_0(a1, L"@@@@") == 0;
  return v1;
}


// ==================== 0x18000954c: ?SspiUnmarshalAuthIdentityInternal@@YAJKPEADPEAPEAXPEAK@Z ====================
__int64 __fastcall SspiUnmarshalAuthIdentityInternal(size_t Size, char *Src, void **a3, unsigned int *a4)
{
  void *v4; // r12
  size_t v5; // r13
  void **v6; // r15
  unsigned int v8; // ecx
  NTSTATUS v9; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  size_t v12; // rdx
  void *Pool2; // rax
  int v14; // r9d
  int v15; // r14d
  int v16; // r8d
  int v17; // ebx
  unsigned int v18; // eax
  unsigned int v19; // ecx
  unsigned int v20; // eax
  unsigned int v21; // edx
  unsigned int v22; // eax
  unsigned int v23; // ecx
  unsigned int v24; // edx
  __int64 v25; // rsi
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rax
  _DWORD *v29; // rsi
  __int64 v30; // rax
  char *v31; // r15
  int v32; // edx
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  size_t v36; // r9
  __int64 v37; // rax
  unsigned int v38; // eax
  unsigned int v39; // eax
  char *v40; // r8
  unsigned int v41; // ebx
  int v42; // ebx
  unsigned int v43; // eax
  unsigned int v44; // ecx
  __int64 v45; // rbx
  int v46; // [rsp+24h] [rbp-3Ch]
  __int128 v47; // [rsp+30h] [rbp-30h]
  __int128 v48; // [rsp+40h] [rbp-20h]
  __int64 v49; // [rsp+50h] [rbp-10h]
  int v50; // [rsp+A8h] [rbp+48h]
  int v52; // [rsp+B8h] [rbp+58h]

  v4 = nullptr;
  v5 = (unsigned int)Size;
  *a3 = nullptr;
  v6 = a3;
  if ( Src == nullptr || (unsigned int)Size < 4 )
    goto LABEL_7;
  if ( *(_DWORD *)Src == 513 )
  {
    if ( (unsigned int)Size < 0x30 )
    {
LABEL_7:
      v9 = -1073741811;
      goto LABEL_8;
    }
    v8 = *((_DWORD *)Src + 2);
    if ( (*((_DWORD *)Src + 9) & 0x10000) != 0 )
    {
      if ( v8 > (int)v5 - 8 )
        goto LABEL_7;
    }
    else if ( v8 > (unsigned int)v5 )
    {
      goto LABEL_7;
    }
    v9 = SspiValidateAuthIdentity(Src);
    if ( v9 < 0 )
      goto LABEL_8;
    IsEnabledDeviceUsageNoInline = Feature_1445100856__private_IsEnabledDeviceUsageNoInline();
    v12 = v5 + 2;
    if ( IsEnabledDeviceUsageNoInline != 0 )
    {
      Pool2 = (void *)ExAllocatePool2(256, v12, 1230267731);
      v4 = Pool2;
    }
    else
    {
      Pool2 = (void *)ExAllocatePool2(256, v12, 1230267731);
      *v6 = Pool2;
    }
    if ( Pool2 == nullptr )
    {
LABEL_17:
      v9 = -1073741801;
      goto LABEL_8;
    }
    memmove(Pool2, Src, v5);
  }
  else
  {
    if ( *(_DWORD *)Src != 512 || (unsigned int)Size < 0x2C )
      goto LABEL_7;
    v14 = *((_DWORD *)Src + 10);
    v46 = v14;
    v47 = *(_OWORD *)Src;
    v49 = *((_QWORD *)Src + 4);
    v15 = v49;
    v50 = v49;
    v48 = *((_OWORD *)Src + 1);
    if ( (v49 & 0x10000) != 0 )
    {
      v15 = v49 & 0xFFFEFFFF;
      v50 = v49 & 0xFFFEFFFF;
    }
    v16 = v15 & 0x10000;
    v17 = !(v15 & 1) + 1;
    v18 = v17 * HIDWORD(v47);
    v52 = v15 & 0x10000;
    if ( (v15 & 0x10000) != 0 )
      v18 = (v18 + 7) & 0xFFFFFFF8;
    v19 = v18 + 72;
    if ( v18 >= 0xFFFFFFB8 )
      goto LABEL_75;
    v20 = v17 * DWORD1(v48);
    if ( v16 != 0 )
      v20 = (v20 + 7) & 0xFFFFFFF8;
    v21 = v19 + v20;
    if ( v19 + v20 < v19 )
      goto LABEL_75;
    v22 = v17 * HIDWORD(v48);
    if ( v16 != 0 )
      v22 = (v22 + 7) & 0xFFFFFFF8;
    v23 = v21 + v22;
    if ( v21 + v22 < v21 || (v24 = v23 + v14 * v17) < v23 || v24 + 8 < v24 )
    {
LABEL_75:
      v9 = -1073741675;
      goto LABEL_8;
    }
    v25 = v24 + 8;
    v26 = Feature_1445100856__private_IsEnabledDeviceUsageNoInline();
    v27 = v25 + 2;
    if ( v26 != 0 )
    {
      v28 = ExAllocatePool2(256, v27, 1230267731);
      v4 = (void *)v28;
      if ( v28 == 0 )
        goto LABEL_17;
      v29 = (_DWORD *)v28;
    }
    else
    {
      v30 = ExAllocatePool2(256, v27, 1230267731);
      *v6 = (void *)v30;
      v29 = (_DWORD *)v30;
      if ( v30 == 0 )
        goto LABEL_17;
    }
    v31 = (char *)(v29 + 18);
    v32 = v15 & 0x10000;
    v29[13] = v15;
    *v29 = v47;
    v29[1] = 72;
    v29[4] = HIDWORD(v47);
    if ( DWORD2(v47) != 0 )
    {
      *((_QWORD *)v29 + 1) = v31;
      v33 = HIDWORD(v47) * v17;
      if ( v52 != 0 )
        v33 = (v33 + 7) & 0xFFFFFFF8;
      if ( &Src[DWORD2(v47) + (unsigned __int64)v33] > &Src[v5] )
        goto LABEL_7;
      v34 = HIDWORD(v47) * v17;
      if ( v52 != 0 )
        v34 = (v34 + 7) & 0xFFFFFFF8;
      memmove(v29 + 18, &Src[DWORD2(v47)], v34);
      v32 = v15 & 0x10000;
      v35 = HIDWORD(v47) * v17;
      if ( v52 != 0 )
        v35 = (v35 + 7) & 0xFFFFFFF8;
      v31 += v17 + v35;
    }
    v36 = v5;
    v29[8] = DWORD1(v48);
    if ( (_DWORD)v48 != 0 )
    {
      *((_QWORD *)v29 + 3) = v31;
      v37 = (unsigned int)(DWORD1(v48) * v17);
      if ( v32 != 0 )
        v37 = ((_DWORD)v37 + 7) & 0xFFFFFFF8;
      if ( &Src[(unsigned int)v48 + v37] > &Src[v5] )
        goto LABEL_7;
      v38 = DWORD1(v48) * v17;
      if ( v32 != 0 )
        v38 = (v38 + 7) & 0xFFFFFFF8;
      memmove(v31, &Src[(unsigned int)v48], v38);
      v32 = v15 & 0x10000;
      v39 = DWORD1(v48) * v17;
      if ( v52 != 0 )
        v39 = (v39 + 7) & 0xFFFFFFF8;
      v40 = &Src[v5];
      v31 += v17 + v39;
      v36 = v5;
    }
    else
    {
      v40 = &Src[v5];
    }
    v29[12] = HIDWORD(v48);
    if ( DWORD2(v48) != 0 )
    {
      v41 = HIDWORD(v48) * v17;
      *((_QWORD *)v29 + 5) = v31;
      if ( v32 != 0 )
        v41 = (v41 + 7) & 0xFFFFFFF8;
      if ( &Src[DWORD2(v48) + (unsigned __int64)v41] > v40 )
        goto LABEL_7;
      v42 = v15 & 1;
      v43 = HIDWORD(v48) * (!(v15 & 1) + 1);
      if ( (v50 & 0x10000) != 0 )
        v43 = (v43 + 7) & 0xFFFFFFF8;
      memmove(v31, &Src[DWORD2(v48)], v43);
      v44 = HIDWORD(v48) * (!(v15 & 1) + 1);
      if ( (v50 & 0x10000) != 0 )
        v44 = (v44 + 7) & 0xFFFFFFF8;
      v36 = v5;
      v31 += !(v15 & 1) + v44 + 1;
    }
    else
    {
      v42 = v15 & 1;
    }
    v29[16] = v46;
    if ( HIDWORD(v49) != 0 )
    {
      *((_QWORD *)v29 + 7) = v31;
      v45 = v46 * ((v42 ^ 1u) + 1);
      if ( &Src[HIDWORD(v49) + v45] > &Src[v36] )
        goto LABEL_7;
      memmove(v31, &Src[HIDWORD(v49)], (unsigned int)v45);
    }
    v29[13] |= 4u;
    v9 = SspiValidateAuthIdentity(v29);
    if ( v9 < 0 )
      goto LABEL_8;
    v6 = a3;
  }
  v9 = 0;
  if ( (unsigned int)Feature_1445100856__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    *v6 = v4;
    v4 = nullptr;
  }
LABEL_8:
  if ( (unsigned int)Feature_1445100856__private_IsEnabledDeviceUsageNoInline() != 0 && v4 != nullptr )
    SspiLocalFree(v4);
  return SspNtStatusToSecStatus(v9);
}


// ==================== 0x1800099b4: Feature_1445100856__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_1445100856__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1445100856__private_featureState & 0x10) != 0 )
    return Feature_1445100856__private_featureState & 1;
  else
    return Feature_1445100856__private_IsEnabledFallback((unsigned int)Feature_1445100856__private_featureState, 3);
}


// ==================== 0x1800099ec: Feature_1445100856__private_IsEnabledFallback ====================
__int64 __fastcall Feature_1445100856__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &wil_details_featureDescriptors_a);
}


// ==================== 0x180009a10: SspiCompareAuthIdentities ====================
SECURITY_STATUS __stdcall SspiCompareAuthIdentities(
        PSEC_WINNT_AUTH_IDENTITY_OPAQUE AuthIdentity1,
        PSEC_WINNT_AUTH_IDENTITY_OPAQUE AuthIdentity2,
        PBOOLEAN SameSuppliedUser,
        PBOOLEAN SameSuppliedIdentity)
{
  const WCHAR **v4; // rsi
  PCWSTR *v5; // rdi
  NTSTATUS v10; // ebx
  const WCHAR *v11; // rcx
  PCWSTR v12; // r8
  PCWSTR v13; // rdx
  PVOID DataBuffer; // [rsp+20h] [rbp-30h] BYREF
  PVOID v16; // [rsp+28h] [rbp-28h] BYREF
  PCWSTR ppszDomainName; // [rsp+30h] [rbp-20h] BYREF
  PCWSTR v18; // [rsp+38h] [rbp-18h] BYREF
  PCWSTR ppszPackedCredentialsString; // [rsp+40h] [rbp-10h] BYREF
  PCWSTR v20; // [rsp+48h] [rbp-8h] BYREF
  _CRED_MARSHAL_TYPE v21; // [rsp+90h] [rbp+40h] BYREF
  PCWSTR ppszUserName; // [rsp+A0h] [rbp+50h] BYREF
  PCWSTR v23; // [rsp+A8h] [rbp+58h] BYREF

  ppszUserName = nullptr;
  v4 = nullptr;
  ppszDomainName = nullptr;
  v5 = nullptr;
  ppszPackedCredentialsString = nullptr;
  v23 = nullptr;
  v18 = nullptr;
  v20 = nullptr;
  v21 = 0;
  DataBuffer = nullptr;
  v16 = nullptr;
  if ( SameSuppliedUser != nullptr )
    *SameSuppliedUser = 0;
  if ( SameSuppliedIdentity != nullptr )
    *SameSuppliedIdentity = 0;
  if ( (AuthIdentity1 == nullptr
     || (v10 = SspiEncodeAuthIdentityAsStrings(
                 AuthIdentity1,
                 &ppszUserName,
                 &ppszDomainName,
                 &ppszPackedCredentialsString)) >= 0)
    && (AuthIdentity2 == nullptr || (v10 = SspiEncodeAuthIdentityAsStrings(AuthIdentity2, &v23, &v18, &v20)) >= 0) )
  {
    if ( SspiHelperEqualStrings(ppszUserName, v23, 1u) != 0 && SspiHelperEqualStrings(ppszDomainName, v18, 1u) != 0 )
    {
      if ( SameSuppliedUser != nullptr )
        *SameSuppliedUser = 1;
      if ( SameSuppliedIdentity != nullptr
        && (SspiHelperEqualStrings(ppszPackedCredentialsString, v20, 0) != 0
         || (unsigned int)SspiHelperEqualPackedCredentials(AuthIdentity1, AuthIdentity2) != 0) )
      {
        *SameSuppliedIdentity = 1;
      }
      goto LABEL_39;
    }
    if ( SameSuppliedUser != nullptr )
    {
      if ( ppszUserName != nullptr && (unsigned int)LocalCredIsMarshaledCredentialW(ppszUserName) != 0 )
      {
        if ( (unsigned int)LocalCredUnmarshalCredentialW(ppszUserName, &v21, &DataBuffer) != 0 )
        {
          v4 = (const WCHAR **)DataBuffer;
          v10 = -1073741670;
          goto LABEL_40;
        }
        if ( ((v21 - 2) & 0xFFFFFFFD) != 0 )
          SspiLocalFree(DataBuffer);
        else
          v4 = (const WCHAR **)DataBuffer;
      }
      if ( v23 != nullptr && (unsigned int)LocalCredIsMarshaledCredentialW(v23) != 0 )
      {
        if ( (unsigned int)LocalCredUnmarshalCredentialW(v23, &v21, &v16) != 0 )
        {
          v5 = (PCWSTR *)v16;
          v10 = -1073741670;
          goto LABEL_40;
        }
        if ( ((v21 - 2) & 0xFFFFFFFD) != 0 )
          SspiLocalFree(v16);
        else
          v5 = (PCWSTR *)v16;
      }
      if ( v4 != nullptr )
      {
        v11 = *v4;
        if ( v5 != nullptr )
        {
          *SameSuppliedUser = SspiHelperEqualStrings(v11, *v5, 1u);
          goto LABEL_39;
        }
        v12 = v18;
        v13 = v23;
      }
      else
      {
        if ( v5 == nullptr )
          goto LABEL_39;
        v12 = ppszDomainName;
        v13 = ppszUserName;
        v11 = *v5;
      }
      v10 = SspiHelperCompareUserNames(v11, (unsigned __int64)v13, (unsigned __int64)v12, SameSuppliedUser);
      if ( v10 < 0 )
        goto LABEL_40;
    }
LABEL_39:
    v10 = 0;
  }
LABEL_40:
  if ( ppszUserName != nullptr )
    SspiLocalFree((PVOID)ppszUserName);
  if ( ppszDomainName != nullptr )
    SspiLocalFree((PVOID)ppszDomainName);
  if ( ppszPackedCredentialsString != nullptr )
    SspiLocalFree((PVOID)ppszPackedCredentialsString);
  if ( v23 != nullptr )
    SspiLocalFree((PVOID)v23);
  if ( v18 != nullptr )
    SspiLocalFree((PVOID)v18);
  if ( v20 != nullptr )
    SspiLocalFree((PVOID)v20);
  if ( v4 != nullptr )
    SspiLocalFree(v4);
  if ( v5 != nullptr )
    SspiLocalFree(v5);
  return SspNtStatusToSecStatus(v10);
}


// ==================== 0x180009cb0: SspiCopyAuthIdentity ====================
SECURITY_STATUS __stdcall SspiCopyAuthIdentity(
        PSEC_WINNT_AUTH_IDENTITY_OPAQUE AuthData,
        PSEC_WINNT_AUTH_IDENTITY_OPAQUE *AuthDataCopy)
{
  _QWORD *v3; // rbp
  void *v4; // r15
  _WORD *v5; // rsi
  _DWORD *v6; // rdi
  NTSTATUS v7; // ebx
  int v8; // eax
  _WORD *Pool2; // rax
  unsigned int v10; // ecx
  size_t v11; // r8
  unsigned int v12; // ecx
  unsigned int v13; // edx
  unsigned int v14; // ecx
  __int64 v15; // rbp
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned __int64 v18; // r15
  _WORD *v19; // rbx
  size_t v20; // r8
  __int64 v21; // rcx
  size_t v22; // r8
  __int64 v23; // rcx
  char *v24; // rcx
  int v25; // r10d
  _WORD *v26; // rbp
  size_t v27; // r8
  __int64 v28; // rdx
  unsigned int v29; // r12d
  __int64 v30; // rdx
  unsigned int v31; // ecx
  _QWORD *v32; // rax
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  _QWORD *v36; // r12
  void *v37; // rax
  unsigned __int16 v38; // ax
  int v39; // ebx
  _OWORD *v40; // rax
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  unsigned int v43; // ecx
  unsigned int v44; // eax
  void *v45; // rax
  unsigned int v47; // ecx
  unsigned int v48; // eax
  void *v49; // rax
  unsigned int v50; // ecx
  unsigned int v51; // eax
  void *v52; // rax
  unsigned int v53; // ecx
  unsigned __int16 v54; // [rsp+50h] [rbp+8h]
  unsigned int v55; // [rsp+60h] [rbp+18h]

  v3 = nullptr;
  v4 = nullptr;
  v5 = nullptr;
  v6 = AuthData;
  v7 = SspiValidateAuthIdentity(AuthData);
  if ( v7 < 0 )
  {
LABEL_50:
    *AuthDataCopy = nullptr;
    if ( v4 != nullptr )
      SspiFreeAuthIdentity(v4);
    if ( v3 == nullptr )
      goto LABEL_54;
    goto LABEL_53;
  }
  if ( *v6 == 513 )
  {
    v8 = v6[9];
    if ( (v8 & 0x10070) != 0 )
    {
      if ( (v8 & 0x10000) != 0 )
      {
        Pool2 = (_WORD *)ExAllocatePool2(256, (unsigned int)(v6[2] + 8) + 2LL, 1230267731);
        v5 = Pool2;
        if ( Pool2 != nullptr )
        {
          v10 = v6[2];
          v11 = v10 + 8;
          if ( !_bittest(v6 + 9, 0x10u) )
            v11 = v10;
          memmove(Pool2, v6, v11);
          goto LABEL_9;
        }
        goto LABEL_44;
      }
LABEL_35:
      v7 = -1073741811;
LABEL_45:
      *AuthDataCopy = nullptr;
      goto LABEL_54;
    }
    v12 = *((unsigned __int16 *)v6 + 8) + 64;
    v13 = v12 + *((unsigned __int16 *)v6 + 12);
    if ( v13 < v12 )
      goto LABEL_35;
    v14 = v13 + *((unsigned __int16 *)v6 + 22);
    if ( v14 < v13 )
      goto LABEL_35;
    v15 = v14 + *((unsigned __int16 *)v6 + 16);
    if ( (unsigned int)v15 < v14 || (unsigned int)v15 > 0xFFFF )
      goto LABEL_35;
    v16 = ExAllocatePool2(256, v15 + 2, 1230267731);
    v5 = (_WORD *)v16;
    if ( v16 != 0 )
    {
      v17 = (unsigned int)v6[3];
      v18 = v16 + v15;
      *(_DWORD *)v16 = 513;
      v19 = (_WORD *)(v16 + 48);
      *(_WORD *)(v16 + 4) = 48;
      *(_DWORD *)(v16 + 8) = v15 - 8;
      if ( (_DWORD)v17 != 0 )
      {
        v20 = *((unsigned __int16 *)v6 + 8);
        *(_WORD *)(v16 + 16) = v20;
        *(_DWORD *)(v16 + 12) = 48;
        memmove(v19, (char *)v6 + v17, v20);
        v19 = (_WORD *)((char *)v19 + (unsigned __int16)v5[8]);
      }
      v21 = (unsigned int)v6[5];
      if ( (_DWORD)v21 != 0 )
      {
        v22 = *((unsigned __int16 *)v6 + 12);
        v5[12] = v22;
        *((_DWORD *)v5 + 5) = (_DWORD)v19 - (_DWORD)v5;
        memmove(v19, (char *)v6 + v21, v22);
        v19 = (_WORD *)((char *)v19 + (unsigned __int16)v5[12]);
      }
      v23 = (unsigned int)v6[7];
      if ( (_DWORD)v23 != 0 )
      {
        v24 = (char *)v6 + v23;
        *((_DWORD *)v5 + 7) = (_DWORD)v19 - (_DWORD)v5;
        v25 = (int)v19;
        v26 = v19;
        if ( v18 - (unsigned __int64)v19 < 0x1C || *((_WORD *)v6 + 16) < *((_WORD *)v24 + 1) )
          goto LABEL_35;
        *v19 = 28;
        *(__m128i *)(v19 + 2) = *(__m128i *)(v24 + 4);
        v27 = *((unsigned __int16 *)v24 + 12);
        v19 += 14;
        v28 = *((unsigned int *)v24 + 5);
        v29 = (*((unsigned __int16 *)v24 + 12) + 7) & 0x1FFF8;
        if ( (int)v18 - (int)v19 < v29
          || (int)v28 + (int)v27 < (unsigned int)v28
          || (int)v28 + (int)v27 > (unsigned int)*((unsigned __int16 *)v24 + 1) )
        {
          *AuthDataCopy = nullptr;
          v7 = -1073741811;
          goto LABEL_54;
        }
        if ( (_DWORD)v28 != 0 )
        {
          v26[12] = v27;
          *((_DWORD *)v26 + 5) = (_DWORD)v19 - v25;
          memmove(v19, &v24[v28], v27);
          v19 = (_WORD *)((char *)v19 + v29);
        }
        v26[1] = (_WORD)v19 - (_WORD)v26;
        v5[16] = (_WORD)v19 - (_WORD)v26;
      }
      v30 = (unsigned int)v6[10];
      if ( (_DWORD)v30 != 0 )
      {
        v31 = *((unsigned __int16 *)v6 + 22);
        if ( (int)v18 - (int)v19 < v31 )
          goto LABEL_35;
        v5[22] = v31;
        *((_DWORD *)v5 + 10) = (_DWORD)v19 - (_DWORD)v5;
        memmove(v19, (char *)v6 + v30, v31);
        v19 = (_WORD *)((char *)v19 + (unsigned __int16)v5[22]);
      }
      if ( (unsigned __int64)(v19 + 4) <= v18 )
      {
        *((_DWORD *)v5 + 9) = v6[9] | 0x10000;
LABEL_9:
        *AuthDataCopy = v5;
LABEL_10:
        v7 = 0;
        return SspNtStatusToSecStatus(v7);
      }
      goto LABEL_35;
    }
LABEL_44:
    v7 = -1073741801;
    goto LABEL_45;
  }
  if ( *v6 != 512 )
  {
    v39 = v6[11] & 1;
    v40 = (_OWORD *)ExAllocatePool2(256, 50, 1230267731);
    v4 = v40;
    if ( v40 == nullptr )
      goto LABEL_44;
    v41 = *((_OWORD *)v6 + 1);
    *v40 = *(_OWORD *)v6;
    v42 = *((_OWORD *)v6 + 2);
    *AuthDataCopy = v40;
    v40[1] = v41;
    v40[2] = v42;
    *((_QWORD *)v40 + 2) = 0;
    *(_QWORD *)v40 = 0;
    *((_QWORD *)v40 + 4) = 0;
    v36 = v40;
    v38 = 2 - (v39 != 0);
    v54 = v38;
LABEL_47:
    v43 = v38;
    v55 = v38;
    if ( *(_QWORD *)v6 != 0 )
    {
      v44 = ((v6[2] * v38 + 7) & 0xFFFFFFF8) / v38;
      *((_DWORD *)v36 + 2) = v44;
      v45 = (void *)ExAllocatePool2(256, v43 * (v44 + 1) + 2LL, 1230267731);
      *v36 = v45;
      if ( v45 == nullptr )
      {
LABEL_49:
        v7 = -1073741801;
        goto LABEL_50;
      }
      v47 = v6[2] * v55;
      if ( (v6[11] & 0x10000) != 0 )
        v47 = (v47 + 7) & 0xFFFFFFF8;
      memmove(v45, *(const void **)v6, v47);
      v43 = v55;
      *((_DWORD *)v36 + 2) = v6[2];
    }
    else
    {
      v55 = v38;
    }
    if ( *((_QWORD *)v6 + 2) != 0 )
    {
      v48 = ((v6[6] * v43 + 7) & 0xFFFFFFF8) / v43;
      *((_DWORD *)v36 + 6) = v48;
      v49 = (void *)ExAllocatePool2(256, v43 * (v48 + 1) + 2LL, 1230267731);
      v36[2] = v49;
      if ( v49 == nullptr )
        goto LABEL_49;
      v50 = v6[6] * v55;
      if ( (v6[11] & 0x10000) != 0 )
        v50 = (v50 + 7) & 0xFFFFFFF8;
      memmove(v49, *((const void **)v6 + 2), v50);
      *((_DWORD *)v36 + 6) = v6[6];
    }
    if ( *((_QWORD *)v6 + 4) != 0 )
    {
      v51 = ((v55 * (v6[10] + 1) + 7) & 0xFFFFFFF8) / v55;
      *((_DWORD *)v36 + 10) = v51;
      v52 = (void *)ExAllocatePool2(256, v55 * (v51 + 1) + 2LL, 1230267731);
      v36[4] = v52;
      if ( v52 == nullptr )
        goto LABEL_49;
      v53 = v6[10] * v54;
      if ( (v6[11] & 0x10000) != 0 )
        v53 = (v53 + 7) & 0xFFFFFFF8;
      memmove(v52, *((const void **)v6 + 4), v53);
      *((_DWORD *)v36 + 10) = v6[10];
    }
    *((_DWORD *)v36 + 11) = *((_DWORD *)v36 + 11) & 0xFFFEFFFB | 0x10000;
    goto LABEL_10;
  }
  v54 = 2 - ((v6[13] & 1) != 0);
  v32 = (_QWORD *)ExAllocatePool2(256, 74, 1230267731);
  v3 = v32;
  if ( v32 == nullptr )
    goto LABEL_44;
  v33 = *((_OWORD *)v6 + 1);
  *(_OWORD *)v32 = *(_OWORD *)v6;
  v34 = *((_OWORD *)v6 + 2);
  *((_OWORD *)v32 + 1) = v33;
  v35 = *((_OWORD *)v6 + 3);
  *((_OWORD *)v32 + 2) = v34;
  *(_QWORD *)&v34 = *((_QWORD *)v6 + 8);
  *((_OWORD *)v32 + 3) = v35;
  *AuthDataCopy = v32;
  v32[8] = v34;
  v32[3] = 0;
  v36 = v32 + 1;
  v32[1] = 0;
  v32[5] = 0;
  v32[7] = 0;
  if ( *((_QWORD *)v6 + 7) == 0 )
  {
LABEL_42:
    v38 = v54;
    v6 += 2;
    goto LABEL_47;
  }
  v37 = (void *)ExAllocatePool2(256, (unsigned int)v54 * (v6[16] + 1) + 2LL, 1230267731);
  v3[7] = v37;
  if ( v37 != nullptr )
  {
    memmove(v37, *((const void **)v6 + 7), v6[16] * (unsigned int)v54);
    goto LABEL_42;
  }
  *AuthDataCopy = nullptr;
  v7 = -1073741801;
LABEL_53:
  SspiFreeAuthIdentity(v3);
LABEL_54:
  if ( v5 != nullptr )
    SspiFreeAuthIdentity(v5);
  return SspNtStatusToSecStatus(v7);
}


// ==================== 0x18000a2a0: SspiEncodeAuthIdentityAsStrings ====================
SECURITY_STATUS __stdcall SspiEncodeAuthIdentityAsStrings(
        PSEC_WINNT_AUTH_IDENTITY_OPAQUE pAuthIdentity,
        PCWSTR *ppszUserName,
        PCWSTR *ppszDomainName,
        PCWSTR *ppszPackedCredentialsString)
{
  int v4; // edi
  PVOID *v5; // r15
  PVOID *v6; // r14
  char *v9; // r13
  unsigned __int16 *v10; // r12
  int v12; // edx
  int v13; // ecx
  unsigned int v14; // ecx
  NTSTATUS v15; // ebx
  unsigned __int16 *Pool2; // rax
  unsigned __int16 *v17; // rcx
  size_t v18; // rdi
  __int64 v19; // r14
  WCHAR *v20; // rax
  int v21; // eax
  __int64 v22; // rdi
  WCHAR *v23; // rax
  unsigned int v24; // edx
  __int64 v25; // rdx
  _WORD *v26; // rax
  _WORD *v27; // rdi
  int v28; // eax
  char *v29; // rbx
  char *v30; // rdx
  __int64 v31; // rdi
  size_t v32; // r8
  char *v33; // rcx
  char *v34; // rdx
  int v35; // eax
  unsigned int v36; // r14d
  WCHAR *v37; // rax
  WCHAR *v38; // rax
  void *v39; // rax
  char *v40; // r15
  int v41; // ecx
  CHAR *v42; // rax
  CHAR *v43; // rcx
  CHAR *v44; // rcx
  unsigned int v45; // r12d
  WCHAR *v46; // rax
  void *v47; // rax
  void *v48; // rax
  void *v49; // rax
  __int64 v50; // rsi
  __int64 v51; // rbx
  __int64 v52; // rdx
  unsigned __int16 *v53; // rcx
  size_t v54; // rdi
  WCHAR *v55; // rax
  int v56; // eax
  __int64 v57; // rdi
  WCHAR *v58; // rax
  unsigned int v59; // r8d
  _WORD *v60; // rax
  _WORD *v61; // rdx
  __int16 v62; // ax
  __int64 v63; // rax
  int v64; // r8d
  __int64 v65; // rdx
  _WORD *v66; // rax
  int v67; // eax
  PVOID v68; // rdx
  char *v69; // rbx
  void *v70; // rcx
  unsigned int v71; // eax
  __int64 v72; // rdi
  PVOID v73; // rdx
  int v74; // eax
  PVOID v75; // rdx
  PVOID v76; // rdx
  PCWSTR *v77; // rbx
  WCHAR *v78; // rdi
  wchar_t *v79; // rax
  __int64 v80; // r14
  wchar_t *v81; // rsi
  __int64 v82; // rbx
  WCHAR *v83; // rax
  const void **v84; // rsi
  WCHAR *v85; // rax
  unsigned __int16 *v86; // [rsp+28h] [rbp-49h]
  _WORD *DataBuffer; // [rsp+30h] [rbp-41h]
  void *Src; // [rsp+38h] [rbp-39h] BYREF
  size_t Size; // [rsp+40h] [rbp-31h]
  PVOID v90; // [rsp+48h] [rbp-29h]
  unsigned __int16 *v91; // [rsp+50h] [rbp-21h] BYREF
  PVOID v92; // [rsp+58h] [rbp-19h]
  __int64 v93; // [rsp+60h] [rbp-11h]
  unsigned __int16 *v94; // [rsp+68h] [rbp-9h] BYREF
  _WORD *v95; // [rsp+70h] [rbp-1h]
  PVOID v96; // [rsp+78h] [rbp+7h] BYREF
  PVOID v97; // [rsp+80h] [rbp+Fh]
  unsigned int v98; // [rsp+D8h] [rbp+67h]

  v4 = 0;
  v98 = 24;
  Src = nullptr;
  v5 = (PVOID *)ppszPackedCredentialsString;
  DataBuffer = nullptr;
  v6 = (PVOID *)ppszDomainName;
  v97 = nullptr;
  LODWORD(Size) = 0;
  v92 = nullptr;
  v9 = nullptr;
  v91 = nullptr;
  v10 = nullptr;
  v90 = nullptr;
  v94 = nullptr;
  LODWORD(v93) = 0;
  v96 = nullptr;
  if ( pAuthIdentity == nullptr )
    return -1073741811;
  *ppszUserName = nullptr;
  *ppszDomainName = nullptr;
  if ( ppszPackedCredentialsString != nullptr )
    *ppszPackedCredentialsString = nullptr;
  if ( *(_DWORD *)pAuthIdentity != 513 )
  {
    v40 = (char *)pAuthIdentity;
    if ( *(_DWORD *)pAuthIdentity == 512 )
    {
      v40 = (char *)pAuthIdentity + 8;
      if ( ppszPackedCredentialsString != nullptr && *((_DWORD *)pAuthIdentity + 16) != 0 )
        v4 = 1;
    }
    v41 = *((_DWORD *)v40 + 11);
    if ( (v41 & 0x10) != 0 )
    {
      v15 = -1073741811;
      goto LABEL_76;
    }
    v42 = *(CHAR **)v40;
    if ( (v41 & 1) != 0 )
    {
      if ( v42 == nullptr
        || (v15 = SspiHelperConvertAnsiStringToUnicodeString(
                    *(CHAR **)v40,
                    *((_DWORD *)v40 + 2),
                    (unsigned __int16 **)ppszUserName)) >= 0 )
      {
        v43 = *((CHAR **)v40 + 2);
        if ( v43 == nullptr
          || (v15 = SspiHelperConvertAnsiStringToUnicodeString(v43, *((_DWORD *)v40 + 6), (unsigned __int16 **)v6)) >= 0 )
        {
          if ( ppszPackedCredentialsString == nullptr
            || (v44 = *((CHAR **)v40 + 4)) == nullptr
            || (v15 = SspiHelperConvertAnsiStringToUnicodeString(v44, *((_DWORD *)v40 + 10), &v94), v90 = v94, v15 >= 0) )
          {
            if ( v4 != 0 )
            {
              v15 = SspiHelperConvertAnsiStringToUnicodeString(
                      *((CHAR **)pAuthIdentity + 7),
                      *((_DWORD *)pAuthIdentity + 16),
                      &v91);
              v92 = v91;
              if ( v15 < 0 )
                goto LABEL_96;
              v45 = *((_DWORD *)pAuthIdentity + 16);
LABEL_98:
              v19 = -1;
              HIDWORD(v94) = 0;
              if ( *ppszUserName != nullptr )
              {
                v50 = -1;
                do
                  ++v50;
                while ( (*ppszUserName)[v50] != 0 );
              }
              else
              {
                LODWORD(v50) = 0;
              }
              if ( *ppszDomainName != nullptr )
              {
                v51 = -1;
                do
                  ++v51;
                while ( (*ppszDomainName)[v51] != 0 );
              }
              else
              {
                LODWORD(v51) = 0;
              }
              if ( v90 != nullptr )
              {
                v52 = -1;
                do
                  ++v52;
                while ( *((_WORD *)v90 + v52) != 0 );
              }
              else
              {
                v52 = 0;
              }
              v93 = v52;
              if ( (unsigned int)v50 <= 0x7FFD && (unsigned int)v51 <= 0x7FFD && (unsigned int)v52 <= 0x7FFD )
              {
                Pool2 = (unsigned __int16 *)ExAllocatePool2(256, (unsigned int)(2 * (v51 + v50) + 4) + 2LL, 1230267731);
                v86 = Pool2;
                if ( Pool2 == nullptr )
                {
                  v6 = (PVOID *)ppszDomainName;
                  goto LABEL_13;
                }
                v53 = Pool2;
                if ( (_DWORD)v51 != 0 )
                {
                  v54 = (unsigned int)v51;
                  memmove(Pool2, *ppszDomainName, v54 * 2);
                  v86[v54] = 92;
                  v53 = &v86[v54 + 1];
                }
                memmove(v53, *ppszUserName, 2LL * (unsigned int)v50);
                v91 = v86;
                if ( *ppszDomainName != nullptr )
                {
                  SspiLocalFree((PVOID)*ppszDomainName);
                  *ppszDomainName = nullptr;
                }
                if ( *ppszUserName != nullptr )
                {
                  SspiLocalFree((PVOID)*ppszUserName);
                  *ppszUserName = nullptr;
                }
                if ( (_DWORD)v50 != 0 || (_DWORD)v51 != 0 )
                {
                  v56 = LocalCredMarshalCredentialW(4u, (char **)&v91, (unsigned __int16 **)&Src);
                  v9 = (char *)Src;
                  if ( v56 != 0 )
                    goto LABEL_23;
                  v57 = -1;
                  do
                    ++v57;
                  while ( *((_WORD *)Src + v57) != 0 );
                  v58 = (WCHAR *)ExAllocatePool2(256, (unsigned int)(2 * v57 + 2) + 2LL, 1230267731);
                  *ppszUserName = v58;
                  if ( v58 == nullptr )
                    goto LABEL_19;
                  memmove(v58, v9, 2LL * (unsigned int)v57);
                }
                else
                {
                  v55 = (WCHAR *)ExAllocatePool2(256, 12, 1230267731);
                  *ppszUserName = v55;
                  if ( v55 == nullptr )
                    goto LABEL_19;
                  *(_QWORD *)v55 = 0x40004000400040LL;
                }
                if ( v90 != nullptr )
                {
                  v59 = 2 * v93 + 32;
                  LODWORD(Size) = v59;
                  if ( v59 >= 0xFFFF )
                    goto LABEL_29;
                  v60 = (_WORD *)ExAllocatePool2(256, v59 + 2LL, 1230267731);
                  v97 = v60;
                  v61 = v60;
                  if ( v60 == nullptr )
                    goto LABEL_19;
                  *v60 = 28;
                  v60[1] = Size;
                  v62 = v93;
                  *((_DWORD *)v61 + 5) = 28;
                  v63 = (unsigned __int16)(2 * v62);
                  v61[12] = v63;
                  *(_OWORD *)(v61 + 2) = SEC_WINNT_AUTH_DATA_TYPE_PASSWORD;
                  memmove(v61 + 14, v90, (unsigned __int16)v63);
                  v64 = Size;
                }
                else
                {
                  v64 = 0;
                  LODWORD(Size) = 0;
                }
                v65 = v64 + 2 * (v45 + 12);
                v98 = v65;
                if ( (unsigned int)v65 >= 0xFFFF )
                  goto LABEL_29;
                v98 = v64 + 2 * (v45 + 12);
                v66 = (_WORD *)ExAllocatePool2(256, v65 + 2, 1230267731);
                DataBuffer = v66;
                v27 = v66;
                if ( v66 == nullptr )
                {
LABEL_31:
                  v15 = -1073741801;
LABEL_32:
                  v5 = (PVOID *)ppszPackedCredentialsString;
LABEL_33:
                  v6 = (PVOID *)ppszDomainName;
                  v10 = v86;
LABEL_78:
                  if ( *ppszUserName != nullptr )
                  {
                    SspiLocalFree((PVOID)*ppszUserName);
                    *ppszUserName = nullptr;
                  }
                  if ( *v6 != nullptr )
                  {
                    SspiLocalFree(*v6);
                    *v6 = nullptr;
                  }
                  if ( v5 != nullptr && *v5 != nullptr )
                  {
                    SspiLocalFree(*v5);
                    *v5 = nullptr;
                  }
                  goto LABEL_161;
                }
                *v66 = 24;
                v67 = *((_DWORD *)v40 + 11);
                *((_DWORD *)v27 + 1) = v67;
                if ( *((_QWORD *)v40 + 2) == 0 )
                {
                  v67 |= 0x40000u;
                  *((_DWORD *)v27 + 1) = v67;
                }
                if ( *(_QWORD *)v40 == 0 )
                  *((_DWORD *)v27 + 1) = v67 | 0x20000;
                v68 = v97;
                v69 = (char *)(v27 + 12);
                if ( v97 != nullptr )
                {
                  v70 = v27 + 12;
                  *((_DWORD *)v27 + 2) = 24;
                  v71 = Size;
                  v27[6] = Size;
                  v72 = v71;
                  memmove(v70, v68, v71);
                  v69 += v72;
                  v27 = DataBuffer;
                }
                if ( v45 != 0 )
                {
                  v73 = v92;
                  *((_DWORD *)v27 + 4) = (_DWORD)v69 - (_DWORD)v27;
                  v27[10] = v45;
                  memmove(v69, v73, 2LL * v45);
                }
                LODWORD(v94) = v98;
                v95 = v27;
                if ( v9 != nullptr )
                {
                  SspiLocalFree(v9);
                  Src = nullptr;
                }
                v74 = LocalCredMarshalCredentialW(3u, (char **)&v94, (unsigned __int16 **)&Src);
                v9 = (char *)Src;
                if ( v74 != 0 )
                {
LABEL_41:
                  v15 = -1073741670;
                  goto LABEL_32;
                }
                do
                  ++v19;
                while ( *((_WORD *)Src + v19) != 0 );
                if ( (unsigned int)v19 > 8 )
                  goto LABEL_44;
LABEL_46:
                v15 = -1073741637;
                goto LABEL_32;
              }
              v6 = (PVOID *)ppszDomainName;
              v15 = -1073741811;
LABEL_96:
              v10 = nullptr;
              goto LABEL_76;
            }
            goto LABEL_156;
          }
        }
      }
LABEL_75:
      v10 = nullptr;
      goto LABEL_76;
    }
    if ( v42 != nullptr )
    {
      v46 = (WCHAR *)ExAllocatePool2(256, (unsigned int)(2 * *((_DWORD *)v40 + 2) + 2) + 2LL, 1230267731);
      *ppszUserName = v46;
      if ( v46 == nullptr )
      {
LABEL_74:
        v15 = -1073741801;
        goto LABEL_75;
      }
      memmove(v46, *(const void **)v40, 2LL * *((unsigned int *)v40 + 2));
    }
    if ( *((_QWORD *)v40 + 2) != 0 )
    {
      v47 = (void *)ExAllocatePool2(256, (unsigned int)(2 * *((_DWORD *)v40 + 6) + 2) + 2LL, 1230267731);
      *v6 = v47;
      if ( v47 == nullptr )
        goto LABEL_74;
      memmove(v47, *((const void **)v40 + 2), 2LL * *((unsigned int *)v40 + 6));
    }
    if ( ppszPackedCredentialsString != nullptr && *((_QWORD *)v40 + 4) != 0 )
    {
      v48 = (void *)ExAllocatePool2(256, (unsigned int)(2 * *((_DWORD *)v40 + 10) + 2) + 2LL, 1230267731);
      v90 = v48;
      if ( v48 == nullptr )
        goto LABEL_74;
      memmove(v48, *((const void **)v40 + 4), 2LL * *((unsigned int *)v40 + 10));
    }
    if ( v4 != 0 )
    {
      v45 = *((_DWORD *)pAuthIdentity + 16);
      v49 = (void *)ExAllocatePool2(256, 2 * v45 + 2 + 2LL, 1230267731);
      v92 = v49;
      if ( v49 == nullptr )
      {
        v15 = -1073741801;
        goto LABEL_96;
      }
      memmove(v49, *((const void **)pAuthIdentity + 7), 2LL * *((unsigned int *)pAuthIdentity + 16));
      goto LABEL_98;
    }
LABEL_156:
    v5 = (PVOID *)ppszPackedCredentialsString;
    if ( ppszPackedCredentialsString != nullptr )
    {
      *ppszPackedCredentialsString = (PCWSTR)v90;
      v90 = nullptr;
LABEL_158:
      v10 = nullptr;
      goto LABEL_159;
    }
    if ( *v6 != nullptr && *(_WORD *)*v6 != 0 )
      goto LABEL_158;
    v77 = ppszUserName;
    LODWORD(Src) = 0;
    v78 = (WCHAR *)*ppszUserName;
    if ( (unsigned int)SspiHelperIsEncodedNullUserName(*ppszUserName) != 0 )
    {
      if ( v78 != nullptr )
      {
        SspiLocalFree(v78);
        *ppszUserName = nullptr;
      }
      if ( *v6 != nullptr )
      {
        SspiLocalFree(*v6);
        *v6 = nullptr;
      }
      goto LABEL_158;
    }
    if ( (unsigned int)LocalCredIsMarshaledCredentialW(v78) == 0 )
      goto LABEL_158;
    if ( (unsigned int)LocalCredUnmarshalCredentialW(*ppszUserName, (_CRED_MARSHAL_TYPE *)&Src, &v96) != 0 )
    {
      v15 = -1073741670;
      v10 = nullptr;
      goto LABEL_77;
    }
    if ( (_DWORD)Src != 4 )
      goto LABEL_158;
    if ( *ppszUserName != nullptr )
    {
      SspiLocalFree((PVOID)*ppszUserName);
      *ppszUserName = nullptr;
    }
    if ( *v6 != nullptr )
    {
      SspiLocalFree(*v6);
      *v6 = nullptr;
    }
    v79 = wcschr(*(const wchar_t **)v96, 0x5Cu);
    v80 = -1;
    v81 = v79;
    if ( v79 != nullptr )
    {
      *v79 = 0;
      v82 = -1;
      do
        ++v82;
      while ( v79[v82 + 1] != 0 );
      if ( (unsigned int)v82 > 0x7FFD )
      {
        v15 = -1073741811;
LABEL_196:
        v6 = (PVOID *)ppszDomainName;
        v10 = nullptr;
        goto LABEL_77;
      }
      v83 = (WCHAR *)ExAllocatePool2(256, (unsigned int)(2 * v82 + 2) + 2LL, 1230267731);
      *ppszDomainName = v83;
      if ( v83 == nullptr )
      {
LABEL_198:
        v15 = -1073741801;
        goto LABEL_196;
      }
      memmove(v83, v81 + 1, 2LL * (unsigned int)v82);
      v77 = ppszUserName;
    }
    v84 = (const void **)v96;
    do
      ++v80;
    while ( *(_WORD *)(*(_QWORD *)v96 + 2 * v80) != 0 );
    if ( (unsigned int)v80 > 0x7FFD )
    {
      v6 = (PVOID *)ppszDomainName;
      v15 = -1073741811;
      v10 = nullptr;
      goto LABEL_77;
    }
    v85 = (WCHAR *)ExAllocatePool2(256, (unsigned int)(2 * v80 + 2) + 2LL, 1230267731);
    *v77 = v85;
    if ( v85 != nullptr )
    {
      memmove(v85, *v84, 2LL * (unsigned int)v80);
      v10 = nullptr;
      goto LABEL_159;
    }
    goto LABEL_198;
  }
  v12 = *((unsigned __int16 *)pAuthIdentity + 8);
  v13 = *((unsigned __int16 *)pAuthIdentity + 12);
  HIDWORD(v94) = 0;
  v14 = v12 + v13;
  if ( v14 >= 0x7FFD || (*((_DWORD *)pAuthIdentity + 9) & 0x10) != 0 )
  {
    v15 = -1073741811;
LABEL_77:
    v27 = nullptr;
    goto LABEL_78;
  }
  if ( ppszPackedCredentialsString == nullptr
    || *((_DWORD *)pAuthIdentity + 7) == 0 && *((_WORD *)pAuthIdentity + 22) == 0 )
  {
    if ( *((_DWORD *)pAuthIdentity + 3) != 0 )
    {
      v38 = (WCHAR *)ExAllocatePool2(256, (unsigned int)(v12 + 2) + 2LL, 1230267731);
      *ppszUserName = v38;
      if ( v38 == nullptr )
      {
LABEL_49:
        v15 = -1073741801;
        goto LABEL_77;
      }
      memmove(
        v38,
        (char *)pAuthIdentity + *((unsigned int *)pAuthIdentity + 3),
        *((unsigned __int16 *)pAuthIdentity + 8));
    }
    if ( *((_DWORD *)pAuthIdentity + 5) != 0 )
    {
      v39 = (void *)ExAllocatePool2(256, *((unsigned __int16 *)pAuthIdentity + 12) + 4LL, 1230267731);
      *v6 = v39;
      if ( v39 == nullptr )
        goto LABEL_49;
      memmove(
        v39,
        (char *)pAuthIdentity + *((unsigned int *)pAuthIdentity + 5),
        *((unsigned __int16 *)pAuthIdentity + 12));
    }
LABEL_159:
    v27 = nullptr;
    goto LABEL_160;
  }
  Pool2 = (unsigned __int16 *)ExAllocatePool2(256, v14 + 4 + 2LL, 1230267731);
  v86 = Pool2;
  if ( Pool2 == nullptr )
  {
LABEL_13:
    v15 = -1073741801;
    v10 = Pool2;
LABEL_76:
    v5 = (PVOID *)ppszPackedCredentialsString;
    goto LABEL_77;
  }
  v17 = Pool2;
  if ( *((_WORD *)pAuthIdentity + 12) != 0 )
  {
    v18 = *((unsigned __int16 *)pAuthIdentity + 12);
    memmove(Pool2, (char *)pAuthIdentity + *((unsigned int *)pAuthIdentity + 5), v18);
    *(unsigned __int16 *)((char *)v86 + v18) = 92;
    v17 = (unsigned __int16 *)((char *)v86 + v18 + 2);
  }
  memmove(v17, (char *)pAuthIdentity + *((unsigned int *)pAuthIdentity + 3), *((unsigned __int16 *)pAuthIdentity + 8));
  v19 = -1;
  v91 = v86;
  if ( *((_WORD *)pAuthIdentity + 8) != 0 || *((_WORD *)pAuthIdentity + 12) != 0 )
  {
    v21 = LocalCredMarshalCredentialW(4u, (char **)&v91, (unsigned __int16 **)&Src);
    v9 = (char *)Src;
    if ( v21 == 0 )
    {
      v22 = -1;
      do
        ++v22;
      while ( *((_WORD *)Src + v22) != 0 );
      v23 = (WCHAR *)ExAllocatePool2(256, (unsigned int)(2 * v22 + 2) + 2LL, 1230267731);
      *ppszUserName = v23;
      if ( v23 == nullptr )
        goto LABEL_19;
      memmove(v23, v9, 2LL * (unsigned int)v22);
      goto LABEL_28;
    }
LABEL_23:
    v15 = -1073741670;
    goto LABEL_20;
  }
  v20 = (WCHAR *)ExAllocatePool2(256, 12, 1230267731);
  *ppszUserName = v20;
  if ( v20 == nullptr )
  {
LABEL_19:
    v15 = -1073741801;
LABEL_20:
    v6 = (PVOID *)ppszDomainName;
    v10 = v86;
    goto LABEL_76;
  }
  *(_QWORD *)v20 = 0x40004000400040LL;
LABEL_28:
  v24 = *((unsigned __int16 *)pAuthIdentity + 16) + *((unsigned __int16 *)pAuthIdentity + 22) + 24;
  v98 = v24;
  if ( v24 >= 0xFFFF )
  {
LABEL_29:
    v15 = -1073741811;
    goto LABEL_20;
  }
  v25 = (v24 + 1) & 0xFFFFFFFE;
  v98 = v25;
  v26 = (_WORD *)ExAllocatePool2(256, v25 + 2, 1230267731);
  DataBuffer = v26;
  v27 = v26;
  if ( v26 == nullptr )
    goto LABEL_31;
  *v26 = 24;
  v28 = *((_DWORD *)pAuthIdentity + 9);
  *((_DWORD *)v27 + 1) = v28;
  if ( *((_DWORD *)pAuthIdentity + 5) == 0 )
  {
    v28 |= 0x40000u;
    *((_DWORD *)v27 + 1) = v28;
  }
  if ( *((_DWORD *)pAuthIdentity + 3) == 0 )
    *((_DWORD *)v27 + 1) = v28 | 0x20000;
  v29 = (char *)(v27 + 12);
  v30 = (char *)pAuthIdentity + *((unsigned int *)pAuthIdentity + 7);
  *((_DWORD *)v27 + 2) = 24;
  v31 = *((unsigned __int16 *)pAuthIdentity + 16);
  DataBuffer[6] = v31;
  memmove(v29, v30, (unsigned int)v31);
  v32 = *((unsigned __int16 *)pAuthIdentity + 22);
  v33 = &v29[v31];
  v27 = DataBuffer;
  v34 = (char *)pAuthIdentity + *((unsigned int *)pAuthIdentity + 10);
  *((_DWORD *)DataBuffer + 4) = (_DWORD)v33 - (_DWORD)DataBuffer;
  DataBuffer[10] = (unsigned __int16)v32 >> 1;
  memmove(v33, v34, v32);
  LODWORD(v94) = v98;
  v95 = DataBuffer;
  if ( v9 != nullptr )
  {
    SspiLocalFree(v9);
    Src = nullptr;
  }
  v35 = LocalCredMarshalCredentialW(3u, (char **)&v94, (unsigned __int16 **)&Src);
  v9 = (char *)Src;
  if ( v35 != 0 )
    goto LABEL_41;
  do
    ++v19;
  while ( *((_WORD *)Src + v19) != 0 );
  if ( (unsigned int)v19 <= 8 )
    goto LABEL_46;
LABEL_44:
  v36 = v19 - 8;
  v37 = (WCHAR *)ExAllocatePool2(256, 2 * v36 + 2 + 2LL, 1230267731);
  v5 = (PVOID *)ppszPackedCredentialsString;
  *ppszPackedCredentialsString = v37;
  if ( v37 == nullptr )
  {
    v15 = -1073741801;
    goto LABEL_33;
  }
  memmove(v37, v9 + 16, 2LL * v36);
  v10 = v86;
LABEL_160:
  v15 = 0;
LABEL_161:
  if ( v9 != nullptr )
    SspiLocalFree(v9);
  if ( v27 != nullptr )
  {
    memset(v27, 0, v98);
    SspiLocalFree(DataBuffer);
  }
  v75 = v97;
  if ( v97 != nullptr )
  {
    memset(v97, 0, (unsigned int)Size);
    SspiLocalFree(v75);
  }
  if ( v92 != nullptr )
    SspiLocalFree(v92);
  v76 = v90;
  if ( v90 != nullptr )
  {
    memset(v90, 0, 2LL * (unsigned int)v93);
    SspiLocalFree(v76);
  }
  if ( v10 != nullptr )
    SspiLocalFree(v10);
  if ( v96 != nullptr )
    SspiLocalFree(v96);
  return SspNtStatusToSecStatus(v15);
}


// ==================== 0x18000af90: SspiEncodeStringsAsAuthIdentity ====================
SECURITY_STATUS __stdcall SspiEncodeStringsAsAuthIdentity(
        PCWSTR pszUserName,
        PCWSTR pszDomainName,
        PCWSTR pszPackedCredentialsString,
        PSEC_WINNT_AUTH_IDENTITY_OPAQUE *ppAuthIdentity)
{
  PCWSTR v4; // rsi
  PCWSTR v5; // r14
  PCWSTR v6; // rbx
  const wchar_t **v7; // r12
  wchar_t *v8; // rdi
  NTSTATUS v9; // ebx
  __int64 v10; // rsi
  wchar_t *Pool2; // rax
  wchar_t *v12; // rax
  __int64 v13; // rcx
  wchar_t *v14; // rsi
  unsigned __int16 *v15; // r15
  const wchar_t *v16; // rdx
  unsigned int i; // r15d
  unsigned int v18; // r13d
  int v19; // eax
  _OWORD *v20; // rcx
  __int64 v21; // r8
  unsigned int *v22; // r15
  unsigned int v23; // edx
  __int64 v24; // r13
  __int64 v25; // rax
  unsigned int v26; // ecx
  __int64 v27; // r15
  unsigned int v28; // edx
  __int64 v29; // rax
  unsigned int v30; // eax
  int v31; // r8d
  void *v32; // rax
  PVOID v33; // rax
  unsigned int v34; // ecx
  unsigned int v35; // r8d
  unsigned __int16 *v36; // rax
  __int64 v37; // r14
  __int64 v38; // rbx
  wchar_t *v39; // rax
  wchar_t *v40; // rax
  int v41; // ecx
  PVOID v42; // rdx
  wchar_t *v44; // [rsp+30h] [rbp-39h]
  const unsigned __int16 *v45; // [rsp+38h] [rbp-31h]
  _CRED_MARSHAL_TYPE v46; // [rsp+40h] [rbp-29h] BYREF
  void *v47; // [rsp+48h] [rbp-21h] BYREF
  PVOID DataBuffer; // [rsp+50h] [rbp-19h] BYREF
  PVOID v49; // [rsp+58h] [rbp-11h]
  unsigned int v50; // [rsp+60h] [rbp-9h] BYREF
  wchar_t *v51; // [rsp+68h] [rbp-1h]
  PVOID v52; // [rsp+70h] [rbp+7h]
  PCWSTR Src; // [rsp+E0h] [rbp+77h]

  Src = pszPackedCredentialsString;
  v46 = 0;
  v4 = pszPackedCredentialsString;
  v47 = nullptr;
  v5 = pszDomainName;
  DataBuffer = nullptr;
  v6 = pszUserName;
  v50 = 0;
  v7 = nullptr;
  v45 = nullptr;
  v8 = nullptr;
  v49 = nullptr;
  v44 = nullptr;
  v51 = nullptr;
  v52 = nullptr;
  if ( pszUserName == nullptr )
  {
    if ( pszDomainName == nullptr && pszPackedCredentialsString == nullptr )
    {
LABEL_4:
      v9 = -1073741811;
      return SspNtStatusToSecStatus(v9);
    }
    goto LABEL_110;
  }
  if ( *pszUserName != 0 && (pszDomainName == nullptr || *pszDomainName == 0) && wcschr(pszUserName, 0x5Cu) != nullptr )
  {
    v10 = -1;
    do
      ++v10;
    while ( v6[v10] != 0 );
    if ( (unsigned int)v10 > 0x7FFD )
      goto LABEL_4;
    Pool2 = (wchar_t *)ExAllocatePool2(256, (unsigned int)(2 * v10 + 2) + 2LL, 1230267731);
    v8 = Pool2;
    if ( Pool2 == nullptr )
    {
      v9 = -1073741801;
      return SspNtStatusToSecStatus(v9);
    }
    memmove(Pool2, v6, 2LL * (unsigned int)v10);
    v12 = wcschr(v8, 0x5Cu);
    if ( v12 != nullptr )
    {
      v6 = v12 + 1;
      *v12 = 0;
      v5 = v8;
      if ( v12 == (wchar_t *)-2LL )
        goto LABEL_110;
    }
    v4 = Src;
  }
  if ( *v6 == 0
    || v5 != nullptr && *v5 != 0
    || (unsigned int)SspiHelperIsEncodedNullUserName(v6) == 0 && (unsigned int)LocalCredIsMarshaledCredentialW(v6) == 0 )
  {
    goto LABEL_110;
  }
  if ( v4 != nullptr )
  {
    v13 = -1;
    do
      ++v13;
    while ( v4[v13] != 0 );
    if ( (unsigned int)v13 > 0x7FFD )
      goto LABEL_26;
  }
  else
  {
    LODWORD(v13) = 0;
  }
  v16 = aD;
  for ( i = 0; i < 8; ++i )
  {
    if ( i >= (unsigned int)v13 )
      break;
    if ( *v16 != *(const wchar_t *)((char *)v16 + (char *)v4 - (char *)aD) )
      break;
    ++v16;
  }
  v18 = v13 + 8;
  if ( i == 8 )
    v18 = v13;
  if ( (unsigned int)SspiHelperIsEncodedNullUserName(v6) == 0 )
  {
    v19 = LocalCredUnmarshalCredentialW(v6, &v46, &v47);
    v7 = (const wchar_t **)v47;
    if ( v19 != 0 )
    {
      v9 = -1073741670;
LABEL_37:
      v14 = nullptr;
LABEL_38:
      v15 = nullptr;
      goto LABEL_112;
    }
    if ( v46 != 4 )
      goto LABEL_110;
  }
  v46 = 3;
  v20 = (_OWORD *)ExAllocatePool2(256, 2 * v18 + 2 + 2LL, 1230267731);
  v52 = v20;
  if ( v20 == nullptr )
  {
    v9 = -1073741801;
    v14 = nullptr;
    v15 = nullptr;
    goto LABEL_112;
  }
  if ( i == 8 )
  {
    v21 = v18;
  }
  else
  {
    v21 = v18 - 8;
    *v20++ = *(_OWORD *)aD;
  }
  memmove(v20, Src, 2 * v21);
  if ( (unsigned int)LocalCredUnmarshalCredentialW((const unsigned __int16 *)v52, &v46, &DataBuffer) != 0 || v46 != 3 )
  {
    if ( (unsigned int)SspiHelperIsEncodedNullUserName(v6) != 0 )
      goto LABEL_110;
LABEL_26:
    v9 = -1073741811;
    v14 = nullptr;
    v15 = nullptr;
LABEL_112:
    v37 = -1;
    goto LABEL_113;
  }
  v22 = (unsigned int *)DataBuffer;
  v23 = *(_DWORD *)DataBuffer;
  if ( *(_DWORD *)DataBuffer < 0x18u )
    goto LABEL_26;
  v24 = *((_QWORD *)DataBuffer + 1);
  if ( *(_WORD *)v24 < 0x18u )
  {
LABEL_51:
    v9 = -1073741811;
    goto LABEL_37;
  }
  v25 = *(unsigned int *)(v24 + 8);
  if ( (_DWORD)v25 != 0 )
  {
    if ( (unsigned int)v25 > v23 )
    {
LABEL_54:
      v9 = -1073741811;
LABEL_55:
      v14 = nullptr;
      v15 = nullptr;
      goto LABEL_112;
    }
    v26 = *(unsigned __int16 *)(v24 + 12);
    if ( v26 + (unsigned int)v25 < (unsigned int)v25 )
      goto LABEL_71;
    if ( v26 + (unsigned int)v25 > v23 )
      goto LABEL_54;
    if ( (_WORD)v26 == 0 )
    {
      v33 = (PVOID)ExAllocatePool2(256, 4, 1230267731);
      v49 = v33;
      if ( v33 == nullptr )
      {
        v9 = -1073741801;
        v14 = nullptr;
        v15 = nullptr;
        goto LABEL_112;
      }
LABEL_74:
      Src = (PCWSTR)v33;
      goto LABEL_76;
    }
    if ( v26 < 0x1C )
      goto LABEL_54;
    v27 = v25 + v24;
    if ( *(_WORD *)(v25 + v24) < 0x1Cu )
      goto LABEL_54;
    v28 = *(unsigned __int16 *)(v27 + 2);
    if ( (unsigned __int16)v28 > (unsigned __int16)v26 )
      goto LABEL_54;
    v29 = *(_QWORD *)(v27 + 4) - 0x473810F628BFC32FLL;
    if ( *(_QWORD *)(v27 + 4) == 0x473810F628BFC32FLL )
      v29 = *(_QWORD *)(v27 + 12) - 0x6A71DF61C01AD198LL;
    if ( v29 == 0 )
    {
      v30 = *(_DWORD *)(v27 + 20);
      if ( v30 > v28 )
        goto LABEL_54;
      v31 = *(unsigned __int16 *)(v27 + 24);
      if ( v31 + v30 >= v30 )
      {
        if ( v31 + v30 > v28 )
          goto LABEL_54;
        v32 = (void *)ExAllocatePool2(256, (unsigned int)(v31 + 4) + 2LL, 1230267731);
        v14 = nullptr;
        v49 = v32;
        if ( v32 == nullptr )
        {
          v9 = -1073741801;
          goto LABEL_38;
        }
        memmove(v32, (const void *)(v27 + *(unsigned int *)(v27 + 20)), *(unsigned __int16 *)(v27 + 24));
        v33 = v49;
        v22 = (unsigned int *)DataBuffer;
        goto LABEL_74;
      }
LABEL_71:
      v9 = -1073741675;
      goto LABEL_55;
    }
LABEL_110:
    v15 = (unsigned __int16 *)v45;
    v9 = SspiHelperConstructAuthdataExWMarshalledW(
           v6,
           v5,
           Src,
           v45,
           (_SEC_WINNT_AUTH_IDENTITY_EXW **)ppAuthIdentity,
           &v50);
    goto LABEL_111;
  }
  Src = nullptr;
LABEL_76:
  v34 = *(_DWORD *)(v24 + 16);
  if ( v34 != 0 )
  {
    if ( v34 > *v22 )
      goto LABEL_51;
    v35 = v34 + 2 * *(unsigned __int16 *)(v24 + 20);
    if ( v35 < v34 )
    {
      v9 = -1073741675;
      goto LABEL_37;
    }
    if ( v35 > *v22 )
      goto LABEL_51;
    v36 = (unsigned __int16 *)ExAllocatePool2(256, 2LL * *(unsigned __int16 *)(v24 + 20) + 4, 1230267731);
    v45 = v36;
    if ( v36 == nullptr )
    {
      v9 = -1073741801;
      v15 = nullptr;
LABEL_111:
      v14 = v44;
      goto LABEL_112;
    }
    memmove(v36, (const void *)(v24 + *(unsigned int *)(v24 + 16)), 2LL * *(unsigned __int16 *)(v24 + 20));
  }
  else
  {
    v45 = nullptr;
  }
  if ( v7 == nullptr || *v7 == nullptr || wcschr(*v7, 0x5Cu) == nullptr )
  {
    v40 = v51;
    v14 = v51;
LABEL_98:
    v41 = *(_DWORD *)(v24 + 4);
    v5 = (PCWSTR)&unk_18001434C;
    if ( (v41 & 0x20000) != 0 )
    {
      v6 = nullptr;
    }
    else if ( v40 != nullptr )
    {
      v6 = v40;
    }
    else if ( v7 != nullptr )
    {
      v6 = *v7;
    }
    else
    {
      v6 = (PCWSTR)&unk_18001434C;
    }
    if ( (v41 & 0x40000) != 0 )
    {
      v5 = nullptr;
    }
    else if ( v14 != nullptr )
    {
      v5 = v14;
    }
    goto LABEL_110;
  }
  v37 = -1;
  v38 = -1;
  do
    ++v38;
  while ( (*v7)[v38] != 0 );
  if ( (unsigned int)v38 <= 0x7FFD )
  {
    v39 = (wchar_t *)ExAllocatePool2(256, (unsigned int)(2 * v38 + 2) + 2LL, 1230267731);
    v44 = v39;
    v14 = v39;
    if ( v39 == nullptr )
    {
      v9 = -1073741801;
      goto LABEL_92;
    }
    memmove(v39, *v7, 2LL * (unsigned int)v38);
    v40 = wcschr(v14, 0x5Cu);
    if ( v40 != nullptr )
      *v40++ = 0;
    goto LABEL_98;
  }
  v14 = nullptr;
  v9 = -1073741811;
LABEL_92:
  v15 = (unsigned __int16 *)v45;
LABEL_113:
  if ( v8 != nullptr )
    SspiLocalFree(v8);
  if ( v7 != nullptr )
    SspiLocalFree(v7);
  if ( DataBuffer != nullptr )
    SspiLocalFree(DataBuffer);
  v42 = v49;
  if ( v49 != nullptr )
  {
    do
      ++v37;
    while ( *((_WORD *)v49 + v37) != 0 );
    memset(v49, 0, 2LL * (unsigned int)v37);
    SspiLocalFree(v42);
  }
  if ( v15 != nullptr )
    SspiLocalFree(v15);
  if ( v14 != nullptr )
    SspiLocalFree(v14);
  if ( v52 != nullptr )
    SspiLocalFree(v52);
  return SspNtStatusToSecStatus(v9);
}


// ==================== 0x18000b630: SspiExcludePackage ====================
SECURITY_STATUS __stdcall SspiExcludePackage(
        PSEC_WINNT_AUTH_IDENTITY_OPAQUE AuthIdentity,
        PCWSTR pszPackageName,
        PSEC_WINNT_AUTH_IDENTITY_OPAQUE *ppNewAuthIdentity)
{
  __int64 v3; // r15
  __int64 v4; // r14
  char *Buffer; // rsi
  NTSTATUS v8; // ebx
  char *v9; // rdi
  __int64 v10; // rax
  wchar_t *Pool2; // rax
  CHAR *v12; // rcx
  unsigned int v13; // edx
  wchar_t *v14; // rax
  char *v15; // rax
  char *v16; // rax
  PCWSTR ppszPackedCredentialsString; // [rsp+30h] [rbp-30h] BYREF
  PCWSTR SourceString; // [rsp+38h] [rbp-28h] BYREF
  PCWSTR ppszUserName; // [rsp+40h] [rbp-20h] BYREF
  PCWSTR ppszDomainName; // [rsp+48h] [rbp-18h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v23; // [rsp+A0h] [rbp+40h] BYREF
  PSEC_WINNT_AUTH_IDENTITY_OPAQUE AuthDataCopy; // [rsp+B8h] [rbp+58h] BYREF

  v3 = -1;
  AuthDataCopy = nullptr;
  v4 = -1;
  ppszUserName = nullptr;
  ppszDomainName = nullptr;
  ppszPackedCredentialsString = nullptr;
  DestinationString = 0;
  v23 = 0;
  Buffer = nullptr;
  SourceString = nullptr;
  do
    ++v4;
  while ( pszPackageName[v4] != 0 );
  if ( AuthIdentity != nullptr )
  {
    v8 = SspiCopyAuthIdentity(AuthIdentity, &AuthDataCopy);
    if ( v8 < 0 )
      goto LABEL_29;
    v9 = (char *)AuthDataCopy;
    if ( *(_DWORD *)AuthDataCopy == 513 )
    {
      v10 = *((unsigned __int16 *)AuthDataCopy + 22);
      if ( (_WORD)v10 == 0 )
        goto LABEL_21;
      Pool2 = (wchar_t *)ExAllocatePool2(256, v10 + 4, 1230267731);
      DestinationString.Buffer = Pool2;
      if ( Pool2 == nullptr )
      {
LABEL_8:
        v8 = -1073741801;
        goto LABEL_29;
      }
      memmove(Pool2, &v9[*((unsigned int *)v9 + 10)], *((unsigned __int16 *)v9 + 22));
      DestinationString.Length = *((_WORD *)v9 + 22);
      DestinationString.MaximumLength = DestinationString.Length + 2;
      *((_WORD *)v9 + 22) = 0;
      *((_DWORD *)v9 + 10) = 0;
    }
    else
    {
      if ( *(_DWORD *)AuthDataCopy != 512 || (v12 = *((CHAR **)AuthDataCopy + 7)) == nullptr )
      {
LABEL_21:
        v8 = SspiEncodeAuthIdentityAsStrings(v9, &ppszUserName, &ppszDomainName, &ppszPackedCredentialsString);
        if ( v8 < 0 )
          goto LABEL_29;
        goto LABEL_22;
      }
      v13 = *((_DWORD *)AuthDataCopy + 16);
      if ( (*((_DWORD *)AuthDataCopy + 13) & 1) != 0 )
      {
        v8 = SspiHelperConvertAnsiStringToUnicodeString(v12, v13, (unsigned __int16 **)&SourceString);
        if ( v8 < 0 )
        {
          Buffer = (char *)SourceString;
          goto LABEL_29;
        }
        RtlInitUnicodeString(&DestinationString, SourceString);
      }
      else if ( v13 != 0 )
      {
        v14 = (wchar_t *)ExAllocatePool2(256, 2 * v13 + 2 + 2LL, 1230267731);
        DestinationString.Buffer = v14;
        if ( v14 == nullptr )
          goto LABEL_8;
        memmove(v14, *((const void **)v9 + 7), 2LL * *((unsigned int *)v9 + 16));
        DestinationString.Length = 2 * *((_WORD *)v9 + 32);
        DestinationString.MaximumLength = 2 * (*((_WORD *)v9 + 32) + 1);
      }
      *((_QWORD *)v9 + 7) = 0;
      *((_DWORD *)v9 + 16) = 0;
    }
    v9 = (char *)AuthDataCopy;
    goto LABEL_21;
  }
LABEL_22:
  v15 = (char *)ExAllocatePool2(256, (unsigned int)(2 * v4 + 4) + 2LL, 1230267731);
  Buffer = v15;
  if ( v15 == nullptr )
    goto LABEL_8;
  *(_WORD *)v15 = 33;
  memmove(v15 + 2, pszPackageName, 2LL * (unsigned int)v4);
  if ( DestinationString.Length != 0 )
  {
    if ( wcsstr(DestinationString.Buffer, (const wchar_t *)Buffer) != nullptr )
    {
      Buffer = (char *)DestinationString.Buffer;
      DestinationString = 0;
    }
    else
    {
      SspiLocalFree(Buffer);
      v16 = (char *)ExAllocatePool2(256, (unsigned int)DestinationString.Length + 6 + 2 * (_DWORD)v4 + 2LL, 1230267731);
      Buffer = v16;
      if ( v16 == nullptr )
        goto LABEL_8;
      memmove(v16, DestinationString.Buffer, DestinationString.Length);
      *(_WORD *)&Buffer[2 * ((unsigned __int64)DestinationString.Length >> 1)] = 44;
      *(_WORD *)&Buffer[2 * ((unsigned __int64)DestinationString.Length >> 1) + 2] = 33;
      memmove(
        &Buffer[2 * ((unsigned __int64)DestinationString.Length >> 1) + 4],
        pszPackageName,
        2LL * (unsigned int)v4);
    }
  }
  v8 = SspiHelperConstructAuthdataExWMarshalledW(
         ppszUserName,
         ppszDomainName,
         ppszPackedCredentialsString,
         (const unsigned __int16 *)Buffer,
         (_SEC_WINNT_AUTH_IDENTITY_EXW **)ppNewAuthIdentity,
         &v23);
LABEL_29:
  if ( AuthDataCopy != nullptr )
    SspiFreeAuthIdentity(AuthDataCopy);
  if ( DestinationString.Buffer != nullptr )
    SspiLocalFree(DestinationString.Buffer);
  if ( ppszUserName != nullptr )
    SspiLocalFree((PVOID)ppszUserName);
  if ( ppszDomainName != nullptr )
    SspiLocalFree((PVOID)ppszDomainName);
  if ( ppszPackedCredentialsString != nullptr )
  {
    do
      ++v3;
    while ( ppszPackedCredentialsString[v3] != 0 );
    memset((void *)ppszPackedCredentialsString, 0, 2LL * (unsigned int)v3);
    SspiLocalFree((PVOID)ppszPackedCredentialsString);
  }
  if ( Buffer != nullptr )
    SspiLocalFree(Buffer);
  return SspNtStatusToSecStatus(v8);
}


// ==================== 0x18000b9b0: SspiFreeAuthIdentity ====================
void __stdcall SspiFreeAuthIdentity(PSEC_WINNT_AUTH_IDENTITY_OPAQUE AuthData)
{
  char *v2; // rdi
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  if ( AuthData != nullptr )
  {
    v2 = (char *)AuthData;
    SspiZeroAuthIdentity(AuthData);
    if ( *(_DWORD *)AuthData != 513 )
    {
      if ( *(_DWORD *)AuthData == 512 )
      {
        v2 = (char *)AuthData + 8;
        if ( (*((_DWORD *)AuthData + 13) & 4) == 0 )
        {
          v3 = *((void **)AuthData + 7);
          if ( v3 != nullptr )
          {
            SspiLocalFree(v3);
            *((_QWORD *)AuthData + 7) = 0;
          }
        }
      }
      if ( (*((_DWORD *)v2 + 11) & 4) == 0 )
      {
        if ( *(_QWORD *)v2 != 0 )
        {
          SspiLocalFree(*(PVOID *)v2);
          *(_QWORD *)v2 = 0;
        }
        v4 = *((void **)v2 + 2);
        if ( v4 != nullptr )
        {
          SspiLocalFree(v4);
          *((_QWORD *)v2 + 2) = 0;
        }
        v5 = *((void **)v2 + 4);
        if ( v5 != nullptr )
        {
          SspiLocalFree(v5);
          *((_QWORD *)v2 + 4) = 0;
        }
      }
    }
    SspiLocalFree(AuthData);
  }
}


// ==================== 0x18000ba60: SspiSetChannelBindingFlags ====================
__int64 __fastcall SspiSetChannelBindingFlags(__int64 a1, int a2)
{
  NTSTATUS v2; // ebp
  _DWORD *v5; // rsi
  unsigned __int64 v6; // rdx
  int v7; // r12d
  _DWORD *Pool2; // rax
  _DWORD *v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // rbx
  char *v14; // rdx
  size_t v15; // r8
  __int64 v16; // rdi
  char *v17; // rdx

  v2 = 0;
  if ( (a2 & 0xFFFFFFFE) != 0 )
  {
    v2 = -1073741637;
  }
  else
  {
    v5 = *(_DWORD **)(a1 + 8);
    if ( *v5 == 1480933955 )
    {
      v5[1] |= a2;
    }
    else
    {
      v6 = (unsigned int)v5[4] + (unsigned __int64)(unsigned int)v5[6] + (unsigned int)v5[1] + 48LL;
      if ( v6 <= 0xFFFFFFFF )
      {
        v7 = v5[4] + v5[6] + v5[1] + 48;
        Pool2 = (_DWORD *)ExAllocatePool2(256, (unsigned int)v6 + 2LL, 1230267731);
        v9 = Pool2;
        if ( Pool2 != nullptr )
        {
          v10 = (unsigned int)v5[2];
          Pool2[1] = a2;
          v11 = (unsigned int)v5[1];
          Pool2[2] = 48;
          Pool2[6] = 48;
          *Pool2 = 1480933955;
          Pool2[3] = v7;
          Pool2[4] = *v5;
          Pool2[5] = v11;
          memmove(Pool2 + 12, (char *)v5 + v10, (unsigned int)v11);
          v12 = v11 + 48;
          v13 = (unsigned int)v5[4];
          v14 = (char *)v5 + (unsigned int)v5[5];
          v9[7] = v5[3];
          v9[8] = v13;
          v9[9] = v12;
          memmove((char *)v9 + v12, v14, (unsigned int)v13);
          v15 = (unsigned int)v5[6];
          v16 = v13 + v12;
          v17 = (char *)v5 + (unsigned int)v5[7];
          v9[10] = v15;
          v9[11] = v16;
          memmove((char *)v9 + v16, v17, v15);
          FreeContextBuffer(*(PVOID *)(a1 + 8));
          *(_QWORD *)(a1 + 8) = v9;
          *(_DWORD *)a1 = v7;
        }
        else
        {
          v2 = -1073741801;
        }
      }
      else
      {
        v2 = -1073741675;
      }
    }
  }
  return SspNtStatusToSecStatus(v2);
}


// ==================== 0x18000bbc0: SspiUnmarshalAuthIdentity ====================
// local variable allocation has failed, the output may be wrong!
SECURITY_STATUS __stdcall SspiUnmarshalAuthIdentity(
        unsigned int AuthIdentityLength,
        char *AuthIdentityByteArray,
        PSEC_WINNT_AUTH_IDENTITY_OPAQUE *ppAuthIdentity)
{
  unsigned int *v3; // r9

  return SspiUnmarshalAuthIdentityInternal(*(size_t *)&AuthIdentityLength, AuthIdentityByteArray, ppAuthIdentity, v3);
}


// ==================== 0x18000bbe0: SspiZeroAuthIdentity ====================
void __stdcall SspiZeroAuthIdentity(PSEC_WINNT_AUTH_IDENTITY_OPAQUE AuthData)
{
  int v2; // eax
  char *v3; // rcx
  __int64 v4; // rdi
  unsigned __int64 v5; // rcx
  char *v6; // rdi
  int v7; // edx

  if ( AuthData != nullptr )
  {
    v2 = *(_DWORD *)AuthData;
    v3 = (char *)AuthData + 8;
    if ( v2 == 513 )
    {
      v4 = *((unsigned __int16 *)AuthData + 2);
      v5 = (unsigned int)(*(_DWORD *)v3 - v4);
      v6 = (char *)AuthData + v4;
LABEL_9:
      memset(v6, 0, v5);
      return;
    }
    if ( v2 != 512 )
      v3 = (char *)AuthData;
    v7 = *((_DWORD *)v3 + 10);
    if ( v7 != 0 )
    {
      v6 = *((char **)v3 + 4);
      if ( v6 != nullptr )
      {
        v5 = v7 * ((unsigned int)!(v3[44] & 1) + 1);
        goto LABEL_9;
      }
    }
  }
}


// ==================== 0x18000bc40: wil_details_AreDependenciesEnabled ====================
_BOOL8 __fastcall wil_details_AreDependenciesEnabled(__int64 a1)
{
  unsigned int ***v1; // rdi
  BOOL v2; // ebx
  unsigned int **v3; // rcx
  int v4; // eax
  __int64 v6; // [rsp+30h] [rbp+8h]

  v1 = *(unsigned int ****)(a1 + 32);
  v2 = true;
  if ( v1 != nullptr )
  {
    while ( 1 )
    {
      v3 = *v1;
      if ( *v1 == nullptr )
        break;
      if ( *((_BYTE *)v3 + 30) != 0 || *((_BYTE *)v3 + 29) != 0 )
      {
        if ( *((_BYTE *)v3 + 31) == 0 )
          return false;
        v2 = true;
        ++v1;
      }
      else
      {
        v6 = **v3;
        if ( (v6 & 2) != 0 )
          v4 = **v3;
        else
          LOBYTE(v4) = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*v3, v6, v3);
        v2 = (v4 & 1) != 0;
        ++v1;
        if ( (v4 & 1) == 0 )
          return v2;
      }
    }
  }
  return v2;
}


// ==================== 0x18000bce0: wil_details_FeatureReporting_IncrementOpportunityInCache ====================
__int64 __fastcall wil_details_FeatureReporting_IncrementOpportunityInCache(
        volatile signed __int32 *a1,
        int a2,
        __int64 a3,
        _DWORD *a4)
{
  __int64 result; // rax
  BOOL v8; // ebx
  unsigned int v9; // ecx
  char v10; // r9
  int v11; // edx
  int v12; // r8d
  unsigned int v13; // edx
  unsigned int v14; // r8d
  int v15; // ett

  LODWORD(result) = *a1;
  v8 = a2 == 5;
  do
  {
    a4[1] = 0;
    v9 = result | 1;
    v10 = result;
    if ( ((result & 0x400000) != 0) != v8 )
    {
      if ( ((v9 >> 15) & 0x7F) != 0 )
      {
        a4[1] = (v9 >> 15) & 0x7F;
        v11 = 5;
        if ( a2 != 1 )
          v11 = 1;
        v9 = result & 0xFFC07FFE | 1;
        a4[2] = v11;
      }
      v12 = 0;
      if ( a2 == 5 )
        v12 = 0x400000;
      v9 = v9 & 0xFFBFFFFF | v12;
    }
    v13 = (v9 >> 15) & 0x7F;
    v14 = v13 + 1;
    if ( v13 + 1 > 0x7F || v14 < v13 )
    {
      v14 = 1;
      a4[2] = a2;
      a4[1] = v13;
    }
    v15 = result;
    result = (unsigned int)_InterlockedCompareExchange(a1, (v9 ^ (v14 << 15)) & 0x3F8000 ^ v9, result);
  }
  while ( v15 != (_DWORD)result );
  a4[4] = 0;
  *a4 = (v10 & 1) == 0;
  return result;
}


// ==================== 0x18000bdc4: wil_details_FeatureReporting_IncrementUsageInCache ====================
__int64 __fastcall wil_details_FeatureReporting_IncrementUsageInCache(
        volatile signed __int32 *a1,
        int a2,
        __int64 a3,
        _DWORD *a4)
{
  __int64 result; // rax
  BOOL v8; // edi
  unsigned int v9; // ecx
  char v10; // r9
  int v11; // r8d
  unsigned int v12; // edx
  unsigned int v13; // r8d
  int v14; // ett

  LODWORD(result) = *a1;
  v8 = a2 == 4;
  do
  {
    a4[1] = 0;
    v9 = result | 1;
    v10 = result;
    if ( ((result & 0x4000) != 0) != v8 )
    {
      if ( ((v9 >> 5) & 0x1FF) != 0 )
      {
        a4[1] = (v9 >> 5) & 0x1FF;
        a4[2] = a2 == 0 ? 4 : 0;
        v9 = result & 0xFFFFC01E | 1;
      }
      v11 = 0;
      if ( a2 == 4 )
        v11 = 0x4000;
      v9 = v9 & 0xFFFFBFFF | v11;
    }
    v12 = (v9 >> 5) & 0x1FF;
    v13 = v12 + 1;
    if ( v12 + 1 > 0x1FF || v13 < v12 )
    {
      LOWORD(v13) = 1;
      a4[2] = a2;
      a4[1] = v12;
    }
    v14 = result;
    result = (unsigned int)_InterlockedCompareExchange(
                             a1,
                             ((unsigned __int16)v9 ^ (unsigned __int16)(32 * v13)) & 0x3FE0 ^ v9,
                             result);
  }
  while ( v14 != (_DWORD)result );
  a4[4] = 0;
  *a4 = (v10 & 1) == 0;
  return result;
}


// ==================== 0x18000beb4: wil_details_FeatureReporting_RecordUsageInCache ====================
__int64 __fastcall wil_details_FeatureReporting_RecordUsageInCache(
        __int64 a1,
        volatile signed __int32 *a2,
        __int64 a3,
        int a4)
{
  int v6; // r10d
  unsigned __int32 v7; // eax
  BOOL v8; // ecx
  unsigned __int32 v9; // ett
  int v10; // edx
  int v11; // r8d
  int v12; // r8d
  int v13; // r8d
  signed __int32 v14; // eax
  int v15; // r9d
  char v16; // r10
  signed __int32 v17; // r8d
  signed __int32 v18; // ett

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( (_DWORD)a3 != 0 )
  {
    if ( (_DWORD)a3 == 1 )
    {
LABEL_33:
      wil_details_FeatureReporting_IncrementOpportunityInCache(a2, a3, a3, (_DWORD *)a1);
      return a1;
    }
    if ( (_DWORD)a3 == 2 || (_DWORD)a3 == 3 )
      goto LABEL_17;
    if ( (_DWORD)a3 != 4 )
    {
      if ( (_DWORD)a3 == 5 )
        goto LABEL_33;
      if ( (unsigned int)(a3 - 6) >= 2 )
      {
        v6 = a3 - 320;
        if ( (int)a3 - 320 >= 64 )
          goto LABEL_16;
        v7 = *((_DWORD *)a2 + 1);
        do
        {
          v8 = (v7 & 0x10) != 0 && ((v7 >> 5) & 0x3F) == v6;
          *(_DWORD *)(a1 + 16) = v8;
          v9 = v7;
          v7 = _InterlockedCompareExchange(
                 a2 + 1,
                 v7 ^ ((unsigned __int16)v7 ^ (unsigned __int16)(32 * v6)) & 0x7E0 | 0x10,
                 v7);
        }
        while ( v9 != v7 );
        if ( *(_DWORD *)(a1 + 16) == 0 )
        {
LABEL_16:
          *(_DWORD *)(a1 + 8) = a3;
          *(_DWORD *)(a1 + 4) = 1;
          *(_DWORD *)(a1 + 12) = a4;
        }
        return a1;
      }
LABEL_17:
      v10 = 0;
      v11 = a3 - 2;
      if ( v11 != 0 )
      {
        v12 = v11 - 1;
        if ( v12 != 0 )
        {
          v13 = v12 - 3;
          if ( v13 != 0 )
          {
            if ( v13 == 1 )
              v10 = 16;
          }
          else
          {
            v10 = 4;
          }
        }
        else
        {
          v10 = 8;
        }
      }
      else
      {
        v10 = 2;
      }
      v14 = *a2;
      v15 = 1;
      do
      {
        v16 = v14;
        *(_DWORD *)(a1 + 16) = (v14 | v10) == v14;
        v17 = v14 | v10 | 1;
        if ( (v14 | v10) == v14 )
          v17 = v14 | v10;
        v18 = v14;
        v14 = _InterlockedCompareExchange(a2, v17, v14);
      }
      while ( v18 != v14 );
      if ( (v17 & 1) == 0 || (v16 & 1) != 0 )
        v15 = 0;
      *(_DWORD *)a1 = v15;
      return a1;
    }
  }
  wil_details_FeatureReporting_IncrementUsageInCache(a2, a3, a3, (_DWORD *)a1);
  return a1;
}


// ==================== 0x18000c038: wil_details_FeatureReporting_ReportUsageToService ====================
__int64 (__fastcall *__fastcall wil_details_FeatureReporting_ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3))(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD)
{
  unsigned int v4; // edi
  unsigned int v5; // eax
  __int64 v6; // r9
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  char v8; // [rsp+30h] [rbp-28h]
  int v9; // [rsp+70h] [rbp+18h] BYREF

  v9 = a3;
  v4 = a2 & 1;
  v5 = wil_details_MapReportingKind((unsigned int)a3, a2 & 1, a3, a2);
  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil_details_FeatureReporting_ReportUsageToServiceDirect(
                                                                                                     a1,
                                                                                                     v6,
                                                                                                     v5);
  if ( (_DWORD)result != 0 )
  {
    result = g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook != nullptr )
    {
      v8 = 0;
      return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))g_wil_details_pfnFeatureLoggingHook(*(unsigned int *)(a1 + 24), *(_QWORD *)(a1 + 16), 0, v4, &v9, 0, v8, 1);
    }
  }
  return result;
}


// ==================== 0x18000c0bc: wil_details_FeatureReporting_ReportUsageToServiceDirect ====================
__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // bx
  unsigned int v5; // ebp
  __int64 v6; // rax
  unsigned int v7; // edi
  int v9; // [rsp+30h] [rbp-68h] BYREF
  int v10; // [rsp+34h] [rbp-64h]
  _BYTE v11[24]; // [rsp+38h] [rbp-60h] BYREF
  __int128 v12; // [rsp+50h] [rbp-48h] BYREF
  __int64 v13; // [rsp+60h] [rbp-38h]

  v3 = a2;
  v5 = a3;
  v6 = wil_details_FeatureReporting_RecordUsageInCache(
         (__int64)v11,
         *(volatile signed __int32 **)(a1 + 8),
         a3,
         SHIDWORD(a2));
  v7 = 0;
  v12 = *(_OWORD *)v6;
  v13 = *(_QWORD *)(v6 + 16);
  if ( g_wil_details_recordFeatureUsage != nullptr )
    g_wil_details_recordFeatureUsage(*(unsigned int *)(a1 + 24), v5, 1, *(_QWORD *)(a1 + 8), &v12);
  if ( (v3 & 0x400) != 0 && v5 != 254 )
  {
    v9 = *(_DWORD *)(a1 + 24);
    v10 = (unsigned __int16)v5;
    if ( (v3 & 0x800) != 0 )
      HIWORD(v10) |= 1u;
    RtlNotifyFeatureUsage(&v9);
  }
  LOBYTE(v7) = (_DWORD)v13 == 0;
  return v7;
}


// ==================== 0x18000c1ac: wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v3; // ebp
  signed __int32 v5; // edi
  __int16 CurrentFeatureEnabledState; // bx
  signed __int32 v8; // eax
  char i; // cl
  unsigned int v10; // esi
  int v12; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+10h]

  v3 = 0;
  v12 = 0;
  v13 = a2;
  v5 = a2;
  if ( g_wil_details_ensureSubscribedToFeatureConfigurationChanges != nullptr )
    v3 = g_wil_details_ensureSubscribedToFeatureConfigurationChanges();
  CurrentFeatureEnabledState = wil_details_GetCurrentFeatureEnabledState(a3, &v12);
  if ( *(_BYTE *)(a3 + 28) == 0 )
    v12 = v3 != 0 ? v12 : 0;
  v8 = v5;
  for ( i = v5; ; i = v8 )
  {
    v10 = v8;
    LODWORD(v13) = v8;
    if ( v12 != 0 )
    {
      LODWORD(v13) = v8;
      if ( (i & 2) == 0 )
      {
        v10 = CurrentFeatureEnabledState & 0x9C1 | v8 & 0xFFFFF63E | 0x40002;
        LODWORD(v13) = v10;
      }
    }
    if ( (v5 & 4) == 0 )
    {
      v10 = v10 & 0xFFFFFBFF | CurrentFeatureEnabledState & 0x400 | 4;
      LODWORD(v13) = v10;
    }
    v8 = _InterlockedCompareExchange(a1, v10, v5);
    if ( v5 == v8 )
      break;
    v5 = v8;
  }
  if ( (v5 & 4) == 0 && g_wil_details_subscribeFeatureStateCacheToConfigurationChanges != nullptr )
    g_wil_details_subscribeFeatureStateCacheToConfigurationChanges(a1, *(unsigned __int8 *)(a3 + 28), v3);
  if ( v12 == 0 )
    LODWORD(v13) = v10 & 0xFFFFF63E | CurrentFeatureEnabledState & 0x9C1;
  return v13;
}


// ==================== 0x18000c2c0: wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath ====================
void __fastcall wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(char a1, int a2, __int64 a3)
{
  volatile signed __int32 *v3; // r9
  unsigned int v5; // r10d
  signed __int32 v6; // eax
  signed __int32 v7; // r8d
  volatile signed __int32 v8; // edx
  int v9; // ecx

  v3 = *(volatile signed __int32 **)a3;
  if ( a2 != 3 )
  {
    if ( a2 != 4 )
      return;
    v5 = 32;
  }
  else
  {
    v5 = 16;
  }
  if ( *(_BYTE *)(a3 + 30) != 0 || *(_BYTE *)(a3 + 29) != 0 )
  {
    _InterlockedOr(v3, v5);
  }
  else
  {
    v6 = *v3;
    v7 = *v3;
    v8 = *v3;
    if ( (*v3 & 2) != 0 )
    {
      v9 = a1 & 1;
      do
      {
        if ( (v8 & 1) != v9 )
          break;
        v6 = _InterlockedCompareExchange(v3, v6 | v5, v7);
        if ( v7 == v6 )
          break;
        v7 = v6;
        LOBYTE(v8) = v6;
      }
      while ( (v6 & 2) != 0 );
    }
  }
}


// ==================== 0x18000c324: wil_details_GetCurrentFeatureEnabledState ====================
__int64 __fastcall wil_details_GetCurrentFeatureEnabledState(__int64 a1, _DWORD *a2)
{
  unsigned __int8 v2; // al
  __int64 v4; // rdx
  int v6; // esi
  int v7; // eax
  int v8; // eax
  int v9; // ecx
  int v10; // ebx
  int v11; // eax
  int v12; // r14d
  BOOL v13; // ecx
  __int128 v15; // [rsp+20h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-28h]
  __int64 v17; // [rsp+60h] [rbp+8h]

  v2 = *(_BYTE *)(a1 + 28) - 2;
  v4 = *(unsigned int *)(a1 + 24);
  v6 = 1;
  *a2 = 1;
  v15 = 0;
  v16 = 0;
  v7 = wil_RtlStagingConfig_QueryFeatureState(&v15, v4, v2 <= 1u);
  HIDWORD(v17) = 0;
  v8 = (unsigned __int8)v15 & (unsigned __int8)-(v7 != 0) & 3;
  v9 = ((_DWORD)v16 != 0 ? 0x400 : 0) | (HIDWORD(v16) != 0 ? 0x800 : 0) | (v8 << 7);
  if ( v8 != 0 )
  {
    v11 = 0;
    if ( (_DWORD)v15 == 2 )
      v11 = 64;
    v10 = v11 | v9;
  }
  else
  {
    v10 = v9 | (*(_BYTE *)(a1 + 31) != 0 ? 0x40 : 0);
  }
  if ( (v10 & 0xC00) == 0xC00 )
  {
    v12 = 1;
  }
  else
  {
    v12 = 0;
    if ( (v10 & 0x40) == 0 )
    {
LABEL_17:
      v6 = 0;
      goto LABEL_18;
    }
  }
  v13 = *(_QWORD *)(a1 + 32) == 0 || wil_details_AreDependenciesEnabled(a1);
  if ( v12 != 0 && !v13 )
    v10 &= ~0x400u;
  if ( (v10 & 0x40) == 0 || !v13 )
    goto LABEL_17;
LABEL_18:
  LODWORD(v17) = v6 | v10 & 0xFFFFFFFE;
  return v17;
}


// ==================== 0x18000c43c: wil_details_IsEnabledFallback ====================
__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, unsigned int a2, volatile signed __int32 **a3)
{
  char v5; // bl
  __int64 v6; // rdi

  v5 = a1;
  if ( (a1 & 2) != 0 )
  {
    v6 = (unsigned int)a1;
  }
  else
  {
    v6 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1, (__int64)a3);
    v5 = v6;
  }
  if ( a2 != 0 )
  {
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, v6, a2);
    if ( a2 - 3 <= 1 )
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
  }
  return v5 & 1;
}


// ==================== 0x18000c4d0: wil_details_MapReportingKind ====================
__int64 __fastcall wil_details_MapReportingKind(int a1, int a2)
{
  unsigned __int8 v2; // cl

  if ( a1 != 0 )
  {
    switch ( a1 )
    {
      case 1:
        return a2 == 0 ? 4 : 0;
      case 2:
        return a2 != 0 ? 1 : 5;
      case 3:
        return a2 != 0 ? 2 : 6;
      case 4:
        return a2 != 0 ? 3 : 7;
      case 5:
        return a2 != 0 ? 8 : 10;
      case 6:
        return a2 != 0 ? 9 : 11;
      default:
        break;
    }
    v2 = a1 - 100;
    if ( v2 <= 0x31u )
      return v2 + (a2 != 0 ? 100 : 150);
  }
  return 255;
}


// ==================== 0x18000c570: Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ShadowAdmin__private_featureState & 0x10) != 0 )
    return Feature_ShadowAdmin__private_featureState & 1;
  else
    return Feature_ShadowAdmin__private_IsEnabledFallback((unsigned int)Feature_ShadowAdmin__private_featureState, 3);
}


// ==================== 0x18000c5a8: Feature_ShadowAdmin__private_IsEnabledFallback ====================
__int64 __fastcall Feature_ShadowAdmin__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_ShadowAdmin__private_descriptor);
}


// ==================== 0x18000c5c4: SspipApplyControlToken ====================
__int64 __fastcall SspipApplyControlToken(__int128 *a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  struct _KPROCESS *CurrentProcess; // rax
  __int64 v9[2]; // [rsp+48h] [rbp-40h] BYREF
  __int128 v10; // [rsp+58h] [rbp-30h] BYREF
  _QWORD v11[2]; // [rsp+68h] [rbp-20h] BYREF

  v9[0] = 0;
  v10 = *a1;
  result = IsOkayToExecRpc(v9, nullptr, a3);
  if ( (int)result >= 0 )
  {
    CurrentProcess = (struct _KPROCESS *)PsGetCurrentProcess(v6, v5, v7);
    v11[0] = PsGetProcessId(CurrentProcess);
    v11[1] = PsGetCurrentThreadId();
    if ( SecpLsaInprocDispatch != 0 )
    {
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD *, __int128 *, __int64))(SecpLsaInprocDispatch + 40))(
               0,
               v11,
               &v10,
               a2);
    }
    else
    {
      v9[1] = 0;
      return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&sspirpc_ProxyInfo, 0xBu, nullptr, v9[0], v11, &v10, a2).Simple;
    }
  }
  return result;
}


// ==================== 0x18000c6cc: SspipLogonSystemManagedAdmin ====================
__int64 __fastcall SspipLogonSystemManagedAdmin(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r8
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  struct _KPROCESS *CurrentProcess; // rax
  __int64 v10; // [rsp+48h] [rbp-40h] BYREF
  __int64 v11; // [rsp+50h] [rbp-38h] BYREF
  __int64 v12; // [rsp+58h] [rbp-30h]
  _QWORD *v13; // [rsp+60h] [rbp-28h]
  _QWORD v14[2]; // [rsp+68h] [rbp-20h] BYREF

  v13 = a2;
  v10 = 0;
  v11 = 0;
  if ( (unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline() == 0 )
    return 3221225474LL;
  result = IsOkayToExecRpc(&v10, nullptr, v4);
  if ( (int)result >= 0 )
  {
    CurrentProcess = (struct _KPROCESS *)PsGetCurrentProcess(v7, v6, v8);
    v14[0] = PsGetProcessId(CurrentProcess);
    v14[1] = PsGetCurrentThreadId();
    v12 = 0;
    result = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&sspirpc_ProxyInfo, 0xDu, nullptr, v10, v14, a1, &v11).Simple;
    v12 = result;
    if ( (int)result >= 0 )
    {
      *a2 = v11;
      return 0;
    }
  }
  return result;
}


// ==================== 0x18000c7dc: SspipNegQueryContextAttributes ====================
__int64 __fastcall SspipNegQueryContextAttributes(__int128 *a1, int a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  struct _KPROCESS *CurrentProcess; // rax
  _QWORD *v9; // [rsp+48h] [rbp-50h] BYREF
  __int64 v10; // [rsp+50h] [rbp-48h] BYREF
  __int64 v11; // [rsp+58h] [rbp-40h]
  __int128 v12; // [rsp+60h] [rbp-38h] BYREF
  _QWORD v13[2]; // [rsp+70h] [rbp-28h] BYREF

  v10 = 0;
  if ( a2 != 0 )
  {
    if ( a2 != 12 )
      return 3221225485LL;
    v9 = a3;
    *a3 = 0;
  }
  else
  {
    v9 = a3;
  }
  v12 = *a1;
  result = IsOkayToExecRpc(&v10, nullptr, (__int64)a3);
  if ( (int)result >= 0 )
  {
    CurrentProcess = (struct _KPROCESS *)PsGetCurrentProcess(v6, v5, v7);
    v13[0] = PsGetProcessId(CurrentProcess);
    v13[1] = PsGetCurrentThreadId();
    v11 = 0;
    result = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&sspirpc_ProxyInfo, 9u, nullptr, v10, v13, &v12, a2, &v9).Simple;
    v11 = result;
  }
  return result;
}


// ==================== 0x18000c8f0: SspipSslQueryCredentialsAttributes ====================
__int64 __fastcall SspipSslQueryCredentialsAttributes(__int128 *a1, int a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  struct _KPROCESS *CurrentProcess; // rax
  _QWORD *v9; // [rsp+48h] [rbp-50h] BYREF
  __int64 v10; // [rsp+50h] [rbp-48h] BYREF
  __int64 v11; // [rsp+58h] [rbp-40h]
  __int128 v12; // [rsp+60h] [rbp-38h] BYREF
  _QWORD v13[2]; // [rsp+70h] [rbp-28h] BYREF

  v10 = 0;
  if ( a2 == 1 )
  {
    v9 = a3;
    *a3 = 0;
  }
  else if ( a2 == 86 )
  {
    v9 = a3;
    a3[1] = 0;
  }
  else
  {
    if ( (unsigned int)(a2 - 87) > 1 )
      return 3221225485LL;
    v9 = a3;
  }
  v12 = *a1;
  result = IsOkayToExecRpc(&v10, nullptr, (__int64)a3);
  if ( (int)result >= 0 )
  {
    CurrentProcess = (struct _KPROCESS *)PsGetCurrentProcess(v6, v5, v7);
    v13[0] = PsGetProcessId(CurrentProcess);
    v13[1] = PsGetCurrentThreadId();
    v11 = 0;
    result = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&sspirpc_ProxyInfo, 8u, nullptr, v10, v13, &v12, a2, &v9).Simple;
    v11 = result;
  }
  return result;
}


// ==================== 0x18000ca18: SspipSslSetCredentialsAttributesEx ====================
__int64 __fastcall SspipSslSetCredentialsAttributesEx(__int128 *a1, int a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  struct _KPROCESS *CurrentProcess; // rax
  __int64 v10[2]; // [rsp+48h] [rbp-40h] BYREF
  __int128 v11; // [rsp+58h] [rbp-30h] BYREF
  _QWORD v12[2]; // [rsp+68h] [rbp-20h] BYREF

  v10[0] = 0;
  if ( a2 != 96 && a2 != 115 )
    return 3221225485LL;
  v11 = *a1;
  result = IsOkayToExecRpc(v10, nullptr, a3);
  if ( (int)result >= 0 )
  {
    CurrentProcess = (struct _KPROCESS *)PsGetCurrentProcess(v7, v6, v8);
    v12[0] = PsGetProcessId(CurrentProcess);
    v12[1] = PsGetCurrentThreadId();
    v10[1] = 0;
    return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&sspirpc_ProxyInfo, 0x11u, nullptr, v10[0], v12, &v11, a2, a3).Simple;
  }
  return result;
}


// ==================== 0x18000cb20: KsecInitRpc ====================
__int64 KsecInitRpc()
{
  KsecRpcLock = 0;
  KsecRpcConnections = (PVOID)ExAllocatePool2(256, 4096, 1667593035);
  if ( KsecRpcConnections == nullptr )
    return 3221225626LL;
  KsecRpcConnectionsCount = 0;
  KsecRpcConnectionsSize = 256;
  return 0;
}


// ==================== 0x18000cb7c: ?LoadCngExtension@@YAJXZ ====================
__int64 __fastcall LoadCngExtension()
{
  NTSTATUS DeviceObjectPointer; // eax
  NTSTATUS Status; // ebx
  IRP *v2; // rax
  const char *v3; // rdx
  IRP *v4; // rax
  IRP *v5; // rax
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp+17h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp+27h] BYREF
  struct _KEVENT Event; // [rsp+70h] [rbp+37h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+A0h] [rbp+67h] BYREF
  PFILE_OBJECT FileObject; // [rsp+A8h] [rbp+6Fh] BYREF

  DeviceObject = nullptr;
  FileObject = nullptr;
  DestinationString = 0;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\CNG");
  DeviceObjectPointer = IoGetDeviceObjectPointer(&DestinationString, 0x1F01FFu, &FileObject, &DeviceObject);
  Status = DeviceObjectPointer;
  if ( DeviceObjectPointer < 0 )
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(1, "LoadCngExtension: Failed to open CNG device: 0x%x\n", (unsigned int)DeviceObjectPointer);
    goto LABEL_30;
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v2 = IoBuildDeviceIoControlRequest(
         0x390064u,
         DeviceObject,
         nullptr,
         0,
         &gKsecpBCryptExtension2,
         8u,
         0,
         &Event,
         &IoStatusBlock);
  if ( v2 == nullptr )
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(1, "LoadCngExtension: IoBuildDeviceIoControlRequest(IOCTL_KSEC_GET_BCRYPT_EXTENSION2) failed\n");
LABEL_7:
    Status = -1073741823;
    goto LABEL_30;
  }
  Status = IofCallDriver(DeviceObject, v2);
  if ( Status == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
    if ( DebugInfoLevel == 0 )
      goto LABEL_30;
    v3 = "LoadCngExtension: IoCallDriver(IOCTL_KSEC_GET_BCRYPT_EXTENSION2) failed 0x%x\n";
    goto LABEL_29;
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v4 = IoBuildDeviceIoControlRequest(
         0x390044u,
         DeviceObject,
         nullptr,
         0,
         &gKsecpSslExtension,
         8u,
         0,
         &Event,
         &IoStatusBlock);
  if ( v4 == nullptr )
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(1, "LoadCngExtension: IoBuildDeviceIoControlRequest(IOCTL_KSEC_GET_SSL_EXTENSION) failed\n");
    goto LABEL_7;
  }
  Status = IofCallDriver(DeviceObject, v4);
  if ( Status == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
    if ( DebugInfoLevel == 0 )
      goto LABEL_30;
    v3 = "LoadCngExtension: IoCallDriver(IOCTL_KSEC_GET_SSL_EXTENSION) failed 0x%x\n";
    goto LABEL_29;
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v5 = IoBuildDeviceIoControlRequest(
         0x390048u,
         DeviceObject,
         nullptr,
         0,
         &gKsecpDeviceControlExtension,
         8u,
         0,
         &Event,
         &IoStatusBlock);
  if ( v5 == nullptr )
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(
        1,
        "LoadCngExtension: IoBuildDeviceIoControlRequest(IOCTL_KSEC_GET_DEVICECONTROL_EXTENSION) failed\n");
    goto LABEL_7;
  }
  Status = IofCallDriver(DeviceObject, v5);
  if ( Status == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 && DebugInfoLevel != 0 )
  {
    v3 = "LoadCngExtension: IoCallDriver(IOCTL_KSEC_GET_DEVICECONTROL_EXTENSION) failed 0x%x\n";
LABEL_29:
    LsapDebugOut(1, v3, (unsigned int)Status);
  }
LABEL_30:
  if ( FileObject != nullptr )
    ObfDereferenceObject(FileObject);
  return (unsigned int)Status;
}


// ==================== 0x18000cebc: KsecShutdown ====================
__int64 (*KsecShutdown())(void)
{
  __int64 (*result)(void); // rax

  result = (__int64 (*)(void))gKsecpDeviceControlExtension;
  if ( gKsecpDeviceControlExtension != nullptr )
  {
    result = *((__int64 (**)(void))gKsecpDeviceControlExtension + 1);
    if ( result != nullptr )
      return (__int64 (*)(void))result();
  }
  if ( DebugInfoLevel != 0 )
    return (__int64 (*)(void))LsapDebugOut(4, "No extension to handle Shutdown notification");
  return result;
}


// ==================== 0x18000cf04: wil_details_FeatureDescriptors_SkipPadding ====================
_QWORD *__fastcall wil_details_FeatureDescriptors_SkipPadding(_QWORD *a1)
{
  while ( 1 )
  {
    if ( a1 >= wil_details_featureDescriptors_z )
      return nullptr;
    if ( *a1 != 0 )
      break;
    ++a1;
  }
  return a1;
}


// ==================== 0x18000cf2c: wil_details_RecordCachedUsage ====================
_DWORD *__fastcall wil_details_RecordCachedUsage(int a1, unsigned __int32 *a2)
{
  unsigned __int32 v4; // eax
  unsigned __int32 v5; // ett
  unsigned __int32 v6; // edx
  unsigned int v7; // ecx
  char *v8; // r8
  unsigned __int32 v9; // eax
  _DWORD *result; // rax
  __int64 v11; // r8
  _DWORD v12[2]; // [rsp+28h] [rbp-40h] BYREF
  char v13; // [rsp+30h] [rbp-38h] BYREF

  _m_prefetchw(a2);
  v4 = *a2;
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)a2, v4 & 0xFFC0401E, v4);
  }
  while ( v5 != v4 );
  v6 = v4;
  v7 = (v4 >> 1) & 0xF;
  if ( v7 != 0 )
  {
    _m_prefetchw(a2 + 1);
    v7 &= ~_InterlockedOr((volatile signed __int32 *)a2 + 1, v7);
  }
  v8 = (char *)v12;
  if ( (v7 & 1) != 0 )
  {
    v12[0] = a1;
    v8 = &v13;
    v12[1] = 65538;
  }
  if ( (v7 & 2) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65542;
    v8 += 8;
  }
  if ( (v7 & 4) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65539;
    v8 += 8;
  }
  if ( v7 >= 8 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65543;
    v8 += 8;
  }
  if ( ((v4 >> 5) & 0x1FF) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_WORD *)v8 + 3) = (v4 >> 5) & 0x1FF;
    *((_WORD *)v8 + 2) = 4 * ((v4 & 0x4000) != 0);
    v8 += 8;
  }
  v9 = v4 >> 15;
  if ( ((v6 >> 15) & 0x7F) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_WORD *)v8 + 3) = v9 & 0x7F;
    *((_WORD *)v8 + 2) = 4 * ((v6 & 0x400000) != 0) + 1;
    v8 += 8;
  }
  result = v12;
  v11 = (v8 - (char *)v12) >> 3;
  if ( v11 > 0 )
    return (_DWORD *)wil_details_RecordFeatureUsageCallback(v12, v11);
  return result;
}


// ==================== 0x18000d080: wil_details_RecordFeatureUsageReporting ====================
void __fastcall wil_details_RecordFeatureUsageReporting(int a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v5; // rbx

  v5 = a5;
  if ( *a5 != 0
    && _InterlockedExchange(&g_wil_details_featureUsageCached, 1) == 0
    && g_wil_details_featureUsageProvider != 0 )
  {
    RtlArmFeatureUsageProviderFlushNotification(g_wil_details_featureUsageProvider, 1);
  }
  if ( v5[1] != 0 )
  {
    WORD2(a5) = *((_WORD *)v5 + 4);
    HIWORD(a5) = *((_WORD *)v5 + 2);
    LODWORD(a5) = a1;
    RtlRecordFeatureUsage(&a5, 1);
  }
}


// ==================== 0x18000d104: Feature_3629870394__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_3629870394__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3629870394__private_featureState & 0x10) != 0 )
    return Feature_3629870394__private_featureState & 1;
  else
    return Feature_3629870394__private_IsEnabledFallback((unsigned int)Feature_3629870394__private_featureState, 3);
}


// ==================== 0x18000d13c: Feature_3629870394__private_IsEnabledFallback ====================
__int64 __fastcall Feature_3629870394__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_3629870394__private_descriptor);
}


// ==================== 0x18000d160: InitSecurityInterfaceW ====================
PSecurityFunctionTableW __stdcall InitSecurityInterfaceW()
{
  int v0; // eax

  v0 = IsOkayToExec();
  if ( v0 >= 0 )
    return (PSecurityFunctionTableW)&SecTable;
  if ( DebugInfoLevel != 0 )
    LsapDebugOut(1, "Failed to init security interface: 0x%x\n", v0);
  return nullptr;
}


// ==================== 0x18000d1b0: SecLookupAccountName ====================
NTSTATUS __stdcall SecLookupAccountName(
        PUNICODE_STRING Name,
        PULONG SidSize,
        PSID Sid,
        PSID_NAME_USE NameUse,
        PULONG DomainSize,
        PUNICODE_STRING ReferencedDomain)
{
  PUNICODE_STRING v7; // rdx
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF

  v7 = (PUNICODE_STRING)&v9;
  v9 = 0;
  if ( ReferencedDomain != nullptr && ReferencedDomain->MaximumLength != 0 )
    v7 = ReferencedDomain;
  return SecpLookupAccountName(Name, v7, DomainSize, SidSize, Sid, NameUse, v9, *((_QWORD *)&v9 + 1));
}


// ==================== 0x18000d200: ?KSecLocatePackageByIdEx@@YAPEAU_SECPKG_KERNEL_FUNCTION_TABLE@@K@Z ====================
struct _SECPKG_KERNEL_FUNCTION_TABLE *__fastcall KSecLocatePackageByIdEx(int a1)
{
  __int64 i; // rdx
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 j; // rcx
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)&v7);
  if ( v7 != 0 )
  {
    for ( i = 0; (unsigned int)i < *(_DWORD *)(v7 + 488); i = (unsigned int)(i + 1) )
    {
      v3 = *(_QWORD *)(v7 + 480);
      if ( *(_QWORD *)(v3 + 40 * i + 16) == a1 )
      {
        v4 = *(_QWORD *)(v3 + 40 * i);
        goto LABEL_13;
      }
    }
    for ( j = 0; (unsigned int)j < KsecDeferredPackageCount; j = (unsigned int)(j + 1) )
    {
      if ( *((_QWORD *)KsecDeferredPackages + 5 * j + 2) == a1 )
      {
        v4 = *((_QWORD *)KsecDeferredPackages + 5 * j);
        goto LABEL_13;
      }
    }
  }
  v4 = 0;
LABEL_13:
  KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v7);
  return (struct _SECPKG_KERNEL_FUNCTION_TABLE *)v4;
}


// ==================== 0x18000d28c: ?KSecSerializeSchannelAuthDataV4@@YAJPEAXPEAKPEAPEAX@Z ====================
__int64 __fastcall KSecSerializeSchannelAuthDataV4(unsigned int *a1, unsigned int *a2, void **a3)
{
  unsigned int v6; // eax
  unsigned int v7; // ecx
  unsigned int v8; // r8d
  int v9; // ebx
  unsigned int v10; // r14d
  _DWORD *Pool2; // rax
  _DWORD *v12; // rsi
  char *v14; // rbp
  unsigned int v15; // eax
  const void *v16; // rdx
  size_t v17; // rbx
  __int64 v18; // r8
  const void *v19; // rdx

  if ( *a1 != 4 )
    return 3221225485LL;
  v6 = a1[1];
  if ( v6 > 0x64 )
    return 3221225485LL;
  v7 = a1[10];
  if ( v7 > 0x100 )
    return 3221225485LL;
  v8 = a1[19];
  switch ( v8 )
  {
    case 0u:
      if ( v6 != 0 && *((_QWORD *)a1 + 1) != 0 )
      {
        if ( DebugInfoLevel != 0 )
          LsapDebugOut(1, "Invalid Credential Format: 0x%x (SCH_CRED_FORMAT_CERT_CONTEXT with credz not allowed)\n");
        return 3221225485LL;
      }
      break;
    case 1u:
      break;
    case 2u:
      v9 = 296;
LABEL_13:
      v10 = v9 * v6 + 4 * (v7 + 20);
      Pool2 = (_DWORD *)ExAllocatePool2(256, v10, 1131180883);
      v12 = Pool2;
      if ( Pool2 == nullptr )
        return 3221225495LL;
      v14 = (char *)(Pool2 + 20);
      *Pool2 = *a1;
      v15 = a1[1];
      if ( v15 != 0 )
      {
        v16 = *((const void **)a1 + 1);
        if ( v16 != nullptr )
        {
          v12[1] = v15;
          *((_QWORD *)v12 + 1) = 80;
          v17 = v9 * v15;
          memmove(v14, v16, v17);
          v14 += v17;
        }
      }
      v18 = a1[10];
      if ( (_DWORD)v18 != 0 )
      {
        v19 = *((const void **)a1 + 6);
        if ( v19 != nullptr )
        {
          v12[10] = v18;
          *((_QWORD *)v12 + 6) = v14 - (char *)v12;
          memmove(v14, v19, 4 * v18);
        }
      }
      v12[14] = a1[14];
      v12[15] = a1[15];
      v12[16] = a1[16];
      v12[17] = a1[17];
      v12[18] = a1[18];
      v12[19] = a1[19];
      *a2 = v10;
      *a3 = v12;
      return 0;
    default:
      if ( DebugInfoLevel != 0 )
        LsapDebugOut(1, "Unknown Credential Format: 0x%x\n");
      return 3221225485LL;
  }
  v9 = 40;
  goto LABEL_13;
}


// ==================== 0x18000d42c: ?KsecAdd2Mult@@YAJKKKPEAK@Z ====================
__int64 __fastcall KsecAdd2Mult(unsigned int a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rax
  unsigned int v6; // edx
  unsigned int v7; // eax
  __int64 result; // rax

  v4 = a1 + 1;
  if ( (unsigned int)v4 < a1 )
    return 3221225621LL;
  v5 = 2 * v4;
  v6 = 0xFFFFFFFF;
  if ( v5 > 0xFFFFFFFF )
    return 3221225621LL;
  v7 = *a4 + v5;
  if ( v7 >= *a4 )
    v6 = v7;
  result = v7 < *a4 ? 0xC0000095 : 0;
  *a4 = v6;
  return result;
}


// ==================== 0x18000d464: Feature_Servicing_KSecDDMemoryLeak__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_Servicing_KSecDDMemoryLeak__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_KSecDDMemoryLeak__private_featureState & 0x10) != 0 )
    return Feature_Servicing_KSecDDMemoryLeak__private_featureState & 1;
  else
    return Feature_Servicing_KSecDDMemoryLeak__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_KSecDDMemoryLeak__private_featureState,
             3);
}


// ==================== 0x18000d49c: Feature_Servicing_KSecDDMemoryLeak__private_IsEnabledFallback ====================
__int64 __fastcall Feature_Servicing_KSecDDMemoryLeak__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_Servicing_KSecDDMemoryLeak__private_descriptor);
}


// ==================== 0x18000d4c0: KSecLocatePackageById ====================
struct _SECPKG_KERNEL_FUNCTION_TABLE *__fastcall KSecLocatePackageById(int a1)
{
  return KSecLocatePackageByIdEx(a1);
}


// ==================== 0x18000d4e0: KSecRegisterSecurityProvider ====================
__int64 __fastcall KSecRegisterSecurityProvider(
        unsigned __int16 *a1,
        void (__fastcall **a2)(__int64 (__fastcall **)(unsigned int)))
{
  int Package; // edi
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  void *Pool2; // rax
  void *v11; // rbx
  PVOID v12; // rdi
  __int64 v13; // rcx
  unsigned int v14; // edx
  __int64 v15; // r8
  __int64 v16; // rax
  unsigned __int64 v18; // [rsp+60h] [rbp+18h] BYREF
  __int64 v19; // [rsp+68h] [rbp+20h] BYREF

  v18 = 0;
  KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)&v19);
  if ( (unsigned __int8)PsIsCurrentThreadInServerSilo() != 0 )
  {
    Package = -2146893054;
  }
  else
  {
    v5 = v19;
    if ( v19 != 0 )
    {
      ExAcquireFastMutex(&KsecPackageLock);
      if ( *(_QWORD *)(v5 + 464) != 0 )
      {
        if ( (LocateClient(v7, v6, v8) & 0xC0000000) != 0xC0000000
          || ((Package = CreateClient(0, 0, v15)) & 0xC0000000) != 0xC0000000 )
        {
          if ( (unsigned __int64)*a1 + 2 > 0x120 )
          {
            ExReleaseFastMutex(&KsecPackageLock);
            Package = -2146893056;
            goto LABEL_24;
          }
          Package = SecpFindPackage(a1, &v18);
          if ( Package >= 0 )
          {
            if ( v18 >= *(unsigned int *)(v5 + 472) )
            {
              ExReleaseFastMutex(&KsecPackageLock);
              Package = -2146893051;
              goto LABEL_24;
            }
            v16 = *(_QWORD *)(v5 + 464);
            if ( *(_QWORD *)(v16 + 8 * v18) != 0 )
            {
              Package = -2146893051;
            }
            else
            {
              *(_QWORD *)(v16 + 8 * v18) = a2;
              (*a2)(&KspKernelFunctions);
            }
          }
        }
      }
      else
      {
        v9 = KsecDeferredPackageCount + 1;
        if ( (unsigned int)v9 >= KsecDeferredPackageCount
          && (unsigned int)v9 < 0x6666666
          && (Pool2 = (void *)ExAllocatePool2(256, 40 * v9, 1667593035), v11 = Pool2, Pool2 != nullptr) )
        {
          v12 = KsecDeferredPackages;
          if ( KsecDeferredPackages != nullptr )
          {
            memmove(Pool2, KsecDeferredPackages, 40LL * KsecDeferredPackageCount);
            ExFreePoolWithTag(v12, 0);
          }
          KsecDeferredPackages = v11;
          v13 = 5LL * KsecDeferredPackageCount;
          v14 = KsecDeferredPackageCount + 1;
          *((_QWORD *)v11 + v13 + 1) = a1;
          Package = 0;
          *((_QWORD *)v11 + v13) = a2;
          KsecDeferredPackageCount = v14;
        }
        else
        {
          Package = -2146893056;
        }
      }
      ExReleaseFastMutex(&KsecPackageLock);
      goto LABEL_24;
    }
    Package = -1073741058;
  }
LABEL_24:
  KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v19);
  return (unsigned int)Package;
}


// ==================== 0x18000d6f0: KSecValidateBuffer ====================
__int64 __fastcall KSecValidateBuffer(__int64 a1, unsigned int a2)
{
  int v2; // r9d
  char v4; // al
  unsigned __int8 *v5; // rcx
  int v6; // r8d
  __int64 v7; // r10
  int v8; // eax

  v2 = 0;
  if ( a2 == 0 )
    return 0;
  if ( a2 < 8 )
  {
    if ( a2 < 2 )
      return 3221225534LL;
  }
  else if ( *(unsigned __int8 __near **)a1 == NtlmTag )
  {
    return 0;
  }
  if ( (((*(_BYTE *)a1 & 0xC0) - 64) & 0xBF) == 0 )
  {
    v4 = *(_BYTE *)(a1 + 1);
    if ( v4 >= 0 )
    {
      v6 = 0;
      v2 = *(unsigned __int8 *)(a1 + 1);
      return a2 != v6 + v2 + 2 ? 0xC000003E : 0;
    }
    v5 = (unsigned __int8 *)(a1 + 2);
    v6 = v4 & 0x7F;
    if ( v6 + 2 <= a2 )
    {
      if ( (v4 & 0x7F) != 0 )
      {
        v7 = v4 & 0x7F;
        do
        {
          v8 = *v5++;
          v2 = v8 + (v2 << 8);
          --v7;
        }
        while ( v7 != 0 );
      }
      return a2 != v6 + v2 + 2 ? 0xC000003E : 0;
    }
  }
  return 3221225534LL;
}


// ==================== 0x18000d780: SecSetPagingMode ====================
__int64 __fastcall SecSetPagingMode(char a1)
{
  unsigned int v2; // edi
  int v3; // esi
  __int64 v4; // rbx
  int v5; // ecx
  unsigned int v6; // ebp
  __int64 v7; // rdx
  __int64 (__fastcall *v8)(_QWORD); // rax
  __int64 (__fastcall *v9)(__int64); // rax
  __int64 v10; // rcx
  unsigned int v12; // ebp
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 (__fastcall *v15)(__int64); // rax
  __int64 v16; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v3 = 0;
  KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)&v16);
  v4 = v16;
  if ( v16 != 0 )
  {
    if ( *(_QWORD *)(v16 + 464) == 0 )
    {
      v2 = 0xC0000001;
LABEL_19:
      KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v16);
      return v2;
    }
    if ( (unsigned __int8)PsIsCurrentThreadInServerSilo() != 0 )
    {
      v2 = 0x80090302;
      goto LABEL_19;
    }
    ExAcquireFastMutex(&KsecPageModeMutex);
    if ( a1 != 0 )
    {
      if ( --KsecPageModeCounter == 0 )
      {
        v12 = 0;
        if ( *(_DWORD *)(v4 + 472) != 0 )
        {
          do
          {
            v13 = v12;
            v14 = *(_QWORD *)(*(_QWORD *)(v4 + 464) + 8LL * v12);
            if ( v14 != 0 )
            {
              v15 = *(__int64 (__fastcall **)(__int64))(v14 + 104);
              if ( v15 != nullptr )
              {
                LOBYTE(v13) = 1;
                v3 = v15(v13);
                if ( v3 < 0 )
                  goto LABEL_29;
              }
            }
          }
          while ( ++v12 < *(_DWORD *)(v4 + 472) );
        }
        MmUnlockPagableImageSection(KsecPagableSection);
        KsecPagableSection = nullptr;
        if ( gKsecpMiscExtension != 0 )
        {
          v9 = *(__int64 (__fastcall **)(__int64))(gKsecpMiscExtension + 8);
          if ( v9 != nullptr )
          {
            v10 = 1;
            goto LABEL_28;
          }
        }
LABEL_29:
        ExReleaseFastMutex(&KsecPageModeMutex);
        KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v16);
        return (unsigned int)v3;
      }
    }
    else
    {
      v5 = KsecPageModeCounter++;
      if ( v5 == 0 )
      {
        KsecPagableSection = MmLockPagableDataSection(CompleteAuthToken);
        if ( KsecPagableSection != nullptr )
        {
          v6 = 0;
          if ( *(_DWORD *)(v4 + 472) != 0 )
          {
            do
            {
              v7 = *(_QWORD *)(*(_QWORD *)(v4 + 464) + 8LL * v6);
              if ( v7 != 0 )
              {
                v8 = *(__int64 (__fastcall **)(_QWORD))(v7 + 104);
                if ( v8 != nullptr )
                {
                  v3 = v8(0);
                  if ( v3 < 0 )
                    goto LABEL_29;
                }
              }
            }
            while ( ++v6 < *(_DWORD *)(v4 + 472) );
          }
          if ( gKsecpMiscExtension != 0 )
          {
            v9 = *(__int64 (__fastcall **)(__int64))(gKsecpMiscExtension + 8);
            if ( v9 != nullptr )
            {
              v10 = 0;
LABEL_28:
              v3 = v9(v10);
              goto LABEL_29;
            }
          }
        }
        goto LABEL_29;
      }
    }
    ExReleaseFastMutex(&KsecPageModeMutex);
    goto LABEL_19;
  }
  KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v16);
  return 3221226238LL;
}


// ==================== 0x18000d998: OpenSyncEvent ====================
NTSTATUS __fastcall OpenSyncEvent(PHANDLE EventHandle)
{
  UNICODE_STRING v3; // [rsp+20h] [rbp-48h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-38h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v3 = 0;
  RtlInitUnicodeString(&v3, L"\\SECURITY\\LSA_AUTHENTICATION_INITIALIZED");
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.ObjectName = &v3;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  return ZwOpenEvent(EventHandle, 0x1F0003u, &ObjectAttributes);
}


// ==================== 0x18000da20: NegSetPagingMode ====================
__int64 NegSetPagingMode()
{
  return 0;
}


// ==================== 0x18000da2c: ?KsecIoctlAllocPool@@YAJPEAXK0KPEAK@Z ====================
__int64 __fastcall KsecIoctlAllocPool(void *a1, int a2, void *a3, unsigned int a4, unsigned int *a5)
{
  __int64 ULong64FromUser; // rax
  __int64 v8; // r8
  unsigned __int8 *Pool2; // rax
  unsigned __int8 *v10; // rbx
  int inserted; // eax
  unsigned int v12; // esi
  __int64 v13; // [rsp+50h] [rbp+8h]

  if ( a1 != nullptr && a3 != nullptr && a2 == 8 )
  {
    if ( a4 >= 8 )
    {
      if ( ((unsigned __int8)a1 & 3) != 0 )
        ExRaiseDatatypeMisalignment();
      ULong64FromUser = RtlReadULong64FromUser();
      v13 = ULong64FromUser;
      if ( ((unsigned __int8)a3 & 7) != 0 )
        ExRaiseDatatypeMisalignment();
      if ( HIDWORD(ULong64FromUser) == -1 )
      {
        v8 = 1399157579;
      }
      else if ( HIDWORD(ULong64FromUser) >= 0xA )
      {
        v8 = 1516598091;
      }
      else
      {
        v8 = *(unsigned int *)&KsecPackageTags[4 * HIDWORD(ULong64FromUser)];
      }
      Pool2 = (unsigned __int8 *)ExAllocatePool2(256, (unsigned int)ULong64FromUser, v8);
      v10 = Pool2;
      if ( Pool2 != nullptr )
      {
        inserted = KsecInsertValidAddress(Pool2, v13, 4, SHIDWORD(v13));
        v12 = inserted;
        if ( inserted >= 0 )
        {
          RtlWriteULong64ToUser(a3, v10);
          *a5 = 8;
          if ( DebugInfoLevel != 0 )
            LsapDebugOut(8, "[%d] Mem alloc  : 0x%p; size %lu\n", HIDWORD(v13), v10, v13);
          return 0;
        }
        else
        {
          if ( DebugInfoLevel != 0 )
            LsapDebugOut(1, "KsecIoctlAllocPool: KsecInsertValidAddress failed: 0x%lx\n", inserted);
          ExFreePoolWithTag(v10, 0);
          return v12;
        }
      }
      else
      {
        if ( DebugInfoLevel != 0 )
          LsapDebugOut(1, "KsecIoctlAllocPool: Failed pool alloc: size %lu; package 0x%lx\n", v13, HIDWORD(v13));
        return 3221225626LL;
      }
    }
    else
    {
      if ( DebugInfoLevel != 0 )
        LsapDebugOut(1, "KsecIoctlAllocPool: Output buffer too small: %lu\n", a4);
      return 3221225507LL;
    }
  }
  else
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(1, "KsecIoctlAllocPool: Bad params: 0x%p 0x%p, %lu\n", a1, a3, a2);
    return 3221225485LL;
  }
}


// ==================== 0x18000dc58: ?KsecIoctlClientCallback@@YAJPEAXK0KPEAK@Z ====================
__int64 __fastcall KsecIoctlClientCallback(void *Src, int a2, void *a3, unsigned int a4, unsigned int *a5)
{
  int v9; // edi
  unsigned int v10; // ebx
  __int128 Srca; // [rsp+38h] [rbp-60h] BYREF
  __int128 v13; // [rsp+48h] [rbp-50h] BYREF
  __int128 v14; // [rsp+58h] [rbp-40h]
  __int128 v15; // [rsp+68h] [rbp-30h] BYREF
  __int64 v16; // [rsp+A0h] [rbp+8h] BYREF

  v9 = -1073741822;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  Srca = 0;
  KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)&v16);
  if ( Src != nullptr && a3 != nullptr && a2 == 48 )
  {
    if ( a4 < 0x10 )
    {
      if ( DebugInfoLevel != 0 )
        LsapDebugOut(1, "KsecIoctlClientCallback: Output buffer too small: %lu\n", a4);
      v10 = 0xC0000023;
      goto LABEL_10;
    }
    if ( v16 == 0 )
    {
      v10 = 0xC00002FE;
LABEL_10:
      KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v16);
      return v10;
    }
    if ( ((unsigned __int8)Src & 7) != 0 )
      ExRaiseDatatypeMisalignment();
    RtlCopyFromUser(&v13, Src, 0x30u);
    if ( ((unsigned __int8)a3 & 7) != 0 )
      ExRaiseDatatypeMisalignment();
    if ( (_DWORD)v13 == 3 )
    {
      if ( gKsecpMiscExtension != 0 && *(_QWORD *)gKsecpMiscExtension != 0 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int128 *, __int128 *))gKsecpMiscExtension)(
               *((_QWORD *)&v13 + 1),
               v14,
               *((_QWORD *)&v14 + 1),
               &v15,
               &Srca);
      }
      else
      {
        v9 = -1073741637;
        if ( DebugInfoLevel != 0 )
          LsapDebugOut(4, "KSecHandleCallback: No extension to handle callback\n");
      }
    }
    if ( v9 >= 0 )
    {
      RtlCopyToUser(a3, &Srca, 0x10u);
      *a5 = 16;
      KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v16);
      return 0;
    }
    else
    {
      KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v16);
      return (unsigned int)v9;
    }
  }
  else
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(1, "KsecIoctlClientCallback: Bad params: 0x%p 0x%p, %lu\n", Src, a3, a2);
    KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v16);
    return 3221225485LL;
  }
}


// ==================== 0x18000df04: ?KsecIoctlFreePool@@YAJPEAXK@Z ====================
__int64 __fastcall KsecIoctlFreePool(void *Src, int a2)
{
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( Src != nullptr && a2 == 16 )
  {
    if ( ((unsigned __int8)Src & 7) != 0 )
      ExRaiseDatatypeMisalignment();
    RtlCopyFromUser(&v3, Src, 0x10u);
    if ( (unsigned int)SecFreeCommon(KsecSystemProcessHandle, (void *)v3, 28, SDWORD2(v3)) != 0 )
    {
      return 0;
    }
    else
    {
      if ( DebugInfoLevel != 0 )
        LsapDebugOut(1, "KsecIoctlFreePool: Bad address passed: 0x%p; package %lu\n", (const void *)v3, DWORD2(v3));
      return 3221225506LL;
    }
  }
  else
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(1, "KsecIoctlFreePool: Bad params: 0x%p, %lu\n", Src, a2);
    return 3221225485LL;
  }
}


// ==================== 0x18000dfcc: ?KsecIoctlFreeVm@@YAJPEAXK@Z ====================
__int64 __fastcall KsecIoctlFreeVm(void *Src, int a2)
{
  NTSTATUS v2; // eax
  unsigned int v3; // edi
  struct _EPROCESS *v4; // rsi
  void *v6; // rax
  void *v7; // rbx
  NTSTATUS v8; // eax
  HANDLE Handle[5]; // [rsp+30h] [rbp-28h] BYREF
  PVOID Object; // [rsp+60h] [rbp+8h] BYREF
  PVOID BaseAddress; // [rsp+70h] [rbp+18h] BYREF
  ULONG_PTR RegionSize; // [rsp+78h] [rbp+20h] BYREF

  *(_OWORD *)Handle = 0;
  if ( Src == nullptr || a2 != 16 )
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(1, "KsecIoctlFreeVm: Bad params: 0x%p, %lu\n", Src, a2);
    return 3221225485LL;
  }
  if ( ((unsigned __int8)Src & 7) != 0 )
    ExRaiseDatatypeMisalignment();
  RtlCopyFromUser(Handle, Src, 0x10u);
  Object = nullptr;
  v2 = ObReferenceObjectByHandle(Handle[0], 0, (POBJECT_TYPE)PsProcessType, 0, &Object, nullptr);
  v3 = v2;
  v4 = (struct _EPROCESS *)Object;
  if ( v2 < 0 )
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(1, "KsecIoctlFreeVm: ObReferenceObjectByHandle for 0x%p failed: 0x%lx\n", Handle[0], v2);
    return v3;
  }
  ObfDereferenceObject(Object);
  BaseAddress = Handle[1];
  v6 = (void *)KsecRemoveValidVm(v4, (unsigned __int8 *)Handle[1]);
  v7 = v6;
  if ( v6 == nullptr )
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(1, "KsecIoctlFreeVm: KsecRemoveValidVm 0x%p (0x%p) failed: 0x%lx\n", BaseAddress, v4, v3);
    return 3221225485LL;
  }
  RegionSize = 0;
  v8 = ZwFreeVirtualMemory(v6, &BaseAddress, &RegionSize, 0x8000u);
  if ( v8 < 0 && DebugInfoLevel != 0 )
    LsapDebugOut(1, "KsecIoctlFreeVm: ZwFreeVirtualMemory 0x%p (0x%p) failed: 0x%lx\n", Handle[1], v7, v8);
  ZwClose(v7);
  return 0;
}


// ==================== 0x18000e170: ?KsecUpdateUserTokenSessionId@@YAJPEAXK@Z ====================
__int64 __fastcall KsecUpdateUserTokenSessionId(void *Src, unsigned int a2)
{
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 < 0x10 )
    return 3221225485LL;
  v3 = 0;
  if ( ((unsigned __int8)Src & 7) != 0 )
    ExRaiseDatatypeMisalignment();
  RtlCopyFromUser(&v3, Src, 0x10u);
  return SeSetSessionIdTokenWithLinked(v3, DWORD2(v3));
}


// ==================== 0x18000e1d8: ?KsecValidateAddress@@YAHPEAXKH@Z ====================
__int64 __fastcall KsecValidateAddress(char *a1, int a2, int a3)
{
  char *v4; // r14
  __int64 v6; // rbx
  int v7; // edi
  unsigned int v8; // esi
  unsigned int v9; // ecx
  _QWORD *v10; // rdx
  const char *v11; // rdx
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  v4 = &a1[a2];
  if ( v4 >= a1 )
  {
    KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)&v13);
    v6 = v13;
    v7 = 0;
    if ( v13 != 0 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(&KsecValidAddressLock, 0);
      v8 = 1;
      v9 = 0;
      if ( KsecValidAddressesCount != 0 )
      {
        v10 = KsecValidAddresses;
        while ( (unsigned __int64)a1 < *v10
             || (unsigned __int64)v4 > v10[1]
             || *(_QWORD *)(v6 + 544) != *((_QWORD *)KsecValidAddresses + 6 * v9 + 4)
             || *(_QWORD *)(v6 + 552) != *((_QWORD *)KsecValidAddresses + 6 * v9 + 5) )
        {
          ++v9;
          v10 += 6;
          if ( v9 >= KsecValidAddressesCount )
            goto LABEL_10;
        }
        if ( a3 == 0 || *((_DWORD *)KsecValidAddresses + 12 * v9 + 4) == 0 )
        {
          if ( DebugInfoLevel != 0 )
          {
            LOBYTE(v7) = a3 == 0;
            LsapDebugOut(
              8,
              "Range validated : 0x%p <-> 0x%p; %lu [Req: 0x%p <-> 0x%p; %lu]\n",
              *((const void **)KsecValidAddresses + 6 * v9),
              *((const void **)KsecValidAddresses + 6 * v9 + 1),
              *((_DWORD *)KsecValidAddresses + 12 * v9 + 4),
              a1,
              v4,
              v7);
          }
          goto LABEL_14;
        }
        if ( DebugInfoLevel != 0 )
        {
          v11 = "KsecValidateAddress: Range not writable: 0x%p <-> 0x%p; %lu\n";
          goto LABEL_12;
        }
      }
      else
      {
LABEL_10:
        if ( DebugInfoLevel != 0 )
        {
          v11 = "KsecValidateAddress: Range not found: 0x%p <-> 0x%p; %lu\n";
LABEL_12:
          LsapDebugOut(1, v11, a1, v4, a3);
        }
      }
      v8 = 0;
LABEL_14:
      ExReleasePushLockSharedEx(&KsecValidAddressLock, 0);
      KeLeaveCriticalRegion();
      KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v13);
      return v8;
    }
    KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v13);
  }
  return 0;
}


// ==================== 0x18000e38c: Feature_2746239290__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_2746239290__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2746239290__private_featureState & 0x10) != 0 )
    return Feature_2746239290__private_featureState & 1;
  else
    return Feature_2746239290__private_IsEnabledFallback((unsigned int)Feature_2746239290__private_featureState, 3);
}


// ==================== 0x18000e3c4: Feature_2746239290__private_IsEnabledFallback ====================
__int64 __fastcall Feature_2746239290__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_2746239290__private_descriptor);
}


// ==================== 0x18000e3e0: KsecInitAddressValidation ====================
__int64 KsecInitAddressValidation()
{
  KsecValidAddressLock = 0;
  KsecValidAddresses = (PVOID)ExAllocatePool2(256, 24576, 1667593035);
  if ( KsecValidAddresses == nullptr )
    return 3221225626LL;
  KsecValidVm = (PVOID)ExAllocatePool2(256, 20480, 1667593035);
  if ( KsecValidVm == nullptr )
  {
    ExFreePoolWithTag(KsecValidAddresses, 0);
    KsecValidAddresses = nullptr;
    return 3221225626LL;
  }
  KsecValidAddressesCount = 0;
  KsecValidAddressesCountPeak = 0;
  KsecTotalValidAddressRemovals = 0;
  KsecTotalRetriedValidAddressRemovals = 0;
  KsecValidVmCount = 0;
  KsecValidAddressesSize = 512;
  KsecValidVmSize = 512;
  return 0;
}


// ==================== 0x18000e4b0: ?SystemPrng@@YAHPEAE_K@Z ====================
__int64 __fastcall SystemPrng(unsigned __int8 *a1)
{
  __int64 (__fastcall *v1)(unsigned __int8 *); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v1 = *((__int64 (__fastcall **)(unsigned __int8 *))gKsecpBCryptExtension2 + 40)) != nullptr )
  {
    return v1(a1);
  }
  else
  {
    return 0;
  }
}


// ==================== 0x18000e4f0: BCryptDecapsulate ====================
__int64 __fastcall BCryptDecapsulate(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 (__fastcall *v3)(__int64, __int64, _QWORD); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v3 = *((__int64 (__fastcall **)(__int64, __int64, _QWORD))gKsecpBCryptExtension2 + 39)) != nullptr )
  {
    return v3(a1, a2, a3);
  }
  else
  {
    return 3221225474LL;
  }
}


// ==================== 0x18000e550: BCryptDeriveKey ====================
NTSTATUS __stdcall BCryptDeriveKey(
        BCRYPT_SECRET_HANDLE hSharedSecret,
        LPCWSTR pwszKDF,
        BCryptBufferDesc *pParameterList,
        PUCHAR pbDerivedKey,
        ULONG cbDerivedKey,
        ULONG *pcbResult,
        ULONG dwFlags)
{
  NTSTATUS (__fastcall *v7)(BCRYPT_SECRET_HANDLE, LPCWSTR, BCryptBufferDesc *, PUCHAR, ULONG, ULONG *, ULONG); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v7 = *((NTSTATUS (__fastcall **)(BCRYPT_SECRET_HANDLE, LPCWSTR, BCryptBufferDesc *, PUCHAR, ULONG, ULONG *, ULONG))gKsecpBCryptExtension2
             + 30)) != nullptr )
  {
    return v7(hSharedSecret, pwszKDF, pParameterList, pbDerivedKey, cbDerivedKey, pcbResult, dwFlags);
  }
  else
  {
    return -1073741822;
  }
}


// ==================== 0x18000e5b0: BCryptDeriveKeyCapi ====================
NTSTATUS __stdcall BCryptDeriveKeyCapi(
        BCRYPT_HASH_HANDLE hHash,
        BCRYPT_ALG_HANDLE hTargetAlg,
        PUCHAR pbDerivedKey,
        ULONG cbDerivedKey,
        ULONG dwFlags)
{
  NTSTATUS (__fastcall *v5)(BCRYPT_HASH_HANDLE, BCRYPT_ALG_HANDLE, PUCHAR, ULONG, ULONG); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v5 = *((NTSTATUS (__fastcall **)(BCRYPT_HASH_HANDLE, BCRYPT_ALG_HANDLE, PUCHAR, ULONG, ULONG))gKsecpBCryptExtension2
             + 35)) != nullptr )
  {
    return v5(hHash, hTargetAlg, pbDerivedKey, cbDerivedKey, dwFlags);
  }
  else
  {
    return -1073741822;
  }
}


// ==================== 0x18000e600: BCryptDeriveKeyPBKDF2 ====================
NTSTATUS __stdcall BCryptDeriveKeyPBKDF2(
        BCRYPT_ALG_HANDLE hPrf,
        PUCHAR pbPassword,
        ULONG cbPassword,
        PUCHAR pbSalt,
        ULONG cbSalt,
        ULONGLONG cIterations,
        PUCHAR pbDerivedKey,
        ULONG cbDerivedKey,
        ULONG dwFlags)
{
  NTSTATUS (__fastcall *v9)(BCRYPT_ALG_HANDLE, PUCHAR, _QWORD, PUCHAR, ULONG, ULONGLONG, PUCHAR, ULONG, ULONG); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v9 = *((NTSTATUS (__fastcall **)(BCRYPT_ALG_HANDLE, PUCHAR, _QWORD, PUCHAR, ULONG, ULONGLONG, PUCHAR, ULONG, ULONG))gKsecpBCryptExtension2
             + 36)) != nullptr )
  {
    return v9(hPrf, pbPassword, cbPassword, pbSalt, cbSalt, cIterations, pbDerivedKey, cbDerivedKey, dwFlags);
  }
  else
  {
    return -1073741822;
  }
}


// ==================== 0x18000e680: BCryptDestroySecret ====================
NTSTATUS __stdcall BCryptDestroySecret(BCRYPT_SECRET_HANDLE hSecret)
{
  NTSTATUS (__fastcall *v1)(BCRYPT_SECRET_HANDLE); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v1 = *((NTSTATUS (__fastcall **)(BCRYPT_SECRET_HANDLE))gKsecpBCryptExtension2 + 31)) != nullptr )
  {
    return v1(hSecret);
  }
  else
  {
    return -1073741822;
  }
}


// ==================== 0x18000e6c0: BCryptDuplicateKey ====================
NTSTATUS __stdcall BCryptDuplicateKey(
        BCRYPT_KEY_HANDLE hKey,
        BCRYPT_KEY_HANDLE *phNewKey,
        PUCHAR pbKeyObject,
        ULONG cbKeyObject,
        ULONG dwFlags)
{
  NTSTATUS (__fastcall *v5)(BCRYPT_KEY_HANDLE, BCRYPT_KEY_HANDLE *, PUCHAR, ULONG, ULONG); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v5 = *((NTSTATUS (__fastcall **)(BCRYPT_KEY_HANDLE, BCRYPT_KEY_HANDLE *, PUCHAR, ULONG, ULONG))gKsecpBCryptExtension2
             + 13)) != nullptr )
  {
    return v5(hKey, phNewKey, pbKeyObject, cbKeyObject, dwFlags);
  }
  else
  {
    return -1073741822;
  }
}


// ==================== 0x18000e710: BCryptEncapsulate ====================
__int64 __fastcall BCryptEncapsulate(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 (__fastcall *v3)(__int64, __int64, _QWORD); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v3 = *((__int64 (__fastcall **)(__int64, __int64, _QWORD))gKsecpBCryptExtension2 + 38)) != nullptr )
  {
    return v3(a1, a2, a3);
  }
  else
  {
    return 3221225474LL;
  }
}


// ==================== 0x18000e790: BCryptEnumAlgorithms ====================
NTSTATUS __stdcall BCryptEnumAlgorithms(
        ULONG dwAlgOperations,
        ULONG *pAlgCount,
        BCRYPT_ALGORITHM_IDENTIFIER **ppAlgList,
        ULONG dwFlags)
{
  NTSTATUS (__fastcall *v4)(ULONG, ULONG *, BCRYPT_ALGORITHM_IDENTIFIER **, ULONG); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v4 = *((NTSTATUS (__fastcall **)(ULONG, ULONG *, BCRYPT_ALGORITHM_IDENTIFIER **, ULONG))gKsecpBCryptExtension2
             + 15)) != nullptr )
  {
    return v4(dwAlgOperations, pAlgCount, ppAlgList, dwFlags);
  }
  else
  {
    return -1073741822;
  }
}


// ==================== 0x18000e7d0: BCryptEnumProviders ====================
NTSTATUS __stdcall BCryptEnumProviders(
        LPCWSTR pszAlgId,
        ULONG *pImplCount,
        BCRYPT_PROVIDER_NAME **ppImplList,
        ULONG dwFlags)
{
  NTSTATUS (__fastcall *v4)(LPCWSTR, ULONG *, BCRYPT_PROVIDER_NAME **, ULONG); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v4 = *((NTSTATUS (__fastcall **)(LPCWSTR, ULONG *, BCRYPT_PROVIDER_NAME **, ULONG))gKsecpBCryptExtension2 + 16)) != nullptr )
  {
    return v4(pszAlgId, pImplCount, ppImplList, dwFlags);
  }
  else
  {
    return -1073741822;
  }
}


// ==================== 0x18000e810: BCryptFinalizeKeyPair ====================
NTSTATUS __stdcall BCryptFinalizeKeyPair(BCRYPT_KEY_HANDLE hKey, ULONG dwFlags)
{
  NTSTATUS (__fastcall *v2)(BCRYPT_KEY_HANDLE, ULONG); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v2 = *((NTSTATUS (__fastcall **)(BCRYPT_KEY_HANDLE, ULONG))gKsecpBCryptExtension2 + 19)) != nullptr )
  {
    return v2(hKey, dwFlags);
  }
  else
  {
    return -1073741822;
  }
}


// ==================== 0x18000e850: BCryptFreeBuffer ====================
void __stdcall BCryptFreeBuffer(PVOID pvBuffer)
{
  void (__fastcall *v1)(PVOID); // rax

  if ( gKsecpBCryptExtension2 != nullptr )
  {
    v1 = *((void (__fastcall **)(PVOID))gKsecpBCryptExtension2 + 20);
    if ( v1 != nullptr )
      v1(pvBuffer);
  }
}


// ==================== 0x18000e880: BCryptGenerateKeyPair ====================
NTSTATUS __stdcall BCryptGenerateKeyPair(
        BCRYPT_ALG_HANDLE hAlgorithm,
        BCRYPT_KEY_HANDLE *phKey,
        ULONG dwLength,
        ULONG dwFlags)
{
  NTSTATUS (__fastcall *v4)(BCRYPT_ALG_HANDLE, BCRYPT_KEY_HANDLE *, ULONG, ULONG); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v4 = *((NTSTATUS (__fastcall **)(BCRYPT_ALG_HANDLE, BCRYPT_KEY_HANDLE *, ULONG, ULONG))gKsecpBCryptExtension2
             + 21)) != nullptr )
  {
    return v4(hAlgorithm, phKey, dwLength, dwFlags);
  }
  else
  {
    return -1073741822;
  }
}


// ==================== 0x18000e8c0: BCryptGetFipsAlgorithmMode ====================
NTSTATUS __stdcall BCryptGetFipsAlgorithmMode(BOOLEAN *pfEnabled)
{
  NTSTATUS (__fastcall *v1)(BOOLEAN *); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v1 = *((NTSTATUS (__fastcall **)(BOOLEAN *))gKsecpBCryptExtension2 + 6)) != nullptr )
  {
    return v1(pfEnabled);
  }
  else
  {
    return -1073741822;
  }
}


// ==================== 0x18000e900: BCryptRegisterConfigChangeNotify ====================
NTSTATUS __stdcall BCryptRegisterConfigChangeNotify(HANDLE *phEvent)
{
  NTSTATUS (__fastcall *v1)(HANDLE *); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v1 = *((NTSTATUS (__fastcall **)(HANDLE *))gKsecpBCryptExtension2 + 3)) != nullptr )
  {
    return v1(phEvent);
  }
  else
  {
    return -1073741822;
  }
}


// ==================== 0x18000e940: BCryptResolveProviders ====================
NTSTATUS __stdcall BCryptResolveProviders(
        LPCWSTR pszContext,
        ULONG dwInterface,
        LPCWSTR pszFunction,
        LPCWSTR pszProvider,
        ULONG dwMode,
        ULONG dwFlags,
        ULONG *pcbBuffer,
        PCRYPT_PROVIDER_REFS *ppBuffer)
{
  NTSTATUS (__fastcall *v8)(LPCWSTR, ULONG, LPCWSTR, LPCWSTR, ULONG, ULONG, ULONG *, PCRYPT_PROVIDER_REFS *); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v8 = *((NTSTATUS (__fastcall **)(LPCWSTR, ULONG, LPCWSTR, LPCWSTR, ULONG, ULONG, ULONG *, PCRYPT_PROVIDER_REFS *))gKsecpBCryptExtension2
             + 5)) != nullptr )
  {
    return v8(pszContext, dwInterface, pszFunction, pszProvider, dwMode, dwFlags, pcbBuffer, ppBuffer);
  }
  else
  {
    return -1073741822;
  }
}


// ==================== 0x18000e9b0: BCryptSecretAgreement ====================
NTSTATUS __stdcall BCryptSecretAgreement(
        BCRYPT_KEY_HANDLE hPrivKey,
        BCRYPT_KEY_HANDLE hPubKey,
        BCRYPT_SECRET_HANDLE *phAgreedSecret,
        ULONG dwFlags)
{
  NTSTATUS (__fastcall *v4)(BCRYPT_KEY_HANDLE, BCRYPT_KEY_HANDLE, BCRYPT_SECRET_HANDLE *, ULONG); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v4 = *((NTSTATUS (__fastcall **)(BCRYPT_KEY_HANDLE, BCRYPT_KEY_HANDLE, BCRYPT_SECRET_HANDLE *, ULONG))gKsecpBCryptExtension2
             + 29)) != nullptr )
  {
    return v4(hPrivKey, hPubKey, phAgreedSecret, dwFlags);
  }
  else
  {
    return -1073741822;
  }
}


// ==================== 0x18000e9f0: BCryptUnregisterConfigChangeNotify ====================
NTSTATUS __stdcall BCryptUnregisterConfigChangeNotify(HANDLE hEvent)
{
  NTSTATUS (__fastcall *v1)(HANDLE); // rax

  if ( gKsecpBCryptExtension2 != nullptr
    && (v1 = *((NTSTATUS (__fastcall **)(HANDLE))gKsecpBCryptExtension2 + 4)) != nullptr )
  {
    return v1(hEvent);
  }
  else
  {
    return -1073741822;
  }
}


// ==================== 0x18000ea24: Feature_Servicing_SslCopyTlsExtensions__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_Servicing_SslCopyTlsExtensions__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_SslCopyTlsExtensions__private_featureState & 0x10) != 0 )
    return Feature_Servicing_SslCopyTlsExtensions__private_featureState & 1;
  else
    return Feature_Servicing_SslCopyTlsExtensions__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_SslCopyTlsExtensions__private_featureState,
             3);
}


// ==================== 0x18000ea5c: Feature_Servicing_SslCopyTlsExtensions__private_IsEnabledFallback ====================
__int64 __fastcall Feature_Servicing_SslCopyTlsExtensions__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_Servicing_SslCopyTlsExtensions__private_descriptor);
}


// ==================== 0x18000ea80: SslCopyTlsExtensions ====================
__int64 __fastcall SslCopyTlsExtensions(__int64 a1, unsigned int a2, __int64 a3, char a4, __int64 a5, int a6)
{
  __int64 v10; // r9
  __int64 (__fastcall *v12)(__int64, _QWORD, __int64, __int64, __int64, int); // rax

  if ( (unsigned int)Feature_Servicing_SslCopyTlsExtensions__private_IsEnabledDeviceUsageNoInline() == 0 )
    return 2148074242LL;
  if ( gKsecpSslExtension == nullptr )
    return 3221225474LL;
  v12 = *((__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64, int))gKsecpSslExtension + 9);
  if ( v12 == nullptr )
    return 3221225474LL;
  LOBYTE(v10) = a4;
  return v12(a1, a2, a3, v10, a5, a6);
}


// ==================== 0x18000eb10: SslDecryptPacket ====================
__int64 __fastcall SslDecryptPacket(__int64 a1, __int64 a2, __int64 a3)
{
  if ( gKsecpSslExtension != nullptr && *(_QWORD *)gKsecpSslExtension != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64))gKsecpSslExtension)(a1, a2, a3);
  else
    return 3221225474LL;
}


// ==================== 0x18000eb90: SslEncryptPacket ====================
__int64 __fastcall SslEncryptPacket(__int64 a1)
{
  __int64 (__fastcall *v1)(__int64); // r10

  if ( gKsecpSslExtension != nullptr && (v1 = *((__int64 (__fastcall **)(__int64))gKsecpSslExtension + 1)) != nullptr )
    return v1(a1);
  else
    return 3221225474LL;
}


// ==================== 0x18000ec20: SslExportKey ====================
__int64 __fastcall SslExportKey(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v3)(__int64, __int64, __int64); // rax

  if ( gKsecpSslExtension != nullptr
    && (v3 = *((__int64 (__fastcall **)(__int64, __int64, __int64))gKsecpSslExtension + 2)) != nullptr )
  {
    return v3(a1, a2, a3);
  }
  else
  {
    return 3221225474LL;
  }
}


// ==================== 0x18000ec80: SslFreeObject ====================
__int64 SslFreeObject()
{
  __int64 (*v0)(void); // rax

  if ( gKsecpSslExtension != nullptr && (v0 = *((__int64 (**)(void))gKsecpSslExtension + 3)) != nullptr )
    return v0();
  else
    return 3221225474LL;
}


// ==================== 0x18000ecc0: SslGetExtensions ====================
__int64 __fastcall SslGetExtensions(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v3)(__int64, __int64, __int64); // rax

  if ( gKsecpSslExtension != nullptr
    && (v3 = *((__int64 (__fastcall **)(__int64, __int64, __int64))gKsecpSslExtension + 8)) != nullptr )
  {
    return v3(a1, a2, a3);
  }
  else
  {
    return 3221225474LL;
  }
}


// ==================== 0x18000ed20: SslImportKey ====================
__int64 __fastcall SslImportKey(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v3)(__int64, __int64, __int64); // rax

  if ( gKsecpSslExtension != nullptr
    && (v3 = *((__int64 (__fastcall **)(__int64, __int64, __int64))gKsecpSslExtension + 4)) != nullptr )
  {
    return v3(a1, a2, a3);
  }
  else
  {
    return 3221225474LL;
  }
}


// ==================== 0x18000ed70: SslLookupCipherSuiteInfo ====================
__int64 __fastcall SslLookupCipherSuiteInfo(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 (__fastcall *v3)(__int64, __int64, _QWORD); // rax

  if ( gKsecpSslExtension != nullptr
    && (v3 = *((__int64 (__fastcall **)(__int64, __int64, _QWORD))gKsecpSslExtension + 5)) != nullptr )
  {
    return v3(a1, a2, a3);
  }
  else
  {
    return 3221225474LL;
  }
}


// ==================== 0x18000edd0: SslOpenProvider ====================
__int64 SslOpenProvider()
{
  __int64 (*v0)(void); // rax

  if ( gKsecpSslExtension != nullptr && (v0 = *((__int64 (**)(void))gKsecpSslExtension + 6)) != nullptr )
    return v0();
  else
    return 3221225474LL;
}


// ==================== 0x18000ee04: ??$CopyBuffer@E@?$AsyncSspiMarshaler@UKernelAllocator@@@@QEAAJPEAPEAEPEAEK@Z ====================
__int64 __fastcall AsyncSspiMarshaler<KernelAllocator>::CopyBuffer<unsigned char>(
        AsyncSspiMarshaler<struct KernelAllocator> *this,
        unsigned __int8 **a2,
        unsigned __int8 *a3,
        unsigned int a4)
{
  __int64 v5; // rsi

  *a2 = nullptr;
  v5 = a4;
  if ( *((_QWORD *)this + 1) == 0 )
    return 3221225632LL;
  if ( a3 != nullptr )
  {
    if ( *((_DWORD *)this + 4) < a4 )
      return 3221225507LL;
    memmove(*(void **)this, a3, a4);
    *a2 = (unsigned __int8 *)(*(_QWORD *)this - *((_QWORD *)this + 1));
    *(_QWORD *)this += v5;
    *((_DWORD *)this + 4) -= v5;
  }
  return 0;
}


// ==================== 0x18000ee88: CollectAsyncPerfCounters ====================
__int64 __fastcall CollectAsyncPerfCounters(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  ULONG ActiveProcessorCount; // r15d
  __int64 i; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int64 v14; // rax
  _QWORD v16[18]; // [rsp+20h] [rbp-49h] BYREF
  __int64 v17; // [rsp+D0h] [rbp+67h] BYREF

  KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)&v17);
  v2 = v17;
  v3 = 0;
  if ( v17 != 0 )
  {
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    memset(v16, 0, 0x88u);
    if ( ActiveProcessorCount != 0 )
    {
      for ( i = ActiveProcessorCount; i != 0; --i )
      {
        v6 = *(_QWORD *)(v2 + 320);
        v7 = *(_QWORD *)(v3 + v6);
        v3 += 136;
        v16[0] += v7;
        v16[1] += *(_QWORD *)(v3 + v6 - 128);
        v16[2] += *(_QWORD *)(v3 + v6 - 120);
        v16[3] += *(_QWORD *)(v3 + v6 - 112);
        v16[4] += *(_QWORD *)(v3 + v6 - 104);
        v16[8] += *(_QWORD *)(v3 + v6 - 72);
        v16[9] += *(_QWORD *)(v3 + v6 - 64);
        v16[10] += *(_QWORD *)(v3 + v6 - 56);
        v16[5] += *(_QWORD *)(v3 + v6 - 96);
        v16[6] += *(_QWORD *)(v3 + v6 - 88);
        v16[7] += *(_QWORD *)(v3 + v6 - 80);
        v16[14] += *(_QWORD *)(v3 + v6 - 24);
        v16[15] += *(_QWORD *)(v3 + v6 - 16);
        v16[16] += *(_QWORD *)(v3 + v6 - 8);
        v16[11] += *(_QWORD *)(v3 + v6 - 48);
        v16[12] += *(_QWORD *)(v3 + v6 - 40);
        v16[13] += *(_QWORD *)(v3 + v6 - 32);
      }
    }
  }
  else
  {
    memset(v16, 0, 0x88u);
  }
  v8 = *(_OWORD *)&v16[2];
  *(_OWORD *)a1 = *(_OWORD *)v16;
  v9 = *(_OWORD *)&v16[4];
  *(_OWORD *)(a1 + 16) = v8;
  v10 = *(_OWORD *)&v16[6];
  *(_OWORD *)(a1 + 32) = v9;
  v11 = *(_OWORD *)&v16[8];
  *(_OWORD *)(a1 + 48) = v10;
  v12 = *(_OWORD *)&v16[10];
  *(_OWORD *)(a1 + 64) = v11;
  v13 = *(_OWORD *)&v16[12];
  *(_OWORD *)(a1 + 80) = v12;
  *(_OWORD *)(a1 + 96) = v13;
  v14 = v16[16];
  *(_OWORD *)(a1 + 112) = *(_OWORD *)&v16[14];
  *(_QWORD *)(a1 + 128) = v14;
  KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v17);
  return a1;
}


// ==================== 0x18000f030: SspirConnectRpc ====================
CLIENT_CALL_RETURN __fastcall SspirConnectRpc(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, __int64 a6)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&sspirpc_ProxyInfo, 0, nullptr, a1, a2, a3, a4, a5, a6);
}


// ==================== 0x18000f084: SspirDisconnectRpc ====================
CLIENT_CALL_RETURN __fastcall SspirDisconnectRpc(__int64 a1)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&sspirpc_ProxyInfo, 1u, nullptr, a1);
}


// ==================== 0x18000f0b4: SspirLogonUser ====================
CLIENT_CALL_RETURN __fastcall SspirLogonUser(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  int v19; // [rsp+58h] [rbp-50h]

  v19 = 0;
  return NdrClientCall3(
           (MIDL_STUBLESS_PROXY_INFO *)&sspirpc_ProxyInfo,
           0xCu,
           nullptr,
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           v19,
           0,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16);
}


// ==================== 0x18000f180: CsqCompleteCanceledIrp ====================
void __fastcall CsqCompleteCanceledIrp(PIO_CSQ Csq, PIRP Irp)
{
  __int64 v2; // rdx
  PIRP v3; // rax

  IoctlIpcPrintNoop("IRP %p canceled. Marking request as complete.\n");
  *(_QWORD *)(v2 + 56) = 0;
  *(_DWORD *)(v2 + 48) = -1073741536;
  IofCompleteRequest(v3, 0);
}


// ==================== 0x18000f1bc: ?LogKsecTokenBindingVerifyMessage@@YAXEEEKT_LARGE_INTEGER@@0J@Z ====================
void __fastcall LogKsecTokenBindingVerifyMessage(
        char a1,
        char a2,
        __int64 a3,
        __int64 a4,
        _LARGE_INTEGER a5,
        _LARGE_INTEGER a6,
        ULONG a7)
{
  const struct _tlgProvider_t *v7; // rcx
  const _GUID *v8; // r8
  const _GUID *v9; // r9
  __int64 v10; // r10
  char v11; // r11
  int v12; // [rsp+50h] [rbp-10h] BYREF
  __int64 v13; // [rsp+58h] [rbp-8h] BYREF
  char v14; // [rsp+70h] [rbp+10h] BYREF
  char v15; // [rsp+78h] [rbp+18h] BYREF

  v15 = a2;
  v14 = a1;
  if ( (unsigned int)dword_1800191E8 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800191E8, 0x400000000000LL) != 0 )
  {
    a5.LowPart = a7;
    v13 = v10;
    v12 = (int)v9;
    v15 = v11;
    v14 = 16;
    LOBYTE(a6.LowPart) = 0;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v7,
      &unk_1800168D9,
      v8,
      v9,
      (const struct _tlgWrapperByVal<1> *)&a6,
      (const struct _tlgWrapperByVal<1> *)&v14,
      (const struct _tlgWrapperByVal<1> *)&v15,
      (const struct _tlgWrapperByVal<4> *)&v12,
      (const struct _tlgWrapperByVal<8> *)&v13,
      (const struct _tlgWrapperByVal<4> *)&a5);
  }
}


// ==================== 0x18000f284: ?_CopyTokenBinding@@YAJPEAEPEAKKPEAUTOKENBINDING_IDENTIFIER@@1PEAW4TOKENBINDING_TYPE@@0@Z ====================
__int64 __fastcall _CopyTokenBinding(
        unsigned __int8 *a1,
        unsigned int *a2,
        __int64 a3,
        struct TOKENBINDING_IDENTIFIER *a4,
        unsigned int *a5,
        enum TOKENBINDING_TYPE *a6,
        unsigned __int8 *a7)
{
  __int64 v7; // rax
  unsigned int v9; // ebp
  enum TOKENBINDING_TYPE v12; // r10d
  __int64 v13; // r14
  unsigned __int8 *v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int16 v17; // r8
  int v18; // ecx
  unsigned __int16 v19; // r8
  int v20; // ecx
  __int64 v21; // rbx
  int v22; // esi
  __int64 v23; // r8
  size_t v24; // r8
  __int64 v25; // r8

  v7 = *a2;
  v9 = 0;
  v12 = a1[v7];
  v13 = (unsigned int)(v7 + 1);
  v14 = &a1[v13];
  v15 = (unsigned int)(v7 + 2);
  *a7 = 0;
  LOWORD(v7) = *(_WORD *)&a1[v15];
  v16 = (unsigned int)(v15 + 2);
  v17 = a1[v15 + 1];
  v18 = a1[v13];
  v19 = ((_WORD)v7 << 8) | v17;
  *a2 = v16;
  if ( v18 == 0 || (v20 = v18 - 1) == 0 )
  {
    v23 = (unsigned int)v16 + ((unsigned __int16)(*(_WORD *)&a1[v16] << 8) | a1[v16 + 1]) + 2;
    v21 = (unsigned int)a1[v23] + (_DWORD)v23 + 1;
    goto LABEL_9;
  }
  if ( v20 == 1 )
  {
    v21 = (unsigned int)v16 + a1[v16] + 1;
LABEL_9:
    v24 = (unsigned int)(v21 - v13);
    v22 = v21;
    *a6 = v12;
    *a5 = v24;
    memmove(a4, v14, v24);
    goto LABEL_10;
  }
  if ( (_BYTE)v12 == 1 )
  {
    v21 = (unsigned int)v16 + v19;
    *a7 = 1;
    v22 = v16 + v19;
LABEL_10:
    v25 = v22 + ((unsigned __int16)(*(_WORD *)&a1[v21] << 8) | (unsigned int)a1[v21 + 1]) + 2;
    *a2 = ((unsigned __int16)(*(_WORD *)&a1[v25] << 8) | a1[v25 + 1]) + v25 + 2;
    return v9;
  }
  return (unsigned int)-2146893816;
}


// ==================== 0x18000f470: TBValidateBindingType ====================
__int64 __fastcall TBValidateBindingType(unsigned int a1)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( a1 >= 2 )
    return (unsigned int)-2146893785;
  return v1;
}


// ==================== 0x18000f48c: TBValidateKeyType ====================
__int64 __fastcall TBValidateKeyType(int a1)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( a1 != 0 && (unsigned int)(a1 - 1) >= 2 )
    return (unsigned int)-2146893816;
  return v1;
}


// ==================== 0x18000f4ac: GetImageTuple ====================
__int64 __fastcall GetImageTuple(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int16 v3; // cx
  int v4; // ecx
  int v5; // r9d

  v3 = *(_WORD *)(0x180000018LL + MEMORY[0x18000003C]);
  if ( v3 == 267 || v3 == 523 )
  {
    v4 = *(_DWORD *)(0x180000050LL + MEMORY[0x18000003C]);
    v5 = *(_DWORD *)(0x180000008LL + MEMORY[0x18000003C]);
  }
  else
  {
    v4 = 0;
    v5 = 0;
  }
  *a2 = v5;
  *a3 = v4;
  return 1;
}


// ==================== 0x18000f4fc: InitializeTelemetryAssertsKMByDriverObject ====================
__int64 __fastcall InitializeTelemetryAssertsKMByDriverObject(__int64 a1)
{
  __int64 result; // rax
  NTSTATUS v3; // ebx
  __int64 v4; // rcx
  bool v5; // zf
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  struct _STRING AnsiString; // [rsp+30h] [rbp-30h] BYREF
  struct _STRING v8; // [rsp+40h] [rbp-20h] BYREF
  __m128i v9; // [rsp+50h] [rbp-10h] BYREF

  AnsiString = 0;
  DestinationString = 0;
  if ( _InterlockedExchangeAdd(&g_AssertsOperational, 0) != 0 )
    return 0;
  RtlInitUnicodeString(&DestinationString, nullptr);
  result = IoQueryFullDriverPath(a1, &DestinationString);
  if ( (int)result >= 0 )
  {
    v3 = RtlUnicodeStringToAnsiString(&AnsiString, &DestinationString, 1u);
    ExFreePoolWithTag(DestinationString.Buffer, 0);
    if ( v3 >= 0 )
    {
      v4 = (unsigned int)AnsiString.Length - 1;
      if ( AnsiString.Length != 1 )
      {
        while ( AnsiString.Buffer[v4] != 92 )
        {
          v5 = (_DWORD)v4 == 1;
          v4 = (unsigned int)(v4 - 1);
          if ( v5 )
            goto LABEL_11;
        }
        if ( (_DWORD)v4 != AnsiString.Length )
        {
          v8 = 0;
          RtlInitAnsiString(&v8, &AnsiString.Buffer[(unsigned int)(v4 + 1)]);
          v9 = (__m128i)v8;
          v3 = InitializeTelemetryAssertsKMWorkerInternal(&v9);
        }
      }
LABEL_11:
      RtlFreeAnsiString(&AnsiString);
    }
    return (unsigned int)v3;
  }
  return result;
}


// ==================== 0x18000f604: InitializeTelemetryAssertsKMWorkerInternal ====================
__int64 __fastcall InitializeTelemetryAssertsKMWorkerInternal(const void **a1)
{
  unsigned int v2; // ebx
  void *Pool2; // rax

  KeInitializeSpinLock(&g_AssertSpinLock);
  v2 = 0;
  Pool2 = (void *)ExAllocatePool2(64, *(unsigned __int16 *)a1 + 1LL, 1953657665);
  g_ModuleName = (__int64)Pool2;
  if ( Pool2 != nullptr )
  {
    memmove(Pool2, a1[1], *(unsigned __int16 *)a1);
    qword_180019868 = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&dword_18001E040);
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&unk_18001E008);
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&dword_18001E078);
    _InterlockedIncrement(&g_AssertsOperational);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v2;
}


// ==================== 0x18000f6c8: MicrosoftTelemetryAssertTriggeredNoArgsKM ====================
__int64 MicrosoftTelemetryAssertTriggeredNoArgsKM()
{
  void *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker(retaddr, 0, 0);
}


// ==================== 0x18000f6f8: MicrosoftTelemetryAssertTriggeredWorker ====================
void __fastcall MicrosoftTelemetryAssertTriggeredWorker(unsigned __int64 a1)
{
  KIRQL v2; // al
  __int64 *v3; // rcx
  KIRQL v4; // r14
  __int64 *v5; // rdi
  unsigned __int64 *Pool2; // rax
  __int64 v7; // rbx
  ULONG TimeIncrement; // eax
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rcx
  int ImageTuple; // eax
  __int64 v14; // r10
  __int64 v15; // r15
  int v16; // r12d
  unsigned int v17; // ebx
  unsigned int v18; // eax
  int v19; // edi
  const char *v20; // r13
  __int64 v21; // r14
  const char *v22; // rdx
  __int64 v23; // r8
  unsigned int v24; // edi
  __int64 v25; // r8
  int v26; // r10d
  KIRQL v27; // al
  __int64 *v28; // rcx
  unsigned int v29; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v30; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v31; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v32; // [rsp+64h] [rbp-A4h] BYREF
  unsigned int v33; // [rsp+68h] [rbp-A0h] BYREF
  int v34; // [rsp+6Ch] [rbp-9Ch] BYREF
  unsigned int v35; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v36; // [rsp+74h] [rbp-94h] BYREF
  _DWORD v37[4]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v38[32]; // [rsp+88h] [rbp-80h] BYREF
  unsigned int *v39; // [rsp+A8h] [rbp-60h]
  __int64 v40; // [rsp+B0h] [rbp-58h]
  int *v41; // [rsp+B8h] [rbp-50h]
  __int64 v42; // [rsp+C0h] [rbp-48h]
  int *v43; // [rsp+C8h] [rbp-40h]
  __int64 v44; // [rsp+D0h] [rbp-38h]
  int *v45; // [rsp+D8h] [rbp-30h]
  __int64 v46; // [rsp+E0h] [rbp-28h]
  _BYTE v47[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v48; // [rsp+F8h] [rbp-10h]
  __int64 v49; // [rsp+100h] [rbp-8h]
  int *v50; // [rsp+108h] [rbp+0h]
  __int64 v51; // [rsp+110h] [rbp+8h]
  int *v52; // [rsp+118h] [rbp+10h]
  __int64 v53; // [rsp+120h] [rbp+18h]
  char v54[16]; // [rsp+128h] [rbp+20h] BYREF

  if ( _InterlockedExchangeAdd(&g_AssertsOperational, 0) == 0 )
    return;
  v2 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
  v3 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
  v4 = v2;
  if ( &g_MicrosoftTelemetryAssertsTriggeredList == (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
  {
LABEL_5:
    Pool2 = (unsigned __int64 *)ExAllocatePool2(66, 48, 1953657665);
    v5 = (__int64 *)Pool2;
    if ( Pool2 == nullptr )
    {
LABEL_35:
      KeReleaseSpinLock(&g_AssertSpinLock, v4);
      return;
    }
    v7 = MEMORY[0xFFFFF78000000320];
    *Pool2 = a1;
    TimeIncrement = KeQueryTimeIncrement();
    v5[2] = 0;
    *((_DWORD *)v5 + 6) = 0;
    v5[1] = ((__int64)((unsigned __int128)(v7 * TimeIncrement * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
          + ((unsigned __int64)((unsigned __int128)(v7 * TimeIncrement * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
          - 60001;
    v9 = v5 + 4;
    v10 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
      __fastfail(3u);
    *v9 = g_MicrosoftTelemetryAssertsTriggeredList;
    v5[5] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    *(_QWORD *)(v10 + 8) = v9;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)(v5 + 4);
  }
  else
  {
    while ( 1 )
    {
      v5 = v3 - 4;
      if ( *(v3 - 4) == a1 )
        break;
      v3 = (__int64 *)*v3;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList == v3 )
        goto LABEL_5;
    }
  }
  ++*((_DWORD *)v5 + 4);
  ++*((_DWORD *)v5 + 5);
  v11 = MEMORY[0xFFFFF78000000320];
  v12 = v11 * KeQueryTimeIncrement();
  v30 = 0;
  v29 = 0;
  if ( (unsigned __int64)(v12 / 10000 - v5[1]) <= 0xEA60 )
    goto LABEL_35;
  ImageTuple = GetImageTuple(v12, &v30, &v29);
  v15 = v29;
  v16 = ImageTuple;
  if ( ImageTuple != 0
    && a1 >= 0x180000000LL
    && 0x180000000LL + (unsigned __int64)v29 > 0x180000000LL
    && a1 <= 0x180000000LL + (unsigned __int64)v29 )
  {
    v17 = a1 - 0x80000000;
  }
  else
  {
    v17 = 0;
  }
  v29 = *((_DWORD *)v5 + 4);
  v18 = *((_DWORD *)v5 + 5);
  v5[1] = v14;
  v19 = *((_DWORD *)v5 + 6);
  v31 = v18;
  KeReleaseSpinLock(&g_AssertSpinLock, v4);
  v20 = "<unknown>";
  v21 = v30;
  if ( (unsigned int)dword_18001E040 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18001E040, 0x400000000000LL) != 0 )
  {
    v30 = 10;
    v39 = &v30;
    v22 = "<unknown>";
    v40 = 4;
    v41 = (int *)&v32;
    v32 = v17;
    v42 = 4;
    v43 = (int *)&v33;
    v44 = 4;
    v33 = v16 != 0 ? v21 : 0;
    v46 = 4;
    v45 = &v34;
    v34 = v16 != 0 ? v15 : 0;
    if ( g_ModuleName != 0 )
      v22 = (const char *)g_ModuleName;
    tlgCreate1Sz_char(v47, v22, 0);
    v48 = (int *)&v35;
    v36 = v31;
    v50 = (int *)&v36;
    v35 = v29;
    v49 = 4;
    v51 = 4;
    v37[0] = KeGetCurrentIrql();
    v52 = v37;
    v53 = 4;
    tlgCreate1Sz_char(v54, "<unknown>", v23);
    tlgWriteTransfer_EtwWriteTransfer(&dword_18001E040, &unk_1800169FF, 0, 0, 11, v38);
  }
  if ( dword_18001E078 != 0 && v19 == 0 && KeGetCurrentIrql() == 0 )
  {
    v24 = DbgkWerCaptureLiveKernelDump(L"TELASSERT", 465, v17, g_ModuleName, v21, v15, 0, 0, 0);
    if ( (unsigned int)dword_18001E040 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18001E040, 0x400000000000LL) != 0 )
    {
      v40 = 4;
      v39 = v37;
      v37[0] = 10;
      v41 = (int *)&v36;
      v36 = v17;
      v42 = 4;
      v43 = (int *)&v35;
      v44 = 4;
      v35 = v16 != 0 ? v21 : 0;
      v46 = 4;
      v34 = v16 != 0 ? v15 : 0;
      v45 = &v34;
      if ( g_ModuleName != 0 )
        v20 = (const char *)g_ModuleName;
      tlgCreate1Sz_char(v47, v20, 0);
      v33 = v29;
      v49 = 4;
      v48 = (int *)&v33;
      v32 = v31;
      v50 = (int *)&v32;
      v52 = (int *)&v31;
      v51 = 4;
      v31 = v24;
      v53 = 4;
      tlgWriteTransfer_EtwWriteTransfer(&dword_18001E040, &unk_180016B12, v25, 0, v26, v38);
    }
    if ( v24 == 0 )
    {
      v27 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
      v28 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
      v4 = v27;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList != (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
      {
        while ( *(v28 - 4) != a1 )
        {
          v28 = (__int64 *)*v28;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v28 )
            goto LABEL_35;
        }
        ++*((_DWORD *)v28 - 2);
      }
      goto LABEL_35;
    }
  }
}


// ==================== 0x18000fd76: wcscmp_0 ====================
// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *Str1, const wchar_t *Str2)
{
  return wcscmp(Str1, Str2);
}


// ==================== 0x18000fdd0: RtlCopyVolatileMemory ====================
// attributes: thunk
void *__cdecl RtlCopyVolatileMemory(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}


// ==================== 0x18000fde0: RtlMoveVolatileMemory ====================
// attributes: thunk
void *__cdecl RtlMoveVolatileMemory(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}


// ==================== 0x18000fdf0: RtlSetVolatileMemory ====================
// attributes: thunk
void *__cdecl RtlSetVolatileMemory(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}


// ==================== 0x180010340: __memset_repmovs ====================
__int64 __fastcall _memset_repmovs(_OWORD *a1, __int64 a2, __int64 a3)
{
  __int128 v3; // xmm0
  __int64 result; // rax

  if ( (_isa_info & 1) == 0 )
    result = _memset_query();
  *a1 = v3;
  a1[1] = v3;
  a1[2] = v3;
  a1[3] = v3;
  memset(
    (void *)((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL),
    v3,
    (unsigned __int64)a1 + a3 - ((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL));
  return result;
}


// ==================== 0x1800103c0: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}


// ==================== 0x180010440: __memset_spec_ermsb ====================
__int64 __fastcall _memset_spec_ermsb(char *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int128 v5; // xmm0
  char *v6; // r8
  char *v7; // rdx
  _OWORD *v8; // r9
  unsigned __int64 v9; // r8
  char *v10; // r9
  unsigned __int64 v11; // r8
  char *v12; // r9
  unsigned __int64 v13; // r8

  result = (__int64)a1;
  v4 = 0x101010101010101LL * a2;
  *(_QWORD *)&v5 = v4;
  *((_QWORD *)&v5 + 1) = v4;
  if ( a3 >= 0x40 )
  {
    if ( a3 >= 0x320 )
      return _memset_spec_ermsb_repmovsb();
    *(_OWORD *)a1 = v5;
    v6 = &a1[a3];
    a1 = (char *)((unsigned __int64)(a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
    a3 = v6 - a1;
    if ( a3 >= 0x40 )
    {
      v7 = &a1[a3 - 16];
      v8 = (_OWORD *)((unsigned __int64)&a1[a3 - 48] & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = a3 >> 6;
      do
      {
        *(_OWORD *)a1 = v5;
        *((_OWORD *)a1 + 1) = v5;
        a1 += 64;
        --v9;
        *((_OWORD *)a1 - 2) = v5;
        *((_OWORD *)a1 - 1) = v5;
      }
      while ( v9 != 0 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *(_OWORD *)v7 = v5;
      return result;
    }
LABEL_8:
    v10 = &a1[a3 - 16];
    *(_OWORD *)a1 = v5;
    v11 = (a3 & 0x20) >> 1;
    *(_OWORD *)v10 = v5;
    *(_OWORD *)&a1[v11] = v5;
    *(_OWORD *)&v10[-v11] = v5;
    return result;
  }
  if ( a3 >= 0x10 )
    goto LABEL_8;
  if ( a3 < 4 )
  {
    if ( a3 != 0 )
    {
      *a1 = v4;
      if ( a3 != 1 )
        *(_WORD *)&a1[a3 - 2] = v4;
    }
  }
  else
  {
    v12 = &a1[a3 - 4];
    *(_DWORD *)a1 = v4;
    v13 = (a3 & 8) >> 1;
    *(_DWORD *)v12 = v4;
    *(_DWORD *)&a1[v13] = v4;
    *(_DWORD *)&v12[-v13] = v4;
  }
  return result;
}


// ==================== 0x180010580: __memset_spec_ermsb_repmovsb ====================
void __fastcall _memset_spec_ermsb_repmovsb(_OWORD *a1, __int64 a2, __int64 a3)
{
  __int128 v3; // xmm0

  *a1 = v3;
  a1[1] = v3;
  a1[2] = v3;
  a1[3] = v3;
  memset(
    (void *)((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL),
    v3,
    (unsigned __int64)a1 + a3 - ((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL));
}


// ==================== 0x180010600: __memset_spec_plain ====================
_OWORD *__fastcall _memset_spec_plain(_OWORD *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  _OWORD *result; // rax
  __int64 v4; // rdx
  __int128 v5; // xmm0
  char *v6; // r8
  _OWORD *v7; // rdx
  _OWORD *v8; // r9
  unsigned __int64 v9; // r8
  _OWORD *v10; // r9
  unsigned __int64 v11; // r8
  _DWORD *v12; // r9
  unsigned __int64 v13; // r8

  result = a1;
  v4 = 0x101010101010101LL * a2;
  *(_QWORD *)&v5 = v4;
  *((_QWORD *)&v5 + 1) = v4;
  if ( a3 >= 0x40 )
  {
    *a1 = v5;
    v6 = (char *)a1 + a3;
    a1 = (_OWORD *)((unsigned __int64)(a1 + 1) & 0xFFFFFFFFFFFFFFF0uLL);
    a3 = v6 - (char *)a1;
    if ( a3 >= 0x40 )
    {
      v7 = (_OWORD *)((char *)a1 + a3 - 16);
      v8 = (_OWORD *)(((unsigned __int64)a1 + a3 - 48) & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = a3 >> 6;
      do
      {
        *a1 = v5;
        a1[1] = v5;
        a1 += 4;
        --v9;
        *(a1 - 2) = v5;
        *(a1 - 1) = v5;
      }
      while ( v9 != 0 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *v7 = v5;
      return result;
    }
LABEL_7:
    v10 = (_OWORD *)((char *)a1 + a3 - 16);
    *a1 = v5;
    v11 = (a3 & 0x20) >> 1;
    *v10 = v5;
    *(_OWORD *)((char *)a1 + v11) = v5;
    *(_OWORD *)((char *)v10 - v11) = v5;
    return result;
  }
  if ( a3 >= 0x10 )
    goto LABEL_7;
  if ( a3 < 4 )
  {
    if ( a3 != 0 )
    {
      *(_BYTE *)a1 = v4;
      if ( a3 != 1 )
        *(_WORD *)((char *)a1 + a3 - 2) = v4;
    }
  }
  else
  {
    v12 = (_DWORD *)((char *)a1 + a3 - 4);
    *(_DWORD *)a1 = v4;
    v13 = (a3 & 8) >> 1;
    *v12 = v4;
    *(_DWORD *)((char *)a1 + v13) = v4;
    *(_DWORD *)((char *)v12 - v13) = v4;
  }
  return result;
}


// ==================== 0x180010720: memcmp ====================
int __cdecl memcmp(const void *Buf1, const void *Buf2, size_t Size)
{
  signed __int64 v3; // rdx
  bool v4; // cf
  size_t v6; // r9
  unsigned __int64 v7; // rax
  size_t v8; // r9

  v3 = (_BYTE *)Buf2 - (_BYTE *)Buf1;
  if ( Size < 8 )
    goto LABEL_6;
  for ( ; ((unsigned __int8)Buf1 & 7) != 0; --Size )
  {
    v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
    if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
      return -v4 - (v4 - 1);
    Buf1 = (char *)Buf1 + 1;
  }
  if ( Size >> 3 == 0 )
  {
LABEL_6:
    if ( Size == 0 )
      return 0;
    while ( 1 )
    {
      v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
      if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 1;
      if ( --Size == 0 )
        return 0;
    }
    return -v4 - (v4 - 1);
  }
  v6 = Size >> 5;
  if ( Size >> 5 != 0 )
  {
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      v7 = *((_QWORD *)Buf1 + 1);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 8) )
        goto LABEL_24;
      v7 = *((_QWORD *)Buf1 + 2);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 16) )
        goto LABEL_23;
      v7 = *((_QWORD *)Buf1 + 3);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 24) )
      {
        Buf1 = (char *)Buf1 + 8;
LABEL_23:
        Buf1 = (char *)Buf1 + 8;
LABEL_24:
        Buf1 = (char *)Buf1 + 8;
        break;
      }
      Buf1 = (char *)Buf1 + 32;
      if ( --v6 == 0 )
      {
        Size &= 0x1Fu;
        goto LABEL_18;
      }
    }
  }
  else
  {
LABEL_18:
    v8 = Size >> 3;
    if ( Size >> 3 == 0 )
      goto LABEL_6;
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 8;
      if ( --v8 == 0 )
      {
        Size &= 7u;
        goto LABEL_6;
      }
    }
  }
  v4 = _byteswap_uint64(v7) < _byteswap_uint64(*(_QWORD *)((char *)Buf1 + v3));
  return -v4 - (v4 - 1);
}


// ==================== 0x180011010: RtlCopyFromUser$thunk$11487580757436585079 ====================
// attributes: thunk
void *__fastcall RtlCopyFromUser$thunk$11487580757436585079(void *a1, void *Src, size_t Size)
{
  return RtlCopyFromUser(a1, Src, Size);
}


// ==================== 0x180011020: RtlCopyToUser$thunk$8481748130428616498 ====================
// attributes: thunk
__int64 __fastcall RtlCopyToUser$thunk$8481748130428616498(void *a1, void *a2, size_t a3)
{
  return RtlCopyToUser(a1, a2, a3);
}


// ==================== 0x180011030: RtlReadULong64FromUser$thunk$2147908448085668007 ====================
// attributes: thunk
__int64 RtlReadULong64FromUser$thunk$2147908448085668007()
{
  return RtlReadULong64FromUser();
}


// ==================== 0x180011040: RtlWriteULong64ToUser$thunk$4480820996488585629 ====================
// attributes: thunk
__int64 __fastcall RtlWriteULong64ToUser$thunk$4480820996488585629(__int64 a1, __int64 a2)
{
  return RtlWriteULong64ToUser(a1, a2);
}


// ==================== 0x18001f008: TBAllocateBuffer ====================
_BOOL8 __fastcall TBAllocateBuffer(__int64 *a1, unsigned int a2)
{
  __int64 Pool2; // rax

  TBFreeBuffer(a1);
  Pool2 = ExAllocatePool2(256, a2, 1765961556);
  *a1 = Pool2;
  return Pool2 != 0;
}


// ==================== 0x18001f054: TBFreeBuffer ====================
void __fastcall TBFreeBuffer(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 != nullptr )
  {
    ExFreePoolWithTag(v2, 0);
    *a1 = nullptr;
  }
}


// ==================== 0x18001f084: CredpMarshalSize ====================
__int64 __fastcall CredpMarshalSize(unsigned int a1)
{
  unsigned int v1; // edx
  unsigned int v2; // ecx
  int v3; // r8d

  v1 = a1 / 3;
  v2 = a1 % 3;
  v3 = 4 * v1;
  if ( v2 == 1 )
  {
    v3 += 2;
  }
  else if ( v2 == 2 )
  {
    v3 += 3;
  }
  return (unsigned int)(2 * v3);
}


// ==================== 0x18001f0bc: CreateRpcConnection ====================
__int64 __fastcall CreateRpcConnection(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax
  unsigned int Pointer; // [rsp+30h] [rbp-18h]
  RPC_BINDING_HANDLE Binding[2]; // [rsp+38h] [rbp-10h] BYREF

  Binding[0] = nullptr;
  result = SecpGetRpcBinding(Binding);
  if ( (int)result >= 0 )
  {
    Pointer = (unsigned int)SspirConnectRpc((__int64)Binding[0], a1, a2, a5, a4, a3).Pointer;
    RpcBindingUnbind(Binding[0]);
    RpcBindingFree(Binding);
    return Pointer;
  }
  return result;
}


// ==================== 0x18001f15c: KsecPerfCountersInitSilo ====================
__int64 __fastcall KsecPerfCountersInitSilo(__int64 a1)
{
  ULONG MaximumProcessorCount; // eax
  unsigned int v3; // ebx
  __int64 Pool2; // rax

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v3 = 0;
  if ( *(_QWORD *)(a1 + 320) != 0 )
    return 3221227288LL;
  Pool2 = ExAllocatePool2(256, 136LL * MaximumProcessorCount, 1667593035);
  *(_QWORD *)(a1 + 320) = Pool2;
  if ( Pool2 == 0 )
    return (unsigned int)-1073741670;
  return v3;
}


// ==================== 0x18001f1d4: SetupAsyncAcquireCredentialsHandle ====================
__int64 __fastcall SetupAsyncAcquireCredentialsHandle(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  if ( a8 != 0 || a9 != 0 )
    return 3221225659LL;
  *(_DWORD *)(a1 + 20) = 590696;
  *(_QWORD *)(a1 + 224) = AcquireCredentialsHandleMarshalParams;
  *(_QWORD *)(a1 + 232) = AcquireCredentialsHandleUnMarshalResponse;
  *(_QWORD *)(a1 + 56) = a5;
  *(_DWORD *)(a1 + 64) = a6;
  *(_QWORD *)(a1 + 72) = a7;
  *(_QWORD *)(a1 + 80) = a10;
  *(_QWORD *)(a1 + 88) = a11;
  *(_QWORD *)(a1 + 96) = a12;
  *(_QWORD *)(a1 + 32) = a2;
  *(_QWORD *)(a1 + 40) = a3;
  *(_DWORD *)(a1 + 48) = a4;
  return 0;
}


// ==================== 0x18001f258: IoctlIpcInitSilo ====================
__int64 __fastcall IoctlIpcInitSilo(__int64 a1)
{
  unsigned int v1; // edi
  NTSTATUS v4; // eax

  v1 = 0;
  if ( a1 == 0 )
    return 3221225485LL;
  *(_QWORD *)(a1 + 104) = a1 + 96;
  *(_QWORD *)(a1 + 96) = a1 + 96;
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 168));
  *(_QWORD *)(a1 + 184) = a1 + 176;
  *(_QWORD *)(a1 + 176) = a1 + 176;
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a1 + 112));
  v4 = IoCsqInitializeEx(
         (PIO_CSQ)(a1 + 32),
         (PIO_CSQ_INSERT_IRP_EX)CsqInsertIrpEx,
         (PIO_CSQ_REMOVE_IRP)CsqRemoveIrp,
         (PIO_CSQ_PEEK_NEXT_IRP)CsqPeekNextIrp,
         (PIO_CSQ_ACQUIRE_LOCK)CsqAcquireLock,
         (PIO_CSQ_RELEASE_LOCK)CsqReleaseLock,
         (PIO_CSQ_COMPLETE_CANCELED_IRP)CsqCompleteCanceledIrp);
  if ( v4 < 0 )
    return (unsigned int)v4;
  return v1;
}


// ==================== 0x18001f314: SecpLookupAccountName ====================
__int64 __fastcall SecpLookupAccountName(
        unsigned __int16 *a1,
        UNICODE_STRING *a2,
        _DWORD *a3,
        ULONG *a4,
        PSID DestinationSid,
        _DWORD *a6)
{
  __int64 result; // rax
  size_t v11; // rdi
  const void *v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // ecx
  unsigned int v15; // edi
  char *v16; // r15
  ULONG v17; // eax
  ULONG v18; // esi
  UNICODE_STRING SourceString; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v20[64]; // [rsp+38h] [rbp-D0h] BYREF

  memset(&v20[26], 0, 0x128u);
  *(_DWORD *)(&SourceString.MaximumLength + 1) = 0;
  result = IsOkayToExec();
  if ( (int)result >= 0 )
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(4, "LookupAccountName\n");
    v11 = *a1;
    if ( (unsigned __int16)v11 > 0x120u )
      return 3221225485LL;
    memset(v20, 0, 0xD0u);
    v12 = *((const void **)a1 + 1);
    v20[0] = 7340104;
    v20[9] = 216;
    v20[5] = 23;
    LOWORD(v20[6]) = 0;
    v20[7] = 0;
    LOWORD(v20[8]) = v11;
    WORD1(v20[8]) = v11;
    memmove(&v20[27], v12, v11);
    LOWORD(v20[0]) = v11 + 176;
    WORD1(v20[0]) = v11 + 216;
    v14 = CallSPM(v13, v20, v20);
    if ( (v14 & 0x80000000) != 0 )
      return v14;
    v14 = HIDWORD(v20[5]);
    v15 = HIDWORD(v20[5]);
    if ( v20[5] < 0 )
      return v14;
    v16 = (char *)v20 + v20[12];
    *a6 = v20[13];
    v17 = RtlLengthSid(v16);
    v18 = v17;
    if ( v17 >= *a4 )
    {
      *a4 = v17;
    }
    else
    {
      RtlCopySid(*a4, DestinationSid, v16);
      *a4 = v18;
      v14 = v15;
      if ( a2 == nullptr )
        return v14;
      if ( LOWORD(v20[10]) == 0 )
      {
        a2->Length = 0;
        return v14;
      }
      if ( LOWORD(v20[10]) <= a2->MaximumLength )
      {
        SourceString.Buffer = (wchar_t *)((char *)v20 + v20[11]);
        *(_DWORD *)&SourceString.Length = v20[10];
        RtlCopyUnicodeString(a2, &SourceString);
        return v15;
      }
      *a3 = LOWORD(v20[10]);
      a2->Length = 0;
    }
    return (unsigned int)-1073741789;
  }
  return result;
}


// ==================== 0x18001f500: KsecPerfCountersInitGlobal ====================
NTSTATUS KsecPerfCountersInitGlobal()
{
  struct _PCW_REGISTRATION_INFORMATION v1; // [rsp+20h] [rbp-48h] BYREF
  __int64 v2; // [rsp+50h] [rbp-18h]

  *(_QWORD *)&v1.Version = 512;
  v2 = 0;
  v1.Name = (PCUNICODE_STRING)L"HJ";
  v1.CallbackContext = nullptr;
  v1.Counters = (PPCW_COUNTER_DESCRIPTOR)&`KsecInitRegistrationInformationKsecAsyncPerfCounterSet'::`2'::Descriptors;
  *(_QWORD *)&v1.CounterCount = 18;
  v1.Callback = (PPCW_CALLBACK)KsecAsyncPcwCallback;
  return PcwRegister(&KsecKsecAsyncPerfCounterSet, &v1);
}


// ==================== 0x18001f568: RtlCopyToUser ====================
void *__fastcall RtlCopyToUser(void *a1, void *Src, size_t Size)
{
  void *result; // rax

  result = nullptr;
  if ( Size != 0 )
  {
    ProbeForRead_0(a1, Size, 1u);
    return RtlCopyVolatileMemory(a1, Src, Size);
  }
  return result;
}


// ==================== 0x18001f5cc: RtlReadULong64FromUser ====================
__int64 __fastcall RtlReadULong64FromUser(volatile void *a1)
{
  ProbeForRead_0(a1, 8u, 1u);
  return *(_QWORD *)a1;
}


// ==================== 0x18001f608: RtlWriteULong64ToUser ====================
void __fastcall RtlWriteULong64ToUser(_QWORD *a1, __int64 a2)
{
  ProbeForRead_0(a1, 8u, 1u);
  *a1 = a2;
}


// ==================== 0x18001f650: LsaCallAuthenticationPackage ====================
__int64 __fastcall LsaCallAuthenticationPackage(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 *a3,
        unsigned int a4,
        _QWORD *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  __int64 result; // rax
  int v12; // ebx
  _QWORD v13[30]; // [rsp+28h] [rbp-E0h] BYREF

  memset(v13, 0, sizeof(v13));
  LODWORD(v13[5]) = 1;
  memset(&v13[8], 0, 24);
  v13[6] = a2;
  v13[7] = a3;
  LODWORD(v13[8]) = a4;
  v13[0] = 15728840;
  result = KsecInsertValidAddress(a3, a4, 2, -3);
  if ( (int)result >= 0 )
  {
    v12 = CallRpcSPM(a1, v13, 240, v13);
    KsecRemoveValidAddress(a3);
    if ( v12 >= 0 )
    {
      if ( a5 != nullptr )
        *a5 = v13[9];
      if ( a6 != nullptr )
        *a6 = v13[10];
      if ( a7 != nullptr )
        *a7 = HIDWORD(v13[8]);
      return (unsigned int)HIDWORD(v13[5]);
    }
    return (unsigned int)v12;
  }
  return result;
}


// ==================== 0x18001f760: LsaDeregisterLogonProcess ====================
__int64 __fastcall LsaDeregisterLogonProcess(__int64 a1)
{
  return DisconnectRpcConnection(a1);
}


// ==================== 0x18001f780: LsaLogonUser ====================
// local variable allocation has failed, the output may be wrong!
NTSTATUS __stdcall LsaLogonUser(
        HANDLE LsaHandle,
        PLSA_STRING OriginName,
        SECURITY_LOGON_TYPE LogonType,
        ULONG AuthenticationPackage,
        PVOID AuthenticationInformation,
        ULONG AuthenticationInformationLength,
        PTOKEN_GROUPS LocalGroups,
        PTOKEN_SOURCE SourceContext,
        PVOID *ProfileBuffer,
        PULONG ProfileBufferLength,
        PLUID LogonId,
        PHANDLE Token,
        PQUOTA_LIMITS Quotas,
        PNTSTATUS SubStatus)
{
  return SspipLogonUser(
           (__int64)LsaHandle,
           (__int64)OriginName,
           *(__int64 *)&LogonType,
           AuthenticationPackage,
           (__int64)AuthenticationInformation,
           AuthenticationInformationLength,
           (__int64)LocalGroups,
           (__int64)SourceContext,
           ProfileBuffer,
           (__int64)ProfileBufferLength,
           (__int64)LogonId,
           Token,
           Quotas,
           (__int64)SubStatus);
}


// ==================== 0x18001f810: LsaLookupAuthenticationPackage ====================
__int64 __fastcall LsaLookupAuthenticationPackage(__int64 a1, const char **a2, _DWORD *a3)
{
  __int64 result; // rax
  __int64 v7; // rax
  _QWORD v8[30]; // [rsp+28h] [rbp-E0h] BYREF

  memset(v8, 0, sizeof(v8));
  if ( *(unsigned __int16 *)a2 > 0x7Fu )
    return 3221225734LL;
  strncpy_s((char *)&v8[7], 0x80u, a2[1], *(unsigned __int16 *)a2);
  v7 = *(unsigned __int16 *)a2;
  HIDWORD(v8[6]) = *(unsigned __int16 *)a2;
  *((_BYTE *)&v8[7] + v7) = 0;
  LODWORD(v8[5]) = 0;
  v8[0] = 15728840;
  result = CallRpcSPM(a1, v8, 240, v8);
  *a3 = v8[6];
  if ( (int)result >= 0 )
    return HIDWORD(v8[5]);
  return result;
}


// ==================== 0x18001f8e0: LsaRegisterLogonProcess ====================
NTSTATUS __stdcall LsaRegisterLogonProcess(
        PLSA_STRING LogonProcessName,
        PHANDLE LsaHandle,
        PLSA_OPERATIONAL_MODE SecurityMode)
{
  NTSTATUS result; // eax
  int v7; // ebx
  int v8; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE EventHandle; // [rsp+38h] [rbp-C8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v12[128]; // [rsp+80h] [rbp-80h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  EventHandle = nullptr;
  v8 = 0;
  DestinationString = 0;
  memset(v12, 0, sizeof(v12));
  if ( LogonProcessName->Length > 0x7Fu )
    return -1073741562;
  RtlInitUnicodeString(&DestinationString, L"\\SECURITY\\LSA_AUTHENTICATION_INITIALIZED");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Attributes = 576;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  result = ZwOpenEvent(&EventHandle, 0x100000u, &ObjectAttributes);
  if ( result >= 0 )
  {
    v7 = ZwWaitForSingleObject(EventHandle, 1u, nullptr);
    ZwClose(EventHandle);
    if ( v7 >= 0 )
    {
      if ( LogonProcessName->Length != 0 )
        memmove(v12, LogonProcessName->Buffer, LogonProcessName->Length);
      result = CreateRpcConnection((__int64)v12, 0, (__int64)LsaHandle, (__int64)&v8, (__int64)SecurityMode);
      if ( result == -1073741727 )
        return -1073741759;
    }
    else
    {
      return v7;
    }
  }
  return result;
}


// ==================== 0x18001fa50: CredUnmarshalTargetInfo ====================
__int64 __fastcall CredUnmarshalTargetInfo(unsigned __int64 a1, unsigned int a2, _QWORD *a3, unsigned int *a4)
{
  unsigned __int64 v4; // rbx
  _QWORD *v5; // rsi
  unsigned int *v7; // r13
  _QWORD *v8; // r12
  char *v9; // r14
  unsigned int v10; // r15d
  __int64 v11; // rdi
  unsigned int v12; // ecx
  unsigned int v13; // eax
  _QWORD *v14; // r9
  char *v15; // r8
  char *v16; // rcx
  char *v17; // rdx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // rcx
  char *v22; // rdi
  unsigned int v23; // ebx
  size_t v25; // r12
  size_t v26; // r13
  __int64 v27; // rdx
  __int64 Pool2; // rax
  char *v29; // rbx
  __int64 v30; // r15
  int v31; // eax
  void *v32; // rdx
  char *v33; // rbx
  char *v34; // rbx
  char *v35; // r15
  __int64 v36; // r12
  size_t v37; // r8
  char *v38; // rbx
  char *v39; // r15
  __int64 v40; // r12
  size_t v41; // r8
  char *v42; // rbx
  char *v43; // r15
  __int64 v44; // r12
  size_t v45; // r8
  char *v46; // rbx
  char *v47; // r15
  __int64 v48; // r12
  size_t v49; // r8
  char *v50; // rbx
  char *v51; // r15
  __int64 v52; // r12
  size_t v53; // r8
  unsigned int v54; // [rsp+20h] [rbp-49h] BYREF
  __int64 v55; // [rsp+24h] [rbp-45h]
  void *Src; // [rsp+30h] [rbp-39h] BYREF
  unsigned int v57; // [rsp+38h] [rbp-31h]
  _QWORD *v58; // [rsp+40h] [rbp-29h]
  unsigned int *v59; // [rsp+48h] [rbp-21h]
  __int128 v60; // [rsp+50h] [rbp-19h] BYREF
  __int64 v61; // [rsp+60h] [rbp-9h]
  int v62; // [rsp+68h] [rbp-1h]

  v54 = 0;
  v4 = a1 + a2;
  v5 = nullptr;
  v59 = a4;
  v58 = a3;
  v7 = a4;
  v61 = 0;
  v8 = a3;
  v62 = 0;
  v60 = 0;
  if ( a2 <= 0xC )
    return (unsigned int)-1073741811;
  if ( (a2 & 1) != 0 )
    return (unsigned int)-1073741811;
  if ( v4 < a1 )
    return (unsigned int)-1073741811;
  v9 = (char *)(v4 - 12);
  Src = (void *)(v4 - 12);
  if ( (unsigned int)CredpUnmarshalBytes(&Src, a1 + a2, &v54, 4) == 0 )
    return (unsigned int)-1073741811;
  v10 = v54;
  v57 = v54;
  if ( v54 > a2 )
    return (unsigned int)-1073741811;
  Src = (void *)(v4 - v54);
  if ( (unsigned int)CredpUnmarshalBytes(&Src, v9, &v60, 28) == 0 )
    return (unsigned int)-1073741811;
  if ( (_DWORD)v60 != -1853528779 )
    return (unsigned int)-1073741811;
  v11 = DWORD2(v60);
  if ( DWORD2(v60) > 0x3EF )
    return (unsigned int)-1073741811;
  v12 = 4 * DWORD2(v60);
  if ( v8 != nullptr )
  {
    v25 = WORD6(v60);
    v26 = HIWORD(v60);
    LOWORD(v54) = v62;
    v55 = v61;
    v27 = WORD6(v60)
        + 86
        + HIWORD(v60)
        + v12
        + (unsigned __int16)v61
        + WORD1(v61)
        + WORD2(v61)
        + HIWORD(v61)
        + (unsigned __int16)v62;
    if ( (unsigned int)v27 > 0x1A4E )
      return (unsigned int)-1073741811;
    Pool2 = ExAllocatePool2(256, v27, 1230267731);
    v14 = nullptr;
    v5 = (_QWORD *)Pool2;
    if ( Pool2 == 0 )
      return (unsigned int)-1073741670;
    *(_DWORD *)(Pool2 + 60) = v11;
    v29 = (char *)(Pool2 + 72);
    v30 = Pool2 + 72;
    *(_DWORD *)(Pool2 + 56) = DWORD1(v60);
    if ( (_DWORD)v11 != 0 )
    {
      v31 = CredpUnmarshalBytes(&Src, v9, v29, (unsigned int)(4 * v11));
      v14 = nullptr;
      if ( v31 == 0 )
      {
LABEL_41:
        v23 = 0xC000000D;
LABEL_95:
        ExFreePoolWithTag(v5, 0);
        return v23;
      }
      v29 += 4 * v11;
    }
    else
    {
      v30 = 0;
    }
    v5[8] = v30;
    if ( (_WORD)v25 != 0 )
    {
      v32 = Src;
      v22 = (char *)Src + v25;
      if ( (char *)Src + v25 < Src || v22 > v9 || (BYTE12(v60) & 1) != 0 )
        goto LABEL_41;
      *v5 = v29;
      memmove(v29, v32, v25);
      v33 = &v29[v25];
      v14 = nullptr;
      *(_WORD *)v33 = 0;
      v29 = v33 + 2;
    }
    else
    {
      v22 = (char *)Src;
      *v5 = 0;
    }
    if ( (_WORD)v26 != 0 )
    {
      if ( &v22[v26] < v22 || &v22[v26] > v9 || (BYTE14(v60) & 1) != 0 )
        goto LABEL_41;
      v5[1] = v29;
      memmove(v29, v22, v26);
      v34 = &v29[v26];
      v14 = nullptr;
      v22 += v26;
      *(_WORD *)v34 = 0;
      v29 = v34 + 2;
    }
    else
    {
      v5[1] = 0;
    }
    if ( (_WORD)v55 != 0 )
    {
      v35 = &v22[(unsigned __int16)v55];
      v36 = (unsigned __int16)v55;
      if ( v35 < v22 || v35 > v9 || (v61 & 1) != 0 )
        goto LABEL_41;
      v37 = (unsigned __int16)v55;
      v5[2] = v29;
      memmove(v29, v22, v37);
      v38 = &v29[v36];
      v14 = nullptr;
      v22 = v35;
      *(_WORD *)v38 = 0;
      v29 = v38 + 2;
    }
    else
    {
      v5[2] = 0;
    }
    if ( WORD1(v55) != 0 )
    {
      v39 = &v22[WORD1(v55)];
      v40 = WORD1(v55);
      if ( v39 < v22 || v39 > v9 || (v61 & 0x10000) != 0 )
        goto LABEL_41;
      v41 = WORD1(v55);
      v5[3] = v29;
      memmove(v29, v22, v41);
      v42 = &v29[v40];
      v14 = nullptr;
      v22 = v39;
      *(_WORD *)v42 = 0;
      v29 = v42 + 2;
    }
    else
    {
      v5[3] = 0;
    }
    if ( WORD2(v55) != 0 )
    {
      v43 = &v22[WORD2(v55)];
      v44 = WORD2(v55);
      if ( v43 < v22 || v43 > v9 || (v61 & 0x100000000LL) != 0 )
        goto LABEL_41;
      v45 = WORD2(v55);
      v5[4] = v29;
      memmove(v29, v22, v45);
      v46 = &v29[v44];
      v14 = nullptr;
      v22 = v43;
      *(_WORD *)v46 = 0;
      v29 = v46 + 2;
    }
    else
    {
      v5[4] = 0;
    }
    if ( HIWORD(v55) != 0 )
    {
      v47 = &v22[HIWORD(v55)];
      v48 = HIWORD(v55);
      if ( v47 < v22 || v47 > v9 || (v61 & 0x1000000000000LL) != 0 )
        goto LABEL_41;
      v49 = HIWORD(v55);
      v5[5] = v29;
      memmove(v29, v22, v49);
      v50 = &v29[v48];
      v14 = nullptr;
      v22 = v47;
      *(_WORD *)v50 = 0;
      v29 = v50 + 2;
    }
    else
    {
      v5[5] = 0;
    }
    if ( (_WORD)v54 != 0 )
    {
      v51 = &v22[(unsigned __int16)v54];
      v52 = (unsigned __int16)v54;
      if ( v51 < v22 || v51 > v9 || (v62 & 1) != 0 )
        goto LABEL_41;
      v53 = (unsigned __int16)v54;
      v5[6] = v29;
      memmove(v29, v22, v53);
      v14 = nullptr;
      v22 = v51;
      *(_WORD *)&v29[v52] = 0;
    }
    else
    {
      v5[6] = 0;
    }
    v7 = v59;
    v8 = v58;
    v10 = v57;
    goto LABEL_87;
  }
  v13 = CredpMarshalSize(v12);
  v15 = (char *)Src + v13;
  if ( v15 < Src )
    return (unsigned int)-1073741811;
  if ( v15 > v9 )
    return (unsigned int)-1073741811;
  if ( (v13 & 1) != 0 )
    return (unsigned int)-1073741811;
  v16 = &v15[WORD6(v60)];
  if ( v16 < v15 )
    return (unsigned int)-1073741811;
  if ( v16 > v9 )
    return (unsigned int)-1073741811;
  if ( (BYTE12(v60) & 1) != 0 )
    return (unsigned int)-1073741811;
  v17 = &v16[HIWORD(v60)];
  if ( v17 < v16 )
    return (unsigned int)-1073741811;
  if ( v17 > v9 )
    return (unsigned int)-1073741811;
  if ( (BYTE14(v60) & 1) != 0 )
    return (unsigned int)-1073741811;
  v18 = (unsigned __int64)&v17[(unsigned __int16)v61];
  if ( v18 < (unsigned __int64)v17 )
    return (unsigned int)-1073741811;
  if ( v18 > (unsigned __int64)v9 )
    return (unsigned int)-1073741811;
  if ( (v61 & 1) != 0 )
    return (unsigned int)-1073741811;
  v19 = WORD1(v61) + v18;
  if ( v19 < v18 )
    return (unsigned int)-1073741811;
  if ( v19 > (unsigned __int64)v9 )
    return (unsigned int)-1073741811;
  if ( (v61 & 0x10000) != 0 )
    return (unsigned int)-1073741811;
  v20 = WORD2(v61) + v19;
  if ( v20 < v19 )
    return (unsigned int)-1073741811;
  if ( v20 > (unsigned __int64)v9 )
    return (unsigned int)-1073741811;
  if ( (v61 & 0x100000000LL) != 0 )
    return (unsigned int)-1073741811;
  v21 = HIWORD(v61) + v20;
  if ( v21 < v20 )
    return (unsigned int)-1073741811;
  if ( v21 > (unsigned __int64)v9 )
    return (unsigned int)-1073741811;
  if ( (v61 & 0x1000000000000LL) != 0 )
    return (unsigned int)-1073741811;
  v22 = (char *)((unsigned __int16)v62 + v21);
  if ( (unsigned __int64)v22 < v21 || v22 > v9 || (v62 & 1) != 0 )
    return (unsigned int)-1073741811;
LABEL_87:
  if ( v22 == v9 )
  {
    if ( v8 != nullptr )
    {
      *v8 = v5;
      v5 = v14;
    }
    if ( v7 != nullptr )
      *v7 = v10;
    v23 = (unsigned int)v14;
  }
  else
  {
    v23 = 0xC000000D;
  }
  if ( v5 != nullptr )
    goto LABEL_95;
  return v23;
}


// ==================== 0x18001ffbc: CredpUnmarshalBytes ====================
__int64 __fastcall CredpUnmarshalBytes(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int i; // edi
  unsigned int v9; // r10d
  int v10; // r11d
  int v11; // r11d
  int v12; // r11d
  unsigned int Src; // [rsp+20h] [rbp-10h] BYREF
  int v15; // [rsp+78h] [rbp+48h] BYREF

  v15 = 0;
  Src = 0;
  for ( i = 0; i < a4; i += 3 )
  {
    if ( a4 - i <= 2 )
    {
      LOWORD(Src) = 0;
      BYTE2(Src) = 0;
    }
    if ( (unsigned int)CredpUnmarshalChar(a1, a2, &v15) == 0 || (unsigned int)CredpUnmarshalChar(a1, a2, &v15) == 0 )
      return 0;
    Src = v10 & 0xFFFFF03F | ((v15 & 0x3F) << 6);
    if ( v9 > 1 )
    {
      if ( (unsigned int)CredpUnmarshalChar(a1, a2, &v15) == 0 )
        return 0;
      Src = v11 & 0xFFFC0FFF | ((v15 & 0x3F) << 12);
      if ( v9 > 2 )
      {
        if ( (unsigned int)CredpUnmarshalChar(a1, a2, &v15) == 0 )
          return 0;
        Src = v12 & 0xFF03FFFF | ((v15 & 0x3F) << 18);
      }
    }
    memmove((void *)(a3 + i), &Src, v9);
  }
  return 1;
}


// ==================== 0x180020110: CredpUnmarshalChar ====================
__int64 __fastcall CredpUnmarshalChar(unsigned __int64 *a1, unsigned __int64 a2, int *a3)
{
  unsigned __int16 *v3; // r9
  unsigned int v4; // ecx
  int v6; // ecx
  bool v7; // zf
  unsigned int v8; // edx
  bool v9; // zf
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  bool v14; // zf
  unsigned int v15; // edx
  bool v16; // zf
  unsigned int v17; // edx
  unsigned int v18; // edx
  unsigned int v19; // edx
  unsigned int v20; // edx
  unsigned int v21; // edx

  v3 = (unsigned __int16 *)*a1;
  if ( *a1 >= a2 )
    return 0;
  *a1 = (unsigned __int64)(v3 + 1);
  v4 = *v3;
  if ( v4 > 0x55 )
  {
    if ( v4 > 0x6B )
    {
      if ( v4 > 0x73 )
      {
        v16 = v4 == 116;
        v17 = v4 - 116;
      }
      else
      {
        if ( v4 == 115 )
          goto LABEL_57;
        v16 = v4 == 108;
        v17 = v4 - 108;
      }
    }
    else
    {
      if ( v4 == 107 )
        goto LABEL_57;
      if ( v4 <= 0x63 )
      {
        if ( v4 != 99 )
        {
          if ( v4 == 86 || v4 == 87 || v4 == 88 || v4 == 89 || v4 == 90 )
            goto LABEL_34;
          v15 = v4 - 97;
          v14 = v4 == 97;
          goto LABEL_55;
        }
        goto LABEL_57;
      }
      v16 = v4 == 100;
      v17 = v4 - 100;
    }
    if ( !v16 )
    {
      v18 = v17 - 1;
      if ( v18 != 0 )
      {
        v19 = v18 - 1;
        if ( v19 != 0 )
        {
          v20 = v19 - 1;
          if ( v20 != 0 )
          {
            v21 = v20 - 1;
            if ( v21 != 0 )
            {
              v15 = v21 - 1;
              v14 = v15 == 0;
LABEL_55:
              if ( !v14 && v15 != 1 )
                return 0;
            }
          }
        }
      }
    }
LABEL_57:
    v6 = v4 - 71;
    goto LABEL_58;
  }
  if ( v4 == 85 )
    goto LABEL_34;
  if ( v4 > 0x45 )
  {
    if ( v4 > 0x4D )
    {
      v9 = v4 == 78;
      v10 = v4 - 78;
    }
    else
    {
      if ( v4 == 77 )
        goto LABEL_34;
      v9 = v4 == 70;
      v10 = v4 - 70;
    }
    if ( !v9 )
    {
      v11 = v10 - 1;
      if ( v11 != 0 )
      {
        v12 = v11 - 1;
        if ( v12 != 0 )
        {
          v8 = v12 - 1;
          v7 = v8 == 0;
LABEL_31:
          if ( !v7 )
          {
            v13 = v8 - 1;
            if ( v13 != 0 && v13 - 1 > 1 )
              return 0;
          }
        }
      }
    }
LABEL_34:
    v6 = v4 - 65;
    goto LABEL_58;
  }
  if ( v4 == 69 )
    goto LABEL_34;
  if ( v4 > 0x36 )
  {
    if ( v4 == 55 || v4 == 56 || v4 == 57 )
      goto LABEL_22;
    v8 = v4 - 65;
    v7 = v4 == 65;
    goto LABEL_31;
  }
  switch ( v4 )
  {
    case '6':
LABEL_22:
      v6 = v4 + 4;
      break;
    case '#':
      v6 = 62;
      break;
    case '-':
      v6 = 63;
      break;
    default:
      if ( v4 != 48 && v4 != 49 && v4 != 50 && v4 != 51 && v4 - 52 >= 2 )
        return 0;
      goto LABEL_22;
  }
LABEL_58:
  *a3 = v6;
  return 1;
}


// ==================== 0x18002025c: SecpEnumLogonSession ====================
__int64 __fastcall SecpEnumLogonSession(_DWORD *a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  int v6; // ebx
  _QWORD v7[64]; // [rsp+28h] [rbp-E0h] BYREF

  memset(&v7[26], 0, 0x128u);
  result = IsOkayToExec();
  if ( (int)result >= 0 )
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(4, "EnumLogonSession\n");
    memset(v7, 0, 0xD0u);
    v7[0] = 5242920;
    v7[5] = 20;
    LOWORD(v7[6]) = 0;
    v7[7] = 0;
    v6 = CallSPM(v5, v7, v7);
    if ( v6 >= 0 )
    {
      v6 = HIDWORD(v7[5]);
      *a1 = v7[9];
      *a2 = v7[8];
    }
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(4, "EnumLogonSession scRet = %x\n", v6);
    return (unsigned int)v6;
  }
  return result;
}


// ==================== 0x180020358: SecpEnumeratePackages ====================
__int64 __fastcall SecpEnumeratePackages(_DWORD *a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  int v6; // ebx
  _QWORD v7[64]; // [rsp+28h] [rbp-E0h] BYREF

  memset(&v7[26], 0, 0x128u);
  result = IsOkayToExec();
  if ( (int)result >= 0 )
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(4, "EnumeratePackages\n");
    memset(v7, 0, 0xD0u);
    v7[0] = 5242920;
    v7[5] = 7;
    LOWORD(v7[6]) = 0;
    v7[7] = 0;
    v6 = CallSPM(v5, v7, v7);
    result = HIDWORD(v7[5]);
    if ( v6 >= 0 )
      v6 = HIDWORD(v7[5]);
    if ( DebugInfoLevel != 0 )
    {
      LsapDebugOut(4, "Enumerate scRet = %x\n", v6);
      result = HIDWORD(v7[5]);
    }
    if ( v6 >= 0 )
    {
      *a2 = v7[9];
      *a1 = v7[8];
    }
  }
  return result;
}


// ==================== 0x18002045c: SecpFindPackage ====================
__int64 __fastcall SecpFindPackage(unsigned __int8 **a1, _QWORD *a2)
{
  __int64 result; // rax
  __m128i v5; // xmm0
  __int64 v6; // r14
  unsigned __int8 *v7; // rdx
  __m128i *v8; // rcx
  char v9; // si
  int v10; // ebx
  __m128i v11[32]; // [rsp+20h] [rbp-E0h] BYREF

  memset(&v11[13], 0, 0x128u);
  result = IsOkayToExec();
  if ( (int)result >= 0 )
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(4, "FindPackage\n");
    memset(v11, 0, 0xD0u);
    v5 = *(__m128i *)a1;
    v6 = *(unsigned __int16 *)a1;
    v11[0].m128i_i64[0] = 5767216;
    v11[2].m128i_i64[1] = 6;
    v11[3].m128i_i16[0] = 0;
    v11[3].m128i_i64[1] = 0;
    v11[4] = v5;
    if ( (unsigned int)v6 > 0x120 )
    {
      result = KsecInsertValidAddress(a1[1], *((unsigned __int16 *)a1 + 1), 2, -4);
      if ( (int)result < 0 )
        return result;
      v9 = 1;
    }
    else
    {
      v7 = a1[1];
      v11[4].m128i_i64[1] = 216;
      memmove(&v11[13].m128i_u64[1], v7, (unsigned int)v6);
      v9 = 0;
      if ( (_DWORD)v6 != 0 )
      {
        v8 = v11;
        v11[0].m128i_i16[1] = (unsigned __int16)&v11[13].m128i_u16[4] + v6 - (unsigned __int16)v11;
        v11[0].m128i_i16[0] = v11[0].m128i_i16[1] - 40;
      }
    }
    v10 = CallSPM(v8, v11, v11);
    if ( v9 != 0 )
      KsecRemoveValidAddress(a1[1]);
    if ( v10 >= 0 )
    {
      v10 = v11[2].m128i_i32[3];
      if ( v11[2].m128i_i32[3] >= 0 )
        *a2 = v11[5].m128i_i64[0];
    }
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(4, "FindPackage scRet = %x\n", v10);
    return (unsigned int)v10;
  }
  return result;
}


// ==================== 0x1800205e8: SecpGetBinding ====================
__int64 __fastcall SecpGetBinding(__int64 a1, _OWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  int v6; // ebx
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  _QWORD v14[64]; // [rsp+28h] [rbp-E0h] BYREF

  memset(&v14[26], 0, 0x128u);
  result = IsOkayToExec();
  if ( (int)result >= 0 )
  {
    memset(v14, 0, 0xD0u);
    v14[0] = 14155952;
    v14[5] = 4;
    LOWORD(v14[6]) = 0;
    v14[7] = 0;
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(4, "GetBinding(%x)\n", a1);
    v14[8] = a1;
    v6 = CallSPM(v5, v14, v14);
    if ( v6 >= 0 )
    {
      v6 = HIDWORD(v14[5]);
      if ( v14[5] >= 0 )
      {
        v7 = *(_OWORD *)&v14[11];
        *a2 = *(_OWORD *)&v14[9];
        v8 = *(_OWORD *)&v14[13];
        a2[1] = v7;
        v9 = *(_OWORD *)&v14[15];
        a2[2] = v8;
        v10 = *(_OWORD *)&v14[17];
        a2[3] = v9;
        v11 = *(_OWORD *)&v14[19];
        a2[4] = v10;
        v12 = *(_OWORD *)&v14[21];
        a2[5] = v11;
        v13 = *(_OWORD *)&v14[25];
        a2[6] = v12;
        a2[7] = *(_OWORD *)&v14[23];
        a2[8] = v13;
      }
    }
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(4, "GetBinding scRet = %x\n", v6);
    return (unsigned int)v6;
  }
  return result;
}


// ==================== 0x180020734: DisconnectRpcConnection ====================
__int64 __fastcall DisconnectRpcConnection(void *a1)
{
  int Pointer; // ebx
  void *ContextHandle; // [rsp+40h] [rbp+8h] BYREF

  ContextHandle = a1;
  Pointer = (unsigned int)SspirDisconnectRpc((__int64)&ContextHandle).Pointer;
  if ( Pointer < 0 && ContextHandle != nullptr )
    RpcSsDestroyClientContext(&ContextHandle);
  return (unsigned int)Pointer;
}


// ==================== 0x180020788: wil_RtlStagingConfig_QueryFeatureState ====================
__int64 __fastcall wil_RtlStagingConfig_QueryFeatureState(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v4; // ebx
  int v5; // eax
  unsigned __int16 v6; // cx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF
  int v10; // [rsp+30h] [rbp-18h]

  v4 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v5 = ((__int64 (__fastcall *)(_QWORD, bool, __int64 *, __int64 *))RtlQueryFeatureConfiguration)(a2, a3 == 0, &v8, &v9);
  if ( v5 == 0 )
  {
    v6 = WORD2(v9);
    *(_DWORD *)a1 = (HIDWORD(v9) >> 4) & 3;
    *(_BYTE *)(a1 + 4) = HIBYTE(v6) & 0x3F;
    *(_DWORD *)(a1 + 12) = v10;
    *(_DWORD *)(a1 + 8) = v6 >> 14;
    *(_DWORD *)(a1 + 20) = (v6 & 0x40) != 0;
    *(_DWORD *)(a1 + 16) = (v6 & 0x80) != 0;
    return 1;
  }
  if ( v5 == 279 )
  {
    *(_DWORD *)(a1 + 16) = (v9 & 0x8000000000LL) != 0;
    return 1;
  }
  return v4;
}


// ==================== 0x180020854: KsecSetDeviceSecurity ====================
__int64 __fastcall KsecSetDeviceSecurity(__int64 a1)
{
  return ObSetSecurityObjectByPointer(a1, 31, &g_HardCodedSd);
}


// ==================== 0x18002087c: wil_details_BuildFeatureStateCacheFromQueryResults ====================
__int64 __fastcall wil_details_BuildFeatureStateCacheFromQueryResults(int a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  int v4; // edx

  if ( a1 == -2147483614 || a1 == -1073741275 )
  {
    result = 0;
    *a3 = 0;
    goto LABEL_8;
  }
  result = 0;
  *a3 = 0;
  if ( a1 == 0 )
  {
    result = *(_DWORD *)(a2 + 4) & 0xB0;
    v4 = (8 * (result | (4 * (*(_DWORD *)(a2 + 4) & 0x40)))) | 0x40206;
    goto LABEL_9;
  }
  if ( a1 != 279 )
  {
LABEL_8:
    v4 = 262662;
    goto LABEL_9;
  }
  result = 8 * (*(_DWORD *)(a2 + 4) & 0x80u);
  v4 = result | 0x40206;
LABEL_9:
  *(_DWORD *)a3 = v4;
  return result;
}


// ==================== 0x1800208e4: wil_details_EvaluateFeatureDependencies ====================
_QWORD *wil_details_EvaluateFeatureDependencies()
{
  int **v0; // rdx
  int v1; // r9d
  int v2; // r10d
  int v3; // r8d
  int v4; // ecx
  int **i; // rcx
  _QWORD *result; // rax
  _QWORD *v7; // rbx

  v0 = (int **)wil_details_FeatureDescriptors_SkipPadding(&wil_details_featureDescriptors_a);
  if ( v0 != nullptr )
  {
    v1 = 0;
    v2 = 384;
    do
    {
      v3 = **v0;
      if ( (v3 & 0x200) != 0 )
      {
        v4 = 0;
        if ( (v3 & v2) != 0 )
          LOBYTE(v4) = (v2 & v3) == 256;
        else
          LOBYTE(v4) = *((_BYTE *)v0 + 31) != 0;
        _InterlockedXor(*v0, v1 & 0xFFFFFFBF | (v4 << 6) ^ **v0 & 0x40);
      }
      v0 = (int **)wil_details_FeatureDescriptors_SkipPadding(v0 + 7);
    }
    while ( v0 != nullptr );
  }
  for ( i = &wil_details_featureDescriptors_a; ; i = (int **)(v7 + 7) )
  {
    result = wil_details_FeatureDescriptors_SkipPadding(i);
    v7 = result;
    if ( result == nullptr )
      break;
    wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(*result, result);
  }
  return result;
}


// ==================== 0x18002099c: wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(unsigned int *a1, __int64 a2)
{
  if ( (*a1 & 0x200) != 0 )
    return wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(a1, *a1, a2);
  else
    return *a1;
}


// ==================== 0x1800209d4: wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        signed __int32 a2,
        __int64 a3)
{
  BOOL v4; // esi
  signed __int32 v5; // ebx
  BOOL v6; // edi
  BOOL v7; // ebp
  __int64 *v8; // r14
  __int64 v9; // rax
  char CachedFeatureEnabledState; // al
  signed __int32 v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // ecx
  signed __int32 v14; // eax
  __int64 v16; // [rsp+58h] [rbp+10h]

  HIDWORD(v16) = 0;
  v4 = (a2 & 0x40) != 0;
  v5 = a2;
  v6 = true;
  if ( (a2 & 0xC00) == 0xC00 || (v7 = false, (a2 & 0x40) != 0) )
  {
    v8 = *(__int64 **)(a3 + 32);
    v7 = (a2 & 0xC00) == 3072;
    if ( v8 != nullptr )
    {
      while ( 1 )
      {
        v9 = *v8;
        if ( *v8 == 0 )
          break;
        if ( *(_BYTE *)(v9 + 30) != 0 || *(_BYTE *)(v9 + 29) != 0 )
        {
          if ( *(_BYTE *)(v9 + 31) == 0 )
          {
            v6 = false;
            break;
          }
          v6 = true;
          ++v8;
        }
        else
        {
          CachedFeatureEnabledState = wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(
                                        *(unsigned int **)v9,
                                        *v8);
          v6 = (CachedFeatureEnabledState & 1) != 0;
          ++v8;
          if ( (CachedFeatureEnabledState & 1) == 0 )
            break;
        }
      }
      v4 = v4 && v6;
    }
  }
  v11 = v5;
  while ( 1 )
  {
    v12 = v4 | v11 & 0xFFFFFFFE;
    if ( v7 && !v6 )
      v12 &= ~0x400u;
    v13 = v12 & 0xFFFFFFCF;
    if ( (v5 & 1) == v4 )
      v13 = v12;
    v14 = _InterlockedCompareExchange(a1, v13 & 0xFFFFFDFF, v5);
    v11 = v14;
    if ( v5 == v14 )
      break;
    v5 = v14;
  }
  LODWORD(v16) = v13 & 0xFFFFFDFF;
  return v16;
}


// ==================== 0x180020af0: wil_details_OnFeatureUsageProviderFlushNotification ====================
void __fastcall wil_details_OnFeatureUsageProviderFlushNotification(int a1)
{
  int **i; // rcx
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  if ( a1 == 1 && _InterlockedExchange(&g_wil_details_featureUsageCached, 0) != 0 )
  {
    for ( i = &wil_details_featureDescriptors_a; ; i = (int **)(v3 + 7) )
    {
      v2 = wil_details_FeatureDescriptors_SkipPadding(i);
      v3 = v2;
      if ( v2 == nullptr )
        break;
      if ( (*(_DWORD *)v2[1] & 1) != 0 )
        wil_details_RecordCachedUsage(*((_DWORD *)v2 + 6), (unsigned __int32 *)v2[1]);
    }
  }
}


// ==================== 0x180020b44: wil_details_RecordFeatureUsageCallback ====================
__int64 __fastcall wil_details_RecordFeatureUsageCallback(__int64 a1, __int64 a2)
{
  return RtlRecordFeatureUsage(a1, a2);
}


// ==================== 0x180020b60: wil_details_ReevaluateOnFeatureConfigurationChange ====================
_QWORD *wil_details_ReevaluateOnFeatureConfigurationChange()
{
  wil_details_UpdateFeatureConfiguredStates();
  return wil_details_EvaluateFeatureDependencies();
}


// ==================== 0x180020b7c: wil_details_RegisterFeatureUsageProvider ====================
__int64 wil_details_RegisterFeatureUsageProvider()
{
  __int64 result; // rax
  _QWORD v1[3]; // [rsp+20h] [rbp-48h] BYREF
  int v2; // [rsp+38h] [rbp-30h]
  int v3; // [rsp+3Ch] [rbp-2Ch]
  int v4; // [rsp+40h] [rbp-28h]
  int v5; // [rsp+44h] [rbp-24h]
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]

  v3 = 0;
  g_wil_details_recordFeatureUsage = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))wil_details_RecordFeatureUsageReporting;
  v1[2] = 0;
  v6 = 0;
  v1[0] = wil_details_FeatureDescriptors_SkipPadding(&wil_details_featureDescriptors_a);
  v2 = 1;
  v1[1] = wil_details_featureDescriptors_z;
  v4 = 56;
  v5 = 8;
  v7 = 24;
  result = RtlRegisterFeatureUsageProvider(
             wil_details_OnFeatureUsageProviderFlushNotification,
             v1,
             &g_wil_details_featureUsageProvider);
  if ( (_DWORD)result != 0 )
    g_wil_details_featureUsageProvider = 0;
  return result;
}


// ==================== 0x180020c30: wil_details_UpdateFeatureConfiguredStates ====================
volatile signed __int32 **wil_details_UpdateFeatureConfiguredStates()
{
  int **i; // rcx
  __int64 v1; // rcx
  int v2; // eax
  volatile signed __int32 **result; // rax
  volatile signed __int32 **v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h]

  for ( i = &wil_details_featureDescriptors_a; ; i = (int **)(v4 + 7) )
  {
    result = (volatile signed __int32 **)wil_details_FeatureDescriptors_SkipPadding(i);
    v4 = result;
    if ( result == nullptr )
      break;
    if ( *((_BYTE *)result + 29) == 0 && *((_BYTE *)result + 30) == 0 && *((_BYTE *)result + 28) == 0 )
    {
      v1 = *((unsigned int *)result + 6);
      v6 = 0;
      v7 = 0;
      v8 = 0;
      v2 = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, __int64 *, __int64))RtlQueryFeatureConfiguration)(
             v1,
             1,
             &v6,
             &v7,
             v5);
      v5 = 0;
      wil_details_BuildFeatureStateCacheFromQueryResults(v2, (__int64)&v7, &v5);
      _InterlockedXor(*v4, ((unsigned __int16)v5 ^ (unsigned __int16)**v4) & 0xF80);
    }
  }
  return result;
}


// ==================== 0x180020cf0: AddCredentialsW ====================
SECURITY_STATUS __stdcall AddCredentialsW(
        PCredHandle hCredentials,
        PSECURITY_STRING pPrincipal,
        PSECURITY_STRING pPackage,
        unsigned int fCredentialUse,
        void *pAuthData,
        SEC_GET_KEY_FN pGetKeyFn,
        void *pvGetKeyArgument,
        PTimeStamp ptsExpiry)
{
  int v9; // r9d
  PTimeStamp v11; // rax
  __m128i *v12; // r8
  char v13; // [rsp+50h] [rbp-28h] BYREF
  __m128i v14; // [rsp+58h] [rbp-20h] BYREF
  __int64 v15; // [rsp+90h] [rbp+18h] BYREF

  v9 = (int)pPackage;
  v14 = 0;
  if ( pPackage == nullptr )
    return -1073741811;
  if ( pPrincipal == nullptr )
    v14 = (__m128i)xmmword_180019718;
  LODWORD(v15) = 0;
  v11 = (PTimeStamp)&v13;
  if ( ptsExpiry != nullptr )
    v11 = ptsExpiry;
  v12 = &v14;
  if ( pPrincipal != nullptr )
    LODWORD(v12) = (_DWORD)pPrincipal;
  return SecpAddCredentials(
           (int)hCredentials,
           (int)hCredentials,
           (int)v12,
           v9,
           fCredentialUse,
           (unsigned __int8 *)pAuthData,
           (__int64)pGetKeyFn,
           (__int64)pvGetKeyArgument,
           (__int64)v11,
           (__int64)&v15);
}


// ==================== 0x180020da0: ApplyControlToken ====================
SECURITY_STATUS __stdcall ApplyControlToken(PCtxtHandle phContext, PSecBufferDesc pInput)
{
  SECURITY_STATUS result; // eax
  __int64 v4; // r8
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0u;
  if ( phContext == nullptr )
    return -2146893055;
  result = MapKernelContextHandle(&phContext->dwLower, (__int64)&v5);
  if ( result >= 0 )
    return SspipApplyControlToken(&v5, (__int64)pInput, v4);
  return result;
}


// ==================== 0x180020e10: EnumerateSecurityPackagesW ====================
SECURITY_STATUS __stdcall EnumerateSecurityPackagesW(unsigned int *pcPackages, PSecPkgInfoW *ppPackageInfo)
{
  return SecpEnumeratePackages(pcPackages, ppPackageInfo);
}


// ==================== 0x180020e30: KSecAllocateContextBuffer ====================
unsigned __int8 *__fastcall KSecAllocateContextBuffer(unsigned int a1)
{
  return SecAllocateForcePool(a1);
}


// ==================== 0x180020e50: KsecLogonSystemManagedAdmin ====================
__int64 __fastcall KsecLogonSystemManagedAdmin(__int64 a1, _QWORD *a2)
{
  return SspipLogonSystemManagedAdmin(a1, a2);
}


// ==================== 0x180020e70: LsaEnumerateLogonSessions ====================
__int64 __fastcall LsaEnumerateLogonSessions(_DWORD *a1, _QWORD *a2)
{
  return SecpEnumLogonSession(a1, a2);
}


// ==================== 0x180020e90: QueryCredentialsAttributesW ====================
SECURITY_STATUS __stdcall QueryCredentialsAttributesW(
        PCredHandle phCredential,
        unsigned int ulAttribute,
        void *pBuffer)
{
  return SspipSslQueryCredentialsAttributes((__int128 *)phCredential, ulAttribute, pBuffer);
}


// ==================== 0x180020eb0: SetCredentialsAttributesW ====================
SECURITY_STATUS __stdcall SetCredentialsAttributesW(
        PCredHandle phCredential,
        unsigned int ulAttribute,
        void *pBuffer,
        unsigned int cbBuffer)
{
  __int64 v4; // rax

  if ( ulAttribute == 96 )
    return SspipSslSetCredentialsAttributes((__int128 *)phCredential, (__int64)pBuffer).Simple;
  LODWORD(v4) = SspipSslSetCredentialsAttributesEx((__int128 *)phCredential, ulAttribute, (__int64)pBuffer);
  return v4;
}


// ==================== 0x180020ee0: ExportSecurityContext ====================
SECURITY_STATUS __stdcall ExportSecurityContext(
        PCtxtHandle phContext,
        ULONG fFlags,
        PSecBuffer pPackedContext,
        void **pToken)
{
  if ( phContext != nullptr && pPackedContext != nullptr )
    return KernelPackageCallValidatorWorkers::CallValidator<long (*_SECPKG_KERNEL_FUNCTION_TABLE::*)(unsigned __int64,unsigned long,_SecBuffer *,void * *),88>::InvokeById(
             phContext->dwLower,
             phContext->dwUpper,
             fFlags,
             pPackedContext,
             pToken);
  else
    return -1073741811;
}


// ==================== 0x180020f20: ImportSecurityContextW ====================
SECURITY_STATUS __stdcall ImportSecurityContextW(
        PSECURITY_STRING pszPackage,
        PSecBuffer pPackedContext,
        void *Token,
        PCtxtHandle phContext)
{
  SECURITY_STATUS v8; // ebx
  __int64 (__fastcall *v10)(PSecBuffer, void *, ULONG_PTR *); // rax
  _BYTE v11[8]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v13[8]; // [rsp+30h] [rbp-20h] BYREF
  ULONG_PTR v14; // [rsp+38h] [rbp-18h] BYREF
  ULONG_PTR v15[2]; // [rsp+40h] [rbp-10h] BYREF

  v12 = 0;
  v14 = -1;
  v15[0] = 0;
  KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)v11);
  if ( !KsecddLsaStateRef::IsValid((KsecddLsaStateRef *)v11) )
  {
    v8 = -1073741058;
LABEL_9:
    KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)v11);
    return v8;
  }
  if ( *(_QWORD *)(KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)v11) + 464) == 0 )
  {
    v8 = -1073741823;
    goto LABEL_9;
  }
  if ( pPackedContext != nullptr && phContext != nullptr )
  {
    if ( (int)KSecLocatePackageEx(pszPackage, 1, &v12, v15) >= 0 )
    {
      KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)v13);
      if ( KsecddLsaStateRef::IsValid((KsecddLsaStateRef *)v13) )
      {
        v10 = *(__int64 (__fastcall **)(PSecBuffer, void *, ULONG_PTR *))(v12 + 96);
        if ( v10 != nullptr )
          v8 = v10(pPackedContext, Token, &v14);
        else
          v8 = -2146893054;
      }
      else
      {
        v8 = -1073741058;
      }
      KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)v13);
      if ( v8 >= 0 )
      {
        phContext->dwUpper = v14;
        phContext->dwLower = v15[0];
      }
    }
    else
    {
      v8 = -2146893051;
    }
    goto LABEL_9;
  }
  KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)v11);
  return -1073741811;
}


// ==================== 0x180021060: KSecSerializeWinntAuthData ====================
__int64 __fastcall KSecSerializeWinntAuthData(__m128i *a1, unsigned int *a2, __int64 *a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int32 v8; // eax
  unsigned int v9; // esi
  __m128i v10; // xmm1
  __m128i v11; // xmm2
  unsigned int v12; // r8d
  unsigned int v13; // edx
  unsigned int v14; // eax
  unsigned int v15; // r15d
  __int64 Pool2; // rax
  __int64 v17; // rdi
  __int64 v18; // rbx
  __int64 v19; // xmm0_8
  __int64 v20; // rax
  char *v21; // rbx
  size_t v22; // r8
  __int8 *v23; // rdx
  __int64 v24; // rdx
  size_t v25; // r8
  __int64 v26; // rax
  char *v27; // rbx
  __int16 v28; // ax
  __int64 result; // rax
  __m128i v30; // xmm4
  __m128i v31; // xmm3
  __m128i v32; // xmm1
  unsigned int v33; // r9d
  __m128i v34; // xmm2
  unsigned int v35; // eax
  unsigned int v36; // eax
  __int64 v37; // rax
  __int64 v38; // rbx
  __m128i v39; // xmm1
  __int64 v40; // xmm0_8
  __int64 v41; // rax
  char *v42; // rbx
  size_t v43; // r8
  __int8 *v44; // rdx
  __int64 v45; // rdx
  size_t v46; // r8
  __int64 v47; // rax
  char *v48; // rbx
  __int64 v49; // rdx
  size_t v50; // r8
  __int64 v51; // rax
  char *v52; // rbx
  unsigned int v53; // ecx
  unsigned int v54; // ecx
  unsigned int v55; // ecx
  unsigned int v56; // ecx
  unsigned int v57; // ecx
  unsigned int v58; // ecx
  __int32 v59; // eax
  unsigned int v60; // ebx
  __int64 v61; // r12
  const void *v62; // rdx
  int v63; // eax
  char *v64; // r15
  unsigned __int32 v65; // ebx
  char *v66; // r15
  const void *v67; // rdx
  size_t v68; // r8
  __int64 v69; // rax
  char *v70; // r15
  const void *v71; // rdx
  size_t v72; // r8
  __int64 v73; // rax
  char *v74; // r15
  const void *v75; // rdx
  size_t v76; // r8
  __int64 v77; // rax
  __m128i v78; // [rsp+20h] [rbp-69h]
  __m128i v79; // [rsp+20h] [rbp-69h]
  __m128i v80; // [rsp+30h] [rbp-59h]
  __m128i v81; // [rsp+30h] [rbp-59h]
  __m128i v82; // [rsp+40h] [rbp-49h]
  __m128i v83; // [rsp+40h] [rbp-49h]
  _QWORD v84[10]; // [rsp+50h] [rbp-39h] BYREF
  __m128i v85; // [rsp+A0h] [rbp+17h]
  __int64 v86; // [rsp+F0h] [rbp+67h] BYREF
  unsigned int *v87; // [rsp+F8h] [rbp+6Fh]

  v87 = a2;
  memset(v84, 0, 0x48u);
  v8 = a1->m128i_i32[0];
  v9 = 0;
  if ( a1->m128i_i32[0] == 2 )
  {
    v10 = a1[1];
    v11 = a1[2];
    v78 = *a1;
    v80 = v10;
    v12 = _mm_extract_epi16(*a1, 4) + 56;
    v86 = a1[3].m128i_i64[0];
    v82 = v11;
    if ( v12 < 0x38 )
      return 3221225621LL;
    v13 = v12 + _mm_extract_epi16(v11, 4);
    if ( v13 < v12 )
      return 3221225621LL;
    v14 = v13 + _mm_extract_epi16(v10, 4);
    if ( v14 < v13 )
      return 3221225621LL;
    v15 = v14;
    Pool2 = ExAllocatePool2(256, v14, 1667593035);
    v17 = Pool2;
    if ( Pool2 != 0 )
    {
      v18 = Pool2 + 56;
      *(__m128i *)Pool2 = v78;
      *(__m128i *)(Pool2 + 16) = v80;
      v19 = v86;
      *(__m128i *)(Pool2 + 32) = v82;
      *(_QWORD *)(Pool2 + 48) = v19;
      memmove((void *)(Pool2 + 56), &a1->m128i_i8[*(_QWORD *)(Pool2 + 16)], *(unsigned __int16 *)(Pool2 + 8));
      v20 = *(unsigned __int16 *)(v17 + 8);
      v21 = (char *)(v20 + v18);
      v22 = *(unsigned __int16 *)(v17 + 24);
      v23 = &a1->m128i_i8[*(_QWORD *)(v17 + 32)];
      *(_QWORD *)(v17 + 16) = 56;
      *(_WORD *)(v17 + 10) = v20;
      memmove(v21, v23, v22);
      v24 = *(_QWORD *)(v17 + 48);
      v25 = *(unsigned __int16 *)(v17 + 40);
      *(_QWORD *)(v17 + 32) = &v21[-v17];
      v26 = *(unsigned __int16 *)(v17 + 24);
      v27 = &v21[v26];
      *(_WORD *)(v17 + 26) = v26;
      memmove(v27, &a1->m128i_i8[v24], v25);
      v28 = *(_WORD *)(v17 + 40);
      *(_QWORD *)(v17 + 48) = &v27[-v17];
      *(_WORD *)(v17 + 42) = v28;
LABEL_7:
      *a2 = v15;
      *a3 = v17;
      return v9;
    }
    return (unsigned int)-1073741801;
  }
  if ( v8 == 13 )
  {
    v30 = a1[3];
    v31 = a1[2];
    v32 = *a1;
    v33 = WORD1(a1->m128i_i64[1]);
    v34 = a1[1];
    v35 = WORD1(a1[1].m128i_i64[1]);
    v86 = a1[4].m128i_i64[0];
    v83 = v32;
    v36 = _mm_extract_epi16(v31, 5) + 72 + v33 + v30.m128i_i32[3] + v35;
    v81 = v34;
    v79 = v31;
    v85 = v30;
    if ( v36 < v30.m128i_i32[3] )
      return (unsigned int)-1073741675;
    v15 = v36;
    v37 = ExAllocatePool2(256, v36, 1667593035);
    v17 = v37;
    if ( v37 != 0 )
    {
      v38 = v37 + 72;
      *(__m128i *)v37 = v83;
      *(__m128i *)(v37 + 16) = v81;
      v39 = v85;
      *(__m128i *)(v37 + 32) = v79;
      v40 = v86;
      *(__m128i *)(v37 + 48) = v39;
      *(_QWORD *)(v37 + 64) = v40;
      memmove((void *)(v37 + 72), &a1->m128i_i8[*(_QWORD *)(v37 + 16)], *(unsigned __int16 *)(v37 + 8));
      v41 = *(unsigned __int16 *)(v17 + 8);
      v42 = (char *)(v41 + v38);
      v43 = *(unsigned __int16 *)(v17 + 24);
      v44 = &a1->m128i_i8[*(_QWORD *)(v17 + 32)];
      *(_QWORD *)(v17 + 16) = 72;
      *(_WORD *)(v17 + 10) = v41;
      memmove(v42, v44, v43);
      v45 = *(_QWORD *)(v17 + 48);
      v46 = *(unsigned __int16 *)(v17 + 40);
      *(_QWORD *)(v17 + 32) = &v42[-v17];
      v47 = *(unsigned __int16 *)(v17 + 24);
      v48 = &v42[v47];
      *(_WORD *)(v17 + 26) = v47;
      memmove(v48, &a1->m128i_i8[v45], v46);
      v49 = *(_QWORD *)(v17 + 64);
      v50 = *(unsigned int *)(v17 + 60);
      *(_QWORD *)(v17 + 48) = &v48[-v17];
      v51 = *(unsigned __int16 *)(v17 + 40);
      v52 = &v48[v51];
      *(_WORD *)(v17 + 42) = v51;
      memmove(v52, &a1->m128i_i8[v49], v50);
      *(_QWORD *)(v17 + 64) = &v52[-v17];
      goto LABEL_7;
    }
    return (unsigned int)-1073741801;
  }
  if ( v8 == 512 )
  {
    if ( (a1[3].m128i_i32[1] & 4) != 0 )
    {
      v53 = a1[2].m128i_u32[0];
      LODWORD(v86) = 72;
      if ( v53 == 0 || (int)(result = KsecAdd2Mult(v53, v6, v7, (unsigned int *)&v86)) >= 0 )
      {
        v54 = a1[4].m128i_u32[0];
        if ( v54 == 0 || (int)(result = KsecAdd2Mult(v54, v6, v7, (unsigned int *)&v86)) >= 0 )
        {
          v55 = a1[1].m128i_u32[0];
          if ( v55 == 0 || (int)(result = KsecAdd2Mult(v55, v6, v7, (unsigned int *)&v86)) >= 0 )
          {
            v56 = a1[3].m128i_u32[0];
LABEL_24:
            if ( v56 == 0 || (int)(result = KsecAdd2Mult(v56, v6, v7, (unsigned int *)&v86)) >= 0 )
            {
              *a2 = v86;
              *a3 = (__int64)a1;
              return 0;
            }
            return result;
          }
        }
      }
      return result;
    }
    if ( a1 == nullptr )
      return v9;
LABEL_36:
    v60 = 2 * (a1[3].m128i_i32[0] + a1[4].m128i_i32[0] + a1[2].m128i_i32[0] + a1[1].m128i_i32[0]) + 80;
    LODWORD(v86) = v60;
    v61 = ExAllocatePool2(256, v60, 1667593035);
    if ( v61 != 0 )
    {
      v62 = (const void *)a1->m128i_i64[1];
      v63 = a1[3].m128i_i32[1] | 4;
      *(_DWORD *)v61 = 512;
      v64 = (char *)(v61 + 72);
      *(_DWORD *)(v61 + 52) = v63;
      *(_DWORD *)(v61 + 4) = 72;
      if ( v62 != nullptr )
      {
        v65 = a1[1].m128i_u32[0];
        *(_QWORD *)(v61 + 8) = 72;
        memmove((void *)(v61 + 72), v62, 2LL * v65);
        v66 = &v64[2 * v65];
        *(_DWORD *)(v61 + 16) = v65;
        v60 = v86;
        *(_WORD *)v66 = 0;
        v64 = v66 + 2;
      }
      else
      {
        *(_QWORD *)(v61 + 8) = 0;
        *(_DWORD *)(v61 + 16) = 0;
      }
      v67 = (const void *)a1[1].m128i_i64[1];
      if ( v67 != nullptr )
      {
        v68 = 2LL * a1[2].m128i_u32[0];
        *(_QWORD *)(v61 + 24) = &v64[-v61];
        memmove(v64, v67, v68);
        v69 = a1[2].m128i_u32[0];
        *(_DWORD *)(v61 + 32) = v69;
        v70 = &v64[2 * v69];
        *(_WORD *)v70 = 0;
        v64 = v70 + 2;
      }
      else
      {
        *(_QWORD *)(v61 + 24) = 0;
        *(_DWORD *)(v61 + 32) = 0;
      }
      v71 = (const void *)a1[2].m128i_i64[1];
      if ( v71 != nullptr )
      {
        v72 = 2LL * a1[3].m128i_u32[0];
        *(_QWORD *)(v61 + 40) = &v64[-v61];
        memmove(v64, v71, v72);
        v73 = a1[3].m128i_u32[0];
        *(_DWORD *)(v61 + 48) = v73;
        v74 = &v64[2 * v73];
        *(_WORD *)v74 = 0;
        v64 = v74 + 2;
      }
      else
      {
        *(_QWORD *)(v61 + 40) = 0;
        *(_DWORD *)(v61 + 48) = 0;
      }
      v75 = (const void *)a1[3].m128i_i64[1];
      if ( v75 != nullptr )
      {
        v76 = 2LL * a1[4].m128i_u32[0];
        *(_QWORD *)(v61 + 56) = &v64[-v61];
        memmove(v64, v75, v76);
        v77 = a1[4].m128i_u32[0];
        *(_DWORD *)(v61 + 64) = v77;
        *(_WORD *)&v64[2 * v77] = 0;
      }
      else
      {
        *(_QWORD *)(v61 + 56) = 0;
        *(_DWORD *)(v61 + 64) = 0;
      }
    }
    else
    {
      v9 = 0xC0000017;
    }
    *v87 = v60;
    *a3 = v61;
    return v9;
  }
  if ( (a1[2].m128i_i32[3] & 4) == 0 )
  {
    HIDWORD(v84[6]) = a1[2].m128i_i32[3];
    v84[3] = a1[1].m128i_i64[0];
    LODWORD(v84[4]) = a1[1].m128i_i32[2];
    v84[5] = a1[2].m128i_i64[0];
    LODWORD(v84[6]) = a1[2].m128i_i32[2];
    v84[1] = a1->m128i_i64[0];
    v59 = a1->m128i_i32[2];
    a1 = (__m128i *)v84;
    LODWORD(v84[2]) = v59;
    v84[0] = 0x4800000200LL;
    v84[7] = 0;
    LODWORD(v84[8]) = 0;
    goto LABEL_36;
  }
  v57 = a1[1].m128i_u32[2];
  LODWORD(v86) = 48;
  if ( v57 == 0 || (int)(result = KsecAdd2Mult(v57, v6, v7, (unsigned int *)&v86)) >= 0 )
  {
    v58 = a1[2].m128i_u32[2];
    if ( v58 == 0 || (int)(result = KsecAdd2Mult(v58, v6, v7, (unsigned int *)&v86)) >= 0 )
    {
      v56 = a1->m128i_u32[2];
      goto LABEL_24;
    }
  }
  return result;
}


// ==================== 0x180021608: KsecInstallBuiltinPackages ====================
__int64 __fastcall KsecInstallBuiltinPackages(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  unsigned int v4; // r8d
  __int64 v5; // xmm4_8
  __int128 v6; // xmm5
  __int128 v7; // xmm6
  __int64 v8; // rax
  __int64 v9; // rcx
  __int128 v10; // xmm3
  __int128 v11; // xmm2
  __int64 v12; // xmm0_8
  __int128 v14; // [rsp+20h] [rbp-48h]
  _QWORD v15[4]; // [rsp+30h] [rbp-38h] BYREF
  char v16; // [rsp+78h] [rbp+10h] BYREF

  *((_QWORD *)&v14 + 1) = &NegotiateName;
  *(_QWORD *)&v14 = NegFunctionTable;
  v2 = 0;
  memset(v15, 0, 24);
  KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)&v16);
  if ( KsecddLsaStateRef::IsValid((KsecddLsaStateRef *)&v16) )
  {
    v3 = KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)&v16);
    if ( *(_QWORD *)(v3 + 480) != 0 )
    {
      v2 = 0xC0000038;
    }
    else
    {
      v4 = 0;
      if ( NegFunctionTable != nullptr )
      {
        v5 = v15[2];
        v6 = *(_OWORD *)v15;
        v7 = v14;
        do
        {
          v8 = v4++;
          v9 = 5 * v8;
          v10 = *(_OWORD *)(a1 + 40 * v8);
          v11 = *(_OWORD *)(a1 + 40 * v8 + 16);
          v12 = *(_QWORD *)(a1 + 40 * v8 + 32);
          *(_OWORD *)(a1 + 8 * v9) = v7;
          *(_OWORD *)(a1 + 8 * v9 + 16) = v6;
          *(_QWORD *)(a1 + 8 * v9 + 32) = v5;
          v7 = v10;
          v6 = v11;
          v5 = v12;
        }
        while ( (_QWORD)v10 != 0 );
      }
      *(_QWORD *)(v3 + 480) = a1;
      *(_DWORD *)(v3 + 488) = v4;
    }
  }
  else
  {
    v2 = 0xC00002FE;
  }
  KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v16);
  return v2;
}


// ==================== 0x180021710: NegCompleteToken ====================
__int64 NegCompleteToken()
{
  return 3221225659LL;
}


// ==================== 0x180021720: NegMapKernelHandle ====================
__int64 __fastcall NegMapKernelHandle(__int64 a1, _QWORD *a2)
{
  *a2 = a1;
  return 0;
}


// ==================== 0x180021730: NegInitKernelContext ====================
__int64 __fastcall NegInitKernelContext(__int64 a1, __int64 a2, _QWORD *a3)
{
  *a3 = a1;
  return 0;
}


// ==================== 0x180021740: DeleteSecurityContextUnMarshalResponse ====================
__int64 DeleteSecurityContextUnMarshalResponse()
{
  return 0;
}


// ==================== 0x180021750: SecMakeSPN ====================
NTSTATUS __stdcall SecMakeSPN(
        PUNICODE_STRING ServiceClass,
        PUNICODE_STRING ServiceName,
        PUNICODE_STRING InstanceName,
        USHORT InstancePort,
        PUNICODE_STRING Referrer,
        PUNICODE_STRING Spn,
        PULONG Length,
        BOOLEAN Allocate)
{
  return SecMakeSPNEx2(
           ServiceClass,
           ServiceName,
           InstanceName,
           InstancePort,
           Referrer,
           nullptr,
           Spn,
           Length,
           Allocate,
           1u);
}


// ==================== 0x1800217b0: SecMakeSPNEx ====================
NTSTATUS __stdcall SecMakeSPNEx(
        PUNICODE_STRING ServiceClass,
        PUNICODE_STRING ServiceName,
        PUNICODE_STRING InstanceName,
        USHORT InstancePort,
        PUNICODE_STRING Referrer,
        PUNICODE_STRING TargetInfo,
        PUNICODE_STRING Spn,
        PULONG Length,
        BOOLEAN Allocate)
{
  return SecMakeSPNEx2(
           ServiceClass,
           ServiceName,
           InstanceName,
           InstancePort,
           Referrer,
           TargetInfo,
           Spn,
           Length,
           Allocate,
           1u);
}


// ==================== 0x180021810: SecMakeSPNEx2 ====================
NTSTATUS __stdcall SecMakeSPNEx2(
        PUNICODE_STRING ServiceClass,
        PUNICODE_STRING ServiceName,
        PUNICODE_STRING InstanceName,
        USHORT InstancePort,
        PUNICODE_STRING Referrer,
        PUNICODE_STRING InTargetInfo,
        PUNICODE_STRING Spn,
        PULONG TotalSize,
        BOOLEAN Allocate,
        BOOLEAN IsTargetInfoMarshaled)
{
  __int64 Length; // rcx
  void *Buffer; // rsi
  __int64 v15; // r12
  __int64 v16; // rbx
  unsigned __int64 v17; // rbx
  int v18; // edi
  wchar_t *v19; // rdi
  int v20; // eax
  wchar_t *v21; // r14
  unsigned __int16 *p_Length; // rbx
  wchar_t *v23; // rbx
  char *v24; // rbx
  char *v25; // rbx
  char *v26; // rbx
  char *v27; // rdi
  char *v28; // rdi
  UNICODE_STRING v29; // xmm0
  unsigned int v32; // [rsp+24h] [rbp-BDh] BYREF
  UNICODE_STRING String; // [rsp+28h] [rbp-B9h] BYREF
  PVOID P; // [rsp+38h] [rbp-A9h] BYREF
  PUNICODE_STRING v35; // [rsp+40h] [rbp-A1h]
  UNICODE_STRING v36; // [rsp+48h] [rbp-99h]
  PULONG v37; // [rsp+58h] [rbp-89h]
  PUNICODE_STRING v38; // [rsp+60h] [rbp-81h]
  _QWORD v39[10]; // [rsp+70h] [rbp-71h] BYREF
  char v40; // [rsp+C0h] [rbp-21h] BYREF

  v38 = ServiceClass;
  Length = ServiceName->Length;
  v35 = Spn;
  Buffer = nullptr;
  LODWORD(v15) = 0;
  v16 = ServiceClass->Length + 4LL;
  v37 = TotalSize;
  v17 = Length + v16;
  P = nullptr;
  v32 = 0;
  String = 0;
  v36 = 0;
  if ( InstancePort != 0 )
  {
    String.Buffer = (wchar_t *)&v40;
    String.Length = 0u;
    String.MaximumLength = 0x14u;
    v18 = RtlIntegerToUnicodeString(InstancePort, 0xAu, &String);
    if ( v18 < 0 )
      return v18;
    v17 += String.Length + 4LL;
  }
  if ( InstanceName != nullptr )
    v17 += ServiceName->Length + InstanceName->Length + 8LL;
  if ( InTargetInfo != nullptr )
  {
    if ( IsTargetInfoMarshaled != 0 )
    {
      v15 = InTargetInfo->Length;
      Buffer = InTargetInfo->Buffer;
      v17 += v15 + 2;
    }
    else
    {
      v19 = InTargetInfo->Buffer;
      if ( v19 != nullptr && v19[((unsigned __int64)InTargetInfo->MaximumLength >> 1) - 1] == 0 )
      {
        memset(v39, 0, 0x48u);
        v39[0] = v19;
        LODWORD(v39[7]) = 17;
        v20 = CredMarshalTargetInfo(v39, &P, &v32);
        Buffer = P;
        v18 = v20;
        if ( v20 < 0 )
          goto LABEL_34;
        LODWORD(v15) = v32;
        v17 += v32 + 2LL;
      }
    }
  }
  if ( v17 <= 0xFFFF )
  {
    if ( v37 != nullptr )
      *v37 = v17;
    if ( Allocate != 0 )
    {
      v36.Buffer = (wchar_t *)ExAllocatePool2(256, v17, 1667593035);
      v21 = v36.Buffer;
      if ( v36.Buffer == nullptr )
      {
        v18 = -1073741801;
        goto LABEL_34;
      }
      v36.MaximumLength = v17;
    }
    else
    {
      if ( v35 == nullptr || v35->MaximumLength < (unsigned __int16)v17 )
      {
        v18 = -2147483643;
        goto LABEL_34;
      }
      v21 = v35->Buffer;
      v36 = *v35;
    }
    p_Length = &v38->Length;
    memmove(v21, v38->Buffer, v38->Length);
    v23 = &v21[(unsigned __int64)*p_Length >> 1];
    *v23 = 47;
    v24 = (char *)(v23 + 1);
    if ( InstanceName != nullptr )
    {
      memmove(v24, InstanceName->Buffer, InstanceName->Length);
      v25 = &v24[2 * ((unsigned __int64)InstanceName->Length >> 1)];
      if ( InstancePort != 0 )
      {
        *(_WORD *)v25 = 58;
        v26 = v25 + 2;
        memmove(v26, String.Buffer, String.Length);
        v25 = &v26[2 * ((unsigned __int64)String.Length >> 1)];
      }
      *(_WORD *)v25 = 47;
      v24 = v25 + 2;
    }
    memmove(v24, ServiceName->Buffer, ServiceName->Length);
    v27 = &v24[2 * ((unsigned __int64)ServiceName->Length >> 1)];
    if ( InstanceName != nullptr )
    {
      *(_WORD *)v27 = 64;
      v28 = v27 + 2;
      memmove(v28, ServiceName->Buffer, ServiceName->Length);
      v27 = &v28[2 * ((unsigned __int64)ServiceName->Length >> 1)];
    }
    if ( Buffer != nullptr )
    {
      memmove(v27, Buffer, (unsigned int)v15);
      v27 += 2 * ((unsigned __int64)(unsigned int)v15 >> 1);
    }
    v36.Length = 2 * ((v27 - (char *)v21) >> 1);
    v29 = v36;
    *(_WORD *)v27 = 0;
    *v35 = v29;
    v18 = 0;
    goto LABEL_34;
  }
  v18 = -1073741811;
LABEL_34:
  if ( Buffer != nullptr && IsTargetInfoMarshaled == 0 )
    ExFreePoolWithTag(Buffer, 0);
  return v18;
}


// ==================== 0x180021b60: KsecRegisterExtension ====================
__int64 __fastcall KsecRegisterExtension(int a1, struct _CNG_EXPORT_FUNCTIONS *a2)
{
  __int64 result; // rax

  result = 0;
  switch ( a1 )
  {
    case 0:
      if ( gKsecpBCryptExtension2 == nullptr )
      {
        gKsecpBCryptExtension2 = a2;
        return result;
      }
      return 3221225528LL;
    case 1:
      if ( gKsecpSslExtension == nullptr )
      {
        gKsecpSslExtension = a2;
        return result;
      }
      return 3221225528LL;
    case 2:
      return KsecInstallBuiltinPackages((__int64)a2);
    case 3:
      if ( gKsecpDeviceControlExtension == nullptr )
      {
        gKsecpDeviceControlExtension = a2;
        return result;
      }
      return 3221225528LL;
    case 4:
      if ( gKsecpMiscExtension == 0 )
      {
        gKsecpMiscExtension = (__int64)a2;
        return result;
      }
      return 3221225528LL;
    default:
      return 3221225485LL;
  }
}


// ==================== 0x180021bf0: SspiFreeCredentialsHandleAsync ====================
SECURITY_STATUS __stdcall SspiFreeCredentialsHandleAsync(SspiAsyncContext *AsyncContext, PCredHandle phCredential)
{
  SECURITY_STATUS result; // eax

  result = -2146892963;
  if ( AsyncContext != nullptr && *((_DWORD *)AsyncContext + 5) != 590696 )
    return -2146893054;
  return result;
}


// ==================== 0x180021c10: SspiInitAsyncInterface ====================
NTSTATUS SspiInitAsyncInterface()
{
  DbgPrint("%s - %s\n", "minio\\security\\base\\lsa\\security\\driver\\asyncsspi.cxx", "SspiInitAsyncInterface");
  return ExInitializeLookasideListEx(&stru_180019650, nullptr, nullptr, PagedPool, 0, 0xF0u, 0x69707373u, 0);
}


// ==================== 0x180021c80: SspiInitializeSecurityContextAsyncW ====================
SECURITY_STATUS __stdcall SspiInitializeSecurityContextAsyncW(
        SspiAsyncContext *AsyncContext,
        PCredHandle phCredential,
        PCtxtHandle phContext,
        PSECURITY_STRING pszTargetName,
        unsigned int fContextReq,
        unsigned int Reserved1,
        unsigned int TargetDataRep,
        PSecBufferDesc pInput,
        unsigned int Reserved2,
        PCtxtHandle phNewContext,
        PSecBufferDesc pOutput,
        unsigned int *pfContextAttr,
        PTimeStamp ptsExpiry)
{
  if ( AsyncContext == nullptr || *((_DWORD *)AsyncContext + 5) == 590696 )
    return -2146892963;
  else
    return KsecProcessSecurityContext(
             (_DWORD)AsyncContext,
             (_DWORD)phCredential,
             (_DWORD)phContext,
             (_DWORD)pszTargetName,
             (__int64)pInput,
             fContextReq,
             TargetDataRep,
             (__int64)phNewContext,
             (__int64)pOutput,
             (__int64)pfContextAttr,
             (__int64)ptsExpiry);
}


// ==================== 0x180021d00: SspiReinitAsyncContext ====================
NTSTATUS __stdcall SspiReinitAsyncContext(SspiAsyncContext *Handle)
{
  if ( Handle == nullptr || *((_DWORD *)Handle + 5) == 590696 )
    return -2146892963;
  *((_QWORD *)Handle + 29) = 0;
  *((_QWORD *)Handle + 28) = 0;
  *((_DWORD *)Handle + 5) = -2146893054;
  memset((char *)Handle + 32, 0, 0xC0u);
  return 0;
}


// ==================== 0x180021d50: AcquireCredentialsHandleUnMarshalResponse ====================
__int64 __fastcall AcquireCredentialsHandleUnMarshalResponse(__int64 a1, _QWORD *a2, unsigned int a3)
{
  unsigned int v4; // ebx
  _QWORD *v5; // rcx
  _QWORD *v6; // rax

  if ( a3 >= 0x28 )
  {
    v4 = 0;
    v5 = *(_QWORD **)(a1 + 80);
    *v5 = a2[2];
    v5[1] = a2[3];
    v6 = *(_QWORD **)(a1 + 88);
    if ( v6 != nullptr )
      *v6 = a2[4];
  }
  else
  {
    v4 = 0xC0000023;
  }
  AcquireCredentialsHandlePostProcess(*(unsigned int *)(a1 + 64), *(_QWORD *)(a1 + 72), *(_QWORD *)(a1 + 96));
  return v4;
}


// ==================== 0x180021db0: KsecAsyncPcwCallback ====================
__int64 __fastcall KsecAsyncPcwCallback(int a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rax
  ULONG SiloIdentifier; // eax
  __int64 CurrentServerSilo; // rax
  struct _PCW_BUFFER *v8; // rcx
  UNICODE_STRING Name; // [rsp+30h] [rbp-D0h] BYREF
  struct _PCW_DATA Data; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v12[144]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v13[144]; // [rsp+E0h] [rbp-20h] BYREF

  v2 = 0;
  *(_QWORD *)&Name.Length = 1048590;
  Name.Buffer = L"default";
  if ( a1 == 2 )
  {
    CurrentServerSilo = PsGetCurrentServerSilo();
    SiloIdentifier = PsGetSiloIdentifier(CurrentServerSilo);
    Data.Data = nullptr;
    goto LABEL_5;
  }
  if ( a1 == 3 )
  {
    qmemcpy(v13, (const void *)CollectAsyncPerfCounters((__int64)v12), 136);
    v5 = PsGetCurrentServerSilo();
    SiloIdentifier = PsGetSiloIdentifier(v5);
    Data.Data = v13;
LABEL_5:
    v8 = *(struct _PCW_BUFFER **)(a2 + 24);
    Data.Size = 136;
    return (unsigned int)PcwAddInstance(v8, &Name, SiloIdentifier, 1u, &Data);
  }
  return v2;
}


// ==================== 0x180021f00: IoctlIpcCleanupGlobal ====================
void IoctlIpcCleanupGlobal()
{
  ExDeleteLookasideListEx(&stru_180019770);
  ExDeleteLookasideListEx(&Lookaside);
}


// ==================== 0x180021f38: IoctlIpcInitGlobal ====================
NTSTATUS IoctlIpcInitGlobal()
{
  NTSTATUS result; // eax
  NTSTATUS v1; // ebx

  KeInitializeSpinLock(&SpinLock);
  result = ExInitializeLookasideListEx(&Lookaside, nullptr, nullptr, PagedPool, 0, 0x18u, 0x6365734Bu, 0);
  if ( result >= 0 )
  {
    v1 = ExInitializeLookasideListEx(&stru_180019770, nullptr, nullptr, (POOL_TYPE)512, 0, 0x28u, 0x6365734Bu, 0);
    if ( v1 >= 0 )
    {
      return 0;
    }
    else
    {
      ExDeleteLookasideListEx(&Lookaside);
      return v1;
    }
  }
  return result;
}


// ==================== 0x1800220b0: KsecdTerminateSiloNotification ====================
void __fastcall KsecdTerminateSiloNotification(__int64 a1)
{
  ULONG_PTR BugCheckParameter1; // [rsp+38h] [rbp+10h] BYREF

  BugCheckParameter1 = 0;
  PsGetPermanentSiloContext(a1, KsecddSiloContextSlot, &BugCheckParameter1);
  if ( (unsigned __int8)PsIsHostSilo(a1) == 0 && BugCheckParameter1 != 0 )
    ReleaseSiloKsecddLsaState(BugCheckParameter1);
}


// ==================== 0x180022110: TokenBindingGetHighestSupportedVersion ====================
__int64 __fastcall TokenBindingGetHighestSupportedVersion(_BYTE *a1, _BYTE *a2, __int64 a3)
{
  if ( a1 == nullptr || a2 == nullptr )
    return 2148073511LL;
  *a1 = 0;
  *a2 = 16;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 23, a3, 0);
  return 0;
}


// ==================== 0x180022170: TokenBindingGetKeyTypesServer ====================
__int64 __fastcall TokenBindingGetKeyTypesServer(unsigned int **a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r8

  v1 = TBCopyKeyTypes((unsigned int *)&unk_180013820, a1);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 22, v2, v1);
  return v1;
}


// ==================== 0x1800221d0: TokenBindingVerifyMessage ====================
__int64 __fastcall TokenBindingVerifyMessage(
        unsigned __int8 *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        _QWORD *a6)
{
  unsigned __int64 v6; // r15
  unsigned int v7; // r14d
  int v8; // r13d
  __int64 v9; // rax
  int v10; // edi
  int v12; // ebx
  LARGE_INTEGER PerformanceCounter; // rbx
  ULONG v14; // edi
  LARGE_INTEGER v15; // rax
  __int64 v16; // r8
  char v17; // dl
  char v18; // cl
  __int64 v19; // r8
  int v21; // eax
  bool v22; // zf
  unsigned int v23; // ecx
  int v24; // esi
  _QWORD *v25; // rsi
  unsigned int v26; // r13d
  __int64 v27; // rax
  __int64 v28; // rdx
  unsigned int v29; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v30; // [rsp+44h] [rbp-1Ch] BYREF
  __int64 v31; // [rsp+48h] [rbp-18h]
  void *v32[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int8 v33; // [rsp+A0h] [rbp+40h] BYREF
  int v34; // [rsp+B0h] [rbp+50h]
  __int64 v35; // [rsp+B8h] [rbp+58h]

  v35 = a4;
  v34 = a3;
  v6 = a2;
  v7 = 0;
  LODWORD(v31) = 0;
  v8 = 0;
  v32[0] = nullptr;
  v33 = 0;
  v9 = a4;
  v10 = a3;
  v12 = a5;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      WPP_SF_ddd(*((_QWORD *)WPP_GLOBAL_Control + 3), 20, a3, a2, a3, a5);
    v9 = v35;
  }
  if ( a1 == nullptr || (_DWORD)v6 == 0 || v9 == 0 || v12 != 32 || a6 == nullptr )
    return 2148073511LL;
  PerformanceCounter = KeQueryPerformanceCounter(nullptr);
  v14 = TBValidateKeyType(v10);
  if ( v14 == 0 )
  {
    if ( v6 >= 2 )
    {
      v21 = a1[1];
      v22 = (v21 | (unsigned __int16)(*(_WORD *)a1 << 8)) == 0;
      v23 = v21 | (unsigned __int16)(*(_WORD *)a1 << 8);
      v29 = 2;
      v30 = v23;
      if ( v22 || v6 != v23 + 2LL )
        return 2148073476LL;
      v24 = v34;
      while ( v29 < (unsigned int)v6 )
      {
        v14 = VerifyTokenBinding((_DWORD)a1, (unsigned int)&v29, v6, v24, v35, 32, (__int64)&v30, (__int64)&v33);
        if ( v14 != 0 )
          goto LABEL_13;
        if ( v33 == 0 )
        {
          v8 += v30;
          LODWORD(v31) = v8;
          ++v7;
        }
      }
      if ( TBAllocateBuffer((__int64 *)v32, 32 * v7 + v31 + 16) )
      {
        v25 = v32[0];
        v26 = 32 * v7 + 16;
        v29 = 2;
        *(_DWORD *)v32[0] = v7;
        v25[1] = v25 + 2;
        v7 = 0;
        while ( v29 < (unsigned int)v6 )
        {
          v27 = v25[1];
          v28 = 32LL * v7;
          v31 = v28;
          *(_QWORD *)(v27 + v28 + 8) = (char *)v25 + v26;
          *(_QWORD *)(v25[1] + v28 + 24) = 0;
          *(_DWORD *)(v25[1] + v28 + 16) = 0;
          *(_DWORD *)(v25[1] + v28 + 20) = 0;
          v14 = _CopyTokenBinding(
                  a1,
                  &v29,
                  0,
                  *(struct TOKENBINDING_IDENTIFIER **)(v28 + v25[1] + 8),
                  &v30,
                  (enum TOKENBINDING_TYPE *)(v28 + v25[1]),
                  &v33);
          if ( v14 != 0 )
            goto LABEL_13;
          if ( v33 == 0 )
          {
            v26 += v30;
            ++v7;
            *(_DWORD *)(v25[1] + v31 + 4) = v30;
          }
        }
        v32[0] = nullptr;
        *a6 = v25;
      }
      else
      {
        v14 = 0x80090300;
      }
    }
    else
    {
      v14 = 0x80090005;
    }
  }
LABEL_13:
  v15 = KeQueryPerformanceCounter(nullptr);
  LOBYTE(v16) = v34;
  LogKsecTokenBindingVerifyMessage(v18, v17, v16, v7, PerformanceCounter, v15, v14);
  TBFreeBuffer(v32);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 21, v19, v14);
  return v14;
}


// ==================== 0x1800224ac: _VerifyTokenBinding ====================
__int64 __fastcall VerifyTokenBinding(
        __int64 a1,
        unsigned int *a2,
        __int64 a3,
        int a4,
        __int64 a5,
        unsigned int a6,
        _DWORD *a7,
        _BYTE *a8)
{
  unsigned __int64 v11; // r15
  __int64 v12; // rdx
  unsigned int v13; // r10d
  __int64 v14; // rcx
  int v15; // ebx
  __int64 v16; // rcx
  unsigned __int16 v17; // di
  unsigned int v18; // esi
  const wchar_t **v19; // r8
  __int64 v20; // r9
  char v21; // r10
  __int64 v22; // rdx
  _BYTE *v23; // r8
  unsigned int v24; // r13d
  __int64 v25; // rax
  PUCHAR pbInput; // rdi
  void *v27; // rdx
  NTSTATUS v28; // edi
  __int64 v29; // r8
  _QWORD *v30; // rcx
  __int64 v31; // rdx
  unsigned __int16 v32; // r13
  unsigned int v33; // eax
  __int64 v34; // rdx
  ULONG v35; // eax
  unsigned int v36; // edx
  PUCHAR v37; // rdi
  void *v38; // rdx
  NTSTATUS v39; // esi
  __int64 v40; // rdx
  __int64 v41; // rcx
  unsigned int v42; // eax
  __int64 v43; // rdx
  ULONG v44; // r13d
  unsigned int v45; // eax
  UCHAR *v46; // rdi
  NTSTATUS v47; // eax
  __int64 v48; // rdx
  unsigned __int16 v49; // bx
  unsigned int v50; // edx
  unsigned __int8 v52; // [rsp+40h] [rbp-A9h]
  char v53; // [rsp+41h] [rbp-A8h]
  ULONG dwFlags; // [rsp+44h] [rbp-A5h]
  ULONG v55; // [rsp+48h] [rbp-A1h]
  BCRYPT_KEY_HANDLE phKey; // [rsp+50h] [rbp-99h] BYREF
  void *Src; // [rsp+58h] [rbp-91h]
  int v58; // [rsp+60h] [rbp-89h]
  _BYTE *v59; // [rsp+68h] [rbp-81h]
  void *pPaddingInfo; // [rsp+70h] [rbp-79h]
  PUCHAR v61; // [rsp+78h] [rbp-71h] BYREF
  PUCHAR v62; // [rsp+80h] [rbp-69h] BYREF
  const wchar_t *v63; // [rsp+88h] [rbp-61h] BYREF
  void *v64; // [rsp+90h] [rbp-59h]
  void *v65; // [rsp+98h] [rbp-51h]
  _DWORD *v66; // [rsp+A0h] [rbp-49h]
  __int64 v67; // [rsp+A8h] [rbp-41h]
  _QWORD v68[2]; // [rsp+B0h] [rbp-39h] BYREF
  UCHAR pbHash[16]; // [rsp+C0h] [rbp-29h] BYREF
  __int128 v70; // [rsp+D0h] [rbp-19h]

  v67 = a5;
  v66 = a7;
  v63 = L"SHA256";
  v68[0] = L"SHA256";
  v11 = (unsigned int)a3;
  *a8 = 0;
  v12 = *a2;
  v59 = a8;
  v61 = nullptr;
  v62 = nullptr;
  phKey = nullptr;
  v68[1] = 32;
  pPaddingInfo = nullptr;
  dwFlags = 0;
  *(_OWORD *)pbHash = 0;
  v70 = 0;
  if ( v12 + 4 > (unsigned __int64)(unsigned int)a3 )
    goto LABEL_61;
  v13 = *(unsigned __int8 *)(v12 + a1);
  v14 = (unsigned int)(v12 + 1);
  *a2 = v14;
  v15 = *(unsigned __int8 *)(v14 + a1);
  v58 = v12 + 1;
  v16 = (unsigned int)(v12 + 2);
  *a2 = v16;
  v53 = v13;
  v17 = (*(_WORD *)(v16 + a1) << 8) | *(unsigned __int8 *)(v16 + a1 + 1);
  *a2 = v12 + 4;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_ddd(*((_QWORD *)WPP_GLOBAL_Control + 3), 12, a3, v13, v15, v17);
    LOBYTE(v13) = v53;
  }
  v18 = TBValidateBindingType((unsigned __int8)v13);
  if ( v18 == 0 )
  {
    v18 = TBValidateKeyType(v15);
    if ( v18 == 0 )
    {
      v22 = *a2;
      if ( (unsigned int)v22 + v17 <= (unsigned int)v11 )
      {
        if ( v21 == 0 && v15 != a4 )
          goto LABEL_10;
        if ( (_BYTE)v15 != 0 )
        {
          if ( (_BYTE)v15 == 1 )
          {
            dwFlags = 8;
            pPaddingInfo = v68;
          }
        }
        else
        {
          v19 = &v63;
          dwFlags = 2;
          pPaddingInfo = &v63;
        }
        if ( (_BYTE)v15 == 0 || (_DWORD)v20 == 1 )
        {
          if ( v22 + 2 <= v11 )
          {
            v32 = (*(_WORD *)(v22 + a1) << 8) | *(unsigned __int8 *)(v22 + a1 + 1);
            v33 = v22 + 2;
            *a2 = v22 + 2;
            if ( v32 != 0 )
            {
              v34 = v32 + v33;
              if ( (unsigned int)v34 <= (unsigned int)v11 )
              {
                *a2 = v34;
                v65 = (void *)(a1 + v33);
                if ( v34 + 1 <= v11 )
                {
                  v35 = *(unsigned __int8 *)(v34 + a1);
                  v36 = v34 + 1;
                  v52 = v35;
                  *a2 = v36;
                  if ( (_BYTE)v35 != 0 )
                  {
                    v55 = v35;
                    if ( v36 + v35 <= (unsigned int)v11 )
                    {
                      *a2 = v36 + v35;
                      v64 = (void *)(a1 + v36);
                      LODWORD(Src) = v35 + v32 + 24;
                      if ( TBAllocateBuffer((__int64 *)&v61, (unsigned int)Src) )
                      {
                        v37 = v61;
                        v38 = v64;
                        *(_DWORD *)v61 = 826364754;
                        *((_QWORD *)v37 + 2) = 0;
                        *((_DWORD *)v37 + 1) = 8 * v32;
                        *((_DWORD *)v37 + 3) = v32;
                        *((_DWORD *)v37 + 2) = v55;
                        memmove(v37 + 24, v38, (unsigned __int8)v55);
                        memmove(&v37[v52 + 24], v65, v32);
                        v28 = BCryptImportKeyPair(
                                (BCRYPT_ALG_HANDLE)0xE1,
                                nullptr,
                                L"RSAPUBLICBLOB",
                                &phKey,
                                v37,
                                (ULONG)Src,
                                0);
                        if ( v28 < 0 )
                        {
                          v30 = WPP_GLOBAL_Control;
                          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
                            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) == 0 )
                          {
                            goto LABEL_44;
                          }
                          v31 = 13;
                          goto LABEL_43;
                        }
LABEL_46:
                        v23 = v59;
                        goto LABEL_47;
                      }
LABEL_38:
                      v18 = 0x80090300;
                      goto LABEL_62;
                    }
                  }
                }
              }
            }
          }
        }
        else
        {
          if ( (_DWORD)v20 != 2 )
          {
            if ( v21 != 1 )
            {
LABEL_10:
              v18 = 0x80090008;
              goto LABEL_62;
            }
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0 )
            {
              WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 15, v19, v20);
            }
            v23 = v59;
            *a2 += v17;
            *v23 = 1;
LABEL_47:
            *v66 = *a2 - v58;
            v40 = *a2;
            if ( v40 + 2 <= v11 )
            {
              v41 = *(unsigned __int8 *)(v40 + a1 + 1);
              LOWORD(v41) = (*(_WORD *)(v40 + a1) << 8) | v41;
              v42 = v40 + 2;
              v43 = (unsigned int)(v40 + 2);
              *a2 = v42;
              if ( (_WORD)v41 != 0 )
              {
                v44 = (unsigned __int16)v41;
                v45 = (unsigned __int16)v41 + v42;
                if ( v45 <= (unsigned int)v11 )
                {
                  *a2 = v45;
                  v46 = (UCHAR *)(a1 + v43);
                  if ( *v23 == 0 )
                  {
                    LOBYTE(v43) = v15;
                    LOBYTE(v41) = v53;
                    v18 = TBPopulateTokenBindingHash(v41, v43, v67, a6, pbHash);
                    if ( v18 != 0 )
                      goto LABEL_62;
                    v47 = BCryptVerifySignature(phKey, pPaddingInfo, pbHash, 0x20u, v46, v44, dwFlags);
                    if ( v47 < 0 )
                    {
                      v39 = v47;
                      goto LABEL_45;
                    }
                  }
                  v48 = *a2;
                  if ( v48 + 2 <= v11 )
                  {
                    v49 = (*(_WORD *)(v48 + a1) << 8) | *(unsigned __int8 *)(v48 + a1 + 1);
                    *a2 = v48 + 2;
                    if ( v49 == 0 )
                      goto LABEL_62;
                    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
                    {
                      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 19, v23, v49);
                    }
                    v50 = *a2 + v49;
                    if ( v50 <= (unsigned int)v11 )
                    {
                      *a2 = v50;
                      goto LABEL_62;
                    }
                  }
                }
              }
            }
            goto LABEL_61;
          }
          if ( v22 + 1 <= v11 )
          {
            v24 = *(unsigned __int8 *)(a1 + v22);
            v25 = (unsigned int)(v22 + 1);
            *a2 = v25;
            if ( (_BYTE)v24 != 0 && (unsigned int)v25 + v24 <= (unsigned int)v11 )
            {
              *a2 = v25 + v24;
              Src = (void *)(a1 + v25);
              if ( TBAllocateBuffer((__int64 *)&v62, v24 + 8) )
              {
                pbInput = v62;
                v27 = Src;
                *(_DWORD *)v62 = 827540293;
                *((_DWORD *)pbInput + 1) = v24 >> 1;
                memmove(pbInput + 8, v27, v24);
                v28 = BCryptImportKeyPair(
                        (BCRYPT_ALG_HANDLE)0x2E1,
                        nullptr,
                        L"ECCPUBLICBLOB",
                        &phKey,
                        pbInput,
                        v24 + 8,
                        0);
                if ( v28 < 0 )
                {
                  v30 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0 )
                  {
                    v31 = 14;
LABEL_43:
                    WPP_SF_d(v30[3], v31, v29, (unsigned int)v28);
                  }
LABEL_44:
                  v39 = v28;
LABEL_45:
                  v18 = v39 | 0x10000000;
                  goto LABEL_62;
                }
                goto LABEL_46;
              }
              goto LABEL_38;
            }
          }
        }
      }
LABEL_61:
      v18 = 0x80090005;
    }
  }
LABEL_62:
  TBFreeBuffer((void **)&v61);
  TBFreeBuffer((void **)&v62);
  if ( phKey != nullptr )
    BCryptDestroyKey(phKey);
  return v18;
}


// ==================== 0x180022a48: TBPopulateTokenBindingHash ====================
__int64 __fastcall TBPopulateTokenBindingHash(UCHAR a1, UCHAR a2, UCHAR *a3, ULONG a4, PUCHAR pbOutput)
{
  unsigned int v5; // ebx
  NTSTATUS v8; // eax
  BCRYPT_HASH_HANDLE hHash; // [rsp+40h] [rbp-18h] BYREF
  UCHAR pbInput; // [rsp+60h] [rbp+8h] BYREF
  UCHAR v12; // [rsp+68h] [rbp+10h] BYREF

  v12 = a2;
  pbInput = a1;
  v5 = 0;
  hHash = nullptr;
  v8 = BCryptCreateHash((BCRYPT_ALG_HANDLE)0x41, &hHash, nullptr, 0, nullptr, 0, 0);
  if ( v8 < 0
    || (v8 = BCryptHashData(hHash, &pbInput, 1u, 0)) < 0
    || (v8 = BCryptHashData(hHash, &v12, 1u, 0)) < 0
    || (v8 = BCryptHashData(hHash, a3, a4, 0)) < 0
    || (v8 = BCryptFinishHash(hHash, pbOutput, 0x20u, 0)) < 0 )
  {
    v5 = v8 | 0x10000000;
  }
  if ( hHash != nullptr )
    BCryptDestroyHash(hHash);
  return v5;
}


// ==================== 0x180022b20: KsecDispatch ====================
__int64 __fastcall KsecDispatch(__int64 a1, IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  int MajorFunction; // r8d
  ULONG LowPart; // ebp
  PMDL MdlAddress; // rcx
  _DWORD *MappedSystemVa; // r14
  unsigned int ByteCount; // edi
  ULONG Options; // r12d
  struct _IRP *v10; // rsi
  struct _EPROCESS *RequestorProcess; // r13
  NTSTATUS v12; // eax
  NTSTATUS v13; // esi
  int Client; // edi
  ULONG_PTR Length; // rax
  void *v17; // rdi
  __int64 v18; // rax
  struct _IO_STACK_LOCATION *v19; // rcx
  unsigned int v20; // ecx
  void *v21; // rdx
  void *v22; // rax
  void *v23; // rdi
  struct _IRP *MasterIrp; // rax
  unsigned int v25; // ecx
  __int64 v26; // rdx
  __int64 v27; // rcx
  PVOID *v28; // rsi
  __int64 v29; // r8
  void *CurrentProcess; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  ULONG Priority; // [rsp+28h] [rbp-60h]
  PVOID BaseAddress; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v35; // [rsp+98h] [rbp+10h] BYREF
  char v36; // [rsp+A0h] [rbp+18h] BYREF
  ULONG_PTR RegionSize; // [rsp+A8h] [rbp+20h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MajorFunction = CurrentStackLocation->MajorFunction;
  if ( MajorFunction != 14 )
  {
    switch ( CurrentStackLocation->MajorFunction )
    {
      case 0u:
      case 2u:
        Client = 0;
        a2->IoStatus.Information = 0;
        break;
      case 3u:
        Client = -1073741807;
        a2->IoStatus.Information = 0;
        break;
      case 4u:
        Length = CurrentStackLocation->Parameters.Read.Length;
        Client = 0;
        goto LABEL_18;
      case 5u:
        v20 = CurrentStackLocation->Parameters.Read.Length;
        if ( CurrentStackLocation->Parameters.Create.Options == 5 )
        {
          MasterIrp = a2->AssociatedIrp.MasterIrp;
          v20 = 24;
          Client = 0;
          MasterIrp->Flags = 1;
          *((_WORD *)&MasterIrp->Flags + 2) = 0;
          *(_QWORD *)&MasterIrp->Type = 0;
          MasterIrp->MdlAddress = nullptr;
        }
        else
        {
          Client = -1073741821;
        }
        a2->IoStatus.Information = v20;
        break;
      case 0xAu:
        v25 = CurrentStackLocation->Parameters.Read.Length;
        if ( CurrentStackLocation->Parameters.Create.Options == 4 )
        {
          v25 = 8;
          Client = 0;
          *(_DWORD *)a2->AssociatedIrp.MasterIrp = 57;
        }
        else
        {
          Client = -1073741821;
        }
        a2->IoStatus.Information = v25;
        break;
      case 0x10u:
        KsecShutdown();
        Client = 0;
        a2->IoStatus.Information = 0;
        break;
      default:
        if ( DebugInfoLevel != 0 )
          LsapDebugOut(1, "Unexpected driver function: 0x%x\n", MajorFunction);
        Client = -1073741811;
        break;
    }
    goto LABEL_19;
  }
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( (LowPart & 3) == 2 && CurrentStackLocation->Parameters.Read.Length != 0 )
  {
    MdlAddress = a2->MdlAddress;
    if ( (MdlAddress->MdlFlags & 5) != 0 )
      MappedSystemVa = MdlAddress->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, nullptr, 0, 0x40000010u);
    ByteCount = a2->MdlAddress->ByteCount;
    if ( MappedSystemVa == nullptr )
    {
      Client = -1073741670;
      a2->IoStatus.Information = 0;
LABEL_19:
      a2->IoStatus.Status = Client;
      IofCompleteRequest(a2, 0);
      return (unsigned int)Client;
    }
  }
  else
  {
    MappedSystemVa = &a2->AssociatedIrp.MasterIrp->Type;
    ByteCount = CurrentStackLocation->Parameters.Read.Length;
  }
  Options = CurrentStackLocation->Parameters.Create.Options;
  v10 = a2->AssociatedIrp.MasterIrp;
  v35 = 0;
  RequestorProcess = IoGetRequestorProcess(a2);
  switch ( LowPart )
  {
    case 0x39006Au:
      KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)&v36);
      if ( KsecddLsaStateRef::IsValid((KsecddLsaStateRef *)&v36) )
      {
        a2->IoStatus.Status = 259;
        v17 = (void *)KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)&v36);
        v18 = KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)&v36);
        IoCsqInsertIrpEx((PIO_CSQ)(v18 + 32), a2, nullptr, v17);
        HandlePendingIrps((char *)v17);
        KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v36);
        return 259;
      }
      goto LABEL_40;
    case 0x390038u:
      if ( v10 != nullptr && Options == 16 )
      {
        v12 = KsecRegisterExtension(*(_DWORD *)&v10->Type, (struct _CNG_EXPORT_FUNCTIONS *)v10->MdlAddress);
        goto LABEL_15;
      }
      goto LABEL_43;
    case 0x390058u:
      if ( a2->RequestorMode == 1 && RequestorProcess != nullptr && v10 != nullptr )
      {
        if ( IoIs32bitProcess(a2) != 0 )
        {
          if ( Options == 4 )
          {
            v21 = (void *)*(unsigned int *)&v10->Type;
LABEL_38:
            BaseAddress = v21;
            v22 = (void *)KsecRemoveValidVm(RequestorProcess, (unsigned __int8 *)v21);
            v23 = v22;
            if ( v22 != nullptr )
            {
              RegionSize = 0;
              v13 = ZwFreeVirtualMemory(v22, &BaseAddress, &RegionSize, 0x8000u);
              ZwClose(v23);
              goto LABEL_16;
            }
          }
        }
        else if ( Options == 8 )
        {
          v21 = *(void **)&v10->Type;
          goto LABEL_38;
        }
      }
LABEL_43:
      Client = -1073741811;
      goto LABEL_17;
    case 0x39006Fu:
      v19 = a2->Tail.Overlay.CurrentStackLocation;
      if ( v19 != nullptr )
      {
        v12 = KsecIoctlHandleFunctionReturn(
                (unsigned __int64)v19->Parameters.CreatePipe.Parameters,
                v19->Parameters.Create.Options);
        goto LABEL_15;
      }
      goto LABEL_43;
    case 0x398000u:
      KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)&v36);
      if ( KsecddLsaStateRef::IsValid((KsecddLsaStateRef *)&v36) )
      {
        v28 = (PVOID *)KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)&v36);
        if ( *v28 != nullptr )
        {
          KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v36);
          Client = -1073741637;
        }
        else if ( MappedSystemVa != nullptr && ByteCount >= 4 )
        {
          CurrentProcess = (void *)PsGetCurrentProcess(v27, v26, v29);
          *v28 = CurrentProcess;
          ObfReferenceObject(CurrentProcess);
          LOBYTE(v31) = 1;
          Client = CreateClient(1, v31, v32);
          if ( Client >= 0 )
          {
            v13 = ObOpenObjectByPointer(*v28, 0x200u, nullptr, 0x478u, nullptr, 0, v28 + 1);
            if ( v13 >= 0 )
            {
              *MappedSystemVa = KsecSystemProcessId;
              v35 = 4;
            }
            KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v36);
            goto LABEL_16;
          }
          KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v36);
        }
        else
        {
          KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v36);
          Client = -1073741789;
        }
        goto LABEL_17;
      }
LABEL_40:
      KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v36);
      Client = -1073741058;
      goto LABEL_17;
    default:
      break;
  }
  if ( gKsecpDeviceControlExtension == nullptr || *(_QWORD *)gKsecpDeviceControlExtension == 0 )
  {
    Client = -1073741822;
    v13 = -1073741822;
    if ( DebugInfoLevel == 0 )
      goto LABEL_16;
    LsapDebugOut(4, "No extension to handle IOCTL 0x%lx\n", LowPart);
LABEL_17:
    Length = v35;
LABEL_18:
    a2->IoStatus.Information = Length;
    goto LABEL_19;
  }
  LOBYTE(Priority) = a2->RequestorMode;
  v35 = ByteCount;
  v12 = (*(__int64 (__fastcall **)(struct _IRP *, _QWORD, _DWORD *, unsigned int *, ULONG, ULONG))gKsecpDeviceControlExtension)(
          v10,
          Options,
          MappedSystemVa,
          &v35,
          LowPart,
          Priority);
LABEL_15:
  v13 = v12;
LABEL_16:
  Client = v13;
  if ( v13 != 259 )
    goto LABEL_17;
  return 259;
}


// ==================== 0x180023080: CallAsyncFunction ====================
__int64 __fastcall CallAsyncFunction(__int64 a1, int a2)
{
  bool v4; // r14
  LARGE_INTEGER PerformanceCounter; // r13
  __int64 v6; // r15
  NTSTATUS v7; // ebx
  HANDLE v8; // rdx
  LARGE_INTEGER v9; // rax
  int v10; // ecx
  struct _LIST_ENTRY *v11; // r15
  __int64 v12; // rbx
  struct _LIST_ENTRY *v13; // rax
  struct _LIST_ENTRY *v14; // rdx
  __int64 (__fastcall *v15)(int, int, int, int, __int64); // rax
  __int64 v16; // rax
  __int64 v17; // r12
  __int64 v18; // rax
  __int64 CurrentAsyncPerfCounterSet; // rax
  volatile signed __int64 *v21; // rsi
  volatile signed __int64 *v22; // r14
  volatile signed __int64 *v23; // r15
  LARGE_INTEGER v24; // rax
  __int64 v26; // rax
  HANDLE v27; // rdx
  HANDLE ExistingTokenHandle; // [rsp+40h] [rbp-59h] BYREF
  __int64 v29; // [rsp+48h] [rbp-51h] BYREF
  char v30[8]; // [rsp+50h] [rbp-49h] BYREF
  int TokenInformation; // [rsp+58h] [rbp-41h] BYREF
  int v32; // [rsp+5Ch] [rbp-3Dh] BYREF
  char v33[8]; // [rsp+60h] [rbp-39h] BYREF
  ULONG ReturnLength; // [rsp+68h] [rbp-31h] BYREF
  HANDLE TargetHandle; // [rsp+70h] [rbp-29h] BYREF
  char v36[8]; // [rsp+78h] [rbp-21h] BYREF
  HANDLE SourceHandle; // [rsp+80h] [rbp-19h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-11h] BYREF
  _DWORD v39[4]; // [rsp+B8h] [rbp+1Fh] BYREF

  v29 = 0;
  v32 = 0;
  TargetHandle = nullptr;
  v4 = a1 != 0 && *(_QWORD *)a1 != 0;
  PerformanceCounter = KeQueryPerformanceCounter(nullptr);
  KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)v33);
  if ( KsecddLsaStateRef::IsValid((KsecddLsaStateRef *)v33) )
  {
    v6 = KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)v33);
    ExistingTokenHandle = nullptr;
    v7 = ZwOpenThreadTokenEx((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1u, 0x200u, &ExistingTokenHandle);
    if ( v7 == -1073741700 )
      v7 = ZwOpenProcessTokenEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xCu, 0x200u, &ExistingTokenHandle);
    if ( v7 < 0 )
      goto LABEL_43;
    TokenInformation = 0;
    ReturnLength = 0;
    v7 = ZwQueryInformationToken(ExistingTokenHandle, TokenType, &TokenInformation, 4u, &ReturnLength);
    if ( v7 < 0 )
    {
      ZwClose(ExistingTokenHandle);
    }
    else
    {
      if ( TokenInformation == 2 )
      {
        v8 = ExistingTokenHandle;
      }
      else
      {
        ObjectAttributes.SecurityQualityOfService = v39;
        v39[2] = 1;
        v39[0] = 12;
        v39[1] = 2;
        *(_QWORD *)&ObjectAttributes.Length = 48;
        *(_QWORD *)&ObjectAttributes.Attributes = 512;
        ObjectAttributes.RootDirectory = nullptr;
        ObjectAttributes.ObjectName = nullptr;
        ObjectAttributes.SecurityDescriptor = nullptr;
        SourceHandle = nullptr;
        v7 = ZwDuplicateToken(ExistingTokenHandle, 0xCu, &ObjectAttributes, 0, TokenImpersonation, &SourceHandle);
        ZwClose(ExistingTokenHandle);
        if ( v7 < 0 )
          goto LABEL_43;
        v8 = SourceHandle;
        ExistingTokenHandle = SourceHandle;
      }
      v7 = ZwDuplicateObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, v8, *(HANDLE *)(v6 + 8), &TargetHandle, 0, 0, 3u);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, __int64 *, int *))(a1 + 224))(a1, &v29, &v32);
        if ( v7 >= 0 )
        {
          *(_DWORD *)(a1 + 16) = a2;
          v9 = KeQueryPerformanceCounter(nullptr);
          v10 = *(_DWORD *)(a1 + 16);
          *(LARGE_INTEGER *)(a1 + 24) = v9;
          *(_DWORD *)(v29 + 8) = v10;
          *(_DWORD *)(v29 + 40) = v32;
          *(_QWORD *)(v29 + 32) = TargetHandle;
          *(_QWORD *)(v29 + 16) = (unsigned int)KsecSystemProcessId;
          *(_QWORD *)(v29 + 24) = (unsigned int)PsGetCurrentThreadId();
          v11 = (struct _LIST_ENTRY *)v29;
          KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)v30);
          if ( KsecddLsaStateRef::IsValid((KsecddLsaStateRef *)v30) )
          {
            v12 = KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)v30);
            v13 = (struct _LIST_ENTRY *)ExAllocateFromLookasideListEx(&stru_180019770);
            v14 = v13;
            if ( v13 != nullptr )
            {
              v13[1].Flink = v11;
              v13[2].Flink = (struct _LIST_ENTRY *)a1;
              v15 = AsyncSspiHandleIoctlIpcResponse;
              if ( !v4 )
                v15 = nullptr;
              v14[1].Blink = (struct _LIST_ENTRY *)v15;
              v11->Flink = nullptr;
              ExInterlockedInsertTailList((PLIST_ENTRY)(v12 + 176), v14, (PKSPIN_LOCK)(v12 + 168));
              _InterlockedIncrement64((volatile signed __int64 *)KsecGetCurrentAsyncPerfCounterSet(v12));
              v16 = KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)v30);
              if ( *(_QWORD *)(v16 + 96) != v16 + 96 )
                HandlePendingIrps((char *)v12);
              KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)v30);
              v7 = 0;
              goto LABEL_21;
            }
            KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)v30);
            v7 = -1073741670;
          }
          else
          {
            KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)v30);
            v7 = -1073741058;
          }
        }
      }
    }
LABEL_43:
    if ( TargetHandle != nullptr )
    {
      v26 = KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)v33);
      ZwDuplicateObject(*(HANDLE *)(v26 + 8), v27, nullptr, nullptr, 0, 0, 1u);
    }
LABEL_21:
    if ( v4 )
    {
LABEL_35:
      KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)v33);
      return (unsigned int)v7;
    }
    v17 = *(_QWORD *)(a1 + 24);
    KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)v36);
    if ( KsecddLsaStateRef::IsValid((KsecddLsaStateRef *)v36) )
    {
      v18 = KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)v36);
      CurrentAsyncPerfCounterSet = KsecGetCurrentAsyncPerfCounterSet(v18);
      switch ( a2 )
      {
        case 2:
          v21 = (volatile signed __int64 *)(CurrentAsyncPerfCounterSet + 40);
          v22 = (volatile signed __int64 *)(CurrentAsyncPerfCounterSet + 48);
          v23 = (volatile signed __int64 *)(CurrentAsyncPerfCounterSet + 56);
          goto LABEL_30;
        case 0:
          v21 = (volatile signed __int64 *)(CurrentAsyncPerfCounterSet + 88);
          v22 = (volatile signed __int64 *)(CurrentAsyncPerfCounterSet + 96);
          v23 = (volatile signed __int64 *)(CurrentAsyncPerfCounterSet + 104);
          goto LABEL_30;
        case 1:
          v21 = (volatile signed __int64 *)(CurrentAsyncPerfCounterSet + 64);
          v22 = (volatile signed __int64 *)(CurrentAsyncPerfCounterSet + 72);
          v23 = (volatile signed __int64 *)(CurrentAsyncPerfCounterSet + 80);
          goto LABEL_30;
        case 3:
          v21 = (volatile signed __int64 *)(CurrentAsyncPerfCounterSet + 112);
          v22 = (volatile signed __int64 *)(CurrentAsyncPerfCounterSet + 120);
          v23 = (volatile signed __int64 *)(CurrentAsyncPerfCounterSet + 128);
LABEL_30:
          if ( v21 != nullptr && v22 != nullptr && v23 != nullptr )
          {
            v24 = KeQueryPerformanceCounter(nullptr);
            _InterlockedIncrement64(v21);
            _InterlockedAdd64(v22, v24.QuadPart - PerformanceCounter.QuadPart);
            _InterlockedAdd64(v23, v24.QuadPart - v17);
          }
          break;
        default:
          break;
      }
    }
    KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)v36);
    *(_DWORD *)(a1 + 20) = v7;
    goto LABEL_35;
  }
  KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)v33);
  return 3221226238LL;
}


// ==================== 0x180023570: ProcessSecurityContextUnMarshalResponse ====================
__int64 __fastcall ProcessSecurityContextUnMarshalResponse(__int64 a1, __int64 a2, unsigned int a3)
{
  _QWORD *v5; // rdx
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rcx
  __int64 v8; // rcx
  _OWORD *v9; // rdx
  unsigned __int64 v10; // rax
  unsigned __int8 *ForcePool; // rax
  _QWORD *v12; // rcx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  __int64 v15; // r8
  unsigned __int64 v16; // rax
  unsigned int i; // r8d
  __int64 v18; // rax
  int v19; // r10d
  unsigned int v20; // r12d
  unsigned __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned __int64 v24; // rax
  unsigned int j; // r8d
  __int64 v26; // r9
  unsigned __int64 v27; // rax
  __int64 v28; // r8
  unsigned int v29; // ecx
  unsigned int k; // esi
  __int64 v31; // rax
  const void **v32; // r14
  __int64 v33; // r15
  int v34; // r14d
  unsigned __int64 *v35; // rbx
  unsigned __int64 v36; // r15
  unsigned __int64 v37; // rsi
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 (__fastcall *v40)(unsigned __int64, __int128 *, unsigned __int64 *); // rax
  int v41; // esi
  __int64 v43; // r9
  unsigned int v44; // r9d
  __int64 v45; // rdx
  void *v46; // rax
  __int64 v47; // rax
  unsigned int m; // esi
  __int64 v49; // rbx
  void *v50; // rcx
  __int128 v51; // [rsp+20h] [rbp-48h] BYREF
  char v52; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int64 v53; // [rsp+88h] [rbp+20h] BYREF

  if ( a3 < 0x50 )
    return 3221225507LL;
  v5 = *(_QWORD **)(a1 + 96);
  v6 = a3;
  *v5 = *(_QWORD *)(a2 + 48);
  v5[1] = *(_QWORD *)(a2 + 56);
  **(_DWORD **)(a1 + 112) = *(_DWORD *)(a2 + 64);
  v7 = *(_QWORD *)(a2 + 32);
  if ( a3 < v7 )
    return 3221225507LL;
  if ( v7 != 0 )
  {
    v8 = a2 + v7;
    *(_QWORD *)(a2 + 32) = v8;
    v9 = (_OWORD *)v8;
    if ( v8 != 0 )
    {
      v10 = *(_QWORD *)(v8 + 8);
      if ( a3 < v10 )
        return 3221225507LL;
      if ( v10 != 0 )
      {
        *(_QWORD *)(v8 + 8) = a2 + v10;
        v9 = *(_OWORD **)(a2 + 32);
      }
      *(_OWORD *)(a1 + 184) = *v9;
      ForcePool = *(unsigned __int8 **)(a1 + 192);
      if ( ForcePool != nullptr )
      {
        ForcePool = SecAllocateForcePool(*(_DWORD *)(a1 + 184));
        *(_QWORD *)(a1 + 192) = ForcePool;
        if ( ForcePool == nullptr )
          return 3221225626LL;
      }
      memmove(ForcePool, *(const void **)(*(_QWORD *)(a2 + 32) + 8LL), **(unsigned int **)(a2 + 32));
    }
  }
  v12 = *(_QWORD **)(a1 + 120);
  if ( v12 != nullptr )
    *v12 = *(_QWORD *)(a2 + 72);
  v13 = *(_QWORD *)(a2 + 24);
  if ( v6 < v13 )
    return 3221225507LL;
  v14 = *(_QWORD *)(a2 + 24);
  if ( v13 != 0 )
  {
    v13 += a2;
    *(_QWORD *)(a2 + 24) = v13;
    v14 = v13;
  }
  if ( v13 == 0 )
    goto LABEL_25;
  v15 = *(_QWORD *)(a1 + 80);
  if ( v15 == 0 )
  {
    v20 = 261;
    goto LABEL_26;
  }
  if ( *(_DWORD *)(v15 + 4) < *(_DWORD *)(v13 + 4) )
  {
    v20 = 261;
    goto LABEL_26;
  }
  v16 = *(_QWORD *)(v13 + 8);
  if ( v6 < v16 )
    return 3221225507LL;
  if ( v16 != 0 )
  {
    *(_QWORD *)(v13 + 8) = a2 + v16;
    v14 = *(_QWORD *)(a2 + 24);
  }
  for ( i = 0; i < *(_DWORD *)(v14 + 4); ++i )
  {
    v18 = *(_QWORD *)(v14 + 8);
    v19 = *(_DWORD *)(v18 + 8LL * i + 4);
    if ( (unsigned int)(v19 - 4) <= 1 )
    {
      v43 = 2LL * i;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 8LL) + 8 * v43 + 4) = v19;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 8LL) + 8 * v43) = *(_DWORD *)(v18 + 8LL * i);
    }
    v14 = *(_QWORD *)(a2 + 24);
  }
LABEL_25:
  v20 = 0;
LABEL_26:
  if ( *(int *)(a1 + 20) >= 0 )
    *(_BYTE *)(a1 + 176) = (*(_DWORD *)(a2 + 40) & 0x2000) != 0;
  v21 = *(_QWORD *)(a2 + 16);
  if ( v6 >= v21 )
  {
    v22 = *(_QWORD *)(a2 + 16);
    if ( v21 == 0 )
      goto LABEL_50;
    v23 = a2 + v21;
    *(_QWORD *)(a2 + 16) = v23;
    v22 = v23;
    if ( v23 == 0 )
      goto LABEL_50;
    v24 = *(_QWORD *)(v23 + 8);
    if ( v6 >= v24 )
    {
      if ( v24 != 0 )
      {
        *(_QWORD *)(v23 + 8) = a2 + v24;
        v22 = *(_QWORD *)(a2 + 16);
      }
      if ( *(_QWORD *)(v22 + 8) != 0 )
      {
        for ( j = 0; j < *(_DWORD *)(v22 + 4); ++j )
        {
          v26 = *(_QWORD *)(v22 + 8) + 16LL * j;
          v27 = *(_QWORD *)(v26 + 8);
          if ( v6 < v27 )
            return 3221225507LL;
          if ( v27 != 0 )
          {
            *(_QWORD *)(v26 + 8) = a2 + v27;
            v22 = *(_QWORD *)(a2 + 16);
          }
        }
      }
      v28 = *(_QWORD *)(a1 + 104);
      v29 = *(_DWORD *)(v28 + 4);
      if ( v29 >= *(_DWORD *)(v22 + 4) )
      {
        if ( (*(_DWORD *)(a1 + 88) & 0x100) != 0 )
        {
          v44 = 0;
          if ( v29 != 0 )
          {
            do
            {
              v45 = v44++;
              v22 = 2 * v45;
              *(_QWORD *)(*(_QWORD *)(v28 + 8) + 8 * v22 + 8) = 0;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL) + 8 * v22) = 0;
              v28 = *(_QWORD *)(a1 + 104);
            }
            while ( v44 < *(_DWORD *)(v28 + 4) );
          }
        }
        for ( k = 0; ; ++k )
        {
          v31 = *(_QWORD *)(a2 + 16);
          if ( k >= *(_DWORD *)(v31 + 4) )
            break;
          v22 = 16LL * k;
          v32 = (const void **)(v22 + *(_QWORD *)(v31 + 8));
          v33 = v22 + *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL);
          if ( v32[1] != nullptr )
          {
            if ( (*(_DWORD *)(a1 + 88) & 0x100) != 0 )
            {
              v46 = MIDL_user_allocate(*(unsigned int *)v32);
              *(_QWORD *)(v33 + 8) = v46;
              if ( v46 == nullptr )
              {
                v47 = *(_QWORD *)(a1 + 104);
                for ( m = 0; m < *(_DWORD *)(v47 + 4); ++m )
                {
                  v49 = *(_QWORD *)(v47 + 8) + 16LL * m;
                  v50 = *(void **)(v49 + 8);
                  if ( v50 != nullptr )
                  {
                    SspiLocalFree(v50);
                    *(_QWORD *)(v49 + 8) = 0;
                    *(_DWORD *)v49 = 0;
                  }
                  v47 = *(_QWORD *)(a1 + 104);
                }
                return 3221225626LL;
              }
            }
            else if ( *(_DWORD *)v33 < *(_DWORD *)v32 )
            {
              return 3221225507LL;
            }
            memmove(*(void **)(v33 + 8), v32[1], *(unsigned int *)v32);
          }
          *(_DWORD *)(v33 + 4) = *((_DWORD *)v32 + 1);
          *(_DWORD *)v33 = *(_DWORD *)v32;
        }
      }
LABEL_50:
      v34 = *(_DWORD *)(a1 + 200);
      v35 = *(unsigned __int64 **)(a1 + 96);
      v51 = *(_OWORD *)(a1 + 184);
      if ( *(int *)(a1 + 20) < 0 )
        return v20;
      if ( *(_BYTE *)(a1 + 176) == 0 )
      {
        if ( a1 != -56 && v35[1] == *(_QWORD *)(a1 + 136) )
          *(_OWORD *)v35 = *(_OWORD *)(a1 + 144);
        return v20;
      }
      v36 = v35[1];
      if ( v36 != 0 && (v37 = *v35, *v35 != 0) )
      {
        v53 = 0;
        KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)&v52);
        if ( KsecddLsaStateRef::IsValid((KsecddLsaStateRef *)&v52) )
        {
          v38 = KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)&v52);
          if ( *(_QWORD *)(v38 + 464) != 0 )
          {
            if ( v37 < *(unsigned int *)(v38 + 472)
              && (_mm_lfence(), (v39 = *(_QWORD *)(*(_QWORD *)(v38 + 464) + 8 * v37)) != 0) )
            {
              v40 = *(__int64 (__fastcall **)(unsigned __int64, __int128 *, unsigned __int64 *))(v39 + 16);
              if ( v40 != nullptr )
              {
                v41 = v40(v36, &v51, &v53);
                KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v52);
                if ( v41 < 0 )
                  goto LABEL_74;
                v35[1] = v53;
              }
              else
              {
                v41 = -2146893054;
                KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v52);
              }
            }
            else
            {
              v41 = -2146893055;
              KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v52);
            }
          }
          else
          {
            v41 = -1073741823;
            KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v52);
          }
        }
        else
        {
          v41 = -1073741058;
          KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v52);
        }
        if ( v41 >= 0 )
          return v20;
      }
      else
      {
        v41 = -2146893056;
      }
LABEL_74:
      if ( a1 == -56 || (v34 & 0x20) != 0 )
      {
        DeleteSecurityContextInternal(0, v22, v35);
        *(_OWORD *)v35 = *(_OWORD *)(a1 + 160);
      }
      *(_DWORD *)(a1 + 20) = v41;
      return v20;
    }
  }
  return 3221225507LL;
}


// ==================== 0x180023ac0: ProcessSecurityContextMarshalParams ====================
__int64 __fastcall ProcessSecurityContextMarshalParams(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  unsigned __int16 *v3; // rax
  unsigned int v4; // ebp
  _QWORD *v6; // r12
  unsigned int v8; // esi
  __int64 v9; // r11
  unsigned int v10; // r10d
  unsigned int v11; // eax
  __int64 v12; // rax
  int v13; // ecx
  void *Pool2; // rax
  void *v15; // r13
  _QWORD *v16; // rbx
  _QWORD *v17; // r14
  unsigned __int8 **v18; // rdi
  __int64 v19; // r12
  _OWORD *v20; // rax
  __int64 v21; // rax
  unsigned int v22; // ecx
  __int64 v23; // rcx
  unsigned int *v24; // rdx
  unsigned int i; // eax
  const void *v26; // r9
  size_t v27; // r8
  __int64 v28; // rdi
  char *v29; // rax
  __int64 v30; // r10
  unsigned int v31; // esi
  int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  unsigned int v37; // ebx
  __int64 v38; // r12
  __m128i v39; // xmm5
  __m128i v40; // xmm4
  unsigned int v41; // r13d
  __int64 v42; // r9
  __m128i v43; // xmm3
  __int64 v44; // r9
  __int64 v45; // rdx
  __m128i v46; // xmm2
  __int64 v47; // rcx
  __m128i v48; // xmm4
  __m128i v49; // xmm4
  __int64 v50; // rax
  __int64 v51; // rcx
  int v52; // eax
  unsigned int *v53; // [rsp+20h] [rbp-68h]
  _QWORD *v54; // [rsp+28h] [rbp-60h] BYREF
  void *v55; // [rsp+30h] [rbp-58h]
  unsigned int v56; // [rsp+38h] [rbp-50h]
  unsigned int v57; // [rsp+90h] [rbp+8h]
  __int64 v59; // [rsp+A8h] [rbp+20h]

  v3 = *(unsigned __int16 **)(a1 + 72);
  v4 = 0;
  v56 = 0;
  v6 = a2;
  v8 = 0;
  if ( v3 != nullptr )
  {
    v8 = *v3;
    v56 = v8;
  }
  v9 = *(_QWORD *)(a1 + 80);
  if ( v9 != 0 )
  {
    v10 = *(_DWORD *)(v9 + 4);
    v8 += 16;
    v56 = v8;
    v11 = v8;
    if ( v10 != 0 )
    {
      v37 = 0;
      v8 += 16 * v10;
      v56 = v11 + 16 * v10;
      if ( v10 < 8 )
        goto LABEL_44;
      v38 = *(_QWORD *)(v9 + 8);
      v39 = 0;
      v40 = 0;
      v41 = 2;
      do
      {
        v42 = 2LL * v37;
        v37 += 8;
        v43.m128i_i64[0] = _mm_unpacklo_epi32(
                             _mm_cvtsi32_si128(*(_DWORD *)(v38 + 8 * v42)),
                             _mm_cvtsi32_si128(*(_DWORD *)(v38 + 16LL * (v41 - 1)))).m128i_u64[0];
        v44 = 2LL * (v41 + 5);
        v43.m128i_i64[1] = _mm_unpacklo_epi32(
                             _mm_cvtsi32_si128(*(_DWORD *)(v38 + 16LL * v41)),
                             _mm_cvtsi32_si128(*(_DWORD *)(v38 + 16LL * (v41 + 1)))).m128i_u64[0];
        v45 = 2LL * (v41 + 3);
        v46 = _mm_cvtsi32_si128(*(_DWORD *)(v38 + 16LL * (v41 + 4)));
        v39 = _mm_add_epi32(v39, v43);
        v47 = 2LL * (v41 + 2);
        v41 += 8;
        v43.m128i_i64[0] = _mm_unpacklo_epi32(
                             _mm_cvtsi32_si128(*(_DWORD *)(v38 + 8 * v47)),
                             _mm_cvtsi32_si128(*(_DWORD *)(v38 + 8 * v45))).m128i_u64[0];
        v43.m128i_i64[1] = _mm_unpacklo_epi32(v46, _mm_cvtsi32_si128(*(_DWORD *)(v38 + 8 * v44))).m128i_u64[0];
        v40 = _mm_add_epi32(v40, v43);
      }
      while ( v37 < (v10 & 0xFFFFFFF8) );
      v6 = a2;
      v48 = _mm_add_epi32(v40, v39);
      v49 = _mm_add_epi32(v48, _mm_srli_si128(v48, 8));
      v8 += _mm_cvtsi128_si32(_mm_add_epi32(v49, _mm_srli_si128(v49, 4)));
      v56 = v8;
      if ( v37 < v10 )
      {
LABEL_44:
        v50 = 16LL * v37;
        v51 = v10 - v37;
        do
        {
          v8 += *(_DWORD *)(*(_QWORD *)(v9 + 8) + v50);
          v50 += 16;
          --v51;
        }
        while ( v51 != 0 );
        v56 = v8;
      }
    }
  }
  v12 = *(_QWORD *)(a1 + 104);
  if ( v12 != 0 )
  {
    v13 = *(_DWORD *)(v12 + 4);
    v8 += 16;
    v56 = v8;
    if ( v13 != 0 )
    {
      v8 += 8 * v13;
      v56 = v8;
    }
  }
  *a3 = 0;
  if ( v8 == 0 )
    return 3221225626LL;
  Pool2 = (void *)ExAllocatePool2(256, v8 + 120, 1131180883);
  v55 = Pool2;
  v15 = Pool2;
  if ( Pool2 == nullptr )
    return 3221225626LL;
  memset(Pool2, 0, v8 + 120);
  *a3 = v8 + 120;
  v16 = v15;
  v17 = (char *)v15 + 120;
  *v6 = v15;
  v18 = *(unsigned __int8 ***)(a1 + 72);
  v54 = (char *)v15 + 120;
  *((_OWORD *)v15 + 3) = 0;
  if ( v18 != nullptr )
  {
    v52 = AsyncSspiMarshaler<KernelAllocator>::CopyBuffer<unsigned char>(
            (AsyncSspiMarshaler<struct KernelAllocator> *)&v54,
            (unsigned __int8 **)v15 + 7,
            v18[1],
            *(unsigned __int16 *)v18);
    v8 = v56;
    v17 = v54;
    if ( v52 >= 0 )
    {
      *((_WORD *)v15 + 24) = *(_WORD *)v18;
      *((_WORD *)v15 + 25) = *(_WORD *)v18;
    }
    v15 = v55;
  }
  if ( a1 != -40 )
  {
    v16[8] = *(_QWORD *)(a1 + 40);
    v16[9] = *(_QWORD *)(a1 + 48);
  }
  if ( a1 != -56 )
  {
    v16[10] = *(_QWORD *)(a1 + 56);
    v16[11] = *(_QWORD *)(a1 + 64);
  }
  *((_DWORD *)v16 + 24) = *(_DWORD *)(a1 + 88);
  *((_DWORD *)v16 + 25) = *(_DWORD *)(a1 + 92);
  v19 = *(_QWORD *)(a1 + 80);
  v16[13] = 0;
  if ( v15 != nullptr && v19 != 0 && v8 >= 0x10 )
  {
    v20 = v17;
    v16[13] = v17;
    v17 += 2;
    v8 -= 16;
    if ( v20 != nullptr )
    {
      *v20 = *(_OWORD *)v19;
      v21 = v16[13];
      v22 = 16 * *(_DWORD *)(v19 + 4);
      *(_QWORD *)(v21 + 8) = 0;
      if ( v8 >= v22 )
      {
        *(_QWORD *)(v21 + 8) = v17;
        v17 = (_QWORD *)((char *)v17 + v22);
        v8 -= v22;
      }
      v23 = *(_QWORD *)(v16[13] + 8LL);
      v59 = v23;
      if ( v23 != 0 )
      {
        v24 = *(unsigned int **)(v19 + 8);
        for ( i = 0; ; ++i )
        {
          v57 = i;
          v53 = v24;
          if ( i >= *(_DWORD *)(v19 + 4) )
            break;
          *(_OWORD *)v23 = *(_OWORD *)v24;
          v26 = *((const void **)v24 + 1);
          v27 = *v24;
          *(_QWORD *)(v23 + 8) = 0;
          if ( v26 != nullptr )
          {
            if ( v8 < (unsigned int)v27 )
              goto LABEL_50;
            v28 = (unsigned int)v27;
            memmove(v17, v26, v27);
            v23 = v59;
            v24 = v53;
            v29 = (char *)((char *)v17 - (_BYTE *)v15);
            v17 = (_QWORD *)((char *)v17 + v28);
            v8 -= v28;
            *(_QWORD *)(v59 + 8) = v29;
            i = v57;
          }
          v23 += 16;
          v24 += 4;
          v59 = v23;
        }
        *(_QWORD *)(v16[13] + 8LL) -= v15;
        v16[13] -= v15;
      }
      else
      {
LABEL_50:
        v16[13] = 0;
      }
    }
  }
  v30 = *(_QWORD *)(a1 + 104);
  v16[14] = 0;
  if ( v15 != nullptr && v30 != 0 && v8 >= 0x10 )
  {
    v31 = v8 - 16;
    v16[14] = v17;
    if ( v17 != nullptr )
    {
      v32 = *(_DWORD *)(v30 + 4);
      v17[1] = 0;
      if ( v31 >= 8 * v32 )
        v17[1] = v17 + 2;
      v33 = v16[14];
      if ( *(_QWORD *)(v33 + 8) != 0 )
      {
        *(_DWORD *)v33 = *(_DWORD *)v30;
        *(_DWORD *)(v16[14] + 4LL) = *(_DWORD *)(v30 + 4);
        if ( *(_DWORD *)(v30 + 4) != 0 )
        {
          do
          {
            v34 = 8LL * v4;
            v35 = 2LL * v4++;
            *(_DWORD *)(*(_QWORD *)(v16[14] + 8LL) + v34 + 4) = *(_DWORD *)(*(_QWORD *)(v30 + 8) + 8 * v35 + 4);
            *(_DWORD *)(v34 + *(_QWORD *)(v16[14] + 8LL)) = *(_DWORD *)(*(_QWORD *)(v30 + 8) + 8 * v35);
          }
          while ( v4 < *(_DWORD *)(v30 + 4) );
        }
        *(_QWORD *)(v16[14] + 8LL) -= v15;
        v16[14] -= v15;
      }
      else
      {
        v16[14] = 0;
      }
    }
  }
  return 0;
}


// ==================== 0x180023f60: KSecReferenceListEntryPaged ====================
__int64 __fastcall KSecReferenceListEntryPaged(__int64 a1, ULONG64 a2, signed __int32 a3, char a4)
{
  signed __int32 v4; // ecx

  if ( a2 < MmUserProbeAddress )
    return 3221225480LL;
  v4 = a3 & 0xFFFFFF | 0x78000000;
  if ( a4 == 0 )
    v4 = a3;
  if ( a3 != _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 20), v4, a3) )
    return 3221225480LL;
  if ( a4 == 0 )
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 16));
  return 0;
}


// ==================== 0x180023fb0: KSecDereferenceListEntryPaged ====================
_BOOL8 __fastcall KSecDereferenceListEntryPaged(__int64 a1, __int64 a2, _BYTE *a3)
{
  _BOOL8 result; // rax

  result = _InterlockedAdd((volatile signed __int32 *)(a2 + 16), 0xFFFFFFFF) == 0;
  if ( a3 != nullptr )
    *a3 = result;
  return result;
}


// ==================== 0x180023fe0: RecordAsyncCallPerfCounts ====================
void __fastcall RecordAsyncCallPerfCounts(int a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 CurrentAsyncPerfCounterSet; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  volatile signed __int64 *v12; // rbx
  volatile signed __int64 *v13; // rsi
  volatile signed __int64 *v14; // rdi
  LARGE_INTEGER PerformanceCounter; // rax
  char v16; // [rsp+58h] [rbp+20h] BYREF

  KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)&v16);
  if ( KsecddLsaStateRef::IsValid((KsecddLsaStateRef *)&v16) )
  {
    v6 = KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)&v16);
    CurrentAsyncPerfCounterSet = KsecGetCurrentAsyncPerfCounterSet(v6);
    switch ( a1 )
    {
      case 0:
        v9 = 88;
        v10 = 96;
        v11 = 104;
        break;
      case 1:
        v9 = 64;
        v10 = 72;
        v11 = 80;
        break;
      case 2:
        v9 = 40;
        v11 = 56;
        v10 = 48;
        break;
      case 3:
        v9 = 112;
        v10 = 120;
        v11 = 128;
        break;
      default:
        goto LABEL_12;
    }
    v12 = (volatile signed __int64 *)(CurrentAsyncPerfCounterSet + v10);
    v13 = (volatile signed __int64 *)(CurrentAsyncPerfCounterSet + v9);
    v14 = (volatile signed __int64 *)(CurrentAsyncPerfCounterSet + v11);
    if ( CurrentAsyncPerfCounterSet + v9 != 0 && v12 != nullptr && v14 != nullptr )
    {
      PerformanceCounter = KeQueryPerformanceCounter(nullptr);
      _InterlockedIncrement64(v13);
      _InterlockedAdd64(v12, PerformanceCounter.QuadPart - a2);
      _InterlockedAdd64(v14, PerformanceCounter.QuadPart - a3);
    }
  }
LABEL_12:
  KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v16);
}


// ==================== 0x1800240e0: SspiCreateAsyncContext ====================
SspiAsyncContext *__stdcall SspiCreateAsyncContext()
{
  SspiAsyncContext *result; // rax
  SspiAsyncContext *v1; // rbx

  result = (SspiAsyncContext *)ExAllocateFromLookasideListEx(&stru_180019650);
  v1 = result;
  if ( result != nullptr )
  {
    memset(result, 0, 0xF0u);
    *((_DWORD *)v1 + 5) = -2146893054;
    return v1;
  }
  return result;
}


// ==================== 0x180024130: PendingCallPullBatch ====================
PLIST_ENTRY __fastcall PendingCallPullBatch(_QWORD *a1, __int64 a2)
{
  struct _LIST_ENTRY *v2; // rbp
  KSPIN_LOCK *v4; // rsi
  PLIST_ENTRY v5; // rbx
  PLIST_ENTRY v6; // rax
  struct _LIST_ENTRY *Blink; // rcx

  v2 = (struct _LIST_ENTRY *)(a2 + 176);
  v4 = (KSPIN_LOCK *)(a2 + 168);
  v5 = nullptr;
  *a1 = 0;
  v6 = ExInterlockedRemoveHeadList((PLIST_ENTRY)(a2 + 176), (PKSPIN_LOCK)(a2 + 168));
  if ( v6 != nullptr )
  {
    while ( *a1 < 0x4000u )
    {
      *a1 += LODWORD(v6[1].Flink[2].Blink);
      if ( v5 != nullptr )
      {
        Blink = v5->Blink;
        if ( Blink->Flink != v5 )
          __fastfail(3u);
        v6->Flink = v5;
        v6->Blink = Blink;
        Blink->Flink = v6;
        v5->Blink = v6;
      }
      else
      {
        v5 = v6;
        v6->Blink = v6;
        v6->Flink = v6;
      }
      v6 = ExInterlockedRemoveHeadList(v2, v4);
      if ( v6 == nullptr )
        return v5;
    }
    ExInterlockedInsertHeadList(v2, v6, v4);
  }
  return v5;
}


// ==================== 0x180024210: SspiFreeAsyncContext ====================
void __stdcall SspiFreeAsyncContext(SspiAsyncContext *Handle)
{
  SspiAsyncContext *v1; // r9
  unsigned __int64 v2; // r8

  if ( Handle != nullptr )
  {
    v1 = Handle;
    v2 = 60;
    if ( ((unsigned __int8)Handle & 4) != 0 )
    {
      *(_DWORD *)Handle = -1515870811;
      v1 = (SspiAsyncContext *)((char *)Handle + 4);
      v2 = 59;
    }
    memset(v1, 0xA5u, 8 * (v2 >> 1));
    if ( (v2 & 1) != 0 )
      *((_DWORD *)v1 + v2 - 1) = -1515870811;
    ExFreeToLookasideListEx(&stru_180019650, Handle);
  }
}


// ==================== 0x180024290: PendingCallDelete ====================
void __fastcall PendingCallDelete(_QWORD *Entry)
{
  void *v2; // rcx

  v2 = (void *)Entry[2];
  if ( v2 != nullptr )
    ExFreePoolWithTag(v2, 0);
  ExFreeToLookasideListEx(&stru_180019770, Entry);
}


// ==================== 0x1800242e0: DeleteSecurityContextMarshalParams ====================
__int64 __fastcall DeleteSecurityContextMarshalParams(_QWORD *a1, __int64 *a2, _DWORD *a3)
{
  __int64 Pool2; // rax
  _QWORD *v7; // rdx

  *a3 = 80;
  Pool2 = ExAllocatePool2(256, 80, 1131180883);
  if ( Pool2 != 0 )
  {
    *a2 = Pool2;
    v7 = (_QWORD *)a1[5];
    if ( v7 != nullptr )
    {
      *(_QWORD *)(Pool2 + 56) = *v7;
      *(_QWORD *)(Pool2 + 64) = v7[1];
    }
    *(_DWORD *)(Pool2 + 72) = *a1 != 0;
    return 0;
  }
  else
  {
    *a3 = 0;
    return 3221225626LL;
  }
}


// ==================== 0x180024370: CallInProgressStarted ====================
__int64 __fastcall CallInProgressStarted(__int64 a1)
{
  LARGE_INTEGER *v2; // rdi

  if ( *(_QWORD *)(a1 + 24) == 0 )
  {
    **(_QWORD **)(a1 + 16) = 0;
    return 0;
  }
  **(_QWORD **)(a1 + 16) = ExAllocateFromLookasideListEx(&Lookaside);
  v2 = **(LARGE_INTEGER ***)(a1 + 16);
  if ( v2 != nullptr )
  {
    *v2 = *(LARGE_INTEGER *)(a1 + 24);
    v2[1] = *(LARGE_INTEGER *)(a1 + 32);
    v2[2] = KeQueryPerformanceCounter(nullptr);
    return 0;
  }
  return 3221225626LL;
}


// ==================== 0x180024400: CallInProgressCompleted ====================
__int64 __fastcall CallInProgressCompleted(__int64 a1, __int64 a2, unsigned int a3)
{
  _QWORD *v3; // rbx

  v3 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 != 0 )
  {
    ((void (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD, _QWORD))*v3)(v3[1], *(unsigned int *)(a1 + 8), a2, a3, v3[2]);
    ExFreeToLookasideListEx(&Lookaside, v3);
  }
  return 0;
}


// ==================== 0x180024460: SecpAddCredentials ====================
__int64 __fastcall SecpAddCredentials(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        unsigned __int8 **a4,
        int a5,
        unsigned __int8 *a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9,
        _WORD *a10)
{
  __int128 *v11; // rbx
  char v13; // r12
  unsigned int v14; // esi
  __int64 result; // rax
  char *v16; // rdi
  unsigned __int8 *v17; // rdx
  int v18; // eax
  __int128 v19; // xmm0
  __int64 v20; // rdx
  __int64 v21; // rcx
  int inserted; // ebx
  __int64 v23; // r8
  __int64 CurrentProcess; // rax
  int v25; // eax
  __int64 v26; // r15
  const void *v27; // rdx
  char v28; // [rsp+20h] [rbp-E0h]
  _QWORD v29[64]; // [rsp+30h] [rbp-D0h] BYREF
  char v30; // [rsp+270h] [rbp+170h]

  v11 = a2;
  memset(&v29[26], 0, 0x128u);
  v13 = 0;
  v30 = 0;
  v14 = 288;
  v28 = 0;
  if ( DebugInfoLevel != 0 )
    LsapDebugOut(4, "Entered AddCredential\n");
  result = IsOkayToExec();
  if ( (int)result >= 0 )
  {
    memset(v29, 0, 0xD0u);
    v16 = (char *)&v29[27];
    v29[0] = 10485880;
    v29[5] = 19;
    v29[7] = 0;
    LOWORD(v29[6]) = *a10;
    if ( a3 != 0 )
    {
      if ( DebugInfoLevel != 0 )
        LsapDebugOut(16, "    Principal = %wZ \n", a3);
      *(_OWORD *)&v29[10] = *(_OWORD *)a3;
      v26 = LOWORD(v29[10]);
      if ( (unsigned int)LOWORD(v29[10]) - 1 > 0x11F )
      {
        inserted = KsecInsertValidAddress(*(unsigned __int8 **)(a3 + 8), *(unsigned __int16 *)(a3 + 2), 2, -3);
        if ( inserted < 0 )
          return (unsigned int)inserted;
        v30 = 1;
      }
      else
      {
        v27 = *(const void **)(a3 + 8);
        v29[11] = 216;
        memmove(&v29[27], v27, LOWORD(v29[10]));
        v16 = (char *)&v29[27] + v26;
        v14 = 288 - v26;
      }
      v11 = a2;
    }
    else
    {
      v29[11] = 0;
      LODWORD(v29[10]) = 0;
    }
    *(_OWORD *)&v29[12] = *(_OWORD *)a4;
    if ( LOWORD(v29[12]) > v14 )
    {
      inserted = KsecInsertValidAddress(a4[1], *((unsigned __int16 *)a4 + 1), 2, -3);
      if ( inserted < 0 )
      {
LABEL_23:
        if ( v30 != 0 )
          KsecRemoveValidAddress(*(unsigned __int8 **)(a3 + 8));
        if ( v28 != 0 )
          KsecRemoveValidAddress(a4[1]);
        if ( v13 != 0 )
          KsecRemoveValidAddress(a6);
        return (unsigned int)inserted;
      }
      v11 = a2;
      v28 = 1;
    }
    else
    {
      v17 = a4[1];
      v29[13] = v16 - (char *)v29;
      memmove(v16, v17, LOWORD(v29[12]));
      v18 = *(unsigned __int16 *)a4;
      LOWORD(v16) = v18 + (_WORD)v16;
      v14 -= v18;
    }
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(16, "    PackageName = %wZ  \n", a4);
    v19 = *v11;
    LODWORD(v29[14]) = a5;
    *(_OWORD *)&v29[8] = v19;
    v29[16] = a6;
    inserted = KsecInsertValidAddress(a6, 0, 3, -3);
    if ( inserted >= 0 )
    {
      v13 = 1;
      v29[17] = a7;
      v29[18] = a8;
      if ( v14 != 288 )
      {
        WORD1(v29[0]) = (_WORD)v16 - (unsigned __int16)v29;
        LOWORD(v29[0]) = WORD1(v29[0]) - 40;
      }
      CurrentProcess = PsGetCurrentProcess(v21, v20, v23);
      if ( PsGetProcessSecurityPort(CurrentProcess) == 1 )
      {
        inserted = -1073741558;
      }
      else
      {
        if ( KSecLsaBp != 0 )
        {
          LOWORD(v29[6]) |= 1u;
          KSecLsaBp = 0;
        }
        v25 = KsecCallRpcSPM((__int64)v29, (__int64)v29);
        inserted = v25;
        if ( v25 < 0 )
        {
          if ( DebugInfoLevel != 0 )
            LsapDebugOut(1, "CallSPM: KsecCallRpcSPM failed: 0x%lx\n", v25);
          LOWORD(v29[6]) |= 1u;
          HIDWORD(v29[5]) = inserted;
        }
        else
        {
          inserted = HIDWORD(v29[5]);
        }
      }
      if ( DebugInfoLevel != 0 )
        LsapDebugOut(4, "AddCredentials API Ret = %x\n", inserted);
      if ( a9 != nullptr )
        *a9 = v29[19];
      *(_DWORD *)a10 = LOWORD(v29[6]);
    }
    goto LABEL_23;
  }
  return result;
}


// ==================== 0x180024810: InitializeSecurityContextW ====================
SECURITY_STATUS __stdcall InitializeSecurityContextW(
        PCredHandle phCredential,
        PCtxtHandle phContext,
        PSECURITY_STRING pTargetName,
        unsigned int fContextReq,
        unsigned int Reserved1,
        unsigned int TargetDataRep,
        PSecBufferDesc pInput,
        unsigned int Reserved2,
        PCtxtHandle phNewContext,
        PSecBufferDesc pOutput,
        unsigned int *pfContextAttr,
        PTimeStamp ptsExpiry)
{
  __int128 *v13; // r9

  v13 = &xmmword_180019718;
  if ( pTargetName != nullptr )
    LODWORD(v13) = (_DWORD)pTargetName;
  return KsecProcessSecurityContext(
           0,
           (_DWORD)phCredential,
           (_DWORD)phContext,
           (_DWORD)v13,
           (__int64)pInput,
           fContextReq,
           TargetDataRep,
           (__int64)phNewContext,
           (__int64)pOutput,
           (__int64)pfContextAttr,
           (__int64)ptsExpiry);
}


// ==================== 0x180024890: AcceptSecurityContext ====================
SECURITY_STATUS __stdcall AcceptSecurityContext(
        PCredHandle phCredential,
        PCtxtHandle phContext,
        PSecBufferDesc pInput,
        unsigned int fContextReq,
        unsigned int TargetDataRep,
        PCtxtHandle phNewContext,
        PSecBufferDesc pOutput,
        unsigned int *pfContextAttr,
        PTimeStamp ptsExpiry)
{
  return KsecProcessSecurityContext(
           0,
           (_DWORD)phCredential,
           (_DWORD)phContext,
           0,
           (__int64)pInput,
           fContextReq,
           TargetDataRep,
           (__int64)phNewContext,
           (__int64)pOutput,
           (__int64)pfContextAttr,
           (__int64)ptsExpiry);
}


// ==================== 0x180024900: SspiAcceptSecurityContextAsync ====================
SECURITY_STATUS __stdcall SspiAcceptSecurityContextAsync(
        SspiAsyncContext *AsyncContext,
        PCredHandle phCredential,
        PCtxtHandle phContext,
        PSecBufferDesc pInput,
        unsigned int fContextReq,
        unsigned int TargetDataRep,
        PCtxtHandle phNewContext,
        PSecBufferDesc pOutput,
        unsigned int *pfContextAttr,
        PTimeStamp ptsExpiry)
{
  if ( AsyncContext == nullptr || *((_DWORD *)AsyncContext + 5) == 590696 )
    return -2146892963;
  *pfContextAttr = 0;
  if ( ptsExpiry != nullptr )
    ptsExpiry->QuadPart = 0;
  return KsecProcessSecurityContext(
           (_DWORD)AsyncContext,
           (_DWORD)phCredential,
           (_DWORD)phContext,
           0,
           (__int64)pInput,
           fContextReq,
           TargetDataRep,
           (__int64)phNewContext,
           (__int64)pOutput,
           (__int64)pfContextAttr,
           (__int64)ptsExpiry);
}


// ==================== 0x180024990: KsecProcessSecurityContext ====================
__int64 __fastcall KsecProcessSecurityContext(
        __int64 a1,
        __int128 *a2,
        unsigned __int64 *a3,
        __int64 a4,
        _SecBufferDesc *a5,
        int a6,
        int a7,
        unsigned __int64 *a8,
        __int64 a9,
        _DWORD *a10,
        __int64 *a11)
{
  __int64 v11; // r10
  int v12; // ebx
  _DWORD *v13; // rdi
  __int64 *v15; // rcx
  __int64 v16; // r11
  int v19; // edi
  __m128i v20; // xmm6
  __int64 v21; // rax
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int64 v25; // r8
  __int64 v26; // r9
  unsigned int cBuffers; // ecx
  __int64 v28; // rdx
  __int64 *p_pvBuffer; // rax
  int v30; // ecx
  __int64 v31; // rdx
  char v32; // r13
  unsigned __int64 v33; // r15
  unsigned __int64 v34; // r14
  int v35; // ebx
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 (__fastcall *v38)(unsigned __int64, __m128i *, __int64 *); // rax
  bool v40; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v41; // [rsp+88h] [rbp-78h] BYREF
  __int64 v42; // [rsp+90h] [rbp-70h] BYREF
  __int64 v43; // [rsp+98h] [rbp-68h] BYREF
  __m128i v44; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v45; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v46; // [rsp+C0h] [rbp-40h]
  __int128 v47; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v48; // [rsp+E0h] [rbp-20h] BYREF

  v11 = a9;
  v12 = 0;
  v13 = a10;
  v15 = a11;
  v16 = a4;
  v41 = a11;
  v42 = a4;
  v43 = a9;
  v44.m128i_i64[0] = (__int64)a10;
  v45 = 0u;
  v48 = 0u;
  v47 = 0u;
  if ( a3 == nullptr && a2 == nullptr || a8 == nullptr )
    return (unsigned int)-2146893055;
  if ( a2 != nullptr )
    v47 = *a2;
  v46 = *(_OWORD *)a8;
  if ( a3 != nullptr )
  {
    v20 = *(__m128i *)a3;
    v19 = MapKernelContextHandle(a3, (__int64)&v48);
    if ( v19 < 0 )
      return (unsigned int)v19;
    v21 = v47;
    v11 = v43;
    if ( a2 == nullptr )
      v21 = v48;
    v16 = v42;
    v13 = (_DWORD *)v44.m128i_i64[0];
    v15 = v41;
    *(_QWORD *)&v47 = v21;
  }
  else
  {
    v20 = v45;
  }
  if ( *(_DWORD *)(v11 + 4) > 0x12u )
    return (unsigned int)-2146892963;
  if ( a1 != 0 )
  {
    v22 = v47;
    *(_DWORD *)(a1 + 20) = 590696;
    v23 = v48;
    *(_QWORD *)(a1 + 224) = ProcessSecurityContextMarshalParams;
    *(_QWORD *)(a1 + 32) = a1;
    *(_QWORD *)(a1 + 232) = ProcessSecurityContextUnMarshalResponse;
    LOBYTE(v12) = v16 == 0;
    *(_OWORD *)(a1 + 40) = v22;
    *(_DWORD *)(a1 + 88) = a6;
    v24 = v46;
    *(_QWORD *)(a1 + 120) = v15;
    *(_OWORD *)(a1 + 160) = v24;
    *(_QWORD *)(a1 + 72) = v16;
    *(_OWORD *)(a1 + 56) = v23;
    *(_QWORD *)(a1 + 80) = a5;
    *(_DWORD *)(a1 + 92) = a7;
    *(_QWORD *)(a1 + 96) = a8;
    *(_QWORD *)(a1 + 104) = v11;
    *(_QWORD *)(a1 + 112) = v13;
    *(_OWORD *)(a1 + 128) = v23;
    *(__m128i *)(a1 + 144) = v20;
    return (unsigned int)CallAsyncFunction(a1, v12 + 1);
  }
  v40 = false;
  v25 = 0;
  v44 = 0u;
  v26 = 0;
  LODWORD(v42) = 0;
  if ( a5 != nullptr )
  {
    cBuffers = a5->cBuffers;
    if ( cBuffers != 0 )
    {
      v28 = cBuffers;
      p_pvBuffer = (__int64 *)&a5->pBuffers->pvBuffer;
      do
      {
        v30 = *((_DWORD *)p_pvBuffer - 1);
        if ( v30 == 129 )
        {
          v25 = *p_pvBuffer;
        }
        else if ( v30 == 130 )
        {
          v26 = *p_pvBuffer;
        }
        p_pvBuffer += 2;
        --v28;
      }
      while ( v28 != 0 );
    }
  }
  v19 = SspipProcessSecurityContext(&v47, &v48, v16, a5, a6, a7, a8, v11, v13, v41, &v40, (__int64)&v44, &v42, v25, v26);
  v32 = v42;
  v45 = v44;
  if ( v19 >= 0 )
  {
    if ( v40 )
    {
      v33 = a8[1];
      if ( v33 != 0 && (v34 = *a8, *a8 != 0) )
      {
        v43 = 0;
        KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)&v41);
        if ( !KsecddLsaStateRef::IsValid((KsecddLsaStateRef *)&v41) )
        {
          v35 = -1073741058;
          KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v41);
          goto LABEL_40;
        }
        v36 = KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)&v41);
        if ( *(_QWORD *)(v36 + 464) == 0 )
        {
          v35 = -1073741823;
          KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v41);
          goto LABEL_40;
        }
        if ( v34 >= *(unsigned int *)(v36 + 472)
          || (_mm_lfence(), (v37 = *(_QWORD *)(*(_QWORD *)(v36 + 464) + 8 * v34)) == 0) )
        {
          v35 = -2146893055;
          KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v41);
          goto LABEL_40;
        }
        v38 = *(__int64 (__fastcall **)(unsigned __int64, __m128i *, __int64 *))(v37 + 16);
        if ( v38 == nullptr )
        {
          v35 = -2146893054;
          KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v41);
          goto LABEL_40;
        }
        v35 = v38(v33, &v45, &v43);
        KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v41);
        if ( v35 >= 0 )
        {
          a8[1] = v43;
LABEL_40:
          if ( v35 >= 0 )
            return (unsigned int)v19;
        }
      }
      else
      {
        v35 = -2146893056;
      }
      if ( a3 == nullptr || (v32 & 0x20) != 0 )
      {
        DeleteSecurityContextInternal(0, v31, a8);
        *(_OWORD *)a8 = v46;
      }
      return (unsigned int)v35;
    }
    if ( a3 != nullptr && a8[1] == *((_QWORD *)&v48 + 1) )
      *(__m128i *)a8 = v20;
  }
  return (unsigned int)v19;
}


// ==================== 0x180024d70: CredMarshalTargetInfo ====================
__int64 __fastcall CredMarshalTargetInfo(__int64 a1, _QWORD *a2, unsigned int *a3)
{
  int v3; // eax
  int v5; // ecx
  _WORD *v7; // rax
  __int64 v8; // r15
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned __int16 v11; // bx
  __int64 v12; // rax
  unsigned __int16 v13; // di
  __int64 v14; // rax
  unsigned __int16 v15; // si
  __int64 v16; // rax
  unsigned __int16 v17; // r14
  __int64 v18; // rax
  unsigned __int16 v19; // r15
  int v20; // eax
  int v21; // r10d
  unsigned __int16 v22; // r9
  unsigned __int16 v23; // r11
  void *Pool2; // rax
  void *v25; // rsi
  __int64 v27; // r9
  __int64 v28; // r11
  __int64 v29; // rbx
  __int64 v30; // rdi
  __int64 v31; // rsi
  __int64 v32; // r14
  char *v33; // rbx
  unsigned __int64 v34; // rdi
  char *v35; // rdi
  unsigned __int64 v36; // rbx
  unsigned __int64 v37; // rbx
  unsigned __int64 v38; // rbx
  unsigned __int64 v39; // rbx
  unsigned __int64 v40; // rbx
  unsigned __int64 v41; // rbx
  void *v42; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v43; // [rsp+28h] [rbp-38h] BYREF
  unsigned int *v44; // [rsp+30h] [rbp-30h]
  _DWORD v45[3]; // [rsp+38h] [rbp-28h] BYREF
  __m128i v46; // [rsp+44h] [rbp-1Ch]

  v3 = *(_DWORD *)(a1 + 56);
  v5 = *(_DWORD *)(a1 + 60);
  v45[1] = v3;
  v44 = a3;
  v7 = *(_WORD **)a1;
  v45[0] = -1853528779;
  v45[2] = v5;
  v8 = -1;
  v46 = 0;
  if ( v7 != nullptr )
  {
    v27 = -1;
    do
      ++v27;
    while ( v7[v27] != 0 );
    v46.m128i_i16[0] = 2 * v27;
  }
  else
  {
    v46.m128i_i16[0] = 0;
  }
  v9 = *(_QWORD *)(a1 + 8);
  if ( v9 != 0 )
  {
    v28 = -1;
    do
      ++v28;
    while ( *(_WORD *)(v9 + 2 * v28) != 0 );
    v46.m128i_i16[1] = 2 * v28;
  }
  else
  {
    v46.m128i_i16[1] = 0;
  }
  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 != 0 )
  {
    v29 = -1;
    do
      ++v29;
    while ( *(_WORD *)(v10 + 2 * v29) != 0 );
    v11 = 2 * v29;
    v46.m128i_i16[2] = v11;
  }
  else
  {
    v11 = 0;
    v46.m128i_i16[2] = 0;
  }
  v12 = *(_QWORD *)(a1 + 24);
  if ( v12 != 0 )
  {
    v30 = -1;
    do
      ++v30;
    while ( *(_WORD *)(v12 + 2 * v30) != 0 );
    v13 = 2 * v30;
    v46.m128i_i16[3] = v13;
  }
  else
  {
    v13 = 0;
    v46.m128i_i16[3] = 0;
  }
  v14 = *(_QWORD *)(a1 + 32);
  if ( v14 != 0 )
  {
    v31 = -1;
    do
      ++v31;
    while ( *(_WORD *)(v14 + 2 * v31) != 0 );
    v15 = 2 * v31;
    v46.m128i_i16[4] = v15;
  }
  else
  {
    v15 = 0;
    v46.m128i_i16[4] = 0;
  }
  v16 = *(_QWORD *)(a1 + 40);
  if ( v16 != 0 )
  {
    v32 = -1;
    do
      ++v32;
    while ( *(_WORD *)(v16 + 2 * v32) != 0 );
    v17 = 2 * v32;
    v46.m128i_i16[5] = v17;
  }
  else
  {
    v17 = 0;
    v46.m128i_i16[5] = 0;
  }
  v18 = *(_QWORD *)(a1 + 48);
  if ( v18 != 0 )
  {
    do
      ++v8;
    while ( *(_WORD *)(v18 + 2 * v8) != 0 );
    v19 = 2 * v8;
    v46.m128i_i16[6] = v19;
  }
  else
  {
    v19 = 0;
    v46.m128i_i16[6] = 0;
  }
  CredpMarshalSize(4 * v5);
  v20 = CredpMarshalSize(0x1Cu);
  v43 = v23 + v11 + v13 + v15 + v17 + v19 + v20 + v21 + 12 + v22;
  Pool2 = (void *)ExAllocatePool2(256, v43 + 2LL, 1230267731);
  v25 = Pool2;
  if ( Pool2 == nullptr )
    return 3221225626LL;
  v42 = Pool2;
  CredpMarshalBytes(&v42, v45, 28);
  CredpMarshalBytes(&v42, *(_QWORD *)(a1 + 64), (unsigned int)(4 * *(_DWORD *)(a1 + 60)));
  if ( v46.m128i_i16[0] != 0 )
  {
    v33 = (char *)v42;
    v34 = v46.m128i_u16[0];
    memmove(v42, *(const void **)a1, v46.m128i_u16[0]);
    v35 = &v33[2 * (v34 >> 1)];
    v42 = v35;
  }
  else
  {
    v35 = (char *)v42;
  }
  if ( v46.m128i_i16[1] != 0 )
  {
    v36 = v46.m128i_u16[1];
    memmove(v35, *(const void **)(a1 + 8), v46.m128i_u16[1]);
    v35 += 2 * (v36 >> 1);
    v42 = v35;
  }
  if ( v46.m128i_i16[2] != 0 )
  {
    v37 = v46.m128i_u16[2];
    memmove(v35, *(const void **)(a1 + 16), v46.m128i_u16[2]);
    v35 += 2 * (v37 >> 1);
    v42 = v35;
  }
  if ( v46.m128i_i16[3] != 0 )
  {
    v38 = v46.m128i_u16[3];
    memmove(v35, *(const void **)(a1 + 24), v46.m128i_u16[3]);
    v35 += 2 * (v38 >> 1);
    v42 = v35;
  }
  if ( v46.m128i_i16[4] != 0 )
  {
    v39 = v46.m128i_u16[4];
    memmove(v35, *(const void **)(a1 + 32), v46.m128i_u16[4]);
    v35 += 2 * (v39 >> 1);
    v42 = v35;
  }
  if ( v46.m128i_i16[5] != 0 )
  {
    v40 = v46.m128i_u16[5];
    memmove(v35, *(const void **)(a1 + 40), v46.m128i_u16[5]);
    v35 += 2 * (v40 >> 1);
    v42 = v35;
  }
  if ( v46.m128i_i16[6] != 0 )
  {
    v41 = v46.m128i_u16[6];
    memmove(v35, *(const void **)(a1 + 48), v46.m128i_u16[6]);
    v42 = &v35[2 * (v41 >> 1)];
  }
  CredpMarshalBytes(&v42, &v43, 4);
  *(_WORD *)v42 = 0;
  *v44 = v43;
  *a2 = v25;
  return 0;
}


// ==================== 0x18002518c: CredpMarshalBytes ====================
__int64 __fastcall CredpMarshalBytes(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // edi
  unsigned int v7; // ebx
  unsigned int v8; // r9d
  __int64 result; // rax
  unsigned int v10; // r9d
  unsigned int v11; // r9d
  int v12; // [rsp+50h] [rbp+18h] BYREF

  if ( a3 != 0 )
  {
    v3 = 0;
    v12 = 0;
    do
    {
      v7 = a3 - v3;
      if ( a3 - v3 <= 3 )
      {
        if ( v7 != 3 )
        {
          LOWORD(v12) = 0;
          BYTE2(v12) = 0;
        }
      }
      else
      {
        v7 = 3;
      }
      memmove(&v12, (const void *)(a2 + v3), v7);
      CredpMarshalChar(a1, v12 & 0x3F);
      result = CredpMarshalChar(a1, (v8 >> 6) & 0x3F);
      if ( v7 > 1 )
      {
        result = CredpMarshalChar(a1, (v10 >> 12) & 0x3F);
        if ( v7 > 2 )
          result = CredpMarshalChar(a1, (v11 >> 18) & 0x3F);
      }
      v3 += 3;
    }
    while ( v3 < a3 );
  }
  return result;
}


// ==================== 0x180025264: CredpMarshalChar ====================
__int64 __fastcall CredpMarshalChar(_WORD **a1, unsigned int a2)
{
  _WORD *v2; // r8
  __int64 result; // rax
  _DWORD v4[16]; // [rsp+0h] [rbp-50h] BYREF

  v2 = *a1;
  qmemcpy(v4, "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789#-", sizeof(v4));
  if ( a2 > 0x3F )
    result = 61;
  else
    result = *((unsigned __int8 *)v4 + a2);
  *v2 = result;
  ++*a1;
  return result;
}


// ==================== 0x180025330: SspiSetAsyncNotifyCallback ====================
SECURITY_STATUS __stdcall SspiSetAsyncNotifyCallback(
        SspiAsyncContext *Context,
        SspiAsyncNotifyCallback Callback,
        void *CallbackData)
{
  if ( Context == nullptr || *((_DWORD *)Context + 5) == 590696 )
    return -2146892963;
  *(_QWORD *)Context = Callback;
  *((_QWORD *)Context + 1) = CallbackData;
  return 0;
}


// ==================== 0x180025360: SecpQueryContextAttributes ====================
__int64 __fastcall SecpQueryContextAttributes(
        __int64 a1,
        const void **a2,
        int a3,
        __int64 a4,
        unsigned int *a5,
        _QWORD *a6,
        _WORD *a7)
{
  unsigned int v11; // ebx
  __int64 result; // rax
  __int64 v13; // rcx
  __int128 v14; // xmm0
  int v15; // ebp
  _QWORD *v16; // rax
  int v17; // ecx
  _QWORD v18[64]; // [rsp+20h] [rbp-2D8h] BYREF
  _BYTE v19[160]; // [rsp+220h] [rbp-D8h] BYREF

  memset(&v18[26], 0, 0x128u);
  memset(v19, 0, 0x98u);
  v11 = 0;
  *a5 = 0;
  result = IsOkayToExec();
  if ( (int)result >= 0 )
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(4, "QueryContextAttributes\n");
    memset(v18, 0, 0xD0u);
    v14 = *(_OWORD *)a2;
    LOWORD(v18[6]) = *a7;
    v18[12] = v19;
    v18[0] = 6815808;
    v18[5] = 17;
    v18[7] = 0;
    *(_OWORD *)&v18[8] = v14;
    LODWORD(v18[10]) = a3;
    v18[11] = a4;
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(16, "    Context = %p:%p\n", a2[1], *a2);
    v15 = CallSPM(v13, v18, v18);
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(4, "QueryContextAttributes scRet = %x\n", HIDWORD(v18[5]));
    v16 = v19;
    if ( v15 >= 0 )
      v15 = HIDWORD(v18[5]);
    do
    {
      if ( *v16 == 0 )
        break;
      *a6 = *v16;
      ++v11;
      ++a6;
      ++v16;
    }
    while ( v11 < 0x12 );
    v17 = LOWORD(v18[6]);
    *a5 = v11;
    *(_DWORD *)a7 = v17;
    return (unsigned int)v15;
  }
  return result;
}


// ==================== 0x180025510: SspiGetAsyncCallStatus ====================
SECURITY_STATUS __stdcall SspiGetAsyncCallStatus(SspiAsyncContext *Handle)
{
  if ( Handle != nullptr )
    return *((_DWORD *)Handle + 5);
  else
    return -2146892963;
}


// ==================== 0x180025530: DeleteSecurityContext ====================
SECURITY_STATUS __stdcall DeleteSecurityContext(PCtxtHandle phContext)
{
  __int64 v1; // rdx

  return DeleteSecurityContextInternal(0, v1, phContext);
}


// ==================== 0x180025550: SspiDeleteSecurityContextAsync ====================
SECURITY_STATUS __stdcall SspiDeleteSecurityContextAsync(SspiAsyncContext *AsyncContext, PCtxtHandle phContext)
{
  if ( AsyncContext == nullptr || *((_DWORD *)AsyncContext + 5) == 590696 )
    return -2146892963;
  else
    return DeleteSecurityContextInternal(AsyncContext, phContext, phContext);
}


// ==================== 0x180025580: DeleteSecurityContextInternal ====================
__int64 __fastcall DeleteSecurityContextInternal(__int64 a1, __int64 a2, unsigned __int64 *a3)
{
  int v3; // edi
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rbp
  int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 (__fastcall *v11)(unsigned __int64, char *); // rax
  int v12; // eax
  char v15[8]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v16; // [rsp+28h] [rbp-30h] BYREF

  v3 = 0;
  v16 = 0;
  if ( a3 == nullptr )
  {
    v8 = -2146893055;
    v12 = -2146893055;
    goto LABEL_21;
  }
  v6 = *a3;
  v7 = a3[1];
  KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)v15);
  if ( !KsecddLsaStateRef::IsValid((KsecddLsaStateRef *)v15) )
  {
    v8 = -1073741058;
    KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)v15);
    goto LABEL_17;
  }
  v9 = KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)v15);
  if ( *(_QWORD *)(v9 + 464) == 0 )
  {
    v8 = -1073741823;
    KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)v15);
    goto LABEL_17;
  }
  if ( v6 >= *(unsigned int *)(v9 + 472) || (_mm_lfence(), (v10 = *(_QWORD *)(*(_QWORD *)(v9 + 464) + 8 * v6)) == 0) )
  {
    v8 = -2146893055;
    KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)v15);
    goto LABEL_17;
  }
  v11 = *(__int64 (__fastcall **)(unsigned __int64, char *))(v10 + 8);
  if ( v11 == nullptr )
  {
    v8 = -2146893054;
    KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)v15);
    goto LABEL_17;
  }
  v8 = v11(v7, (char *)&v16 + 8);
  KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)v15);
  if ( v8 == -1073741816 )
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(2, "Possibly invalid handle passed to DeleteUserModeContext (incomplete? %lx)\n", a3[1]);
    v8 = 0;
  }
  else if ( v8 < 0 )
  {
    goto LABEL_17;
  }
  *(_QWORD *)&v16 = *a3;
LABEL_17:
  v12 = v8;
  if ( v8 < 0 )
  {
LABEL_21:
    v16 = *(_OWORD *)a3;
    goto LABEL_22;
  }
  if ( v8 == 590627 )
    return 0;
LABEL_22:
  if ( v12 != -2146893054 )
    v3 = v8;
  if ( v3 >= 0 && *((_QWORD *)&v16 + 1) != 0 )
  {
    if ( a1 != 0 )
    {
      *(_DWORD *)(a1 + 20) = 590696;
      *(_QWORD *)(a1 + 224) = DeleteSecurityContextMarshalParams;
      *(_QWORD *)(a1 + 32) = a1;
      *(_QWORD *)(a1 + 232) = DeleteSecurityContextUnMarshalResponse;
      *(_QWORD *)(a1 + 40) = &v16;
      return (unsigned int)CallAsyncFunction(a1, 3);
    }
    else
    {
      return (unsigned int)SspipDeleteSecurityContext(&v16);
    }
  }
  return (unsigned int)v3;
}


// ==================== 0x180025770: FreeContextBuffer ====================
SECURITY_STATUS __stdcall FreeContextBuffer(PVOID pvContextBuffer)
{
  SecFreeForKsecCaller();
  return 0;
}


// ==================== 0x180025790: KsecCreateProcessNotifyRoutine ====================
void __fastcall KsecCreateProcessNotifyRoutine(struct _EPROCESS *a1, __int64 a2, __int64 a3)
{
  if ( a3 == 0 )
  {
    KsecDisconnectRpcConnection(a1);
    KsecRemoveVmAllocations((__int64)a1);
  }
}


// ==================== 0x1800257bc: KSecInsertListEntryPaged ====================
void __fastcall KSecInsertListEntryPaged(__int64 a1, __int64 a2)
{
  ++*(_DWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 24) = a1;
}


// ==================== 0x1800257cc: SecpGetUserInfo ====================
__int64 __fastcall SecpGetUserInfo(__int64 *a1, int a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // edx
  int v11; // r8d
  _QWORD v12[64]; // [rsp+28h] [rbp-E0h] BYREF

  memset(&v12[26], 0, 0x128u);
  result = IsOkayToExec();
  if ( (int)result >= 0 )
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(4, "GetUserInfo\n");
    memset(v12, 0, 0xD0u);
    v12[0] = 5767216;
    v12[5] = 9;
    LOWORD(v12[6]) = 0;
    v12[7] = 0;
    if ( a1 != nullptr )
      v8 = *a1;
    else
      v8 = qword_1800196B0;
    v12[8] = v8;
    LODWORD(v12[9]) = a2;
    v12[10] = 0;
    v9 = CallSPM(v7, v12, v12);
    v10 = HIDWORD(v12[5]);
    v11 = v9;
    if ( v9 >= 0 )
    {
      v11 = HIDWORD(v12[5]);
      if ( v12[5] >= 0 )
        *a3 = v12[10];
    }
    if ( DebugInfoLevel != 0 )
    {
      LsapDebugOut(4, "GetUserInfo scRet = %x\n", v11);
      return HIDWORD(v12[5]);
    }
    return v10;
  }
  return result;
}


// ==================== 0x1800258f0: QuerySecurityPackageInfoW ====================
SECURITY_STATUS __stdcall QuerySecurityPackageInfoW(PSECURITY_STRING pPackageName, PSecPkgInfoW *ppPackageInfo)
{
  return SecpQueryPackageInfo(pPackageName, ppPackageInfo);
}


// ==================== 0x180025908: SecpQueryPackageInfo ====================
__int64 __fastcall SecpQueryPackageInfo(unsigned __int8 **a1, _QWORD *a2)
{
  __int64 result; // rax
  __m128i v5; // xmm0
  __int64 v6; // r15
  unsigned __int8 *v7; // rdx
  __m128i *v8; // rcx
  char v9; // si
  int v10; // ebx
  unsigned __int32 v11; // edx
  __m128i v12[32]; // [rsp+28h] [rbp-E0h] BYREF

  memset(&v12[13], 0, 0x128u);
  *a2 = 0;
  result = IsOkayToExec();
  if ( (int)result >= 0 )
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(4, "QueryPackageInfo\n");
    memset(v12, 0, 0xD0u);
    v5 = *(__m128i *)a1;
    v6 = *(unsigned __int16 *)a1;
    v12[0].m128i_i64[0] = 5767216;
    v12[2].m128i_i64[1] = 8;
    v12[3].m128i_i16[0] = 0;
    v12[3].m128i_i64[1] = 0;
    v12[4] = v5;
    if ( (unsigned int)v6 > 0x120 )
    {
      result = KsecInsertValidAddress(a1[1], *((unsigned __int16 *)a1 + 1), 2, -3);
      if ( (int)result < 0 )
        return result;
      v9 = 1;
    }
    else
    {
      v7 = a1[1];
      v12[4].m128i_i64[1] = 216;
      memmove(&v12[13].m128i_u64[1], v7, (unsigned int)v6);
      v9 = 0;
      if ( (_DWORD)v6 != 0 )
      {
        v8 = v12;
        v12[0].m128i_i16[1] = (unsigned __int16)&v12[13].m128i_u16[4] + v6 - (unsigned __int16)v12;
        v12[0].m128i_i16[0] = v12[0].m128i_i16[1] - 40;
      }
    }
    v10 = CallSPM(v8, v12, v12);
    if ( v9 != 0 )
      KsecRemoveValidAddress(a1[1]);
    v11 = v12[2].m128i_u32[3];
    if ( v10 >= 0 )
    {
      v10 = v12[2].m128i_i32[3];
      if ( v12[2].m128i_i32[3] >= 0 )
        *a2 = v12[5].m128i_i64[0];
    }
    if ( DebugInfoLevel != 0 )
    {
      LsapDebugOut(4, "QueryPackageInfo scRet = %x\n", v10);
      return v12[2].m128i_u32[3];
    }
    return v11;
  }
  return result;
}


// ==================== 0x180025ac0: LsaGetLogonSessionData ====================
__int64 LsaGetLogonSessionData()
{
  return SecpGetLogonSessionData();
}


// ==================== 0x180025ad8: SecpGetLogonSessionData ====================
__int64 __fastcall SecpGetLogonSessionData(_QWORD *a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  int v6; // ebx
  _QWORD v7[64]; // [rsp+28h] [rbp-E0h] BYREF

  memset(&v7[26], 0, 0x128u);
  result = IsOkayToExec();
  if ( (int)result >= 0 )
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(4, "GetLogonSessionData\n");
    memset(v7, 0, 0xD0u);
    v7[8] = *a1;
    v7[0] = 5242920;
    v7[5] = 21;
    LOWORD(v7[6]) = 0;
    v7[7] = 0;
    v6 = CallSPM(v5, v7, v7);
    if ( v6 >= 0 )
    {
      v6 = HIDWORD(v7[5]);
      if ( v7[5] >= 0 )
        *a2 = v7[9];
    }
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(4, "GetLogonSessionData scRet = %x\n", v6);
    return (unsigned int)v6;
  }
  return result;
}


// ==================== 0x180025bd4: CallSPM ====================
__int64 __fastcall CallSPM(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 CurrentProcess; // rax
  int v6; // eax
  unsigned int v7; // ebx

  CurrentProcess = PsGetCurrentProcess(a1, a2, a3);
  if ( PsGetProcessSecurityPort(CurrentProcess) == 1 )
    return 3221225738LL;
  if ( KSecLsaBp != 0 )
  {
    KSecLsaBp = 0;
    *(_WORD *)(a2 + 48) |= 1u;
  }
  v6 = KsecCallRpcSPM(a2, a3);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(1, "CallSPM: KsecCallRpcSPM failed: 0x%lx\n", v6);
    *(_WORD *)(a3 + 48) |= 1u;
    *(_DWORD *)(a3 + 44) = v7;
  }
  return v7;
}


// ==================== 0x180025c78: CallRpcSPM ====================
__int64 __fastcall CallRpcSPM(__int64 a1, __int64 a2, __int64 a3, void *a4)
{
  unsigned int v5; // edi
  int Pointer; // ebx
  struct _KPROCESS *CurrentProcess; // rax
  void *Src; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v12[72]; // [rsp+40h] [rbp-48h] BYREF
  size_t Size; // [rsp+90h] [rbp+8h] BYREF
  int v14; // [rsp+A0h] [rbp+18h]
  void *v15; // [rsp+A8h] [rbp+20h]

  v15 = a4;
  v14 = a3;
  v5 = a3;
  LODWORD(Size) = 0;
  Src = nullptr;
  memset(v12, 0, 48);
  if ( a1 != 0 )
  {
    CurrentProcess = (struct _KPROCESS *)PsGetCurrentProcess(a1, a2, a3);
    *(_QWORD *)(a2 + 8) = PsGetProcessId(CurrentProcess);
    *(_QWORD *)(a2 + 16) = PsGetCurrentThreadId();
    Pointer = (unsigned int)SspirCallRpc(a1, *(__int16 *)(a2 + 2), a2, (__int64)&Size, (__int64)&Src, (__int64)v12).Pointer;
    if ( Pointer >= 0 )
    {
      if ( (unsigned int)Size <= v5 )
        memmove(a4, Src, (unsigned int)Size);
      else
        Pointer = -1073741789;
    }
  }
  else
  {
    Pointer = -1073741504;
  }
  if ( Src != nullptr )
    SspiLocalFree(Src);
  return (unsigned int)Pointer;
}


// ==================== 0x180025da0: AcquireCredentialsHandleMarshalParams ====================
__int64 __fastcall AcquireCredentialsHandleMarshalParams(__int64 a1, PVOID *a2, unsigned int *a3)
{
  NTSTATUS v4; // esi
  int v5; // ecx
  unsigned __int16 *v8; // rax
  unsigned __int16 *v9; // rax
  char *v10; // rdi
  __int64 *v12; // rax
  __int64 v13; // rax
  HANDLE Handle; // [rsp+30h] [rbp-39h] BYREF
  ULONG ReturnLength; // [rsp+38h] [rbp-31h] BYREF
  __m128i v16; // [rsp+40h] [rbp-29h] BYREF
  int v17; // [rsp+50h] [rbp-19h]
  int TokenInformation; // [rsp+58h] [rbp-11h] BYREF
  __int128 v19; // [rsp+5Ch] [rbp-Dh]
  __int128 v20; // [rsp+6Ch] [rbp+3h]
  __int128 v21; // [rsp+7Ch] [rbp+13h]
  int v22; // [rsp+8Ch] [rbp+23h]

  v4 = 0;
  v5 = 0;
  v17 = 0;
  v8 = *(unsigned __int16 **)(a1 + 32);
  v16 = 0;
  if ( v8 != nullptr )
  {
    v5 = *v8;
    v17 = v5;
  }
  v9 = *(unsigned __int16 **)(a1 + 40);
  if ( v9 != nullptr )
  {
    v5 += *v9;
    v17 = v5;
  }
  if ( *(_QWORD *)(a1 + 72) != 0 )
    v17 = *(_DWORD *)(a1 + 64) + v5;
  Handle = nullptr;
  AsyncSspiMarshaler<KernelAllocator>::Allocate<_AsyncAcquireCredentialsHandleParams>(
    (AsyncSspiMarshaler<struct KernelAllocator> *)&v16,
    (struct _AsyncAcquireCredentialsHandleParams **)&Handle,
    a3);
  v10 = (char *)Handle;
  if ( Handle == nullptr )
    return 3221225626LL;
  *a2 = Handle;
  AsyncSspiMarshaler<KernelAllocator>::CopyString(
    (AsyncSspiMarshaler<struct KernelAllocator> *)&v16,
    (_UNICODE_STRING *)v10 + 3,
    *(_UNICODE_STRING **)(a1 + 32));
  AsyncSspiMarshaler<KernelAllocator>::CopyString(
    (AsyncSspiMarshaler<struct KernelAllocator> *)&v16,
    (_UNICODE_STRING *)v10 + 4,
    *(_UNICODE_STRING **)(a1 + 40));
  *((_DWORD *)v10 + 20) = *(_DWORD *)(a1 + 48);
  v12 = *(__int64 **)(a1 + 56);
  if ( v12 != nullptr )
  {
    v13 = *v12;
  }
  else
  {
    Handle = nullptr;
    v4 = ZwOpenThreadTokenEx((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 1u, 0x200u, &Handle);
    if ( v4 == -1073741700 )
      v4 = ZwOpenProcessTokenEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, 0x200u, &Handle);
    if ( v4 < 0 )
      goto LABEL_18;
    ReturnLength = 0;
    TokenInformation = 0;
    v22 = 0;
    v19 = 0;
    v20 = 0;
    v21 = 0;
    v4 = ZwQueryInformationToken(Handle, TokenStatistics, &TokenInformation, 0x38u, &ReturnLength);
    ZwClose(Handle);
    if ( v4 < 0 )
    {
LABEL_18:
      if ( *a2 != nullptr )
      {
        ExFreePoolWithTag(*a2, 0);
        *a2 = nullptr;
        *a3 = 0;
      }
      return (unsigned int)v4;
    }
    v13 = *(_QWORD *)((char *)&v19 + 4);
  }
  *(_QWORD *)(v10 + 84) = v13;
  if ( *(_QWORD *)(a1 + 72) != 0 )
  {
    *((_DWORD *)v10 + 24) = *(_DWORD *)(a1 + 64);
    *((_QWORD *)v10 + 13) = *(_QWORD *)(a1 + 72);
    AsyncSspiMarshaler<KernelAllocator>::CopyBuffer<unsigned char>(
      (AsyncSspiMarshaler<struct KernelAllocator> *)&v16,
      (unsigned __int8 **)v10 + 14,
      *(unsigned __int8 **)(a1 + 72),
      *(_DWORD *)(a1 + 64));
  }
  return (unsigned int)v4;
}


// ==================== 0x180026030: AcquireCredentialsHandleW ====================
SECURITY_STATUS __stdcall AcquireCredentialsHandleW(
        PSECURITY_STRING pPrincipal,
        PSECURITY_STRING pPackage,
        unsigned int fCredentialUse,
        void *pvLogonId,
        void *pAuthData,
        SEC_GET_KEY_FN pGetKeyFn,
        void *pvGetKeyArgument,
        PCredHandle phCredential,
        PTimeStamp ptsExpiry)
{
  return KsecAcquireCredentialsHandle(
           0,
           pPrincipal,
           pPackage,
           fCredentialUse,
           pvLogonId,
           pAuthData,
           pGetKeyFn,
           pvGetKeyArgument,
           phCredential,
           ptsExpiry);
}


// ==================== 0x1800260a0: SspiAcquireCredentialsHandleAsyncW ====================
SECURITY_STATUS __stdcall SspiAcquireCredentialsHandleAsyncW(
        SspiAsyncContext *AsyncContext,
        PSECURITY_STRING pszPrincipal,
        PSECURITY_STRING pszPackage,
        unsigned int fCredentialUse,
        void *pvLogonId,
        void *pAuthData,
        SEC_GET_KEY_FN pGetKeyFn,
        void *pvGetKeyArgument,
        PCredHandle phCredential,
        PTimeStamp ptsExpiry)
{
  if ( AsyncContext == nullptr || *((_DWORD *)AsyncContext + 5) == 590696 )
    return -2146892963;
  else
    return KsecAcquireCredentialsHandle(
             AsyncContext,
             pszPrincipal,
             pszPackage,
             fCredentialUse,
             pvLogonId,
             pAuthData,
             pGetKeyFn,
             pvGetKeyArgument,
             phCredential,
             ptsExpiry);
}


// ==================== 0x180026118: KsecAcquireCredentialsHandle ====================
__int64 __fastcall KsecAcquireCredentialsHandle(
        __int64 a1,
        __int64 a2,
        const UNICODE_STRING *a3,
        int a4,
        __int64 a5,
        PSEC_WINNT_AUTH_IDENTITY_OPAQUE AuthIdentity,
        __int64 a7,
        __int64 a8,
        _OWORD *a9,
        _DWORD *a10)
{
  char *v10; // rdi
  unsigned int v11; // eax
  char *v12; // r10
  int inserted; // ebx
  int v18; // eax
  char *v19; // r14
  int v20; // eax
  __int64 v21; // rcx
  int v23; // [rsp+40h] [rbp-40h]
  char *AuthIdentityByteArray; // [rsp+60h] [rbp-20h] BYREF
  __int64 v25; // [rsp+68h] [rbp-18h] BYREF
  __int64 v26; // [rsp+70h] [rbp-10h] BYREF
  unsigned int AuthIdentityLength; // [rsp+C0h] [rbp+40h] BYREF

  v10 = (char *)AuthIdentity;
  v11 = 0;
  v12 = nullptr;
  AuthIdentityLength = 0;
  AuthIdentityByteArray = nullptr;
  if ( a3 == nullptr )
  {
    inserted = -1073741811;
LABEL_19:
    if ( v12 != nullptr && v12 != v10 )
    {
      memset(v12, 0, v11);
      ExFreePoolWithTag(v12, 0);
    }
    return (unsigned int)inserted;
  }
  v18 = KSecLocatePackageEx(a3, 0, &v26, &v25);
  inserted = v18;
  if ( v18 < 0 )
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(1, "%!FUNC!: KSecLocatePackage failed 0x%x\n", (unsigned int)v18);
    return (unsigned int)inserted;
  }
  v19 = v10;
  if ( (unsigned __int64)v10 > MmUserProbeAddress )
  {
    if ( *(_DWORD *)v10 == 4 || *(_DWORD *)v10 == 5 )
      v20 = KSecSerializeSchannelAuthData(v10, &AuthIdentityLength, (void **)&AuthIdentityByteArray);
    else
      v20 = SspiMarshalAuthIdentity(v10, &AuthIdentityLength, &AuthIdentityByteArray);
    inserted = v20;
    if ( v20 >= 0 )
    {
      v19 = AuthIdentityByteArray;
      goto LABEL_13;
    }
LABEL_18:
    v11 = AuthIdentityLength;
    v12 = AuthIdentityByteArray;
    goto LABEL_19;
  }
  if ( v10 != nullptr )
  {
    inserted = KsecInsertValidAddress((unsigned __int8 *)v10, 0, 3, -3);
    if ( inserted < 0 )
      goto LABEL_18;
  }
LABEL_13:
  if ( a1 != 0 )
  {
    inserted = SetupAsyncAcquireCredentialsHandle(
                 a1,
                 a2,
                 (__int64)a3,
                 a4,
                 a5,
                 AuthIdentityLength,
                 (__int64)v19,
                 a7,
                 a8,
                 (__int64)a9,
                 (__int64)a10,
                 (__int64)v10);
    if ( inserted >= 0 )
      return (unsigned int)CallAsyncFunction(v21, 0);
  }
  else
  {
    inserted = SspipAcquireCredentialsHandle(
                 a2,
                 (__int64)a3,
                 a4,
                 a5,
                 AuthIdentityLength,
                 (__int64)v19,
                 a7,
                 a8,
                 v23,
                 a9,
                 a10);
    AcquireCredentialsHandlePostProcess(AuthIdentityLength, AuthIdentityByteArray, v10);
  }
  return (unsigned int)inserted;
}


// ==================== 0x18002632c: AcquireCredentialsHandlePostProcess ====================
void __fastcall AcquireCredentialsHandlePostProcess(unsigned int a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
  unsigned __int64 v5; // rsi

  v5 = a1;
  if ( (unsigned __int64)a3 <= MmUserProbeAddress && a3 != nullptr )
    KsecRemoveValidAddress(a3);
  if ( a2 != nullptr && a2 != a3 )
  {
    memset(a2, 0, v5);
    ExFreePoolWithTag(a2, 0);
  }
}


// ==================== 0x1800263a0: KSecLocatePackage ====================
__int64 __fastcall KSecLocatePackage(const UNICODE_STRING *a1, _QWORD *a2, _QWORD *a3)
{
  return KSecLocatePackageEx(a1, 0, a2, a3);
}


// ==================== 0x1800263c0: FreeCredentialsHandle ====================
SECURITY_STATUS __stdcall FreeCredentialsHandle(PCredHandle phCredential)
{
  return SspipFreeCredentialsHandle(phCredential);
}


// ==================== 0x1800263d8: KsecPerfCountersCleanupSilo ====================
void *__fastcall KsecPerfCountersCleanupSilo(__int64 a1)
{
  void *v2; // rcx
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int64 v9; // rax
  void *result; // rax
  _QWORD v11[34]; // [rsp+20h] [rbp-E0h] BYREF

  v2 = *(void **)(a1 + 320);
  if ( v2 != nullptr )
  {
    ExFreePoolWithTag(v2, 0x6365734Bu);
    *(_QWORD *)(a1 + 320) = 0;
  }
  memset(v11, 0, 0x40u);
  qmemcpy((void *)(a1 + 192), v11, 64);
  memset(&v11[16], 0, 0x88u);
  v3 = *(_OWORD *)&v11[18];
  *(_OWORD *)(a1 + 328) = *(_OWORD *)&v11[16];
  v4 = *(_OWORD *)&v11[20];
  *(_OWORD *)(a1 + 344) = v3;
  v5 = *(_OWORD *)&v11[22];
  *(_OWORD *)(a1 + 360) = v4;
  v6 = *(_OWORD *)&v11[24];
  *(_OWORD *)(a1 + 376) = v5;
  v7 = *(_OWORD *)&v11[26];
  *(_OWORD *)(a1 + 392) = v6;
  v8 = *(_OWORD *)&v11[28];
  *(_OWORD *)(a1 + 408) = v7;
  *(_OWORD *)(a1 + 424) = v8;
  v9 = v11[32];
  *(_OWORD *)(a1 + 440) = *(_OWORD *)&v11[30];
  *(_QWORD *)(a1 + 456) = v9;
  result = memset(v11, 0, 0x40u);
  qmemcpy((void *)(a1 + 256), v11, 64);
  return result;
}


// ==================== 0x180026538: SecpGetRpcBinding ====================
__int64 __fastcall SecpGetRpcBinding(RPC_BINDING_HANDLE *a1)
{
  RPC_STATUS v2; // ebx
  RPC_BINDING_HANDLE Binding; // [rsp+28h] [rbp-59h] BYREF
  RPC_BINDING_HANDLE_SECURITY_V1_W Security; // [rsp+30h] [rbp-51h] BYREF
  _DWORD v6[4]; // [rsp+58h] [rbp-29h] BYREF
  __m128i v7; // [rsp+68h] [rbp-19h]
  _DWORD *v8; // [rsp+78h] [rbp-9h]
  __int64 v9; // [rsp+80h] [rbp-1h]
  RPC_BINDING_HANDLE_TEMPLATE_V1_W Template; // [rsp+88h] [rbp+7h] BYREF
  _DWORD v11[4]; // [rsp+C0h] [rbp+3Fh] BYREF

  v11[0] = 257;
  Binding = nullptr;
  v11[1] = 83886080;
  v11[2] = 18;
  v6[1] = 1;
  memset(&Template, 0, 24);
  Template.Version = 1;
  Template.StringEndpoint = L"lsasspirpc";
  Template.ProtocolSequence = 3;
  v8 = v11;
  v6[2] = 1;
  v6[3] = 3;
  Security.Version = 1;
  Security.SecurityQos = (RPC_SECURITY_QOS *)v6;
  memset(&Template.u1, 0, 24);
  v9 = 0;
  v7 = 0;
  v6[0] = 4;
  *(_QWORD *)(&Security.Version + 1) = 0;
  HIDWORD(Security.ServerPrincName) = 0;
  Security.AuthIdentity = nullptr;
  Security.AuthnLevel = 6;
  Security.AuthnSvc = 10;
  v2 = RpcBindingCreateW(&Template, &Security, nullptr, &Binding);
  if ( v2 == 0 )
    v2 = RpcBindingBind(nullptr, Binding, &unk_1800137C0);
  if ( v2 >= 0 )
  {
    *a1 = Binding;
  }
  else if ( Binding != nullptr )
  {
    RpcBindingFree(&Binding);
  }
  return (unsigned int)v2;
}


// ==================== 0x180026680: SecpLookupWellKnownSid ====================
__int64 __fastcall SecpLookupWellKnownSid(int a1, void *a2, ULONG a3, ULONG *a4)
{
  __int64 result; // rax
  __int64 v9; // rcx
  int v10; // edi
  char *v11; // rbx
  ULONG v12; // eax
  ULONG v13; // esi
  PSID v14[64]; // [rsp+28h] [rbp-E0h] BYREF

  memset(&v14[26], 0, 0x128u);
  result = IsOkayToExec();
  if ( (int)result >= 0 )
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(4, "LookupWellKnownSid\n");
    memset(v14, 0, 0xD0u);
    v14[0] = (PSID)5242920;
    v14[5] = (PSID)24;
    LOWORD(v14[6]) = 0;
    v14[7] = nullptr;
    LODWORD(v14[8]) = a1;
    v10 = CallSPM(v9, (__int64)v14, (__int64)v14);
    if ( v10 >= 0 )
      v10 = HIDWORD(v14[5]);
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(4, "LookupWellKnownSid scRet = %x\n", v10);
    if ( v10 >= 0 )
    {
      v11 = (char *)v14[9];
      if ( (unsigned __int64)v14[9] - 216 <= 0x11F )
        v11 = (char *)v14 + (unsigned __int64)v14[9];
      if ( v11 != nullptr )
      {
        v12 = RtlLengthSid(v11);
        v13 = v12;
        if ( v12 > a3 )
          v10 = -1073741789;
        else
          memmove(a2, v11, v12);
        if ( a4 != nullptr )
          *a4 = v13;
      }
      else
      {
        return (unsigned int)-1073741811;
      }
    }
    return (unsigned int)v10;
  }
  return result;
}


// ==================== 0x1800267d8: IoctlIpcCleanupSilo ====================
struct _LIST_ENTRY *__fastcall IoctlIpcCleanupSilo(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  struct _LIST_ENTRY *v3; // rsi
  struct _LIST_ENTRY *result; // rax

  v2 = (KSPIN_LOCK *)(a1 + 168);
  v3 = (struct _LIST_ENTRY *)(a1 + 176);
  while ( 1 )
  {
    result = ExInterlockedRemoveHeadList(v3, v2);
    if ( result == nullptr )
      break;
    PendingCallFailure(a1, result, 0xC0000120);
  }
  return result;
}


// ==================== 0x18002683c: InitializePackages ====================
__int64 __fastcall InitializePackages(unsigned int a1)
{
  __int64 v1; // r12
  unsigned int v2; // edi
  int Package; // r15d
  __int64 v4; // rsi
  __int64 Pool2; // rax
  __int64 v6; // rax
  unsigned int i; // r14d
  UNICODE_STRING *v8; // rcx
  __int64 v9; // rbx
  __m128i *v10; // rdx
  __int64 v11; // rcx
  int v12; // edx
  __int64 v13; // rax
  unsigned int v14; // ebx
  __int64 v15; // r14
  __int64 v16; // r13
  __int64 v17; // rsi
  _QWORD *v18; // rdx
  __int64 v19; // r14
  __int64 v20; // r13
  __int64 v21; // rbx
  __int64 j; // rsi
  void (__fastcall **v23)(__int64 (__fastcall **)(unsigned int)); // rax
  __int64 v24; // rax
  _QWORD v26[24]; // [rsp+30h] [rbp-69h] BYREF
  char v27; // [rsp+108h] [rbp+6Fh] BYREF
  __int64 v28; // [rsp+110h] [rbp+77h] BYREF

  v1 = a1;
  v2 = 0;
  v28 = 0;
  Package = 0;
  memset((char *)v26 + 2, 0, 0x8Eu);
  KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)&v27);
  if ( !KsecddLsaStateRef::IsValid((KsecddLsaStateRef *)&v27) )
  {
    v2 = 0xC00002FE;
LABEL_48:
    KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v27);
    return v2;
  }
  v4 = KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)&v27);
  if ( *(_BYTE *)(v4 + 476) != 0 )
  {
LABEL_51:
    KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v27);
    return 0;
  }
  ExAcquireFastMutex(&KsecPackageLock);
  if ( *(_BYTE *)(v4 + 476) != 0 )
  {
    ExReleaseFastMutex(&KsecPackageLock);
    goto LABEL_48;
  }
  if ( KsecConnectionIndicator != 0 )
  {
    ExReleaseFastMutex(&KsecPackageLock);
    KeWaitForSingleObject(&KsecConnectEvent, UserRequest, 0, 0, nullptr);
    if ( *(_BYTE *)(v4 + 476) == 0 )
    {
      KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v27);
      return 3221225473LL;
    }
    goto LABEL_51;
  }
  KsecConnectionIndicator = 1;
  ExReleaseFastMutex(&KsecPackageLock);
  Pool2 = ExAllocatePool2(64, 8 * v1, 1667593035);
  *(_QWORD *)(v4 + 464) = Pool2;
  if ( Pool2 == 0 || (v6 = ExAllocatePool2(64, 16 * v1, 1667593035), *(_QWORD *)(v4 + 536) = v6, v6 == 0) )
  {
    v2 = 0x80090300;
    goto LABEL_48;
  }
  for ( i = 0; i < *(_DWORD *)(v4 + 488); ++i )
  {
    v8 = *(UNICODE_STRING **)(*(_QWORD *)(v4 + 480) + 40LL * i + 8);
    RtlInitUnicodeString(v8, v8->Buffer);
    Package = SecpFindPackage(*(unsigned __int8 ***)(*(_QWORD *)(v4 + 480) + 40LL * i + 8), &v28);
    if ( Package < 0 )
      goto LABEL_22;
    v9 = v28;
    Package = SecpGetBinding(v28, v26);
    if ( (unsigned int)Feature_Servicing_KSecDDMemoryLeak__private_IsEnabledDeviceUsageNoInline() != 0 && v26[1] != 0 )
    {
      SecFreeForKsecCaller();
      v26[1] = 0;
    }
    if ( Package < 0 || *(_QWORD *)(*(_QWORD *)(v4 + 464) + 8 * v9) != 0 )
    {
LABEL_22:
      if ( DebugInfoLevel != 0 )
        LsapDebugOut(
          1,
          "Could not find builtin package %ws\n",
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 480) + 40LL * i + 8) + 8LL));
    }
    else
    {
      if ( DebugInfoLevel != 0 )
        LsapDebugOut(
          4,
          "Assigning package %ws index %d\n",
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 480) + 40LL * i + 8) + 8LL),
          v9);
      *(_QWORD *)(*(_QWORD *)(v4 + 464) + 8 * v9) = *(_QWORD *)(*(_QWORD *)(v4 + 480) + 40LL * i);
      v10 = *(__m128i **)(*(_QWORD *)(v4 + 480) + 40LL * i + 32);
      if ( v10 != nullptr )
        *(__m128i *)(*(_QWORD *)(v4 + 536) + 16 * v9) = *v10;
      v11 = 5LL * i;
      *(_QWORD *)(*(_QWORD *)(v4 + 480) + 8 * v11 + 16) = v9;
      v12 = HIDWORD(v26[6]);
      *(_DWORD *)(*(_QWORD *)(v4 + 480) + 8 * v11 + 24) = HIDWORD(v26[6]);
      if ( (v12 & 0x100000) != 0 )
      {
        v13 = *(_QWORD *)(v4 + 464);
        KsecddGlobalExtenderPackageId = v9;
        KsecddGlobalExtenderPackage = *(_QWORD *)(v13 + 8 * v9);
      }
    }
  }
  if ( KsecDeferredPackageCount != 0 )
  {
    v14 = 0;
    v15 = KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)&v27);
    v16 = KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)&v27);
    do
    {
      Package = SecpFindPackage(*((unsigned __int8 ***)KsecDeferredPackages + 5 * v14 + 1), &v28);
      if ( Package < 0 )
        goto LABEL_36;
      v17 = v28;
      Package = SecpGetBinding(v28, v26);
      if ( (unsigned int)Feature_Servicing_KSecDDMemoryLeak__private_IsEnabledDeviceUsageNoInline() != 0 && v26[1] != 0 )
      {
        SecFreeForKsecCaller();
        v26[1] = 0;
      }
      if ( Package < 0 || *(_QWORD *)(*(_QWORD *)(v15 + 464) + 8 * v17) != 0 )
      {
LABEL_36:
        if ( DebugInfoLevel != 0 )
          LsapDebugOut(
            1,
            "Could not find deferred package %ws\n",
            *(_QWORD *)(*((_QWORD *)KsecDeferredPackages + 5 * v14 + 1) + 8LL));
      }
      else
      {
        if ( DebugInfoLevel != 0 )
          LsapDebugOut(
            4,
            "Assigning package %ws index %d\n",
            *(_QWORD *)(*((_QWORD *)KsecDeferredPackages + 5 * v14 + 1) + 8LL),
            v17);
        v18 = KsecDeferredPackages;
        *(_QWORD *)(*(_QWORD *)(v15 + 464) + 8 * v17) = *((_QWORD *)KsecDeferredPackages + 5 * v14);
        v18[5 * v14 + 2] = v17;
        *(_DWORD *)(*(_QWORD *)(v16 + 480) + 40LL * v14 + 24) = HIDWORD(v26[6]);
      }
      ++v14;
    }
    while ( v14 < KsecDeferredPackageCount );
  }
  if ( (unsigned __int8)PsIsCurrentThreadInServerSilo() != 0 )
  {
    *(_BYTE *)(KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)&v27) + 476) = 1;
  }
  else if ( (_DWORD)v1 != 0 )
  {
    v19 = KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)&v27);
    v20 = KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)&v27);
    v21 = 0;
    for ( j = v1; j != 0; --j )
    {
      v23 = *(void (__fastcall ***)(__int64 (__fastcall **)(unsigned int)))(v21 + *(_QWORD *)(v19 + 464));
      if ( v23 != nullptr )
      {
        (*v23)(&KspKernelFunctions);
        *(_BYTE *)(v20 + 476) = 1;
      }
      v21 += 8;
    }
  }
  v24 = KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)&v27);
  KsecConnectionIndicator = 0;
  *(_DWORD *)(v24 + 472) = v1;
  KeSetEvent(&KsecConnectEvent, 1, 0);
  KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v27);
  return (unsigned int)Package;
}


// ==================== 0x180026d70: AsyncSspiHandleIoctlIpcResponse ====================
__int64 (__fastcall *__fastcall AsyncSspiHandleIoctlIpcResponse(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5))(__int64, _QWORD)
{
  int v6; // eax
  __int64 (__fastcall *result)(__int64, _QWORD); // rax

  *(_DWORD *)(a1 + 20) = a2;
  if ( a4 != 16 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(a1 + 232))(a1, a3, a4);
    if ( v6 != 0 )
      *(_DWORD *)(a1 + 20) = v6;
  }
  RecordAsyncCallPerfCounts(*(_DWORD *)(a1 + 16), *(_QWORD *)(a1 + 24), a5);
  result = *(__int64 (__fastcall **)(__int64, _QWORD))a1;
  if ( *(_QWORD *)a1 != 0 )
    return (__int64 (__fastcall *)(__int64, _QWORD))result(a1, *(_QWORD *)(a1 + 8));
  return result;
}


// ==================== 0x180026dd0: CleanKsecddLsaState ====================
__int64 __fastcall CleanKsecddLsaState(ULONG_PTR BugCheckParameter1)
{
  ULONG_PTR v2; // r8
  void **v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx

  v2 = *(_QWORD *)(BugCheckParameter1 + 528);
  if ( v2 != 0 )
    KeBugCheckEx(0x18Au, BugCheckParameter1, v2, 0, 0);
  v3 = (void **)(BugCheckParameter1 + 16);
  if ( *v3 != nullptr )
    RpcSsDestroyClientContext(v3);
  v4 = *(void **)(BugCheckParameter1 + 8);
  if ( v4 != nullptr )
  {
    ZwClose(v4);
    *(_QWORD *)(BugCheckParameter1 + 8) = 0;
  }
  if ( *(_QWORD *)BugCheckParameter1 != 0 )
  {
    ObfDereferenceObject(*(PVOID *)BugCheckParameter1);
    *(_QWORD *)BugCheckParameter1 = 0;
  }
  IoctlIpcCleanupSilo(BugCheckParameter1);
  KsecPerfCountersCleanupSilo(BugCheckParameter1);
  v5 = *(void **)(BugCheckParameter1 + 464);
  if ( v5 != nullptr )
  {
    ExFreePoolWithTag(v5, 0x6365734Bu);
    *(_QWORD *)(BugCheckParameter1 + 464) = 0;
  }
  v6 = *(void **)(BugCheckParameter1 + 480);
  if ( v6 != nullptr )
  {
    ExFreePoolWithTag(v6, 0x6365734Bu);
    *(_QWORD *)(BugCheckParameter1 + 480) = 0;
  }
  v7 = *(void **)(BugCheckParameter1 + 536);
  if ( v7 != nullptr )
  {
    ExFreePoolWithTag(v7, 0x6365734Bu);
    *(_QWORD *)(BugCheckParameter1 + 536) = 0;
  }
  return PsDereferenceSiloContext(BugCheckParameter1);
}


// ==================== 0x180026f00: KsecdCreateSiloNotification ====================
__int64 __fastcall KsecdCreateSiloNotification(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __m128i *SiloContainerId; // rax
  int inited; // eax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 HostSilo; // rax
  ULONG_PTR v9; // rax
  __int64 v10; // rcx
  __int64 Pool2; // rax
  void *v12; // rcx
  int inserted; // eax
  ULONG_PTR BugCheckParameter1; // [rsp+48h] [rbp+18h] BYREF
  __int64 v16; // [rsp+50h] [rbp+20h] BYREF

  BugCheckParameter1 = 0;
  v16 = 0;
  v2 = PsCreateSiloContext(a1, 560, 512, 0, &BugCheckParameter1);
  v3 = v2;
  if ( v2 >= 0 )
  {
    memset((void *)BugCheckParameter1, 0, 0x230u);
    *(_QWORD *)(BugCheckParameter1 + 528) = 1;
    SiloContainerId = (__m128i *)PsGetSiloContainerId(a1);
    if ( SiloContainerId != nullptr )
      *(__m128i *)(BugCheckParameter1 + 544) = *SiloContainerId;
    inited = IoctlIpcInitSilo(BugCheckParameter1);
    v3 = inited;
    if ( inited >= 0 )
    {
      v6 = KsecPerfCountersInitSilo(BugCheckParameter1);
      v3 = v6;
      if ( v6 >= 0 )
      {
        if ( (unsigned __int8)PsIsHostSilo(a1) == 0 )
        {
          v7 = KsecddSiloContextSlot;
          HostSilo = PsGetHostSilo();
          PsGetPermanentSiloContext(HostSilo, v7, &v16);
          if ( v16 == 0 )
          {
            v9 = PsGetHostSilo();
            KeBugCheckEx(0x18Au, v9, 0, 0, 0);
          }
          v10 = *(unsigned int *)(v16 + 488);
          *(_DWORD *)(BugCheckParameter1 + 488) = v10;
          Pool2 = ExAllocatePool2(64, 40 * v10, 1667593035);
          *(_QWORD *)(BugCheckParameter1 + 480) = Pool2;
          v12 = *(void **)(BugCheckParameter1 + 480);
          if ( v12 == nullptr )
          {
            v3 = 0xC000009A;
            goto LABEL_23;
          }
          memmove(v12, *(const void **)(v16 + 480), 40LL * *(unsigned int *)(BugCheckParameter1 + 488));
        }
        inserted = PsInsertPermanentSiloContext(a1, KsecddSiloContextSlot, BugCheckParameter1);
        v3 = inserted;
        if ( inserted >= 0 )
        {
          BugCheckParameter1 = 0;
        }
        else if ( DebugInfoLevel != 0 )
        {
          LsapDebugOut(1, "PsInsertPermanentSiloContext failed: 0x%x\n", (unsigned int)inserted);
        }
      }
      else if ( DebugInfoLevel != 0 )
      {
        LsapDebugOut(1, "Failed to initialize ksecdd perf counters for silo: 0x%x\n", (unsigned int)v6);
      }
    }
    else if ( DebugInfoLevel != 0 )
    {
      LsapDebugOut(1, "Failed to initialize the rpc-via-ioctl facility for silo: 0x%x\n", (unsigned int)inited);
    }
  }
  else if ( DebugInfoLevel != 0 )
  {
    LsapDebugOut(1, "PsAllocateMonitorContextServerSilo failed: 0x%x\n", (unsigned int)v2);
  }
LABEL_23:
  if ( BugCheckParameter1 != 0 )
    ReleaseSiloKsecddLsaState(BugCheckParameter1);
  return v3;
}


// ==================== 0x180028008: LsapDebugOut ====================
void LsapDebugOut(int a1, const char *a2, ...)
{
  ULONG v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  CHAR v7[256]; // [rsp+40h] [rbp-128h] BYREF
  va_list va; // [rsp+180h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( (a1 & DebugInfoLevel) != 0 )
  {
    if ( (a1 & 1) != 0 )
    {
      v2 = 0;
    }
    else if ( (a1 & 2) != 0 )
    {
      v2 = 1;
    }
    else
    {
      v2 = (~(_BYTE)a1 & 4 | 8u) >> 2;
    }
    if ( strcpy_s(v7, 0x80u, DebugComponentName) != 0 )
    {
      DbgPrintEx(DebugDpfltrId, 0, "Error printing message: Bad ComponentName\n");
    }
    else
    {
      v3 = -1;
      do
        ++v3;
      while ( DebugComponentName[v3] != 0 );
      v4 = (unsigned int)v3;
      v5 = (unsigned int)(v3 + 1);
      v7[v4] = 58;
      v7[v5] = 32;
      v6 = (unsigned int)(v5 + 1);
      v7[v6] = 32;
      if ( _vsnprintf_s(
             &v7[(unsigned int)(v6 + 1)],
             256LL - (unsigned int)(v6 + 1),
             255LL - (unsigned int)(v6 + 1),
             a2,
             va) >= 0 )
        DbgPrintEx(DebugDpfltrId, v2, v7);
      else
        DbgPrintEx(DebugDpfltrId, 0, "Error printing message\n");
    }
  }
}


// ==================== 0x18002814c: ?InvokeById@?$CallValidator@PEQ_SECPKG_KERNEL_FUNCTION_TABLE@@P6AJ_KKPEAU_SecBufferDesc@@K@Z$0CA@@KernelPackageCallValidatorWorkers@@SAJ_K0KPEAU_SecBufferDesc@@K@Z ====================
static __int64 __fastcall KernelPackageCallValidatorWorkers::CallValidator<long (*_SECPKG_KERNEL_FUNCTION_TABLE::*)(unsigned __int64,unsigned long,_SecBufferDesc *,unsigned long),32>::InvokeById(
        unsigned __int64 a1,
        __int64 a2,
        unsigned int a3,
        _SecBufferDesc *a4,
        unsigned int a5)
{
  unsigned int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(__int64, _QWORD, _SecBufferDesc *, _QWORD); // rax
  _BYTE v14[24]; // [rsp+30h] [rbp-18h] BYREF

  KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)v14);
  if ( KsecddLsaStateRef::IsValid((KsecddLsaStateRef *)v14) )
  {
    v10 = KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)v14);
    if ( *(_QWORD *)(v10 + 464) != 0 )
    {
      if ( a1 < *(unsigned int *)(v10 + 472)
        && (_mm_lfence(), (v11 = *(_QWORD *)(*(_QWORD *)(v10 + 464) + 8 * a1)) != 0) )
      {
        v12 = *(__int64 (__fastcall **)(__int64, _QWORD, _SecBufferDesc *, _QWORD))(v11 + 32);
        if ( v12 != nullptr )
          v9 = v12(a2, a3, a4, a5);
        else
          v9 = 0x80090302;
      }
      else
      {
        v9 = 0x80090301;
      }
    }
    else
    {
      v9 = 0xC0000001;
    }
  }
  else
  {
    v9 = 0xC00002FE;
  }
  KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)v14);
  return v9;
}


// ==================== 0x18002821c: ?InvokeById@?$CallValidator@PEQ_SECPKG_KERNEL_FUNCTION_TABLE@@P6AJ_KPEAU_SecBufferDesc@@@Z$0FA@@KernelPackageCallValidatorWorkers@@SAJ_K0PEAU_SecBufferDesc@@@Z ====================
static __int64 __fastcall KernelPackageCallValidatorWorkers::CallValidator<long (*_SECPKG_KERNEL_FUNCTION_TABLE::*)(unsigned __int64,_SecBufferDesc *),80>::InvokeById(
        unsigned __int64 a1,
        __int64 a2,
        _SecBufferDesc *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 (__fastcall *v9)(__int64, _SecBufferDesc *); // rax
  char v11; // [rsp+48h] [rbp+20h] BYREF

  KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)&v11);
  if ( KsecddLsaStateRef::IsValid((KsecddLsaStateRef *)&v11) )
  {
    v7 = KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)&v11);
    if ( *(_QWORD *)(v7 + 464) != 0 )
    {
      if ( a1 < *(unsigned int *)(v7 + 472) && (_mm_lfence(), (v8 = *(_QWORD *)(*(_QWORD *)(v7 + 464) + 8 * a1)) != 0) )
      {
        v9 = *(__int64 (__fastcall **)(__int64, _SecBufferDesc *))(v8 + 80);
        if ( v9 != nullptr )
          v6 = v9(a2, a3);
        else
          v6 = 0x80090302;
      }
      else
      {
        v6 = 0x80090301;
      }
    }
    else
    {
      v6 = 0xC0000001;
    }
  }
  else
  {
    v6 = 0xC00002FE;
  }
  KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v11);
  return v6;
}


// ==================== 0x1800282d8: ?InvokeById@?$CallValidator@PEQ_SECPKG_KERNEL_FUNCTION_TABLE@@P6AJ_KPEAU_SecBufferDesc@@KPEAK@Z$0CI@@KernelPackageCallValidatorWorkers@@SAJ_K0PEAU_SecBufferDesc@@KPEAK@Z ====================
static __int64 __fastcall KernelPackageCallValidatorWorkers::CallValidator<long (*_SECPKG_KERNEL_FUNCTION_TABLE::*)(unsigned __int64,_SecBufferDesc *,unsigned long,unsigned long *),40>::InvokeById(
        unsigned __int64 a1,
        __int64 a2,
        _SecBufferDesc *a3,
        unsigned int a4,
        unsigned int *a5)
{
  unsigned int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(__int64, _SecBufferDesc *, _QWORD, unsigned int *); // rax
  _BYTE v14[24]; // [rsp+30h] [rbp-18h] BYREF

  KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)v14);
  if ( KsecddLsaStateRef::IsValid((KsecddLsaStateRef *)v14) )
  {
    v10 = KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)v14);
    if ( *(_QWORD *)(v10 + 464) != 0 )
    {
      if ( a1 < *(unsigned int *)(v10 + 472)
        && (_mm_lfence(), (v11 = *(_QWORD *)(*(_QWORD *)(v10 + 464) + 8 * a1)) != 0) )
      {
        v12 = *(__int64 (__fastcall **)(__int64, _SecBufferDesc *, _QWORD, unsigned int *))(v11 + 40);
        if ( v12 != nullptr )
          v9 = v12(a2, a3, a4, a5);
        else
          v9 = 0x80090302;
      }
      else
      {
        v9 = 0x80090301;
      }
    }
    else
    {
      v9 = 0xC0000001;
    }
  }
  else
  {
    v9 = 0xC00002FE;
  }
  KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)v14);
  return v9;
}


// ==================== 0x1800283a8: ?InvokeById@?$CallValidator@PEQ_SECPKG_KERNEL_FUNCTION_TABLE@@P6AJ_KPEA_K@Z$0BI@@KernelPackageCallValidatorWorkers@@SAJ_K0PEA_K@Z ====================
static __int64 __fastcall KernelPackageCallValidatorWorkers::CallValidator<long (*_SECPKG_KERNEL_FUNCTION_TABLE::*)(unsigned __int64,unsigned __int64 *),24>::InvokeById(
        unsigned __int64 a1,
        __int64 a2,
        unsigned __int64 *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 (__fastcall *v9)(__int64, unsigned __int64 *); // rax
  char v11; // [rsp+48h] [rbp+20h] BYREF

  KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)&v11);
  if ( KsecddLsaStateRef::IsValid((KsecddLsaStateRef *)&v11) )
  {
    v7 = KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)&v11);
    if ( *(_QWORD *)(v7 + 464) != 0 )
    {
      if ( a1 < *(unsigned int *)(v7 + 472) && (_mm_lfence(), (v8 = *(_QWORD *)(*(_QWORD *)(v7 + 464) + 8 * a1)) != 0) )
      {
        v9 = *(__int64 (__fastcall **)(__int64, unsigned __int64 *))(v8 + 24);
        if ( v9 != nullptr )
          v6 = v9(a2, a3);
        else
          v6 = 0x80090302;
      }
      else
      {
        v6 = 0x80090301;
      }
    }
    else
    {
      v6 = 0xC0000001;
    }
  }
  else
  {
    v6 = 0xC00002FE;
  }
  KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v11);
  return v6;
}


// ==================== 0x180028470: CompleteAuthToken ====================
SECURITY_STATUS __stdcall CompleteAuthToken(PCtxtHandle phContext, PSecBufferDesc pToken)
{
  if ( phContext != nullptr && pToken != nullptr )
    return KernelPackageCallValidatorWorkers::CallValidator<long (*_SECPKG_KERNEL_FUNCTION_TABLE::*)(unsigned __int64,_SecBufferDesc *),80>::InvokeById(
             phContext->dwLower,
             phContext->dwUpper,
             pToken);
  else
    return -1073741811;
}


// ==================== 0x1800284a0: MakeSignature ====================
SECURITY_STATUS __stdcall MakeSignature(
        PCtxtHandle phContext,
        unsigned int fQOP,
        PSecBufferDesc pMessage,
        unsigned int MessageSeqNo)
{
  if ( phContext != nullptr && pMessage != nullptr )
    return KernelPackageCallValidatorWorkers::CallValidator<long (*_SECPKG_KERNEL_FUNCTION_TABLE::*)(unsigned __int64,unsigned long,_SecBufferDesc *,unsigned long),32>::InvokeById(
             phContext->dwLower,
             phContext->dwUpper,
             fQOP,
             pMessage,
             MessageSeqNo);
  else
    return -2146893055;
}


// ==================== 0x1800284e0: RevertSecurityContext ====================
SECURITY_STATUS __stdcall RevertSecurityContext(PCtxtHandle phContext)
{
  PsImpersonateClient(KeGetCurrentThread(), nullptr, 0, 0, SecurityImpersonation);
  return 0;
}


// ==================== 0x180028520: VerifySignature ====================
SECURITY_STATUS __stdcall VerifySignature(
        PCtxtHandle phContext,
        PSecBufferDesc pMessage,
        unsigned int MessageSeqNo,
        unsigned int *pfQOP)
{
  if ( phContext != nullptr && pMessage != nullptr )
    return KernelPackageCallValidatorWorkers::CallValidator<long (*_SECPKG_KERNEL_FUNCTION_TABLE::*)(unsigned __int64,_SecBufferDesc *,unsigned long,unsigned long *),40>::InvokeById(
             phContext->dwLower,
             phContext->dwUpper,
             pMessage,
             MessageSeqNo,
             pfQOP);
  else
    return -2146893055;
}


// ==================== 0x180028560: NegQueryContextAttributes ====================
__int64 __fastcall NegQueryContextAttributes(__int64 a1, int a2, _QWORD *a3)
{
  unsigned int v6; // ebx
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF
  char v9; // [rsp+50h] [rbp+18h] BYREF

  KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)&v9);
  if ( KsecddLsaStateRef::IsValid((KsecddLsaStateRef *)&v9) )
  {
    *((_QWORD *)&v8 + 1) = a1;
    *(_QWORD *)&v8 = *(_QWORD *)(*(_QWORD *)(KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)&v9)
                                           + 480)
                               + 16LL);
    v6 = SspipNegQueryContextAttributes(&v8, a2, a3);
  }
  else
  {
    v6 = 0xC00002FE;
  }
  KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v9);
  return v6;
}


// ==================== 0x1800285f0: KSecCreateContextList ====================
_DWORD *__fastcall KSecCreateContextList(int a1)
{
  _DWORD *result; // rax

  result = (_DWORD *)ExAllocatePool2(64, 4, 1279485267);
  if ( result != nullptr )
    *result = a1;
  return result;
}


// ==================== 0x180028630: QueryContextAttributesW ====================
SECURITY_STATUS __stdcall QueryContextAttributesW(PCtxtHandle phContext, unsigned int ulAttribute, void *pBuffer)
{
  __int64 v4; // rsi
  __int64 v6; // rbp
  unsigned int v7; // ecx
  ULONG_PTR dwLower; // r10
  unsigned int v9; // edx
  __int64 i; // rcx
  SECURITY_STATUS ContextAttributes; // ebx
  struct _KSECDDLSASTATE *v13; // rax
  char v14; // [rsp+50h] [rbp+8h] BYREF

  v4 = ulAttribute;
  KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)&v14);
  if ( phContext != nullptr && pBuffer != nullptr )
  {
    if ( !KsecddLsaStateRef::IsValid((KsecddLsaStateRef *)&v14) )
    {
      ContextAttributes = -1073741058;
      goto LABEL_14;
    }
    v6 = KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)&v14);
    if ( *(_QWORD *)(v6 + 464) == 0 )
    {
      ContextAttributes = -1073741823;
      goto LABEL_14;
    }
    v7 = (unsigned int)v4 < 0x16 ? KsecQuerySizes[v4] : 0;
    memset(pBuffer, 0, v7);
    dwLower = phContext->dwLower;
    if ( phContext->dwLower < *(unsigned int *)(v6 + 472) )
    {
      v9 = _mm_cvtsi128_si32(*(__m128i *)(*(_QWORD *)(v6 + 536) + 16 * dwLower));
      if ( v9 != 0 )
      {
        for ( i = 0; (unsigned int)i < v9; i = (unsigned int)(i + 1) )
        {
          if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 536) + 16 * dwLower + 8) + 4 * i) == (_DWORD)v4 )
          {
            v13 = (struct _KSECDDLSASTATE *)KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)&v14);
            ContextAttributes = ThunkedQueryContextAttributes(
                                  v13,
                                  (__m128i *)phContext,
                                  v4,
                                  (unsigned __int8 *)pBuffer,
                                  0);
            goto LABEL_14;
          }
        }
      }
      ContextAttributes = KernelPackageCallValidatorWorkers::CallValidator<long (*_SECPKG_KERNEL_FUNCTION_TABLE::*)(unsigned __int64,unsigned long,void *),72>::InvokeById(
                            dwLower,
                            phContext->dwUpper,
                            v4,
                            pBuffer);
LABEL_14:
      KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v14);
      return ContextAttributes;
    }
  }
  ContextAttributes = -2146893055;
  goto LABEL_14;
}


// ==================== 0x180028780: QueryContextAttributesExW ====================
SECURITY_STATUS __stdcall QueryContextAttributesExW(
        PCtxtHandle phContext,
        unsigned int ulAttribute,
        void *pBuffer,
        unsigned int cbBuffer)
{
  __int64 v5; // rbp
  __int64 v8; // r14
  __int64 v9; // rdi
  unsigned int v10; // ecx
  ULONG_PTR dwLower; // r10
  unsigned int v12; // ecx
  SECURITY_STATUS ContextAttributes; // ebx
  struct _KSECDDLSASTATE *v15; // rax
  char v16; // [rsp+60h] [rbp+8h] BYREF

  v5 = ulAttribute;
  KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)&v16);
  if ( phContext != nullptr && pBuffer != nullptr )
  {
    if ( KsecddLsaStateRef::IsValid((KsecddLsaStateRef *)&v16) )
    {
      v8 = KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)&v16);
      if ( *(_QWORD *)(v8 + 464) != 0 )
      {
        v9 = 0;
        if ( (unsigned int)v5 < 0x16 )
          v10 = KsecQuerySizes[v5];
        else
          v10 = 0;
        memset(pBuffer, 0, v10);
        dwLower = phContext->dwLower;
        if ( phContext->dwLower >= *(unsigned int *)(v8 + 472) )
        {
          ContextAttributes = -2146893055;
        }
        else
        {
          v12 = _mm_cvtsi128_si32(*(__m128i *)(*(_QWORD *)(v8 + 536) + 16 * dwLower));
          if ( v12 != 0 )
          {
            while ( (unsigned int)v9 < v12 )
            {
              if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 536) + 16 * dwLower + 8) + 4 * v9) == (_DWORD)v5 )
              {
                v15 = (struct _KSECDDLSASTATE *)KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)&v16);
                ContextAttributes = ThunkedQueryContextAttributes(
                                      v15,
                                      (__m128i *)phContext,
                                      v5,
                                      (unsigned __int8 *)pBuffer,
                                      cbBuffer);
                goto LABEL_13;
              }
              v9 = (unsigned int)(v9 + 1);
            }
          }
          ContextAttributes = KernelPackageCallValidatorWorkers::CallValidator<long (*_SECPKG_KERNEL_FUNCTION_TABLE::*)(unsigned __int64,unsigned long,void *),72>::InvokeById(
                                dwLower,
                                phContext->dwUpper,
                                v5,
                                pBuffer);
        }
LABEL_13:
        KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v16);
        return ContextAttributes;
      }
      else
      {
        KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v16);
        return -1073741823;
      }
    }
    else
    {
      KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v16);
      return -1073741058;
    }
  }
  else
  {
    KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v16);
    return -2146893055;
  }
}


// ==================== 0x180028910: ?InvokeById@?$CallValidator@PEQ_SECPKG_KERNEL_FUNCTION_TABLE@@P6AJ_KKPEAX@Z$0EI@@KernelPackageCallValidatorWorkers@@SAJ_K0KPEAX@Z ====================
static __int64 __fastcall KernelPackageCallValidatorWorkers::CallValidator<long (*_SECPKG_KERNEL_FUNCTION_TABLE::*)(unsigned __int64,unsigned long,void *),72>::InvokeById(
        unsigned __int64 a1,
        __int64 a2,
        unsigned int a3,
        void *a4)
{
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 (__fastcall *v10)(__int64, _QWORD, void *); // rax
  unsigned int v11; // ebx
  _BYTE v13[24]; // [rsp+20h] [rbp-18h] BYREF

  KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)v13);
  if ( KsecddLsaStateRef::IsValid((KsecddLsaStateRef *)v13) )
  {
    v8 = KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)v13);
    if ( *(_QWORD *)(v8 + 464) != 0 )
    {
      if ( a1 < *(unsigned int *)(v8 + 472) && (_mm_lfence(), (v9 = *(_QWORD *)(*(_QWORD *)(v8 + 464) + 8 * a1)) != 0) )
      {
        v10 = *(__int64 (__fastcall **)(__int64, _QWORD, void *))(v9 + 72);
        if ( v10 != nullptr )
        {
          v11 = v10(a2, a3, a4);
          KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)v13);
          return v11;
        }
        else
        {
          KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)v13);
          return 2148074242LL;
        }
      }
      else
      {
        KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)v13);
        return 2148074241LL;
      }
    }
    else
    {
      KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)v13);
      return 3221225473LL;
    }
  }
  else
  {
    KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)v13);
    return 3221226238LL;
  }
}


// ==================== 0x180028a10: ImpersonateSecurityContext ====================
SECURITY_STATUS __stdcall ImpersonateSecurityContext(PCtxtHandle phContext)
{
  ULONG_PTR dwLower; // rbx
  ULONG_PTR dwUpper; // rdi
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 (__fastcall *v5)(ULONG_PTR, _QWORD, PACCESS_TOKEN *); // rax
  SECURITY_STATUS v6; // ebx
  SECURITY_IMPERSONATION_LEVEL ImpersonationLevel; // eax
  char v9; // [rsp+40h] [rbp+8h] BYREF
  PACCESS_TOKEN Token; // [rsp+48h] [rbp+10h] BYREF

  Token = nullptr;
  if ( phContext != nullptr )
  {
    dwLower = phContext->dwLower;
    dwUpper = phContext->dwUpper;
    KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)&v9);
    if ( KsecddLsaStateRef::IsValid((KsecddLsaStateRef *)&v9) )
    {
      v3 = KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)&v9);
      if ( *(_QWORD *)(v3 + 464) != 0 )
      {
        if ( dwLower < *(unsigned int *)(v3 + 472)
          && (_mm_lfence(), (v4 = *(_QWORD *)(*(_QWORD *)(v3 + 464) + 8 * dwLower)) != 0) )
        {
          v5 = *(__int64 (__fastcall **)(ULONG_PTR, _QWORD, PACCESS_TOKEN *))(v4 + 64);
          if ( v5 != nullptr )
          {
            v6 = v5(dwUpper, 0, &Token);
            KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v9);
            if ( v6 >= 0 )
            {
              ImpersonationLevel = (unsigned int)SeTokenImpersonationLevel(Token);
              return PsImpersonateClient(KeGetCurrentThread(), Token, 0, 0, ImpersonationLevel);
            }
            return v6;
          }
          else
          {
            KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v9);
            return -2146893054;
          }
        }
        else
        {
          KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v9);
          return -2146893055;
        }
      }
      else
      {
        KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v9);
        return -1073741823;
      }
    }
    else
    {
      KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v9);
      return -1073741058;
    }
  }
  else
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(1, "phContext is null\n");
    return -1073741811;
  }
}


// ==================== 0x180028bb0: EncryptMessage ====================
SECURITY_STATUS __stdcall EncryptMessage(
        PCtxtHandle phContext,
        unsigned int fQOP,
        PSecBufferDesc pMessage,
        unsigned int MessageSeqNo)
{
  ULONG_PTR dwLower; // rbp
  ULONG_PTR dwUpper; // r14
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(ULONG_PTR, _QWORD, PSecBufferDesc, _QWORD); // rax
  SECURITY_STATUS v13; // ebx
  char v14; // [rsp+50h] [rbp+8h] BYREF

  if ( phContext == nullptr || pMessage == nullptr )
    return -2146893055;
  dwLower = phContext->dwLower;
  dwUpper = phContext->dwUpper;
  KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)&v14);
  if ( KsecddLsaStateRef::IsValid((KsecddLsaStateRef *)&v14) )
  {
    v10 = KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)&v14);
    if ( *(_QWORD *)(v10 + 464) != 0 )
    {
      if ( dwLower < *(unsigned int *)(v10 + 472)
        && (_mm_lfence(), (v11 = *(_QWORD *)(*(_QWORD *)(v10 + 464) + 8 * dwLower)) != 0) )
      {
        v12 = *(__int64 (__fastcall **)(ULONG_PTR, _QWORD, PSecBufferDesc, _QWORD))(v11 + 48);
        if ( v12 != nullptr )
          v13 = v12(dwUpper, fQOP, pMessage, MessageSeqNo);
        else
          v13 = -2146893054;
      }
      else
      {
        v13 = -2146893055;
      }
    }
    else
    {
      v13 = -1073741823;
    }
  }
  else
  {
    v13 = -1073741058;
  }
  KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v14);
  return v13;
}


// ==================== 0x180028ca0: QuerySecurityContextToken ====================
SECURITY_STATUS __stdcall QuerySecurityContextToken(PCtxtHandle phContext, void **Token)
{
  SECURITY_STATUS result; // eax
  HANDLE SourceHandle; // [rsp+50h] [rbp+8h] BYREF

  SourceHandle = nullptr;
  if ( phContext != nullptr )
  {
    result = KernelPackageCallValidatorWorkers::CallValidator<long (*_SECPKG_KERNEL_FUNCTION_TABLE::*)(unsigned __int64,void * *,void * *),64>::InvokeById(
               phContext->dwLower,
               phContext->dwUpper,
               &SourceHandle,
               nullptr);
    if ( result >= 0 )
      return NtDuplicateObject(
               KsecSystemProcessHandle,
               SourceHandle,
               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
               Token,
               0,
               0x200u,
               2u);
  }
  else
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(1, "phContext is null\n");
    return -1073741811;
  }
  return result;
}


// ==================== 0x180028d30: ?InvokeById@?$CallValidator@PEQ_SECPKG_KERNEL_FUNCTION_TABLE@@P6AJ_KPEAPEAX1@Z$0EA@@KernelPackageCallValidatorWorkers@@SAJ_K0PEAPEAX1@Z ====================
static __int64 __fastcall KernelPackageCallValidatorWorkers::CallValidator<long (*_SECPKG_KERNEL_FUNCTION_TABLE::*)(unsigned __int64,void * *,void * *),64>::InvokeById(
        unsigned __int64 a1,
        __int64 a2,
        void **a3,
        void **a4)
{
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 (__fastcall *v10)(__int64, void **, void **); // rax
  unsigned int v11; // ebx
  _BYTE v13[24]; // [rsp+20h] [rbp-18h] BYREF

  KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)v13);
  if ( KsecddLsaStateRef::IsValid((KsecddLsaStateRef *)v13) )
  {
    v8 = KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)v13);
    if ( *(_QWORD *)(v8 + 464) != 0 )
    {
      if ( a1 < *(unsigned int *)(v8 + 472) && (_mm_lfence(), (v9 = *(_QWORD *)(*(_QWORD *)(v8 + 464) + 8 * a1)) != 0) )
      {
        v10 = *(__int64 (__fastcall **)(__int64, void **, void **))(v9 + 64);
        if ( v10 != nullptr )
        {
          v11 = v10(a2, a3, a4);
          KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)v13);
          return v11;
        }
        else
        {
          KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)v13);
          return 2148074242LL;
        }
      }
      else
      {
        KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)v13);
        return 2148074241LL;
      }
    }
    else
    {
      KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)v13);
      return 3221225473LL;
    }
  }
  else
  {
    KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)v13);
    return 3221226238LL;
  }
}


// ==================== 0x180028e20: DecryptMessage ====================
SECURITY_STATUS __stdcall DecryptMessage(
        PCtxtHandle phContext,
        PSecBufferDesc pMessage,
        unsigned int MessageSeqNo,
        unsigned int *pfQOP)
{
  ULONG_PTR dwLower; // rbp
  ULONG_PTR dwUpper; // r14
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 (__fastcall *v11)(ULONG_PTR, PSecBufferDesc, _QWORD, unsigned int *); // rax
  SECURITY_STATUS v12; // ebx
  char v14; // [rsp+50h] [rbp+8h] BYREF

  if ( phContext == nullptr || pMessage == nullptr )
    return -2146893055;
  dwLower = phContext->dwLower;
  dwUpper = phContext->dwUpper;
  KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)&v14);
  if ( KsecddLsaStateRef::IsValid((KsecddLsaStateRef *)&v14) )
  {
    v9 = KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)&v14);
    if ( *(_QWORD *)(v9 + 464) != 0 )
    {
      if ( dwLower < *(unsigned int *)(v9 + 472)
        && (_mm_lfence(), (v10 = *(_QWORD *)(*(_QWORD *)(v9 + 464) + 8 * dwLower)) != 0) )
      {
        v11 = *(__int64 (__fastcall **)(ULONG_PTR, PSecBufferDesc, _QWORD, unsigned int *))(v10 + 56);
        if ( v11 != nullptr )
          v12 = v11(dwUpper, pMessage, MessageSeqNo, pfQOP);
        else
          v12 = -2146893054;
      }
      else
      {
        v12 = -2146893055;
      }
    }
    else
    {
      v12 = -1073741823;
    }
  }
  else
  {
    v12 = -1073741058;
  }
  KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)&v14);
  return v12;
}


// ==================== 0x180028f10: ?InvokeById@?$CallValidator@PEQ_SECPKG_KERNEL_FUNCTION_TABLE@@P6AJ_KKPEAU_SecBuffer@@PEAPEAX@Z$0FI@@KernelPackageCallValidatorWorkers@@SAJ_K0KPEAU_SecBuffer@@PEAPEAX@Z ====================
static __int64 __fastcall KernelPackageCallValidatorWorkers::CallValidator<long (*_SECPKG_KERNEL_FUNCTION_TABLE::*)(unsigned __int64,unsigned long,_SecBuffer *,void * *),88>::InvokeById(
        unsigned __int64 a1,
        __int64 a2,
        unsigned int a3,
        _SecBuffer *a4,
        void **a5)
{
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 (__fastcall *v11)(__int64, _QWORD, _SecBuffer *, void **); // rax
  unsigned int v13; // ebx
  _BYTE v14[24]; // [rsp+30h] [rbp-18h] BYREF

  KsecddLsaStateRef::KsecddLsaStateRef((KsecddLsaStateRef *)v14);
  if ( KsecddLsaStateRef::IsValid((KsecddLsaStateRef *)v14) )
  {
    v9 = KsecddLsaStateRef::operator _KSECDDLSASTATE *((KsecddLsaStateRef *)v14);
    if ( *(_QWORD *)(v9 + 464) != 0 )
    {
      if ( a1 < *(unsigned int *)(v9 + 472) && (_mm_lfence(), (v10 = *(_QWORD *)(*(_QWORD *)(v9 + 464) + 8 * a1)) != 0) )
      {
        v11 = *(__int64 (__fastcall **)(__int64, _QWORD, _SecBuffer *, void **))(v10 + 88);
        if ( v11 != nullptr )
        {
          v13 = v11(a2, a3, a4, a5);
          KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)v14);
          return v13;
        }
        else
        {
          KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)v14);
          return 2148074242LL;
        }
      }
      else
      {
        KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)v14);
        return 2148074241LL;
      }
    }
    else
    {
      KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)v14);
      return 3221225473LL;
    }
  }
  else
  {
    KsecddLsaStateRef::~KsecddLsaStateRef((KsecddLsaStateRef *)v14);
    return 3221226238LL;
  }
}


// ==================== 0x180029000: NegUnsealMessage ====================
__int64 NegUnsealMessage()
{
  return 2148074242LL;
}


// ==================== 0x18002b010: GsDriverEntry ====================
NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return DriverEntry(DriverObject, RegistryPath);
}


// ==================== 0x18002b078: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  NTSTATUS inited; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // eax
  int ProcessNotifyRoutineEx2; // eax
  NTSTATUS CngExtension; // eax
  __int64 v11; // r8
  const char *v12; // rdx
  int v13; // ecx
  int started; // eax
  PDEVICE_OBJECT DeviceObject; // [rsp+40h] [rbp-9h] BYREF
  __int128 v16; // [rsp+48h] [rbp-1h] BYREF
  __int128 v17; // [rsp+58h] [rbp+Fh]
  __int128 v18; // [rsp+68h] [rbp+1Fh] BYREF
  __int128 v19; // [rsp+78h] [rbp+2Fh]

  DebugDpfltrId = 131;
  DebugComponentName = "KSEC";
  DriverObject->MajorFunction[0] = (PDRIVER_DISPATCH)KsecDispatch;
  DriverObject->MajorFunction[2] = (PDRIVER_DISPATCH)KsecDispatch;
  DriverObject->MajorFunction[3] = (PDRIVER_DISPATCH)KsecDispatch;
  DriverObject->MajorFunction[4] = (PDRIVER_DISPATCH)KsecDispatch;
  DriverObject->MajorFunction[5] = (PDRIVER_DISPATCH)KsecDispatch;
  DriverObject->MajorFunction[10] = (PDRIVER_DISPATCH)KsecDispatch;
  DriverObject->MajorFunction[14] = (PDRIVER_DISPATCH)KsecDispatch;
  DriverObject->MajorFunction[16] = (PDRIVER_DISPATCH)KsecDispatch;
  DeviceObject = nullptr;
  v16 = 0;
  DebugInfoLevel = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  memset(&KsecFastIoDispatch, 0, sizeof(KsecFastIoDispatch));
  KsecFastIoDispatch.SizeOfFastIoDispatch = 224;
  qword_180019450 = (__int64)KsecFastIoDeviceControl;
  DriverObject->FastIoDispatch = &KsecFastIoDispatch;
  InitializeTelemetryAssertsKMByDriverObject((__int64)DriverObject);
  inited = KsecInitAddressValidation();
  if ( inited < 0 )
    return inited;
  inited = KsecInitRpc();
  if ( inited < 0 )
    return inited;
  KsecSystemProcess = (PVOID)PsGetCurrentProcess(v5, v4, v6);
  KsecSystemProcessId = (unsigned int)PsGetProcessId((PEPROCESS)KsecSystemProcess);
  inited = ObOpenObjectByPointer(KsecSystemProcess, 0x200u, nullptr, 0x440u, nullptr, 0, &KsecSystemProcessHandle);
  if ( inited < 0 )
    return inited;
  inited = IoCreateDevice(DriverObject, 0, &DeviceName, 0x39u, 0x100u, 0, &DeviceObject);
  if ( inited < 0 )
  {
LABEL_10:
    ZwClose(KsecSystemProcessHandle);
    return inited;
  }
  inited = KsecSetDeviceSecurity((__int64)DeviceObject);
  if ( inited < 0 )
  {
LABEL_9:
    IoDeleteDevice(DeviceObject);
    goto LABEL_10;
  }
  qword_1800195A8 = 0;
  KsecConnectionMutex = 1;
  dword_1800195B0 = 0;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  KsecPackageLock.Count = 1;
  KsecPackageLock.Owner = nullptr;
  KsecPackageLock.Contention = 0;
  KeInitializeEvent(&KsecPackageLock.Event, SynchronizationEvent, 0);
  KsecPageModeMutex.Count = 1;
  KsecPageModeMutex.Owner = nullptr;
  KsecPageModeMutex.Contention = 0;
  KeInitializeEvent(&KsecPageModeMutex.Event, SynchronizationEvent, 0);
  KeInitializeEvent(&KsecConnectEvent, NotificationEvent, 0);
  *(_QWORD *)&v16 = 0x7000000010002LL;
  *((_QWORD *)&v16 + 1) = &off_180012188;
  *(_QWORD *)&v17 = 0;
  *((_QWORD *)&v17 + 1) = DriverObject;
  v7 = ExRegisterExtension(&KsecExtensionRegistration, 65537, &v16);
  inited = v7;
  if ( v7 < 0 )
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(4, "The driver failed to install the authentication callback table: 0x%x\n", v7);
    goto LABEL_9;
  }
  ProcessNotifyRoutineEx2 = PsSetCreateProcessNotifyRoutineEx2(0, KsecCreateProcessNotifyRoutine, 0);
  inited = ProcessNotifyRoutineEx2;
  if ( ProcessNotifyRoutineEx2 < 0 )
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(1, "Failed to enable process-notify routine: 0x%x\n", ProcessNotifyRoutineEx2);
    goto LABEL_45;
  }
  CngExtension = LoadCngExtension();
  inited = CngExtension;
  if ( CngExtension < 0 )
  {
    if ( DebugInfoLevel != 0 )
    {
      v12 = "Failed to load CNG extension: 0x%x\n";
LABEL_42:
      v13 = 1;
      goto LABEL_43;
    }
    goto LABEL_44;
  }
  *(_DWORD *)((char *)&v18 + 2) = 0;
  *((_QWORD *)&v18 + 1) = &DriverObject->DriverName;
  WORD3(v18) = 0;
  *(_QWORD *)&v19 = KsecdCreateSiloNotification;
  LOWORD(v18) = 257;
  *((_QWORD *)&v19 + 1) = KsecdTerminateSiloNotification;
  CngExtension = PsRegisterSiloMonitor(&v18, &KsecddSiloMonitor);
  inited = CngExtension;
  if ( CngExtension < 0 )
  {
    if ( DebugInfoLevel != 0 )
    {
      v12 = "The driver failed the register for silo notifications: 0x%x\n";
      v13 = 4;
LABEL_43:
      LsapDebugOut(v13, v12, (unsigned int)CngExtension);
      goto LABEL_44;
    }
    goto LABEL_44;
  }
  KsecddSiloContextSlot = PsGetSiloMonitorContextSlot(KsecddSiloMonitor);
  started = PsStartSiloMonitor(KsecddSiloMonitor);
  inited = started;
  if ( started < 0 )
  {
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(4, "The driver failed the create infrastructure silo state: 0x%x\n", started);
    PsUnregisterSiloMonitor(KsecddSiloMonitor);
    goto LABEL_44;
  }
  CngExtension = IoRegisterShutdownNotification(DeviceObject);
  inited = CngExtension;
  if ( CngExtension < 0 )
  {
    if ( DebugInfoLevel != 0 )
    {
      v12 = "Failed to enable IRP_MJ_SHUTDOWN: 0x%x\n";
      goto LABEL_42;
    }
LABEL_44:
    LOBYTE(v11) = 1;
    PsSetCreateProcessNotifyRoutineEx2(0, KsecCreateProcessNotifyRoutine, v11);
LABEL_45:
    ExUnregisterExtension(KsecExtensionRegistration);
    goto LABEL_9;
  }
  CngExtension = KsecPerfCountersInitGlobal();
  inited = CngExtension;
  if ( CngExtension < 0 )
  {
    if ( DebugInfoLevel != 0 )
    {
      v12 = "Failed to initialize ksecdd perf counters: 0x%x\n";
      goto LABEL_42;
    }
    goto LABEL_44;
  }
  CngExtension = IoctlIpcInitGlobal();
  inited = CngExtension;
  if ( CngExtension < 0 )
  {
    if ( DebugInfoLevel != 0 )
    {
      v12 = "Failed to initialize the rpc-via-ioctl facility: 0x%x\n";
      goto LABEL_42;
    }
    goto LABEL_44;
  }
  inited = SspiInitAsyncInterface();
  if ( inited < 0 )
  {
    IoctlIpcCleanupGlobal();
    if ( DebugInfoLevel != 0 )
      LsapDebugOut(1, "Failed to enable async sspi: 0x%x\n", (unsigned int)inited);
    goto LABEL_44;
  }
  if ( (unsigned int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&dword_1800191E8) == 0 )
    KeQueryPerformanceCounter(&PerformanceFrequency);
  CngExtension = wil_InitializeFeatureStaging();
  inited = CngExtension;
  if ( CngExtension < 0 )
  {
    if ( DebugInfoLevel != 0 )
    {
      v12 = "Failed to initialize feature staging: 0x%x\n";
      goto LABEL_42;
    }
    goto LABEL_44;
  }
  if ( DebugInfoLevel != 0 )
    LsapDebugOut(4, "Security device driver loaded\n");
  return 0;
}


// ==================== 0x18002b5e4: wil_InitializeFeatureStaging ====================
__int64 wil_InitializeFeatureStaging()
{
  int v0; // ebx
  int **i; // rcx
  _BYTE *v2; // rax
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  if ( g_wil_details_isFeatureStagingInitialized != 0 )
    return 0;
  g_wil_details_isFeatureStagingInitialized = 1;
  v4 = RtlQueryFeatureConfigurationChangeStamp();
  wil_details_PopulateInitialConfiguredFeatureStates();
  wil_details_EvaluateFeatureDependencies();
  for ( i = &wil_details_featureDescriptors_a; ; i = (int **)(v2 + 56) )
  {
    v2 = wil_details_FeatureDescriptors_SkipPadding(i);
    if ( v2 == nullptr )
      break;
    if ( v2[29] == 0 && v2[30] == 0 && v2[28] == 0 )
    {
      if ( (unsigned int)RtlRegisterFeatureConfigurationChangeNotification(
                           wil_details_ReevaluateOnFeatureConfigurationChange,
                           0,
                           &v4,
                           &g_wil_details_featureChangeNotification) != 0 )
        g_wil_details_featureChangeNotification = 0;
      else
        v0 = 1;
      break;
    }
  }
  result = wil_details_RegisterFeatureUsageProvider();
  if ( (_DWORD)result == 0 )
    return 0;
  if ( v0 != 0 )
    return 0;
  return result;
}


// ==================== 0x18002b6a8: wil_details_PopulateInitialConfiguredFeatureStates ====================
_QWORD *wil_details_PopulateInitialConfiguredFeatureStates()
{
  int **v0; // rcx
  int v1; // eax
  __int64 v2; // rdx
  _QWORD *result; // rax
  _QWORD *v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h]

  v0 = &wil_details_featureDescriptors_a;
  while ( 1 )
  {
    result = wil_details_FeatureDescriptors_SkipPadding(v0);
    v4 = result;
    if ( result == nullptr )
      break;
    v6 = 0;
    v5 = 0;
    v7 = 0;
    v8 = 0;
    if ( *((_BYTE *)result + 29) != 0 || *((_BYTE *)result + 30) != 0 )
    {
      v1 = -1073741275;
    }
    else
    {
      v1 = ((__int64 (__fastcall *)(_QWORD, bool, __int64 *, __int64 *, __int64))RtlQueryFeatureConfiguration)(
             *((unsigned int *)result + 6),
             (unsigned __int8)(*((_BYTE *)result + 28) - 2) > 1u,
             &v6,
             &v7,
             v5);
      if ( v1 == -2147483614 )
      {
        v5 = 262662;
        v2 = 262662;
        do
        {
          *(_QWORD *)*v4 = v2;
          result = wil_details_FeatureDescriptors_SkipPadding(v4 + 7);
          v4 = result;
        }
        while ( result != nullptr );
        return result;
      }
    }
    wil_details_BuildFeatureStateCacheFromQueryResults(v1, (__int64)&v7, &v5);
    v0 = (int **)(v4 + 7);
    *(_QWORD *)*v4 = v5;
  }
  return result;
}

