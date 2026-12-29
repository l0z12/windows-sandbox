// Binary: dxgkrnl.sys
// Group:  DXGCOMPOSITIONSURFACEPROXY.c
// Functions: 11

// ==================== 0x1401d4f20: DXGCOMPOSITIONSURFACEPROXY::CloseSelfHandle(void) ====================
__int64 __fastcall DXGCOMPOSITIONSURFACEPROXY::CloseSelfHandle(DXGCOMPOSITIONSURFACEPROXY *this)
{
  unsigned int v1; // ebx
  DXGPROCESS *Current; // rdi
  DXGGLOBAL *Global; // rax
  DXGSESSIONDATA *SessionData; // rax
  unsigned int CurrentProcessSessionId; // eax
  unsigned int v8; // eax
  int v9; // eax
  _BYTE v10[24]; // [rsp+50h] [rbp-18h] BYREF

  v1 = 0;
  if ( *((_DWORD *)this + 4) != 0 )
  {
    Current = DXGPROCESS::GetCurrent();
    if ( Current == nullptr )
    {
      WdLogSingleEntry1(2, -1073741811);
      WdLogGlobalForLineNumber = 1795;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Invalid process context. Returning 0x%I64x",
        -1073741811,
        0,
        0,
        0,
        0);
      return 3221225485LL;
    }
    KeEnterCriticalRegion();
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v10, (DXGPROCESS *)((char *)Current + 104), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v10);
    if ( *((_DWORD *)Current + 122) != 0 && (*((_DWORD *)Current + 102) & 4) != 0 )
    {
      if ( *((_BYTE *)Current + 584) != 0 )
      {
        Global = DXGGLOBAL::GetGlobal();
        SessionData = DXGGLOBAL::GetSessionData(Global);
        if ( SessionData != nullptr )
        {
          v9 = DXGSESSIONDATA::VailUnregisterCompositionSurfaceProxy(SessionData, this);
          v1 = v9;
          if ( v9 < 0 )
          {
            WdLogSingleEntry2(3, v9, this);
            WdLogGlobalForLineNumber = 1801;
          }
        }
        else
        {
          v1 = 0xC000000D;
          CurrentProcessSessionId = PsGetCurrentProcessSessionId();
          WdLogSingleEntry2(2, CurrentProcessSessionId, -1073741811);
          WdLogGlobalForLineNumber = 1795;
          v8 = PsGetCurrentProcessSessionId();
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
            v8,
            -1073741811,
            0,
            0,
            0);
        }
      }
      else
      {
        v1 = 0x80000025;
        WdLogSingleEntry1(3, -2147483611);
        WdLogGlobalForLineNumber = 1795;
      }
    }
    KeLeaveCriticalRegion();
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v10);
  }
  return v1;
}

// ==================== 0x1401d5840: DXGCOMPOSITIONSURFACEPROXY::GetPairedSurfaceInfo(uint &,unsigned __int64 &) ====================
__int64 __fastcall DXGCOMPOSITIONSURFACEPROXY::GetPairedSurfaceInfo(
        DXGCOMPOSITIONSURFACEPROXY *this,
        unsigned int *a2,
        unsigned __int64 *a3)
{
  if ( *((_BYTE *)this + 41) == 0 )
    return 3221225473LL;
  *a2 = *((_DWORD *)this + 5);
  *a3 = *((_QWORD *)this + 6);
  return 0;
}

// ==================== 0x1401d5864: DXGCOMPOSITIONSURFACEPROXY::Initialize(void) ====================
__int64 __fastcall DXGCOMPOSITIONSURFACEPROXY::Initialize(DXGCOMPOSITIONSURFACEPROXY *this)
{
  unsigned int v2; // ebx
  DXGPROCESS *Current; // rdi
  DXGGLOBAL *Global; // rax
  DXGSESSIONDATA *SessionData; // rax
  unsigned int CurrentProcessSessionId; // eax
  unsigned int v8; // eax
  int v9; // eax
  _BYTE v10[24]; // [rsp+50h] [rbp-18h] BYREF

  v2 = 0;
  Current = DXGPROCESS::GetCurrent();
  if ( Current != nullptr )
  {
    KeEnterCriticalRegion();
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v10, (DXGPROCESS *)((char *)Current + 104), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v10);
    if ( *((_DWORD *)Current + 122) != 0 && (*((_DWORD *)Current + 102) & 4) != 0 )
    {
      if ( *((_BYTE *)Current + 584) != 0 )
      {
        Global = DXGGLOBAL::GetGlobal();
        SessionData = DXGGLOBAL::GetSessionData(Global);
        if ( SessionData != nullptr )
        {
          v9 = DXGSESSIONDATA::VailRegisterCompositionSurfaceProxy(SessionData, this);
          v2 = v9;
          if ( v9 < 0 )
          {
            WdLogSingleEntry2(3, v9, this);
            WdLogGlobalForLineNumber = 1778;
          }
        }
        else
        {
          v2 = 0xC000000D;
          CurrentProcessSessionId = PsGetCurrentProcessSessionId();
          WdLogSingleEntry2(2, CurrentProcessSessionId, -1073741811);
          WdLogGlobalForLineNumber = 1772;
          v8 = PsGetCurrentProcessSessionId();
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
            v8,
            -1073741811,
            0,
            0,
            0);
        }
      }
      else
      {
        v2 = 0x80000025;
        WdLogSingleEntry1(3, -2147483611);
        WdLogGlobalForLineNumber = 1772;
      }
    }
    KeLeaveCriticalRegion();
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v10);
    return v2;
  }
  else
  {
    WdLogSingleEntry1(2, -1073741811);
    WdLogGlobalForLineNumber = 1772;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Invalid process context. Returning 0x%I64x",
      -1073741811,
      0,
      0,
      0,
      0);
    return 3221225485LL;
  }
}

// ==================== 0x1401d5b20: DXGCOMPOSITIONSURFACEPROXY::InsertCompletedToken(unsigned __int64,unsigned __int64,tagCloneableFlipTokenData *) ====================
__int64 __fastcall DXGCOMPOSITIONSURFACEPROXY::InsertCompletedToken(
        DXGCOMPOSITIONSURFACEPROXY *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        struct tagCloneableFlipTokenData *a4)
{
  unsigned int v8; // edi
  DXGPROCESS *Current; // rsi
  DXGGLOBAL *Global; // rax
  unsigned int CurrentProcessSessionId; // eax
  unsigned int v13; // eax
  DXGGLOBAL *v14; // rax
  DXGSESSIONDATA *SessionData; // rax
  int v16; // eax
  _BYTE v17[16]; // [rsp+50h] [rbp-28h] BYREF

  v8 = 0;
  Current = DXGPROCESS::GetCurrent();
  if ( Current != nullptr )
  {
    KeEnterCriticalRegion();
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v17, (DXGPROCESS *)((char *)Current + 104), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v17);
    if ( *((_DWORD *)Current + 122) != 0 && (*((_DWORD *)Current + 102) & 4) != 0 )
    {
      if ( *((_BYTE *)Current + 584) != 0 )
      {
        Global = DXGGLOBAL::GetGlobal();
        if ( DXGGLOBAL::GetSessionData(Global) != nullptr )
        {
          if ( *((_DWORD *)this + 5) != 0 && *((_BYTE *)this + 40) != 0 && *((_BYTE *)this + 41) != 0 )
          {
            v14 = DXGGLOBAL::GetGlobal();
            SessionData = DXGGLOBAL::GetSessionData(v14);
            v16 = DXGSESSIONDATA::VailSendEnqueueFlipExToken(SessionData, *((_DWORD *)this + 5), a2, a3, a4);
            v8 = v16;
            if ( v16 < 0 )
            {
              WdLogSingleEntry2(3, v16, this);
              WdLogGlobalForLineNumber = 1712;
            }
          }
          else
          {
            WdLogSingleEntry4(
              3,
              *((unsigned int *)this + 5),
              *((unsigned __int8 *)this + 40),
              *((unsigned __int8 *)this + 41),
              this);
            WdLogGlobalForLineNumber = 1718;
          }
        }
        else
        {
          v8 = 0xC000000D;
          CurrentProcessSessionId = PsGetCurrentProcessSessionId();
          WdLogSingleEntry2(2, CurrentProcessSessionId, -1073741811);
          WdLogGlobalForLineNumber = 1697;
          v13 = PsGetCurrentProcessSessionId();
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
            v13,
            -1073741811,
            0,
            0,
            0);
        }
      }
      else
      {
        v8 = 0x80000025;
        WdLogSingleEntry1(3, -2147483611);
        WdLogGlobalForLineNumber = 1697;
      }
    }
    KeLeaveCriticalRegion();
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v17);
    return v8;
  }
  else
  {
    WdLogSingleEntry1(2, -1073741811);
    WdLogGlobalForLineNumber = 1697;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Invalid process context. Returning 0x%I64x",
      -1073741811,
      0,
      0,
      0,
      0);
    return 3221225485LL;
  }
}

// ==================== 0x1401d5d80: DXGCOMPOSITIONSURFACEPROXY::PairedBind(CSM_BUFFER_INFO *,bool,unsigned __int64 *) ====================
__int64 __fastcall DXGCOMPOSITIONSURFACEPROXY::PairedBind(
        DXGCOMPOSITIONSURFACEPROXY *this,
        _LUID *a2,
        unsigned __int8 a3,
        unsigned __int64 *a4)
{
  DXGGLOBAL *Global; // rax
  DXGADAPTER *v8; // rax
  DXGADAPTER *v9; // rbx
  unsigned __int64 v11; // rdx
  DXGADAPTER *v12; // rbx
  unsigned int v13; // ebx
  __int64 v14; // rdi
  unsigned __int64 v15; // rdx
  _LUID v16; // rbx
  DXGPROCESS *Current; // r15
  DXGGLOBAL *v18; // rax
  DXGSESSIONDATA *SessionData; // r15
  unsigned int CurrentProcessSessionId; // eax
  unsigned int v21; // eax
  __int64 v22; // rax
  unsigned int HighPart; // edx
  unsigned int i; // r8d
  __int64 v25; // rdx
  __int64 v26; // rcx
  void *v27; // rax
  void *v28; // rax
  int v29; // eax
  _QWORD *v30; // rax
  unsigned int v31; // edx
  int v32; // eax
  int v33; // eax
  __int64 v34; // rbx
  unsigned __int64 v35; // rax
  __int64 v36; // [rsp+28h] [rbp-D8h]
  __int64 v37; // [rsp+30h] [rbp-D0h]
  _BYTE v39[4]; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v40; // [rsp+58h] [rbp-A8h] BYREF
  DXGADAPTER *v41; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v42; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v43; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v44[24]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v45[144]; // [rsp+90h] [rbp-70h] BYREF
  void *v46[32]; // [rsp+120h] [rbp+20h] BYREF

  memset(v46, 0, sizeof(v46));
  v40 = 0;
  v39[1] = 0;
  DXGCRITICALREGION::Enter((DXGCRITICALREGION *)v39);
  v42 = 0;
  Global = DXGGLOBAL::GetGlobal();
  v8 = DXGGLOBAL::ReferenceAdapterByLuid(Global, a2[22], &v42);
  v9 = v8;
  if ( v8 == nullptr )
  {
    WdLogSingleEntry0(3);
    WdLogGlobalForLineNumber = 1500;
    DXGCRITICALREGION::~DXGCRITICALREGION((DXGCRITICALREGION *)v39);
    return -1073741811;
  }
  v41 = nullptr;
  v43 = 0;
  DxgkpGetPairingAdapters(v8, 0, &v41, &v43, nullptr, nullptr, 0);
  DXGADAPTER::ReleaseReference(v9, v11);
  v12 = v41;
  if ( v41 != nullptr )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v45, v41, nullptr);
    v14 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v45, nullptr);
    DXGADAPTER::ReleaseReference(v12, v15);
    if ( (int)v14 >= 0 )
    {
      v16 = *(_LUID *)((char *)v12 + 4812);
      COREADAPTERACCESS::Release((COREADAPTERACCESS *)v45);
      Current = DXGPROCESS::GetCurrent();
      if ( Current == nullptr )
      {
        v13 = 0xC000000D;
        WdLogSingleEntry1(2, -1073741811);
        WdLogGlobalForLineNumber = 1545;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"Invalid process context. Returning 0x%I64x",
          -1073741811,
          0,
          0,
          0,
          0);
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v45);
        goto LABEL_32;
      }
      KeEnterCriticalRegion();
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v44, (DXGPROCESS *)((char *)Current + 104), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v44);
      if ( *((_DWORD *)Current + 122) != 0 && (*((_DWORD *)Current + 102) & 4) != 0 )
      {
        if ( *((_BYTE *)Current + 584) != 0 )
        {
          v18 = DXGGLOBAL::GetGlobal();
          SessionData = DXGGLOBAL::GetSessionData(v18);
          if ( SessionData != nullptr )
          {
            v22 = *((unsigned int *)this + 5);
            if ( (_DWORD)v22 != 0 && *((_BYTE *)this + 40) != 0 )
            {
              HighPart = a2[20].HighPart;
              for ( i = 0; i < HighPart; v46[v26] = v27 )
              {
                v25 = 4LL * i;
                v26 = i++;
                v27 = (void *)a2[v25 + 21];
                a2[v25 + 21] = 0;
                a2[v25 + 22] = v16;
                HighPart = a2[20].HighPart;
              }
              v28 = (void *)a2[147];
              a2[147] = 0;
              v46[HighPart] = v28;
              v29 = DXGSESSIONDATA::VailSendCreateBundleObjectByPointer(SessionData, HighPart + 1, v46, &v40);
              LODWORD(v14) = v29;
              if ( v29 >= 0 )
              {
                v30 = (_QWORD *)WdLogNewEntry5_WdTrace();
                v30[3] = *((unsigned int *)this + 5);
                v30[4] = this;
                v30[5] = a3;
                v30[6] = a2[1];
                v31 = *((_DWORD *)this + 5);
                WdLogGlobalForLineNumber = 1584;
                v32 = DXGSESSIONDATA::VailSendBindCompositionSurface(
                        SessionData,
                        v31,
                        a3,
                        (const struct CSM_BUFFER_INFO *)a2,
                        v40,
                        a4);
                LODWORD(v14) = v32;
                if ( v32 < 0 )
                {
                  WdLogSingleEntry5(3, *((unsigned int *)this + 5), this, a3, *(_QWORD *)&a2[1], v32);
                  WdLogGlobalForLineNumber = 1594;
                }
              }
              else
              {
                WdLogSingleEntry2(3, v29, this);
                WdLogGlobalForLineNumber = 1575;
              }
              if ( v40 != 0 )
              {
                v33 = DXGSESSIONDATA::VailSendDestroyBundleObject(SessionData, v40);
                if ( v33 < 0 )
                {
                  v34 = v33;
                  WdLogSingleEntry2(2, v33, this);
                  WdLogGlobalForLineNumber = 1609;
                  DxgkLogInternalTriageEvent(
                    0,
                    0x40000,
                    -1,
                    (unsigned int)L"Failed SendDestroyBundleObject Returning 0x%I64x",
                    v34,
                    (__int64)this,
                    0,
                    0,
                    0);
                }
              }
              if ( (int)v14 >= 0 )
              {
                *((_BYTE *)this + 41) = 1;
                v35 = *a4;
                ++*((_DWORD *)this + 14);
                *((_QWORD *)this + 6) = v35;
              }
            }
            else
            {
              LODWORD(v14) = -1073741823;
              WdLogSingleEntry4(2, -1073741823, v22, *((unsigned __int8 *)this + 40), this);
              v37 = *((unsigned __int8 *)this + 40);
              v36 = *((unsigned int *)this + 5);
              WdLogGlobalForLineNumber = 1626;
              DxgkLogInternalTriageEvent(
                0,
                0x40000,
                -1,
                (unsigned int)L"PairedBind is called without promote Returning  0x%I64x",
                -1073741823,
                v36,
                v37,
                (__int64)this,
                0);
            }
          }
          else
          {
            LODWORD(v14) = -1073741811;
            CurrentProcessSessionId = PsGetCurrentProcessSessionId();
            WdLogSingleEntry2(2, CurrentProcessSessionId, -1073741811);
            WdLogGlobalForLineNumber = 1545;
            v21 = PsGetCurrentProcessSessionId();
            DxgkLogInternalTriageEvent(
              0,
              0x40000,
              -1,
              (unsigned int)L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
              v21,
              -1073741811,
              0,
              0,
              0);
          }
        }
        else
        {
          LODWORD(v14) = -2147483611;
          WdLogSingleEntry1(3, -2147483611);
          WdLogGlobalForLineNumber = 1545;
        }
      }
      KeLeaveCriticalRegion();
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v44);
      if ( (int)v14 < 0 )
      {
        WdLogSingleEntry2(3, (int)v14, this);
        WdLogGlobalForLineNumber = 1636;
      }
    }
    else
    {
      WdLogSingleEntry2(3, v12, v14);
      WdLogGlobalForLineNumber = 1535;
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v45);
    v13 = v14;
    goto LABEL_32;
  }
  WdLogSingleEntry0(3);
  WdLogGlobalForLineNumber = 1521;
  v13 = 0xC000000D;
LABEL_32:
  DXGCRITICALREGION::~DXGCRITICALREGION((DXGCRITICALREGION *)v39);
  return v13;
}

// ==================== 0x1401d6300: DXGCOMPOSITIONSURFACEPROXY::PairedQueryStats(CSM_BUFFER_STATISTICS *) ====================
__int64 __fastcall DXGCOMPOSITIONSURFACEPROXY::PairedQueryStats(
        DXGCOMPOSITIONSURFACEPROXY *this,
        struct CSM_BUFFER_STATISTICS *a2)
{
  unsigned int v4; // edi
  DXGPROCESS *Current; // rsi
  DXGGLOBAL *Global; // rax
  unsigned int CurrentProcessSessionId; // eax
  unsigned int v9; // eax
  DXGGLOBAL *v10; // rax
  DXGSESSIONDATA *SessionData; // rax
  int Stats; // eax
  _BYTE v13[96]; // [rsp+50h] [rbp-68h] BYREF

  v4 = 0;
  Current = DXGPROCESS::GetCurrent();
  if ( Current != nullptr )
  {
    KeEnterCriticalRegion();
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v13, (DXGPROCESS *)((char *)Current + 104), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v13);
    if ( *((_DWORD *)Current + 122) != 0 && (*((_DWORD *)Current + 102) & 4) != 0 )
    {
      if ( *((_BYTE *)Current + 584) != 0 )
      {
        Global = DXGGLOBAL::GetGlobal();
        if ( DXGGLOBAL::GetSessionData(Global) != nullptr )
        {
          if ( *((_DWORD *)this + 5) != 0 && *((_BYTE *)this + 40) != 0 && *((_BYTE *)this + 41) != 0 )
          {
            memset(&v13[16], 0, 0x50u);
            v10 = DXGGLOBAL::GetGlobal();
            SessionData = DXGGLOBAL::GetSessionData(v10);
            Stats = DXGSESSIONDATA::VailSendQueryStats(SessionData, *((_DWORD *)this + 5), a2);
            v4 = Stats;
            if ( Stats < 0 )
            {
              WdLogSingleEntry2(3, Stats, this);
              WdLogGlobalForLineNumber = 1749;
            }
          }
          else
          {
            WdLogSingleEntry4(
              3,
              *((unsigned int *)this + 5),
              *((unsigned __int8 *)this + 40),
              *((unsigned __int8 *)this + 41),
              this);
            WdLogGlobalForLineNumber = 1755;
          }
        }
        else
        {
          v4 = 0xC000000D;
          CurrentProcessSessionId = PsGetCurrentProcessSessionId();
          WdLogSingleEntry2(2, CurrentProcessSessionId, -1073741811);
          WdLogGlobalForLineNumber = 1734;
          v9 = PsGetCurrentProcessSessionId();
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
            v9,
            -1073741811,
            0,
            0,
            0);
        }
      }
      else
      {
        v4 = 0x80000025;
        WdLogSingleEntry1(3, -2147483611);
        WdLogGlobalForLineNumber = 1734;
      }
    }
    KeLeaveCriticalRegion();
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v13);
    return v4;
  }
  else
  {
    WdLogSingleEntry1(2, -1073741811);
    WdLogGlobalForLineNumber = 1734;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Invalid process context. Returning 0x%I64x",
      -1073741811,
      0,
      0,
      0,
      0);
    return 3221225485LL;
  }
}

// ==================== 0x1401d6560: DXGCOMPOSITIONSURFACEPROXY::PairedUnBind(bool) ====================
__int64 __fastcall DXGCOMPOSITIONSURFACEPROXY::PairedUnBind(DXGCOMPOSITIONSURFACEPROXY *this, unsigned __int8 a2)
{
  __int64 v2; // r14
  int v4; // edi
  DXGPROCESS *Current; // rsi
  DXGGLOBAL *Global; // rax
  DXGSESSIONDATA *SessionData; // rsi
  unsigned int CurrentProcessSessionId; // eax
  unsigned int v10; // eax
  _QWORD *v11; // rax
  unsigned int v12; // edx
  int v13; // eax
  _BYTE v14[16]; // [rsp+50h] [rbp-18h] BYREF

  v2 = a2;
  v4 = 0;
  Current = DXGPROCESS::GetCurrent();
  if ( Current == nullptr )
  {
    WdLogSingleEntry1(2, -1073741811);
    WdLogGlobalForLineNumber = 1650;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Invalid process context. Returning 0x%I64x",
      -1073741811,
      0,
      0,
      0,
      0);
    return 3221225485LL;
  }
  KeEnterCriticalRegion();
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v14, (DXGPROCESS *)((char *)Current + 104), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v14);
  if ( *((_DWORD *)Current + 122) != 0 && (*((_DWORD *)Current + 102) & 4) != 0 )
  {
    if ( *((_BYTE *)Current + 584) == 0 )
    {
      v4 = -2147483611;
      WdLogSingleEntry1(3, -2147483611);
      WdLogGlobalForLineNumber = 1650;
LABEL_9:
      KeLeaveCriticalRegion();
LABEL_19:
      WdLogSingleEntry2(3, v4, this);
      WdLogGlobalForLineNumber = 1681;
      goto LABEL_20;
    }
    Global = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(Global);
    if ( SessionData == nullptr )
    {
      v4 = -1073741811;
      CurrentProcessSessionId = PsGetCurrentProcessSessionId();
      WdLogSingleEntry2(2, CurrentProcessSessionId, -1073741811);
      WdLogGlobalForLineNumber = 1650;
      v10 = PsGetCurrentProcessSessionId();
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
        v10,
        -1073741811,
        0,
        0,
        0);
      goto LABEL_9;
    }
    if ( *((_DWORD *)this + 5) == 0 || *((_BYTE *)this + 41) == 0 )
    {
      WdLogSingleEntry4(
        3,
        *((unsigned int *)this + 5),
        this,
        *((unsigned __int8 *)this + 40),
        *((unsigned __int8 *)this + 41));
      WdLogGlobalForLineNumber = 1674;
      goto LABEL_17;
    }
    v11 = (_QWORD *)WdLogNewEntry5_WdTrace();
    v11[3] = *((unsigned int *)this + 5);
    v11[4] = this;
    v11[5] = v2;
    v12 = *((_DWORD *)this + 5);
    WdLogGlobalForLineNumber = 1659;
    v13 = DXGSESSIONDATA::VailSendUnbindCompositionSurface(SessionData, v12, v2);
    v4 = v13;
    if ( v13 < 0 )
    {
      WdLogSingleEntry4(3, *((unsigned int *)this + 5), this, v2, v13);
      WdLogGlobalForLineNumber = 1664;
      goto LABEL_9;
    }
    if ( (_BYTE)v2 == 0 )
    {
      *((_BYTE *)this + 41) = 0;
LABEL_17:
      KeLeaveCriticalRegion();
      goto LABEL_20;
    }
  }
  KeLeaveCriticalRegion();
  if ( v4 < 0 )
    goto LABEL_19;
LABEL_20:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v14);
  return (unsigned int)v4;
}

// ==================== 0x1401d6f38: DXGCOMPOSITIONSURFACEPROXY::Release(void) ====================
__int64 __fastcall DXGCOMPOSITIONSURFACEPROXY::Release(DXGCOMPOSITIONSURFACEPROXY *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( v1 == 0 && this != nullptr )
  {
    *(_QWORD *)this = &DXGCOMPOSITIONSURFACEPROXY::`vftable';
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  }
  return v1;
}

// ==================== 0x1401d7a04: DXGCOMPOSITIONSURFACEPROXY::SendUnPairAndRelease(void) ====================
__int64 __fastcall DXGCOMPOSITIONSURFACEPROXY::SendUnPairAndRelease(DXGCOMPOSITIONSURFACEPROXY *this)
{
  unsigned int v2; // ebx
  DXGPROCESS *Current; // rdi
  DXGGLOBAL *Global; // rax
  DXGSESSIONDATA *SessionData; // rax
  unsigned int CurrentProcessSessionId; // eax
  unsigned int v8; // eax
  unsigned int v9; // edx
  int v10; // eax
  _BYTE v11[16]; // [rsp+50h] [rbp-18h] BYREF

  v2 = 0;
  Current = DXGPROCESS::GetCurrent();
  if ( Current != nullptr )
  {
    KeEnterCriticalRegion();
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v11, (DXGPROCESS *)((char *)Current + 104), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v11);
    if ( *((_DWORD *)Current + 122) != 0 && (*((_DWORD *)Current + 102) & 4) != 0 )
    {
      if ( *((_BYTE *)Current + 584) != 0 )
      {
        Global = DXGGLOBAL::GetGlobal();
        SessionData = DXGGLOBAL::GetSessionData(Global);
        if ( SessionData != nullptr )
        {
          v9 = *((_DWORD *)this + 5);
          if ( v9 != 0 && *((_BYTE *)this + 40) != 0 )
          {
            v10 = DXGSESSIONDATA::VailSendReleaseCompositionSurfaceReference(SessionData, v9);
            v2 = v10;
            if ( v10 >= 0 )
            {
              *((_BYTE *)this + 40) = 0;
            }
            else
            {
              WdLogSingleEntry1(3, v10);
              WdLogGlobalForLineNumber = 1441;
            }
          }
        }
        else
        {
          v2 = 0xC000000D;
          CurrentProcessSessionId = PsGetCurrentProcessSessionId();
          WdLogSingleEntry2(2, CurrentProcessSessionId, -1073741811);
          WdLogGlobalForLineNumber = 1430;
          v8 = PsGetCurrentProcessSessionId();
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
            v8,
            -1073741811,
            0,
            0,
            0);
        }
      }
      else
      {
        v2 = 0x80000025;
        WdLogSingleEntry1(3, -2147483611);
        WdLogGlobalForLineNumber = 1430;
      }
    }
    KeLeaveCriticalRegion();
    *((_DWORD *)this + 5) = 0;
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v11);
    return v2;
  }
  else
  {
    WdLogSingleEntry1(2, -1073741811);
    WdLogGlobalForLineNumber = 1430;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Invalid process context. Returning 0x%I64x",
      -1073741811,
      0,
      0,
      0,
      0);
    return 3221225485LL;
  }
}

// ==================== 0x1401d7da0: DXGCOMPOSITIONSURFACEPROXY::SetPaired(bool) ====================
void __fastcall DXGCOMPOSITIONSURFACEPROXY::SetPaired(DXGCOMPOSITIONSURFACEPROXY *this, char a2)
{
  *((_BYTE *)this + 40) = a2;
}

// ==================== 0x1401d7db0: DXGCOMPOSITIONSURFACEPROXY::UnPairAndRelease(void) ====================
void __fastcall DXGCOMPOSITIONSURFACEPROXY::UnPairAndRelease(DXGCOMPOSITIONSURFACEPROXY *this)
{
  DXGCOMPOSITIONSURFACEPROXY::SendUnPairAndRelease(this);
  DXGCOMPOSITIONSURFACEPROXY::CloseSelfHandle(this);
  DXGCOMPOSITIONSURFACEPROXY::Release(this);
}

