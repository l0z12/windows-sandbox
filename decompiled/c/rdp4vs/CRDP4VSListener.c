// Binary: rdp4vs.dll
// Group:  CRDP4VSListener.c
// Functions: 12

// ==================== 0x18000f494: CRDP4VSListener::~CRDP4VSListener(void) ====================
void __fastcall CRDP4VSListener::~CRDP4VSListener(CRDP4VSListener *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  *(_QWORD *)this = &CRDP4VSListener::`vftable'{for `IRDP4VSListener'};
  *((_QWORD *)this + 1) = &CRDP4VSListener::`vftable'{for `IRDPENCConnectorCallbacks'};
  *((_QWORD *)this + 2) = &CRDP4VSListener::`vftable'{for `INonDelegatingUnknown'};
  *((_QWORD *)this + 3) = &CRDP4VSListener::`vftable'{for `CTSObject'};
  CRDP4VSListener::TerminateInstance(this);
  if ( *((_DWORD *)this + 24) != 0 && (int)PAL_System_CritSecTerminate(*((_QWORD *)this + 11)) >= 0 )
    *((_DWORD *)this + 24) = 0;
  v2 = *((_QWORD *)this + 10);
  if ( v2 != 0 )
  {
    *((_QWORD *)this + 10) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *((_QWORD *)this + 9);
  if ( v3 != 0 )
  {
    *((_QWORD *)this + 9) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *((_QWORD *)this + 8);
  if ( v4 != 0 )
  {
    *((_QWORD *)this + 8) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *((_DWORD *)this + 11) |= 8u;
  *((_QWORD *)this + 2) = &RefCountedBuffer::`vftable'{for `INonDelegatingUnknown'};
  *((_QWORD *)this + 3) = &CTSObject::`vftable';
}

// ==================== 0x18000f620: [thunk]:CRDP4VSListener::AddRef`adjustor{8}' (void) ====================
unsigned int __fastcall CRDP4VSListener::AddRef(__int64 a1)
{
  return CRDP4VPCNamedPipeListener::AddRef((CRDP4VPCNamedPipeListener *)(a1 - 8));
}

// ==================== 0x18000f838: CRDP4VSListener::CreateInstance(_GUID const &,void * *) ====================
static __int64 __fastcall CRDP4VSListener::CreateInstance(const _GUID *a1, void **a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  char *v6; // rax
  int v7; // edi
  int CurrentThreadActivityIdPrefix; // eax
  int v9; // eax

  v4 = operator new(0x68u, (const std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 != nullptr )
  {
    v4[10] = -607474739;
    *((_QWORD *)v4 + 4) = "CRDP4VSListener";
    v6 = (char *)(v4 + 4);
    *(_QWORD *)v6 = &RefCountedBuffer::`vftable'{for `INonDelegatingUnknown'};
    *((_QWORD *)v6 + 1) = &CTSUnknown::`vftable'{for `CTSObject'};
    *((_DWORD *)v6 + 7) = 1;
    *((_DWORD *)v6 + 10) = 0;
    *((_QWORD *)v6 + 4) = v6;
    *(_QWORD *)v5 = &CRDP4VSListener::`vftable'{for `IRDP4VSListener'};
    *((_QWORD *)v5 + 8) = 0;
    *((_QWORD *)v5 + 9) = 0;
    *((_QWORD *)v5 + 10) = 0;
    v5[24] = 0;
    *((_QWORD *)v5 + 11) = 0;
    *((_QWORD *)v5 + 1) = &CRDP4VSListener::`vftable'{for `IRDPENCConnectorCallbacks'};
    *(_QWORD *)v6 = &CRDP4VSListener::`vftable'{for `INonDelegatingUnknown'};
    *((_QWORD *)v5 + 3) = &CRDP4VSListener::`vftable'{for `CTSObject'};
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v5 + 6) + 8LL))(*((_QWORD *)v5 + 6));
    v7 = CRDP4VSListener::Initialize((CRDP4VSListener *)(v5 + 6));
    if ( v7 >= 0 )
    {
      (***((void (__fastcall ****)(_QWORD, const _GUID *, void **))v5 + 6))(*((_QWORD *)v5 + 6), a1, a2);
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        11,
        (unsigned int)&WPP_a0de34ce404e3eee7f6a13e24ae61fa0_Traceguids,
        CurrentThreadActivityIdPrefix,
        (__int64)"Initialize failed",
        v7);
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v5 + 6) + 16LL))(*((_QWORD *)v5 + 6));
  }
  else
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        10,
        (unsigned int)&WPP_a0de34ce404e3eee7f6a13e24ae61fa0_Traceguids,
        v9,
        (__int64)"CRDP4VS");
    }
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}

// ==================== 0x18000fa00: CRDP4VSListener::CreateSocketMarshalingInfo(void *,ulong,uchar *,ulong *) ====================
__int64 __fastcall CRDP4VSListener::CreateSocketMarshalingInfo(
        CRDP4VSListener *this,
        SOCKET a2,
        DWORD a3,
        struct _WSAPROTOCOL_INFOW *a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  unsigned int CurrentThreadActivityIdPrefix; // eax

  v5 = 0;
  if ( a5 != nullptr )
  {
    if ( a4 != nullptr && *a5 == 628 )
    {
      if ( WSADuplicateSocketW(a2, a3, a4) == -1 )
        return (unsigned int)RDPENCHLPWSErr2Hr();
    }
    else
    {
      v5 = 0x80070057;
    }
    *a5 = 628;
    return v5;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_DD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      23,
      &WPP_a0de34ce404e3eee7f6a13e24ae61fa0_Traceguids,
      CurrentThreadActivityIdPrefix,
      -2147467261);
  }
  return (unsigned int)-2147467261;
}

// ==================== 0x18000fb70: CRDP4VSListener::Initialize(void) ====================
__int64 __fastcall CRDP4VSListener::Initialize(CRDP4VSListener *this)
{
  char *v1; // rdi
  unsigned int v2; // ebx
  unsigned int CurrentThreadActivityIdPrefix; // eax

  v1 = (char *)this + 64;
  v2 = 0;
  if ( *((_DWORD *)this + 18) == 0 )
  {
    *((_DWORD *)this + 18) = 1;
    if ( (int)PAL_System_CritSecInit((char *)this + 64) < 0 )
      *((_DWORD *)v1 + 2) = 0;
    if ( *((_DWORD *)v1 + 2) == 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
        WPP_SF_DD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          24,
          &WPP_a0de34ce404e3eee7f6a13e24ae61fa0_Traceguids,
          CurrentThreadActivityIdPrefix,
          -2147418113);
      }
      return (unsigned int)-2147418113;
    }
  }
  return v2;
}

// ==================== 0x180010000: CRDP4VSListener::InitializeInstance(ulong,IRDP4VSListenerEvents *) ====================
__int64 __fastcall CRDP4VSListener::InitializeInstance(
        CRDP4VSListener *this,
        unsigned int a2,
        struct IRDP4VSListenerEvents *a3)
{
  int v5; // eax
  unsigned int CurrentThreadActivityIdPrefix; // eax
  int Instance; // edi
  int v8; // eax
  int v9; // edx
  const char *v10; // rcx
  int v11; // edi
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD *v15; // r13
  int v16; // eax
  int v17; // edx
  const char *v18; // rcx
  struct IRDP4VSListenerEvents *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v23; // [rsp+28h] [rbp-28h]
  VARIANTARG pvarg; // [rsp+30h] [rbp-20h] BYREF
  __int64 v25; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v26; // [rsp+88h] [rbp+38h]
  __int64 v27; // [rsp+98h] [rbp+48h] BYREF

  v26 = a2;
  v25 = 0;
  v27 = 0;
  memset(&pvarg, 0, sizeof(pvarg));
  if ( *((_DWORD *)this + 24) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 11));
  v5 = *((_DWORD *)this + 11);
  if ( (v5 & 2) != 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        13,
        &WPP_a0de34ce404e3eee7f6a13e24ae61fa0_Traceguids,
        CurrentThreadActivityIdPrefix,
        1);
    }
    Instance = 1;
LABEL_65:
    if ( *((_DWORD *)this + 24) != 0 )
      PAL_System_CritSecLeave(*((_QWORD *)this + 11));
    goto LABEL_67;
  }
  *((_DWORD *)this + 11) = v5 | 2;
  Instance = RDPAPI_CreateInstance(
               0,
               (__int64)&CLSID_RDPRuntimeFTContext,
               (__int64)&IID_IRDPENCPlatformContext,
               (__int64)&v25);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_57;
    }
    v8 = RdpWppGetCurrentThreadActivityIdPrefix();
    v9 = 15;
    v10 = "Failed to create the global context";
    goto LABEL_56;
  }
  Instance = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v25)(v25, &IID_IRDPCollection, &v27);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_57;
    }
    v8 = RdpWppGetCurrentThreadActivityIdPrefix();
    v9 = 16;
    v10 = "Failed to QI for platform collection";
    goto LABEL_56;
  }
  VariantInit(&pvarg);
  pvarg.lVal = 1;
  pvarg.vt = 3;
  v11 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, VARIANTARG *))(*(_QWORD *)v27 + 56LL))(
          v27,
          L"Rdp8Scheduler::NumberSchedulerThreads",
          &pvarg);
  if ( v11 < 0
    && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v12 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      17,
      (unsigned int)&WPP_a0de34ce404e3eee7f6a13e24ae61fa0_Traceguids,
      v12,
      (__int64)"Failed to Set number of scheduler threads property",
      v11);
  }
  VariantClear(&pvarg);
  Instance = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 96LL))(v25);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_57;
    }
    v8 = RdpWppGetCurrentThreadActivityIdPrefix();
    v9 = 18;
    v10 = "Failed to initialize the platform context";
    goto LABEL_56;
  }
  v13 = *((_QWORD *)this + 10);
  v14 = v25;
  if ( v25 != v13 )
  {
    if ( v13 != 0 )
    {
      *((_QWORD *)this + 10) = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      v14 = v25;
    }
    *((_QWORD *)this + 10) = v14;
    if ( v14 != 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
      v14 = v25;
    }
  }
  v15 = (_QWORD *)((char *)this + 72);
  Instance = RDPAPI_CreateInstance(
               v14,
               (__int64)&CLSID_RDPENCONTcpListener,
               (__int64)&IID_IRDPENCONTcpListener,
               (__int64)this + 72);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_57;
    }
    v16 = RdpWppGetCurrentThreadActivityIdPrefix();
    v17 = 19;
    v18 = "Failed to start create the tcp listener";
    goto LABEL_39;
  }
  Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, _QWORD))(*(_QWORD *)*v15 + 24LL))(
               *v15,
               0,
               ((unsigned __int64)this + 8) & -(__int64)(this != nullptr),
               0);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_57;
    }
    v16 = RdpWppGetCurrentThreadActivityIdPrefix();
    v17 = 20;
    v18 = "Failed to initialize the listener instance";
    goto LABEL_39;
  }
  Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int))(*(_QWORD *)*v15 + 40LL))(
               *v15,
               0,
               v26,
               1,
               1);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_57;
    }
    v16 = RdpWppGetCurrentThreadActivityIdPrefix();
    v17 = 21;
    v18 = "Failed to create the listener";
LABEL_39:
    LODWORD(v23) = Instance;
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v17,
      (unsigned int)&WPP_a0de34ce404e3eee7f6a13e24ae61fa0_Traceguids,
      v16,
      (__int64)v18,
      v23);
    goto LABEL_57;
  }
  Instance = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v15 + 56LL))(*v15);
  if ( Instance >= 0 )
  {
    v19 = *((struct IRDP4VSListenerEvents **)this + 8);
    if ( a3 != v19 )
    {
      if ( v19 != nullptr )
      {
        *((_QWORD *)this + 8) = 0;
        (*(void (__fastcall **)(struct IRDP4VSListenerEvents *))(*(_QWORD *)v19 + 16LL))(v19);
      }
      *((_QWORD *)this + 8) = a3;
      if ( a3 != nullptr )
        (*(void (__fastcall **)(struct IRDP4VSListenerEvents *))(*(_QWORD *)a3 + 8LL))(a3);
    }
    goto LABEL_65;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v8 = RdpWppGetCurrentThreadActivityIdPrefix();
    v9 = 22;
    v10 = "Failed to start the listeners";
LABEL_56:
    LODWORD(v23) = Instance;
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v9,
      (unsigned int)&WPP_a0de34ce404e3eee7f6a13e24ae61fa0_Traceguids,
      v8,
      (__int64)v10,
      v23,
      *(_OWORD *)&pvarg.vt,
      pvarg.pRecInfo);
  }
LABEL_57:
  if ( *((_DWORD *)this + 24) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 11));
  CRDP4VSListener::TerminateInstance(this);
LABEL_67:
  v20 = v27;
  if ( v27 != 0 )
  {
    v27 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  v21 = v25;
  if ( v25 != 0 )
  {
    v25 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  return (unsigned int)Instance;
}

// ==================== 0x1800105c0: CRDP4VSListener::NonDelegatingQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall CRDP4VSListener::NonDelegatingQueryInterface(CRDP4VSListener *this, const _GUID *a2, void **a3)
{
  unsigned int v3; // ebx

  if ( a2->Data1 != 0u || a2->Data2 != 0u || a2->Data3 != 0u || *(_QWORD *)a2->Data4 != 0x46000000000000C0LL )
  {
    if ( a2->Data1 == 0xBDC0CFD7
      && a2->Data2 == 2u
      && a2->Data3 == 0x42D4u
      && *(_QWORD *)a2->Data4 == 0x371E922AF5DD92A4LL )
    {
      *a3 = (char *)this - 16;
    }
    else
    {
      if ( a2->Data1 != 0xFB332AE7
        || a2->Data2 != 9u
        || a2->Data3 != 0x4208u
        || *(_QWORD *)a2->Data4 != 0x2B38A80C4120B792LL )
      {
        return (unsigned int)-2147467262;
      }
      *a3 = (void *)(((unsigned __int64)this - 8) & -(__int64)(this != (CRDP4VSListener *)16));
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 8LL))(*((_QWORD *)this + 4));
    return 0;
  }
  else
  {
    v3 = 0;
    if ( a2->Data1 != 0u || a2->Data2 != 0u || a2->Data3 != 0u || *(_QWORD *)a2->Data4 != 0x46000000000000C0LL )
    {
      *a3 = nullptr;
    }
    else
    {
      *a3 = this;
      (*(void (__fastcall **)(CRDP4VSListener *))(*(_QWORD *)this + 8LL))(this);
    }
  }
  return v3;
}

// ==================== 0x180010760: CRDP4VSListener::OnConnectionCompleted(IRDPENCConnectorEndpoint *) ====================
void __fastcall CRDP4VSListener::OnConnectionCompleted(CRDP4VSListener *this, struct IRDPENCConnectorEndpoint *a2)
{
  __int64 v4; // rbx
  void (__fastcall *v5)(__int64, __int64, __int64); // rsi
  __int64 v6; // rdi
  __int64 v7; // rax

  v4 = 0;
  if ( *((_DWORD *)this + 22) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 10));
  if ( (*((_BYTE *)this + 36) & 4) == 0 && *((_QWORD *)this + 7) != 0 )
  {
    v4 = *((_QWORD *)this + 7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  }
  if ( *((_DWORD *)this + 22) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 10));
  if ( v4 != 0 )
  {
    v5 = *(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 32LL);
    v6 = (*(__int64 (__fastcall **)(struct IRDPENCConnectorEndpoint *))(*(_QWORD *)a2 + 40LL))(a2);
    v7 = (*(__int64 (__fastcall **)(struct IRDPENCConnectorEndpoint *))(*(_QWORD *)a2 + 56LL))(a2);
    v5(v4, v7, v6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
}

// ==================== 0x180010930: CRDP4VSListener::OnConnectorError(long) ====================
void __fastcall CRDP4VSListener::OnConnectorError(CRDP4VSListener *this, unsigned int a2)
{
  __int64 v2; // rbx

  v2 = 0;
  if ( *((_DWORD *)this + 22) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 10));
  if ( (*((_BYTE *)this + 36) & 4) == 0 && *((_QWORD *)this + 7) != 0 )
  {
    v2 = *((_QWORD *)this + 7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  }
  if ( *((_DWORD *)this + 22) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 10));
  if ( v2 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 24LL))(v2, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}

// ==================== 0x1800109d0: CRDP4VSListener::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall CRDP4VSListener::QueryInterface(CRDP4VSListener *this, const _GUID *a2, void **a3)
{
  return (***((__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))this + 6))(*((_QWORD *)this + 6), a2, a3);
}

// ==================== 0x1800109f0: [thunk]:CRDP4VSListener::QueryInterface`adjustor{8}' (_GUID const &,void * *) ====================
__int64 __fastcall CRDP4VSListener::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return CRDP4VSListener::QueryInterface((CRDP4VSListener *)(a1 - 8), a2, a3);
}

// ==================== 0x180010b50: CRDP4VSListener::TerminateInstance(void) ====================
__int64 __fastcall CRDP4VSListener::TerminateInstance(CRDP4VSListener *this)
{
  __int64 v1; // rbx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx

  v1 = 0;
  if ( *((_DWORD *)this + 24) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 11));
  *((_DWORD *)this + 11) |= 4u;
  v3 = *((_QWORD *)this + 8);
  if ( v3 != 0 )
  {
    *((_QWORD *)this + 8) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    *((_QWORD *)this + 8) = 0;
  }
  v4 = *((_QWORD *)this + 9);
  if ( v4 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
    v5 = *((_QWORD *)this + 9);
    if ( v5 != 0 )
    {
      *((_QWORD *)this + 9) = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      *((_QWORD *)this + 9) = 0;
    }
  }
  if ( *((_QWORD *)this + 10) != 0 )
  {
    v1 = *((_QWORD *)this + 10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  }
  v6 = *((_QWORD *)this + 10);
  if ( v6 != 0 )
  {
    *((_QWORD *)this + 10) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    *((_QWORD *)this + 10) = 0;
  }
  if ( *((_DWORD *)this + 24) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 11));
  if ( v1 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 104LL))(v1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return 0;
}

