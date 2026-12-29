// Binary: vmrdvcore.dll
// Group:  CSessionMonitor.c
// Functions: 14

// ==================== 0x18000e314: CSessionMonitor::CreateInstance(_GUID *,CSessionMonitor * *) ====================
static __int64 __fastcall CSessionMonitor::CreateInstance(_GUID *a1, CSessionMonitor **a2)
{
  CSessionMonitor *v3; // rax
  CSessionMonitor *v4; // rbx
  int v5; // edi

  g_pSessionMonitor = nullptr;
  v3 = (CSessionMonitor *)operator new(0x48u);
  v4 = v3;
  if ( v3 != nullptr )
  {
    *((_DWORD *)v3 + 2) = 0;
    *((_QWORD *)v3 + 2) = 0;
    *((_QWORD *)v3 + 3) = 0;
    *((_QWORD *)v3 + 4) = 0;
    *((_QWORD *)v3 + 5) = 0;
    *((_QWORD *)v3 + 6) = 0;
    *((_QWORD *)v3 + 7) = 0;
    *((_DWORD *)v3 + 16) = 0;
    *(_QWORD *)v3 = &CSessionMonitor::`vftable';
    CAllowList::AddRef(v3);
    v5 = CSessionMonitor::Initialize(v4, a1);
    if ( v5 >= 0 )
    {
      (*(void (__fastcall **)(CSessionMonitor *))(*(_QWORD *)v4 + 8LL))(v4);
      g_pSessionMonitor = v4;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          38,
          &WPP_4fee30779ca2352ac37e825c7cd026e6_Traceguids,
          (unsigned int)v5);
      }
      CSessionMonitor::Terminate(v4);
    }
    (*(void (__fastcall **)(CSessionMonitor *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}

// ==================== 0x18000e534: CSessionMonitor::EnumerateSessions(void) ====================
void __fastcall CSessionMonitor::EnumerateSessions(CSessionMonitor *this)
{
  signed int v1; // ebp
  DWORD v2; // esi
  signed int v4; // r14d
  __int64 v5; // rcx
  int v6; // r12d
  char *v7; // r13
  _DWORD *v8; // rbx
  DWORD LastError; // eax
  __int64 v10; // rcx
  bool v11; // sf
  CSessionMonitor *v12; // rcx
  DWORD v13; // eax
  bool v14; // sf
  RdVhd::Uvhd::CDirectoryHelper *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r9
  PWTS_SESSION_INFOW v18; // rbx
  struct __MIDL___MIDL_itf_sessdirtypes_0000_0000_0023 *v19; // rdi
  int SessionInfo; // eax
  __int64 v21; // rcx
  int v22; // r9d
  __int64 v23; // rcx
  int v24; // edi
  unsigned int v25; // r12d
  __int64 v26; // rcx
  DWORD v27; // eax
  __int64 v28; // rcx
  signed int v29; // esi
  bool v30; // sf
  signed int *v31; // rcx
  int v32; // eax
  unsigned int v33; // edi
  __int64 v34; // rcx
  int v35; // [rsp+70h] [rbp+8h]
  DWORD pCount; // [rsp+78h] [rbp+10h] BYREF
  PWTS_SESSION_INFOW ppSessionInfo; // [rsp+80h] [rbp+18h] BYREF

  v1 = 0;
  v2 = 0;
  pCount = 0;
  ppSessionInfo = nullptr;
  v4 = 0;
  v5 = *((_QWORD *)this + 2);
  v6 = 0;
  v7 = nullptr;
  v35 = 0;
  v8 = nullptr;
  if ( v5 != 0 )
    (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v5 + 48LL))(
      v5,
      L"EnumerateSessions - Starting local session monitoing");
  CSessionMonitor::StartMonitoring(this);
  if ( WTSEnumerateSessionsW(nullptr, 0, 1u, &ppSessionInfo, &pCount) )
    goto LABEL_9;
  LastError = GetLastError();
  v10 = *((_QWORD *)this + 2);
  v4 = LastError;
  if ( v10 != 0 )
    (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v10 + 48LL))(
      v10,
      L"WTSEnumerateSessions FAILED, error 0x%x",
      LastError);
  v11 = v4 < 0;
  if ( v4 > 0 )
  {
    v4 = (unsigned __int16)v4 | 0x80070000;
    v11 = v4 < 0;
  }
  if ( !v11 )
  {
LABEL_9:
    v35 = 2128 * pCount;
    v7 = (char *)LocalAlloc(0x40u, 2128 * pCount);
    if ( v7 == nullptr )
    {
      v13 = GetLastError();
      v12 = *((CSessionMonitor **)this + 2);
      v1 = v13;
      if ( v12 != nullptr )
        (*(void (**)(CSessionMonitor *, const wchar_t *, ...))(*(_QWORD *)v12 + 48LL))(
          v12,
          L"FAILED to allocate memory for VM Session info, error 0x%x",
          v13);
      v14 = v1 < 0;
      if ( v1 > 0 )
      {
        v1 = (unsigned __int16)v1 | 0x80070000;
        v14 = v1 < 0;
      }
      if ( v14 )
      {
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v16 = 27;
          v17 = (unsigned int)v1;
LABEL_63:
          WPP_SF_d(*((_QWORD *)v15 + 2), v16, &WPP_4fee30779ca2352ac37e825c7cd026e6_Traceguids, v17);
          goto LABEL_64;
        }
        goto LABEL_64;
      }
    }
    v18 = ppSessionInfo;
    if ( pCount != 0 )
    {
      do
      {
        v19 = (struct __MIDL___MIDL_itf_sessdirtypes_0000_0000_0023 *)&v7[2128 * v6];
        SessionInfo = CSessionMonitor::QuerySessionInfo(v12, v18->SessionId, v19);
        v1 = SessionInfo;
        if ( SessionInfo >= 0 )
        {
          v22 = *((_DWORD *)v19 + 1);
          if ( v22 != 8 )
          {
            if ( (v22 & 0xFFFFFFF9) != 0 || v22 == 2 )
            {
              v12 = *((CSessionMonitor **)this + 2);
              if ( v12 != nullptr )
                (*(void (__fastcall **)(CSessionMonitor *, const wchar_t *, _QWORD))(*(_QWORD *)v12 + 48LL))(
                  v12,
                  L"The session [%d] is in unexpected state [%d], but not skipped",
                  v18->SessionId);
            }
            ++v6;
            goto LABEL_32;
          }
          v23 = *((_QWORD *)this + 2);
          if ( v23 != 0 )
            (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v23 + 48LL))(
              v23,
              L"The session [%d] is down, skipping",
              v18->SessionId);
        }
        else
        {
          v21 = *((_QWORD *)this + 2);
          if ( v21 != 0 )
            (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v21 + 48LL))(
              v21,
              L"QuerySessionInfo FAILED for session %d, error 0x%x",
              v18->SessionId,
              (unsigned int)SessionInfo);
        }
        memset_0(v19, 0, 0x850u);
LABEL_32:
        ++v2;
        ++v18;
      }
      while ( v2 < pCount );
    }
    v2 = v35;
  }
  v24 = 0;
  if ( v4 >= 0 )
    v24 = v6;
  if ( v24 != 0 )
  {
    v2 = 2128 * v24;
    v35 = 2128 * v24;
    v25 = 2128 * v24 + 20;
    if ( v25 <= 0x4000 )
      goto LABEL_42;
    v26 = *((_QWORD *)this + 2);
    if ( v26 != 0 )
      (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v26 + 48LL))(
        v26,
        L"Enumeration response size too big %d",
        v25);
    v24 = 0;
    v4 = -2147024774;
  }
  v25 = 24;
LABEL_42:
  v8 = LocalAlloc(0x40u, v25);
  if ( v8 != nullptr )
  {
LABEL_53:
    v8[1] = 0;
    v31 = v8 + 5;
    *(_BYTE *)v8 = 1;
    v8[2] = 3;
    v8[3] = 2;
    v8[4] = v24;
    if ( v24 != 0 )
      memcpy_0(v31, v7, v2);
    else
      *v31 = v4;
    v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *, _QWORD))(**((_QWORD **)this + 2) + 40LL))(
            *((_QWORD *)this + 2),
            0,
            v8,
            v25);
    v33 = v32;
    if ( v32 < 0 )
    {
      v34 = *((_QWORD *)this + 2);
      if ( v34 != 0 )
        (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v34 + 48LL))(
          v34,
          L"FAILED to write enumeration response, error 0x%x",
          (unsigned int)v32);
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v16 = 29;
        v17 = v33;
        goto LABEL_63;
      }
    }
    goto LABEL_64;
  }
  v27 = GetLastError();
  v28 = *((_QWORD *)this + 2);
  v29 = v27;
  if ( v28 != 0 )
    (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v28 + 48LL))(
      v28,
      L"FAILED to allocate memory for enumeration response, error 0x%x",
      (unsigned int)v1);
  v30 = v29 < 0;
  if ( v29 > 0 )
  {
    v29 = (unsigned __int16)v29 | 0x80070000;
    v30 = v29 < 0;
  }
  if ( !v30 )
  {
    v2 = v35;
    goto LABEL_53;
  }
  v15 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v16 = 28;
    v17 = (unsigned int)v29;
    goto LABEL_63;
  }
LABEL_64:
  if ( ppSessionInfo != nullptr )
    WTSFreeMemory(ppSessionInfo);
  if ( v7 != nullptr )
    LocalFree(v7);
  if ( v8 != nullptr )
    LocalFree(v8);
}

// ==================== 0x18000e994: CSessionMonitor::HandleSessionChange(ulong,ulong) ====================
__int64 __fastcall CSessionMonitor::HandleSessionChange(CSessionMonitor *this, unsigned int a2, unsigned int a3)
{
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v7; // rcx
  CRdvVmZeroConfig *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned int v11; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v12; // rcx
  __int64 v13; // rdx
  int v15; // ebp
  CSessionMonitor *v16; // rcx
  int SessionInfo; // eax
  _BYTE v18[2128]; // [rsp+30h] [rbp-10D8h] BYREF
  _BYTE Src[4]; // [rsp+880h] [rbp-888h] BYREF
  int v20; // [rsp+884h] [rbp-884h]

  v4 = a3;
  v5 = *((_QWORD *)this + 2);
  if ( v5 != 0 )
    (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v5 + 48LL))(
      v5,
      L"Session change notification received - Session ID (%d), Notification (%d)",
      a2,
      a3);
  memset_0(Src, 0, 0x850u);
  if ( (_DWORD)v4 == 6 )
  {
    v7 = *((_QWORD *)this + 2);
    if ( v7 != 0 )
      (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v7 + 48LL))(
        v7,
        L"Logoff notification received for Session (%d)",
        a2);
    memcpy_0(v18, Src, sizeof(v18));
    CSessionMonitor::NotifyHostAboutSessionChange(this, a2, v18, 6);
    if ( g_pZeroConfig != nullptr )
      CRdvVmZeroConfig::RemoveLastUserFromGroup(v8);
    v9 = *((_QWORD *)this + 2);
    if ( v9 != 0 )
      (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v9 + 48LL))(
        v9,
        L"Polling for session (%d) termination",
        a2);
    CSessionMonitor::WaitForSessionTermination(this, a2);
    v10 = *((_QWORD *)this + 2);
    if ( v10 != 0 )
      (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v10 + 48LL))(v10, L"Session (%d) Terminated", a2);
    LODWORD(v4) = 11;
LABEL_13:
    memcpy_0(v18, Src, sizeof(v18));
    v11 = CSessionMonitor::NotifyHostAboutSessionChange(this, a2, v18, (unsigned int)v4);
    if ( (v11 & 0x80000000) != 0 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = 17;
        goto LABEL_18;
      }
    }
    return v11;
  }
  if ( (_DWORD)v4 == 11 )
    goto LABEL_13;
  v15 = 0;
  while ( 1 )
  {
    memset_0(Src, 0, 0x850u);
    SessionInfo = CSessionMonitor::QuerySessionInfo(
                    v16,
                    a2,
                    (struct __MIDL___MIDL_itf_sessdirtypes_0000_0000_0023 *)Src);
    v11 = SessionInfo;
    if ( SessionInfo >= 0 )
    {
      if ( *(_DWORD *)&StatePerNotification[4 * v4] == v20 )
        goto LABEL_13;
      goto LABEL_29;
    }
    if ( SessionInfo != -2147024894 )
      break;
LABEL_29:
    Sleep(0x3E8u);
    if ( (unsigned int)++v15 >= 3 )
      goto LABEL_13;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v13 = 16;
LABEL_18:
    WPP_SF_d(*((_QWORD *)v12 + 2), v13, &WPP_4fee30779ca2352ac37e825c7cd026e6_Traceguids, v11);
  }
  return v11;
}

// ==================== 0x18000ebe4: CSessionMonitor::Initialize(_GUID *) ====================
__int64 __fastcall CSessionMonitor::Initialize(CSessionMonitor *this, __m128i *a2)
{
  HMODULE Library; // rax
  signed int LastError; // eax
  signed int Instance_Export; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  __int64 v8; // rdx
  FARPROC ProcAddress; // rax
  __int64 v10; // rdx
  _WORD *v11; // rcx
  __int16 v12; // ax
  _WORD *v13; // rax
  struct IRdvVmbusTransport *v15; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v16[112]; // [rsp+40h] [rbp-B8h] BYREF
  __m128i v17; // [rsp+B0h] [rbp-48h]
  __m128i v18; // [rsp+C0h] [rbp-38h]

  v15 = nullptr;
  memset_0(v16, 0, 0x90u);
  Library = LoadLibraryExW(L"winsta.dll", nullptr, 0);
  *((_QWORD *)this + 5) = Library;
  if ( Library != nullptr )
    goto LABEL_9;
  LastError = GetLastError();
  Instance_Export = LastError;
  if ( LastError > 0 )
    Instance_Export = (unsigned __int16)LastError | 0x80070000;
  if ( Instance_Export >= 0 )
  {
LABEL_9:
    ProcAddress = GetProcAddress(*((HMODULE *)this + 5), "WinStationRegisterSessionNotificationEx");
    *((_QWORD *)this + 6) = ProcAddress;
    if ( ProcAddress != nullptr )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(L"RDVVMT");
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(L"RDVVMT");
      FreeLibrary(*((HMODULE *)this + 5));
      *((_QWORD *)this + 5) = 0;
    }
    Instance_Export = VmRdvCore_GetInstance_Export(&v15);
    if ( Instance_Export >= 0 )
    {
      v10 = 40;
      v11 = v16;
      do
      {
        if ( v10 == -2147483606 )
          break;
        v12 = *(_WORD *)((char *)v11 + (char *)L"RdvVmEndPointSessionMonitor" - v16);
        if ( v12 == 0 )
          break;
        *v11++ = v12;
        --v10;
      }
      while ( v10 != 0 );
      v13 = v11 - 1;
      if ( v10 != 0 )
        v13 = v11;
      *v13 = 0;
      Instance_Export = v10 == 0 ? 0x8007007A : 0;
      if ( v10 != 0 )
      {
        v17 = *a2;
        v18 = (__m128i)RdvVmEndPointInstanceGuidSessionMonitor;
        Instance_Export = (*(__int64 (__fastcall **)(struct IRdvVmbusTransport *, _BYTE *, CSessionMonitor *, char *))(*(_QWORD *)v15 + 40LL))(
                            v15,
                            v16,
                            this,
                            (char *)this + 16);
        if ( Instance_Export < 0 )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v8 = 33;
            goto LABEL_33;
          }
        }
      }
      else
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 32;
          goto LABEL_33;
        }
      }
    }
    else
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 31;
        goto LABEL_33;
      }
    }
  }
  else
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 30;
LABEL_33:
      WPP_SF_d(*((_QWORD *)v7 + 2), v8, &WPP_4fee30779ca2352ac37e825c7cd026e6_Traceguids, (unsigned int)Instance_Export);
    }
  }
  if ( v15 != nullptr )
    (*(void (__fastcall **)(struct IRdvVmbusTransport *))(*(_QWORD *)v15 + 16LL))(v15);
  return (unsigned int)Instance_Export;
}

// ==================== 0x18000ee84: CSessionMonitor::MonitorSessions(void) ====================
__int64 __fastcall CSessionMonitor::MonitorSessions(HWND *this)
{
  signed int v2; // ebx
  signed int LastError; // eax
  RdVhd::Uvhd::CDirectoryHelper *v4; // rcx
  __int64 v5; // rdx
  ATOM v6; // si
  signed int v7; // eax
  HWND Window; // rax
  signed int v9; // eax
  MSG Msg; // [rsp+68h] [rbp-39h] BYREF
  WNDCLASSW WndClass; // [rsp+98h] [rbp-9h] BYREF
  HMODULE phModule; // [rsp+110h] [rbp+6Fh] BYREF

  phModule = nullptr;
  *(&WndClass.style + 1) = 0;
  WndClass.cbClsExtra = 0;
  WndClass.cbWndExtra = 0;
  WndClass.hIcon = nullptr;
  WndClass.lpszMenuName = nullptr;
  v2 = 0;
  memset(&Msg, 0, sizeof(Msg));
  if ( GetModuleHandleExW(6u, (LPCWSTR)staticSessionMonitorThread, &phModule) )
    goto LABEL_10;
  LastError = GetLastError();
  v2 = LastError;
  if ( LastError > 0 )
    v2 = (unsigned __int16)LastError | 0x80070000;
  if ( v2 >= 0 )
  {
LABEL_10:
    *(_QWORD *)&WndClass.style = 3;
    WndClass.lpfnWndProc = (WNDPROC)staticSmWndProc;
    WndClass.hInstance = phModule;
    WndClass.cbClsExtra = 0;
    WndClass.cbWndExtra = 0;
    WndClass.hIcon = nullptr;
    WndClass.lpszMenuName = nullptr;
    WndClass.hbrBackground = (HBRUSH)6;
    WndClass.hCursor = LoadCursorW(nullptr, (LPCWSTR)0x7F00);
    WndClass.lpszClassName = L"RdvSessionMonitorClass";
    v6 = RegisterClassW(&WndClass);
    if ( v6 != 0
      || (v7 = GetLastError()) == 1410
      || (v7 > 0 ? (v2 = (unsigned __int16)v7 | 0x80070000) : (v2 = v7), v2 >= 0) )
    {
      Window = CreateWindowExW(
                 0,
                 L"RdvSessionMonitorClass",
                 &LocaleName,
                 0,
                 0,
                 0,
                 0,
                 0,
                 nullptr,
                 nullptr,
                 phModule,
                 this);
      *(this + 4) = Window;
      if ( Window != nullptr )
        goto LABEL_29;
      v9 = GetLastError();
      v2 = v9;
      if ( v9 > 0 )
        v2 = (unsigned __int16)v9 | 0x80070000;
      if ( v2 >= 0 )
      {
LABEL_29:
        while ( GetMessageW(&Msg, *(this + 4), 0, 0) )
        {
          TranslateMessage(&Msg);
          DispatchMessageW(&Msg);
        }
      }
      else if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          20,
          &WPP_4fee30779ca2352ac37e825c7cd026e6_Traceguids,
          (unsigned int)v2);
      }
      if ( v6 != 0 )
        UnregisterClassW(L"RdvSessionMonitorClass", phModule);
    }
    else
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v5 = 19;
        goto LABEL_9;
      }
    }
  }
  else
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v5 = 18;
LABEL_9:
      WPP_SF_d(*((_QWORD *)v4 + 2), v5, &WPP_4fee30779ca2352ac37e825c7cd026e6_Traceguids, (unsigned int)v2);
    }
  }
  return (unsigned int)v2;
}

// ==================== 0x18000f140: CSessionMonitor::NotifyHostAboutSessionChange(ulong,__MIDL___MIDL_itf_sessdirtypes_0000_0000_0023,ulong) ====================
__int64 __fastcall CSessionMonitor::NotifyHostAboutSessionChange(__int64 a1, int a2, const void *a3, int a4)
{
  _DWORD *v8; // rdi
  signed int LastError; // eax
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v12; // rcx

  v8 = LocalAlloc(0x40u, 0x868u);
  if ( v8 != nullptr )
    goto LABEL_9;
  LastError = GetLastError();
  v10 = LastError;
  if ( LastError > 0 )
    v10 = (unsigned __int16)LastError | 0x80070000;
  if ( (v10 & 0x80000000) == 0 )
  {
LABEL_9:
    v8[1] = 0;
    *(_BYTE *)v8 = 1;
    v8[2] = 1;
    v8[3] = 3;
    v8[4] = a2;
    v8[5] = a4;
    memcpy_0(v8 + 6, a3, 0x850u);
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *, __int64))(**(_QWORD **)(a1 + 16) + 40LL))(
            *(_QWORD *)(a1 + 16),
            0,
            v8,
            2152);
    v10 = v11;
    if ( v11 < 0 )
    {
      v12 = *(_QWORD *)(a1 + 16);
      if ( v12 != 0 )
        (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v12 + 48LL))(
          v12,
          L"FAILED to write session change notification, error 0x%x",
          (unsigned int)v11);
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 14, &WPP_4fee30779ca2352ac37e825c7cd026e6_Traceguids, v10);
      }
    }
    LocalFree(v8);
  }
  else if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 13, &WPP_4fee30779ca2352ac37e825c7cd026e6_Traceguids, v10);
  }
  return v10;
}

// ==================== 0x18000f2c0: CSessionMonitor::OnDataReceived(ulong,void const *) ====================
void __fastcall CSessionMonitor::OnDataReceived(CSessionMonitor *this, unsigned int a2, _DWORD *a3)
{
  __int64 v4; // rcx

  if ( a2 >= 0x10 )
  {
    if ( a3[3] == 2 )
    {
      CSessionMonitor::EnumerateSessions(this);
    }
    else if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 37, &WPP_4fee30779ca2352ac37e825c7cd026e6_Traceguids, 2147500037LL);
    }
  }
  else
  {
    v4 = *((_QWORD *)this + 2);
    if ( v4 != 0 )
      (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v4 + 48LL))(
        v4,
        L"OnDataReceived - Buffer size smaller than header");
  }
  if ( a3 != nullptr )
    operator delete(a3);
}

// ==================== 0x18000f360: CSessionMonitor::OnEpStateChange(tagRdvVmEndpointState,long) ====================
void __fastcall CSessionMonitor::OnEpStateChange(CSessionMonitor *this, tagRdvVmEndpointState a2)
{
  __int64 v3; // rcx

  if ( a2 == 3 )
  {
    v3 = *((_QWORD *)this + 2);
    if ( v3 != 0 )
      (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v3 + 48LL))(
        v3,
        L"OnEpStateChange - Starting local session monitoing");
    CSessionMonitor::StartMonitoring(this);
  }
}

// ==================== 0x18000f3a0: CSessionMonitor::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall CSessionMonitor::QueryInterface(CSessionMonitor *this, const _GUID *a2, void **a3)
{
  if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u && *(_QWORD *)a2->Data4 == 0x46000000000000C0LL
    || a2->Data1 == 0xC474FF1D
    && a2->Data2 == 0xC9E3u
    && a2->Data3 == 0x4B5Du
    && *(_QWORD *)a2->Data4 == 0x538EC813AA4451A7LL )
  {
    *a3 = this;
    (*(void (__fastcall **)(CSessionMonitor *))(*(_QWORD *)this + 8LL))(this);
    return 0;
  }
  else
  {
    *a3 = nullptr;
    return 2147500034LL;
  }
}

// ==================== 0x18000f400: CSessionMonitor::QuerySessionInfo(ulong,__MIDL___MIDL_itf_sessdirtypes_0000_0000_0023 *) ====================
__int64 __fastcall CSessionMonitor::QuerySessionInfo(
        CSessionMonitor *this,
        DWORD a2,
        struct __MIDL___MIDL_itf_sessdirtypes_0000_0000_0023 *a3)
{
  unsigned int v3; // ebx
  signed int LastError; // eax
  PVOID v7; // rcx
  LPWSTR v9; // r8
  int v10; // edx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  unsigned int v18; // r11d
  LPWSTR v19; // r11
  unsigned __int16 *v20; // r11
  PVOID v21; // [rsp+30h] [rbp-10h] BYREF
  PVOID pMemory; // [rsp+38h] [rbp-8h] BYREF
  __int64 pBytesReturned; // [rsp+60h] [rbp+20h] BYREF
  LPWSTR ppBuffer; // [rsp+78h] [rbp+38h] BYREF

  HIDWORD(pBytesReturned) = HIDWORD(this);
  v3 = 0;
  LODWORD(pBytesReturned) = 0;
  ppBuffer = nullptr;
  v21 = nullptr;
  pMemory = nullptr;
  if ( !WTSQuerySessionInformationW(nullptr, a2, WTSSessionInfo, &ppBuffer, (DWORD *)&pBytesReturned) )
  {
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
    if ( (v3 & 0x80000000) != 0 )
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 10, &WPP_4fee30779ca2352ac37e825c7cd026e6_Traceguids, v3);
      }
LABEL_9:
      v7 = pMemory;
      goto LABEL_10;
    }
  }
  v9 = ppBuffer;
  v10 = -1;
  *(_DWORD *)a3 = a2;
  v11 = *(_DWORD *)v9;
  if ( *(_DWORD *)v9 > 5u )
  {
    v15 = v11 - 6;
    if ( v15 != 0 )
    {
      v16 = v15 - 1;
      if ( v16 != 0 )
      {
        v17 = v16 - 1;
        if ( v17 != 0 )
        {
          if ( v17 == 1 )
            v10 = 9;
        }
        else
        {
          v10 = 8;
        }
      }
      else
      {
        v10 = 7;
      }
    }
    else
    {
      v10 = 6;
    }
  }
  else if ( v11 == 5 )
  {
    v10 = 5;
  }
  else if ( v11 != 0 )
  {
    v12 = v11 - 1;
    if ( v12 != 0 )
    {
      v13 = v12 - 1;
      if ( v13 != 0 )
      {
        v14 = v13 - 1;
        if ( v14 != 0 )
        {
          if ( v14 == 1 )
            v10 = 4;
        }
        else
        {
          v10 = 3;
        }
      }
      else
      {
        v10 = 2;
      }
    }
    else
    {
      v10 = 1;
    }
  }
  else
  {
    v10 = 0;
  }
  *((_DWORD *)a3 + 1) = v10;
  StringCbCopyW((unsigned __int16 *)a3 + 12, 0x200u, v9 + 65);
  StringCbCopyW((unsigned __int16 *)a3 + 268, 0x100u, ppBuffer + 48);
  StringCbCopyW((unsigned __int16 *)a3 + 396, v18, ppBuffer + 16);
  v19 = ppBuffer;
  *((_DWORD *)a3 + 520) = *((_DWORD *)ppBuffer + 44);
  *((_DWORD *)a3 + 521) = *((_DWORD *)v19 + 45);
  *((_DWORD *)a3 + 522) = *((_DWORD *)v19 + 50);
  *((_DWORD *)a3 + 523) = *((_DWORD *)v19 + 51);
  *((_DWORD *)a3 + 524) = *((_DWORD *)v19 + 46);
  *((_DWORD *)a3 + 525) = *((_DWORD *)v19 + 47);
  *((_DWORD *)a3 + 526) = *((_DWORD *)v19 + 48);
  *((_DWORD *)a3 + 527) = *((_DWORD *)v19 + 49);
  *((_DWORD *)a3 + 528) = *((_DWORD *)v19 + 52);
  *((_DWORD *)a3 + 529) = *((_DWORD *)v19 + 53);
  if ( WTSQuerySessionInformationW(nullptr, a2, WTSClientInfo, (LPWSTR *)&v21, (DWORD *)&pBytesReturned) )
  {
    StringCbCopyW((unsigned __int16 *)a3 + 524, 0x200u, (const unsigned __int16 *)v21 + 321);
    StringCbCopyW((unsigned __int16 *)a3 + 780, 0x208u, (const unsigned __int16 *)v21 + 60);
    v20 = (unsigned __int16 *)v21;
    *((_DWORD *)a3 + 3) = *((unsigned __int16 *)v21 + 617);
    *((_DWORD *)a3 + 4) = v20[618];
    *((_DWORD *)a3 + 5) = v20[619];
  }
  if ( !WTSQuerySessionInformationW(nullptr, a2, WTSClientProtocolType, (LPWSTR *)&pMemory, (DWORD *)&pBytesReturned) )
    goto LABEL_9;
  v7 = pMemory;
  *((_DWORD *)a3 + 2) = *(_DWORD *)pMemory;
LABEL_10:
  if ( v7 != nullptr )
    WTSFreeMemory(v7);
  if ( v21 != nullptr )
    WTSFreeMemory(v21);
  if ( ppBuffer != nullptr )
    WTSFreeMemory(ppBuffer);
  return v3;
}

// ==================== 0x18000f710: CSessionMonitor::Release(void) ====================
__int64 __fastcall CSessionMonitor::Release(CSessionMonitor *this)
{
  unsigned __int32 v2; // edi
  HMODULE v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( v2 == 0 && this != nullptr )
  {
    *(_QWORD *)this = &CSessionMonitor::`vftable';
    v3 = *((HMODULE *)this + 5);
    if ( v3 != nullptr )
      FreeLibrary(v3);
    operator delete(this);
  }
  return v2;
}

// ==================== 0x18000f7c8: CSessionMonitor::StartMonitoring(void) ====================
void __fastcall CSessionMonitor::StartMonitoring(CSessionMonitor *this)
{
  HANDLE v2; // rax
  signed int LastError; // eax
  bool v4; // sf
  DWORD ThreadId; // [rsp+40h] [rbp+8h] BYREF

  ThreadId = 0;
  if ( *((_QWORD *)this + 3) == 0 )
  {
    (*(void (__fastcall **)(CSessionMonitor *))(*(_QWORD *)this + 8LL))(this);
    v2 = CreateThread(nullptr, 0, staticSessionMonitorThread, this, 0, &ThreadId);
    *((_QWORD *)this + 3) = v2;
    if ( v2 != nullptr )
      goto LABEL_10;
    (*(void (__fastcall **)(CSessionMonitor *))(*(_QWORD *)this + 16LL))(this);
    LastError = GetLastError();
    v4 = LastError < 0;
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
      v4 = LastError < 0;
    }
    if ( !v4 )
    {
LABEL_10:
      *((_QWORD *)this + 7) = CreateEventW(nullptr, false, false, nullptr);
    }
    else if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        26,
        &WPP_4fee30779ca2352ac37e825c7cd026e6_Traceguids,
        (unsigned int)LastError);
    }
  }
}

// ==================== 0x18000f920: CSessionMonitor::Terminate(void) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall CSessionMonitor::Terminate(CSessionMonitor *this)
{
  HWND v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  int Instance_Export; // eax
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  struct IRdvVmbusTransport *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = nullptr;
  *((_DWORD *)this + 16) = 1;
  v2 = *((HWND *)this + 4);
  if ( v2 != nullptr )
    SendMessageW(v2, 0x10u, 0, 0);
  v3 = *((void **)this + 3);
  if ( v3 != nullptr )
  {
    WaitForSingleObject(v3, 0x7530u);
    CloseHandle(*((HANDLE *)this + 3));
    *((_QWORD *)this + 3) = 0;
  }
  v4 = *((void **)this + 7);
  if ( v4 != nullptr )
  {
    CloseHandle(v4);
    *((_QWORD *)this + 7) = 0;
  }
  if ( *((_QWORD *)this + 2) != 0 )
  {
    Instance_Export = VmRdvCore_GetInstance_Export(&v9);
    if ( Instance_Export >= 0 )
    {
      Instance_Export = (*(__int64 (__fastcall **)(struct IRdvVmbusTransport *, _QWORD))(*(_QWORD *)v9 + 48LL))(
                          v9,
                          *((_QWORD *)this + 2));
      if ( Instance_Export >= 0 )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
        *((_QWORD *)this + 2) = 0;
      }
      else
      {
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v7 = 35;
          goto LABEL_13;
        }
      }
    }
    else
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v7 = 34;
LABEL_13:
        WPP_SF_d(
          *((_QWORD *)v6 + 2),
          v7,
          &WPP_4fee30779ca2352ac37e825c7cd026e6_Traceguids,
          (unsigned int)Instance_Export);
      }
    }
  }
  if ( v9 != nullptr )
    (*(void (__fastcall **)(struct IRdvVmbusTransport *))(*(_QWORD *)v9 + 16LL))(v9);
  return 0;
}

// ==================== 0x18000fa6c: CSessionMonitor::WaitForSessionTermination(ulong) ====================
__int64 __fastcall CSessionMonitor::WaitForSessionTermination(CSessionMonitor *this, DWORD a2)
{
  unsigned int i; // esi
  signed int LastError; // eax
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rcx
  const wchar_t *v8; // rdx
  DWORD pBytesReturned; // [rsp+60h] [rbp+18h] BYREF
  PVOID pMemory; // [rsp+68h] [rbp+20h] BYREF

  pMemory = nullptr;
  pBytesReturned = 0;
  for ( i = 0; i < 0x64; ++i )
  {
    if ( pMemory != nullptr )
    {
      WTSFreeMemory(pMemory);
      pMemory = nullptr;
    }
    if ( WTSQuerySessionInformationW(nullptr, a2, WTSConnectState, (LPWSTR *)&pMemory, &pBytesReturned) )
      goto LABEL_12;
    LastError = GetLastError();
    if ( LastError == 2 )
    {
      v7 = *((_QWORD *)this + 2);
      if ( v7 == 0 )
        goto LABEL_29;
      v8 = L"Session (%d) not found, assuming it is terminated";
LABEL_28:
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)v7 + 48LL))(v7, v8, a2);
      goto LABEL_29;
    }
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        11,
        &WPP_4fee30779ca2352ac37e825c7cd026e6_Traceguids,
        (unsigned int)LastError);
LABEL_12:
      v6 = WPP_GLOBAL_Control;
    }
    if ( *(_DWORD *)pMemory == 8 )
    {
      v7 = *((_QWORD *)this + 2);
      if ( v7 == 0 )
        goto LABEL_29;
      v8 = L"Session (%d) in down state, assuming that logoff processing successfully completed";
      goto LABEL_28;
    }
    if ( *((_DWORD *)this + 16) != 0 )
      continue;
    if ( WaitForSingleObject(*((HANDLE *)this + 7), 0x1770u) == 0 )
    {
      v7 = *((_QWORD *)this + 2);
      if ( v7 == 0 )
        goto LABEL_29;
      v8 = L"Termination notification received for Session (%d)";
      goto LABEL_28;
    }
    v6 = WPP_GLOBAL_Control;
  }
  if ( v6 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)v6 + 28) & 1) != 0
    && *((_BYTE *)v6 + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)v6 + 2), 12, &WPP_4fee30779ca2352ac37e825c7cd026e6_Traceguids, 0);
  }
LABEL_29:
  if ( pMemory != nullptr )
    WTSFreeMemory(pMemory);
  return 0;
}

