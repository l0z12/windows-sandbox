// Binary: rdp4vs.dll
// Group:  CRDP4VPCNamedPipeListener.c
// Functions: 11

// ==================== 0x18000f3c8: CRDP4VPCNamedPipeListener::~CRDP4VPCNamedPipeListener(void) ====================
void __fastcall CRDP4VPCNamedPipeListener::~CRDP4VPCNamedPipeListener(CRDP4VPCNamedPipeListener *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  *(_QWORD *)this = &CRDP4VPCNamedPipeListener::`vftable'{for `IRDP4VPCNamedPipeListener'};
  *((_QWORD *)this + 1) = &CRDP4VPCNamedPipeListener::`vftable'{for `IRDPENCNamedPipeConnectorCallbacks'};
  *((_QWORD *)this + 2) = &CRDP4VPCNamedPipeListener::`vftable'{for `INonDelegatingUnknown'};
  *((_QWORD *)this + 3) = &CRDP4VPCNamedPipeListener::`vftable'{for `CTSObject'};
  CRDP4VPCNamedPipeListener::TerminateInstance(this);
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

// ==================== 0x18000f600: CRDP4VPCNamedPipeListener::AddRef(void) ====================
unsigned int __fastcall CRDP4VPCNamedPipeListener::AddRef(CRDP4VPCNamedPipeListener *this)
{
  return (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 8LL))(*((_QWORD *)this + 6));
}

// ==================== 0x18000f630: CRDP4VPCNamedPipeListener::CreateInstance(_GUID const &,void * *) ====================
static __int64 __fastcall CRDP4VPCNamedPipeListener::CreateInstance(const _GUID *a1, void **a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  char *v6; // rax
  int v7; // edi
  int CurrentThreadActivityIdPrefix; // eax
  int v9; // edx
  const char *v10; // rcx
  int v11; // eax

  v4 = operator new(0x68u, (const std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 != nullptr )
  {
    v4[10] = -607474739;
    *((_QWORD *)v4 + 4) = "CRDP4VPCNamedPipeListener";
    v6 = (char *)(v4 + 4);
    *(_QWORD *)v6 = &RefCountedBuffer::`vftable'{for `INonDelegatingUnknown'};
    *((_QWORD *)v6 + 1) = &CTSUnknown::`vftable'{for `CTSObject'};
    *((_DWORD *)v6 + 7) = 1;
    *((_DWORD *)v6 + 10) = 0;
    *((_QWORD *)v6 + 4) = v6;
    *(_QWORD *)v5 = &CRDP4VPCNamedPipeListener::`vftable'{for `IRDP4VPCNamedPipeListener'};
    *((_QWORD *)v5 + 8) = 0;
    *((_QWORD *)v5 + 9) = 0;
    *((_QWORD *)v5 + 10) = 0;
    v5[24] = 0;
    *((_QWORD *)v5 + 11) = 0;
    *((_QWORD *)v5 + 1) = &CRDP4VPCNamedPipeListener::`vftable'{for `IRDPENCNamedPipeConnectorCallbacks'};
    *(_QWORD *)v6 = &CRDP4VPCNamedPipeListener::`vftable'{for `INonDelegatingUnknown'};
    *((_QWORD *)v5 + 3) = &CRDP4VPCNamedPipeListener::`vftable'{for `CTSObject'};
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v5 + 6) + 8LL))(*((_QWORD *)v5 + 6));
    v7 = CRDP4VPCNamedPipeListener::Initialize((CRDP4VPCNamedPipeListener *)(v5 + 6));
    if ( v7 >= 0 )
    {
      v7 = (***((__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))v5 + 6))(*((_QWORD *)v5 + 6), a1, a2);
      if ( v7 >= 0
        || WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_13;
      }
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v9 = 27;
      v10 = "Failed to QI";
    }
    else
    {
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_13;
      }
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v9 = 26;
      v10 = "Initialize failed";
    }
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v9,
      (unsigned int)&WPP_a0de34ce404e3eee7f6a13e24ae61fa0_Traceguids,
      CurrentThreadActivityIdPrefix,
      (__int64)v10,
      v7);
LABEL_13:
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v5 + 6) + 16LL))(*((_QWORD *)v5 + 6));
    return (unsigned int)v7;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v11 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_Ds(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      25,
      (unsigned int)&WPP_a0de34ce404e3eee7f6a13e24ae61fa0_Traceguids,
      v11,
      (__int64)"CRDP4VS");
  }
  return (unsigned int)-2147024882;
}

// ==================== 0x18000fad0: CRDP4VPCNamedPipeListener::Initialize(void) ====================
__int64 __fastcall CRDP4VPCNamedPipeListener::Initialize(CRDP4VPCNamedPipeListener *this)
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
          37,
          &WPP_a0de34ce404e3eee7f6a13e24ae61fa0_Traceguids,
          CurrentThreadActivityIdPrefix,
          -2147418113);
      }
      return (unsigned int)-2147418113;
    }
  }
  return v2;
}

// ==================== 0x18000fc10: CRDP4VPCNamedPipeListener::InitializeInstance(ushort const *,ushort const * *,ulong,IRDP4VPCNamedPipeListenerEvents *) ====================
__int64 __fastcall CRDP4VPCNamedPipeListener::InitializeInstance(
        CRDP4VPCNamedPipeListener *this,
        const unsigned __int16 *a2,
        const unsigned __int16 **a3,
        unsigned int a4,
        struct IRDP4VPCNamedPipeListenerEvents *a5)
{
  _BYTE *v9; // rax
  int Instance; // edi
  unsigned int CurrentThreadActivityIdPrefix; // eax
  int v12; // ecx
  unsigned int v13; // eax
  __int64 v14; // rdx
  int v15; // eax
  int v16; // edx
  const char *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD *v20; // rsi
  struct IRDP4VPCNamedPipeListenerEvents *v21; // rcx
  struct IRDP4VPCNamedPipeListenerEvents *v22; // rsi
  __int64 v23; // rcx
  __int64 v25; // [rsp+60h] [rbp+8h] BYREF

  v25 = 0;
  v9 = WPP_GLOBAL_Control;
  Instance = 1;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      28,
      &WPP_a0de34ce404e3eee7f6a13e24ae61fa0_Traceguids,
      CurrentThreadActivityIdPrefix);
    v9 = WPP_GLOBAL_Control;
  }
  if ( *((_DWORD *)this + 24) != 0 )
  {
    PAL_System_CritSecEnter(*((_QWORD *)this + 11));
    v9 = WPP_GLOBAL_Control;
  }
  v12 = *((_DWORD *)this + 11);
  if ( (v12 & 2) != 0 )
  {
    if ( v9 != (_BYTE *)&WPP_GLOBAL_Control && (v9[28] & 8) != 0 && v9[25] >= 2u )
    {
      v13 = RdpWppGetCurrentThreadActivityIdPrefix();
      v14 = 29;
LABEL_12:
      WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), v14, &WPP_a0de34ce404e3eee7f6a13e24ae61fa0_Traceguids, v13, 1);
      goto LABEL_57;
    }
    goto LABEL_57;
  }
  if ( a2 == nullptr )
  {
    if ( v9 != (_BYTE *)&WPP_GLOBAL_Control && (v9[28] & 8) != 0 && v9[25] >= 2u )
    {
      v13 = RdpWppGetCurrentThreadActivityIdPrefix();
      v14 = 30;
      goto LABEL_12;
    }
LABEL_57:
    if ( *((_DWORD *)this + 24) != 0 )
      PAL_System_CritSecLeave(*((_QWORD *)this + 11));
    goto LABEL_59;
  }
  *((_DWORD *)this + 11) = v12 | 2;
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
      goto LABEL_49;
    }
    v15 = RdpWppGetCurrentThreadActivityIdPrefix();
    v16 = 32;
    v17 = "Failed to create the global context";
    goto LABEL_48;
  }
  Instance = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 96LL))(v25);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_49;
    }
    v15 = RdpWppGetCurrentThreadActivityIdPrefix();
    v16 = 33;
    v17 = "Failed to initialize the platform context";
    goto LABEL_48;
  }
  v18 = *((_QWORD *)this + 10);
  v19 = v25;
  if ( v25 != v18 )
  {
    if ( v18 != 0 )
    {
      *((_QWORD *)this + 10) = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      v19 = v25;
    }
    *((_QWORD *)this + 10) = v19;
    if ( v19 != 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
      v19 = v25;
    }
  }
  v20 = (_QWORD *)((char *)this + 72);
  Instance = RDPAPI_CreateInstance(
               v19,
               (__int64)&CLSID_RDPENCONNamedPipeListener,
               (__int64)&IID_IRDPENCONNamedPipeListener,
               (__int64)this + 72);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_49;
    }
    v15 = RdpWppGetCurrentThreadActivityIdPrefix();
    v16 = 34;
    v17 = "Failed to start create the tcp listener";
    goto LABEL_48;
  }
  Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(*(_QWORD *)*v20 + 24LL))(
               *v20,
               ((unsigned __int64)this + 8) & -(__int64)(this != nullptr));
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_49;
    }
    v15 = RdpWppGetCurrentThreadActivityIdPrefix();
    v16 = 35;
    v17 = "Failed to initialize the listener instance";
    goto LABEL_48;
  }
  Instance = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, const unsigned __int16 **, _QWORD))(*(_QWORD *)*v20 + 48LL))(
               *v20,
               a2,
               a3,
               a4);
  if ( Instance >= 0 )
  {
    v21 = *((struct IRDP4VPCNamedPipeListenerEvents **)this + 8);
    v22 = a5;
    if ( a5 != v21 )
    {
      if ( v21 != nullptr )
      {
        *((_QWORD *)this + 8) = 0;
        (*(void (__fastcall **)(struct IRDP4VPCNamedPipeListenerEvents *))(*(_QWORD *)v21 + 16LL))(v21);
      }
      *((_QWORD *)this + 8) = v22;
      if ( v22 != nullptr )
        (*(void (__fastcall **)(struct IRDP4VPCNamedPipeListenerEvents *))(*(_QWORD *)v22 + 8LL))(v22);
    }
    goto LABEL_57;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v15 = RdpWppGetCurrentThreadActivityIdPrefix();
    v16 = 36;
    v17 = "Failed to start the listener";
LABEL_48:
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v16,
      (unsigned int)&WPP_a0de34ce404e3eee7f6a13e24ae61fa0_Traceguids,
      v15,
      (__int64)v17,
      Instance);
  }
LABEL_49:
  if ( *((_DWORD *)this + 24) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 11));
  CRDP4VPCNamedPipeListener::TerminateInstance(this);
LABEL_59:
  v23 = v25;
  if ( v25 != 0 )
  {
    v25 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  return (unsigned int)Instance;
}

// ==================== 0x180010500: CRDP4VPCNamedPipeListener::NonDelegatingQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall CRDP4VPCNamedPipeListener::NonDelegatingQueryInterface(
        CRDP4VPCNamedPipeListener *this,
        const _GUID *a2,
        void **a3)
{
  unsigned int v3; // ebx

  if ( a2->Data1 != 0u || a2->Data2 != 0u || a2->Data3 != 0u || *(_QWORD *)a2->Data4 != 0x46000000000000C0LL )
  {
    if ( a2->Data1 == 0xBDC0CFD7
      && a2->Data2 == 5u
      && a2->Data3 == 0x42D4u
      && *(_QWORD *)a2->Data4 == 0x371E922AF5DD92A4LL )
    {
      *a3 = (char *)this - 16;
    }
    else
    {
      if ( a2->Data1 != 0x3E4F7E49u
        || a2->Data2 != 0x7941u
        || a2->Data3 != 0x44B0u
        || *(_QWORD *)a2->Data4 != 0xB8DB418DB2D12C99uLL )
      {
        return (unsigned int)-2147467262;
      }
      *a3 = (void *)(((unsigned __int64)this - 8) & -(__int64)(this != (CRDP4VPCNamedPipeListener *)16));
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
      (*(void (__fastcall **)(CRDP4VPCNamedPipeListener *))(*(_QWORD *)this + 8LL))(this);
    }
  }
  return v3;
}

// ==================== 0x180010680: CRDP4VPCNamedPipeListener::OnConnectionCompleted(void *) ====================
void __fastcall CRDP4VPCNamedPipeListener::OnConnectionCompleted(CRDP4VPCNamedPipeListener *this, void *a2)
{
  __int64 v4; // rbx
  unsigned int CurrentThreadActivityIdPrefix; // eax

  v4 = 0;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      38,
      &WPP_a0de34ce404e3eee7f6a13e24ae61fa0_Traceguids,
      CurrentThreadActivityIdPrefix);
  }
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
    (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v4 + 32LL))(v4, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
}

// ==================== 0x180010840: CRDP4VPCNamedPipeListener::OnConnectorError(long) ====================
void __fastcall CRDP4VPCNamedPipeListener::OnConnectorError(CRDP4VPCNamedPipeListener *this, unsigned int a2)
{
  __int64 v4; // rbx
  unsigned int CurrentThreadActivityIdPrefix; // eax

  v4 = 0;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_DD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      39,
      &WPP_a0de34ce404e3eee7f6a13e24ae61fa0_Traceguids,
      CurrentThreadActivityIdPrefix,
      a2);
  }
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
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
}

// ==================== 0x180010a00: CRDP4VPCNamedPipeListener::Release(void) ====================
unsigned int __fastcall CRDP4VPCNamedPipeListener::Release(CRDP4VPCNamedPipeListener *this)
{
  return (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 16LL))(*((_QWORD *)this + 6));
}

// ==================== 0x180010a20: [thunk]:CRDP4VPCNamedPipeListener::Release`adjustor{8}' (void) ====================
unsigned int __fastcall CRDP4VPCNamedPipeListener::Release(__int64 a1)
{
  return CRDP4VPCNamedPipeListener::Release((CRDP4VPCNamedPipeListener *)(a1 - 8));
}

// ==================== 0x180010a30: CRDP4VPCNamedPipeListener::TerminateInstance(void) ====================
__int64 __fastcall CRDP4VPCNamedPipeListener::TerminateInstance(CRDP4VPCNamedPipeListener *this)
{
  __int64 v1; // rbx
  int v2; // esi
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx

  v1 = 0;
  v2 = 0;
  if ( *((_DWORD *)this + 24) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 11));
  v4 = *((_DWORD *)this + 11);
  if ( (v4 & 4) == 0 )
  {
    v2 = 1;
    *((_DWORD *)this + 11) = v4 | 4;
  }
  if ( *((_QWORD *)this + 10) != 0 )
  {
    v1 = *((_QWORD *)this + 10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  }
  v5 = *((_QWORD *)this + 10);
  if ( v5 != 0 )
  {
    *((_QWORD *)this + 10) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    *((_QWORD *)this + 10) = 0;
  }
  if ( *((_DWORD *)this + 24) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 11));
  if ( v2 != 0 )
  {
    v6 = *((_QWORD *)this + 8);
    if ( v6 != 0 )
    {
      *((_QWORD *)this + 8) = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      *((_QWORD *)this + 8) = 0;
    }
    v7 = *((_QWORD *)this + 9);
    if ( v7 != 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
      v8 = *((_QWORD *)this + 9);
      if ( v8 != 0 )
      {
        *((_QWORD *)this + 9) = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        *((_QWORD *)this + 9) = 0;
      }
    }
  }
  if ( v1 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 104LL))(v1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return 0;
}

