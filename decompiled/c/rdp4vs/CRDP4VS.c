// Binary: rdp4vs.dll
// Group:  CRDP4VS.c
// Functions: 54

// ==================== 0x18000a5c0: CRDP4VS::CRDP4VS(void) ====================
CRDP4VS *__fastcall CRDP4VS::CRDP4VS(CRDP4VS *this)
{
  *((_DWORD *)this + 16) = -607474739;
  *((_QWORD *)this + 7) = "CRDP4VS";
  *((_QWORD *)this + 5) = &RefCountedBuffer::`vftable'{for `INonDelegatingUnknown'};
  *((_QWORD *)this + 6) = &CTSUnknown::`vftable'{for `CTSObject'};
  *((_DWORD *)this + 17) = 1;
  *((_DWORD *)this + 20) = 0;
  *((_QWORD *)this + 9) = (char *)this + 40;
  *(_QWORD *)this = &CRDP4VS::`vftable'{for `IRDP4VS'};
  *((_QWORD *)this + 1) = &CRDP4VS::`vftable'{for `IRDP4VSNamedPipe'};
  *((_QWORD *)this + 2) = &CRDP4VS::`vftable'{for `IRDPENCSessionManagerEventHandler'};
  *((_QWORD *)this + 3) = &CRDP4VS::`vftable'{for `IRDPInputConsumer'};
  *((_QWORD *)this + 4) = &CRDP4VS::`vftable'{for `IRDPENCNetSecurityStreamCallback'};
  *((_QWORD *)this + 5) = &CRDP4VS::`vftable'{for `INonDelegatingUnknown'};
  *((_QWORD *)this + 6) = &CRDP4VS::`vftable'{for `CTSObject'};
  *((_QWORD *)this + 11) = 0;
  *((_QWORD *)this + 12) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 15) = 0;
  *((_QWORD *)this + 16) = 0;
  *((_QWORD *)this + 17) = 0;
  *((_QWORD *)this + 18) = 0;
  *((_QWORD *)this + 19) = 0;
  *((_QWORD *)this + 20) = 0;
  *((_DWORD *)this + 42) = 0;
  *((_QWORD *)this + 22) = 0;
  *((_DWORD *)this + 46) = 0;
  *((_QWORD *)this + 24) = 0;
  *((_QWORD *)this + 25) = 0;
  *((_DWORD *)this + 54) = 0;
  *((_QWORD *)this + 26) = 0;
  *((_QWORD *)this + 28) = 0;
  *((_QWORD *)this + 29) = 0;
  return this;
}

// ==================== 0x18000a6cc: CRDP4VS::~CRDP4VS(void) ====================
void __fastcall CRDP4VS::~CRDP4VS(CRDP4VS *this)
{
  unsigned int CurrentThreadActivityIdPrefix; // eax
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx

  *(_QWORD *)this = &CRDP4VS::`vftable'{for `IRDP4VS'};
  *((_QWORD *)this + 1) = &CRDP4VS::`vftable'{for `IRDP4VSNamedPipe'};
  *((_QWORD *)this + 2) = &CRDP4VS::`vftable'{for `IRDPENCSessionManagerEventHandler'};
  *((_QWORD *)this + 3) = &CRDP4VS::`vftable'{for `IRDPInputConsumer'};
  *((_QWORD *)this + 4) = &CRDP4VS::`vftable'{for `IRDPENCNetSecurityStreamCallback'};
  *((_QWORD *)this + 5) = &CRDP4VS::`vftable'{for `INonDelegatingUnknown'};
  *((_QWORD *)this + 6) = &CRDP4VS::`vftable'{for `CTSObject'};
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      13,
      &WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
      CurrentThreadActivityIdPrefix);
  }
  if ( *((_DWORD *)this + 54) != 0 && (int)PAL_System_CritSecTerminate(*((_QWORD *)this + 26)) >= 0 )
    *((_DWORD *)this + 54) = 0;
  v3 = *((_QWORD *)this + 19);
  if ( v3 != 0 )
  {
    *((_QWORD *)this + 19) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *((_QWORD *)this + 18);
  if ( v4 != 0 )
  {
    *((_QWORD *)this + 18) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = *((_QWORD *)this + 17);
  if ( v5 != 0 )
  {
    *((_QWORD *)this + 17) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = *((_QWORD *)this + 16);
  if ( v6 != 0 )
  {
    *((_QWORD *)this + 16) = 0;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v6 + 32) + 16LL))(*(_QWORD *)(v6 + 32));
  }
  v7 = *((_QWORD *)this + 15);
  if ( v7 != 0 )
  {
    *((_QWORD *)this + 15) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = *((_QWORD *)this + 14);
  if ( v8 != 0 )
  {
    *((_QWORD *)this + 14) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = *((_QWORD *)this + 13);
  if ( v9 != 0 )
  {
    *((_QWORD *)this + 13) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v10 = *((_QWORD *)this + 12);
  if ( v10 != 0 )
  {
    *((_QWORD *)this + 12) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = *((_QWORD *)this + 11);
  if ( v11 != 0 )
  {
    *((_QWORD *)this + 11) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  *((_DWORD *)this + 17) |= 8u;
  *((_QWORD *)this + 5) = &RefCountedBuffer::`vftable'{for `INonDelegatingUnknown'};
  *((_QWORD *)this + 6) = &CTSObject::`vftable';
}

// ==================== 0x18000a910: CRDP4VS::AddRef(void) ====================
unsigned int __fastcall CRDP4VS::AddRef(CRDP4VS *this)
{
  return (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 8LL))(*((_QWORD *)this + 9));
}

// ==================== 0x18000a930: [thunk]:CRDP4VS::AddRef`adjustor{8}' (void) ====================
unsigned int __fastcall CRDP4VS::AddRef(__int64 a1)
{
  return CRDP4VS::AddRef((CRDP4VS *)(a1 - 8));
}

// ==================== 0x18000a940: [thunk]:CRDP4VS::AddRef`adjustor{16}' (void) ====================
unsigned int __fastcall CRDP4VS::AddRef(__int64 a1)
{
  return CRDP4VS::AddRef((CRDP4VS *)(a1 - 16));
}

// ==================== 0x18000a950: [thunk]:CRDP4VS::AddRef`adjustor{24}' (void) ====================
unsigned int __fastcall CRDP4VS::AddRef(__int64 a1)
{
  return CRDP4VS::AddRef((CRDP4VS *)(a1 - 24));
}

// ==================== 0x18000a960: [thunk]:CRDP4VS::AddRef`adjustor{32}' (void) ====================
unsigned int __fastcall CRDP4VS::AddRef(__int64 a1)
{
  return CRDP4VS::AddRef((CRDP4VS *)(a1 - 32));
}

// ==================== 0x18000a970: CRDP4VS::VerifyAutoReconnectCookie(ulong,uchar *,ulong,ARCResult *) ====================
__int64 __fastcall CRDP4VS::VerifyAutoReconnectCookie(CRDP4VS *this, __int64 a2, unsigned __int8 *a3)
{
  return 2147500033LL;
}

// ==================== 0x18000a980: CRDP4VS::CanAuthorizeClient(int *) ====================
__int64 __fastcall CRDP4VS::CanAuthorizeClient(CRDP4VS *this, int *a2)
{
  *a2 = 0;
  return 0;
}

// ==================== 0x18000a990: CRDP4VS::CanValidateFedAuthToken(int *) ====================
__int64 __fastcall CRDP4VS::CanValidateFedAuthToken(CRDP4VS *this, int *a2)
{
  *a2 = *((_QWORD *)this + 16) != 0;
  return 0;
}

// ==================== 0x18000a9b0: CRDP4VS::CancelIO(void) ====================
__int64 __fastcall CRDP4VS::CancelIO(CRDP4VS *this)
{
  CRDP4VS::Terminate((CRDP4VS *)((char *)this + 48));
  return 0;
}

// ==================== 0x18000a9d0: CRDP4VS::ChangeConnectionControlState(ulong,int,int) ====================
__int64 __fastcall CRDP4VS::ChangeConnectionControlState(
        CRDP4VS *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 v4; // rbx
  unsigned int v5; // esi
  int v10; // eax
  char v11; // si
  int CurrentThreadActivityIdPrefix; // eax
  __int64 v13; // rax
  unsigned int v14; // edi

  v4 = 0;
  v5 = 0;
  if ( *((_DWORD *)this + 54) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 26));
  if ( (*((_BYTE *)this + 68) & 4) == 0 )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD))(**((_QWORD **)this + 18) + 32LL))(
            *((_QWORD *)this + 18),
            a2,
            a3,
            a4,
            0);
    v11 = v10;
    if ( v10 < 0
      && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        60,
        (unsigned int)&WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
        CurrentThreadActivityIdPrefix,
        (__int64)"Failed to change the connection ctrl state",
        v11);
    }
    v13 = *((_QWORD *)this + 17);
    if ( v13 != 0 )
    {
      v4 = *((_QWORD *)this + 17);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v4);
    }
    v5 = *((_DWORD *)this + 51);
  }
  if ( *((_DWORD *)this + 54) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 26));
  if ( v4 != 0 && a4 != 0 )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 40LL))(v4, v5);
LABEL_18:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    return v14;
  }
  v14 = 1;
  if ( v4 != 0 )
    goto LABEL_18;
  return v14;
}

// ==================== 0x18000ab30: CRDP4VS::ChangeScreenSettings(uint,uint,uint) ====================
__int64 __fastcall CRDP4VS::ChangeScreenSettings(CRDP4VS *this, unsigned int a2, unsigned int a3, int a4)
{
  CRdp4vsGfxProvider *v4; // rbx
  unsigned int v9; // esi
  _BYTE *v10; // rax
  unsigned int v11; // eax
  __int64 v12; // r8
  unsigned int v13; // eax
  __int64 v14; // r8
  __int64 v15; // rax
  unsigned int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  unsigned int CurrentThreadActivityIdPrefix; // eax
  __int64 v20; // r8

  v4 = nullptr;
  if ( *((_DWORD *)this + 54) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 26));
  if ( a2 < 0x40 || a3 < 0x40 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_Ddd(*((_QWORD *)WPP_GLOBAL_Control + 2), 33, v20, CurrentThreadActivityIdPrefix, a2, a3);
    }
  }
  else
  {
    if ( ((a4 - 16) & 0xFFFFFFE7) == 0 && a4 != 40 )
    {
      v9 = 1;
      if ( a2 <= 0x2000 )
      {
        v10 = WPP_GLOBAL_Control;
      }
      else
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v11 = RdpWppGetCurrentThreadActivityIdPrefix();
          WPP_SF_Ddd(*((_QWORD *)WPP_GLOBAL_Control + 2), 35, v12, v11, a2, 0x2000);
          v10 = WPP_GLOBAL_Control;
        }
        a2 = 0x2000;
      }
      if ( a3 > 0x2000 )
      {
        if ( v10 != (_BYTE *)&WPP_GLOBAL_Control && (v10[28] & 1) != 0 && v10[25] >= 2u )
        {
          v13 = RdpWppGetCurrentThreadActivityIdPrefix();
          WPP_SF_Ddd(*((_QWORD *)WPP_GLOBAL_Control + 2), 36, v14, v13, a3, 0x2000);
        }
        a3 = 0x2000;
      }
      *((_DWORD *)this + 56) = 0;
      *((_DWORD *)this + 57) = 0;
      *((_DWORD *)this + 58) = a2;
      *((_DWORD *)this + 59) = a3;
      if ( (*((_BYTE *)this + 68) & 4) == 0 )
      {
        v15 = *((_QWORD *)this + 16);
        if ( v15 != 0 )
        {
          v4 = *((CRdp4vsGfxProvider **)this + 16);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v15 + 32) + 8LL))(*(_QWORD *)(v15 + 32));
        }
      }
      if ( *((_DWORD *)this + 54) != 0 )
        PAL_System_CritSecLeave(*((_QWORD *)this + 26));
      if ( v4 != nullptr )
      {
        v9 = CRdp4vsGfxProvider::ChangeDesktopSettings(v4, a2, a3, a4);
        (*(void (__fastcall **)(_QWORD *))(**((_QWORD **)v4 + 4) + 16LL))(*((_QWORD **)v4 + 4));
      }
      return v9;
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v16 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), v17, v18, v16, a4);
    }
  }
  v9 = 0x80070057;
  if ( *((_DWORD *)this + 54) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 26));
  return v9;
}

// ==================== 0x18000adb8: CRDP4VS::CleanupTokenValidator(void) ====================
void __fastcall CRDP4VS::CleanupTokenValidator(CRDP4VS *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 i; // rdi
  const CERT_CONTEXT *v5; // rcx
  __int64 j; // rdi
  void *v7; // rcx

  v2 = *((_QWORD *)this + 19);
  if ( v2 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
    v3 = *((_QWORD *)this + 19);
    if ( v3 != 0 )
    {
      *((_QWORD *)this + 19) = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
      *((_QWORD *)this + 19) = 0;
    }
  }
  if ( *((_QWORD *)this + 20) != 0 )
  {
    for ( i = 0; (unsigned int)i < *((_DWORD *)this + 42); i = (unsigned int)(i + 1) )
    {
      v5 = *(const CERT_CONTEXT **)(*((_QWORD *)this + 20) + 8 * i);
      if ( v5 != nullptr )
        CertFreeCertificateContext(v5);
    }
    operator delete[](*((void **)this + 20));
    *((_QWORD *)this + 20) = 0;
  }
  if ( *((_QWORD *)this + 22) != 0 )
  {
    for ( j = 0; (unsigned int)j < *((_DWORD *)this + 46); j = (unsigned int)(j + 1) )
    {
      v7 = *(void **)(*((_QWORD *)this + 22) + 8 * j);
      if ( v7 != nullptr )
        operator delete[](v7);
    }
    operator delete[](*((void **)this + 22));
    *((_QWORD *)this + 22) = 0;
  }
}

// ==================== 0x18000aed0: CRDP4VS::CreateRDPConnection(uchar *,ulong) ====================
__int64 __fastcall CRDP4VS::CreateRDPConnection(CRDP4VS *this, unsigned __int8 *a2, unsigned int a3)
{
  __int64 v3; // rbx
  unsigned int v7; // eax
  int v8; // edi
  int CurrentThreadActivityIdPrefix; // eax
  int v10; // edx
  const char *v11; // rcx
  struct IRDPENCNetStream *v12; // rcx
  struct IRDPENCNetStream *v14; // [rsp+40h] [rbp+8h] BYREF

  v14 = nullptr;
  v3 = 0;
  if ( *((_DWORD *)this + 54) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 26));
  if ( (*((_BYTE *)this + 68) & 4) == 0 && *((_QWORD *)this + 11) != 0 )
  {
    v3 = *((_QWORD *)this + 11);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  }
  if ( *((_DWORD *)this + 54) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 26));
  if ( v3 != 0 )
  {
    v8 = CRDP4VS::CreateRDPStreamInternal(this, a2, a3, 0, &v14);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, struct IRDPENCNetStream *, __int64, __int64, _QWORD))(*(_QWORD *)v3 + 48LL))(
             v3,
             v14,
             30000,
             3,
             0);
      if ( v8 >= 0
        || WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_25;
      }
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v10 = 48;
      v11 = "Failed to create an rdp connection";
    }
    else
    {
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_25;
      }
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v10 = 47;
      v11 = "Failed to create the stream object";
    }
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v10,
      (unsigned int)&WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
      CurrentThreadActivityIdPrefix,
      (__int64)v11,
      v8);
LABEL_25:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    goto LABEL_26;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v7 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_DD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      46,
      &WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
      v7,
      -2147467260);
  }
  v8 = -2147467260;
LABEL_26:
  v12 = v14;
  if ( v14 != nullptr )
  {
    v14 = nullptr;
    (*(void (__fastcall **)(struct IRDPENCNetStream *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v8;
}

// ==================== 0x18000b0d0: CRDP4VS::CreateRDPConnection(void *) ====================
__int64 __fastcall CRDP4VS::CreateRDPConnection(CRDP4VS *this, void *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  unsigned int CurrentThreadActivityIdPrefix; // eax
  __int64 v7; // rdx
  int v8; // esi
  int v9; // eax
  int v10; // edx
  const char *v11; // rcx
  VARIANTARG pvarg; // [rsp+30h] [rbp-30h] BYREF
  VARIANTARG v14; // [rsp+48h] [rbp-18h] BYREF
  struct IRDPENCNetStream *v15; // [rsp+80h] [rbp+20h] BYREF

  v15 = nullptr;
  memset(&pvarg, 0, sizeof(pvarg));
  v4 = 0;
  memset(&v14, 0, sizeof(v14));
  v5 = 0;
  VariantInit(&pvarg);
  VariantInit(&v14);
  if ( *((_DWORD *)this + 52) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 25));
  if ( (*((_BYTE *)this + 60) & 4) == 0 )
  {
    if ( *((_QWORD *)this + 10) != 0 )
    {
      v4 = *((_QWORD *)this + 10);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    }
    if ( *((_QWORD *)this + 14) != 0 )
    {
      v5 = *((_QWORD *)this + 14);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    }
  }
  if ( *((_DWORD *)this + 52) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 25));
  if ( v4 == 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v7 = 49;
LABEL_15:
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v7,
        &WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
        CurrentThreadActivityIdPrefix,
        -2147467260);
    }
LABEL_16:
    v8 = -2147467260;
    goto LABEL_43;
  }
  if ( v5 == 0 )
  {
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_16;
    }
    CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
    v7 = 50;
    goto LABEL_15;
  }
  v8 = CRDP4VS::CreateRDPStreamInternal((CRDP4VS *)((char *)this - 8), a2, &v15);
  if ( v8 >= 0 )
  {
    pvarg.vt = 11;
    pvarg.iVal = -1;
    v8 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, VARIANTARG *))(*(_QWORD *)v5 + 56LL))(
           v5,
           L"RDPENCSTACK_ENCRYPTION_DISABLED",
           &pvarg);
    if ( v8 >= 0 )
    {
      v14.vt = 11;
      v14.iVal = -1;
      v8 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, VARIANTARG *))(*(_QWORD *)v5 + 56LL))(
             v5,
             L"RDPENCSTACK_COMPRESSION_DISABLED",
             &v14);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, struct IRDPENCNetStream *, __int64, __int64, _QWORD))(*(_QWORD *)v4 + 48LL))(
               v4,
               v15,
               30000,
               3,
               0);
        if ( v8 < 0
          && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v9 = RdpWppGetCurrentThreadActivityIdPrefix();
          v10 = 54;
          v11 = "Failed to create an rdp connection";
          goto LABEL_42;
        }
      }
      else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v9 = RdpWppGetCurrentThreadActivityIdPrefix();
        v10 = 53;
        v11 = "Couldnt set the Compression property";
        goto LABEL_42;
      }
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = RdpWppGetCurrentThreadActivityIdPrefix();
      v10 = 52;
      v11 = "Couldnt set the Encrypted property";
      goto LABEL_42;
    }
  }
  else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v9 = RdpWppGetCurrentThreadActivityIdPrefix();
    v10 = 51;
    v11 = "Failed to create the stream object";
LABEL_42:
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v10,
      (unsigned int)&WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
      v9,
      (__int64)v11,
      v8);
  }
LABEL_43:
  VariantClear(&pvarg);
  VariantClear(&v14);
  if ( v5 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  if ( v15 != nullptr )
    (*(void (__fastcall **)(struct IRDPENCNetStream *))(*(_QWORD *)v15 + 16LL))(v15);
  return (unsigned int)v8;
}

// ==================== 0x18000b460: CRDP4VS::CreateRDPStream(uchar *,ulong,IRDPENCNetStream * *) ====================
int __fastcall CRDP4VS::CreateRDPStream(
        CRDP4VS *this,
        unsigned __int8 *a2,
        unsigned int a3,
        struct IRDPENCNetStream **a4)
{
  return CRDP4VS::CreateRDPStreamInternal(this, a2, a3, 1, a4);
}

// ==================== 0x18000b480: CRDP4VS::CreateRDPStream(void *,IRDPENCNetStream * *) ====================
__int64 __fastcall CRDP4VS::CreateRDPStream(CRDP4VS *this, void *a2, struct IRDPENCNetStream **a3)
{
  return CRDP4VS::CreateRDPStreamInternal((CRDP4VS *)((char *)this - 8), a2, a3);
}

// ==================== 0x18000b490: CRDP4VS::CreateRDPStreamInternal(uchar *,ulong,int,IRDPENCNetStream * *) ====================
__int64 __fastcall CRDP4VS::CreateRDPStreamInternal(
        unsigned __int64 this,
        struct _WSAPROTOCOL_INFOW *a2,
        int a3,
        int a4,
        struct IRDPENCNetStream **a5)
{
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rsi
  unsigned int CurrentThreadActivityIdPrefix; // eax
  int v12; // r14d
  unsigned int v13; // eax
  SOCKET v14; // r12
  unsigned int v15; // eax
  int v16; // eax
  int v17; // edx
  const char *v18; // rcx
  int v19; // r12d
  BSTR v20; // rax
  int v21; // eax
  int v22; // eax
  int v23; // edx
  const char *v24; // rcx
  OLECHAR *v25; // rcx
  void *v26; // rcx
  __int64 v27; // rcx
  struct IRDPENCNetStream *v28; // rcx
  int v30; // r12d
  __int64 v31; // rax
  char *v32; // rax
  char *v33; // r12
  __int64 i; // rdx
  signed int v35; // ecx
  __int64 v36; // r14
  unsigned __int64 v37; // r14
  unsigned __int64 v38; // rax
  _WORD *v39; // rax
  void *v40; // r8
  _WORD *v41; // rcx
  unsigned __int64 v42; // rdx
  signed __int64 v43; // r12
  __int16 v44; // ax
  _WORD *v45; // rax
  int v46; // eax
  struct IRDPENCNetStream *v47; // rax
  BSTR bstrString; // [rsp+50h] [rbp-B0h]
  __int64 v49; // [rsp+58h] [rbp-A8h] BYREF
  struct IRDPENCNetStream *v50; // [rsp+60h] [rbp-A0h] BYREF
  int v51; // [rsp+68h] [rbp-98h]
  void *v52; // [rsp+70h] [rbp-90h]
  VARIANTARG v53; // [rsp+78h] [rbp-88h] BYREF
  VARIANTARG pvarg; // [rsp+90h] [rbp-70h] BYREF
  struct IRDPENCNetStream **v55; // [rsp+A8h] [rbp-58h]
  char v56[8]; // [rsp+B0h] [rbp-50h] BYREF
  int v57; // [rsp+B8h] [rbp-48h]
  BOOL v58; // [rsp+BCh] [rbp-44h]
  unsigned __int64 v59; // [rsp+C8h] [rbp-38h]
  int v60; // [rsp+D0h] [rbp-30h]
  __int16 v61; // [rsp+D4h] [rbp-2Ch]
  __int64 v62; // [rsp+E0h] [rbp-20h]
  void *v63; // [rsp+108h] [rbp+8h]
  CHAR psz[24]; // [rsp+110h] [rbp+10h] BYREF
  int v65; // [rsp+128h] [rbp+28h]
  char v66; // [rsp+22Ch] [rbp+12Ch]

  v51 = a4;
  v55 = a5;
  v50 = nullptr;
  v49 = 0;
  v52 = nullptr;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  memset(&pvarg, 0, sizeof(pvarg));
  memset_0(v56, 0, 0x60u);
  bstrString = nullptr;
  memset(&v53, 0, sizeof(v53));
  VariantInit(&pvarg);
  VariantInit(&v53);
  if ( a3 != 628 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        73,
        &WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
        CurrentThreadActivityIdPrefix,
        -2147418113);
    }
    v12 = -2147418113;
    goto LABEL_59;
  }
  if ( a5 == nullptr )
  {
    v12 = -2147024809;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v13 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        74,
        &WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
        v13,
        -2147024809);
    }
    goto LABEL_59;
  }
  v14 = WSASocketW(-1, -1, -1, a2, 0, 0);
  if ( v14 == -1 )
  {
    v12 = RDPENCHLPWSErr2Hr();
    goto LABEL_59;
  }
  if ( *(_DWORD *)(this + 216) != 0 )
    PAL_System_CritSecEnter(*(_QWORD *)(this + 208));
  if ( (*(_BYTE *)(this + 68) & 4) == 0 )
  {
    if ( *(_QWORD *)(this + 104) != 0 )
    {
      v8 = *(_QWORD *)(this + 104);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    }
    if ( *(_QWORD *)(this + 120) != 0 )
    {
      v9 = *(_QWORD *)(this + 120);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    }
  }
  if ( *(_DWORD *)(this + 216) != 0 )
    PAL_System_CritSecLeave(*(_QWORD *)(this + 208));
  if ( v8 == 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v15 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        75,
        &WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
        v15,
        -2147467260);
    }
    v12 = -2147467260;
    goto LABEL_40;
  }
  v12 = RDPAPI_CreateInstance(0, &CLSID_RDPENCConnectorEndpoint, &IID_IRDPENCConnectorEndpoint, &v49);
  if ( v12 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v16 = RdpWppGetCurrentThreadActivityIdPrefix();
      v17 = 76;
      v18 = "Failed to create the endpoint";
LABEL_39:
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v17,
        (unsigned int)&WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
        v16,
        (__int64)v18,
        v12);
    }
LABEL_40:
    closesocket(v14);
    goto LABEL_117;
  }
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, SOCKET, _DWORD, _QWORD, _DWORD, _QWORD))(*(_QWORD *)v49 + 24LL))(
          v49,
          0,
          0,
          v14,
          0,
          0,
          0,
          0);
  if ( v12 < 0 )
  {
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_40;
    }
    v16 = RdpWppGetCurrentThreadActivityIdPrefix();
    v17 = 77;
    v18 = "Failed to initialize the endpoint";
    goto LABEL_39;
  }
  if ( *(_QWORD *)(this + 192) != 0 )
  {
    memset_0(psz, 0, 0x120u);
    if ( v51 != 0 || *(_QWORD *)(this + 160) == 0 || (v19 = 1, *(_QWORD *)(this + 176) == 0) )
      v19 = 0;
    v66 = v19;
    *(_WORD *)psz = 258;
    v65 = 1;
    v20 = SysAllocStringByteLen(psz, 0x120u);
    bstrString = v20;
    if ( v20 == nullptr )
    {
      v12 = -2147024882;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v21 = RdpWppGetCurrentThreadActivityIdPrefix();
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          78,
          (unsigned int)&WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
          v21,
          (__int64)"Failed to allocate SSL Info",
          14);
      }
      goto LABEL_59;
    }
    v53.bstrVal = v20;
    v53.vt = 8;
    v12 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, VARIANTARG *))(*(_QWORD *)v9 + 56LL))(
            v9,
            L"SecurityConfig",
            &v53);
    if ( v12 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v22 = RdpWppGetCurrentThreadActivityIdPrefix();
        v23 = 79;
        v24 = "Couldnt set the security config property";
LABEL_56:
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v23,
          (unsigned int)&WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
          v22,
          (__int64)v24,
          v12);
      }
LABEL_57:
      v25 = bstrString;
      goto LABEL_58;
    }
    v53.llVal = 0;
    v57 = 1;
    v60 = 2;
    v61 = 769;
    v58 = v19 == 0;
    v30 = -v19;
    v62 = *(_QWORD *)(this + 192);
    if ( (this & -(__int64)(v30 != 0)) != 0 )
      v59 = (this & -(__int64)(v30 != 0)) + 32;
    else
      v59 = 0;
    v31 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v49 + 80LL))(v49);
    if ( v31 == 0 )
      goto LABEL_101;
    v10 = v31;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 8LL))(v31);
    v32 = (char *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 48LL))(v10);
    v33 = v32;
    if ( v32 != nullptr )
    {
      for ( i = 1026; i != 0; --i )
      {
        if ( *(_WORD *)v32 == 0 )
          break;
        v32 += 2;
      }
      v35 = i == 0 ? 0x80070057 : 0;
      v36 = (1026 - i) & -(__int64)(i != 0);
      if ( i != 0 )
      {
LABEL_84:
        if ( v35 >= 0 )
        {
          v37 = v36 + 1;
          v38 = 2 * v37;
          if ( !is_mul_ok(v37, 2u) )
            v38 = -1;
          v39 = operator new[](v38, (const std::nothrow_t *)&std::nothrow);
          v40 = v39;
          if ( v39 == nullptr )
            goto LABEL_100;
          if ( v37 != 0 )
          {
            if ( v37 <= 0x7FFFFFFF )
            {
              v41 = v39;
              v42 = 2147483646 - v37;
              v43 = v33 - (char *)v39;
              do
              {
                if ( v42 + v37 == 0 )
                  break;
                v44 = *(_WORD *)((char *)v41 + v43);
                if ( v44 == 0 )
                  break;
                *v41++ = v44;
                --v37;
              }
              while ( v37 != 0 );
              v45 = v41 - 1;
              if ( v37 != 0 )
                v45 = v41;
              *v45 = 0;
              if ( v37 != 0 )
                goto LABEL_100;
            }
            else
            {
              *v39 = 0;
            }
          }
          operator delete[](v40);
          v40 = nullptr;
LABEL_100:
          v63 = v40;
LABEL_101:
          pvarg.vt = 11;
          pvarg.iVal = -1;
          v12 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, VARIANTARG *))(*(_QWORD *)v9 + 56LL))(
                  v9,
                  L"RDPENCSTACK_ENCRYPTED_STREAM",
                  &pvarg);
          if ( v12 < 0 )
          {
            if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_57;
            }
            v22 = RdpWppGetCurrentThreadActivityIdPrefix();
            v23 = 80;
            v24 = "Couldnt set the Encrypted Stream property";
            goto LABEL_56;
          }
          v12 = (*(__int64 (__fastcall **)(__int64, __int64, char *, struct IRDPENCNetStream **))(*(_QWORD *)v8 + 40LL))(
                  v8,
                  v49,
                  v56,
                  &v50);
          if ( v12 < 0 )
          {
            if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_57;
            }
            v22 = RdpWppGetCurrentThreadActivityIdPrefix();
            v23 = 81;
            v24 = "Failed to create the stream object";
            goto LABEL_56;
          }
LABEL_116:
          v47 = v50;
          v50 = nullptr;
          *v55 = v47;
LABEL_117:
          v25 = bstrString;
          if ( bstrString == nullptr )
            goto LABEL_59;
LABEL_58:
          SysFreeString(v25);
          goto LABEL_59;
        }
LABEL_99:
        v40 = v52;
        goto LABEL_100;
      }
    }
    else
    {
      v35 = -2147024809;
    }
    v36 = 0;
    if ( v33 == nullptr )
      goto LABEL_99;
    goto LABEL_84;
  }
  v12 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, struct IRDPENCNetStream **))(*(_QWORD *)v8 + 40LL))(
          v8,
          v49,
          0,
          &v50);
  if ( v12 >= 0 )
    goto LABEL_116;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v46 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      82,
      (unsigned int)&WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
      v46,
      (__int64)"Failed to create the stream object",
      v12);
  }
LABEL_59:
  v26 = v63;
  if ( v63 != nullptr )
  {
    v63 = nullptr;
    operator delete[](v26);
  }
  VariantClear(&v53);
  VariantClear(&pvarg);
  if ( v10 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  if ( v9 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  v27 = v49;
  if ( v49 != 0 )
  {
    v49 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  }
  if ( v8 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  v28 = v50;
  if ( v50 != nullptr )
  {
    v50 = nullptr;
    (*(void (__fastcall **)(struct IRDPENCNetStream *))(*(_QWORD *)v28 + 16LL))(v28);
  }
  return (unsigned int)v12;
}

// ==================== 0x18000bd7c: CRDP4VS::CreateRDPStreamInternal(void *,IRDPENCNetStream * *) ====================
__int64 __fastcall CRDP4VS::CreateRDPStreamInternal(CRDP4VS *this, void *a2, struct IRDPENCNetStream **a3)
{
  __int64 v3; // rbx
  int v7; // edi
  unsigned int CurrentThreadActivityIdPrefix; // eax
  __int64 v9; // rdx
  int v10; // eax
  struct IRDPENCNetStream *v11; // rax
  struct IRDPENCNetStream *v12; // rcx
  struct IRDPENCNetStream *v14; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  v14 = nullptr;
  if ( a2 == (void *)-1LL )
  {
    v7 = -2147024809;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v9 = 83;
LABEL_6:
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v9,
        &WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
        CurrentThreadActivityIdPrefix,
        -2147024809);
    }
  }
  else if ( a3 != nullptr )
  {
    if ( *((_DWORD *)this + 54) != 0 )
      PAL_System_CritSecEnter(*((_QWORD *)this + 26));
    if ( (*((_BYTE *)this + 68) & 4) == 0 && *((_QWORD *)this + 13) != 0 )
    {
      v3 = *((_QWORD *)this + 13);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    }
    if ( *((_DWORD *)this + 54) != 0 )
      PAL_System_CritSecLeave(*((_QWORD *)this + 26));
    v7 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, struct IRDPENCNetStream **))(*(_QWORD *)v3 + 48LL))(
           v3,
           a2,
           0,
           &v14);
    if ( v7 >= 0 )
    {
      v11 = v14;
      v14 = nullptr;
      *a3 = v11;
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        85,
        (unsigned int)&WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
        v10,
        (__int64)"Failed to create the stream object",
        v7);
    }
  }
  else
  {
    v7 = -2147024809;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v9 = 84;
      goto LABEL_6;
    }
  }
  v12 = v14;
  if ( v14 != nullptr )
  {
    v14 = nullptr;
    (*(void (__fastcall **)(struct IRDPENCNetStream *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( v3 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return (unsigned int)v7;
}

// ==================== 0x18000bf70: CRDP4VS::CreateVirtualChannel(ushort const *,void * *) ====================
__int64 __fastcall CRDP4VS::CreateVirtualChannel(CRDP4VS *this, const unsigned __int16 *a2, void **a3)
{
  int v3; // edi
  int CurrentThreadActivityIdPrefix; // eax

  v3 = 0;
  if ( *((_DWORD *)this + 54) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 26));
  if ( (*((_BYTE *)this + 68) & 4) == 0 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, _QWORD, void **))(**((_QWORD **)this + 11) + 72LL))(
           *((_QWORD *)this + 11),
           a2,
           0,
           a3);
    if ( v3 < 0
      && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        57,
        (unsigned int)&WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
        CurrentThreadActivityIdPrefix,
        (__int64)"Failed to create the channel",
        v3);
    }
  }
  if ( *((_DWORD *)this + 54) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 26));
  return (unsigned int)v3;
}

// ==================== 0x18000c05c: CRDP4VS::GenerateToggleKeys(ushort,ulong,_KEYBOARD_INPUT_DATA *,uint *) ====================
__int64 __fastcall CRDP4VS::GenerateToggleKeys(
        CRDP4VS *this,
        char a2,
        char a3,
        _KEYBOARD_INPUT_DATA *a4,
        unsigned int *a5)
{
  __int64 v8; // rdx
  __int64 v9; // rax
  unsigned int CurrentThreadActivityIdPrefix; // eax
  __int64 v11; // rdx
  __int64 v12; // rax
  unsigned int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rax
  unsigned int v16; // eax

  if ( ((a2 & 4) != 0) != ((a3 & 4) != 0) )
  {
    v8 = *a5;
    a4[v8].MakeCode = 58;
    v9 = (unsigned int)(v8 + 1);
    a4[v9].MakeCode = 58;
    a4[v9].Flags |= 1u;
    *a5 = v8 + 2;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        70,
        &WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
        CurrentThreadActivityIdPrefix);
    }
  }
  if ( ((a2 & 2) != 0) != ((a3 & 2) != 0) )
  {
    v11 = *a5;
    a4[v11].MakeCode = 69;
    v12 = (unsigned int)(v11 + 1);
    a4[v12].MakeCode = 69;
    a4[v12].Flags |= 1u;
    *a5 = v11 + 2;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v13 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 71, &WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids, v13);
    }
  }
  if ( (a2 & 1) != (a3 & 1) )
  {
    v14 = *a5;
    a4[v14].MakeCode = 70;
    v15 = (unsigned int)(v14 + 1);
    a4[v15].MakeCode = 70;
    a4[v15].Flags |= 1u;
    *a5 = v14 + 2;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v16 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 72, &WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids, v16);
    }
  }
  return 0;
}

// ==================== 0x18000c3d0: CRDP4VS::Initialize(void) ====================
__int64 __fastcall CRDP4VS::Initialize(CRDP4VS *this)
{
  char *v1; // rbx
  unsigned int CurrentThreadActivityIdPrefix; // eax
  int Instance; // ebx
  int v5; // eax
  int v6; // edx
  const char *v7; // rcx
  __int64 v8; // rcx
  int v9; // eax
  char v10; // bl
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  CRdp4vsGfxProvider *v14; // rax
  CRdp4vsGfxProvider *v15; // rbx
  CRdp4vsGfxProvider *v16; // rcx
  __int64 v17; // rcx
  int v18; // eax
  _QWORD *v19; // r12
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v25; // [rsp+28h] [rbp-30h]
  VARIANTARG pvarg; // [rsp+30h] [rbp-28h] BYREF
  __int64 v27; // [rsp+A0h] [rbp+48h] BYREF
  __int64 v28; // [rsp+A8h] [rbp+50h] BYREF
  __int64 v29; // [rsp+B0h] [rbp+58h] BYREF
  __int64 v30; // [rsp+B8h] [rbp+60h] BYREF

  v27 = 0;
  v1 = (char *)this + 160;
  v30 = 0;
  v29 = 0;
  v28 = 0;
  memset(&pvarg, 0, sizeof(pvarg));
  if ( *((_DWORD *)this + 42) == 0 )
  {
    *((_DWORD *)this + 42) = 1;
    if ( (int)PAL_System_CritSecInit((char *)this + 160) < 0 )
      *((_DWORD *)v1 + 2) = 0;
  }
  if ( *((_DWORD *)v1 + 2) == 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        14,
        &WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
        CurrentThreadActivityIdPrefix,
        -2147418113);
    }
    Instance = -2147418113;
    goto LABEL_115;
  }
  PAL_System_CritSecEnter(*(_QWORD *)v1);
  Instance = RDPAPI_CreateInstance(0, &CLSID_RDPRuntimeFTContext, &IID_IRDPENCPlatformContext, &v27);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_115;
    }
    v5 = RdpWppGetCurrentThreadActivityIdPrefix();
    v6 = 15;
    v7 = "Failed to create the global context";
    goto LABEL_114;
  }
  Instance = (**(__int64 (__fastcall ***)(__int64, GUID *, char *))v27)(v27, &IID_IRDPCollection, (char *)this + 72);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_115;
    }
    v5 = RdpWppGetCurrentThreadActivityIdPrefix();
    v6 = 16;
    v7 = "Failed to QI for platform collection";
    goto LABEL_114;
  }
  VariantInit(&pvarg);
  v8 = *((_QWORD *)this + 9);
  pvarg.vt = 3;
  pvarg.lVal = 2;
  v9 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, VARIANTARG *))(*(_QWORD *)v8 + 56LL))(
         v8,
         L"Rdp8Scheduler::NumberSchedulerThreads",
         &pvarg);
  v10 = v9;
  if ( v9 < 0
    && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v11 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      17,
      (unsigned int)&WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
      v11,
      (__int64)"Failed to Set number of scheduler threads property",
      v10);
  }
  VariantClear(&pvarg);
  Instance = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 96LL))(v27);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_115;
    }
    v5 = RdpWppGetCurrentThreadActivityIdPrefix();
    v6 = 18;
    v7 = "Failed to initialize the platform context";
    goto LABEL_114;
  }
  v12 = *((_QWORD *)this + 8);
  v13 = v27;
  if ( v27 != v12 )
  {
    if ( v12 != 0 )
    {
      *((_QWORD *)this + 8) = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      v13 = v27;
    }
    *((_QWORD *)this + 8) = v13;
    if ( v13 != 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
      v13 = v27;
    }
  }
  Instance = RDPAPI_CreateInstance(v13, &CLSID_RDPENCORETiledDesktopShim, &IID_IRDPENCMux, (char *)this + 96);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_115;
    }
    v5 = RdpWppGetCurrentThreadActivityIdPrefix();
    v6 = 19;
    v7 = "The class factory failed to create the Graphics Consumer object";
    goto LABEL_114;
  }
  v14 = (CRdp4vsGfxProvider *)operator new(0x108u, (const std::nothrow_t *)&std::nothrow);
  if ( v14 != nullptr )
    v15 = CRdp4vsGfxProvider::CRdp4vsGfxProvider(v14);
  else
    v15 = nullptr;
  v16 = *((CRdp4vsGfxProvider **)this + 10);
  if ( v15 != v16 )
  {
    if ( v16 != nullptr )
    {
      *((_QWORD *)this + 10) = 0;
      (*(void (__fastcall **)(_QWORD *))(**((_QWORD **)v16 + 4) + 16LL))(*((_QWORD **)v16 + 4));
    }
    *((_QWORD *)this + 10) = v15;
    if ( v15 != nullptr )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v15 + 4) + 8LL))(*((_QWORD *)v15 + 4));
  }
  v17 = *((_QWORD *)this + 10);
  if ( v17 == 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v18 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        20,
        (unsigned int)&WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
        v18,
        (__int64)"CRdp4vsGfxProvider");
    }
    Instance = -2147024882;
    goto LABEL_115;
  }
  Instance = CRdp4vsGfxProvider::Initialize((CRdp4vsGfxProvider *)(v17 + 8));
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_115;
    }
    v5 = RdpWppGetCurrentThreadActivityIdPrefix();
    v6 = 21;
    v7 = "Failed to init gfx adaptor";
    goto LABEL_114;
  }
  Instance = (***((__int64 (__fastcall ****)(_QWORD, GUID *, char *))this + 12))(
               *((_QWORD *)this + 12),
               &IID_IRDPInputProvider,
               (char *)this + 88);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_115;
    }
    v5 = RdpWppGetCurrentThreadActivityIdPrefix();
    v6 = 22;
    v7 = "Faile to QI for Input consumer";
    goto LABEL_114;
  }
  Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 11) + 24LL))(
               *((_QWORD *)this + 11),
               ((unsigned __int64)this - 24) & -(__int64)(this != (CRDP4VS *)48));
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_115;
    }
    v5 = RdpWppGetCurrentThreadActivityIdPrefix();
    v6 = 23;
    v7 = "failed to intialize input provider";
    goto LABEL_114;
  }
  Instance = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)this + 10) + 32LL))(
               *(_QWORD *)(*((_QWORD *)this + 10) + 32LL),
               &IID_IRdpGFXSource,
               &v28);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_115;
    }
    v5 = RdpWppGetCurrentThreadActivityIdPrefix();
    v6 = 24;
    v7 = "Failed to QI for IRdpGFXSource";
    goto LABEL_114;
  }
  Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 12) + 64LL))(
               *((_QWORD *)this + 12),
               v28,
               0,
               0);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_115;
    }
    v5 = RdpWppGetCurrentThreadActivityIdPrefix();
    v6 = 25;
    v7 = "failed to intialize gfx consumer with gfx src";
    goto LABEL_114;
  }
  v19 = (_QWORD *)((char *)this + 40);
  Instance = RDPAPI_CreateInstance(
               v27,
               &CLSID_RDPENCORESessionManagerShim,
               &IID_IRDPENCSessionManager,
               (char *)this + 40);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_115;
    }
    v5 = RdpWppGetCurrentThreadActivityIdPrefix();
    v6 = 26;
    v7 = "The class factory failed to create the session manager object";
    goto LABEL_114;
  }
  Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v19 + 24LL))(*v19, 0);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_115;
    }
    v5 = RdpWppGetCurrentThreadActivityIdPrefix();
    v6 = 27;
    v7 = "The session manager failed to initialize";
    goto LABEL_114;
  }
  Instance = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v19)(*v19, &IID_IRDPENCConnectionPoint, &v30);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_115;
    }
    v5 = RdpWppGetCurrentThreadActivityIdPrefix();
    v6 = 28;
    v7 = "Failed to QI for connection point interface";
    goto LABEL_114;
  }
  Instance = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 3))(
               *((_QWORD *)this + 3),
               &IID_IUnknown,
               &v29);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_115;
    }
    v5 = RdpWppGetCurrentThreadActivityIdPrefix();
    v6 = 29;
    v7 = "QI for IUnknown failed";
    goto LABEL_114;
  }
  Instance = (*(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v30 + 24LL))(
               v30,
               &IID_IRDPENCSessionManagerEventHandler,
               v29);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_115;
    }
    v5 = RdpWppGetCurrentThreadActivityIdPrefix();
    v6 = 30;
    v7 = "Failed to advice IRDPENCSessionManagerEventHandler interface";
    goto LABEL_114;
  }
  Instance = RDPAPI_CreateInstance(v27, &CLSID_RDPENCTcpStreamPool, &IID_IRDPENCTcpStreamPool, (char *)this + 56);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_115;
    }
    v5 = RdpWppGetCurrentThreadActivityIdPrefix();
    v6 = 31;
    v7 = "Failed to create the stream pool";
    goto LABEL_114;
  }
  Instance = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 24LL))(*((_QWORD *)this + 7));
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v5 = RdpWppGetCurrentThreadActivityIdPrefix();
      v6 = 32;
      v7 = "Failed to initialize the stream pool";
LABEL_114:
      LODWORD(v25) = Instance;
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v6,
        (unsigned int)&WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
        v5,
        (__int64)v7,
        v25,
        *(_OWORD *)&pvarg.vt,
        pvarg.pRecInfo);
    }
LABEL_115:
    CRDP4VS::Terminate(this);
  }
  if ( *((_DWORD *)this + 42) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 20));
  v20 = v28;
  if ( v28 != 0 )
  {
    v28 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  v21 = v29;
  if ( v29 != 0 )
  {
    v29 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  v22 = v30;
  if ( v30 != 0 )
  {
    v30 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  v23 = v27;
  if ( v27 != 0 )
  {
    v27 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  return (unsigned int)Instance;
}

// ==================== 0x18000cc90: CRDP4VS::InvalidateRects(tagRECT *,int *,ulong) ====================
__int64 __fastcall CRDP4VS::InvalidateRects(CRDP4VS *this, tagRECT *a2, int *a3, unsigned int a4)
{
  unsigned int v4; // edi
  CRdp4vsGfxProvider *v9; // rbx
  __int64 v10; // rax

  v4 = 0;
  v9 = nullptr;
  if ( *((_DWORD *)this + 54) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 26));
  if ( (*((_BYTE *)this + 68) & 4) == 0 )
  {
    v10 = *((_QWORD *)this + 16);
    if ( v10 != 0 )
    {
      v9 = *((CRdp4vsGfxProvider **)this + 16);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v10 + 32) + 8LL))(*(_QWORD *)(v10 + 32));
    }
  }
  if ( *((_DWORD *)this + 54) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 26));
  if ( v9 != nullptr )
  {
    v4 = CRdp4vsGfxProvider::InvalidateRects(v9, a2, a3, a4);
    (*(void (__fastcall **)(_QWORD *))(**((_QWORD **)v9 + 4) + 16LL))(*((_QWORD **)v9 + 4));
  }
  return v4;
}

// ==================== 0x18000cd60: CRDP4VS::MoveLocalCursor(long,long) ====================
__int64 __fastcall CRDP4VS::MoveLocalCursor(CRDP4VS *this, int a2, int a3)
{
  unsigned int v3; // edi
  CRdp4vsGfxProvider *v7; // rbx
  __int64 v8; // rax

  v3 = 0;
  v7 = nullptr;
  if ( *((_DWORD *)this + 54) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 26));
  if ( (*((_BYTE *)this + 68) & 4) == 0 )
  {
    v8 = *((_QWORD *)this + 16);
    if ( v8 != 0 )
    {
      v7 = *((CRdp4vsGfxProvider **)this + 16);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v8 + 32) + 8LL))(*(_QWORD *)(v8 + 32));
    }
  }
  if ( *((_DWORD *)this + 54) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 26));
  if ( v7 != nullptr )
  {
    v3 = CRdp4vsGfxProvider::MoveLocalCursor(v7, a2, a3);
    (*(void (__fastcall **)(_QWORD *))(**((_QWORD **)v7 + 4) + 16LL))(*((_QWORD **)v7 + 4));
  }
  return v3;
}

// ==================== 0x18000ce30: CRDP4VS::NonDelegatingQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall CRDP4VS::NonDelegatingQueryInterface(CRDP4VS *this, const _GUID *a2, void **a3)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // rdx

  if ( a2->Data1 != 0u || a2->Data2 != 0u || a2->Data3 != 0u || *(_QWORD *)a2->Data4 != 0x46000000000000C0LL )
  {
    if ( a2->Data1 == 0xBDC0CFD7
      && a2->Data2 == 0u
      && a2->Data3 == 0x42D4u
      && *(_QWORD *)a2->Data4 == 0x371E922AF5DD92A4LL )
    {
      *a3 = (char *)this - 40;
    }
    else
    {
      if ( a2->Data1 == 0xBDC0CFD7
        && a2->Data2 == 7u
        && a2->Data3 == 0x42D4u
        && *(_QWORD *)a2->Data4 == 0x371E922AF5DD92A4LL )
      {
        v4 = (unsigned __int64)this - 32;
      }
      else if ( a2->Data1 == 0xFB332AE7
             && a2->Data2 == 1u
             && a2->Data3 == 0x4208u
             && *(_QWORD *)a2->Data4 == 0x2B38A80C4120B792LL )
      {
        v4 = (unsigned __int64)this - 24;
      }
      else if ( a2->Data1 == 0x32EEE329u
             && a2->Data2 == 0xBBEEu
             && a2->Data3 == 0x4B88u
             && *(_QWORD *)a2->Data4 == 0xD61BF00B202A0BB6uLL )
      {
        v4 = (unsigned __int64)this - 16;
      }
      else
      {
        if ( a2->Data1 != 0x15BAE127u
          || a2->Data2 != 0x3AF2u
          || a2->Data3 != 0x4588u
          || *(_QWORD *)a2->Data4 != 0x96C023350FC8D6A7uLL )
        {
          return (unsigned int)-2147467262;
        }
        v4 = (unsigned __int64)this - 8;
      }
      *a3 = (void *)(v4 & -(__int64)(this != (CRDP4VS *)40));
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
      (*(void (__fastcall **)(CRDP4VS *))(*(_QWORD *)this + 8LL))(this);
    }
  }
  return v3;
}

// ==================== 0x18000cf60: CRDP4VS::OnAttendeeConnected(ulong,tagRDPENC_CLIENT_INFO_EX *,IRDPENCNetStream *,int *) ====================
void __fastcall CRDP4VS::OnAttendeeConnected(
        CRDP4VS *this,
        int a2,
        struct tagRDPENC_CLIENT_INFO_EX *a3,
        struct IRDPENCNetStream *a4,
        int *a5)
{
  __int64 v5; // rbx
  int v6; // edi
  int v7; // ebp
  _QWORD *v9; // r14
  _DWORD *v12; // rax
  int v13; // edi
  int v14; // eax
  unsigned int v15; // eax
  struct tagRDPENC_CLIENT_INFO_EX *v16; // r15
  unsigned int v17; // eax
  unsigned int CurrentThreadActivityIdPrefix; // eax
  __int64 v19; // rcx
  __int64 v20; // [rsp+30h] [rbp-48h] BYREF
  __int64 v21[8]; // [rsp+38h] [rbp-40h] BYREF

  v21[0] = -1;
  v5 = 0;
  v20 = 0;
  v6 = 0;
  v7 = 0;
  v9 = nullptr;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3595961658>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3595961658> *)&`wil::Feature<__WilFeatureTraits_Feature_3595961658>::GetImpl'::`2'::impl) )
    *a5 = 0;
  if ( *((_DWORD *)this + 50) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 24));
  if ( (*((_BYTE *)this + 52) & 4) != 0 )
    goto LABEL_37;
  v12 = operator new(0xA68u, (const std::nothrow_t *)&std::nothrow);
  v9 = v12;
  if ( v12 == nullptr )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        63,
        &WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
        CurrentThreadActivityIdPrefix);
    }
    v6 = -2147024882;
LABEL_37:
    v16 = a3;
    goto LABEL_38;
  }
  *v12 = a2;
  v13 = (**(__int64 (__fastcall ***)(struct IRDPENCNetStream *, GUID *, __int64 *))a4)(
          a4,
          &IID_IRDPENCNetSecurityStream,
          &v20);
  if ( v13 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v17 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 62, &WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids, v17, v13);
    }
    goto LABEL_28;
  }
  v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 24LL))(v20, v21);
  v6 = v14;
  if ( v14 >= 0 )
  {
    v7 = 1;
  }
  else
  {
    if ( v14 == -2146893054 )
    {
      v21[0] = 0;
LABEL_28:
      v6 = 0;
      goto LABEL_29;
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v15 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 61, &WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids, v15, v6);
    }
  }
  if ( v6 >= 0 )
  {
LABEL_29:
    v16 = a3;
    v9[332] = v21[0];
    memcpy_0((char *)v9 + 4, a3, 0xA58u);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3595961658>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3595961658> *)&`wil::Feature<__WilFeatureTraits_Feature_3595961658>::GetImpl'::`2'::impl)
      && *((_QWORD *)this + 10) != 0 )
    {
      v5 = *((_QWORD *)this + 10);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    }
    goto LABEL_18;
  }
  v16 = a3;
LABEL_18:
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_3595961658>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3595961658> *)&`wil::Feature<__WilFeatureTraits_Feature_3595961658>::GetImpl'::`2'::impl)
    && *((_QWORD *)this + 10) != v5 )
  {
    if ( v5 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    v5 = *((_QWORD *)this + 10);
    if ( v5 != 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(*((_QWORD *)this + 10));
  }
LABEL_38:
  if ( *((_DWORD *)this + 50) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 24));
  if ( v5 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD *, int *))(*(_QWORD *)v5 + 40LL))(v5, v9, a5);
    memcpy_0(v16, (char *)v9 + 4, 0xA58u);
  }
  if ( v7 != 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 40LL))(v20, v21[0]);
  if ( v6 < 0 )
    CRDP4VS::OnSessionError(this, v6);
  if ( v9 != nullptr )
    operator delete(v9);
  v19 = v20;
  if ( v20 != 0 )
  {
    v20 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  if ( v5 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
}

// ==================== 0x18000d2c0: CRDP4VS::OnAttendeeDisconnected(ulong,int,long) ====================
void __fastcall CRDP4VS::OnAttendeeDisconnected(CRDP4VS *this, unsigned int a2, int a3)
{
  __int64 v3; // rbx

  v3 = 0;
  if ( *((_DWORD *)this + 50) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 24));
  if ( (*((_BYTE *)this + 52) & 4) == 0 && *((_QWORD *)this + 10) != 0 )
  {
    v3 = *((_QWORD *)this + 10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  }
  if ( *((_DWORD *)this + 50) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 24));
  if ( v3 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v3 + 48LL))(v3, a2, 3 - (unsigned int)(a3 != 0));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}

// ==================== 0x18000d380: CRDP4VS::OnAttendeeReady(ulong,IUnknown *) ====================
void __fastcall CRDP4VS::OnAttendeeReady(CRDP4VS *this, __int64 a2, IUnknown *a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  unsigned int v5; // ebp
  unsigned int v6; // r14d

  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = a2;
  if ( *((_DWORD *)this + 50) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 24));
  if ( (*((_BYTE *)this + 52) & 4) == 0 )
  {
    if ( *((_QWORD *)this + 10) != 0 )
    {
      v3 = *((_QWORD *)this + 10);
      (*(void (__fastcall **)(__int64, __int64, IUnknown *))(*(_QWORD *)v3 + 8LL))(v3, a2, a3);
    }
    if ( *((_QWORD *)this + 15) != 0 )
    {
      v4 = *((_QWORD *)this + 15);
      (*(void (__fastcall **)(__int64, __int64, IUnknown *))(*(_QWORD *)v4 + 8LL))(v4, a2, a3);
    }
    v5 = *((_DWORD *)this + 47);
  }
  if ( *((_DWORD *)this + 50) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 24));
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64, _QWORD, IUnknown *))(*(_QWORD *)v4 + 40LL))(v4, v5, a3);
  if ( v3 != 0 )
    (*(void (__fastcall **)(__int64, _QWORD, IUnknown *))(*(_QWORD *)v3 + 56LL))(v3, v6, a3);
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64, __int64, IUnknown *))(*(_QWORD *)v4 + 16LL))(v4, a2, a3);
  if ( v3 != 0 )
    (*(void (__fastcall **)(__int64, __int64, IUnknown *))(*(_QWORD *)v3 + 16LL))(v3, a2, a3);
}

// ==================== 0x18000d4a0: CRDP4VS::OnChannelBound(ulong,void *) ====================
void __fastcall CRDP4VS::OnChannelBound(CRDP4VS *this, unsigned int a2, void *a3)
{
  __int64 v3; // rbx

  v3 = 0;
  if ( *((_DWORD *)this + 50) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 24));
  if ( (*((_BYTE *)this + 52) & 4) == 0 && *((_QWORD *)this + 10) != 0 )
  {
    v3 = *((_QWORD *)this + 10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  }
  if ( *((_DWORD *)this + 50) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 24));
  if ( v3 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, void *))(*(_QWORD *)v3 + 80LL))(v3, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}

// ==================== 0x18000d560: CRDP4VS::OnChannelDataReceived(ulong,void *,uchar *,ulong) ====================
void __fastcall CRDP4VS::OnChannelDataReceived(
        CRDP4VS *this,
        unsigned int a2,
        void *a3,
        unsigned __int8 *a4,
        unsigned int a5)
{
  __int64 v5; // rbx

  v5 = 0;
  if ( *((_DWORD *)this + 50) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 24));
  if ( (*((_BYTE *)this + 52) & 4) == 0 && *((_QWORD *)this + 10) != 0 )
  {
    v5 = *((_QWORD *)this + 10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  }
  if ( *((_DWORD *)this + 50) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 24));
  if ( v5 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, void *, unsigned __int8 *, unsigned int))(*(_QWORD *)v5 + 88LL))(
      v5,
      a2,
      a3,
      a4,
      a5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
}

// ==================== 0x18000d640: CRDP4VS::OnChannelDataSent(ulong,void *,ulong) ====================
void __fastcall CRDP4VS::OnChannelDataSent(CRDP4VS *this, unsigned int a2, void *a3, unsigned int a4)
{
  __int64 v4; // rbx

  v4 = 0;
  if ( *((_DWORD *)this + 50) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 24));
  if ( (*((_BYTE *)this + 52) & 4) == 0 && *((_QWORD *)this + 10) != 0 )
  {
    v4 = *((_QWORD *)this + 10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  }
  if ( *((_DWORD *)this + 50) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 24));
  if ( v4 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, void *, _QWORD))(*(_QWORD *)v4 + 96LL))(v4, a2, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
}

// ==================== 0x18000d710: CRDP4VS::OnInputPacket(int,uchar *,ulong,ulong) ====================
__int64 __fastcall CRDP4VS::OnInputPacket(
        CRDP4VS *this,
        unsigned int a2,
        unsigned __int8 *a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned __int64 v5; // r12
  __int64 v9; // rbx
  unsigned __int16 v10; // bp
  int v11; // r15d
  unsigned int v12; // esi
  int v13; // eax
  CRDP4VS *v14; // rcx
  unsigned int v15; // edi
  unsigned int CurrentThreadActivityIdPrefix; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  unsigned int v19; // eax
  unsigned __int8 *v20; // r8
  unsigned __int64 v21; // rdx
  int v22; // eax
  int v23; // eax
  unsigned int v24; // eax
  unsigned int v26[4]; // [rsp+30h] [rbp-B8h] BYREF
  _KEYBOARD_INPUT_DATA v27; // [rsp+40h] [rbp-A8h] BYREF

  v5 = a4;
  v9 = 0;
  v10 = 0;
  LOBYTE(v11) = 0;
  v12 = 0;
  if ( *((_DWORD *)this + 48) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 23));
  if ( (*((_BYTE *)this + 44) & 4) == 0 )
  {
    if ( *((_QWORD *)this + 9) != 0 )
    {
      v9 = *((_QWORD *)this + 9);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    }
    v11 = *((_DWORD *)this + 44);
  }
  if ( *((_DWORD *)this + 48) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 23));
  if ( a2 != 0 )
  {
    if ( a3 < &a3[24 * (unsigned int)(v5 / 0x18)] )
    {
      v20 = a3 + 12;
      v21 = (24 * (unsigned __int64)(unsigned int)(v5 / 0x18) - 1) / 0x18 + 1;
      do
      {
        if ( (*(v20 - 10) & 1) != 0 )
        {
          v22 = *((_DWORD *)this + 50);
          if ( *(_DWORD *)v20 < v22 || (v22 = *((_DWORD *)this + 52), *(_DWORD *)v20 > v22) )
            *(_DWORD *)v20 = v22;
          v23 = *((_DWORD *)this + 51);
          if ( *((_DWORD *)v20 + 1) < v23 || (v23 = *((_DWORD *)this + 53), *((_DWORD *)v20 + 1) > v23) )
            *((_DWORD *)v20 + 1) = v23;
        }
        v20 += 24;
        --v21;
      }
      while ( v21 != 0 );
    }
  }
  else
  {
    v13 = 0;
    if ( (_DWORD)v5 == 12 && *((_WORD *)a3 + 1) == 255 )
    {
      v10 = *((_WORD *)a3 + 4);
      v13 = 1;
    }
    if ( v13 != 0 )
    {
      if ( v9 != 0 )
      {
        v26[0] = 0;
        memset_0(&v27, 0, 0x48u);
        CRDP4VS::GenerateToggleKeys(v14, v10, v11, &v27, v26);
        v15 = v26[0];
        if ( v26[0] != 0 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
            WPP_SF_DL(*((_QWORD *)WPP_GLOBAL_Control + 2), v17, v18, CurrentThreadActivityIdPrefix, v10);
          }
          (*(void (__fastcall **)(__int64, _QWORD, _KEYBOARD_INPUT_DATA *, _QWORD, unsigned int))(*(_QWORD *)v9 + 32LL))(
            v9,
            0,
            &v27,
            12 * v15,
            a5);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v19 = RdpWppGetCurrentThreadActivityIdPrefix();
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 65, &WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids, v19);
        }
        v12 = 1;
      }
      if ( v9 != 0 )
        goto LABEL_40;
      return v12;
    }
  }
  if ( v9 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, unsigned __int8 *, _QWORD, unsigned int))(*(_QWORD *)v9 + 32LL))(
      v9,
      a2,
      a3,
      (unsigned int)v5,
      a5);
LABEL_40:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    return v12;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v24 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 66, &WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids, v24);
  }
  return 1;
}

// ==================== 0x18000da30: CRDP4VS::OnSessionError(long) ====================
void __fastcall CRDP4VS::OnSessionError(CRDP4VS *this, unsigned int a2)
{
  __int64 v2; // rbx

  v2 = 0;
  if ( *((_DWORD *)this + 50) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 24));
  if ( (*((_BYTE *)this + 52) & 4) == 0 && *((_QWORD *)this + 10) != 0 )
  {
    v2 = *((_QWORD *)this + 10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  }
  if ( *((_DWORD *)this + 50) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 24));
  if ( v2 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 24LL))(v2, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}

// ==================== 0x18000dae0: CRDP4VS::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall CRDP4VS::QueryInterface(CRDP4VS *this, const _GUID *a2, void **a3)
{
  return (***((__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))this + 9))(*((_QWORD *)this + 9), a2, a3);
}

// ==================== 0x18000db00: [thunk]:CRDP4VS::QueryInterface`adjustor{8}' (_GUID const &,void * *) ====================
__int64 __fastcall CRDP4VS::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return CRDP4VS::QueryInterface((CRDP4VS *)(a1 - 8), a2, a3);
}

// ==================== 0x18000db10: [thunk]:CRDP4VS::QueryInterface`adjustor{16}' (_GUID const &,void * *) ====================
__int64 __fastcall CRDP4VS::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return CRDP4VS::QueryInterface((CRDP4VS *)(a1 - 16), a2, a3);
}

// ==================== 0x18000db20: [thunk]:CRDP4VS::QueryInterface`adjustor{24}' (_GUID const &,void * *) ====================
__int64 __fastcall CRDP4VS::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return CRDP4VS::QueryInterface((CRDP4VS *)(a1 - 24), a2, a3);
}

// ==================== 0x18000db30: [thunk]:CRDP4VS::QueryInterface`adjustor{32}' (_GUID const &,void * *) ====================
__int64 __fastcall CRDP4VS::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return CRDP4VS::QueryInterface((CRDP4VS *)(a1 - 32), a2, a3);
}

// ==================== 0x18000db40: CRDP4VS::Release(void) ====================
unsigned int __fastcall CRDP4VS::Release(CRDP4VS *this)
{
  return (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 16LL))(*((_QWORD *)this + 9));
}

// ==================== 0x18000db60: [thunk]:CRDP4VS::Release`adjustor{8}' (void) ====================
unsigned int __fastcall CRDP4VS::Release(__int64 a1)
{
  return CRDP4VS::Release((CRDP4VS *)(a1 - 8));
}

// ==================== 0x18000db70: [thunk]:CRDP4VS::Release`adjustor{16}' (void) ====================
unsigned int __fastcall CRDP4VS::Release(__int64 a1)
{
  return CRDP4VS::Release((CRDP4VS *)(a1 - 16));
}

// ==================== 0x18000db80: [thunk]:CRDP4VS::Release`adjustor{24}' (void) ====================
unsigned int __fastcall CRDP4VS::Release(__int64 a1)
{
  return CRDP4VS::Release((CRDP4VS *)(a1 - 24));
}

// ==================== 0x18000db90: [thunk]:CRDP4VS::Release`adjustor{32}' (void) ====================
unsigned int __fastcall CRDP4VS::Release(__int64 a1)
{
  return CRDP4VS::Release((CRDP4VS *)(a1 - 32));
}

// ==================== 0x18000dba0: CRDP4VS::SendVirtualChannelData(ulong,void *,uchar *,ulong) ====================
__int64 __fastcall CRDP4VS::SendVirtualChannelData(
        CRDP4VS *this,
        unsigned int a2,
        void *a3,
        unsigned __int8 *a4,
        unsigned int a5)
{
  int v5; // edi
  int CurrentThreadActivityIdPrefix; // eax
  int v12; // [rsp+28h] [rbp-10h]

  v5 = 0;
  if ( *((_DWORD *)this + 54) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 26));
  if ( (*((_BYTE *)this + 68) & 4) == 0 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, unsigned __int8 *, unsigned int))(**((_QWORD **)this + 11)
                                                                                            + 80LL))(
           *((_QWORD *)this + 11),
           a2,
           a3,
           a4,
           a5);
    if ( v5 < 0
      && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v12 = v5;
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        58,
        (unsigned int)&WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
        CurrentThreadActivityIdPrefix,
        (__int64)"Failed to send the channel data",
        v12);
    }
  }
  if ( *((_DWORD *)this + 54) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 26));
  return (unsigned int)v5;
}

// ==================== 0x18000dcb0: CRDP4VS::SetKeyboardIndicators(uint) ====================
__int64 __fastcall CRDP4VS::SetKeyboardIndicators(CRDP4VS *this, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v5; // rax
  unsigned int v6; // edi

  v2 = 0;
  if ( *((_DWORD *)this + 54) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 26));
  if ( (*((_BYTE *)this + 68) & 4) == 0 )
  {
    v5 = *((_QWORD *)this + 17);
    if ( v5 != 0 )
    {
      v2 = *((_QWORD *)this + 17);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v2);
    }
    *((_DWORD *)this + 50) = a2;
  }
  if ( *((_DWORD *)this + 54) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 26));
  if ( v2 != 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 32LL))(v2, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  else
  {
    return 1;
  }
  return v6;
}

// ==================== 0x18000dd70: CRDP4VS::SetLocalCursorShape(long,long,long,long,ulong,uchar *,ulong,uchar *,ulong) ====================
__int64 __fastcall CRDP4VS::SetLocalCursorShape(
        CRDP4VS *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned __int8 *Src,
        unsigned int a8,
        unsigned __int8 *a9,
        unsigned int a10)
{
  unsigned int v10; // edi
  CRdp4vsGfxProvider *v15; // rbx
  __int64 v16; // rax

  v10 = 0;
  v15 = nullptr;
  if ( *((_DWORD *)this + 54) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 26));
  if ( (*((_BYTE *)this + 68) & 4) == 0 )
  {
    v16 = *((_QWORD *)this + 16);
    if ( v16 != 0 )
    {
      v15 = *((CRdp4vsGfxProvider **)this + 16);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v16 + 32) + 8LL))(*(_QWORD *)(v16 + 32));
    }
  }
  if ( *((_DWORD *)this + 54) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 26));
  if ( v15 != nullptr )
  {
    v10 = CRdp4vsGfxProvider::SetLocalCursorShape(v15, a2, a3, a4, a5, a6, Src, a8, a9, a10);
    (*(void (__fastcall **)(_QWORD *))(**((_QWORD **)v15 + 4) + 16LL))(*((_QWORD **)v15 + 4));
  }
  return v10;
}

// ==================== 0x18000de90: CRDP4VS::SetMouseInputMode(int) ====================
__int64 __fastcall CRDP4VS::SetMouseInputMode(CRDP4VS *this, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v5; // rax
  unsigned int v6; // edi

  v2 = 0;
  if ( *((_DWORD *)this + 54) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 26));
  if ( (*((_BYTE *)this + 68) & 4) == 0 )
  {
    v5 = *((_QWORD *)this + 17);
    if ( v5 != 0 )
    {
      v2 = *((_QWORD *)this + 17);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v2);
    }
    *((_DWORD *)this + 51) = a2;
  }
  if ( *((_DWORD *)this + 54) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 26));
  if ( v2 != 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 40LL))(v2, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  else
  {
    return 1;
  }
  return v6;
}

// ==================== 0x18000df50: CRDP4VS::SetRemoteCursorShape(long,long,long,long,ulong,uchar *,ulong,uchar *,ulong) ====================
__int64 __fastcall CRDP4VS::SetRemoteCursorShape(
        CRDP4VS *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        unsigned int a6,
        unsigned __int8 *a7,
        unsigned int a8,
        unsigned __int8 *a9,
        unsigned int a10)
{
  unsigned int v10; // edi
  CRdp4vsGfxProvider *v15; // rbx
  __int64 v16; // rax

  v10 = 0;
  v15 = nullptr;
  if ( *((_DWORD *)this + 54) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 26));
  if ( (*((_BYTE *)this + 68) & 4) == 0 )
  {
    v16 = *((_QWORD *)this + 16);
    if ( v16 != 0 )
    {
      v15 = *((CRdp4vsGfxProvider **)this + 16);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v16 + 32) + 8LL))(*(_QWORD *)(v16 + 32));
    }
  }
  if ( *((_DWORD *)this + 54) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 26));
  if ( v15 != nullptr )
  {
    v10 = CRdp4vsGfxProvider::SetRemoteCursorShape(v15, a2, a3, a4, a5, a6, a7, a8, a9, a10);
    (*(void (__fastcall **)(_QWORD *))(**((_QWORD **)v15 + 4) + 16LL))(*((_QWORD **)v15 + 4));
  }
  return v10;
}

// ==================== 0x18000e070: CRDP4VS::SetVirtualChannelPermissions(ulong,void *,int) ====================
__int64 __fastcall CRDP4VS::SetVirtualChannelPermissions(CRDP4VS *this, unsigned int a2, void *a3, unsigned int a4)
{
  int v4; // edi
  int CurrentThreadActivityIdPrefix; // eax
  int v11; // [rsp+28h] [rbp-10h]

  v4 = 0;
  if ( *((_DWORD *)this + 54) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 26));
  if ( (*((_BYTE *)this + 68) & 4) == 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, _QWORD))(**((_QWORD **)this + 11) + 88LL))(
           *((_QWORD *)this + 11),
           a2,
           a3,
           a4);
    if ( v4 < 0
      && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v11 = v4;
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        59,
        (unsigned int)&WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
        CurrentThreadActivityIdPrefix,
        (__int64)"Failed to set the channel permissions",
        v11);
    }
  }
  if ( *((_DWORD *)this + 54) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 26));
  return (unsigned int)v4;
}

// ==================== 0x18000e170: CRDP4VS::StartIO(_GUID const &,IRDP4VSEvents *,void *,void * *,ulong,ushort const * *,ulong) ====================
__int64 __fastcall CRDP4VS::StartIO(
        __m128i *this,
        __m128i *a2,
        struct IRDP4VSEvents *a3,
        const CERT_CONTEXT *a4,
        void **a5,
        unsigned int a6,
        const unsigned __int16 **a7,
        unsigned int a8)
{
  unsigned int CurrentThreadActivityIdPrefix; // eax
  __int64 v13; // rdx
  int Instance; // ebx
  unsigned int v15; // eax
  __int64 v16; // rbx
  void *v17; // rax
  int v18; // eax
  int v19; // edx
  const char *v20; // rcx
  unsigned int v21; // esi
  __int64 v22; // rbx
  PCCERT_CONTEXT v23; // rax
  void *v24; // rax
  __int64 v25; // rcx
  unsigned int v26; // esi
  unsigned __int64 v27; // rbx
  unsigned __int64 v28; // rax
  wchar_t *v29; // rcx
  int v30; // eax
  int v31; // edx
  const char *v32; // rcx
  int v33; // eax
  struct IRDP4VSEvents *v34; // rcx
  __int64 v35; // rsi
  struct IRDP4VSEvents *v36; // rcx
  __int64 v38; // [rsp+28h] [rbp-40h]

  if ( *((_DWORD *)this + 54) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 26));
  if ( (*((_BYTE *)this + 68) & 4) != 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v13 = 37;
LABEL_8:
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v13,
        &WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
        CurrentThreadActivityIdPrefix,
        -2147418113);
    }
LABEL_9:
    Instance = -2147418113;
    goto LABEL_77;
  }
  *(this + 15) = *a2;
  if ( *((_QWORD *)this + 12) != 0 )
  {
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_9;
    }
    CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
    v13 = 38;
    goto LABEL_8;
  }
  if ( a3 == nullptr )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v15 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        39,
        &WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
        v15,
        -2147024809);
    }
    Instance = -2147024809;
    goto LABEL_77;
  }
  *((_QWORD *)this + 24) = CertDuplicateCertificateContext(a4);
  CRDP4VS::CleanupTokenValidator((CRDP4VS *)this);
  if ( a5 == nullptr || a7 == nullptr )
    goto LABEL_60;
  v16 = -1;
  *((_DWORD *)this + 42) = a6;
  v17 = operator new[](8LL * a6, (const std::nothrow_t *)&std::nothrow);
  *((_QWORD *)this + 20) = v17;
  if ( v17 == nullptr )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v18 = RdpWppGetCurrentThreadActivityIdPrefix();
      v19 = 40;
      v20 = "HANDLE";
LABEL_28:
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v19,
        (unsigned int)&WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
        v18,
        (__int64)v20);
    }
LABEL_29:
    Instance = -2147024882;
    goto LABEL_77;
  }
  memset_0(v17, 0, 8LL * *((unsigned int *)this + 42));
  v21 = 0;
  if ( *((_DWORD *)this + 42) != 0 )
  {
    do
    {
      v22 = v21;
      v23 = CertDuplicateCertificateContext((PCCERT_CONTEXT)a5[v21++]);
      *(_QWORD *)(*((_QWORD *)this + 20) + 8 * v22) = v23;
    }
    while ( v21 < *((_DWORD *)this + 42) );
    v16 = -1;
  }
  *((_DWORD *)this + 46) = a8;
  v24 = operator new[](8LL * a8, (const std::nothrow_t *)&std::nothrow);
  *((_QWORD *)this + 22) = v24;
  if ( v24 == nullptr )
  {
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_29;
    }
    v18 = RdpWppGetCurrentThreadActivityIdPrefix();
    v19 = 41;
    v20 = "PCWSTR";
    goto LABEL_28;
  }
  memset_0(v24, 0, 8LL * *((unsigned int *)this + 46));
  v26 = 0;
  if ( *((_DWORD *)this + 46) == 0 )
  {
LABEL_44:
    Instance = TokenValidatorImpl_CreateInstance(v25, (char *)this + 152);
    if ( Instance < 0 )
    {
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_77;
      }
      v30 = RdpWppGetCurrentThreadActivityIdPrefix();
      v31 = 43;
      v32 = "Failed to initialize the token validator";
      goto LABEL_49;
    }
    Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, char *))(**((_QWORD **)this + 19)
                                                                                         + 24LL))(
                 *((_QWORD *)this + 19),
                 *((_QWORD *)this + 20),
                 *((unsigned int *)this + 42),
                 *((_QWORD *)this + 22),
                 *((_DWORD *)this + 46),
                 (char *)this + 240);
    if ( Instance < 0 )
    {
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_77;
      }
      v30 = RdpWppGetCurrentThreadActivityIdPrefix();
      v31 = 44;
      v32 = "Failed to start the token validator";
      goto LABEL_49;
    }
LABEL_60:
    Instance = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 40LL))(*((_QWORD *)this + 11));
    if ( Instance >= 0 )
    {
      v34 = *((struct IRDP4VSEvents **)this + 12);
      if ( a3 != v34 )
      {
        if ( v34 != nullptr )
        {
          *((_QWORD *)this + 12) = 0;
          (*(void (__fastcall **)(struct IRDP4VSEvents *))(*(_QWORD *)v34 + 16LL))(v34);
        }
        *((_QWORD *)this + 12) = a3;
        (*(void (__fastcall **)(struct IRDP4VSEvents *))(*(_QWORD *)a3 + 8LL))(a3);
      }
      v35 = *((_QWORD *)this + 16);
      if ( *(_DWORD *)(v35 + 128) != 0 )
        PAL_System_CritSecEnter(*(_QWORD *)(v35 + 120));
      v36 = *(struct IRDP4VSEvents **)(v35 + 136);
      if ( a3 != v36 )
      {
        if ( v36 != nullptr )
        {
          *(_QWORD *)(v35 + 136) = 0;
          (*(void (__fastcall **)(struct IRDP4VSEvents *))(*(_QWORD *)v36 + 16LL))(v36);
        }
        *(_QWORD *)(v35 + 136) = a3;
        (*(void (__fastcall **)(struct IRDP4VSEvents *))(*(_QWORD *)a3 + 8LL))(a3);
      }
      if ( *(_DWORD *)(v35 + 128) != 0 )
        PAL_System_CritSecLeave(*(_QWORD *)(v35 + 120));
      goto LABEL_77;
    }
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_77;
    }
    v30 = RdpWppGetCurrentThreadActivityIdPrefix();
    v31 = 45;
    v32 = "Failed to open the session";
LABEL_49:
    LODWORD(v38) = Instance;
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v31,
      (unsigned int)&WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
      v30,
      (__int64)v32,
      v38);
    goto LABEL_77;
  }
  while ( 1 )
  {
    do
      ++v16;
    while ( a7[v26][v16] != 0 );
    v27 = v16 + 1;
    v28 = 2 * v27;
    if ( !is_mul_ok(v27, 2u) )
      v28 = -1;
    *(_QWORD *)(*((_QWORD *)this + 22) + 8LL * v26) = operator new[](v28, (const std::nothrow_t *)&std::nothrow);
    v29 = *(wchar_t **)(*((_QWORD *)this + 22) + 8LL * v26);
    if ( v29 == nullptr )
      break;
    wcscpy_s(v29, v27, a7[v26++]);
    v16 = -1;
    if ( v26 >= *((_DWORD *)this + 46) )
      goto LABEL_44;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v33 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_Ds(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      42,
      (unsigned int)&WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
      v33,
      (__int64)"WCHAR");
  }
  Instance = -2147024882;
LABEL_77:
  if ( *((_DWORD *)this + 54) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 26));
  if ( Instance < 0 )
    CRDP4VS::Terminate((CRDP4VS *)(this + 3));
  return (unsigned int)Instance;
}

// ==================== 0x18000e780: CRDP4VS::Terminate(void) ====================
__int64 __fastcall CRDP4VS::Terminate(CRDP4VS *this)
{
  int v2; // edi
  int v3; // eax
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  const CERT_CONTEXT *v9; // rcx
  CRdp4vsGfxProvider *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v21; // [rsp+30h] [rbp+8h] BYREF
  __int64 v22; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v22 = 0;
  v21 = 0;
  if ( *((_DWORD *)this + 42) != 0 )
  {
    PAL_System_CritSecEnter(*((_QWORD *)this + 20));
    v3 = *((_DWORD *)this + 5);
    if ( (v3 & 4) == 0 )
    {
      v2 = 1;
      *((_DWORD *)this + 5) = v3 | 4;
    }
    if ( *((_DWORD *)this + 42) != 0 )
      PAL_System_CritSecLeave(*((_QWORD *)this + 20));
    if ( v2 != 0 )
    {
      v4 = *((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 5);
      if ( v4 != nullptr )
      {
        if ( (**v4)(v4, &IID_IRDPENCConnectionPoint, &v22) >= 0
          && (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 3))(
               *((_QWORD *)this + 3),
               &IID_IUnknown,
               &v21) >= 0 )
        {
          (*(void (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v22 + 32LL))(
            v22,
            &IID_IRDPENCSessionManagerEventHandler,
            v21);
        }
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 32LL))(*((_QWORD *)this + 5));
        v5 = *((_QWORD *)this + 5);
        if ( v5 != 0 )
        {
          *((_QWORD *)this + 5) = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
          *((_QWORD *)this + 5) = 0;
        }
      }
      v6 = *((_QWORD *)this + 7);
      if ( v6 != 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
        v7 = *((_QWORD *)this + 7);
        if ( v7 != 0 )
        {
          *((_QWORD *)this + 7) = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
          *((_QWORD *)this + 7) = 0;
        }
      }
      v8 = *((_QWORD *)this + 6);
      if ( v8 != 0 )
      {
        *((_QWORD *)this + 6) = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        *((_QWORD *)this + 6) = 0;
      }
      v9 = *((const CERT_CONTEXT **)this + 18);
      if ( v9 != nullptr )
      {
        CertFreeCertificateContext(v9);
        *((_QWORD *)this + 18) = 0;
      }
      CRDP4VS::CleanupTokenValidator((CRDP4VS *)((char *)this - 48));
      v10 = *((CRdp4vsGfxProvider **)this + 10);
      if ( v10 != nullptr )
      {
        CRdp4vsGfxProvider::TerminateInstance(v10);
        v11 = *((_QWORD *)this + 10);
        if ( v11 != 0 )
        {
          *((_QWORD *)this + 10) = 0;
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v11 + 32) + 16LL))(*(_QWORD *)(v11 + 32));
          *((_QWORD *)this + 10) = 0;
        }
      }
      v12 = *((_QWORD *)this + 12);
      if ( v12 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 72LL))(v12);
      v13 = *((_QWORD *)this + 11);
      if ( v13 != 0 )
      {
        *((_QWORD *)this + 11) = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        *((_QWORD *)this + 11) = 0;
      }
      v14 = *((_QWORD *)this + 12);
      if ( v14 != 0 )
      {
        *((_QWORD *)this + 12) = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        *((_QWORD *)this + 12) = 0;
      }
      v15 = *((_QWORD *)this + 9);
      if ( v15 != 0 )
      {
        *((_QWORD *)this + 9) = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        *((_QWORD *)this + 9) = 0;
      }
      v16 = *((_QWORD *)this + 8);
      if ( v16 != 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 104LL))(v16);
        v17 = *((_QWORD *)this + 8);
        if ( v17 != 0 )
        {
          *((_QWORD *)this + 8) = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          *((_QWORD *)this + 8) = 0;
        }
      }
    }
  }
  v18 = v21;
  if ( v21 != 0 )
  {
    v21 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  v19 = v22;
  if ( v22 != 0 )
  {
    v22 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return 0;
}

// ==================== 0x18000ea20: CRDP4VS::TerminateRDPConnection(ulong,long,ulong) ====================
__int64 __fastcall CRDP4VS::TerminateRDPConnection(CRDP4VS *this, unsigned int a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // rbx
  unsigned int v9; // eax
  int v10; // edi
  int CurrentThreadActivityIdPrefix; // eax

  v4 = 0;
  if ( *((_DWORD *)this + 54) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 26));
  if ( (*((_BYTE *)this + 68) & 4) == 0 && *((_QWORD *)this + 11) != 0 )
  {
    v4 = *((_QWORD *)this + 11);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  }
  if ( *((_DWORD *)this + 54) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 26));
  if ( v4 != 0 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v4 + 56LL))(v4, a2, a3, a4);
    if ( v10 < 0
      && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        56,
        (unsigned int)&WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
        CurrentThreadActivityIdPrefix,
        (__int64)"Failed to terminate the RDP connection",
        v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        55,
        &WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
        v9,
        -2147467260);
    }
    return (unsigned int)-2147467260;
  }
  return (unsigned int)v10;
}

// ==================== 0x18000eba0: CRDP4VS::ValidateFedAuthToken(uchar *,ulong) ====================
__int64 __fastcall CRDP4VS::ValidateFedAuthToken(CRDP4VS *this, unsigned __int8 *a2, unsigned int a3)
{
  size_t v3; // rsi
  int v6; // ebx
  unsigned int CurrentThreadActivityIdPrefix; // eax
  __int64 v8; // rbx
  _WORD *v9; // rax
  _WORD *v10; // rdi
  int v11; // eax
  int v12; // eax
  int v14; // [rsp+70h] [rbp+18h] BYREF

  v3 = a3;
  v14 = 0;
  v6 = -2147467259;
  if ( (a3 & 1) != 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        67,
        &WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
        CurrentThreadActivityIdPrefix);
    }
  }
  else
  {
    v8 = a3 >> 1;
    v9 = operator new[](2LL * (unsigned int)(v8 + 1), (const std::nothrow_t *)&std::nothrow);
    v10 = v9;
    if ( v9 != nullptr )
    {
      memcpy_0(v9, a2, v3);
      v10[v8] = 0;
      v6 = (*(__int64 (__fastcall **)(_QWORD, _WORD *, int *))(**((_QWORD **)this + 15) + 40LL))(
             *((_QWORD *)this + 15),
             v10,
             &v14);
      if ( v6 >= 0 )
      {
        if ( v14 == 0 )
          v6 = -2147467259;
      }
      else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v12 = RdpWppGetCurrentThreadActivityIdPrefix();
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          69,
          (unsigned int)&WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
          v12,
          (__int64)"TokenValidator::ValidateToken Failed",
          v6);
      }
      operator delete[](v10);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v11 = RdpWppGetCurrentThreadActivityIdPrefix();
        WPP_SF_Ds(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          68,
          (unsigned int)&WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
          v11,
          (__int64)"WCHAR");
      }
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v6;
}

