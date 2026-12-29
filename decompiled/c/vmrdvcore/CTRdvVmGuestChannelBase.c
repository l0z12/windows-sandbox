// Binary: vmrdvcore.dll
// Group:  CTRdvVmGuestChannelBase.c
// Functions: 4

// ==================== 0x1800046e4: CTRdvVmGuestChannelBase<RdvVmTraceChannel::CRdvVmTraceGuest>::Close(void) ====================
// Hidden C++ exception states: #wind=4
static __int64 __fastcall CTRdvVmGuestChannelBase<RdvVmTraceChannel::CRdvVmTraceGuest>::Close()
{
  int v0; // edi
  RdvVmTraceChannel::CRdvVmTraceGuest *v1; // rax
  struct _RTL_CRITICAL_SECTION *v2; // rbx
  RdVhd::Uvhd::CDirectoryHelper *v3; // rcx
  __int64 v4; // rdx
  struct _RTL_CRITICAL_SECTION *lpCriticalSection; // [rsp+40h] [rbp+18h]

  lpCriticalSection = (struct _RTL_CRITICAL_SECTION *)Singleton::CTSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>::GetLock();
  EnterCriticalSection(lpCriticalSection);
  v0 = 0;
  if ( Singleton::CTSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>::m_pInstance == nullptr )
  {
    v1 = (RdvVmTraceChannel::CRdvVmTraceGuest *)operator new(0x170u);
    if ( v1 != nullptr )
      v1 = RdvVmTraceChannel::CRdvVmTraceGuest::CRdvVmTraceGuest(v1);
    if ( v1 == nullptr )
    {
      v0 = -2147024882;
      v2 = nullptr;
      goto LABEL_9;
    }
    Singleton::CTSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>::m_pInstance = v1;
  }
  v2 = (struct _RTL_CRITICAL_SECTION *)Singleton::CTSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>::m_pInstance;
  if ( Singleton::CTSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>::m_pInstance != nullptr )
    (*(void (__fastcall **)(RdvVmTraceChannel::CRdvVmTraceGuest *))(*(_QWORD *)Singleton::CTSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>::m_pInstance
                                                                  + 8LL))(Singleton::CTSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>::m_pInstance);
LABEL_9:
  if ( lpCriticalSection != nullptr )
    LeaveCriticalSection(lpCriticalSection);
  if ( v0 >= 0 )
  {
    v0 = CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::Close(v2);
    if ( v0 < 0 )
    {
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v4 = 88;
        goto LABEL_21;
      }
    }
  }
  else
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v4 = 87;
LABEL_21:
      WPP_SF_d(*((_QWORD *)v3 + 2), v4, &WPP_d39c107cda733964226133d56631d859_Traceguids, (unsigned int)v0);
    }
  }
  if ( v2 != nullptr )
    ((void (__fastcall *)(struct _RTL_CRITICAL_SECTION *))v2->DebugInfo->ProcessLocksList.Flink)(v2);
  return (unsigned int)v0;
}

// ==================== 0x180004830: CTRdvVmGuestChannelBase<UvhdControlChannel::CUvhdControlGuest>::Close(void) ====================
static __int64 __fastcall CTRdvVmGuestChannelBase<UvhdControlChannel::CUvhdControlGuest>::Close()
{
  int v0; // edi
  UvhdControlChannel::CUvhdControlGuest *v1; // rax
  struct _RTL_CRITICAL_SECTION *v2; // rbx
  RdVhd::Uvhd::CDirectoryHelper *v3; // rcx
  __int64 v4; // rdx
  struct _RTL_CRITICAL_SECTION *lpCriticalSection; // [rsp+40h] [rbp+18h]

  lpCriticalSection = (struct _RTL_CRITICAL_SECTION *)Singleton::CTSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>::GetLock();
  EnterCriticalSection(lpCriticalSection);
  v0 = 0;
  if ( Singleton::CTSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>::m_pInstance == nullptr )
  {
    v1 = (UvhdControlChannel::CUvhdControlGuest *)operator new(0x198u);
    if ( v1 != nullptr )
      v1 = UvhdControlChannel::CUvhdControlGuest::CUvhdControlGuest(v1);
    if ( v1 == nullptr )
    {
      v0 = -2147024882;
      v2 = nullptr;
      goto LABEL_9;
    }
    Singleton::CTSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>::m_pInstance = v1;
  }
  v2 = (struct _RTL_CRITICAL_SECTION *)Singleton::CTSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>::m_pInstance;
  if ( Singleton::CTSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>::m_pInstance != nullptr )
    (*(void (__fastcall **)(UvhdControlChannel::CUvhdControlGuest *))(*(_QWORD *)Singleton::CTSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>::m_pInstance
                                                                    + 8LL))(Singleton::CTSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>::m_pInstance);
LABEL_9:
  if ( lpCriticalSection != nullptr )
    LeaveCriticalSection(lpCriticalSection);
  if ( v0 >= 0 )
  {
    v0 = CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::Close(v2);
    if ( v0 < 0 )
    {
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v4 = 88;
        goto LABEL_21;
      }
    }
  }
  else
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v4 = 87;
LABEL_21:
      WPP_SF_d(*((_QWORD *)v3 + 2), v4, &WPP_d39c107cda733964226133d56631d859_Traceguids, (unsigned int)v0);
    }
  }
  if ( v2 != nullptr )
    ((void (__fastcall *)(struct _RTL_CRITICAL_SECTION *))v2->DebugInfo->ProcessLocksList.Flink)(v2);
  return (unsigned int)v0;
}

// ==================== 0x180015b80: CTRdvVmGuestChannelBase<UvhdControlChannel::CUvhdControlGuest>::PostMessageW(ulong,ulong,ulong,uchar * const) ====================
// Hidden C++ exception states: #wind=4
static __int64 __fastcall CTRdvVmGuestChannelBase<UvhdControlChannel::CUvhdControlGuest>::PostMessageW(
        int a1,
        int a2,
        unsigned int a3,
        unsigned __int8 *const a4)
{
  int v8; // edi
  UvhdControlChannel::CUvhdControlGuest *v9; // rax
  struct _RTL_CRITICAL_SECTION *v10; // rbx
  RdVhd::Uvhd::CDirectoryHelper *v11; // rcx
  __int64 v12; // rdx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+40h] [rbp-28h]

  lpCriticalSection = Singleton::CTSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>::GetLock();
  EnterCriticalSection(lpCriticalSection);
  v8 = 0;
  if ( Singleton::CTSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>::m_pInstance == nullptr )
  {
    v9 = (UvhdControlChannel::CUvhdControlGuest *)operator new(0x198u);
    if ( v9 != nullptr )
      v9 = UvhdControlChannel::CUvhdControlGuest::CUvhdControlGuest(v9);
    if ( v9 == nullptr )
    {
      v8 = -2147024882;
      v10 = nullptr;
      goto LABEL_9;
    }
    Singleton::CTSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>::m_pInstance = v9;
  }
  v10 = (struct _RTL_CRITICAL_SECTION *)Singleton::CTSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>::m_pInstance;
  if ( Singleton::CTSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>::m_pInstance != nullptr )
    (*(void (__fastcall **)(UvhdControlChannel::CUvhdControlGuest *))(*(_QWORD *)Singleton::CTSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>::m_pInstance
                                                                    + 8LL))(Singleton::CTSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>::m_pInstance);
LABEL_9:
  if ( lpCriticalSection != nullptr )
    LeaveCriticalSection(lpCriticalSection);
  if ( v8 >= 0 )
  {
    v8 = CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::PostMessageW(
           v10,
           a1,
           a2,
           a3,
           a4);
    if ( v8 < 0 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v12 = 96;
        goto LABEL_21;
      }
    }
  }
  else
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v12 = 95;
LABEL_21:
      WPP_SF_d(*((_QWORD *)v11 + 2), v12, &WPP_d39c107cda733964226133d56631d859_Traceguids, (unsigned int)v8);
    }
  }
  if ( v10 != nullptr )
    ((void (__fastcall *)(struct _RTL_CRITICAL_SECTION *))v10->DebugInfo->ProcessLocksList.Flink)(v10);
  return (unsigned int)v8;
}

// ==================== 0x180018adc: CTRdvVmGuestChannelBase<RdvVmTraceChannel::CRdvVmTraceGuest>::PostMessageW(ulong,ulong,ulong,uchar * const) ====================
// Hidden C++ exception states: #wind=4
static __int64 __fastcall CTRdvVmGuestChannelBase<RdvVmTraceChannel::CRdvVmTraceGuest>::PostMessageW(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned __int8 *const a4)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // edi
  RdvVmTraceChannel::CRdvVmTraceGuest *v9; // rax
  struct _RTL_CRITICAL_SECTION *v10; // rbx
  RdVhd::Uvhd::CDirectoryHelper *v11; // rcx
  __int64 v12; // rdx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+40h] [rbp-18h]

  lpCriticalSection = Singleton::CTSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>::GetLock();
  EnterCriticalSection(lpCriticalSection);
  v8 = 0;
  if ( Singleton::CTSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>::m_pInstance == nullptr )
  {
    v9 = (RdvVmTraceChannel::CRdvVmTraceGuest *)operator new(0x170u);
    if ( v9 != nullptr )
      v9 = RdvVmTraceChannel::CRdvVmTraceGuest::CRdvVmTraceGuest(v9);
    if ( v9 == nullptr )
    {
      v8 = -2147024882;
      v10 = nullptr;
      goto LABEL_9;
    }
    Singleton::CTSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>::m_pInstance = v9;
  }
  v10 = (struct _RTL_CRITICAL_SECTION *)Singleton::CTSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>::m_pInstance;
  if ( Singleton::CTSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>::m_pInstance != nullptr )
    (*(void (__fastcall **)(RdvVmTraceChannel::CRdvVmTraceGuest *))(*(_QWORD *)Singleton::CTSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>::m_pInstance
                                                                  + 8LL))(Singleton::CTSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>::m_pInstance);
LABEL_9:
  if ( lpCriticalSection != nullptr )
    LeaveCriticalSection(lpCriticalSection);
  if ( v8 >= 0 )
  {
    v8 = CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::PostMessageW(
           v10,
           v6,
           v7,
           a3,
           a4);
    if ( v8 < 0 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v12 = 96;
        goto LABEL_21;
      }
    }
  }
  else
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v12 = 95;
LABEL_21:
      WPP_SF_d(*((_QWORD *)v11 + 2), v12, &WPP_d39c107cda733964226133d56631d859_Traceguids, (unsigned int)v8);
    }
  }
  if ( v10 != nullptr )
    ((void (__fastcall *)(struct _RTL_CRITICAL_SECTION *))v10->DebugInfo->ProcessLocksList.Flink)(v10);
  return (unsigned int)v8;
}

