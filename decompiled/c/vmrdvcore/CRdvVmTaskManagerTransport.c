// Binary: vmrdvcore.dll
// Group:  CRdvVmTaskManagerTransport.c
// Functions: 21

// ==================== 0x180048f60: CRdvVmTaskManagerTransport::~CRdvVmTaskManagerTransport(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall CRdvVmTaskManagerTransport::~CRdvVmTaskManagerTransport(CRdvVmTaskManagerTransport *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CRdvVmTaskManagerTransport::`vftable'{for `IRdvVmEndPointSink'};
  *((_QWORD *)this + 1) = &CRdvVmTaskManagerTransport::`vftable'{for `IRDVTaskManagerCallbackPrivate'};
  *((_QWORD *)this + 2) = &CRdvVmTaskManagerTransport::`vftable'{for `CThread'};
  *((_QWORD *)this + 7) = &CRdvVmTaskManagerTransport::`vftable'{for `CTSUnknownImpl'};
  *((_QWORD *)this + 10) = &CRdvVmTaskManagerTransport::`vftable'{for `CTSObjBase'};
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids);
  }
  if ( (*((_DWORD *)this + 22) & 6) == 2 )
    CRdvVmTaskManagerTransport::Terminate(this);
  v2 = *((_QWORD *)this + 30);
  if ( v2 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = *((_QWORD *)this + 13);
  if ( v3 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  *((_QWORD *)this + 10) = &CTSObjBase::`vftable';
  *((_DWORD *)this + 22) |= 8u;
  *((_QWORD *)this + 7) = &CTSUnknownImpl::`vftable';
  *((_QWORD *)this + 2) = &CThread::`vftable';
}

// ==================== 0x1800492a0: CRdvVmTaskManagerTransport::AddRef(void) ====================
unsigned int __fastcall CRdvVmTaskManagerTransport::AddRef(CRdvVmTaskManagerTransport *this)
{
  return (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 8LL))(*((_QWORD *)this + 8));
}

// ==================== 0x1800492c0: [thunk]:CRdvVmTaskManagerTransport::AddRef`adjustor{8}' (void) ====================
unsigned int __fastcall CRdvVmTaskManagerTransport::AddRef(__int64 a1)
{
  return CRdvVmTaskManagerTransport::AddRef((CRdvVmTaskManagerTransport *)(a1 - 8));
}

// ==================== 0x1800492d0: CRdvVmTaskManagerTransport::CreateInstance(_GUID *,CRdvVmTaskManagerTransport * *) ====================
static __int64 __fastcall CRdvVmTaskManagerTransport::CreateInstance(_GUID *a1, CRdvVmTaskManagerTransport **a2)
{
  RdVhd::Uvhd::CDirectoryHelper *v3; // rcx
  int v4; // edi
  LSTATUS v5; // eax
  signed int v6; // ebx
  unsigned int v7; // edi
  CRdvVmTaskManagerTransport *v8; // rax
  CRdvVmTaskManagerTransport *v9; // rbx
  int v10; // eax
  RdVhd::Uvhd::CDirectoryHelper *v11; // rcx
  __int64 v12; // rdx
  CRdvVmTaskManagerTransport **pvData; // [rsp+98h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+A0h] [rbp+18h] BYREF
  HKEY hkey; // [rsp+A8h] [rbp+20h] BYREF

  pvData = a2;
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids);
    v3 = WPP_GLOBAL_Control;
  }
  v4 = 1;
  LODWORD(pvData) = 0;
  pcbData = 0;
  hkey = nullptr;
  if ( v3 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)v3 + 28) & 1) != 0
    && *((_BYTE *)v3 + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)v3 + 2), 114, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids);
  }
  v5 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Terminal Server",
         0,
         0x20019u,
         &hkey);
  v6 = v5;
  if ( v5 == 0 )
    goto LABEL_17;
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x80070000;
  if ( v6 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"PDTaskTrans", 1, v6, (char *)L"RegOpenKeyEx .");
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        115,
        &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids,
        (unsigned int)v6);
    }
  }
  else
  {
LABEL_17:
    pcbData = 4;
    if ( RegGetValueW(hkey, nullptr, L"RDVirtualizationPoolType", 0x10u, nullptr, &pvData, &pcbData) == 0
      && (((unsigned int)pvData & 0xFFFFFFFC) != 0 || (_DWORD)pvData == 1) )
    {
      v4 = 0;
    }
  }
  if ( hkey != nullptr )
    RegCloseKey(hkey);
  if ( v4 == 0 )
  {
    v7 = 0x8000FFFF;
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"PDTaskTrans",
      1,
      -2147418113,
      (char *)L"Not in a Personal Desktop Pool. Shutting down.");
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 12, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids, 2147549183LL);
    }
    goto LABEL_42;
  }
  v8 = (CRdvVmTaskManagerTransport *)operator new(0xF8u);
  v9 = v8;
  if ( v8 == nullptr )
  {
    v9 = nullptr;
    v7 = 0x8007000E;
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"PDTaskTrans",
      1,
      -2147024882,
      (char *)L"OoM on CRdvVmTaskManagerTransport.");
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_42:
      v9 = nullptr;
      goto LABEL_43;
    }
    v12 = 14;
    goto LABEL_39;
  }
  *(_QWORD *)v8 = &IRdvVmEndPointSink::`vftable';
  *((_QWORD *)v8 + 2) = &CThread::`vftable';
  *((_QWORD *)v8 + 3) = 0;
  *((_QWORD *)v8 + 4) = 0;
  *((_QWORD *)v8 + 5) = 0;
  *((_DWORD *)v8 + 12) = 0;
  *((_WORD *)v8 + 26) = 0;
  *((_BYTE *)v8 + 54) = 0;
  *((_QWORD *)v8 + 7) = &CTSUnknownImpl::`vftable';
  *((_DWORD *)v8 + 18) = 0;
  *((_QWORD *)v8 + 8) = (char *)v8 + 56;
  *((_DWORD *)v8 + 22) = 1;
  *(_QWORD *)v8 = &CRdvVmTaskManagerTransport::`vftable'{for `IRdvVmEndPointSink'};
  *((_QWORD *)v8 + 1) = &CRdvVmTaskManagerTransport::`vftable'{for `IRDVTaskManagerCallbackPrivate'};
  *((_QWORD *)v8 + 2) = &CRdvVmTaskManagerTransport::`vftable'{for `CThread'};
  *((_QWORD *)v8 + 7) = &CRdvVmTaskManagerTransport::`vftable'{for `CTSUnknownImpl'};
  *((_QWORD *)v8 + 10) = &CRdvVmTaskManagerTransport::`vftable'{for `CTSObjBase'};
  *((_DWORD *)v8 + 24) = 0;
  *((_QWORD *)v8 + 13) = 0;
  *((_QWORD *)v8 + 22) = 0;
  *((_DWORD *)v8 + 46) = 0;
  *((_QWORD *)v8 + 24) = 0;
  *((_QWORD *)v8 + 25) = 0;
  *((_QWORD *)v8 + 26) = 0;
  *((_QWORD *)v8 + 29) = (char *)v8 + 224;
  *((_QWORD *)v8 + 28) = (char *)v8 + 224;
  *((_DWORD *)v8 + 54) = 0;
  *((_QWORD *)v8 + 30) = 0;
  v10 = CRdvVmTaskManagerTransport::Initialize(v8, a1);
  v7 = v10;
  if ( v10 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"PDTaskTrans",
      1,
      v10,
      (char *)L"CRdvVmTaskManagerTransport.Initialize failed.");
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_40:
      if ( v9 != nullptr )
      {
        CRdvVmTaskManagerTransport::Terminate(v9);
        (**((void (__fastcall ***)(__int64, __int64))v9 + 2))((__int64)v9 + 16, 1);
      }
      goto LABEL_42;
    }
    v12 = 13;
LABEL_39:
    WPP_SF_d(*((_QWORD *)v11 + 2), v12, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids, v7);
    goto LABEL_40;
  }
  (*(void (__fastcall **)(CRdvVmTaskManagerTransport *))(*(_QWORD *)v9 + 8LL))(v9);
LABEL_43:
  g_pTaskManager = v9;
  return v7;
}

// ==================== 0x1800496b0: CRdvVmTaskManagerTransport::DeleteSchedule(ushort *) ====================
__int64 __fastcall CRdvVmTaskManagerTransport::DeleteSchedule(CRdvVmTaskManagerTransport *this, char *a2)
{
  unsigned int v4; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rdx
  signed __int64 v8; // rbx
  _WORD *v9; // rcx
  __int16 v10; // ax
  _WORD *v11; // rax
  int v12; // eax
  int v14; // [rsp+48h] [rbp-49h] BYREF
  unsigned int v15; // [rsp+4Ch] [rbp-45h] BYREF
  unsigned __int8 *v16; // [rsp+50h] [rbp-41h] BYREF
  int v17; // [rsp+58h] [rbp-39h] BYREF
  unsigned int v18; // [rsp+5Ch] [rbp-35h]
  int v19; // [rsp+60h] [rbp-31h]
  _BYTE v20[84]; // [rsp+64h] [rbp-2Dh] BYREF

  memset_0(v20, 0, 0x50u);
  v15 = 0;
  v16 = nullptr;
  v14 = 0;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 101, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids);
  }
  v17 = 6029416;
  v19 = 0;
  v18 = _InterlockedIncrement((volatile signed __int32 *)this + 44);
  if ( a2 != nullptr )
  {
    v7 = 40;
    v8 = a2 - v20;
    v9 = v20;
    do
    {
      if ( v7 == -2147483606 )
        break;
      v10 = *(_WORD *)((char *)v9 + v8);
      if ( v10 == 0 )
        break;
      *v9++ = v10;
      --v7;
    }
    while ( v7 != 0 );
    v11 = v9 - 1;
    if ( v7 != 0 )
      v11 = v9;
    *v11 = 0;
    v4 = v7 == 0 ? 0x8007007A : 0;
    if ( v7 != 0 )
    {
      v12 = CRdvVmTaskManagerTransport::SendAndWaitForResponse(
              (CRdvVmTaskManagerTransport *)((char *)this - 8),
              v18,
              HIWORD(v17),
              &v17,
              0xDu,
              &v15,
              &v16,
              &v14);
      v4 = v12;
      if ( v12 >= 0 )
      {
        if ( v16 != nullptr )
        {
          v4 = v14;
          if ( v14 >= 0 )
          {
            return *((unsigned int *)v16 + 3);
          }
          else
          {
            RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
              (char *)L"PDTaskTrans",
              1,
              v14,
              (char *)L"Other side reported an error instead.");
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                105,
                &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids,
                v4,
                v4);
            }
          }
        }
        else
        {
          v4 = 0x8000FFFF;
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
            (char *)L"PDTaskTrans",
            1,
            -2147418113,
            (char *)L"!buffer.");
        }
      }
      else
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"PDTaskTrans",
          1,
          v12,
          (char *)L"SendAndWaitForResponse.");
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v6 = 104;
          goto LABEL_10;
        }
      }
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"PDTaskTrans",
        1,
        v4,
        (char *)L"StringCchCopy req.identifier.");
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v6 = 103;
        goto LABEL_10;
      }
    }
  }
  else
  {
    v4 = 0x80070057;
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"PDTaskTrans",
      1,
      -2147024809,
      (char *)L"bstrIdentifier argument invalid.");
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 102;
LABEL_10:
      WPP_SF_d(*((_QWORD *)v5 + 2), v6, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids, v4);
    }
  }
  return v4;
}

// ==================== 0x18004998c: CRdvVmTaskManagerTransport::Initialize(_GUID *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall CRdvVmTaskManagerTransport::Initialize(CRdvVmTaskManagerTransport *this, __m128i *a2)
{
  HANDLE EventW; // rax
  unsigned int v5; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r9
  HANDLE v9; // rax
  int Instance; // eax
  int Instance_Export; // eax
  __m128i *v12; // rax
  __m128i *v13; // rsi
  __int64 v14; // rdx
  __m128i *v15; // rcx
  __int16 v16; // ax
  __m128i *v17; // rax
  RdVhd::Uvhd::CDirectoryHelper *v18; // rcx
  __int64 v19; // rdx
  int v20; // eax
  struct IRdvVmbusTransport *v22; // [rsp+60h] [rbp+8h] BYREF

  v22 = nullptr;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 18, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids);
  }
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  *(_QWORD *)((char *)this + 164) = 0;
  *((_QWORD *)this + 19) = 0;
  *((_DWORD *)this + 40) = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  *((_QWORD *)this + 25) = EventW;
  if ( EventW == nullptr )
  {
    v5 = 0x8007000E;
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"PDTaskTrans",
      1,
      -2147024882,
      (char *)L"CreateEvent m_hNewRequest failed.");
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 19;
LABEL_10:
      v8 = 2147942414LL;
LABEL_11:
      WPP_SF_d(*((_QWORD *)v6 + 2), v7, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids, v8);
      goto LABEL_57;
    }
    goto LABEL_57;
  }
  v9 = CreateEventW(nullptr, false, false, nullptr);
  *((_QWORD *)this + 26) = v9;
  if ( v9 != nullptr )
  {
    Instance = CRdvVmTransactionTbl::CreateInstance((CRdvVmTransactionTbl **)this + 24);
    v5 = Instance;
    if ( Instance < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"PDTaskTrans",
        1,
        Instance,
        (char *)L"CRdvVmTransactionTbl::CreateInstance failed.");
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_57;
      }
      v7 = 21;
      goto LABEL_22;
    }
    Instance_Export = VmRdvCore_GetInstance_Export(&v22);
    v5 = Instance_Export;
    if ( Instance_Export < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"PDTaskTrans",
        1,
        Instance_Export,
        (char *)L"VmRdvCore_GetInstance_Export.");
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_57;
      }
      v7 = 22;
LABEL_22:
      v8 = v5;
      goto LABEL_11;
    }
    *((_DWORD *)this + 24) = (*(__int64 (__fastcall **)(struct IRdvVmbusTransport *))(*(_QWORD *)v22 + 32LL))(v22);
    v12 = (__m128i *)operator new(0x90u);
    v13 = v12;
    if ( v12 == nullptr )
    {
      v5 = 0x8007000E;
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"PDTaskTrans",
        1,
        -2147024882,
        (char *)L"new RDV_VMENDPOINT_PROPERTIES failed.");
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v7 = 23;
        goto LABEL_10;
      }
      goto LABEL_57;
    }
    v14 = 40;
    v15 = v12;
    do
    {
      if ( v14 == -2147483606 )
        break;
      v16 = *(__int16 *)((char *)v15->m128i_i16 + (char *)L"RdvVmEndPointTaskManager" - (char *)v13);
      if ( v16 == 0 )
        break;
      v15->m128i_i16[0] = v16;
      v15 = (__m128i *)((char *)v15 + 2);
      --v14;
    }
    while ( v14 != 0 );
    v17 = (__m128i *)((char *)v15 - 2);
    if ( v14 != 0 )
      v17 = v15;
    v17->m128i_i16[0] = 0;
    v5 = v14 == 0 ? 0x8007007A : 0;
    if ( v14 != 0 )
    {
      v13[7] = *a2;
      v13[8] = (__m128i)RdvVmEndPointInstanceGuidTaskManager;
      v20 = (*(__int64 (__fastcall **)(struct IRdvVmbusTransport *, __m128i *, CRdvVmTaskManagerTransport *, char *))(*(_QWORD *)v22 + 40LL))(
              v22,
              v13,
              this,
              (char *)this + 104);
      v5 = v20;
      if ( v20 >= 0 )
      {
        (*(void (__fastcall **)(CRdvVmTaskManagerTransport *))(*(_QWORD *)this + 8LL))(this);
        v5 = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 2) + 8LL))((char *)this + 16, 0);
        if ( (v5 & 0x80000000) == 0 )
        {
          *((_DWORD *)this + 22) |= 2u;
          v5 = 0;
          goto LABEL_56;
        }
        (*(void (__fastcall **)(CRdvVmTaskManagerTransport *))(*(_QWORD *)this + 16LL))(this);
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"PDTaskTrans",
          1,
          v5,
          (char *)L"StartThread failed.");
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_56;
        }
        v19 = 26;
      }
      else
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"PDTaskTrans",
          1,
          v20,
          (char *)L"CreateVmEndPoint failed.");
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_56;
        }
        v19 = 25;
      }
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"PDTaskTrans",
        1,
        v5,
        (char *)L"StringCchCopy failed.");
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_56;
      }
      v19 = 24;
    }
    WPP_SF_d(*((_QWORD *)v18 + 2), v19, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids, v5);
LABEL_56:
    operator delete(v13);
    goto LABEL_57;
  }
  v5 = 0x8007000E;
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
    (char *)L"PDTaskTrans",
    1,
    -2147024882,
    (char *)L"CreateEvent m_hChannelConnected failed.");
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v7 = 20;
    goto LABEL_10;
  }
LABEL_57:
  if ( v22 != nullptr )
    (*(void (__fastcall **)(struct IRdvVmbusTransport *))(*(_QWORD *)v22 + 16LL))(v22);
  return v5;
}

// ==================== 0x180049e20: CRdvVmTaskManagerTransport::NonDelegatingQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall CRdvVmTaskManagerTransport::NonDelegatingQueryInterface(
        CRdvVmTaskManagerTransport *this,
        _GUID *a2,
        char **a3)
{
  unsigned __int64 v4; // r8
  char *v5; // rcx

  v4 = (unsigned __int64)this;
  if ( *(_OWORD *)a2 == __PAIR128__(0x46000000000000C0LL, 0) )
  {
    v5 = (char *)this - 56;
LABEL_9:
    a2 = (_GUID *)(v4 & ((unsigned __int128)-(__int128)(unsigned __int64)v5 >> 64));
    *a3 = (char *)a2;
    goto LABEL_10;
  }
  if ( a2->Data1 == 0xC474FF1D
    && a2->Data2 == 0xC9E3u
    && a2->Data3 == 0x4B5Du
    && *(_QWORD *)a2->Data4 == 0x538EC813AA4451A7LL )
  {
    v5 = (char *)this - 56;
    *a3 = v5;
LABEL_10:
    (*(void (__fastcall **)(char *, _GUID *, unsigned __int64))(*(_QWORD *)v5 + 8LL))(v5, a2, v4);
    return 0;
  }
  if ( a2->Data1 == 0xD3FD2722
    && a2->Data2 == 0x8E2Au
    && a2->Data3 == 0x4C3Du
    && *(_QWORD *)a2->Data4 == 0xA2B7F994F4B0B0B8uLL )
  {
    v5 = (char *)this - 56;
    v4 -= 48LL;
    goto LABEL_9;
  }
  *a3 = nullptr;
  return 2147500034LL;
}

// ==================== 0x180049ed0: CRdvVmTaskManagerTransport::OnDataReceived(ulong,void const *) ====================
void __fastcall CRdvVmTaskManagerTransport::OnDataReceived(
        CRdvVmTaskManagerTransport *this,
        unsigned int a2,
        _DWORD *a3)
{
  unsigned __int64 v4; // rbx
  int v6; // edx
  _OWORD *v7; // rax
  _QWORD *v8; // rdi
  unsigned int v9; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v10; // rcx
  __int64 v11; // rdx
  void *v12; // rax
  _QWORD *v13; // rax
  int v14; // eax

  v4 = a2;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 85, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids);
  }
  if ( (unsigned int)v4 >= 0xC && a3 != nullptr )
  {
    v6 = a3[2];
    if ( v6 != 0 )
    {
      v14 = CRdvVmTransactionTbl::CompleteTransaction(*((CRdvVmTransactionTbl **)this + 24), v6, v4, a3);
      v9 = v14;
      if ( v14 >= 0 )
        goto LABEL_30;
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"PDTaskTrans",
        1,
        v14,
        (char *)L"m_Table->CompleteTransaction failed.");
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_30;
      }
      v11 = 89;
    }
    else
    {
      v7 = operator new(0x20u);
      v8 = v7;
      if ( v7 != nullptr )
      {
        *v7 = 0;
        v7[1] = 0;
        *((_DWORD *)v7 + 4) = v4;
        v12 = operator new[](v4);
        v8[3] = v12;
        if ( v12 != nullptr )
        {
          memcpy_0(v12, a3, v4);
          EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
          v13 = *((_QWORD **)this + 29);
          *v8 = (char *)this + 224;
          v8[1] = v13;
          *v13 = v8;
          ++*((_DWORD *)this + 54);
          *((_QWORD *)this + 29) = v8;
          LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
          SetEvent(*((HANDLE *)this + 25));
          goto LABEL_30;
        }
        v9 = 0x8007000E;
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"PDTaskTrans",
          1,
          -2147024882,
          (char *)L"new newRequest->Buffer failed.");
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_30;
        }
        v11 = 88;
      }
      else
      {
        v9 = 0x8007000E;
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"PDTaskTrans",
          1,
          -2147024882,
          (char *)L"new TASK_NEW_REQUEST failed.");
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_30;
        }
        v11 = 87;
      }
    }
    WPP_SF_d(*((_QWORD *)v10 + 2), v11, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids, v9);
LABEL_30:
    operator delete(a3);
    return;
  }
  _IfFailHrTraceRdvVmEx((char *)L"PDTaskTrans", -2147024809, L"Received invalid data size - 0x%x", 2147942487LL);
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      86,
      &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids,
      2147942487LL,
      -2147024809);
  }
  if ( a3 != nullptr )
    goto LABEL_30;
}

// ==================== 0x18004a160: CRdvVmTaskManagerTransport::OnEpStateChange(tagRdvVmEndpointState,long) ====================
void __fastcall CRdvVmTaskManagerTransport::OnEpStateChange(
        CRdvVmTaskManagerTransport *this,
        tagRdvVmEndpointState a2,
        int a3)
{
  void *v6; // rcx

  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 106, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids);
  }
  if ( a2 == 3 )
  {
    v6 = *((void **)this + 26);
    if ( v6 != nullptr )
      SetEvent(v6);
    else
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"PDTaskTrans",
        1,
        a3,
        (char *)L"m_hChannelConnected NULL.");
  }
}

// ==================== 0x18004a200: CRdvVmTaskManagerTransport::OnTaskStateChange(ushort *,_RDV_TASK_STATUS) ====================
__int64 __fastcall CRdvVmTaskManagerTransport::OnTaskStateChange(
        CRdvVmTaskManagerTransport *this,
        char *a2,
        _RDV_TASK_STATUS a3)
{
  unsigned int v6; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdx
  signed __int64 v10; // rbx
  _WORD *v11; // rcx
  __int16 v12; // ax
  _WORD *v13; // rax
  int v14; // eax
  int v16; // [rsp+40h] [rbp-59h] BYREF
  unsigned int v17; // [rsp+44h] [rbp-55h] BYREF
  unsigned __int8 *v18; // [rsp+48h] [rbp-51h] BYREF
  int v19; // [rsp+50h] [rbp-49h] BYREF
  unsigned int v20; // [rsp+54h] [rbp-45h]
  int v21; // [rsp+58h] [rbp-41h]
  _BYTE v22[80]; // [rsp+5Ch] [rbp-3Dh] BYREF
  _RDV_TASK_STATUS v23; // [rsp+ACh] [rbp+13h]

  memset_0(v22, 0, 0x54u);
  v17 = 0;
  v18 = nullptr;
  v16 = 0;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 107, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids);
  }
  v19 = 6291558;
  v21 = 0;
  v20 = _InterlockedIncrement((volatile signed __int32 *)this + 44);
  if ( a2 != nullptr )
  {
    v9 = 40;
    v10 = a2 - v22;
    v11 = v22;
    do
    {
      if ( v9 == -2147483606 )
        break;
      v12 = *(_WORD *)((char *)v11 + v10);
      if ( v12 == 0 )
        break;
      *v11++ = v12;
      --v9;
    }
    while ( v9 != 0 );
    v13 = v11 - 1;
    if ( v9 != 0 )
      v13 = v11;
    *v13 = 0;
    v6 = v9 == 0 ? 0x8007007A : 0;
    if ( v9 != 0 )
    {
      v23 = a3;
      v14 = CRdvVmTaskManagerTransport::SendAndWaitForResponse(
              (CRdvVmTaskManagerTransport *)((char *)this - 8),
              v20,
              HIWORD(v19),
              &v19,
              0xCu,
              &v17,
              &v18,
              &v16);
      v6 = v14;
      if ( v14 >= 0 )
      {
        if ( v18 != nullptr )
        {
          v6 = v16;
          if ( v16 >= 0 )
          {
            return *((unsigned int *)v18 + 3);
          }
          else
          {
            RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
              (char *)L"PDTaskTrans",
              1,
              v16,
              (char *)L"Other side reported an error instead.");
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                111,
                &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids,
                v6,
                v6);
            }
          }
        }
        else
        {
          v6 = 0x8000FFFF;
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
            (char *)L"PDTaskTrans",
            1,
            -2147418113,
            (char *)L"no buffer.");
        }
      }
      else
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"PDTaskTrans",
          1,
          v14,
          (char *)L"SendAndWaitForResponse.");
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 110;
          goto LABEL_10;
        }
      }
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"PDTaskTrans",
        1,
        v6,
        (char *)L"StringCchCopy req.identifier.");
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 109;
        goto LABEL_10;
      }
    }
  }
  else
  {
    v6 = 0x80070057;
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"PDTaskTrans",
      1,
      -2147024809,
      (char *)L"bstrIdentifier argument invalid.");
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 108;
LABEL_10:
      WPP_SF_d(*((_QWORD *)v7 + 2), v8, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids, v6);
    }
  }
  return v6;
}

// ==================== 0x18004a4e0: CRdvVmTaskManagerTransport::OnTerminated(long) ====================
__int64 __fastcall CRdvVmTaskManagerTransport::OnTerminated(CRdvVmTaskManagerTransport *this, unsigned int a2)
{
  __int64 v4; // rcx

  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 112, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 29) + 32LL))(*((_QWORD *)this + 29), a2);
  v4 = *((_QWORD *)this + 29);
  if ( v4 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    *((_QWORD *)this + 29) = 0;
  }
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"PDTaskTrans", 2, a2, (char *)L"OnTerminated.");
  return 0;
}

// ==================== 0x18004a588: CRdvVmTaskManagerTransport::ProcessNewRequest(ulong,void const *) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall CRdvVmTaskManagerTransport::ProcessNewRequest(
        CRdvVmTaskManagerTransport *this,
        __int64 a2,
        unsigned __int16 *a3)
{
  unsigned __int16 *v5; // r14
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  unsigned int v7; // esi
  SAFEARRAY *v8; // rbx
  unsigned int v10; // r8d
  int v11; // eax
  HRESULT v12; // eax
  RdVhd::Uvhd::CDirectoryHelper *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r15
  __int64 (__fastcall *v16)(__int64, OLECHAR *, OLECHAR *, SAFEARRAY *); // rbp
  OLECHAR *v17; // rbx
  OLECHAR *v18; // rsi
  OLECHAR *v19; // rdi
  OLECHAR *v20; // rdx
  unsigned __int16 *v21; // rax
  int v22; // eax
  SAFEARRAY *psa; // [rsp+90h] [rbp+18h] BYREF
  OLECHAR *v24; // [rsp+98h] [rbp+20h]

  v5 = nullptr;
  psa = nullptr;
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 76, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids);
    v6 = WPP_GLOBAL_Control;
  }
  if ( *a3 == 1 )
  {
    if ( v6 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)v6 + 28) & 1) != 0
      && *((_BYTE *)v6 + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)v6 + 2), 77, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids);
    }
    v21 = (unsigned __int16 *)operator new(0x14u);
    v5 = v21;
    if ( v21 != nullptr )
    {
      *(_DWORD *)v21 = 1310721;
      *((_DWORD *)v21 + 1) = _InterlockedIncrement((volatile signed __int32 *)this + 46);
      *((_DWORD *)v21 + 2) = *((_DWORD *)a3 + 1);
      *((_DWORD *)v21 + 3) = 2;
      *((_DWORD *)v21 + 4) = 1;
      v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int16 *, _QWORD))(**((_QWORD **)this + 13) + 40LL))(
              *((_QWORD *)this + 13),
              0,
              v21,
              v21[1]);
      v7 = v22;
      if ( v22 < 0 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"PDTaskTrans",
          1,
          v22,
          (char *)L"m_spTaskManagerTransportEp->Write failed.");
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 79, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids, v7);
        }
        goto LABEL_12;
      }
      goto LABEL_11;
    }
    v7 = 0x8007000E;
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"PDTaskTrans",
      1,
      -2147024882,
      (char *)L"new TASK_VERSION failed.");
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_13;
    }
    v14 = 78;
    goto LABEL_32;
  }
  if ( *a3 == 10 )
  {
    if ( v6 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)v6 + 28) & 1) != 0
      && *((_BYTE *)v6 + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)v6 + 2), 80, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids);
    }
    if ( *((_DWORD *)this + 24) != 1 )
    {
      _TraceErrRdvVmEx((char *)L"PDTaskTrans", 0, L"m_Role = %d, expected %d");
      v10 = 5023;
      goto LABEL_23;
    }
    if ( a3[1] < 0x460u )
    {
      _TraceErrRdvVmEx(
        (char *)L"PDTaskTrans",
        0,
        L"header->cbOrder (%d) < sizeof(TASK_H2G_START_TASK)(%d).",
        a3[1],
        1120);
      v10 = 1462;
LABEL_23:
      v11 = CRdvVmTaskManagerTransport::SendErrorResponse(this, *((_DWORD *)a3 + 1), v10);
      v7 = v11;
      if ( v11 < 0 )
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"PDTaskTrans",
          1,
          v11,
          (char *)L"SendErrorResponse.");
      goto LABEL_13;
    }
    v12 = ATL::CComSafeArray<unsigned char,17>::Add(&psa, *((_DWORD *)a3 + 279), (const unsigned __int8 *)a3 + 1120, 1);
    v7 = v12;
    if ( v12 >= 0 )
    {
      v15 = *((_QWORD *)this + 30);
      v16 = *(__int64 (__fastcall **)(__int64, OLECHAR *, OLECHAR *, SAFEARRAY *))(*(_QWORD *)v15 + 40LL);
      if ( a3 == (unsigned __int16 *)-12LL )
      {
        v17 = nullptr;
        v24 = nullptr;
        v18 = nullptr;
      }
      else
      {
        v17 = SysAllocString(a3 + 6);
        v24 = v17;
        v18 = v17;
      }
      if ( a3 == (unsigned __int16 *)-604LL )
      {
        v19 = nullptr;
        v20 = nullptr;
      }
      else
      {
        v19 = SysAllocString(a3 + 302);
        v20 = v19;
      }
      v7 = v16(v15, v20, v18, psa);
      SysFreeString(v19);
      SysFreeString(v17);
      if ( (v7 & 0x80000000) == 0 )
        goto LABEL_11;
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"PDTaskTrans", 1, v7, (char *)L"StartTask failed.");
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_13;
      }
      v14 = 82;
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"PDTaskTrans",
        1,
        v12,
        (char *)L"CComSafeArray.Add failed.");
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_13;
      }
      v14 = 81;
    }
LABEL_32:
    WPP_SF_d(*((_QWORD *)v13 + 2), v14, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids, v7);
    goto LABEL_13;
  }
  _TraceErrRdvVmEx((char *)L"PDTaskTrans", 0, L"Unknown order - %d");
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 83, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids, *a3, 0);
  }
LABEL_11:
  v7 = 0;
  if ( v5 != nullptr )
LABEL_12:
    operator delete(v5);
LABEL_13:
  v8 = psa;
  if ( psa != nullptr && SafeArrayUnlock(psa) >= 0 )
    SafeArrayDestroy(v8);
  return v7;
}

// ==================== 0x18004aa00: CRdvVmTaskManagerTransport::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall CRdvVmTaskManagerTransport::QueryInterface(
        CRdvVmTaskManagerTransport *this,
        const _GUID *a2,
        void **a3)
{
  return (***((__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))this + 8))(*((_QWORD *)this + 8), a2, a3);
}

// ==================== 0x18004aa20: [thunk]:CRdvVmTaskManagerTransport::QueryInterface`adjustor{8}' (_GUID const &,void * *) ====================
__int64 __fastcall CRdvVmTaskManagerTransport::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return CRdvVmTaskManagerTransport::QueryInterface((CRdvVmTaskManagerTransport *)(a1 - 8), a2, a3);
}

// ==================== 0x18004aa30: CRdvVmTaskManagerTransport::Release(void) ====================
unsigned int __fastcall CRdvVmTaskManagerTransport::Release(CRdvVmTaskManagerTransport *this)
{
  return (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 16LL))(*((_QWORD *)this + 8));
}

// ==================== 0x18004aa50: [thunk]:CRdvVmTaskManagerTransport::Release`adjustor{8}' (void) ====================
unsigned int __fastcall CRdvVmTaskManagerTransport::Release(__int64 a1)
{
  return CRdvVmTaskManagerTransport::Release((CRdvVmTaskManagerTransport *)(a1 - 8));
}

// ==================== 0x18004aa60: CRdvVmTaskManagerTransport::ScheduleTask(_FILETIME,_FILETIME,_FILETIME,ushort *,ushort *,ushort *,tagSAFEARRAY *) ====================
__int64 __fastcall CRdvVmTaskManagerTransport::ScheduleTask(
        CRdvVmTaskManagerTransport *this,
        _FILETIME a2,
        _FILETIME a3,
        _FILETIME a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        tagSAFEARRAY *psa)
{
  _WORD *v9; // r15
  HRESULT UBound; // eax
  unsigned int v13; // r14d
  RdVhd::Uvhd::CDirectoryHelper *v14; // rcx
  __int64 v15; // rdx
  HRESULT LBound; // eax
  unsigned int v17; // r12d
  _WORD *v18; // rax
  signed __int32 v19; // eax
  char *v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdx
  signed __int64 v23; // r9
  __int16 v24; // ax
  char *v25; // rax
  char *v26; // rcx
  char *v27; // rdx
  __int16 v28; // ax
  char *v29; // rax
  char *v30; // rcx
  __int64 v31; // rdx
  char *v32; // r8
  __int16 v33; // ax
  char *v34; // rax
  HRESULT v35; // eax
  int v36; // eax
  LONG plUbound; // [rsp+40h] [rbp-20h] BYREF
  LONG plLbound; // [rsp+44h] [rbp-1Ch] BYREF
  int v40; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v41; // [rsp+4Ch] [rbp-14h] BYREF
  void *ppvData; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int8 *v43; // [rsp+58h] [rbp-8h] BYREF

  v9 = nullptr;
  v41 = 0;
  v43 = nullptr;
  v40 = 0;
  plLbound = 0;
  plUbound = 0;
  ppvData = nullptr;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 91, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids);
  }
  UBound = SafeArrayGetUBound(psa, 1u, &plUbound);
  v13 = UBound;
  if ( UBound >= 0 )
  {
    LBound = SafeArrayGetLBound(psa, 1u, &plLbound);
    v13 = LBound;
    if ( LBound >= 0 )
    {
      v17 = plUbound - plLbound + 1;
      v18 = operator new[](v17 + 1144LL);
      v9 = v18;
      if ( v18 != nullptr )
      {
        *v18 = 100;
        v18[1] = v17 + 1144;
        v19 = _InterlockedExchangeAdd((volatile signed __int32 *)this + 44, 1u);
        *((_DWORD *)v9 + 2) = 0;
        v20 = (char *)(v9 + 58);
        *(_FILETIME *)(v9 + 14) = a4;
        v21 = 256;
        *((_DWORD *)v9 + 1) = v19 + 1;
        *(_FILETIME *)(v9 + 6) = a2;
        *(_FILETIME *)(v9 + 10) = a3;
        if ( a5 != nullptr )
        {
          v22 = 256;
          v23 = (char *)a5 - v20;
          do
          {
            if ( v22 == -2147483390 )
              break;
            v24 = *(_WORD *)&v20[v23];
            if ( v24 == 0 )
              break;
            *(_WORD *)v20 = v24;
            v20 += 2;
            --v22;
          }
          while ( v22 != 0 );
          v25 = v20 - 2;
          if ( v22 != 0 )
            v25 = v20;
          *(_WORD *)v25 = 0;
          v13 = v22 == 0 ? 0x8007007A : 0;
          if ( v22 == 0 )
          {
            RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
              (char *)L"PDTaskTrans",
              1,
              v13,
              (char *)L"StringCchCopy label.");
            v14 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v15 = 95;
              goto LABEL_10;
            }
            goto LABEL_78;
          }
        }
        else
        {
          *(_WORD *)v20 = 0;
        }
        v26 = (char *)(v9 + 314);
        if ( a7 != nullptr )
        {
          v27 = (char *)((char *)a7 - v26);
          do
          {
            if ( v21 == -2147483390 )
              break;
            v28 = *(_WORD *)&v27[(_QWORD)v26];
            if ( v28 == 0 )
              break;
            *(_WORD *)v26 = v28;
            v26 += 2;
            --v21;
          }
          while ( v21 != 0 );
          v29 = v26 - 2;
          if ( v21 != 0 )
            v29 = v26;
          *(_WORD *)v29 = 0;
          v13 = v21 == 0 ? 0x8007007A : 0;
          if ( v21 == 0 )
          {
            RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
              (char *)L"PDTaskTrans",
              1,
              v13,
              (char *)L"StringCchCopy plugin.");
            v14 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v15 = 96;
              goto LABEL_10;
            }
            goto LABEL_78;
          }
        }
        else
        {
          *(_WORD *)v26 = 0;
        }
        v30 = (char *)(v9 + 18);
        if ( a6 != nullptr )
        {
          v31 = 40;
          v32 = (char *)((char *)a6 - v30);
          do
          {
            if ( v31 == -2147483606 )
              break;
            v33 = *(_WORD *)&v32[(_QWORD)v30];
            if ( v33 == 0 )
              break;
            *(_WORD *)v30 = v33;
            v30 += 2;
            --v31;
          }
          while ( v31 != 0 );
          v34 = v30 - 2;
          if ( v31 != 0 )
            v34 = v30;
          *(_WORD *)v34 = 0;
          v13 = v31 == 0 ? 0x8007007A : 0;
          if ( v31 == 0 )
          {
            RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
              (char *)L"PDTaskTrans",
              1,
              v13,
              (char *)L"StringCchCopy identifier.");
            v14 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v15 = 97;
              goto LABEL_10;
            }
            goto LABEL_78;
          }
        }
        else
        {
          *(_WORD *)v30 = 0;
        }
        v35 = SafeArrayAccessData(psa, &ppvData);
        v13 = v35;
        if ( v35 >= 0 )
        {
          memcpy_0(v9 + 572, ppvData, v17);
          *((_DWORD *)v9 + 285) = v17;
          SafeArrayUnaccessData(psa);
          v36 = CRdvVmTaskManagerTransport::SendAndWaitForResponse(
                  (CRdvVmTaskManagerTransport *)((char *)this - 8),
                  *((_DWORD *)v9 + 1),
                  (unsigned __int16)v9[1],
                  v9,
                  0xBu,
                  &v41,
                  &v43,
                  &v40);
          v13 = v36;
          if ( v36 >= 0 )
          {
            if ( v43 != nullptr )
            {
              v13 = v40;
              if ( v40 >= 0 )
              {
                v13 = *((_DWORD *)v43 + 3);
              }
              else
              {
                RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
                  (char *)L"PDTaskTrans",
                  1,
                  v40,
                  (char *)L"Other side reported an error instead.");
                if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_Dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    100,
                    &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids,
                    v13,
                    v13);
                }
              }
            }
            else
            {
              v13 = 0x8000FFFF;
              RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
                (char *)L"PDTaskTrans",
                1,
                -2147418113,
                (char *)L"buffer null.");
            }
          }
          else
          {
            RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
              (char *)L"PDTaskTrans",
              1,
              v36,
              (char *)L"SendAndWaitForResponse.");
            v14 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v15 = 99;
              goto LABEL_10;
            }
          }
        }
        else
        {
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
            (char *)L"PDTaskTrans",
            1,
            v35,
            (char *)L"SafeArrayAccessData.");
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v15 = 98;
            goto LABEL_10;
          }
        }
        goto LABEL_78;
      }
      v13 = 0x8007000E;
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"PDTaskTrans",
        1,
        -2147024882,
        (char *)L"new TASK_G2H_SCHEDULE_TASK failed.");
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v15 = 94;
        goto LABEL_10;
      }
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"PDTaskTrans",
        1,
        LBound,
        (char *)L"SafeArrayGetLBound.");
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v15 = 93;
        goto LABEL_10;
      }
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"PDTaskTrans",
      1,
      UBound,
      (char *)L"SafeArrayGetUBound.");
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v15 = 92;
LABEL_10:
      WPP_SF_d(*((_QWORD *)v14 + 2), v15, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids, v13);
    }
  }
LABEL_78:
  operator delete[](v9);
  return v13;
}

// ==================== 0x18004b06c: CRdvVmTaskManagerTransport::SendAndWaitForResponse(ulong,ulong,void const *,ushort,ulong &,uchar * *,long &) ====================
__int64 __fastcall CRdvVmTaskManagerTransport::SendAndWaitForResponse(
        CRdvVmTaskManagerTransport *this,
        int a2,
        unsigned int a3,
        const void *a4,
        unsigned __int16 a5,
        unsigned int *a6,
        unsigned __int8 **a7,
        int *a8)
{
  int v12; // eax
  unsigned int v13; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v14; // rcx
  __int64 v15; // rdx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  CRdvVmTransaction *v20; // rsi
  RdVhd::Uvhd::CDirectoryHelper *v21; // rcx
  __int64 v22; // rdx
  unsigned int *v23; // r14
  unsigned __int64 v24; // r9
  _DWORD *v25; // rdi
  unsigned int v26; // ecx
  signed int v27; // ecx
  unsigned __int8 *v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  CRdvVmTransaction *v32; // [rsp+30h] [rbp-38h] BYREF
  void *v33; // [rsp+70h] [rbp+8h] BYREF

  v33 = nullptr;
  v32 = nullptr;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 49, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids);
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 32LL))(*((_QWORD *)this + 13)) != 3 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"PDTaskTrans",
      2,
      0,
      (char *)L"Transport not connected");
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 50, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids);
    }
    v12 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 13) + 24LL))(*((_QWORD *)this + 13), 60000);
    v13 = v12;
    if ( v12 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"PDTaskTrans", 1, v12, (char *)L"WaitForOnline.");
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v15 = 51;
LABEL_15:
        WPP_SF_d(*((_QWORD *)v14 + 2), v15, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids, v13);
        return v13;
      }
      return v13;
    }
  }
  v16 = CRdvVmTransactionTbl::QueueTransaction(*((CRdvVmTransactionTbl **)this + 24), a2, &v33);
  v13 = v16;
  if ( v16 >= 0 )
  {
    v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const void *, _QWORD))(**((_QWORD **)this + 13) + 40LL))(
            *((_QWORD *)this + 13),
            0,
            a4,
            a3);
    v13 = v17;
    if ( v17 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"PDTaskTrans", 1, v17, (char *)L"Write failed.");
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v15 = 53;
        goto LABEL_15;
      }
      return v13;
    }
    v18 = CRdvVmTransactionTbl::WaitForResponse(*((HANDLE **)this + 24), v33, nullptr);
    v13 = v18;
    if ( v18 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"PDTaskTrans", 1, v18, (char *)L"WaitForResponse.");
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v15 = 54;
        goto LABEL_15;
      }
      return v13;
    }
    v19 = CRdvVmTransactionTbl::DequeueTransaction(*((CRdvVmTransactionTbl **)this + 24), a2, &v32);
    v20 = v32;
    v13 = v19;
    if ( v19 >= 0 )
    {
      v23 = a6;
      v24 = *((unsigned int *)v32 + 4);
      v25 = *((_DWORD **)v32 + 1);
      *a6 = v24;
      if ( (_DWORD)v24 == 0 || v25 == nullptr )
      {
        v13 = 0x8007000A;
        _IfFailHrTraceRdvVmEx((char *)L"PDTaskTrans", -2147024886, L"Unexepected buffer size mostly [%d] [0x%x]");
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_dDd(*((_QWORD *)WPP_GLOBAL_Control + 2), v29, v30, *v23, -2147024886, -2147024886);
        }
        goto LABEL_58;
      }
      v26 = *(unsigned __int16 *)v25;
      if ( (_WORD)v26 == 2 )
      {
        v27 = v25[3];
        if ( v27 > 0 )
          v27 = (unsigned __int16)v27 | 0x80070000;
        *a8 = v27;
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"PDTaskTrans",
          2,
          v19,
          (char *)L"Error packet received.");
        goto LABEL_58;
      }
      if ( a5 != (_WORD)v26 )
      {
        v13 = 0x80070057;
        *a8 = 0;
        _IfFailHrTraceRdvVmEx((char *)L"PDTaskTrans", -2147024809, L"Unexepected order type [%d] ", v26);
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            58,
            &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids,
            *(unsigned __int16 *)v25,
            -2147024809);
        }
        goto LABEL_58;
      }
      v28 = (unsigned __int8 *)operator new[](v24);
      *a7 = v28;
      if ( v28 != nullptr )
      {
        memcpy_0(v28, v25, *v23);
        *a8 = 0;
        v13 = 0;
      }
      else
      {
        v13 = 0x8007000E;
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"PDTaskTrans",
          1,
          -2147024882,
          (char *)L"new BYTE[OutputBufferSize]");
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v22 = 57;
          goto LABEL_36;
        }
      }
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"PDTaskTrans",
        1,
        v19,
        (char *)L"m_Table->DequeueTransaction.");
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v22 = 55;
LABEL_36:
        WPP_SF_d(*((_QWORD *)v21 + 2), v22, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids, v13);
      }
    }
LABEL_58:
    if ( v20 != nullptr )
    {
      CRdvVmTransaction::~CRdvVmTransaction(v20);
      operator delete(v20);
    }
    return v13;
  }
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
    (char *)L"PDTaskTrans",
    1,
    v16,
    (char *)L"m_Table->QueueTransaction failed.");
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v15 = 52;
    goto LABEL_15;
  }
  return v13;
}

// ==================== 0x18004b568: CRdvVmTaskManagerTransport::SendErrorResponse(ulong,ulong) ====================
__int64 __fastcall CRdvVmTaskManagerTransport::SendErrorResponse(CRdvVmTaskManagerTransport *this, int a2, int a3)
{
  _DWORD *v6; // rax
  _DWORD *v7; // rdi
  unsigned int v8; // ebx
  signed __int32 v9; // eax
  __int64 v10; // r9
  int v11; // eax

  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 71, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids);
  }
  v6 = operator new(0x10u);
  v7 = v6;
  if ( v6 != nullptr )
  {
    *v6 = 1048578;
    v9 = _InterlockedExchangeAdd((volatile signed __int32 *)this + 46, 1u);
    v10 = *((unsigned __int16 *)v7 + 1);
    v7[1] = v9 + 1;
    v7[2] = a2;
    v7[3] = a3;
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *, __int64))(**((_QWORD **)this + 13) + 40LL))(
            *((_QWORD *)this + 13),
            0,
            v7,
            v10);
    v8 = v11;
    if ( v11 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"PDTaskTrans",
        1,
        v11,
        (char *)L"m_spTaskManagerTransportEp->Write failed.");
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 73, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids, v8);
      }
    }
    operator delete(v7);
  }
  else
  {
    v8 = 0x8007000E;
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"PDTaskTrans",
      1,
      -2147024882,
      (char *)L"new TASK_ERROR failed.");
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 72, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids, 2147942414LL);
    }
  }
  return v8;
}

// ==================== 0x18004b6ec: CRdvVmTaskManagerTransport::Terminate(void) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall CRdvVmTaskManagerTransport::Terminate(CRdvVmTaskManagerTransport *this)
{
  int v2; // eax
  unsigned int v3; // esi
  int Instance_Export; // eax
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  void *v14; // rcx
  struct IRdvVmbusTransport *v16; // [rsp+40h] [rbp+8h] BYREF

  v16 = nullptr;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids);
  }
  (*(void (__fastcall **)(CRdvVmTaskManagerTransport *))(*(_QWORD *)this + 8LL))(this);
  *((_DWORD *)this + 22) |= 4u;
  v2 = (*(__int64 (__fastcall **)(char *, _QWORD, __int64))(*((_QWORD *)this + 2) + 16LL))(
         (char *)this + 16,
         0,
         0xFFFFFFFFLL);
  v3 = v2;
  if ( v2 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"PDTaskTrans",
      1,
      v2,
      (char *)L"Failed to stop thread.");
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 31, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids, v3);
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  if ( *((_QWORD *)this + 13) != 0 )
  {
    Instance_Export = VmRdvCore_GetInstance_Export(&v16);
    v3 = Instance_Export;
    if ( Instance_Export < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"PDTaskTrans",
        1,
        Instance_Export,
        (char *)L"VmRdvCore_GetInstance_Export.");
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v6 = 32;
LABEL_16:
        WPP_SF_d(*((_QWORD *)v5 + 2), v6, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids, v3);
      }
LABEL_17:
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
      goto LABEL_37;
    }
    v7 = (*(__int64 (__fastcall **)(struct IRdvVmbusTransport *, _QWORD))(*(_QWORD *)v16 + 48LL))(
           v16,
           *((_QWORD *)this + 13));
    v3 = v7;
    if ( v7 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"PDTaskTrans", 1, v7, (char *)L"CloseVmEndPoint.");
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_17;
      }
      v6 = 33;
      goto LABEL_16;
    }
    v8 = *((_QWORD *)this + 13);
    if ( v8 != 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      *((_QWORD *)this + 13) = 0;
    }
  }
  v9 = *((_QWORD *)this + 24);
  if ( v9 != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v9 + 8) + 24LL))(v9 + 8, 1);
    *((_QWORD *)this + 24) = 0;
  }
  v10 = *((void **)this + 25);
  if ( v10 != nullptr )
  {
    CloseHandle(v10);
    *((_QWORD *)this + 25) = 0;
  }
  v11 = *((void **)this + 26);
  if ( v11 != nullptr )
  {
    CloseHandle(v11);
    *((_QWORD *)this + 26) = 0;
  }
  v12 = *((_QWORD *)this + 30);
  if ( v12 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 32LL))(v12, 0);
    v13 = *((_QWORD *)this + 30);
    if ( v13 != 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      *((_QWORD *)this + 30) = 0;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  v14 = *((void **)this + 22);
  if ( v14 != nullptr )
  {
    operator delete(v14);
    *((_QWORD *)this + 22) = 0;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
LABEL_37:
  (*(void (__fastcall **)(CRdvVmTaskManagerTransport *))(*(_QWORD *)this + 16LL))(this);
  if ( v16 != nullptr )
    (*(void (__fastcall **)(struct IRdvVmbusTransport *))(*(_QWORD *)v16 + 16LL))(v16);
  return v3;
}

// ==================== 0x18004b9e0: CRdvVmTaskManagerTransport::ThreadProc(void) ====================
__int64 __fastcall CRdvVmTaskManagerTransport::ThreadProc(CRdvVmTaskManagerTransport *this)
{
  void *v2; // rdx
  HRESULT v3; // eax
  unsigned int v4; // edi
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  DWORD v7; // eax
  int Instance; // eax
  int v9; // eax
  DWORD v10; // eax
  __int64 *v11; // r14
  __int64 v12; // rcx
  __int64 *v13; // rax
  __int64 v14; // rdx
  int v15; // eax
  void *v16; // rcx
  signed int LastError; // eax
  HANDLE Handles[2]; // [rsp+20h] [rbp-48h] BYREF
  HANDLE v20[2]; // [rsp+30h] [rbp-38h] BYREF

  v2 = *((void **)this + 3);
  Handles[1] = *((HANDLE *)this + 24);
  v20[1] = *((HANDLE *)this + 23);
  Handles[0] = v2;
  v20[0] = v2;
  v3 = CoInitializeEx(nullptr, 0);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 62, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids);
    }
    v7 = WaitForMultipleObjects(2u, Handles, false, 0xFFFFFFFF);
    if ( v7 != 0 )
    {
      if ( v7 == 1 )
      {
        Instance = CTaskManager::CreateInstance(
                     (struct IRDVTaskManagerCallbackPrivate *)(((unsigned __int64)this - 8)
                                                             & -(__int64)(this != (CRdvVmTaskManagerTransport *)16)),
                     (struct IRDVTaskManagerPrivate **)this + 28);
        v4 = Instance;
        if ( Instance >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 28) + 24LL))(*((_QWORD *)this + 28));
          v4 = v9;
          if ( v9 >= 0 )
          {
            while ( 1 )
            {
              v10 = WaitForMultipleObjects(2u, v20, false, 0xFFFFFFFF);
              if ( v10 == 0 )
                break;
              if ( v10 != 1 )
              {
                LastError = GetLastError();
                v4 = LastError;
                if ( LastError > 0 )
                  v4 = (unsigned __int16)LastError | 0x80070000;
                RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
                  (char *)L"PDTaskTrans",
                  1,
                  v4,
                  (char *)L"Unhandled error");
                v5 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  v6 = 69;
                  goto LABEL_52;
                }
                goto LABEL_53;
              }
              if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 67, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids);
              }
              EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 96));
              v11 = *((__int64 **)this + 26);
              --*((_DWORD *)this + 50);
              v12 = *v11;
              v13 = (__int64 *)v11[1];
              *v13 = *v11;
              *(_QWORD *)(v12 + 8) = v13;
              LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 96));
              if ( v11 != nullptr )
              {
                v15 = CRdvVmTaskManagerTransport::ProcessNewRequest(
                        (CRdvVmTaskManagerTransport *)((char *)this - 16),
                        v14,
                        (unsigned __int16 *)v11[3]);
                v4 = v15;
                if ( v15 < 0 )
                  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
                    (char *)L"PDTaskTrans",
                    1,
                    v15,
                    (char *)L"ProcessNewRequest.");
                v16 = (void *)v11[3];
                if ( v16 != nullptr )
                {
                  operator delete(v16);
                  v11[3] = 0;
                }
                operator delete(v11);
              }
              else
              {
                RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
                  (char *)L"PDTaskTrans",
                  1,
                  v4,
                  (char *)L"No new request present. Some error, should never happen");
                if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    68,
                    &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids,
                    v4);
                }
              }
            }
            RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
              (char *)L"PDTaskTrans",
              2,
              v4,
              (char *)L"Stopping the thread...");
            v5 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v6 = 66;
              goto LABEL_52;
            }
          }
          else
          {
            RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
              (char *)L"PDTaskTrans",
              1,
              v9,
              (char *)L"CTaskManager::Initialize.");
            v5 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v6 = 65;
              goto LABEL_52;
            }
          }
        }
        else
        {
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
            (char *)L"PDTaskTrans",
            1,
            Instance,
            (char *)L"CTaskManager::CreateInstance.");
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v6 = 64;
            goto LABEL_52;
          }
        }
      }
      else
      {
        v4 = 0x80004005;
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"PDTaskTrans",
          1,
          -2147467259,
          (char *)L"WaitForMultipleObjects.");
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v6 = 63;
          goto LABEL_52;
        }
      }
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"PDTaskTrans", 1, v3, (char *)L"CoInitializeEx.");
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 61;
LABEL_52:
      WPP_SF_d(*((_QWORD *)v5 + 2), v6, &WPP_428ca2fe81ee3e33337509877dc56f26_Traceguids, v4);
    }
  }
LABEL_53:
  CoUninitialize();
  (*(void (__fastcall **)(char *))(*((_QWORD *)this - 2) + 16LL))((char *)this - 16);
  return v4;
}

