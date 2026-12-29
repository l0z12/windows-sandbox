// Binary: dxgkrnl.sys
// Group:  DXGSESSIONDATA.c
// Functions: 17

// ==================== 0x1402281ec: DXGSESSIONDATA::ReleaseVailGuestReference(void) ====================
void __fastcall DXGSESSIONDATA::ReleaseVailGuestReference(DXGSESSIONDATA *this)
{
  if ( (*((_DWORD *)this + 4774))-- == 1 )
  {
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(*((_QWORD *)this + 2388) + 64LL));
    DXGVAILGUESTOBJECT::ReleaseReference(*((DXGVAILGUESTOBJECT **)this + 2388));
    *((_QWORD *)this + 2388) = 0;
  }
}

// ==================== 0x1402282c8: DXGSESSIONDATA::VailEnsureConnection(void) ====================
__int64 __fastcall DXGSESSIONDATA::VailEnsureConnection(DXGSESSIONDATA *this)
{
  struct _EX_RUNDOWN_REF *v2; // rcx
  BOOLEAN v3; // al
  __int64 v4; // rdx
  int v5; // ebx
  __int64 v6; // rsi
  DXGVMBUSCHANNEL *v7; // rcx
  _BYTE v9[16]; // [rsp+50h] [rbp-28h] BYREF
  _BYTE v10[16]; // [rsp+60h] [rbp-18h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v9, (DXGSESSIONDATA *)((char *)this + 19048), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v9);
  if ( *((_QWORD *)this + 2388) != 0 )
    ++*((_DWORD *)this + 4774);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v9);
  v2 = *((struct _EX_RUNDOWN_REF **)this + 2388);
  if ( v2 != nullptr && ExAcquireRundownProtection(v2 + 8) != 0 )
  {
    v3 = ExAcquireRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(*((_QWORD *)this + 2388) + 72LL) + 64LL));
    v4 = *((_QWORD *)this + 2388);
    if ( v3 != 0 )
    {
      v5 = 0;
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(v4 + 72) + 64LL));
    }
    else
    {
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v10, (struct DXGFASTMUTEX *const)(v4 + 16), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v10);
      WdLogSingleEntry0(3);
      v6 = *((_QWORD *)this + 2388);
      WdLogGlobalForLineNumber = 2407;
      if ( *(struct _KTHREAD **)(v6 + 40) != KeGetCurrentThread() )
      {
        WdLogSingleEntry0(1);
        WdLogGlobalForLineNumber = 485;
        DxgkLogInternalTriageEvent(0, 262146, -1, (unsigned int)L"m_VailMutex.IsOwner()", 485, 0, 0, 0, 0);
      }
      v7 = *(DXGVMBUSCHANNEL **)(v6 + 72);
      v5 = -1073741823;
      if ( v7 != nullptr )
        v5 = EnableVmBusChannel(v7, 1);
      if ( v5 < 0 )
      {
        WdLogSingleEntry1(2, v5);
        WdLogGlobalForLineNumber = 2416;
        DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Reconnect failed with (0x%I64x).", v5, 0, 0, 0, 0);
        v5 = -1071775727;
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v10);
    }
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*((_QWORD *)this + 2388) + 64LL));
  }
  else
  {
    v5 = -2147483611;
    WdLogSingleEntry2(3, 1, -2147483611);
    WdLogGlobalForLineNumber = 2427;
  }
  if ( *((_QWORD *)this + 2388) != 0 )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v9, (DXGSESSIONDATA *)((char *)this + 19048), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v9);
    DXGSESSIONDATA::ReleaseVailGuestReference(this);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v9);
  }
  return (unsigned int)v5;
}

// ==================== 0x140228530: DXGSESSIONDATA::VailGuestConnect(void) ====================
__int64 __fastcall DXGSESSIONDATA::VailGuestConnect(DXGSESSIONDATA *this)
{
  unsigned int v2; // edi
  struct _EX_RUNDOWN_REF *v3; // rax
  DXGVAILGUESTOBJECT *v4; // rdi
  __int64 v5; // rdx
  const _GUID *v6; // r8
  int v7; // eax
  DXGVAILGUESTOBJECT *v8; // rcx
  _BYTE v10[24]; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v10, (DXGSESSIONDATA *)((char *)this + 19048), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v10);
  if ( *((_QWORD *)this + 2388) != 0 )
  {
    ++*((_DWORD *)this + 4774);
  }
  else
  {
    v3 = (struct _EX_RUNDOWN_REF *)operator new(0x60u, 0x4B677844u, (DXGK_POOL_FLAGS)256);
    v4 = (DXGVAILGUESTOBJECT *)v3;
    if ( v3 != nullptr )
    {
      v3->Count = (ULONG_PTR)this;
      LODWORD(v3[1].Count) = 1;
      v3[3].Count = 0;
      v3[4].Count = 0;
      LODWORD(v3[6].Count) = 0;
      HIDWORD(v3[6].Ptr) = -1;
      v3[5].Count = 0;
      LODWORD(v3[7].Count) = 70;
      v3[9].Count = 0;
      v3[10].Count = 0;
      v3[11].Count = 0;
      ExInitializeRundownProtection(v3 + 8);
      *((_QWORD *)this + 2388) = v4;
      v7 = DXGVAILGUESTOBJECT::Initialize(v4, v5, v6);
      v2 = v7;
      if ( v7 >= 0 )
      {
        *((_DWORD *)this + 4774) = 1;
      }
      else
      {
        WdLogSingleEntry1(3, v7);
        v8 = *((DXGVAILGUESTOBJECT **)this + 2388);
        WdLogGlobalForLineNumber = 2214;
        DXGVAILGUESTOBJECT::ReleaseReference(v8);
        *((_QWORD *)this + 2388) = 0;
      }
    }
    else
    {
      *((_QWORD *)this + 2388) = 0;
      v2 = 0xC0000017;
      WdLogSingleEntry1(3, -1073741801);
      WdLogGlobalForLineNumber = 2228;
    }
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v10);
  return v2;
}

// ==================== 0x140228680: DXGSESSIONDATA::VailGuestDisconnect(void) ====================
__int64 __fastcall DXGSESSIONDATA::VailGuestDisconnect(DXGSESSIONDATA *this)
{
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v3, (DXGSESSIONDATA *)((char *)this + 19048), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v3);
  if ( *((_QWORD *)this + 2388) != 0 )
    DXGSESSIONDATA::ReleaseVailGuestReference(this);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v3);
  return 0;
}

// ==================== 0x1402286d4: DXGSESSIONDATA::VailRegisterCompositionSurfaceProxy(DXGCOMPOSITIONSURFACEPROXY *) ====================
__int64 __fastcall DXGSESSIONDATA::VailRegisterCompositionSurfaceProxy(
        struct _EX_RUNDOWN_REF **this,
        DXGCOMPOSITIONSURFACEPROXY *a2)
{
  int v4; // edi
  struct _EX_RUNDOWN_REF *v5; // rcx
  __int64 v6; // rcx
  int v7; // eax
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  _BYTE v11[16]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v12[24]; // [rsp+30h] [rbp-18h] BYREF

  v4 = DXGSESSIONDATA::VailEnsureConnection((DXGSESSIONDATA *)this);
  if ( v4 >= 0 )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v11, (struct DXGFASTMUTEX *const)(this + 2381), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v11);
    if ( *(this + 2388) != nullptr )
      ++*((_DWORD *)this + 4774);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v11);
    v5 = *(this + 2388);
    if ( v5 != nullptr && ExAcquireRundownProtection(v5 + 8) != 0 )
    {
      if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)((*(this + 2388))[9].Count + 64)) != 0 )
      {
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v12, (struct DXGFASTMUTEX *const)&(*(this + 2388))[2], 0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v12);
        v6 = *(_QWORD *)((*(this + 2388))[11].Count + 8);
        v7 = (*(__int64 (__fastcall **)(__int64, DXGCOMPOSITIONSURFACEPROXY *, __int64))(*(_QWORD *)v6 + 56LL))(
               v6,
               a2,
               18);
        if ( v7 != 0 )
        {
          *((_DWORD *)a2 + 4) = v7;
          _m_prefetchw((char *)a2 + 8);
          v8 = *((_DWORD *)a2 + 2);
          do
          {
            if ( v8 == 0 )
              break;
            v9 = v8;
            v8 = _InterlockedCompareExchange((volatile signed __int32 *)a2 + 2, v8 + 1, v8);
          }
          while ( v9 != v8 );
          v4 = 0;
        }
        else
        {
          v4 = -1073741801;
          WdLogSingleEntry2(3, a2, -1073741801);
          WdLogGlobalForLineNumber = 1390;
          WdLogSingleEntry1(3, -1073741801);
          WdLogGlobalForLineNumber = 2648;
        }
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v12);
        ExReleaseRundownProtection((PEX_RUNDOWN_REF)((*(this + 2388))[9].Count + 64));
      }
      else
      {
        v4 = -2147483611;
        WdLogSingleEntry2(3, 2, -2147483611);
        WdLogGlobalForLineNumber = 2651;
      }
      ExReleaseRundownProtection(*(this + 2388) + 8);
    }
    else
    {
      v4 = -2147483611;
      WdLogSingleEntry2(3, 1, -2147483611);
      WdLogGlobalForLineNumber = 2651;
    }
    if ( *(this + 2388) != nullptr )
    {
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v11, (struct DXGFASTMUTEX *const)(this + 2381), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v11);
      DXGSESSIONDATA::ReleaseVailGuestReference((DXGSESSIONDATA *)this);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v11);
    }
  }
  return (unsigned int)v4;
}

// ==================== 0x14022890c: DXGSESSIONDATA::VailSendBindCompositionSurface(uint,int,CSM_BUFFER_INFO const &,uint,unsigned __int64 *) ====================
__int64 __fastcall DXGSESSIONDATA::VailSendBindCompositionSurface(
        struct _EX_RUNDOWN_REF **this,
        unsigned int a2,
        __int64 a3,
        const struct CSM_BUFFER_INFO *a4,
        unsigned int a5,
        unsigned __int64 *a6)
{
  __int64 v8; // rsi
  __int64 v9; // r14
  struct _EX_RUNDOWN_REF *v10; // rcx
  int v11; // eax
  unsigned int v12; // edi
  __int64 v13; // rcx
  __int64 v14; // r8
  _BYTE v16[16]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v17[16]; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v18; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h]
  char v20; // [rsp+60h] [rbp-10h]

  v18 = 0xFFFFFFFF;
  v19 = 0;
  v8 = (int)a3;
  v9 = a2;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v20 = 1;
    v18 = 17006;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(this, &EventProfilerEnter, a3, 17006);
  }
  else
  {
    v20 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v18, 17006);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v16, (struct DXGFASTMUTEX *const)(this + 2381), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v16);
  if ( *(this + 2388) != nullptr )
    ++*((_DWORD *)this + 4774);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v16);
  v10 = *(this + 2388);
  if ( v10 != nullptr && ExAcquireRundownProtection(v10 + 8) != 0 )
  {
    if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)((*(this + 2388))[9].Count + 64)) != 0 )
    {
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v17, (struct DXGFASTMUTEX *const)&(*(this + 2388))[2], 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v17);
      v11 = DXG_GUEST_COMPOSITIONOBJECTCHANNEL::SendBindCompositionSurface(
              (DXG_GUEST_COMPOSITIONOBJECTCHANNEL *)(*(this + 2388))[11].Count,
              v9,
              v8,
              a4,
              a5,
              a6);
      v12 = v11;
      if ( v11 < 0 )
      {
        WdLogSingleEntry3(3, v9, v8, v11);
        WdLogGlobalForLineNumber = 2524;
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v17);
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)((*(this + 2388))[9].Count + 64));
    }
    else
    {
      v12 = 0x80000025;
      WdLogSingleEntry2(3, 2, -2147483611);
      WdLogGlobalForLineNumber = 2527;
    }
    ExReleaseRundownProtection(*(this + 2388) + 8);
  }
  else
  {
    v12 = 0x80000025;
    WdLogSingleEntry2(3, 1, -2147483611);
    WdLogGlobalForLineNumber = 2527;
  }
  if ( *(this + 2388) != nullptr )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v16, (struct DXGFASTMUTEX *const)(this + 2381), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v16);
    DXGSESSIONDATA::ReleaseVailGuestReference((DXGSESSIONDATA *)this);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v16);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
  if ( v20 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v18);
  return v12;
}

// ==================== 0x140228b84: DXGSESSIONDATA::VailSendCompositionObjectTestCommand(void *,uint,void *,uint *,int) ====================
__int64 __fastcall DXGSESSIONDATA::VailSendCompositionObjectTestCommand(
        struct _EX_RUNDOWN_REF **this,
        void *a2,
        __int64 a3,
        void *a4,
        unsigned int *a5,
        int a6)
{
  unsigned int v7; // r15d
  struct DXGFASTMUTEX *v10; // r14
  unsigned int v11; // edi
  struct _EX_RUNDOWN_REF *v12; // rbx
  DXGPROCESSCOPYPROTECTIONMUTEX *v13; // rcx
  __int64 *v14; // rcx
  __int64 v15; // rax
  unsigned int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  _BYTE v20[16]; // [rsp+58h] [rbp-29h] BYREF
  _BYTE v21[16]; // [rsp+68h] [rbp-19h] BYREF
  _BYTE v22[16]; // [rsp+78h] [rbp-9h] BYREF
  unsigned int v23; // [rsp+88h] [rbp+7h] BYREF
  __int64 v24; // [rsp+90h] [rbp+Fh]
  char v25; // [rsp+98h] [rbp+17h]

  v23 = 0xFFFFFFFF;
  v24 = 0;
  v7 = a3;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v25 = 1;
    v23 = 17010;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(this, &EventProfilerEnter, a3, 17010);
  }
  else
  {
    v25 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v23, 17010);
  v10 = (struct DXGFASTMUTEX *)(this + 2381);
  v11 = 0xC0000010;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v20, (struct DXGFASTMUTEX *const)(this + 2381), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v20);
  v12 = *(this + 2388);
  if ( v12 != nullptr )
  {
    DXGVAILGUESTOBJECT::AddReference((DXGVAILGUESTOBJECT *)v12);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v20);
    if ( ExAcquireRundownProtection(v12 + 8) != 0 )
    {
      if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v12[9].Count + 64)) != 0 )
      {
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v21, (struct DXGFASTMUTEX *const)&v12[2], 0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v21);
        v14 = *(__int64 **)(v12[11].Count + 8);
        if ( v14 != nullptr )
        {
          v15 = *v14;
          if ( a6 != 0 )
            v16 = (*(__int64 (__fastcall **)(__int64 *, void *, _QWORD, void *, unsigned int *))(v15 + 32))(
                    v14,
                    a2,
                    v7,
                    a4,
                    a5);
          else
            v16 = (*(__int64 (__fastcall **)(__int64 *, void *, _QWORD))(v15 + 40))(v14, a2, v7);
          v11 = v16;
        }
        else
        {
          WdLogSingleEntry0(2);
          WdLogGlobalForLineNumber = 2776;
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"Unable to get VAIL composition object",
            2776,
            0,
            0,
            0,
            0);
        }
        ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v12[9].Count + 64));
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v21);
      }
      else
      {
        v11 = 0x80000025;
        WdLogSingleEntry2(3, 2, -2147483611);
        WdLogGlobalForLineNumber = 2786;
      }
      ExReleaseRundownProtection(v12 + 8);
    }
    else
    {
      v11 = 0x80000025;
      WdLogSingleEntry2(3, 1, -2147483611);
      WdLogGlobalForLineNumber = 2795;
    }
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v22, v10, 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v22);
    DXGVAILGUESTOBJECT::ReleaseReference((DXGVAILGUESTOBJECT *)v12);
    v13 = (DXGPROCESSCOPYPROTECTIONMUTEX *)v22;
  }
  else
  {
    v13 = (DXGPROCESSCOPYPROTECTIONMUTEX *)v20;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX(v13);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
  if ( v25 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v23);
  return v11;
}

// ==================== 0x140228e1c: DXGSESSIONDATA::VailSendCreateBundleObjectByPointer(ulong,void * *,uint *) ====================
__int64 __fastcall DXGSESSIONDATA::VailSendCreateBundleObjectByPointer(
        struct _EX_RUNDOWN_REF **this,
        unsigned int a2,
        void **a3,
        unsigned int *a4)
{
  struct _EX_RUNDOWN_REF *v8; // rcx
  int BundleObjectByPointer; // eax
  unsigned int v10; // edi
  __int64 v11; // rcx
  __int64 v12; // r8
  _BYTE v14[16]; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v15[16]; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h]
  char v18; // [rsp+50h] [rbp-10h]

  v16 = 0xFFFFFFFF;
  v17 = 0;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v18 = 1;
    v16 = 17002;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(this, &EventProfilerEnter, a3, 17002);
  }
  else
  {
    v18 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v16, 17002);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v14, (struct DXGFASTMUTEX *const)(this + 2381), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v14);
  if ( *(this + 2388) != nullptr )
    ++*((_DWORD *)this + 4774);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v14);
  v8 = *(this + 2388);
  if ( v8 != nullptr && ExAcquireRundownProtection(v8 + 8) != 0 )
  {
    if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)((*(this + 2388))[9].Count + 64)) != 0 )
    {
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v15, (struct DXGFASTMUTEX *const)&(*(this + 2388))[2], 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v15);
      BundleObjectByPointer = DXG_GUEST_REMOTEOBJECTCHANNEL::SendCreateBundleObjectByPointer(
                                (DXG_GUEST_REMOTEOBJECTCHANNEL *)(*(this + 2388))[10].Count,
                                a2,
                                a3,
                                a4);
      v10 = BundleObjectByPointer;
      if ( BundleObjectByPointer < 0 )
      {
        WdLogSingleEntry1(3, BundleObjectByPointer);
        WdLogGlobalForLineNumber = 2331;
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v15);
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)((*(this + 2388))[9].Count + 64));
    }
    else
    {
      v10 = 0x80000025;
      WdLogSingleEntry2(3, 2, -2147483611);
      WdLogGlobalForLineNumber = 2334;
    }
    ExReleaseRundownProtection(*(this + 2388) + 8);
  }
  else
  {
    v10 = 0x80000025;
    WdLogSingleEntry2(3, 1, -2147483611);
    WdLogGlobalForLineNumber = 2334;
  }
  if ( *(this + 2388) != nullptr )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v14, (struct DXGFASTMUTEX *const)(this + 2381), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v14);
    DXGSESSIONDATA::ReleaseVailGuestReference((DXGSESSIONDATA *)this);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v14);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
  if ( v18 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v16);
  return v10;
}

// ==================== 0x140229080: DXGSESSIONDATA::VailSendCreateCompositionSurface(uint *,void * *) ====================
__int64 __fastcall DXGSESSIONDATA::VailSendCreateCompositionSurface(
        struct _EX_RUNDOWN_REF **this,
        unsigned int *a2,
        void **a3)
{
  struct _EX_RUNDOWN_REF *v6; // rcx
  int CompositionSurface; // eax
  unsigned int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // r8
  _BYTE v12[16]; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v13[16]; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h]
  char v16; // [rsp+50h] [rbp-10h]

  v14 = 0xFFFFFFFF;
  v15 = 0;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v16 = 1;
    v14 = 17004;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(this, &EventProfilerEnter, a3, 17004);
  }
  else
  {
    v16 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v14, 17004);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v12, (struct DXGFASTMUTEX *const)(this + 2381), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v12);
  if ( *(this + 2388) != nullptr )
    ++*((_DWORD *)this + 4774);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v12);
  v6 = *(this + 2388);
  if ( v6 != nullptr && ExAcquireRundownProtection(v6 + 8) != 0 )
  {
    if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)((*(this + 2388))[9].Count + 64)) != 0 )
    {
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v13, (struct DXGFASTMUTEX *const)&(*(this + 2388))[2], 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v13);
      CompositionSurface = DXG_GUEST_COMPOSITIONOBJECTCHANNEL::SendCreateCompositionSurface(
                             (DXG_GUEST_COMPOSITIONOBJECTCHANNEL *)(*(this + 2388))[11].Count,
                             a2,
                             a3);
      v8 = CompositionSurface;
      if ( CompositionSurface < 0 )
      {
        WdLogSingleEntry1(3, CompositionSurface);
        WdLogGlobalForLineNumber = 2461;
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v13);
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)((*(this + 2388))[9].Count + 64));
    }
    else
    {
      v8 = 0x80000025;
      WdLogSingleEntry2(3, 2, -2147483611);
      WdLogGlobalForLineNumber = 2464;
    }
    ExReleaseRundownProtection(*(this + 2388) + 8);
  }
  else
  {
    v8 = 0x80000025;
    WdLogSingleEntry2(3, 1, -2147483611);
    WdLogGlobalForLineNumber = 2464;
  }
  if ( *(this + 2388) != nullptr )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v12, (struct DXGFASTMUTEX *const)(this + 2381), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v12);
    DXGSESSIONDATA::ReleaseVailGuestReference((DXGSESSIONDATA *)this);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v12);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v14);
  if ( v16 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v14);
  return v8;
}

// ==================== 0x1402292d4: DXGSESSIONDATA::VailSendDestroyBundleObject(uint) ====================
__int64 __fastcall DXGSESSIONDATA::VailSendDestroyBundleObject(
        struct _EX_RUNDOWN_REF **this,
        unsigned int a2,
        __int64 a3)
{
  struct _EX_RUNDOWN_REF *v5; // rcx
  int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // r8
  _BYTE v11[16]; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v12[16]; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v13; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h]
  char v15; // [rsp+50h] [rbp-10h]

  v13 = 0xFFFFFFFF;
  v14 = 0;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v15 = 1;
    v13 = 17003;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(this, &EventProfilerEnter, a3, 17003);
  }
  else
  {
    v15 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v13, 17003);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v11, (struct DXGFASTMUTEX *const)(this + 2381), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v11);
  if ( *(this + 2388) != nullptr )
    ++*((_DWORD *)this + 4774);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v11);
  v5 = *(this + 2388);
  if ( v5 != nullptr && ExAcquireRundownProtection(v5 + 8) != 0 )
  {
    if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)((*(this + 2388))[9].Count + 64)) != 0 )
    {
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v12, (struct DXGFASTMUTEX *const)&(*(this + 2388))[2], 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v12);
      v6 = DXG_GUEST_REMOTEOBJECTCHANNEL::SendDestroyBundleObject(
             (DXG_GUEST_REMOTEOBJECTCHANNEL *)(*(this + 2388))[10].Count,
             a2);
      v7 = v6;
      if ( v6 < 0 )
      {
        WdLogSingleEntry1(3, v6);
        WdLogGlobalForLineNumber = 2368;
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v12);
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)((*(this + 2388))[9].Count + 64));
    }
    else
    {
      v7 = 0x80000025;
      WdLogSingleEntry2(3, 2, -2147483611);
      WdLogGlobalForLineNumber = 2371;
    }
    ExReleaseRundownProtection(*(this + 2388) + 8);
  }
  else
  {
    v7 = 0x80000025;
    WdLogSingleEntry2(3, 1, -2147483611);
    WdLogGlobalForLineNumber = 2371;
  }
  if ( *(this + 2388) != nullptr )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v11, (struct DXGFASTMUTEX *const)(this + 2381), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v11);
    DXGSESSIONDATA::ReleaseVailGuestReference((DXGSESSIONDATA *)this);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v11);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v13);
  if ( v15 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v13);
  return v7;
}

// ==================== 0x140229514: DXGSESSIONDATA::VailSendEnqueueFlipExToken(uint,unsigned __int64,unsigned __int64,tagCloneableFlipTokenData *) ====================
__int64 __fastcall DXGSESSIONDATA::VailSendEnqueueFlipExToken(
        struct _EX_RUNDOWN_REF **this,
        unsigned int a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        struct tagCloneableFlipTokenData *a5)
{
  __int64 v8; // r15
  struct _EX_RUNDOWN_REF *v9; // rcx
  int v10; // eax
  unsigned int v11; // edi
  __int64 v12; // rcx
  __int64 v13; // r8
  _BYTE v15[16]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v16[16]; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v17; // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h]
  char v19; // [rsp+60h] [rbp-10h]

  v17 = 0xFFFFFFFF;
  v18 = 0;
  v8 = a2;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v19 = 1;
    v17 = 17008;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(this, &EventProfilerEnter, a3, 17008);
  }
  else
  {
    v19 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v17, 17008);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v15, (struct DXGFASTMUTEX *const)(this + 2381), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v15);
  if ( *(this + 2388) != nullptr )
    ++*((_DWORD *)this + 4774);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v15);
  v9 = *(this + 2388);
  if ( v9 != nullptr && ExAcquireRundownProtection(v9 + 8) != 0 )
  {
    if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)((*(this + 2388))[9].Count + 64)) != 0 )
    {
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v16, (struct DXGFASTMUTEX *const)&(*(this + 2388))[2], 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v16);
      v10 = DXG_GUEST_COMPOSITIONOBJECTCHANNEL::SendEnqueueFlipExToken(
              (DXG_GUEST_COMPOSITIONOBJECTCHANNEL *)(*(this + 2388))[11].Count,
              v8,
              a3,
              a4,
              a5);
      v11 = v10;
      if ( v10 < 0 )
      {
        WdLogSingleEntry4(3, v8, a3, a4, v10);
        WdLogGlobalForLineNumber = 2589;
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v16);
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)((*(this + 2388))[9].Count + 64));
    }
    else
    {
      v11 = 0x80000025;
      WdLogSingleEntry2(3, 2, -2147483611);
      WdLogGlobalForLineNumber = 2592;
    }
    ExReleaseRundownProtection(*(this + 2388) + 8);
  }
  else
  {
    v11 = 0x80000025;
    WdLogSingleEntry2(3, 1, -2147483611);
    WdLogGlobalForLineNumber = 2592;
  }
  if ( *(this + 2388) != nullptr )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v15, (struct DXGFASTMUTEX *const)(this + 2381), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v15);
    DXGSESSIONDATA::ReleaseVailGuestReference((DXGSESSIONDATA *)this);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v15);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v17);
  if ( v19 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v17);
  return v11;
}

// ==================== 0x140229788: DXGSESSIONDATA::VailSendQueryStats(uint,CSM_BUFFER_STATISTICS *) ====================
__int64 __fastcall DXGSESSIONDATA::VailSendQueryStats(
        struct _EX_RUNDOWN_REF **this,
        unsigned int a2,
        struct CSM_BUFFER_STATISTICS *a3)
{
  __int64 v5; // rsi
  struct _EX_RUNDOWN_REF *v6; // rcx
  int Stats; // eax
  unsigned int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // r8
  _BYTE v12[16]; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v13[16]; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h]
  char v16; // [rsp+50h] [rbp-10h]

  v14 = 0xFFFFFFFF;
  v15 = 0;
  v5 = a2;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v16 = 1;
    v14 = 17009;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(this, &EventProfilerEnter, a3, 17009);
  }
  else
  {
    v16 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v14, 17009);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v12, (struct DXGFASTMUTEX *const)(this + 2381), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v12);
  if ( *(this + 2388) != nullptr )
    ++*((_DWORD *)this + 4774);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v12);
  v6 = *(this + 2388);
  if ( v6 != nullptr && ExAcquireRundownProtection(v6 + 8) != 0 )
  {
    if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)((*(this + 2388))[9].Count + 64)) != 0 )
    {
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v13, (struct DXGFASTMUTEX *const)&(*(this + 2388))[2], 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v13);
      Stats = DXG_GUEST_COMPOSITIONOBJECTCHANNEL::SendQueryStats(
                (DXG_GUEST_COMPOSITIONOBJECTCHANNEL *)(*(this + 2388))[11].Count,
                v5,
                a3);
      v8 = Stats;
      if ( Stats < 0 )
      {
        WdLogSingleEntry2(3, v5, Stats);
        WdLogGlobalForLineNumber = 2621;
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v13);
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)((*(this + 2388))[9].Count + 64));
    }
    else
    {
      v8 = 0x80000025;
      WdLogSingleEntry2(3, 2, -2147483611);
      WdLogGlobalForLineNumber = 2624;
    }
    ExReleaseRundownProtection(*(this + 2388) + 8);
  }
  else
  {
    v8 = 0x80000025;
    WdLogSingleEntry2(3, 1, -2147483611);
    WdLogGlobalForLineNumber = 2624;
  }
  if ( *(this + 2388) != nullptr )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v12, (struct DXGFASTMUTEX *const)(this + 2381), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v12);
    DXGSESSIONDATA::ReleaseVailGuestReference((DXGSESSIONDATA *)this);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v12);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v14);
  if ( v16 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v14);
  return v8;
}

// ==================== 0x1402299e0: DXGSESSIONDATA::VailSendReleaseCompositionSurfaceReference(uint) ====================
__int64 __fastcall DXGSESSIONDATA::VailSendReleaseCompositionSurfaceReference(
        struct _EX_RUNDOWN_REF **this,
        unsigned int a2,
        __int64 a3)
{
  __int64 v4; // rsi
  struct _EX_RUNDOWN_REF *v5; // rcx
  int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // r8
  _BYTE v11[16]; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v12[16]; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v13; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h]
  char v15; // [rsp+50h] [rbp-10h]

  v13 = 0xFFFFFFFF;
  v14 = 0;
  v4 = a2;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v15 = 1;
    v13 = 17005;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(this, &EventProfilerEnter, a3, 17005);
  }
  else
  {
    v15 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v13, 17005);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v11, (struct DXGFASTMUTEX *const)(this + 2381), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v11);
  if ( *(this + 2388) != nullptr )
    ++*((_DWORD *)this + 4774);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v11);
  v5 = *(this + 2388);
  if ( v5 != nullptr && ExAcquireRundownProtection(v5 + 8) != 0 )
  {
    if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)((*(this + 2388))[9].Count + 64)) != 0 )
    {
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v12, (struct DXGFASTMUTEX *const)&(*(this + 2388))[2], 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v12);
      v6 = DXG_GUEST_COMPOSITIONOBJECTCHANNEL::SendReleaseCompositionSurfaceReference(
             (DXG_GUEST_COMPOSITIONOBJECTCHANNEL *)(*(this + 2388))[11].Count,
             v4);
      v7 = v6;
      if ( v6 < 0 )
      {
        WdLogSingleEntry2(3, v4, v6);
        WdLogGlobalForLineNumber = 2489;
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v12);
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)((*(this + 2388))[9].Count + 64));
    }
    else
    {
      v7 = 0x80000025;
      WdLogSingleEntry2(3, 2, -2147483611);
      WdLogGlobalForLineNumber = 2492;
    }
    ExReleaseRundownProtection(*(this + 2388) + 8);
  }
  else
  {
    v7 = 0x80000025;
    WdLogSingleEntry2(3, 1, -2147483611);
    WdLogGlobalForLineNumber = 2492;
  }
  if ( *(this + 2388) != nullptr )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v11, (struct DXGFASTMUTEX *const)(this + 2381), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v11);
    DXGSESSIONDATA::ReleaseVailGuestReference((DXGSESSIONDATA *)this);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v11);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v13);
  if ( v15 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v13);
  return v7;
}

// ==================== 0x140229c2c: DXGSESSIONDATA::VailSendRemoteObjectTestCommand(void *,uint,void *,uint *,int) ====================
__int64 __fastcall DXGSESSIONDATA::VailSendRemoteObjectTestCommand(
        struct _EX_RUNDOWN_REF **this,
        void *a2,
        __int64 a3,
        void *a4,
        unsigned int *a5,
        int a6)
{
  unsigned int v7; // r15d
  struct DXGFASTMUTEX *v10; // r14
  unsigned int v11; // edi
  struct _EX_RUNDOWN_REF *v12; // rbx
  DXGPROCESSCOPYPROTECTIONMUTEX *v13; // rcx
  __int64 *v14; // rcx
  __int64 v15; // rax
  unsigned int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  _BYTE v20[16]; // [rsp+58h] [rbp-29h] BYREF
  _BYTE v21[16]; // [rsp+68h] [rbp-19h] BYREF
  _BYTE v22[16]; // [rsp+78h] [rbp-9h] BYREF
  unsigned int v23; // [rsp+88h] [rbp+7h] BYREF
  __int64 v24; // [rsp+90h] [rbp+Fh]
  char v25; // [rsp+98h] [rbp+17h]

  v23 = 0xFFFFFFFF;
  v24 = 0;
  v7 = a3;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v25 = 1;
    v23 = 17011;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(this, &EventProfilerEnter, a3, 17011);
  }
  else
  {
    v25 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v23, 17011);
  v10 = (struct DXGFASTMUTEX *)(this + 2381);
  v11 = 0xC0000010;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v20, (struct DXGFASTMUTEX *const)(this + 2381), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v20);
  v12 = *(this + 2388);
  if ( v12 != nullptr )
  {
    DXGVAILGUESTOBJECT::AddReference((DXGVAILGUESTOBJECT *)v12);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v20);
    if ( ExAcquireRundownProtection(v12 + 8) != 0 )
    {
      if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v12[9].Count + 64)) != 0 )
      {
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v21, (struct DXGFASTMUTEX *const)&v12[2], 0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v21);
        v14 = *(__int64 **)(v12[10].Count + 8);
        if ( v14 != nullptr )
        {
          v15 = *v14;
          if ( a6 != 0 )
            v16 = (*(__int64 (__fastcall **)(__int64 *, void *, _QWORD, void *, unsigned int *))(v15 + 32))(
                    v14,
                    a2,
                    v7,
                    a4,
                    a5);
          else
            v16 = (*(__int64 (__fastcall **)(__int64 *, void *, _QWORD))(v15 + 40))(v14, a2, v7);
          v11 = v16;
        }
        else
        {
          WdLogSingleEntry0(2);
          WdLogGlobalForLineNumber = 2856;
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"Unable to get VAIL remote object interface",
            2856,
            0,
            0,
            0,
            0);
        }
        ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v12[9].Count + 64));
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v21);
      }
      else
      {
        v11 = 0x80000025;
        WdLogSingleEntry2(3, 2, -2147483611);
        WdLogGlobalForLineNumber = 2865;
      }
      ExReleaseRundownProtection(v12 + 8);
    }
    else
    {
      v11 = 0x80000025;
      WdLogSingleEntry2(3, 1, -2147483611);
      WdLogGlobalForLineNumber = 2874;
    }
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v22, v10, 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v22);
    DXGVAILGUESTOBJECT::ReleaseReference((DXGVAILGUESTOBJECT *)v12);
    v13 = (DXGPROCESSCOPYPROTECTIONMUTEX *)v22;
  }
  else
  {
    v13 = (DXGPROCESSCOPYPROTECTIONMUTEX *)v20;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX(v13);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
  if ( v25 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v23);
  return v11;
}

// ==================== 0x140229ec4: DXGSESSIONDATA::VailSendUnbindCompositionSurface(uint,int) ====================
__int64 __fastcall DXGSESSIONDATA::VailSendUnbindCompositionSurface(
        struct _EX_RUNDOWN_REF **this,
        unsigned int a2,
        __int64 a3)
{
  int v3; // edi
  __int64 v5; // rsi
  struct _EX_RUNDOWN_REF *v6; // rcx
  int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // r8
  _BYTE v12[16]; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v13[16]; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h]
  char v16; // [rsp+50h] [rbp-10h]

  v14 = 0xFFFFFFFF;
  v3 = a3;
  v15 = 0;
  v5 = a2;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v16 = 1;
    v14 = 17007;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(this, &EventProfilerEnter, a3, 17007);
  }
  else
  {
    v16 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v14, 17007);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v12, (struct DXGFASTMUTEX *const)(this + 2381), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v12);
  if ( *(this + 2388) != nullptr )
    ++*((_DWORD *)this + 4774);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v12);
  v6 = *(this + 2388);
  if ( v6 != nullptr && ExAcquireRundownProtection(v6 + 8) != 0 )
  {
    if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)((*(this + 2388))[9].Count + 64)) != 0 )
    {
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v13, (struct DXGFASTMUTEX *const)&(*(this + 2388))[2], 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v13);
      v7 = DXG_GUEST_COMPOSITIONOBJECTCHANNEL::SendUnbindCompositionSurface(
             (DXG_GUEST_COMPOSITIONOBJECTCHANNEL *)(*(this + 2388))[11].Count,
             v5,
             v3);
      v8 = v7;
      if ( v7 < 0 )
      {
        WdLogSingleEntry2(3, v5, v7);
        WdLogGlobalForLineNumber = 2553;
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v13);
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)((*(this + 2388))[9].Count + 64));
    }
    else
    {
      v8 = 0x80000025;
      WdLogSingleEntry2(3, 2, -2147483611);
      WdLogGlobalForLineNumber = 2556;
    }
    ExReleaseRundownProtection(*(this + 2388) + 8);
  }
  else
  {
    v8 = 0x80000025;
    WdLogSingleEntry2(3, 1, -2147483611);
    WdLogGlobalForLineNumber = 2556;
  }
  if ( *(this + 2388) != nullptr )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v12, (struct DXGFASTMUTEX *const)(this + 2381), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v12);
    DXGSESSIONDATA::ReleaseVailGuestReference((DXGSESSIONDATA *)this);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v12);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v14);
  if ( v16 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v14);
  return v8;
}

// ==================== 0x14022a11c: DXGSESSIONDATA::VailSendWnfToDwm(int) ====================
__int64 __fastcall DXGSESSIONDATA::VailSendWnfToDwm(DXGSESSIONDATA *this, int a2)
{
  __int64 v3; // rdi
  struct _KPROCESS *v4; // rcx
  HANDLE ProcessId; // rax
  NTSTATUS v6; // eax
  struct _CLIENT_ID ClientId; // [rsp+58h] [rbp+7h] BYREF
  _BYTE v9[16]; // [rsp+68h] [rbp+17h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp+27h] BYREF
  void *ProcessHandle; // [rsp+B8h] [rbp+67h] BYREF
  int v12; // [rsp+C0h] [rbp+6Fh] BYREF

  v12 = a2;
  LODWORD(v3) = 0;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v9, (DXGSESSIONDATA *)((char *)this + 18800), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v9);
  v4 = *((struct _KPROCESS **)this + 2356);
  if ( v4 != nullptr )
  {
    ClientId.UniqueThread = nullptr;
    ProcessId = PsGetProcessId(v4);
    memset(&ObjectAttributes.Length + 1, 0, 20);
    memset(&ObjectAttributes.Attributes + 1, 0, 20);
    ProcessHandle = nullptr;
    ClientId.UniqueProcess = ProcessId;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 576;
    v6 = ZwOpenProcess(&ProcessHandle, 0x2000000u, &ObjectAttributes, &ClientId);
    v3 = v6;
    if ( v6 < 0 )
    {
      WdLogSingleEntry2(2, ClientId.UniqueProcess, v6);
      WdLogGlobalForLineNumber = 2721;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Failed to open process handle for process id 0x%I64x, return 0x%I64x",
        (__int64)ClientId.UniqueProcess,
        v3,
        0,
        0,
        0);
    }
    else
    {
      LODWORD(v3) = ZwUpdateWnfStateData(&WNF_DX_VAIL_CHANGE_NOTIFICATION, &v12, 4);
      ZwClose(ProcessHandle);
    }
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v9);
  return (unsigned int)v3;
}

// ==================== 0x14022a28c: DXGSESSIONDATA::VailUnregisterCompositionSurfaceProxy(DXGCOMPOSITIONSURFACEPROXY *) ====================
__int64 __fastcall DXGSESSIONDATA::VailUnregisterCompositionSurfaceProxy(
        DXGSESSIONDATA *this,
        DXGCOMPOSITIONSURFACEPROXY *a2)
{
  unsigned int v4; // edi
  struct _EX_RUNDOWN_REF *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v9, (DXGSESSIONDATA *)((char *)this + 19048), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v9);
  if ( *((_QWORD *)this + 2388) != 0 )
    ++*((_DWORD *)this + 4774);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v9);
  v5 = *((struct _EX_RUNDOWN_REF **)this + 2388);
  if ( v5 != nullptr && ExAcquireRundownProtection(v5 + 8) != 0 )
  {
    if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(*((_QWORD *)this + 2388) + 72LL) + 64LL)) != 0 )
    {
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v9, (struct DXGFASTMUTEX *const)(*((_QWORD *)this + 2388) + 16LL), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v9);
      v6 = *((unsigned int *)a2 + 4);
      v7 = *(_QWORD *)(*((_QWORD *)this + 2388) + 88LL);
      *((_DWORD *)a2 + 4) = 0;
      if ( (_DWORD)v6 != 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(v7 + 8) + 64LL))(*(_QWORD *)(v7 + 8), v6, 18);
        DXGCOMPOSITIONSURFACEPROXY::Release(a2);
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v9);
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(*((_QWORD *)this + 2388) + 72LL) + 64LL));
    }
    else
    {
      v4 = 0x80000025;
      WdLogSingleEntry2(3, 2, -2147483611);
      WdLogGlobalForLineNumber = 2674;
    }
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*((_QWORD *)this + 2388) + 64LL));
  }
  else
  {
    v4 = 0x80000025;
    WdLogSingleEntry2(3, 1, -2147483611);
    WdLogGlobalForLineNumber = 2674;
  }
  if ( *((_QWORD *)this + 2388) != 0 )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v9, (DXGSESSIONDATA *)((char *)this + 19048), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v9);
    DXGSESSIONDATA::ReleaseVailGuestReference(this);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v9);
  }
  return v4;
}

