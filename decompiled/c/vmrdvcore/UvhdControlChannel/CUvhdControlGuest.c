// Binary: vmrdvcore.dll
// Group:  UvhdControlChannel/CUvhdControlGuest.c
// Functions: 17

// ==================== 0x180003cd4: UvhdControlChannel::CUvhdControlGuest::CUvhdControlGuest(void) ====================
struct UvhdControlChannel::CUvhdControlGuest *__fastcall UvhdControlChannel::CUvhdControlGuest::CUvhdControlGuest(
        UvhdControlChannel::CUvhdControlGuest *this)
{
  _WORD *v2; // rcx
  __int64 v3; // rdx
  __int16 v4; // ax
  _WORD *v5; // rax

  *(_QWORD *)this = &CBaseUnknown::`vftable';
  *((_DWORD *)this + 2) = 0;
  *(_QWORD *)this = &CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::`vftable'{for `Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>'};
  *((_QWORD *)this + 2) = &CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::`vftable'{for `IRdvVmEndPointSink'};
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 14) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)this + 3);
  *((_QWORD *)this + 20) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  *((_QWORD *)this + 26) = &Queue::CTPtrQueue<CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::CRdvVmDataBlock>::`vftable';
  InitializeCriticalSection((LPCRITICAL_SECTION)this + 6);
  *((_QWORD *)this + 28) = 0;
  *((_QWORD *)this + 27) = 0;
  *((_QWORD *)this + 29) = (char *)this + 216;
  *((_QWORD *)this + 35) = &Queue::CTPtrQueue<CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::CRdvVmDataBlock>::`vftable';
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 312));
  *((_QWORD *)this + 37) = 0;
  *((_QWORD *)this + 36) = 0;
  v2 = (_WORD *)((char *)this + 24);
  *((_QWORD *)this + 38) = (char *)this + 288;
  *((_DWORD *)this + 88) = 0;
  v3 = 40;
  *((_QWORD *)this + 45) = 0;
  *((_WORD *)this + 12) = 0;
  do
  {
    if ( v3 == -2147483606 )
      break;
    v4 = *(_WORD *)((char *)v2 + (char *)L"UvhdControlChannel" - ((char *)this + 24));
    if ( v4 == 0 )
      break;
    *v2++ = v4;
    --v3;
  }
  while ( v3 != 0 );
  v5 = v2 - 1;
  if ( v3 != 0 )
    v5 = v2;
  *v5 = 0;
  *(_QWORD *)this = &UvhdControlChannel::CUvhdControlGuest::`vftable'{for `Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>'};
  *((_QWORD *)this + 2) = &CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::`vftable'{for `IRdvVmEndPointSink'};
  *((_QWORD *)this + 46) = &CBaseStringT<unsigned short>::`vftable';
  *((_QWORD *)this + 49) = 0;
  *((_DWORD *)this + 97) = 0;
  *((_DWORD *)this + 94) = 0;
  *(_QWORD *)((char *)this + 380) = 128;
  *((_DWORD *)this + 100) = 0x8000000;
  return this;
}

// ==================== 0x180014e80: UvhdControlChannel::CUvhdControlGuest::GetWellKnownAccountName(WELL_KNOWN_SID_TYPE,CBaseStringT<ushort> &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall UvhdControlChannel::CUvhdControlGuest::GetWellKnownAccountName(
        UvhdControlChannel::CUvhdControlGuest *this,
        WELL_KNOWN_SID_TYPE a2,
        CBaseStringT<unsigned short> *a3)
{
  signed int v4; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  HLOCAL v7; // rax
  void *v8; // rdi
  signed int LastError; // eax
  RdVhd::Uvhd::CDirectoryHelper *v10; // rcx
  __int64 v11; // rdx
  unsigned __int16 *Buffer; // rax
  LPWSTR ReferencedDomainName; // r9
  signed int v14; // eax
  enum _SID_NAME_USE peUse; // [rsp+40h] [rbp-30h] BYREF
  void **v17; // [rsp+48h] [rbp-28h] BYREF
  int v18; // [rsp+50h] [rbp-20h]
  int v19; // [rsp+54h] [rbp-1Ch]
  int v20; // [rsp+58h] [rbp-18h]
  int v21; // [rsp+5Ch] [rbp-14h]
  __int64 v22; // [rsp+60h] [rbp-10h]
  int v23; // [rsp+68h] [rbp-8h]
  DWORD cchReferencedDomainName; // [rsp+90h] [rbp+20h] BYREF
  int v25; // [rsp+94h] [rbp+24h]
  SIZE_T uBytes; // [rsp+98h] [rbp+28h] BYREF
  DWORD cchName; // [rsp+A8h] [rbp+38h] BYREF

  v25 = HIDWORD(this);
  peUse = SidTypeUnknown;
  LODWORD(uBytes) = 68;
  v17 = &CBaseStringT<unsigned short>::`vftable';
  v19 = 128;
  v22 = 0;
  v21 = 0;
  v20 = 0;
  v23 = 0x8000000;
  v18 = 0;
  cchReferencedDomainName = 256;
  cchName = 256;
  v4 = CBaseStringT<unsigned short>::EnsureSpace(a3, 0x100u);
  if ( v4 < 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 105;
LABEL_6:
      WPP_SF_d(*((_QWORD *)v5 + 2), v6, &WPP_1d475a7f861134423df5d8b387d44293_Traceguids, (unsigned int)v4);
      goto LABEL_41;
    }
    goto LABEL_41;
  }
  v4 = CBaseStringT<unsigned short>::EnsureSpace((CBaseStringT<unsigned short> *)&v17, cchReferencedDomainName);
  if ( v4 >= 0 )
  {
    v7 = LocalAlloc(0, (unsigned int)uBytes);
    v8 = v7;
    if ( v7 == nullptr )
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 107, &WPP_1d475a7f861134423df5d8b387d44293_Traceguids);
      }
      v4 = -2147024882;
      goto LABEL_41;
    }
    if ( CreateWellKnownSid(WinBuiltinRemoteDesktopUsersSid, nullptr, v7, (DWORD *)&uBytes) )
      goto LABEL_26;
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
    if ( v4 >= 0 )
    {
LABEL_26:
      CBaseStringT<unsigned short>::GetBuffer((CBaseStringT<unsigned short> *)&v17);
      Buffer = CBaseStringT<unsigned short>::GetBuffer(a3);
      if ( LookupAccountSidW(nullptr, v8, Buffer, &cchName, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
        goto LABEL_34;
      v14 = GetLastError();
      v4 = v14;
      if ( v14 > 0 )
        v4 = (unsigned __int16)v14 | 0x80070000;
      if ( v4 >= 0 )
      {
LABEL_34:
        v4 = CBaseStringT<unsigned short>::SetLength(a3, cchName);
        if ( v4 >= 0 )
          goto LABEL_40;
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_40;
        }
        v11 = 110;
      }
      else
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(L"RDVVMT");
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_40;
        }
        v11 = 109;
      }
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(L"RDVVMT");
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_40;
      }
      v11 = 108;
    }
    WPP_SF_d(*((_QWORD *)v10 + 2), v11, &WPP_1d475a7f861134423df5d8b387d44293_Traceguids, (unsigned int)v4);
LABEL_40:
    LocalFree(v8);
    goto LABEL_41;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v6 = 106;
    goto LABEL_6;
  }
LABEL_41:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v17);
  return (unsigned int)v4;
}

// ==================== 0x1800154e0: UvhdControlChannel::CUvhdControlGuest::OnError(long,ushort const *) ====================
__int64 __fastcall UvhdControlChannel::CUvhdControlGuest::OnError(
        UvhdControlChannel::CUvhdControlGuest *this,
        char a2,
        const unsigned __int16 *a3)
{
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      50,
      (unsigned int)&WPP_1d475a7f861134423df5d8b387d44293_Traceguids,
      (_DWORD)a3,
      a2);
  }
  return 0;
}

// ==================== 0x180015530: UvhdControlChannel::CUvhdControlGuest::OnMessageReceived(ulong,ulong,ulong,uchar * const) ====================
__int64 __fastcall UvhdControlChannel::CUvhdControlGuest::OnMessageReceived(
        UvhdControlChannel::CUvhdControlGuest *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int8 *const a5)
{
  DWORD TickCount; // eax
  DWORD v10; // r14d
  int IsProfileConnectedMessage; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r9
  RdVhd::Uvhd::CDirectoryHelper *v15; // rcx
  __int64 v16; // rdx
  DWORD v17; // eax
  unsigned int v18; // r8d
  __int64 v20; // [rsp+20h] [rbp-18h]

  TickCount = GetTickCount();
  *((_DWORD *)this + 96) = 0;
  v10 = TickCount;
  *((_DWORD *)this + 94) = 0;
  if ( a2 <= 2 )
  {
    switch ( a3 )
    {
      case 1u:
        IsProfileConnectedMessage = UvhdControlChannel::CUvhdControlGuest::Process_UvhdProfileConnectMessage(
                                      this,
                                      a2,
                                      a4,
                                      a5);
        if ( IsProfileConnectedMessage >= 0 )
          goto LABEL_36;
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(L"UVHD");
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_36;
        }
        v16 = 43;
        break;
      case 3u:
        IsProfileConnectedMessage = UvhdControlChannel::CUvhdControlGuest::Process_UvhdProfileDisconnectMessage(
                                      this,
                                      a2,
                                      a4,
                                      a5);
        if ( IsProfileConnectedMessage >= 0 )
          goto LABEL_36;
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(L"UVHD");
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_36;
        }
        v16 = 44;
        break;
      case 5u:
        IsProfileConnectedMessage = UvhdControlChannel::CUvhdControlGuest::Process_UvhdEnforceTempProfileMessage(
                                      this,
                                      a2,
                                      a4,
                                      a5);
        if ( IsProfileConnectedMessage >= 0 )
          goto LABEL_36;
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(L"UVHD");
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_36;
        }
        v16 = 45;
        break;
      case 6u:
        IsProfileConnectedMessage = UvhdControlChannel::CUvhdControlGuest::Process_UvhdIsProfileConnectedMessage(
                                      this,
                                      a2,
                                      a4,
                                      a5);
        if ( IsProfileConnectedMessage >= 0 )
          goto LABEL_36;
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(L"UVHD");
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_36;
        }
        v16 = 46;
        break;
      default:
        IsProfileConnectedMessage = -2147467259;
        _IfFailHrTraceRdvVmEx(L"UVHD", -2147467259, L"Inknown message ID %i", a3);
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v13 = 47;
          v14 = a3;
LABEL_35:
          WPP_SF_Dd(*((_QWORD *)v12 + 2), v13, &WPP_1d475a7f861134423df5d8b387d44293_Traceguids, v14, -2147467259);
          goto LABEL_36;
        }
        goto LABEL_36;
    }
    WPP_SF_d(
      *((_QWORD *)v15 + 2),
      v16,
      &WPP_1d475a7f861134423df5d8b387d44293_Traceguids,
      (unsigned int)IsProfileConnectedMessage);
    goto LABEL_36;
  }
  IsProfileConnectedMessage = -2147467259;
  _IfFailHrTraceRdvVmEx(L"UVHD", -2147467259, L"Bad protocol version (%i).", a2);
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v13 = 48;
    v14 = a2;
    goto LABEL_35;
  }
LABEL_36:
  v17 = GetTickCount();
  v18 = v17 - v10;
  if ( v17 < v10 )
    v18 = v17 - v10 - 1;
  LODWORD(v20) = v18 / 0x3E8;
  _TraceNrmRdvVmEx(
    L"PERF",
    0,
    L"%s time elapsed: %i.%03i sec",
    L"UvhdControlChannel::CUvhdControlGuest::OnMessageReceived()",
    v20,
    v18 % 0x3E8);
  return (unsigned int)IsProfileConnectedMessage;
}

// ==================== 0x18001587c: UvhdControlChannel::CUvhdControlGuest::Open(void) ====================
// Hidden C++ exception states: #wind=4
static __int64 __fastcall UvhdControlChannel::CUvhdControlGuest::Open()
{
  const _GUID *v0; // r8
  int v1; // edi
  UvhdControlChannel::CUvhdControlGuest *v2; // rax
  UvhdControlChannel::CUvhdControlGuest *v3; // rax
  char *v4; // rbx
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  _GUID v8; // [rsp+30h] [rbp-10h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+70h] [rbp+30h]

  lpCriticalSection = Singleton::CTSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>::GetLock();
  EnterCriticalSection(lpCriticalSection);
  v1 = 0;
  if ( Singleton::CTSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>::m_pInstance == nullptr )
  {
    v2 = (UvhdControlChannel::CUvhdControlGuest *)operator new(0x198u);
    if ( v2 != nullptr )
      v3 = UvhdControlChannel::CUvhdControlGuest::CUvhdControlGuest(v2);
    else
      v3 = nullptr;
    if ( v3 == nullptr )
    {
      v1 = -2147024882;
      v4 = nullptr;
      goto LABEL_10;
    }
    Singleton::CTSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>::m_pInstance = v3;
  }
  v4 = (char *)Singleton::CTSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>::m_pInstance;
  if ( Singleton::CTSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>::m_pInstance != nullptr )
    (*(void (__fastcall **)(UvhdControlChannel::CUvhdControlGuest *))(*(_QWORD *)Singleton::CTSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>::m_pInstance
                                                                    + 8LL))(Singleton::CTSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>::m_pInstance);
LABEL_10:
  if ( lpCriticalSection != nullptr )
    LeaveCriticalSection(lpCriticalSection);
  if ( v1 >= 0 )
  {
    v8.Data1 = 0u;
    v8.Data2 = 0u;
    v8.Data3 = 0u;
    v8.Data4[0] = 0;
    *(_DWORD *)&v8.Data4[1] = 0;
    *(_WORD *)&v8.Data4[5] = 0;
    v8.Data4[7] = 0;
    v1 = CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::InternalOpen(
           v4,
           (__m128i *)&v8,
           v0);
    if ( v1 < 0 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v6 = 12;
        goto LABEL_22;
      }
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 11;
LABEL_22:
      WPP_SF_d(*((_QWORD *)v5 + 2), v6, &WPP_1d475a7f861134423df5d8b387d44293_Traceguids, (unsigned int)v1);
    }
  }
  if ( v4 != nullptr )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v1;
}

// ==================== 0x180015d04: UvhdControlChannel::CUvhdControlGuest::PostProfileConnectedResultToHost(ulong,int,long,ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall UvhdControlChannel::CUvhdControlGuest::PostProfileConnectedResultToHost(
        UvhdControlChannel::CUvhdControlGuest *this,
        int a2,
        int a3,
        int a4,
        unsigned __int16 *Src)
{
  char *v6; // rsi
  char *v7; // rdi
  int v8; // r15d
  int v9; // r14d
  int v10; // ebx
  int v11; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // eax
  unsigned int v16; // r12d
  unsigned int v17; // r13d
  char *v18; // rax
  DWORD v19; // eax
  unsigned int v20; // r8d
  void **v22; // [rsp+30h] [rbp-38h] BYREF
  __int128 v23; // [rsp+38h] [rbp-30h]
  char *v24; // [rsp+48h] [rbp-20h]
  int v25; // [rsp+50h] [rbp-18h]
  DWORD TickCount; // [rsp+B0h] [rbp+48h]

  v6 = nullptr;
  v22 = &CBaseStringT<unsigned short>::`vftable';
  *(_QWORD *)((char *)&v23 + 4) = 128;
  v7 = nullptr;
  v24 = nullptr;
  v8 = 0;
  HIDWORD(v23) = 0;
  v9 = 0;
  v25 = 0x8000000;
  v10 = 0;
  LODWORD(v23) = 0;
  TickCount = GetTickCount();
  if ( a4 >= 0 )
    goto LABEL_22;
  DWORD2(v23) = 0;
  LODWORD(v23) = 0;
  v11 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v22, L"GUEST ERROR: ", 0xDu);
  if ( v11 < 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v13 = 36;
LABEL_48:
      WPP_SF_d(*((_QWORD *)v12 + 2), v13, &WPP_1d475a7f861134423df5d8b387d44293_Traceguids, (unsigned int)v11);
      goto LABEL_49;
    }
    goto LABEL_49;
  }
  if ( Src != nullptr )
  {
    v14 = -1;
    do
      ++v14;
    while ( Src[v14] != 0 );
    v11 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v22, Src, v14);
    if ( v11 < 0 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = 37;
        goto LABEL_48;
      }
LABEL_49:
      operator delete[](v6);
      v19 = GetTickCount();
      v20 = v19 - TickCount;
      if ( v19 < TickCount )
        v20 = v19 - TickCount - 1;
      _TraceNrmRdvVmEx(
        L"PERF",
        0,
        L"%s time elapsed: %i.%03i sec",
        L"UvhdControlChannel::CUvhdControlGuest::PostProfileConnectedResultToHost()",
        v20 / 0x3E8,
        v20 % 0x3E8,
        v22,
        v23);
      CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v22);
      return (unsigned int)v11;
    }
  }
  v7 = v24;
  v8 = HIDWORD(v23);
  v10 = v23;
  if ( (int)v23 >= 0 )
  {
    if ( v24 != nullptr )
    {
      if ( *(_DWORD *)&v24[2 * HIDWORD(v23)] != -272716322 )
        v10 = -2147024873;
      LODWORD(v23) = v10;
    }
    if ( v10 >= 0 )
    {
      v9 = DWORD2(v23);
LABEL_22:
      v15 = v9;
      goto LABEL_23;
    }
  }
  v15 = 0;
  v9 = DWORD2(v23);
LABEL_23:
  v16 = v15 + 1;
  v17 = 2 * (v15 + 1) + 16;
  v18 = (char *)operator new[](v17);
  v6 = v18;
  if ( v18 != nullptr )
  {
    *(_DWORD *)v18 = a3 != 0;
    *((_DWORD *)v18 + 1) = a4;
    *((_DWORD *)v18 + 2) = 16;
    *((_DWORD *)v18 + 3) = v16;
    if ( v10 < 0 )
      goto LABEL_37;
    if ( v7 != nullptr )
    {
      if ( *(_DWORD *)&v7[2 * v8] != -272716322 )
        v10 = -2147024873;
      LODWORD(v23) = v10;
    }
    if ( v10 < 0 || v9 == 0 )
LABEL_37:
      v7 = (char *)&CBaseStringT<unsigned short>::m_EmptyString;
    v11 = StringCchCopyW(v18 + 16, v16, v7);
    if ( v11 >= 0 )
    {
      v11 = CTRdvVmGuestChannelBase<UvhdControlChannel::CUvhdControlGuest>::PostMessageW(
              a2,
              7,
              v17,
              (unsigned __int8 *const)v6);
      if ( v11 < 0 )
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v13 = 40;
          goto LABEL_48;
        }
      }
    }
    else
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = 39;
        goto LABEL_48;
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 38, &WPP_1d475a7f861134423df5d8b387d44293_Traceguids);
    }
    v11 = -2147024882;
  }
  goto LABEL_49;
}

// ==================== 0x180016020: UvhdControlChannel::CUvhdControlGuest::PostUvhdResultToHost(UvhdControlChannel::MessageID::ID,ulong,long,int,ushort const *) ====================
__int64 __fastcall UvhdControlChannel::CUvhdControlGuest::PostUvhdResultToHost(
        UvhdControlChannel::CUvhdControlGuest *this,
        int a2,
        int a3,
        int a4,
        int a5,
        unsigned __int16 *a6)
{
  UvhdControlChannel::CUvhdControlGuest *v9; // rcx
  DWORD TickCount; // ebp
  int v11; // eax
  int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r9
  RdVhd::Uvhd::CDirectoryHelper *v16; // rax
  DWORD v17; // eax
  unsigned int v18; // r8d
  unsigned __int8 **v20; // [rsp+20h] [rbp-28h]
  unsigned int *v21; // [rsp+28h] [rbp-20h]
  unsigned __int8 *v22; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v23; // [rsp+60h] [rbp+18h] BYREF

  v22 = nullptr;
  v23 = 0;
  TickCount = GetTickCount();
  if ( a3 != 1 )
  {
    v12 = UvhdControlChannel::CUvhdControlGuest::PrepareUvhdResultMessage_V2(v9, a4, a5, a6, &v22, &v23);
    if ( v12 < 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_19;
      }
      v14 = 32;
LABEL_17:
      v13 = *((_QWORD *)v16 + 2);
      v15 = (unsigned int)v12;
      goto LABEL_18;
    }
LABEL_12:
    v12 = CTRdvVmGuestChannelBase<UvhdControlChannel::CUvhdControlGuest>::PostMessageW(a3, a2, v23, v22);
    if ( v12 >= 0 )
      goto LABEL_19;
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_19;
    }
    v14 = 33;
    goto LABEL_17;
  }
  v11 = UvhdControlChannel::CUvhdControlGuest::PrepareUvhdResultMessage_V1(v9, a4, a5, a6, &v22, &v23);
  v12 = v11;
  if ( v11 >= 0 )
    goto LABEL_12;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v13 = *((_QWORD *)WPP_GLOBAL_Control + 2);
    v14 = 31;
    v15 = (unsigned int)v11;
LABEL_18:
    WPP_SF_d(v13, v14, &WPP_1d475a7f861134423df5d8b387d44293_Traceguids, v15);
  }
LABEL_19:
  operator delete[](v22);
  v17 = GetTickCount();
  v18 = v17 - TickCount;
  if ( v17 < TickCount )
    v18 = v17 - TickCount - 1;
  LODWORD(v21) = v18 % 0x3E8;
  LODWORD(v20) = v18 / 0x3E8;
  _TraceNrmRdvVmEx(
    L"PERF",
    0,
    L"%s time elapsed: %i.%03i sec",
    L"UvhdControlChannel::CUvhdControlGuest::PostUvhdResultToHost()",
    v20,
    v21);
  return (unsigned int)v12;
}

// ==================== 0x1800161b8: UvhdControlChannel::CUvhdControlGuest::PrepareUvhdResultMessage_V1(long,int,ushort const *,uchar * *,ulong *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall UvhdControlChannel::CUvhdControlGuest::PrepareUvhdResultMessage_V1(
        UvhdControlChannel::CUvhdControlGuest *this,
        int a2,
        int a3,
        const unsigned __int16 *a4,
        unsigned __int8 **a5,
        unsigned int *a6)
{
  char *v8; // rdi
  int v9; // r12d
  int v10; // r14d
  int v11; // ebx
  char *v12; // rsi
  RdVhd::Uvhd::CDirectoryHelper *v13; // rcx
  __int64 v14; // rdx
  const wchar_t *v15; // r9
  int v16; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // eax
  unsigned int v21; // r15d
  char *v22; // rax
  char *v23; // r11
  DWORD v24; // eax
  unsigned int v25; // r8d
  void **v27; // [rsp+30h] [rbp-30h] BYREF
  __int128 v28; // [rsp+38h] [rbp-28h]
  char *v29; // [rsp+48h] [rbp-18h]
  int v30; // [rsp+50h] [rbp-10h]
  DWORD TickCount; // [rsp+A0h] [rbp+40h]

  v27 = &CBaseStringT<unsigned short>::`vftable';
  *(_QWORD *)((char *)&v28 + 4) = 128;
  v8 = nullptr;
  v29 = nullptr;
  v9 = 0;
  HIDWORD(v28) = 0;
  v10 = 0;
  v30 = 0x8000000;
  v11 = 0;
  LODWORD(v28) = 0;
  v12 = nullptr;
  TickCount = GetTickCount();
  if ( a5 == nullptr )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v14 = 15;
      v15 = L"ppbMessageBytes";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v13 + 2), v14, &WPP_1d475a7f861134423df5d8b387d44293_Traceguids, v15);
    }
LABEL_7:
    v16 = -2147024809;
    goto LABEL_60;
  }
  if ( a6 == nullptr )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v14 = 16;
    v15 = L"pcbMessageBytes";
    goto LABEL_6;
  }
  *a5 = nullptr;
  *a6 = 0;
  if ( a2 >= 0 )
    goto LABEL_35;
  DWORD2(v28) = 0;
  LODWORD(v28) = 0;
  v16 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v27, L"GUEST ERROR: ", 0xDu);
  if ( v16 < 0 )
  {
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v18 = 17;
LABEL_19:
      WPP_SF_d(*((_QWORD *)v17 + 2), v18, &WPP_1d475a7f861134423df5d8b387d44293_Traceguids, (unsigned int)v16);
      goto LABEL_60;
    }
    goto LABEL_60;
  }
  if ( a4 != nullptr )
  {
    v19 = -1;
    do
      ++v19;
    while ( a4[v19] != 0 );
    v16 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v27, a4, v19);
    if ( v16 < 0 )
    {
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v18 = 18;
        goto LABEL_19;
      }
LABEL_60:
      operator delete[](v12);
      v24 = GetTickCount();
      v25 = v24 - TickCount;
      if ( v24 < TickCount )
        v25 = v24 - TickCount - 1;
      _TraceNrmRdvVmEx(
        L"PERF",
        0,
        L"%s time elapsed: %i.%03i sec",
        L"UvhdControlChannel::CUvhdControlGuest::PrepareUvhdResultMessage_V1()",
        v25 / 0x3E8,
        v25 % 0x3E8,
        v27,
        v28);
      CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v27);
      return (unsigned int)v16;
    }
  }
  v8 = v29;
  v9 = HIDWORD(v28);
  v11 = v28;
  if ( (int)v28 >= 0 )
  {
    if ( v29 != nullptr )
    {
      if ( *(_DWORD *)&v29[2 * HIDWORD(v28)] != -272716322 )
        v11 = -2147024873;
      LODWORD(v28) = v11;
    }
    if ( v11 >= 0 )
    {
      v10 = DWORD2(v28);
LABEL_35:
      v20 = v10;
      goto LABEL_36;
    }
  }
  v20 = 0;
  v10 = DWORD2(v28);
LABEL_36:
  v21 = v20 + 1;
  v22 = (char *)operator new[]((unsigned int)(2 * (v20 + 1) + 12));
  v12 = v22;
  if ( v22 != nullptr )
  {
    *(_DWORD *)v22 = a2;
    *((_DWORD *)v22 + 1) = 12;
    *((_DWORD *)v22 + 2) = v21;
    if ( a2 < 0 && a3 != 0 )
      *(_DWORD *)v22 = 1;
    if ( v11 < 0 )
      goto LABEL_53;
    if ( v8 != nullptr )
    {
      if ( *(_DWORD *)&v8[2 * v9] != -272716322 )
        v11 = -2147024873;
      LODWORD(v28) = v11;
    }
    if ( v11 < 0 || v10 == 0 )
LABEL_53:
      v8 = (char *)&CBaseStringT<unsigned short>::m_EmptyString;
    v16 = StringCchCopyW(v22 + 12, v21, v8);
    if ( v16 >= 0 )
    {
      *a5 = (unsigned __int8 *)v12;
      v12 = v23;
      *a6 = 2 * v21 + 12;
    }
    else
    {
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v18 = 20;
        goto LABEL_19;
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 19, &WPP_1d475a7f861134423df5d8b387d44293_Traceguids);
    }
    v16 = -2147024882;
  }
  goto LABEL_60;
}

// ==================== 0x180016544: UvhdControlChannel::CUvhdControlGuest::PrepareUvhdResultMessage_V2(long,int,ushort const *,uchar * *,ulong *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall UvhdControlChannel::CUvhdControlGuest::PrepareUvhdResultMessage_V2(
        UvhdControlChannel::CUvhdControlGuest *this,
        int a2,
        int a3,
        const unsigned __int16 *a4,
        unsigned __int8 **a5,
        unsigned int *a6)
{
  char *v7; // rdi
  int v8; // r15d
  int v9; // r14d
  int v10; // ebx
  char *v11; // rsi
  RdVhd::Uvhd::CDirectoryHelper *v12; // rcx
  __int64 v13; // rdx
  const wchar_t *v14; // r9
  int v15; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  int v19; // eax
  unsigned int v20; // r12d
  char *v21; // rax
  char *v22; // r11
  DWORD v23; // eax
  unsigned int v24; // r8d
  void **v26; // [rsp+30h] [rbp-30h] BYREF
  __int128 v27; // [rsp+38h] [rbp-28h]
  char *v28; // [rsp+48h] [rbp-18h]
  int v29; // [rsp+50h] [rbp-10h]
  DWORD TickCount; // [rsp+A0h] [rbp+40h]

  v26 = &CBaseStringT<unsigned short>::`vftable';
  *(_QWORD *)((char *)&v27 + 4) = 128;
  v7 = nullptr;
  v28 = nullptr;
  v8 = 0;
  HIDWORD(v27) = 0;
  v9 = 0;
  v29 = 0x8000000;
  v10 = 0;
  LODWORD(v27) = 0;
  v11 = nullptr;
  TickCount = GetTickCount();
  if ( a5 == nullptr )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v13 = 23;
      v14 = L"ppbMessageBytes";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v12 + 2), v13, &WPP_1d475a7f861134423df5d8b387d44293_Traceguids, v14);
    }
LABEL_7:
    v15 = -2147024809;
    goto LABEL_57;
  }
  if ( a6 == nullptr )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v13 = 24;
    v14 = L"pcbMessageBytes";
    goto LABEL_6;
  }
  *a5 = nullptr;
  *a6 = 0;
  if ( a2 >= 0 )
    goto LABEL_35;
  DWORD2(v27) = 0;
  LODWORD(v27) = 0;
  v15 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v26, L"GUEST ERROR: ", 0xDu);
  if ( v15 < 0 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v17 = 25;
LABEL_19:
      WPP_SF_d(*((_QWORD *)v16 + 2), v17, &WPP_1d475a7f861134423df5d8b387d44293_Traceguids, (unsigned int)v15);
      goto LABEL_57;
    }
    goto LABEL_57;
  }
  if ( a4 != nullptr )
  {
    v18 = -1;
    do
      ++v18;
    while ( a4[v18] != 0 );
    v15 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v26, a4, v18);
    if ( v15 < 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v17 = 26;
        goto LABEL_19;
      }
LABEL_57:
      operator delete[](v11);
      v23 = GetTickCount();
      v24 = v23 - TickCount;
      if ( v23 < TickCount )
        v24 = v23 - TickCount - 1;
      _TraceNrmRdvVmEx(
        L"PERF",
        0,
        L"%s time elapsed: %i.%03i sec",
        L"UvhdControlChannel::CUvhdControlGuest::PrepareUvhdResultMessage_V2()",
        v24 / 0x3E8,
        v24 % 0x3E8,
        v26,
        v27);
      CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v26);
      return (unsigned int)v15;
    }
  }
  v7 = v28;
  v8 = HIDWORD(v27);
  v10 = v27;
  if ( (int)v27 >= 0 )
  {
    if ( v28 != nullptr )
    {
      if ( *(_DWORD *)&v28[2 * HIDWORD(v27)] != -272716322 )
        v10 = -2147024873;
      LODWORD(v27) = v10;
    }
    if ( v10 >= 0 )
    {
      v9 = DWORD2(v27);
LABEL_35:
      v19 = v9;
      goto LABEL_36;
    }
  }
  v19 = 0;
  v9 = DWORD2(v27);
LABEL_36:
  v20 = v19 + 1;
  v21 = (char *)operator new[]((unsigned int)(2 * (v19 + 1) + 16));
  v11 = v21;
  if ( v21 != nullptr )
  {
    *(_DWORD *)v21 = a2;
    *((_DWORD *)v21 + 1) = a3 != 0;
    *((_DWORD *)v21 + 2) = 16;
    *((_DWORD *)v21 + 3) = v20;
    if ( v10 < 0 )
      goto LABEL_50;
    if ( v7 != nullptr )
    {
      if ( *(_DWORD *)&v7[2 * v8] != -272716322 )
        v10 = -2147024873;
      LODWORD(v27) = v10;
    }
    if ( v10 < 0 || v9 == 0 )
LABEL_50:
      v7 = (char *)&CBaseStringT<unsigned short>::m_EmptyString;
    v15 = StringCchCopyW(v21 + 16, v20, v7);
    if ( v15 >= 0 )
    {
      *a5 = (unsigned __int8 *)v11;
      v11 = v22;
      *a6 = 2 * v20 + 16;
    }
    else
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v17 = 28;
        goto LABEL_19;
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27, &WPP_1d475a7f861134423df5d8b387d44293_Traceguids);
    }
    v15 = -2147024882;
  }
  goto LABEL_57;
}

// ==================== 0x1800168cc: UvhdControlChannel::CUvhdControlGuest::Process_UvhdEnforceTempProfileMessage(ulong,ulong,uchar * const) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall UvhdControlChannel::CUvhdControlGuest::Process_UvhdEnforceTempProfileMessage(
        UvhdControlChannel::CUvhdControlGuest *this,
        int a2,
        unsigned int a3,
        unsigned __int8 *const a4)
{
  RdVhd::Uvhd::CDirectoryHelper *v8; // rcx
  DWORD TickCount; // r12d
  unsigned __int16 *v10; // r14
  int v11; // ebx
  unsigned int v12; // r8d
  const unsigned __int16 *v13; // rdx
  RdVhd::Uvhd::CDirectoryHelper *v14; // rcx
  __int64 v15; // rdx
  const unsigned __int16 *v16; // rdx
  UvhdControlChannel::CUvhdControlGuest *v17; // rcx
  int v18; // ecx
  const unsigned __int16 *v19; // rdx
  int v20; // ecx
  unsigned __int16 *v21; // r8
  int v22; // eax
  DWORD v23; // eax
  unsigned int v24; // r8d
  __int64 v26; // [rsp+20h] [rbp-60h]
  unsigned __int16 *v27; // [rsp+28h] [rbp-58h]
  void **v28; // [rsp+30h] [rbp-50h] BYREF
  __int128 v29; // [rsp+38h] [rbp-48h]
  const unsigned __int16 *v30; // [rsp+48h] [rbp-38h]
  int v31; // [rsp+50h] [rbp-30h]
  void **v32; // [rsp+58h] [rbp-28h] BYREF
  int v33; // [rsp+60h] [rbp-20h]
  __int64 v34; // [rsp+64h] [rbp-1Ch]
  int v35; // [rsp+6Ch] [rbp-14h]
  unsigned __int16 *v36; // [rsp+70h] [rbp-10h]
  int v37; // [rsp+78h] [rbp-8h]

  TickCount = GetTickCount();
  v10 = &CBaseStringT<unsigned short>::m_EmptyString;
  if ( a4 == nullptr )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        76,
        &WPP_1d475a7f861134423df5d8b387d44293_Traceguids,
        L"pbMessageBytes");
      v8 = WPP_GLOBAL_Control;
    }
    v11 = -2147024809;
    goto LABEL_55;
  }
  if ( a3 < 0x10 || (v12 = *((_DWORD *)a4 + 1), 2 * (v12 + *((_DWORD *)a4 + 3)) + 16 != a3) )
  {
    v11 = 13;
    goto LABEL_59;
  }
  v32 = &CBaseStringT<unsigned short>::`vftable';
  v34 = 128;
  v36 = nullptr;
  v35 = 0;
  v37 = 0x8000000;
  v28 = &CBaseStringT<unsigned short>::`vftable';
  *(_QWORD *)((char *)&v29 + 4) = 128;
  v30 = nullptr;
  HIDWORD(v29) = 0;
  v31 = 0x8000000;
  LODWORD(v29) = 0;
  v13 = (const unsigned __int16 *)&a4[*(unsigned int *)a4];
  v33 = 0;
  v11 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v32, v13, v12);
  if ( v11 >= 0 )
  {
    v16 = (const unsigned __int16 *)&a4[*((unsigned int *)a4 + 2)];
    DWORD2(v29) = 0;
    LODWORD(v29) = 0;
    v11 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v28, v16, *((_DWORD *)a4 + 3));
    if ( v11 >= 0 )
    {
      v11 = UvhdControlChannel::CUvhdControlGuest::WaitForProfileSvcStart(v17);
      if ( v11 >= 0 )
      {
        v18 = v29;
        if ( (int)v29 < 0 )
          goto LABEL_37;
        v19 = v30;
        if ( v30 != nullptr )
        {
          if ( *(_DWORD *)&v30[HIDWORD(v29)] != -272716322 )
            v18 = -2147024873;
          LODWORD(v29) = v18;
        }
        if ( v18 < 0 || DWORD2(v29) == 0 )
LABEL_37:
          v19 = &CBaseStringT<unsigned short>::m_EmptyString;
        v20 = v33;
        if ( v33 < 0 )
          goto LABEL_45;
        v21 = v36;
        if ( v36 != nullptr )
        {
          if ( *(_DWORD *)&v36[v35] != -272716322 )
            v20 = -2147024873;
          v33 = v20;
        }
        if ( v20 < 0 || HIDWORD(v34) == 0 )
LABEL_45:
          v21 = &CBaseStringT<unsigned short>::m_EmptyString;
        v11 = RdVhd::Uvhd::CUvhdProfileManager::EnforceTempProfile(v21, v19);
        if ( v11 >= 0 )
        {
          CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v28);
          CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v32);
          goto LABEL_59;
        }
        if ( this != (UvhdControlChannel::CUvhdControlGuest *)-368LL )
        {
          CBaseStringT<unsigned short>::Append(
            (UvhdControlChannel::CUvhdControlGuest *)((char *)this + 368),
            L" ; ",
            3u);
          CBaseStringT<unsigned short>::Append(
            (UvhdControlChannel::CUvhdControlGuest *)((char *)this + 368),
            L"UvhdControlChannel::Process_UvhdEnforceTempProfileMessage: CUvhdProfileManager::EnforceTempProfile() FAILED",
            0x6Bu);
        }
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_54;
        }
        v15 = 80;
      }
      else
      {
        if ( this != (UvhdControlChannel::CUvhdControlGuest *)-368LL )
        {
          CBaseStringT<unsigned short>::Append(
            (UvhdControlChannel::CUvhdControlGuest *)((char *)this + 368),
            L" ; ",
            3u);
          CBaseStringT<unsigned short>::Append(
            (UvhdControlChannel::CUvhdControlGuest *)((char *)this + 368),
            L"UvhdControlChannel::Process_UvhdEnforceTempProfileMessage: WaitForProfileSvcStart() FAILED",
            0x5Au);
        }
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_54;
        }
        v15 = 79;
      }
    }
    else
    {
      if ( this != (UvhdControlChannel::CUvhdControlGuest *)-368LL )
      {
        CBaseStringT<unsigned short>::Append((UvhdControlChannel::CUvhdControlGuest *)((char *)this + 368), L" ; ", 3u);
        CBaseStringT<unsigned short>::Append(
          (UvhdControlChannel::CUvhdControlGuest *)((char *)this + 368),
          L"UvhdControlChannel::Process_UvhdEnforceTempProfileMessage: strUserName.Set() FAILED",
          0x53u);
      }
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_54;
      }
      v15 = 78;
    }
  }
  else
  {
    if ( this != (UvhdControlChannel::CUvhdControlGuest *)-368LL )
    {
      CBaseStringT<unsigned short>::Append((UvhdControlChannel::CUvhdControlGuest *)((char *)this + 368), L" ; ", 3u);
      CBaseStringT<unsigned short>::Append(
        (UvhdControlChannel::CUvhdControlGuest *)((char *)this + 368),
        L"UvhdControlChannel::Process_UvhdEnforceTempProfileMessage: strUserSid.Set() FAILED",
        0x52u);
    }
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_54;
    }
    v15 = 77;
  }
  WPP_SF_d(*((_QWORD *)v14 + 2), v15, &WPP_1d475a7f861134423df5d8b387d44293_Traceguids, (unsigned int)v11);
LABEL_54:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v28);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v32);
  v8 = WPP_GLOBAL_Control;
LABEL_55:
  if ( v8 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)v8 + 28) & 1) != 0
    && *((_BYTE *)v8 + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)v8 + 2), 83, &WPP_1d475a7f861134423df5d8b387d44293_Traceguids, (unsigned int)v11);
  }
LABEL_59:
  if ( *((int *)this + 94) >= 0 )
  {
    v8 = *((RdVhd::Uvhd::CDirectoryHelper **)this + 49);
    if ( v8 == nullptr || *(_DWORD *)((char *)v8 + 2 * *((unsigned int *)this + 97)) == -272716322 )
    {
      if ( *((_DWORD *)this + 96) != 0 )
      {
        v10 = *((unsigned __int16 **)this + 49);
        if ( v8 == nullptr )
          v10 = (unsigned __int16 *)&LocaleName;
      }
    }
    else
    {
      *((_DWORD *)this + 94) = -2147024873;
    }
  }
  v22 = UvhdControlChannel::CUvhdControlGuest::PostUvhdResultToHost(v8, 2, a2, v11, v11 >= 0, v10);
  if ( v22 < 0
    && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      84,
      &WPP_1d475a7f861134423df5d8b387d44293_Traceguids,
      (unsigned int)v22);
  }
  v23 = GetTickCount();
  v24 = v23 - TickCount;
  if ( v23 < TickCount )
    v24 = v23 - TickCount - 1;
  LODWORD(v27) = v24 % 0x3E8;
  LODWORD(v26) = v24 / 0x3E8;
  _TraceNrmRdvVmEx(
    L"PERF",
    0,
    L"%s time elapsed: %i.%03i sec",
    L"UvhdControlChannel::CUvhdControlGuest::Process_UvhdEnforceTempProfileMessage()",
    v26,
    v27,
    v28,
    v29);
  return (unsigned int)v11;
}

// ==================== 0x180016dc0: UvhdControlChannel::CUvhdControlGuest::Process_UvhdIsProfileConnectedMessage(ulong,ulong,uchar * const) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall UvhdControlChannel::CUvhdControlGuest::Process_UvhdIsProfileConnectedMessage(
        UvhdControlChannel::CUvhdControlGuest *this,
        int a2,
        unsigned int a3,
        unsigned __int8 *const a4)
{
  RdVhd::Uvhd::CDirectoryHelper *v8; // rcx
  DWORD TickCount; // r12d
  unsigned __int16 *v10; // r14
  int IsUserProfileConnected; // ebx
  unsigned int v12; // r8d
  const unsigned __int16 *v13; // rdx
  UvhdControlChannel::CUvhdControlGuest *v14; // rcx
  RdVhd::Uvhd::CDirectoryHelper *v15; // rcx
  __int64 v16; // rdx
  int v17; // ecx
  unsigned __int16 *v18; // r8
  int v19; // eax
  DWORD v20; // eax
  unsigned int v21; // r8d
  unsigned __int16 *Src; // [rsp+20h] [rbp-40h]
  void **v24; // [rsp+30h] [rbp-30h] BYREF
  int v25; // [rsp+38h] [rbp-28h]
  int v26; // [rsp+3Ch] [rbp-24h]
  int v27; // [rsp+40h] [rbp-20h]
  int v28; // [rsp+44h] [rbp-1Ch]
  unsigned __int16 *v29; // [rsp+48h] [rbp-18h]
  int v30; // [rsp+50h] [rbp-10h]
  int v31; // [rsp+90h] [rbp+30h] BYREF

  v31 = 0;
  TickCount = GetTickCount();
  v10 = &CBaseStringT<unsigned short>::m_EmptyString;
  if ( a4 == nullptr )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        87,
        &WPP_1d475a7f861134423df5d8b387d44293_Traceguids,
        L"pbMessageBytes");
      v8 = WPP_GLOBAL_Control;
    }
    IsUserProfileConnected = -2147024809;
    goto LABEL_40;
  }
  if ( a3 < 8 || (v12 = *((_DWORD *)a4 + 1), 2 * v12 + 8 != a3) )
  {
    IsUserProfileConnected = 13;
    goto LABEL_44;
  }
  v24 = &CBaseStringT<unsigned short>::`vftable';
  v26 = 128;
  v29 = nullptr;
  v28 = 0;
  v30 = 0x8000000;
  v13 = (const unsigned __int16 *)&a4[*(unsigned int *)a4];
  v27 = 0;
  v25 = 0;
  IsUserProfileConnected = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v24, v13, v12);
  if ( IsUserProfileConnected >= 0 )
  {
    IsUserProfileConnected = UvhdControlChannel::CUvhdControlGuest::WaitForProfileSvcStart(v14);
    if ( IsUserProfileConnected >= 0 )
    {
      v17 = v25;
      if ( v25 < 0 )
        goto LABEL_30;
      v18 = v29;
      if ( v29 != nullptr )
      {
        if ( *(_DWORD *)&v29[v28] != -272716322 )
          v17 = -2147024873;
        v25 = v17;
      }
      if ( v17 < 0 || v27 == 0 )
LABEL_30:
        v18 = &CBaseStringT<unsigned short>::m_EmptyString;
      IsUserProfileConnected = RdVhd::Uvhd::CUvhdProfileManager::IsUserProfileConnected(v18, &v31);
      if ( IsUserProfileConnected >= 0 )
      {
        CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v24);
        goto LABEL_44;
      }
      if ( this != (UvhdControlChannel::CUvhdControlGuest *)-368LL )
      {
        CBaseStringT<unsigned short>::Append((UvhdControlChannel::CUvhdControlGuest *)((char *)this + 368), L" ; ", 3u);
        CBaseStringT<unsigned short>::Append(
          (UvhdControlChannel::CUvhdControlGuest *)((char *)this + 368),
          L"UvhdControlChannel::Process_UvhdIsProfileConnectedMessage: CUvhdProfileManager::IsUserProfileConnected() FAILED",
          0x6Fu);
      }
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_39;
      }
      v16 = 90;
    }
    else
    {
      if ( this != (UvhdControlChannel::CUvhdControlGuest *)-368LL )
      {
        CBaseStringT<unsigned short>::Append((UvhdControlChannel::CUvhdControlGuest *)((char *)this + 368), L" ; ", 3u);
        CBaseStringT<unsigned short>::Append(
          (UvhdControlChannel::CUvhdControlGuest *)((char *)this + 368),
          L"UvhdControlChannel::Process_UvhdIsProfileConnectedMessage: WaitForProfileSvcStart() FAILED",
          0x5Au);
      }
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_39;
      }
      v16 = 89;
    }
  }
  else
  {
    if ( this != (UvhdControlChannel::CUvhdControlGuest *)-368LL )
    {
      CBaseStringT<unsigned short>::Append((UvhdControlChannel::CUvhdControlGuest *)((char *)this + 368), L" ; ", 3u);
      CBaseStringT<unsigned short>::Append(
        (UvhdControlChannel::CUvhdControlGuest *)((char *)this + 368),
        L"UvhdControlChannel::Process_UvhdIsProfileConnectedMessage: strUserSid.Set() FAILED",
        0x52u);
    }
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_39;
    }
    v16 = 88;
  }
  WPP_SF_d(
    *((_QWORD *)v15 + 2),
    v16,
    &WPP_1d475a7f861134423df5d8b387d44293_Traceguids,
    (unsigned int)IsUserProfileConnected);
LABEL_39:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v24);
  v8 = WPP_GLOBAL_Control;
LABEL_40:
  if ( v8 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)v8 + 28) & 1) != 0
    && *((_BYTE *)v8 + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)v8 + 2),
      93,
      &WPP_1d475a7f861134423df5d8b387d44293_Traceguids,
      (unsigned int)IsUserProfileConnected);
  }
LABEL_44:
  if ( *((int *)this + 94) >= 0 )
  {
    v8 = *((RdVhd::Uvhd::CDirectoryHelper **)this + 49);
    if ( v8 == nullptr || *(_DWORD *)((char *)v8 + 2 * *((unsigned int *)this + 97)) == -272716322 )
    {
      if ( *((_DWORD *)this + 96) != 0 )
      {
        v10 = *((unsigned __int16 **)this + 49);
        if ( v8 == nullptr )
          v10 = (unsigned __int16 *)&LocaleName;
      }
    }
    else
    {
      *((_DWORD *)this + 94) = -2147024873;
    }
  }
  v19 = UvhdControlChannel::CUvhdControlGuest::PostProfileConnectedResultToHost(
          v8,
          a2,
          v31,
          IsUserProfileConnected,
          v10);
  if ( v19 < 0
    && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      94,
      &WPP_1d475a7f861134423df5d8b387d44293_Traceguids,
      (unsigned int)v19);
  }
  v20 = GetTickCount();
  v21 = v20 - TickCount;
  if ( v20 < TickCount )
    v21 = v20 - TickCount - 1;
  LODWORD(Src) = v21 / 0x3E8;
  _TraceNrmRdvVmEx(
    L"PERF",
    0,
    L"%s time elapsed: %i.%03i sec",
    L"UvhdControlChannel::CUvhdControlGuest::Process_UvhdIsProfileConnectedMessage()",
    Src,
    v21 % 0x3E8);
  return (unsigned int)IsUserProfileConnected;
}

// ==================== 0x1800171b0: UvhdControlChannel::CUvhdControlGuest::Process_UvhdProfileConnectMessage(ulong,ulong,uchar * const) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall UvhdControlChannel::CUvhdControlGuest::Process_UvhdProfileConnectMessage(
        UvhdControlChannel::CUvhdControlGuest *this,
        int a2,
        unsigned int a3,
        unsigned __int8 *const a4)
{
  CVdiUvhdConfigurationProvider *v8; // rsi
  RdVhd::Uvhd::CDirectoryHelper **v9; // rcx
  unsigned __int16 *v10; // r12
  int v11; // ebx
  unsigned int v12; // r8d
  const unsigned __int16 *v13; // rdx
  RdVhd::Uvhd::CDirectoryHelper *v14; // rcx
  __int64 v15; // rdx
  const unsigned __int16 *v16; // rdx
  const unsigned __int16 *v17; // rdx
  int v18; // ecx
  unsigned __int16 *v19; // rbx
  char *v20; // rax
  CVdiUvhdConfigurationProvider *v21; // rdi
  RdVhd::Uvhd::CDirectoryHelper *v22; // rcx
  __int64 v23; // rdx
  UvhdControlChannel::CUvhdControlGuest *v24; // rcx
  unsigned int v25; // r15d
  int v26; // ecx
  const unsigned __int16 *v27; // rdx
  int v28; // ecx
  unsigned __int16 *v29; // r10
  RdVhd::Uvhd::CDirectoryHelper *v30; // rcx
  int v31; // eax
  DWORD v32; // eax
  unsigned int v33; // r8d
  __int64 v35; // [rsp+20h] [rbp-69h]
  unsigned __int16 *v36; // [rsp+28h] [rbp-61h]
  void **v37; // [rsp+30h] [rbp-59h] BYREF
  __int128 v38; // [rsp+38h] [rbp-51h]
  unsigned __int16 *v39; // [rsp+48h] [rbp-41h]
  int v40; // [rsp+50h] [rbp-39h]
  void **v41; // [rsp+58h] [rbp-31h] BYREF
  int v42; // [rsp+60h] [rbp-29h]
  __int64 v43; // [rsp+64h] [rbp-25h]
  int v44; // [rsp+6Ch] [rbp-1Dh]
  const unsigned __int16 *v45; // [rsp+70h] [rbp-19h]
  int v46; // [rsp+78h] [rbp-11h]
  void **v47; // [rsp+80h] [rbp-9h] BYREF
  int v48; // [rsp+88h] [rbp-1h]
  __int64 v49; // [rsp+8Ch] [rbp+3h]
  int v50; // [rsp+94h] [rbp+Bh]
  unsigned __int16 *Src; // [rsp+98h] [rbp+Fh]
  int v52; // [rsp+A0h] [rbp+17h]
  char *v53; // [rsp+A8h] [rbp+1Fh]
  int v54; // [rsp+F0h] [rbp+67h] BYREF
  DWORD TickCount; // [rsp+108h] [rbp+7Fh]

  v8 = nullptr;
  v54 = 0;
  TickCount = GetTickCount();
  v10 = &CBaseStringT<unsigned short>::m_EmptyString;
  if ( a4 == nullptr )
  {
    v9 = (RdVhd::Uvhd::CDirectoryHelper **)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        52,
        &WPP_1d475a7f861134423df5d8b387d44293_Traceguids,
        L"pbMessageBytes");
      v9 = (RdVhd::Uvhd::CDirectoryHelper **)WPP_GLOBAL_Control;
    }
    v11 = -2147024809;
    goto LABEL_101;
  }
  if ( a3 < 0x18
    || (v12 = *((_DWORD *)a4 + 1),
        (_DWORD)(v9 = (RdVhd::Uvhd::CDirectoryHelper **)(2 * (*((_DWORD *)a4 + 3) + v12 + *((_DWORD *)a4 + 5)) + 24)) != a3) )
  {
    v11 = 13;
    goto LABEL_85;
  }
  v47 = &CBaseStringT<unsigned short>::`vftable';
  v49 = 128;
  Src = nullptr;
  v50 = 0;
  v52 = 0x8000000;
  v41 = &CBaseStringT<unsigned short>::`vftable';
  v43 = 128;
  v45 = nullptr;
  v44 = 0;
  v46 = 0x8000000;
  v42 = 0;
  v37 = &CBaseStringT<unsigned short>::`vftable';
  *(_QWORD *)((char *)&v38 + 4) = 128;
  v39 = nullptr;
  HIDWORD(v38) = 0;
  v40 = 0x8000000;
  LODWORD(v38) = 0;
  v13 = (const unsigned __int16 *)&a4[*(unsigned int *)a4];
  v48 = 0;
  v11 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v47, v13, v12);
  if ( v11 >= 0 )
  {
    v16 = (const unsigned __int16 *)&a4[*((unsigned int *)a4 + 2)];
    HIDWORD(v43) = 0;
    v42 = 0;
    v11 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v41, v16, *((_DWORD *)a4 + 3));
    if ( v11 < 0 )
    {
      if ( this != (UvhdControlChannel::CUvhdControlGuest *)-368LL )
      {
        CBaseStringT<unsigned short>::Append((UvhdControlChannel::CUvhdControlGuest *)((char *)this + 368), L" ; ", 3u);
        CBaseStringT<unsigned short>::Append(
          (UvhdControlChannel::CUvhdControlGuest *)((char *)this + 368),
          L"UvhdControlChannel::Process_UvhdProfileConnectMessage: strUserName.Set() FAILED",
          0x4Fu);
      }
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_100;
      }
      v15 = 54;
      goto LABEL_16;
    }
    v17 = (const unsigned __int16 *)&a4[*((unsigned int *)a4 + 4)];
    DWORD2(v38) = 0;
    LODWORD(v38) = 0;
    v11 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v37, v17, *((_DWORD *)a4 + 5));
    if ( v11 < 0 )
    {
      if ( this != (UvhdControlChannel::CUvhdControlGuest *)-368LL )
      {
        CBaseStringT<unsigned short>::Append((UvhdControlChannel::CUvhdControlGuest *)((char *)this + 368), L" ; ", 3u);
        CBaseStringT<unsigned short>::Append(
          (UvhdControlChannel::CUvhdControlGuest *)((char *)this + 368),
          L"UvhdControlChannel::Process_UvhdProfileConnectMessage: strRoamingPolicy.Set() FAILED",
          0x54u);
      }
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_100;
      }
      v15 = 55;
      goto LABEL_16;
    }
    v18 = v38;
    if ( (int)v38 < 0 )
      goto LABEL_39;
    v19 = v39;
    if ( v39 != nullptr )
    {
      if ( *(_DWORD *)&v39[HIDWORD(v38)] != -272716322 )
        v18 = -2147024873;
      LODWORD(v38) = v18;
    }
    if ( v18 < 0 || DWORD2(v38) == 0 )
LABEL_39:
      v19 = &CBaseStringT<unsigned short>::m_EmptyString;
    v8 = nullptr;
    v20 = (char *)operator new(0x38u);
    v21 = (CVdiUvhdConfigurationProvider *)v20;
    v53 = v20;
    if ( v20 == nullptr )
    {
      v11 = -2147024882;
      v25 = 0x8007000E;
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          12,
          &WPP_8bc6a86932a43346ea6b438c0e6b1542_Traceguids,
          2147942414LL);
LABEL_93:
        v30 = WPP_GLOBAL_Control;
      }
      if ( this != (UvhdControlChannel::CUvhdControlGuest *)-368LL )
      {
        CBaseStringT<unsigned short>::Append((UvhdControlChannel::CUvhdControlGuest *)((char *)this + 368), L" ; ", 3u);
        CBaseStringT<unsigned short>::Append(
          (UvhdControlChannel::CUvhdControlGuest *)((char *)this + 368),
          L"UvhdControlChannel::Process_UvhdProfileConnectMessage: CVdiUvhdConfigurationProvider::CreateInstance() FAILED",
          0x6Du);
        v30 = WPP_GLOBAL_Control;
      }
      if ( v30 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)v30 + 28) & 1) != 0
        && *((_BYTE *)v30 + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)v30 + 2), 56, &WPP_1d475a7f861134423df5d8b387d44293_Traceguids, v25);
      }
      goto LABEL_100;
    }
    *(_QWORD *)v20 = &CVdiUvhdConfigurationProvider::`vftable';
    *((_DWORD *)v20 + 2) = 0;
    *((_QWORD *)v20 + 2) = &CBaseStringT<unsigned short>::`vftable';
    *(_QWORD *)(v20 + 28) = 128;
    *((_QWORD *)v20 + 5) = 0;
    *((_DWORD *)v20 + 9) = 0;
    *((_DWORD *)v20 + 12) = 0x8000000;
    *((_DWORD *)v20 + 6) = 0;
    v11 = CVdiUvhdConfigurationProvider::Initialize((CVdiUvhdConfigurationProvider *)v20, 1, v19);
    if ( v11 >= 0 )
    {
      v11 = CVdiUvhdConfigurationProvider::SaveUvhdEnabledInRegistry(v21);
      if ( v11 >= 0 )
      {
        v8 = v21;
        v11 = UvhdControlChannel::CUvhdControlGuest::WaitForProfileSvcStart(v24);
        if ( v11 >= 0 )
        {
          v26 = v42;
          if ( v42 < 0 )
            goto LABEL_68;
          v27 = v45;
          if ( v45 != nullptr )
          {
            if ( *(_DWORD *)&v45[v44] != -272716322 )
              v26 = -2147024873;
            v42 = v26;
          }
          if ( v26 < 0 || HIDWORD(v43) == 0 )
LABEL_68:
            v27 = &CBaseStringT<unsigned short>::m_EmptyString;
          v28 = v48;
          if ( v48 < 0 )
            goto LABEL_76;
          v29 = Src;
          if ( Src != nullptr )
          {
            if ( *(_DWORD *)&Src[v50] != -272716322 )
              v28 = -2147024873;
            v48 = v28;
          }
          if ( v28 < 0 || HIDWORD(v49) == 0 )
LABEL_76:
            v29 = &CBaseStringT<unsigned short>::m_EmptyString;
          v11 = RdVhd::Uvhd::CUvhdProfileManager::ConnectUserProfileVhd(v29, v27, v21, &v54);
          if ( v11 >= 0 )
          {
            CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v37);
            CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v41);
            CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v47);
            goto LABEL_85;
          }
          if ( this != (UvhdControlChannel::CUvhdControlGuest *)-368LL )
          {
            CBaseStringT<unsigned short>::Append(
              (UvhdControlChannel::CUvhdControlGuest *)((char *)this + 368),
              L" ; ",
              3u);
            CBaseStringT<unsigned short>::Append(
              (UvhdControlChannel::CUvhdControlGuest *)((char *)this + 368),
              L"UvhdControlChannel::Process_UvhdProfileConnectMessage: CUvhdProfileManager::ConnectUserProfileVhd() FAILED",
              0x6Au);
          }
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_100;
          }
          v15 = 58;
        }
        else
        {
          if ( this != (UvhdControlChannel::CUvhdControlGuest *)-368LL )
          {
            CBaseStringT<unsigned short>::Append(
              (UvhdControlChannel::CUvhdControlGuest *)((char *)this + 368),
              L" ; ",
              3u);
            CBaseStringT<unsigned short>::Append(
              (UvhdControlChannel::CUvhdControlGuest *)((char *)this + 368),
              L"UvhdControlChannel::Process_UvhdProfileConnectMessage: WaitForProfileSvcStart() FAILED",
              0x56u);
          }
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_100;
          }
          v15 = 57;
        }
        goto LABEL_16;
      }
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_52;
      }
      v23 = 14;
    }
    else
    {
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_52;
      }
      v23 = 13;
    }
    WPP_SF_d(*((_QWORD *)v22 + 2), v23, &WPP_8bc6a86932a43346ea6b438c0e6b1542_Traceguids, (unsigned int)v11);
LABEL_52:
    (**(void (__fastcall ***)(CVdiUvhdConfigurationProvider *, __int64))v21)(v21, 1);
    v25 = v11;
    goto LABEL_93;
  }
  if ( this != (UvhdControlChannel::CUvhdControlGuest *)-368LL )
  {
    CBaseStringT<unsigned short>::Append((UvhdControlChannel::CUvhdControlGuest *)((char *)this + 368), L" ; ", 3u);
    CBaseStringT<unsigned short>::Append(
      (UvhdControlChannel::CUvhdControlGuest *)((char *)this + 368),
      L"UvhdControlChannel::Process_UvhdProfileConnectMessage: strUserSid.Set() FAILED",
      0x4Eu);
  }
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v15 = 53;
LABEL_16:
    WPP_SF_d(*((_QWORD *)v14 + 2), v15, &WPP_1d475a7f861134423df5d8b387d44293_Traceguids, (unsigned int)v11);
  }
LABEL_100:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v37);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v41);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v47);
  v9 = (RdVhd::Uvhd::CDirectoryHelper **)WPP_GLOBAL_Control;
LABEL_101:
  if ( v9 != &WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 1) != 0 && *((_BYTE *)v9 + 25) >= 2u )
    WPP_SF_d(v9[2], 61, &WPP_1d475a7f861134423df5d8b387d44293_Traceguids, (unsigned int)v11);
LABEL_85:
  if ( *((int *)this + 94) >= 0 )
  {
    v9 = *((RdVhd::Uvhd::CDirectoryHelper ***)this + 49);
    if ( v9 == nullptr || *(_DWORD *)((char *)v9 + 2 * *((unsigned int *)this + 97)) == -272716322 )
    {
      if ( *((_DWORD *)this + 96) != 0 )
      {
        v10 = *((unsigned __int16 **)this + 49);
        if ( v9 == nullptr )
          v10 = (unsigned __int16 *)&LocaleName;
      }
    }
    else
    {
      *((_DWORD *)this + 94) = -2147024873;
    }
  }
  v31 = UvhdControlChannel::CUvhdControlGuest::PostUvhdResultToHost(
          (UvhdControlChannel::CUvhdControlGuest *)v9,
          2,
          a2,
          v11,
          v54,
          v10);
  if ( v31 < 0
    && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      62,
      &WPP_1d475a7f861134423df5d8b387d44293_Traceguids,
      (unsigned int)v31);
  }
  if ( v8 != nullptr )
    (**(void (__fastcall ***)(CVdiUvhdConfigurationProvider *, __int64))v8)(v8, 1);
  v32 = GetTickCount();
  v33 = v32 - TickCount;
  if ( v32 < TickCount )
    v33 = v32 - TickCount - 1;
  LODWORD(v36) = v33 % 0x3E8;
  LODWORD(v35) = v33 / 0x3E8;
  _TraceNrmRdvVmEx(
    L"PERF",
    0,
    L"%s time elapsed: %i.%03i sec",
    L"UvhdControlChannel::CUvhdControlGuest::Process_UvhdProfileConnectMessage()",
    v35,
    v36,
    v37,
    v38);
  return (unsigned int)v11;
}

// ==================== 0x1800179b0: UvhdControlChannel::CUvhdControlGuest::Process_UvhdProfileDisconnectMessage(ulong,ulong,uchar * const) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall UvhdControlChannel::CUvhdControlGuest::Process_UvhdProfileDisconnectMessage(
        UvhdControlChannel::CUvhdControlGuest *this,
        unsigned int a2,
        unsigned int a3,
        unsigned __int8 *const a4)
{
  RdVhd::Uvhd::IUvhdConfigurationProvider *v7; // rbx
  RdVhd::Uvhd::CDirectoryHelper *v8; // rcx
  unsigned __int16 *v9; // r13
  int v10; // edi
  unsigned int v11; // r8d
  const unsigned __int16 *v12; // rdx
  UvhdControlChannel::CUvhdControlGuest *v13; // rcx
  RdVhd::Uvhd::CDirectoryHelper *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r9
  const unsigned __int16 *v17; // r14
  int v18; // r12d
  int v19; // esi
  int v20; // edi
  const unsigned __int16 *v21; // rdx
  char *v22; // rax
  UvhdControlChannel::CUvhdControlGuest *v23; // rcx
  int v24; // eax
  void *v25; // rdx
  RdVhd::Uvhd::CDirectoryHelper *v26; // rcx
  int v27; // eax
  DWORD v28; // eax
  unsigned int v29; // r8d
  __int64 v31; // [rsp+20h] [rbp-50h]
  PVOID pvData; // [rsp+28h] [rbp-48h]
  DWORD TickCount; // [rsp+40h] [rbp-30h]
  void **v34; // [rsp+48h] [rbp-28h] BYREF
  int v35; // [rsp+50h] [rbp-20h]
  int v36; // [rsp+54h] [rbp-1Ch]
  int v37; // [rsp+58h] [rbp-18h]
  _DWORD v38[5]; // [rsp+5Ch] [rbp-14h] BYREF
  char *v39; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v40; // [rsp+B8h] [rbp+48h]
  DWORD pcbData; // [rsp+C8h] [rbp+58h] BYREF

  v40 = a2;
  v7 = nullptr;
  TickCount = GetTickCount();
  v9 = &CBaseStringT<unsigned short>::m_EmptyString;
  if ( a4 == nullptr )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        65,
        &WPP_1d475a7f861134423df5d8b387d44293_Traceguids,
        L"pbMessageBytes");
      v8 = WPP_GLOBAL_Control;
    }
    v10 = -2147024809;
    goto LABEL_68;
  }
  if ( a3 < 8 || (v11 = *((_DWORD *)a4 + 1), 2 * v11 + 8 != a3) )
  {
    v10 = 13;
    goto LABEL_52;
  }
  v34 = &CBaseStringT<unsigned short>::`vftable';
  v36 = 128;
  memset(v38, 0, 12);
  v38[3] = 0x8000000;
  v12 = (const unsigned __int16 *)&a4[*(unsigned int *)a4];
  v37 = 0;
  v35 = 0;
  v10 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v34, v12, v11);
  if ( v10 < 0 )
  {
    if ( this != (UvhdControlChannel::CUvhdControlGuest *)-368LL )
    {
      CBaseStringT<unsigned short>::Append((UvhdControlChannel::CUvhdControlGuest *)((char *)this + 368), L" ; ", 3u);
      CBaseStringT<unsigned short>::Append(
        (UvhdControlChannel::CUvhdControlGuest *)((char *)this + 368),
        L"UvhdControlChannel::Process_UvhdProfileDisconnectMessage: strUserSid.Set() FAILED",
        0x51u);
    }
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_18;
    }
    v15 = 66;
    goto LABEL_16;
  }
  v17 = *(const unsigned __int16 **)&v38[1];
  v18 = v37;
  v19 = v35;
  v20 = 0;
  if ( v35 < 0 )
    goto LABEL_26;
  if ( *(_QWORD *)&v38[1] != 0 )
  {
    if ( *(_DWORD *)(*(_QWORD *)&v38[1] + 2LL * v38[0]) != -272716322 )
      v19 = -2147024873;
    v35 = v19;
  }
  if ( v19 < 0 || (v21 = *(const unsigned __int16 **)&v38[1], v37 == 0) )
LABEL_26:
    v21 = &CBaseStringT<unsigned short>::m_EmptyString;
  UvhdControlChannel::CUvhdControlGuest::RemoveUserFromRdvGroup(v13, v21);
  v22 = (char *)operator new(0x38u);
  v7 = (RdVhd::Uvhd::IUvhdConfigurationProvider *)v22;
  v39 = v22;
  if ( v22 == nullptr )
  {
    v10 = -2147024882;
    v26 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 18, &WPP_8bc6a86932a43346ea6b438c0e6b1542_Traceguids, 2147942414LL);
      v26 = WPP_GLOBAL_Control;
    }
    if ( this != (UvhdControlChannel::CUvhdControlGuest *)-368LL )
    {
      CBaseStringT<unsigned short>::Append((UvhdControlChannel::CUvhdControlGuest *)((char *)this + 368), L" ; ", 3u);
      CBaseStringT<unsigned short>::Append(
        (UvhdControlChannel::CUvhdControlGuest *)((char *)this + 368),
        L"UvhdControlChannel::Process_UvhdProfileDisconnectMessage: CVdiUvhdConfigurationProvider::CreateInstanceForDisconnect() FAILED",
        0x7Du);
      v26 = WPP_GLOBAL_Control;
    }
    if ( v26 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)v26 + 28) & 1) != 0
      && *((_BYTE *)v26 + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)v26 + 2), 67, &WPP_1d475a7f861134423df5d8b387d44293_Traceguids, 2147942414LL);
    }
    CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v34);
    v7 = nullptr;
    goto LABEL_67;
  }
  *(_QWORD *)v22 = &CVdiUvhdConfigurationProvider::`vftable';
  *((_DWORD *)v22 + 2) = 0;
  *((_QWORD *)v22 + 2) = &CBaseStringT<unsigned short>::`vftable';
  *(_QWORD *)(v22 + 28) = 128;
  *((_QWORD *)v22 + 5) = 0;
  *((_DWORD *)v22 + 9) = 0;
  *((_DWORD *)v22 + 12) = 0x8000000;
  *((_DWORD *)v22 + 6) = 0;
  *((_DWORD *)v22 + 2) = 0;
  LODWORD(v39) = 0;
  pcbData = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"System\\CurrentControlSet\\Control\\Terminal Server",
         L"VdiUvhdEnabled",
         0x10u,
         nullptr,
         &v39,
         &pcbData) == 0
    && (_DWORD)v39 != 0 )
  {
    v20 = 1;
  }
  *((_DWORD *)v7 + 2) = v20;
  v24 = UvhdControlChannel::CUvhdControlGuest::WaitForProfileSvcStart(v23);
  v10 = v24;
  if ( v24 >= 0 )
  {
    if ( v19 < 0 )
      goto LABEL_43;
    if ( v17 != nullptr )
    {
      if ( *(_DWORD *)&v17[v38[0]] != -272716322 )
        v19 = -2147024873;
      v35 = v19;
    }
    if ( v19 < 0 || v18 == 0 )
LABEL_43:
      v17 = &CBaseStringT<unsigned short>::m_EmptyString;
    v10 = RdVhd::Uvhd::CUvhdProfileManager::DisconnectUserProfileVhd(v17, v25, v7);
    if ( v10 >= 0 )
    {
      CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v34);
      goto LABEL_52;
    }
    if ( this != (UvhdControlChannel::CUvhdControlGuest *)-368LL )
    {
      CBaseStringT<unsigned short>::Append((UvhdControlChannel::CUvhdControlGuest *)((char *)this + 368), L" ; ", 3u);
      CBaseStringT<unsigned short>::Append(
        (UvhdControlChannel::CUvhdControlGuest *)((char *)this + 368),
        L"UvhdControlChannel::Process_UvhdProfileDisconnectMessage: CUvhdProfileManager::DisconnectUserProfileVhd() FAILED",
        0x70u);
    }
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_18;
    }
    v15 = 69;
LABEL_16:
    v16 = (unsigned int)v10;
    goto LABEL_17;
  }
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v15 = 68;
    v16 = (unsigned int)v24;
LABEL_17:
    WPP_SF_d(*((_QWORD *)v14 + 2), v15, &WPP_1d475a7f861134423df5d8b387d44293_Traceguids, v16);
  }
LABEL_18:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v34);
LABEL_67:
  v8 = WPP_GLOBAL_Control;
LABEL_68:
  if ( v8 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)v8 + 28) & 1) != 0
    && *((_BYTE *)v8 + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)v8 + 2), 72, &WPP_1d475a7f861134423df5d8b387d44293_Traceguids, (unsigned int)v10);
  }
LABEL_52:
  if ( *((int *)this + 94) >= 0 )
  {
    v8 = *((RdVhd::Uvhd::CDirectoryHelper **)this + 49);
    if ( v8 == nullptr || *(_DWORD *)((char *)v8 + 2 * *((unsigned int *)this + 97)) == -272716322 )
    {
      if ( *((_DWORD *)this + 96) != 0 )
      {
        v9 = *((unsigned __int16 **)this + 49);
        if ( v8 == nullptr )
          v9 = (unsigned __int16 *)&LocaleName;
      }
    }
    else
    {
      *((_DWORD *)this + 94) = -2147024873;
    }
  }
  v27 = UvhdControlChannel::CUvhdControlGuest::PostUvhdResultToHost(v8, 4, v40, v10, 0, v9);
  if ( v27 < 0
    && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      73,
      &WPP_1d475a7f861134423df5d8b387d44293_Traceguids,
      (unsigned int)v27);
  }
  if ( v7 != nullptr )
    (**(void (__fastcall ***)(RdVhd::Uvhd::IUvhdConfigurationProvider *, __int64))v7)(v7, 1);
  v28 = GetTickCount();
  v29 = v28 - TickCount;
  if ( v28 < TickCount )
    v29 = v28 - TickCount - 1;
  LODWORD(pvData) = v29 % 0x3E8;
  LODWORD(v31) = v29 / 0x3E8;
  _TraceNrmRdvVmEx(
    L"PERF",
    0,
    L"%s time elapsed: %i.%03i sec",
    L"UvhdControlChannel::CUvhdControlGuest::Process_UvhdProfileDisconnectMessage()",
    v31,
    pvData);
  return (unsigned int)v10;
}

// ==================== 0x180017f4c: UvhdControlChannel::CUvhdControlGuest::RemoveUserFromRdvGroup(ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall UvhdControlChannel::CUvhdControlGuest::RemoveUserFromRdvGroup(
        UvhdControlChannel::CUvhdControlGuest *this,
        const unsigned __int16 *a2)
{
  RdVhd::Uvhd::CDirectoryHelper *v3; // rcx
  __int64 v4; // rdx
  const wchar_t *v5; // r9
  int WellKnownAccountName; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  __int64 v8; // rdx
  signed int LastError; // eax
  int v10; // ecx
  const WCHAR *v11; // rdx
  signed int v12; // eax
  void **v14; // [rsp+30h] [rbp-30h] BYREF
  int v15; // [rsp+38h] [rbp-28h]
  __int64 v16; // [rsp+3Ch] [rbp-24h]
  int v17; // [rsp+44h] [rbp-1Ch]
  const WCHAR *v18; // [rsp+48h] [rbp-18h]
  int v19; // [rsp+50h] [rbp-10h]
  PSID Sid; // [rsp+80h] [rbp+20h] BYREF
  PSID buf; // [rsp+88h] [rbp+28h] BYREF

  Sid = nullptr;
  v14 = &CBaseStringT<unsigned short>::`vftable';
  v16 = 128;
  v18 = nullptr;
  v17 = 0;
  v19 = 0x8000000;
  v15 = 0;
  buf = nullptr;
  if ( a2 == nullptr )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v4 = 100;
      v5 = L"szUserSID cannot be NULL";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v3 + 2), v4, &WPP_1d475a7f861134423df5d8b387d44293_Traceguids, v5);
    }
LABEL_7:
    WellKnownAccountName = -2147024809;
    goto LABEL_45;
  }
  if ( *a2 == 0 )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v4 = 101;
    v5 = L"szUserSID cannot be an empty string";
    goto LABEL_6;
  }
  WellKnownAccountName = UvhdControlChannel::CUvhdControlGuest::GetWellKnownAccountName(
                           this,
                           (WELL_KNOWN_SID_TYPE)a2,
                           (CBaseStringT<unsigned short> *)&v14);
  if ( WellKnownAccountName >= 0 )
  {
    if ( ConvertStringSidToSidW(a2, &Sid) )
      goto LABEL_26;
    LastError = GetLastError();
    WellKnownAccountName = LastError;
    if ( LastError > 0 )
      WellKnownAccountName = (unsigned __int16)LastError | 0x80070000;
    if ( WellKnownAccountName >= 0 )
    {
LABEL_26:
      buf = Sid;
      v10 = v15;
      if ( v15 < 0 )
        goto LABEL_33;
      v11 = v18;
      if ( v18 != nullptr )
      {
        if ( *(_DWORD *)&v18[v17] != -272716322 )
          v10 = -2147024873;
        v15 = v10;
      }
      if ( v10 < 0 || HIDWORD(v16) == 0 )
LABEL_33:
        v11 = &CBaseStringT<unsigned short>::m_EmptyString;
      v12 = NetLocalGroupDelMembers(nullptr, v11, 0, (LPBYTE)&buf, 1u);
      if ( v12 != 0 )
      {
        if ( v12 == 1377 )
        {
          WellKnownAccountName = 1;
          goto LABEL_45;
        }
        if ( v12 > 0 )
          WellKnownAccountName = (unsigned __int16)v12 | 0x80070000;
        else
          WellKnownAccountName = v12;
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(L"RDVVMT");
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_45;
        }
        v8 = 104;
        goto LABEL_44;
      }
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(L"RDVVMT");
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 103;
        goto LABEL_44;
      }
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(L"RDVVMT");
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 102;
LABEL_44:
      WPP_SF_d(
        *((_QWORD *)v7 + 2),
        v8,
        &WPP_1d475a7f861134423df5d8b387d44293_Traceguids,
        (unsigned int)WellKnownAccountName);
    }
  }
LABEL_45:
  if ( Sid != nullptr )
    LocalFree(Sid);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v14);
  return (unsigned int)WellKnownAccountName;
}

// ==================== 0x180018200: UvhdControlChannel::CUvhdControlGuest::ServiceNotifyCallback(void *) ====================
static void __fastcall UvhdControlChannel::CUvhdControlGuest::ServiceNotifyCallback(_QWORD *a1)
{
  void *v1; // rcx

  v1 = (void *)a1[2];
  if ( v1 != nullptr )
    SetEvent(v1);
}

// ==================== 0x180018228: UvhdControlChannel::CUvhdControlGuest::StartDependentService(ushort const *) ====================
__int64 __fastcall UvhdControlChannel::CUvhdControlGuest::StartDependentService(
        UvhdControlChannel::CUvhdControlGuest *this,
        const unsigned __int16 *a2)
{
  HANDLE EventW; // rsi
  SC_HANDLE v3; // r14
  signed int LastError; // eax
  signed int dwNotificationStatus; // ebx
  SC_HANDLE v6; // rdi
  signed int v7; // eax
  signed int v8; // eax
  RdVhd::Uvhd::CDirectoryHelper *v9; // rcx
  __int64 v10; // rdx
  signed int v11; // eax
  signed int v12; // eax
  signed int v13; // eax
  SERVICE_NOTIFY_2W pNotifyBuffer; // [rsp+28h] [rbp-39h] BYREF
  struct _SERVICE_STATUS ServiceStatus; // [rsp+78h] [rbp+17h] BYREF

  memset(&ServiceStatus, 0, sizeof(ServiceStatus));
  memset_0(&pNotifyBuffer, 0, sizeof(pNotifyBuffer));
  EventW = nullptr;
  v3 = OpenSCManagerW(nullptr, nullptr, 1u);
  if ( v3 == nullptr )
  {
    LastError = GetLastError();
    dwNotificationStatus = LastError;
    if ( LastError > 0 )
      dwNotificationStatus = (unsigned __int16)LastError | 0x80070000;
    if ( dwNotificationStatus < 0 )
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          113,
          &WPP_1d475a7f861134423df5d8b387d44293_Traceguids,
          (unsigned int)dwNotificationStatus);
      }
      return (unsigned int)dwNotificationStatus;
    }
  }
  v6 = OpenServiceW(v3, L"ProfSvc", 0x15u);
  if ( v6 == nullptr )
  {
    v7 = GetLastError();
    dwNotificationStatus = v7;
    if ( v7 > 0 )
      dwNotificationStatus = (unsigned __int16)v7 | 0x80070000;
    if ( dwNotificationStatus < 0 )
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          114,
          &WPP_1d475a7f861134423df5d8b387d44293_Traceguids,
          (unsigned int)dwNotificationStatus);
      }
LABEL_71:
      if ( v3 != nullptr )
        CloseServiceHandle(v3);
      if ( EventW != nullptr )
        CloseHandle(EventW);
      return (unsigned int)dwNotificationStatus;
    }
  }
  if ( QueryServiceStatus(v6, &ServiceStatus) && ServiceStatus.dwCurrentState == 4 )
    goto LABEL_19;
  if ( !StartServiceW(v6, 0, nullptr) )
  {
    v8 = GetLastError();
    dwNotificationStatus = v8;
    if ( v8 > 0 )
      dwNotificationStatus = (unsigned __int16)v8 | 0x80070000;
    if ( dwNotificationStatus < 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v10 = 115;
LABEL_68:
        WPP_SF_d(
          *((_QWORD *)v9 + 2),
          v10,
          &WPP_1d475a7f861134423df5d8b387d44293_Traceguids,
          (unsigned int)dwNotificationStatus);
        goto LABEL_69;
      }
      goto LABEL_69;
    }
  }
  if ( !QueryServiceStatus(v6, &ServiceStatus) || ServiceStatus.dwCurrentState != 4 )
  {
    EventW = CreateEventW(nullptr, false, false, nullptr);
    if ( EventW == nullptr )
    {
      v11 = GetLastError();
      dwNotificationStatus = v11;
      if ( v11 > 0 )
        dwNotificationStatus = (unsigned __int16)v11 | 0x80070000;
      if ( dwNotificationStatus < 0 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v10 = 116;
          goto LABEL_68;
        }
LABEL_69:
        if ( v6 != nullptr )
          CloseServiceHandle(v6);
        goto LABEL_71;
      }
    }
    pNotifyBuffer.dwVersion = 2;
    pNotifyBuffer.pfnNotifyCallback = (PFN_SC_NOTIFY_CALLBACK)UvhdControlChannel::CUvhdControlGuest::ServiceNotifyCallback;
    pNotifyBuffer.pContext = EventW;
    v12 = NotifyServiceStatusChangeW(v6, 8u, &pNotifyBuffer);
    dwNotificationStatus = v12;
    if ( v12 > 0 )
      dwNotificationStatus = (unsigned __int16)v12 | 0x80070000;
    if ( dwNotificationStatus < 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v10 = 117;
        goto LABEL_68;
      }
      goto LABEL_69;
    }
    if ( WaitForSingleObject(EventW, 0x2710u) == 0 )
    {
LABEL_55:
      if ( pNotifyBuffer.dwNotificationStatus != 0 )
      {
        if ( (int)pNotifyBuffer.dwNotificationStatus > 0 )
          dwNotificationStatus = LOWORD(pNotifyBuffer.dwNotificationStatus) | 0x80070000;
        else
          dwNotificationStatus = pNotifyBuffer.dwNotificationStatus;
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v10 = 119;
          goto LABEL_68;
        }
      }
      else if ( pNotifyBuffer.ServiceStatus.dwCurrentState != 4 )
      {
        dwNotificationStatus = -2147023436;
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v10 = 120;
          goto LABEL_68;
        }
      }
      goto LABEL_69;
    }
    if ( !QueryServiceStatus(v6, &ServiceStatus) || ServiceStatus.dwCurrentState != 4 )
    {
      v13 = GetLastError();
      dwNotificationStatus = v13;
      if ( v13 > 0 )
        dwNotificationStatus = (unsigned __int16)v13 | 0x80070000;
      if ( dwNotificationStatus < 0 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v10 = 118;
          goto LABEL_68;
        }
        goto LABEL_69;
      }
      goto LABEL_55;
    }
  }
LABEL_19:
  dwNotificationStatus = 0;
  goto LABEL_69;
}

// ==================== 0x180018688: UvhdControlChannel::CUvhdControlGuest::WaitForProfileSvcStart(void) ====================
__int64 __fastcall UvhdControlChannel::CUvhdControlGuest::WaitForProfileSvcStart(
        UvhdControlChannel::CUvhdControlGuest *this)
{
  DWORD TickCount; // edi
  const unsigned __int16 *v2; // rdx
  UvhdControlChannel::CUvhdControlGuest *v3; // rcx
  int started; // ebx
  DWORD v5; // eax
  unsigned int v6; // r8d
  unsigned int v8; // [rsp+20h] [rbp-18h]
  unsigned int v9; // [rsp+28h] [rbp-10h]

  TickCount = GetTickCount();
  started = UvhdControlChannel::CUvhdControlGuest::StartDependentService(v3, v2);
  if ( started < 0
    && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      97,
      &WPP_1d475a7f861134423df5d8b387d44293_Traceguids,
      (unsigned int)started);
  }
  v5 = GetTickCount();
  v6 = v5 - TickCount;
  if ( v5 < TickCount )
    v6 = v5 - TickCount - 1;
  v9 = v6 % 0x3E8;
  v8 = v6 / 0x3E8;
  _TraceNrmRdvVmEx(
    L"PERF",
    0,
    L"%s time elapsed: %i.%03i sec",
    L"UvhdControlChannel::CUvhdControlGuest::WaitForProfileSvcStart()",
    v8,
    v9);
  return (unsigned int)started;
}

