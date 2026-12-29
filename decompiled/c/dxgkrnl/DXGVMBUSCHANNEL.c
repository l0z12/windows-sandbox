// Binary: dxgkrnl.sys
// Group:  DXGVMBUSCHANNEL.c
// Functions: 16

// ==================== 0x140226eec: DXGVMBUSCHANNEL::Cleanup(void) ====================
void __fastcall DXGVMBUSCHANNEL::Cleanup(DXGVMBUSCHANNEL *this)
{
  _BYTE v2[24]; // [rsp+20h] [rbp-18h] BYREF

  DXGVMBUSCHANNEL::Disable(this);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v2, (DXGVMBUSCHANNEL *)((char *)this + 120), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v2);
  if ( *((_QWORD *)this + 2) != 0 )
  {
    ((void (*)(void))qword_14016C4A8)();
    VmBusInterfaceDereference();
    *((_QWORD *)this + 2) = 0;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v2);
}

// ==================== 0x140227970: DXGVMBUSCHANNEL::Disable(void) ====================
void __fastcall DXGVMBUSCHANNEL::Disable(DXGVMBUSCHANNEL *this)
{
  _BYTE v2[24]; // [rsp+20h] [rbp-18h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v2, (DXGVMBUSCHANNEL *)((char *)this + 120), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v2);
  if ( *((_QWORD *)this + 2) != 0 && *((_BYTE *)this + 24) != 0 )
  {
    *((_WORD *)this + 12) = 0;
    *((_BYTE *)this + 26) = 0;
    ((void (*)(void))qword_14016C4C8)();
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v2);
}

// ==================== 0x1402279ec: DXGVMBUSCHANNEL::Enable(bool) ====================
__int64 __fastcall DXGVMBUSCHANNEL::Enable(DXGVMBUSCHANNEL *this, char a2)
{
  __int64 v4; // rsi
  _BYTE *v5; // r14
  char *v6; // rbx
  struct _KEVENT *v7; // rcx
  _BYTE *v8; // r15
  __int64 v9; // rcx
  int v10; // eax
  char v11; // bl
  struct _KEVENT *v12; // rcx
  void *v13; // rcx
  NTSTATUS v14; // eax
  __int64 v16; // [rsp+30h] [rbp-48h]
  __int64 v17; // [rsp+30h] [rbp-48h]
  __int64 v18; // [rsp+38h] [rbp-40h]
  __int64 v19; // [rsp+38h] [rbp-40h]
  __int64 v20; // [rsp+40h] [rbp-38h]
  __int64 v21; // [rsp+40h] [rbp-38h]
  _BYTE v22[16]; // [rsp+50h] [rbp-28h] BYREF
  union _LARGE_INTEGER Timeout; // [rsp+80h] [rbp+8h] BYREF

  LODWORD(v4) = 0;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v22, (DXGVMBUSCHANNEL *)((char *)this + 120), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v22);
  if ( *((_QWORD *)this + 2) == 0 )
  {
    v11 = 0;
    goto LABEL_15;
  }
  v5 = (char *)this + 26;
  if ( *((_BYTE *)this + 26) == 0 )
  {
    if ( *((_BYTE *)this + 24) == 0 )
    {
      v6 = (char *)this + 26;
      goto LABEL_7;
    }
    if ( *((_BYTE *)this + 25) != 0 )
    {
      v6 = (char *)this + 26;
LABEL_7:
      v7 = *((struct _KEVENT **)this + 4);
      v8 = (char *)this + 26;
      if ( v7 != nullptr )
      {
        KeClearEvent(v7);
        v8 = v6;
      }
      v9 = *((_QWORD *)this + 2);
      *((_BYTE *)this + 24) = 1;
      *v5 = 1;
      v10 = ((__int64 (__fastcall *)(__int64))qword_14016C4D0)(v9);
      v4 = v10;
      if ( v10 < 0 )
      {
        WdLogSingleEntry5(
          2,
          v10,
          this,
          *((unsigned __int8 *)this + 24),
          *((unsigned __int8 *)this + 25),
          (unsigned __int8)*v5);
        v20 = (unsigned __int8)*v8;
        v18 = *((unsigned __int8 *)this + 25);
        v16 = *((unsigned __int8 *)this + 24);
        WdLogGlobalForLineNumber = 186;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"VmbChannelEnable failed. Returning 0x%I64x",
          v4,
          (__int64)this,
          v16,
          v18,
          v20);
        *((_BYTE *)this + 24) = 0;
        *v8 = 0;
      }
      else if ( *((_BYTE *)this + 27) != 0 )
      {
        ((void (__fastcall *)(_QWORD))qword_14016C580)(*((_QWORD *)this + 2));
      }
    }
  }
  v11 = a2 & *((_BYTE *)this + 24);
LABEL_15:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v22);
  if ( v11 != 0 )
  {
    v12 = *((struct _KEVENT **)this + 4);
    if ( v12 != nullptr && KeReadStateEvent(v12) == 0 )
    {
      WdLogSingleEntry1(3, this);
      WdLogGlobalForLineNumber = 204;
      Timeout.QuadPart = (-(__int64)((_BYTE)KdDebuggerEnabled != 0) & 0xFFFFFFFF56207380uLL) - 150000000;
      v13 = *((void **)this + 4);
      *((_QWORD *)this + 5) = KeGetCurrentThread();
      v14 = KeWaitForSingleObject(v13, Executive, 0, 0, &Timeout);
      *((_QWORD *)this + 5) = 0;
      v4 = v14;
      if ( v14 != 0 )
      {
        WdLogSingleEntry5(
          1,
          v14,
          this,
          *((unsigned __int8 *)this + 24),
          *((unsigned __int8 *)this + 25),
          *((unsigned __int8 *)this + 26));
        v21 = *((unsigned __int8 *)this + 26);
        v19 = *((unsigned __int8 *)this + 25);
        v17 = *((unsigned __int8 *)this + 24);
        WdLogGlobalForLineNumber = 225;
        DxgkLogInternalTriageEvent(
          0,
          262146,
          -1,
          (unsigned int)L"Failed on waiting for VM bus channel to start: 0x%I64x",
          v4,
          (__int64)this,
          v17,
          v19,
          v21);
        LODWORD(v4) = -1073741823;
LABEL_21:
        DXGVMBUSCHANNEL::Disable(this);
        return (unsigned int)v4;
      }
    }
  }
  if ( (int)v4 < 0 )
    goto LABEL_21;
  return (unsigned int)v4;
}

// ==================== 0x140228120: DXGVMBUSCHANNEL::Release(void) ====================
__int64 __fastcall DXGVMBUSCHANNEL::Release(DXGVMBUSCHANNEL *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( v1 == 0 && this != nullptr )
    (**(void (__fastcall ***)(DXGVMBUSCHANNEL *, __int64))this)(this, 1);
  return v1;
}

// ==================== 0x14022b7b0: DXGVMBUSCHANNEL::DXGVMBUSCHANNEL(void) ====================
DXGVMBUSCHANNEL *__fastcall DXGVMBUSCHANNEL::DXGVMBUSCHANNEL(DXGVMBUSCHANNEL *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &DXGVMBUSCHANNEL::`vftable';
  *((_QWORD *)this + 2) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_BYTE *)this + 28) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_QWORD *)this + 12) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 27) = 82;
  *((_DWORD *)this + 28) = 78;
  *((_QWORD *)this + 16) = 0;
  *((_QWORD *)this + 17) = 0;
  *((_DWORD *)this + 40) = 78;
  *((_QWORD *)this + 18) = 0;
  *((_DWORD *)this + 38) = 0;
  *((_DWORD *)this + 39) = 82;
  *((_QWORD *)this + 7) = (char *)this + 48;
  *((_QWORD *)this + 6) = (char *)this + 48;
  ExInitializeRundownProtection((PEX_RUNDOWN_REF)this + 8);
  return this;
}

// ==================== 0x14022ba80: DXGVMBUSCHANNEL::~DXGVMBUSCHANNEL(void) ====================
void __fastcall DXGVMBUSCHANNEL::~DXGVMBUSCHANNEL(void **this)
{
  *this = &DXGVMBUSCHANNEL::`vftable';
  DXGVMBUSCHANNEL::Cleanup((DXGVMBUSCHANNEL *)this);
  if ( *(this + 6) != this + 6 )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 166;
    DxgkLogInternalTriageEvent(0, 262146, -1, (unsigned int)L"IsListEmpty(&m_SubscriberList)", 166, 0, 0, 0, 0);
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*(this + 4));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGFASTMUTEX *)(this + 15));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGFASTMUTEX *)(this + 9));
}

// ==================== 0x14022bb98: DXGVMBUSCHANNEL::AddMessageToChannel(uint,void *,uint,void *,uint *,bool) ====================
__int64 __fastcall DXGVMBUSCHANNEL::AddMessageToChannel(
        DXGVMBUSCHANNEL *this,
        unsigned int a2,
        _DWORD *a3,
        unsigned int a4,
        unsigned __int64 a5,
        unsigned int *a6,
        bool a7)
{
  __int64 v7; // rbp
  __int64 v11; // rbx
  DXGGLOBAL *Global; // rax
  _BYTE v14[16]; // [rsp+50h] [rbp-28h] BYREF

  v7 = a2;
  LODWORD(v11) = -1073741823;
  if ( a3 != nullptr && a4 > 8 )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v14, (DXGVMBUSCHANNEL *)((char *)this + 120), 1u);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v14);
    if ( ((unsigned __int8)a3 & 7) != 0 )
    {
      WdLogSingleEntry0(1);
      WdLogGlobalForLineNumber = 565;
      DxgkLogInternalTriageEvent(
        0,
        262146,
        -1,
        (unsigned int)L"(reinterpret_cast<ULONG_PTR>(pRequest) & 0x7) == 0",
        565,
        0,
        0,
        0,
        0);
    }
    if ( (a4 & 7) != 0 )
    {
      WdLogSingleEntry0(1);
      WdLogGlobalForLineNumber = 566;
      DxgkLogInternalTriageEvent(0, 262146, -1, (unsigned int)L"(RequestSize & 0x7) == 0", 566, 0, 0, 0, 0);
    }
    if ( (a5 & 7) != 0 )
    {
      WdLogSingleEntry0(1);
      WdLogGlobalForLineNumber = 567;
      DxgkLogInternalTriageEvent(
        0,
        262146,
        -1,
        (unsigned int)L"(reinterpret_cast<ULONG_PTR>(pReturnBuffer) & 0x7) == 0",
        567,
        0,
        0,
        0,
        0);
    }
    if ( a6 != nullptr && (*a6 & 7) != 0 )
    {
      WdLogSingleEntry0(1);
      WdLogGlobalForLineNumber = 568;
      DxgkLogInternalTriageEvent(
        0,
        262146,
        -1,
        (unsigned int)L"(nullptr == pReturnBufferSize) || ((*pReturnBufferSize & 0x7) == 0)",
        568,
        0,
        0,
        0,
        0);
    }
    if ( *a3 != (_DWORD)v7 )
    {
      WdLogSingleEntry0(1);
      WdLogGlobalForLineNumber = 570;
      DxgkLogInternalTriageEvent(
        0,
        262146,
        -1,
        (unsigned int)L"((DXGKVMBUS_PACKETHEADER*)pRequest)->SubscriberTag == SubscriberTag",
        570,
        0,
        0,
        0,
        0);
    }
    v11 = (int)((__int64 (__fastcall *)(_QWORD, _DWORD *, _QWORD, _QWORD, bool, unsigned __int64, unsigned __int64, _QWORD))qword_14016C550)(
                 *((_QWORD *)this + 2),
                 a3,
                 a4,
                 0,
                 a7,
                 a5 & -(__int64)a7,
                 (unsigned __int64)a6 & -(__int64)a7,
                 0);
    Global = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::CheckDebugBreak(Global);
    if ( (int)v11 < 0 )
    {
      WdLogSingleEntry3(3, v7, v11, this);
      WdLogGlobalForLineNumber = 588;
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v14);
  }
  return (unsigned int)v11;
}

// ==================== 0x14022bff0: DXGVMBUSCHANNEL::Create(void *,_GUID const &,_GUID const &,_UNICODE_STRING const *,uchar,DXGVMBUSCHANNEL * *) ====================
static __int64 __fastcall DXGVMBUSCHANNEL::Create(
        void *a1,
        const _GUID *a2,
        const _GUID *a3,
        const _UNICODE_STRING *a4,
        unsigned __int8 a5,
        DXGVMBUSCHANNEL **a6)
{
  int v8; // edi
  DXGVMBUSCHANNEL *v9; // rax
  DXGVMBUSCHANNEL *v10; // rbx
  const _GUID *v11; // r8
  const _GUID *v12; // r9

  v8 = -1073741801;
  v9 = (DXGVMBUSCHANNEL *)operator new(0xA8u, 0x4B677844u, (DXGK_POOL_FLAGS)256);
  if ( v9 != nullptr )
  {
    v10 = DXGVMBUSCHANNEL::DXGVMBUSCHANNEL(v9);
    if ( v10 != nullptr )
    {
      v8 = DXGVMBUSCHANNEL::Initialize(v10, a1, v11, v12, a4, a5);
      if ( v8 < 0 )
        DXGVMBUSCHANNEL::Release(v10);
      else
        *a6 = v10;
    }
  }
  return (unsigned int)v8;
}

// ==================== 0x14022c110: DXGVMBUSCHANNEL::Initialize(void *,_GUID const &,_GUID const &,_UNICODE_STRING const *,uchar) ====================
__int64 __fastcall DXGVMBUSCHANNEL::Initialize(
        DXGVMBUSCHANNEL *this,
        void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const _UNICODE_STRING *a5,
        unsigned __int8 a6)
{
  bool v7; // zf
  struct _KEVENT *v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rdi
  __int64 v14; // rbx
  const wchar_t *v15; // r9
  int v16; // eax
  _QWORD *v17; // rbx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // eax
  const wchar_t *v22; // r9
  int v23; // eax
  _QWORD *v24; // r14
  int v25; // eax
  const wchar_t *v26; // r9
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  __int64 v31; // rcx
  int v32; // eax
  int v33; // eax
  __m128i v35; // [rsp+58h] [rbp-29h] BYREF
  __m128i v36; // [rsp+68h] [rbp-19h] BYREF
  _DWORD v37[2]; // [rsp+78h] [rbp-9h] BYREF
  __int64 v38; // [rsp+80h] [rbp-1h]
  __int64 (__fastcall *v39)(); // [rsp+88h] [rbp+7h]
  __int64 (__fastcall *v40)(); // [rsp+90h] [rbp+Fh]
  __int64 (__fastcall *v41)(); // [rsp+98h] [rbp+17h]
  __int64 (__fastcall *v42)(); // [rsp+A0h] [rbp+1Fh]
  unsigned int v43; // [rsp+100h] [rbp+7Fh]

  v7 = a6 == 0;
  v43 = 2;
  *((_BYTE *)this + 27) = !v7;
  if ( v7 )
  {
    v10 = (struct _KEVENT *)operator new(0x18u, 0x4B677844u, (DXGK_POOL_FLAGS)64);
    *((_QWORD *)this + 4) = v10;
    if ( v10 == nullptr )
    {
      WdLogSingleEntry2(2, -1073741801, this);
      WdLogGlobalForLineNumber = 198;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"m_pChannelStartEvent can't be allocated. Returning 0x%I64x",
        -1073741801,
        (__int64)this,
        0,
        0,
        0);
      goto LABEL_31;
    }
    KeInitializeEvent(v10, NotificationEvent, 0);
    v11 = EnsureClientVmBusInterface();
    LODWORD(v13) = v11;
    if ( v11 < 0 )
    {
      v14 = v11;
      WdLogSingleEntry2(2, v11, this);
      v15 = L"EnsureClientVmBusInterface failed. Returning 0x%I64x";
      WdLogGlobalForLineNumber = 221;
LABEL_8:
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v15, v14, (__int64)this, 0, 0, 0);
      goto LABEL_30;
    }
  }
  else
  {
    v16 = EnsureServerVmBusInterface();
    LODWORD(v13) = v16;
    if ( v16 < 0 )
    {
      v14 = v16;
      WdLogSingleEntry2(2, v16, this);
      v15 = L"EnsureServerVmBusInterface failed. Returning 0x%I64x";
      WdLogGlobalForLineNumber = 211;
      goto LABEL_8;
    }
  }
  v17 = (_QWORD *)((char *)this + 16);
  LOBYTE(v12) = a6;
  v18 = ((__int64 (__fastcall *)(struct _DRIVER_OBJECT *, __int64, char *))qword_14016C4A0)(
          g_pDriverObject->DriverObject,
          v12,
          (char *)this + 16);
  v13 = v18;
  if ( v18 < 0 )
  {
    WdLogSingleEntry2(2, v18, this);
    WdLogGlobalForLineNumber = 234;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"VmbChannelAllocate failed. Returning 0x%I64x",
      v13,
      (__int64)this,
      0,
      0,
      0);
    VmBusInterfaceDereference();
    goto LABEL_30;
  }
  LOBYTE(v19) = 1;
  ((void (__fastcall *)(_QWORD, __int64))qword_14016C558)(*v17, v19);
  v20 = *v17;
  if ( a6 != 0 )
  {
    v35 = (__m128i)DxgkVailVmBusChannel;
    v36 = (__m128i)DxgkVailVmBusChannelType;
    v21 = ((__int64 (__fastcall *)(__int64, __m128i *, __m128i *))qword_14016C718)(v20, &v36, &v35);
    v13 = v21;
    if ( v21 < 0 )
    {
      WdLogSingleEntry2(2, v21, this);
      WdLogGlobalForLineNumber = 257;
      v22 = L"VmbServerChannelInitSetTargetInterfaceId failed. Returning 0x%I64x";
LABEL_17:
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v22, v13, (__int64)this, 0, 0, 0);
      goto LABEL_18;
    }
    if ( a2 != nullptr )
    {
      v23 = ((__int64 (__fastcall *)(_QWORD, void *))qword_14016C728)(*v17, a2);
      v13 = v23;
      if ( v23 < 0 )
      {
        WdLogSingleEntry2(2, v23, this);
        v22 = L"VmbServerChannelInitSetVmbusHandle failed. Returning 0x%I64x";
        WdLogGlobalForLineNumber = 273;
        goto LABEL_17;
      }
    }
    else
    {
      v43 = 3;
    }
    v27 = ((__int64 (__fastcall *)(_QWORD, _QWORD))qword_14016C700)(*v17, v43);
    LODWORD(v13) = v27;
    if ( v27 < 0 )
    {
      v14 = v27;
      WdLogSingleEntry2(2, v27, this);
      v15 = L"VmbServerChannelInitSetFlags failed. Returning 0x%I64x";
      WdLogGlobalForLineNumber = 289;
      goto LABEL_8;
    }
  }
  else
  {
    v28 = ((__int64 (__fastcall *)(__int64, __int128 *, __int128 *, _QWORD))qword_14016C590)(
            v20,
            &DxgkVailVmBusChannelType,
            &DxgkVailVmBusChannel,
            0);
    LODWORD(v13) = v28;
    if ( v28 < 0 )
    {
      v14 = v28;
      WdLogSingleEntry2(2, v28, this);
      v15 = L"VmbClientChannelInitSetTargetPnp failed. Returning 0x%I64x";
      WdLogGlobalForLineNumber = 303;
      goto LABEL_8;
    }
  }
  if ( a5 != nullptr )
    ((void (__fastcall *)(_QWORD))qword_14016C500)(*v17);
  v29 = ((__int64 (__fastcall *)(_QWORD, __int64))qword_14016C510)(*v17, 2048);
  v13 = v29;
  if ( v29 < 0 )
  {
    WdLogSingleEntry2(2, v29, this);
    WdLogGlobalForLineNumber = 320;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"VmbChannelInitSetMaximumPacketSize failed. Returning 0x%I64x",
      v13,
      (__int64)this,
      0,
      0,
      0);
  }
LABEL_30:
  if ( a6 != 0 )
  {
LABEL_18:
    v24 = (_QWORD *)((char *)this + 16);
    if ( (int)v13 < 0 )
    {
LABEL_40:
      ((void (__fastcall *)(_QWORD))qword_14016C4A8)(*v24);
      *v24 = 0;
      VmBusInterfaceDereference();
      return (unsigned int)v13;
    }
    goto LABEL_19;
  }
LABEL_31:
  v24 = (_QWORD *)((char *)this + 16);
  v30 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))qword_14016C588)(*((_QWORD *)this + 2), 8, 8);
  v13 = v30;
  if ( v30 < 0 )
  {
    WdLogSingleEntry2(2, v30, this);
    v26 = L"VmbClientChannelInitSetRingBufferPageCount failed. Returning 0x%I64x";
    WdLogGlobalForLineNumber = 333;
    goto LABEL_35;
  }
LABEL_19:
  ((void (__fastcall *)(_QWORD, DXGVMBUSCHANNEL *))qword_14016C568)(*v24, this);
  v25 = ((__int64 (__fastcall *)(_QWORD, void *, _QWORD))qword_14016C518)(*v24, &ProcessRingPacket, 0);
  v13 = v25;
  if ( v25 < 0 )
  {
    WdLogSingleEntry2(2, v25, this);
    v26 = L"VmbChannelInitSetProcessPacketCallbacks failed. Returning 0x%I64x";
    WdLogGlobalForLineNumber = 348;
LABEL_35:
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v26, v13, (__int64)this, 0, 0, 0);
    goto LABEL_40;
  }
  v31 = *v24;
  v38 = 0;
  v39 = ProcessChannelClosed;
  v40 = ProcessChannelSuspended;
  v41 = ProcessChannelStarted;
  v42 = ProcessChannelPostStarted;
  v37[0] = 1;
  v37[1] = 48;
  v32 = ((__int64 (__fastcall *)(__int64, _DWORD *))qword_14016C520)(v31, v37);
  v13 = v32;
  if ( v32 < 0 )
  {
    WdLogSingleEntry2(2, v32, this);
    v26 = L"VmbChannelInitSetStateChangeCallbacks failed. Returning 0x%I64x";
    WdLogGlobalForLineNumber = 370;
    goto LABEL_35;
  }
  if ( a6 == 0 )
  {
    v33 = ((__int64 (__fastcall *)(_QWORD))qword_14016C4D0)(*v24);
    v13 = v33;
    if ( v33 < 0 )
    {
      WdLogSingleEntry2(2, v33, this);
      v26 = L"VmbChannelEnable failed. Returning 0x%I64x";
      WdLogGlobalForLineNumber = 381;
      goto LABEL_35;
    }
    *((_BYTE *)this + 24) = 1;
  }
  return (unsigned int)v13;
}

// ==================== 0x14022c93c: DXGVMBUSCHANNEL::NotifyChannelClosed(void) ====================
void __fastcall DXGVMBUSCHANNEL::NotifyChannelClosed(struct _EX_RUNDOWN_REF *this)
{
  DXGVMBUSCHANNEL *v2; // rbx
  unsigned __int64 v3; // rdx
  DXGVMBUSCHANNEL *v4; // rax
  struct _KEVENT *v5; // rcx
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = this;
  WdLogGlobalForLineNumber = 631;
  ExWaitForRundownProtectionRelease(this + 8);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v6, (struct DXGFASTMUTEX *const)(this + 9), 1u);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v6);
  v2 = *((DXGVMBUSCHANNEL **)this + 6);
  while ( v2 != (DXGVMBUSCHANNEL *)(this + 6) )
  {
    v3 = (unsigned __int64)v2 - 16;
    v4 = v2;
    v2 = *(DXGVMBUSCHANNEL **)v2;
    DXGCHANNELENDPOINTPROXY::NotifyChannelClosed((DXGCHANNELENDPOINTPROXY *)(v3 & -(__int64)(v4 != nullptr)));
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v6);
  v5 = *((struct _KEVENT **)this + 4);
  if ( v5 != nullptr )
    KeSetEvent(v5, 0, 0);
}

// ==================== 0x14022c9f4: DXGVMBUSCHANNEL::NotifyChannelPostStarted(void) ====================
void __fastcall DXGVMBUSCHANNEL::NotifyChannelPostStarted(DXGVMBUSCHANNEL *this)
{
  char v2; // di
  DXGVMBUSCHANNEL *v3; // rsi
  DXGVMBUSCHANNEL *v4; // rcx
  __int64 v5; // rax
  char v6; // si
  struct _KEVENT *v7; // rcx
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = this;
  WdLogGlobalForLineNumber = 715;
  if ( *((struct _KTHREAD **)this + 18) != KeGetCurrentThread() )
  {
    DXGFASTMUTEX::Acquire((DXGVMBUSCHANNEL *)((char *)this + 120));
    v2 = 1;
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v8, (DXGVMBUSCHANNEL *)((char *)this + 72), 1u);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v8);
  v3 = *((DXGVMBUSCHANNEL **)this + 6);
  while ( v3 != (DXGVMBUSCHANNEL *)((char *)this + 48) )
  {
    v4 = v3;
    v3 = *(DXGVMBUSCHANNEL **)v3;
    v5 = (__int64)v4 + 120;
    if ( v4 == nullptr )
      v5 = 136;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v5 + 48LL))(*(_QWORD *)v5);
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v8);
  v6 = *((_BYTE *)this + 26);
  *(_WORD *)((char *)this + 25) = 0;
  if ( v2 != 0 )
    DXGFASTMUTEX::Release((DXGVMBUSCHANNEL *)((char *)this + 120));
  ExReInitializeRundownProtection((PEX_RUNDOWN_REF)this + 8);
  v7 = *((struct _KEVENT **)this + 4);
  if ( v7 != nullptr && v6 != 0 )
    KeSetEvent(v7, 0, 0);
}

// ==================== 0x14022cb08: DXGVMBUSCHANNEL::NotifyChannelSuspended(void) ====================
void __fastcall DXGVMBUSCHANNEL::NotifyChannelSuspended(DXGVMBUSCHANNEL *this)
{
  DXGVMBUSCHANNEL *v2; // rdi
  DXGVMBUSCHANNEL *v3; // rcx
  __int64 v4; // rax
  bool v5; // zf
  struct _KEVENT *v6; // rcx
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = this;
  WdLogGlobalForLineNumber = 664;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v7, (DXGVMBUSCHANNEL *)((char *)this + 72), 1u);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v7);
  v2 = *((DXGVMBUSCHANNEL **)this + 6);
  while ( v2 != (DXGVMBUSCHANNEL *)((char *)this + 48) )
  {
    v3 = v2;
    v2 = *(DXGVMBUSCHANNEL **)v2;
    v4 = (__int64)v3 + 120;
    if ( v3 == nullptr )
      v4 = 136;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v4 + 32LL))(*(_QWORD *)v4);
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v7);
  v5 = *((_QWORD *)this + 4) == 0;
  *((_BYTE *)this + 25) = 1;
  if ( !v5 && *((_BYTE *)this + 26) != 0 )
  {
    WdLogSingleEntry1(3, this);
    v6 = *((struct _KEVENT **)this + 4);
    WdLogGlobalForLineNumber = 699;
    KeSetEvent(v6, 0, 0);
  }
}

// ==================== 0x14022cc2c: DXGVMBUSCHANNEL::ProcessPacket(uint,VMBPACKETCOMPLETION__ *,void *,uint) ====================
__int64 __fastcall DXGVMBUSCHANNEL::ProcessPacket(
        struct _EX_RUNDOWN_REF *this,
        unsigned int a2,
        struct VMBPACKETCOMPLETION__ *a3,
        void *a4,
        unsigned int a5)
{
  struct _EX_RUNDOWN_REF *v5; // rsi
  int v10; // ebx
  int v11; // eax
  DXGCHANNELENDPOINTPROXY *v12; // rdi
  __int64 v13; // r8
  __int64 (__fastcall ***v14)(_QWORD, void *, __int64); // rcx
  _BYTE v16[40]; // [rsp+20h] [rbp-28h] BYREF
  DXGCHANNELENDPOINTPROXY *v17; // [rsp+50h] [rbp+8h] BYREF

  v5 = this + 8;
  v10 = -1073741823;
  if ( ExAcquireRundownProtection(this + 8) != 0 )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v16, (struct DXGFASTMUTEX *const)(this + 9), 1u);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v16);
    v17 = nullptr;
    v11 = DXGVMBUSCHANNEL::ProxyFromSubscriberTag((DXGVMBUSCHANNEL *)this, a2, &v17);
    v10 = v11;
    if ( v11 < 0 )
    {
      WdLogSingleEntry3(3, v17, v11, this);
      WdLogGlobalForLineNumber = 452;
    }
    else
    {
      v12 = v17;
      v13 = a5;
      v14 = *((__int64 (__fastcall ****)(_QWORD, void *, __int64))v17 + 17);
      *((_QWORD *)v17 + 18) = a3;
      v10 = (**v14)(v14, a4, v13);
      if ( v10 >= 0 && *((_QWORD *)v12 + 18) != 0 )
      {
        ((void (__fastcall *)(struct VMBPACKETCOMPLETION__ *, _QWORD, _QWORD))qword_14016C528)(a3, 0, 0);
        *((_QWORD *)v12 + 18) = 0;
      }
    }
    ExReleaseRundownProtection(v5);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v16);
  }
  return (unsigned int)v10;
}

// ==================== 0x14022cd60: DXGVMBUSCHANNEL::ProxyFromSubscriberTag(uint,DXGCHANNELENDPOINTPROXY * *) ====================
__int64 __fastcall DXGVMBUSCHANNEL::ProxyFromSubscriberTag(DXGVMBUSCHANNEL *this, int a2, DXGCHANNELENDPOINTPROXY **a3)
{
  unsigned int v6; // edi
  _QWORD **v7; // rbx
  _QWORD *v8; // r9
  _BYTE v10[24]; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0xC0000225;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v10, (DXGVMBUSCHANNEL *)((char *)this + 72), 1u);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v10);
  v7 = (_QWORD **)((char *)this + 48);
  v8 = *v7;
  if ( *v7 != v7 )
  {
    while ( v8 != v7 )
    {
      if ( *(_DWORD *)(((unsigned __int64)(v8 - 2) & ((unsigned __int128)-(__int128)(unsigned __int64)v8 >> 64)) + 0x24) == a2 )
      {
        *a3 = (DXGCHANNELENDPOINTPROXY *)((unsigned __int64)(v8 - 2)
                                        & ((unsigned __int128)-(__int128)(unsigned __int64)v8 >> 64));
        v6 = 0;
        break;
      }
      v8 = (_QWORD *)*v8;
    }
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v10);
  return v6;
}

// ==================== 0x14022cdf4: DXGVMBUSCHANNEL::RegisterSubscriber(uint,IDXGCHANNELSUBSCRIBER *,IDXGCHANNEL * *) ====================
__int64 __fastcall DXGVMBUSCHANNEL::RegisterSubscriber(
        DXGVMBUSCHANNEL *this,
        unsigned int a2,
        struct IDXGCHANNELSUBSCRIBER *a3,
        struct IDXGCHANNEL **a4)
{
  __int64 v5; // rbp
  char *v6; // rbx
  unsigned int v9; // esi
  int v10; // eax
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  DXGCHANNELENDPOINTPROXY *v13; // rax
  char **v14; // rcx
  char *v15; // rdi
  DXGCHANNELENDPOINTPROXY *v17; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v18[24]; // [rsp+58h] [rbp-30h] BYREF

  v5 = a2;
  v6 = nullptr;
  v17 = nullptr;
  v9 = 0xC0000718;
  if ( (unsigned int)DXGVMBUSCHANNEL::ProxyFromSubscriberTag(this, a2, &v17) == -1073741275 )
  {
    v10 = DXGCHANNELENDPOINTPROXY::Create(v5, a3, this, &v17);
    v9 = v10;
    if ( v10 < 0 )
    {
      WdLogSingleEntry3(3, v5, v10, this);
      WdLogGlobalForLineNumber = 508;
    }
    else
    {
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v18, (DXGVMBUSCHANNEL *)((char *)this + 72), 1u);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v18);
      _m_prefetchw((char *)this + 8);
      v11 = *((_DWORD *)this + 2);
      while ( v11 != 0 )
      {
        v12 = v11;
        v11 = _InterlockedCompareExchange((volatile signed __int32 *)this + 2, v11 + 1, v11);
        if ( v12 == v11 )
          goto LABEL_8;
      }
      WdLogSingleEntry0(1);
      WdLogGlobalForLineNumber = 498;
      DxgkLogInternalTriageEvent(0, 262146, -1, (unsigned int)L"b", 498, 0, 0, 0, 0);
LABEL_8:
      v13 = v17;
      if ( v17 != nullptr )
        v6 = (char *)v17 + 16;
      v14 = *((char ***)this + 7);
      v15 = (char *)this + 48;
      if ( *v14 != v15 )
        __fastfail(3u);
      *((_QWORD *)v6 + 1) = v14;
      *(_QWORD *)v6 = v15;
      *v14 = v6;
      *((_QWORD *)v15 + 1) = v6;
      *a4 = v13;
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v18);
    }
  }
  return v9;
}

// ==================== 0x14022d084: DXGVMBUSCHANNEL::UpdateVmBusHandle(void *) ====================
__int64 __fastcall DXGVMBUSCHANNEL::UpdateVmBusHandle(DXGVMBUSCHANNEL *this, void *a2)
{
  int v4; // eax
  __int64 v5; // rdi
  _BYTE v7[24]; // [rsp+50h] [rbp-18h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v7, (DXGVMBUSCHANNEL *)((char *)this + 120), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v7);
  v4 = ((__int64 (__fastcall *)(_QWORD, void *))qword_14016C728)(*((_QWORD *)this + 2), a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    WdLogSingleEntry2(2, v4, this);
    WdLogGlobalForLineNumber = 417;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"VmbServerChannelInitSetVmbusHandle failed. Returning 0x%I64x",
      v5,
      (__int64)this,
      0,
      0,
      0);
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v7);
  return (unsigned int)v5;
}

