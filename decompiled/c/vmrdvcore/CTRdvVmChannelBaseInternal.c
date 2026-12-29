// Binary: vmrdvcore.dll
// Group:  CTRdvVmChannelBaseInternal.c
// Functions: 27

// ==================== 0x180003f04: CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::~CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::~CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>(
        CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest, 0>> *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::`vftable'{for `Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>'};
  *((_QWORD *)this + 2) = &CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::`vftable'{for `IRdvVmEndPointSink'};
  v2 = *((_QWORD *)this + 45);
  if ( v2 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  *((_QWORD *)this + 35) = &Queue::CTPtrQueue<CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::CRdvVmDataBlock>::`vftable';
  Queue::CTPtrQueue<CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::CRdvVmDataBlock>::Clear((CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest, 0>> *)((char *)this + 280));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 312));
  *((_QWORD *)this + 26) = &Queue::CTPtrQueue<CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::CRdvVmDataBlock>::`vftable';
  Queue::CTPtrQueue<CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::CRdvVmDataBlock>::Clear((CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest, 0>> *)((char *)this + 208));
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 6);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 3);
  v3 = *((_QWORD *)this + 13);
  if ( v3 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  *(_QWORD *)this = &Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>::`vftable';
  Singleton::CTSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>::GetLock();
  Singleton::CTSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>::m_pInstance = nullptr;
  *(_QWORD *)this = &CBaseUnknown::`vftable';
}

// ==================== 0x180004004: CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::~CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>(void) ====================
void __fastcall CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::~CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>(
        CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest, 0>> *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::`vftable'{for `Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>'};
  *((_QWORD *)this + 2) = &CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::`vftable'{for `IRdvVmEndPointSink'};
  v2 = *((_QWORD *)this + 45);
  if ( v2 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  *((_QWORD *)this + 35) = &Queue::CTPtrQueue<CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::CRdvVmDataBlock>::`vftable';
  Queue::CTPtrQueue<CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::CRdvVmDataBlock>::Clear((CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest, 0>> *)((char *)this + 280));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 312));
  *((_QWORD *)this + 26) = &Queue::CTPtrQueue<CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::CRdvVmDataBlock>::`vftable';
  Queue::CTPtrQueue<CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::CRdvVmDataBlock>::Clear((CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest, 0>> *)((char *)this + 208));
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 6);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 3);
  v3 = *((_QWORD *)this + 13);
  if ( v3 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  *(_QWORD *)this = &Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>::`vftable';
  Singleton::CTSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>::GetLock();
  Singleton::CTSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>::m_pInstance = nullptr;
  *(_QWORD *)this = &CBaseUnknown::`vftable';
}

// ==================== 0x180004440: [thunk]:CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::AddRef`adjustor{16}' (void) ====================
__int64 __fastcall CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::AddRef(
        __int64 a1)
{
  return CAllowList::AddRef((CAllowList *)(a1 - 16));
}

// ==================== 0x180004524: CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::Close(void) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::Close(
        struct _RTL_CRITICAL_SECTION *this)
{
  int v2; // esi
  struct _RTL_CRITICAL_SECTION *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx

  v2 = 0;
  v3 = this + 3;
  EnterCriticalSection(this + 3);
  Queue::CTPtrQueue<CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::CRdvVmDataBlock>::Clear((Queue::CTPtrQueue<class CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest, 0>>::CRdvVmDataBlock> *)((char *)this + 208));
  Queue::CTPtrQueue<CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::CRdvVmDataBlock>::Clear((Queue::CTPtrQueue<class CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest, 0>>::CRdvVmDataBlock> *)(this + 7));
  v4 = *((_QWORD *)this + 45);
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *((_QWORD *)this + 45) = 0;
  v5 = *((_QWORD *)this + 13);
  if ( v5 != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5) == 3
      || (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 32LL))(*((_QWORD *)this + 13)) == 2 )
    {
      *((_DWORD *)this + 28) = 1;
    }
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 32LL))(*((_QWORD *)this + 13)) == 3
      && (v2 = CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::EnsureDrainPumpRunning((CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest, 0>> *)this)) < 0 )
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          12,
          (unsigned int)&WPP_d39c107cda733964226133d56631d859_Traceguids,
          (_DWORD)this + 24,
          v2);
      }
    }
    else
    {
      v2 = CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::InternalClose((CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest, 0>> *)this);
      if ( v2 < 0
        && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          13,
          &WPP_d39c107cda733964226133d56631d859_Traceguids,
          (unsigned int)v2);
      }
    }
  }
  else if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      14,
      &WPP_d39c107cda733964226133d56631d859_Traceguids,
      &this->LockSemaphore);
  }
  if ( v3 != nullptr )
    LeaveCriticalSection(v3);
  return (unsigned int)v2;
}

// ==================== 0x18000497c: CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::DispatchDataBlockToReceiver(CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::CRdvVmDataBlock const *) ====================
__int64 __fastcall CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::DispatchDataBlockToReceiver(
        CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest, 0>> *this,
        const CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest, 0>>::CRdvVmDataBlock *a2)
{
  int v3; // edi
  int v4; // ebp
  __int64 v5; // rax
  _DWORD *v6; // rdx
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  int v8; // edx
  void *v9; // rcx

  v3 = (int)this;
  if ( a2 != nullptr )
  {
    v5 = *(_QWORD *)this;
    if ( *((_DWORD *)a2 + 2) < 0x10u )
    {
      v4 = -2147467259;
      (*(void (__fastcall **)(CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest, 0>> *, __int64, const wchar_t *))(v5 + 56))(
        this,
        2147500037LL,
        L"Incomplete message received.");
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_23;
      }
      v8 = 65;
    }
    else
    {
      v6 = *((_DWORD **)a2 + 2);
      if ( *v6 == -559038737 )
      {
        v4 = (*(__int64 (__fastcall **)(CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest, 0>> *, _QWORD, _QWORD))(v5 + 48))(
               this,
               (unsigned int)v6[1],
               (unsigned int)v6[2]);
        if ( v4 < 0
          && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            63,
            (unsigned int)&WPP_d39c107cda733964226133d56631d859_Traceguids,
            v3 + 24,
            v4);
        }
        goto LABEL_23;
      }
      v4 = -2147467259;
      (*(void (__fastcall **)(CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest, 0>> *, __int64, const wchar_t *))(v5 + 56))(
        this,
        2147500037LL,
        L"Corrupted message received.");
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_23:
        v9 = *((void **)a2 + 2);
        *(_QWORD *)a2 = &CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::CRdvVmDataBlock::`vftable';
        operator delete[](v9);
        operator delete(a2);
        return (unsigned int)v4;
      }
      v8 = 64;
    }
    WPP_SF_Sd(*((_QWORD *)v7 + 2), v8, (unsigned int)&WPP_d39c107cda733964226133d56631d859_Traceguids, v3 + 24, 5);
    goto LABEL_23;
  }
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 62, &WPP_d39c107cda733964226133d56631d859_Traceguids, L"pDataBlock");
  }
  return (unsigned int)-2147024809;
}

// ==================== 0x180004b40: CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::DrainMessageQueues(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::DrainMessageQueues(
        CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest, 0>> *this)
{
  struct _RTL_CRITICAL_SECTION *v2; // rdi
  struct _RTL_CRITICAL_SECTION *v3; // rbx
  _QWORD **v4; // r13
  const CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest, 0>>::CRdvVmDataBlock *v5; // r12
  _QWORD *v6; // rcx
  int v7; // ebp
  unsigned int *v8; // r14
  _QWORD *v9; // rbx
  _QWORD *v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  int v13; // eax

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 168);
  v3 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 240);
  v4 = (_QWORD **)((char *)this + 216);
  while ( 1 )
  {
    EnterCriticalSection(v2);
    EnterCriticalSection(v3);
    v5 = nullptr;
    v6 = *v4;
    if ( *v4 != nullptr )
    {
      v5 = (const CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest, 0>>::CRdvVmDataBlock *)v6[1];
      *v4 = (_QWORD *)*v6;
      operator delete(v6);
      if ( *v4 == nullptr )
        *((_QWORD *)this + 29) = v4;
    }
    if ( v3 != nullptr )
      LeaveCriticalSection(v3);
    v7 = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 312));
    v8 = nullptr;
    v9 = (_QWORD *)((char *)this + 288);
    v10 = *((_QWORD **)this + 36);
    if ( v10 != nullptr )
    {
      v8 = (unsigned int *)v10[1];
      *v9 = *v10;
      operator delete(v10);
      if ( *v9 == 0 )
        *((_QWORD *)this + 38) = v9;
    }
    else
    {
      v7 = 1;
    }
    if ( this != (CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest, 0>> *)-312LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 312));
    if ( v5 == nullptr && v8 == nullptr )
      *((_DWORD *)this + 29) = 0;
    if ( v2 != nullptr )
      LeaveCriticalSection(v2);
    if ( v5 != nullptr )
    {
      v11 = CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::DispatchDataBlockToReceiver(
              this,
              v5);
      v7 = v11;
      if ( v11 < 0
        && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          53,
          (unsigned int)&WPP_d39c107cda733964226133d56631d859_Traceguids,
          (_DWORD)this + 24,
          v11);
      }
    }
    if ( v8 != nullptr )
    {
      v7 = 0;
      EnterCriticalSection((LPCRITICAL_SECTION)this + 3);
      v12 = *((_QWORD *)this + 13);
      if ( v12 != 0 )
      {
        v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v12 + 40LL))(
                v12,
                0,
                *((_QWORD *)v8 + 2),
                v8[2]);
        v7 = v13;
        if ( v13 < 0
          && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            58,
            (unsigned int)&WPP_d39c107cda733964226133d56631d859_Traceguids,
            (_DWORD)this + 24,
            v13);
        }
      }
      else if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 59, &WPP_d39c107cda733964226133d56631d859_Traceguids, 0);
      }
      *(_QWORD *)v8 = &CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::CRdvVmDataBlock::`vftable';
      operator delete[](*((void **)v8 + 2));
      operator delete(v8);
      if ( this != (CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest, 0>> *)-120LL )
        LeaveCriticalSection((LPCRITICAL_SECTION)this + 3);
      if ( v7 < 0
        && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          54,
          (unsigned int)&WPP_d39c107cda733964226133d56631d859_Traceguids,
          (_DWORD)this + 24,
          v7);
      }
    }
    v3 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 240);
    if ( v5 == nullptr )
    {
      v3 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 240);
      if ( v8 == nullptr )
        break;
    }
  }
  return (unsigned int)v7;
}

// ==================== 0x180004e30: CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::DrainPumpWorker(_TP_CALLBACK_INSTANCE *,void *,_TP_WORK *) ====================
void __fastcall CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::DrainPumpWorker(
        PTP_CALLBACK_INSTANCE Instance,
        _DWORD *Context,
        PTP_WORK Work)
{
  int v4; // eax

  if ( Context != nullptr )
  {
    if ( Context[88] != 0 )
      CallbackMayRunLong(Instance);
    if ( *((_QWORD *)Context + 13) == 0
      && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 80, &WPP_d39c107cda733964226133d56631d859_Traceguids, 0);
    }
    v4 = CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::DrainMessageQueues((CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest, 0>> *)Context);
    if ( v4 < 0
      && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        81,
        (unsigned int)&WPP_d39c107cda733964226133d56631d859_Traceguids,
        (_DWORD)Context + 24,
        v4);
    }
  }
  else if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 82, &WPP_d39c107cda733964226133d56631d859_Traceguids, 2147942487LL);
  }
}

// ==================== 0x180004ff0: CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::EnsureDrainPumpRunning(void) ====================
__int64 __fastcall CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::EnsureDrainPumpRunning(
        CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest, 0>> *this)
{
  struct _RTL_CRITICAL_SECTION *v1; // rbx
  struct _TP_WORK *v3; // rcx

  v1 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 168);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  if ( *((_DWORD *)this + 29) == 0 )
  {
    v3 = *((struct _TP_WORK **)this + 20);
    if ( v3 != nullptr )
    {
      *((_DWORD *)this + 29) = 1;
      SubmitThreadpoolWork(v3);
    }
  }
  if ( v1 != nullptr )
    LeaveCriticalSection(v1);
  return 0;
}

// ==================== 0x180005234: CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::InternalClose(void) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::InternalClose(
        CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest, 0>> *this)
{
  int Instance_Export; // ebx
  struct IRdvVmbusTransport *v3; // rcx
  struct _TP_WORK *v4; // rcx
  __int64 v5; // rcx
  struct IRdvVmbusTransport *v7; // [rsp+40h] [rbp+8h] BYREF

  Instance_Export = 0;
  v3 = nullptr;
  v7 = nullptr;
  if ( *((_QWORD *)this + 13) != 0 )
  {
    v4 = *((struct _TP_WORK **)this + 20);
    if ( v4 != nullptr )
    {
      WaitForThreadpoolWorkCallbacks(v4, false);
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
      CloseThreadpoolWork(*((PTP_WORK *)this + 20));
      *((_QWORD *)this + 20) = 0;
      if ( this != (CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest, 0>> *)-168LL )
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
    }
    Instance_Export = VmRdvCore_GetInstance_Export(&v7);
    if ( Instance_Export >= 0 )
    {
      Instance_Export = (*(__int64 (__fastcall **)(struct IRdvVmbusTransport *, _QWORD))(*(_QWORD *)v7 + 48LL))(
                          v7,
                          *((_QWORD *)this + 13));
      v5 = *((_QWORD *)this + 13);
      if ( v5 != 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        *((_QWORD *)this + 13) = 0;
      }
      if ( Instance_Export < 0 )
      {
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            40,
            (unsigned int)&WPP_d39c107cda733964226133d56631d859_Traceguids,
            (_DWORD)this + 24,
            Instance_Export);
        }
        (*(void (__fastcall **)(CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest, 0>> *, _QWORD, const wchar_t *))(*(_QWORD *)this + 56LL))(
          this,
          (unsigned int)Instance_Export,
          L"Failed to terminate the endpoint");
      }
    }
    else if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        39,
        (unsigned int)&WPP_d39c107cda733964226133d56631d859_Traceguids,
        (_DWORD)this + 24,
        Instance_Export);
    }
    v3 = v7;
  }
  if ( v3 != nullptr )
    (*(void (__fastcall **)(struct IRdvVmbusTransport *))(*(_QWORD *)v3 + 16LL))(v3);
  return (unsigned int)Instance_Export;
}

// ==================== 0x1800053c4: CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::InternalOpen(_GUID const *,_GUID const *,int,uint) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::InternalOpen(
        char *pv,
        __m128i *a2,
        const _GUID *a3)
{
  _QWORD *v5; // r14
  signed int Instance_Export; // edi
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  int v8; // r9d
  int v9; // edx
  __int64 v10; // rdx
  _WORD *v11; // rcx
  signed __int64 v12; // r8
  __int16 v13; // ax
  _WORD *v14; // rax
  PTP_WORK ThreadpoolWork; // rax
  signed int LastError; // eax
  struct IRdvVmbusTransport *v18[2]; // [rsp+30h] [rbp-91h] BYREF
  _BYTE v19[112]; // [rsp+40h] [rbp-81h] BYREF
  __m128i v20; // [rsp+B0h] [rbp-11h]
  __m128i v21; // [rsp+C0h] [rbp-1h]

  v18[0] = nullptr;
  memset_0(v19, 0, 0x90u);
  v18[1] = (struct IRdvVmbusTransport *)(pv + 120);
  EnterCriticalSection((LPCRITICAL_SECTION)pv + 3);
  v5 = pv + 104;
  if ( *((_QWORD *)pv + 13) != 0 )
  {
    Instance_Export = 1;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 36, &WPP_d39c107cda733964226133d56631d859_Traceguids, pv + 24);
    }
  }
  else
  {
    *((_DWORD *)pv + 88) = 0;
    if ( v18[0] != nullptr )
    {
      (*(void (__fastcall **)(struct IRdvVmbusTransport *))(*(_QWORD *)v18[0] + 16LL))(v18[0]);
      v18[0] = nullptr;
    }
    Instance_Export = VmRdvCore_GetInstance_Export(v18);
    if ( Instance_Export >= 0 )
    {
      v10 = 40;
      v11 = v19;
      v12 = pv + 24 - v19;
      do
      {
        if ( v10 == -2147483606 )
          break;
        v13 = *(_WORD *)((char *)v11 + v12);
        if ( v13 == 0 )
          break;
        *v11++ = v13;
        --v10;
      }
      while ( v10 != 0 );
      v14 = v11 - 1;
      if ( v10 != 0 )
        v14 = v11;
      *v14 = 0;
      Instance_Export = v10 == 0 ? 0x8007007A : 0;
      if ( v10 != 0 )
      {
        v20 = *a2;
        v21 = (__m128i)RdvVmEndPointInstanceGuidRdvVmTraceChannel;
        if ( *v5 != 0 )
        {
          (*(void (__fastcall **)(_QWORD, __int64, signed __int64))(*(_QWORD *)*v5 + 16LL))(*v5, v10, v12);
          *v5 = 0;
        }
        Instance_Export = (*(__int64 (__fastcall **)(struct IRdvVmbusTransport *, _BYTE *, char *, char *))(*(_QWORD *)v18[0] + 40LL))(
                            v18[0],
                            v19,
                            pv + 16,
                            pv + 104);
        if ( Instance_Export >= 0 )
        {
          ThreadpoolWork = CreateThreadpoolWork(
                             (PTP_WORK_CALLBACK)CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::DrainPumpWorker,
                             pv,
                             nullptr);
          *((_QWORD *)pv + 20) = ThreadpoolWork;
          if ( ThreadpoolWork == nullptr )
          {
            LastError = GetLastError();
            Instance_Export = LastError;
            if ( LastError > 0 )
              Instance_Export = (unsigned __int16)LastError | 0x80070000;
            if ( Instance_Export < 0 )
            {
              if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_Sd(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  35,
                  (unsigned int)&WPP_d39c107cda733964226133d56631d859_Traceguids,
                  (_DWORD)pv + 24,
                  Instance_Export);
              }
              if ( v18[0] != nullptr )
              {
                (*(void (__fastcall **)(struct IRdvVmbusTransport *, _QWORD))(*(_QWORD *)v18[0] + 48LL))(v18[0], *v5);
                if ( *v5 != 0 )
                {
                  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 16LL))(*v5);
                  *v5 = 0;
                }
              }
            }
          }
          goto LABEL_44;
        }
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_44;
        }
        v9 = 33;
      }
      else
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_44;
        }
        v9 = 32;
      }
      v8 = (_DWORD)pv + 24;
      goto LABEL_28;
    }
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = (_DWORD)pv + 24;
      v9 = 31;
LABEL_28:
      WPP_SF_Sd(
        *((_QWORD *)v7 + 2),
        v9,
        (unsigned int)&WPP_d39c107cda733964226133d56631d859_Traceguids,
        v8,
        Instance_Export);
    }
  }
LABEL_44:
  if ( pv != (char *)-120LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)pv + 3);
  if ( v18[0] != nullptr )
    (*(void (__fastcall **)(struct IRdvVmbusTransport *))(*(_QWORD *)v18[0] + 16LL))(v18[0]);
  return (unsigned int)Instance_Export;
}

// ==================== 0x180005730: CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::OnClose(void) ====================
__int64 __fastcall CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::OnClose(
        CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest, 0>> *this)
{
  return 0;
}

// ==================== 0x180005740: CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::OnCloseInternal(void) ====================
__int64 __fastcall CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::OnCloseInternal(
        CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest, 0>> *this)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)this;
  *((_DWORD *)this + 28) = 0;
  return (*(__int64 (**)(void))(v1 + 40))();
}

// ==================== 0x180005760: CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::OnDataReceived(ulong,void const *) ====================
void __fastcall CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::OnDataReceived(
        CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest, 0>> *this,
        unsigned int a2,
        void *a3)
{
  unsigned __int64 v4; // rsi
  unsigned int v6; // ebx
  const wchar_t *v7; // r8
  unsigned int *v8; // rax
  unsigned int *v9; // rbx
  void *v10; // rax
  int v11; // eax
  void *v12; // rcx
  int v13; // eax

  v4 = a2;
  if ( a2 == 0 )
  {
    v6 = 0x80004005;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        72,
        (unsigned int)&WPP_d39c107cda733964226133d56631d859_Traceguids,
        (_DWORD)this + 8,
        5);
    }
    v7 = L"Zero-size data received";
LABEL_13:
    (*(void (__fastcall **)(char *, _QWORD, const wchar_t *))(*((_QWORD *)this - 2) + 56LL))((char *)this - 16, v6, v7);
    goto LABEL_35;
  }
  if ( a3 == nullptr )
  {
    v6 = 0x80070057;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 73, &WPP_d39c107cda733964226133d56631d859_Traceguids, 2147942487LL);
    }
    v7 = L"pvoidData is NULL";
    goto LABEL_13;
  }
  v8 = (unsigned int *)operator new(0x18u);
  v9 = v8;
  if ( v8 != nullptr )
  {
    v8[2] = 0;
    *((_QWORD *)v8 + 2) = 0;
    *(_QWORD *)v8 = &CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::CRdvVmDataBlock::`vftable';
    v8[2] = v4;
    v10 = operator new[](v4);
    *((_QWORD *)v9 + 2) = v10;
    if ( v10 == nullptr )
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 75, &WPP_d39c107cda733964226133d56631d859_Traceguids);
      }
LABEL_25:
      v12 = *((void **)v9 + 2);
      *(_QWORD *)v9 = &CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::CRdvVmDataBlock::`vftable';
      operator delete[](v12);
      operator delete(v9);
      goto LABEL_35;
    }
    memcpy_0(v10, a3, v9[2]);
    v11 = Queue::CTPtrQueue<CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::CRdvVmDataBlock>::Enqueue(
            (CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest, 0>> *)((char *)this + 192),
            (struct CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest, 0>>::CRdvVmDataBlock *)v9);
    if ( v11 < 0 )
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          76,
          (unsigned int)&WPP_d39c107cda733964226133d56631d859_Traceguids,
          (_DWORD)this + 8,
          v11);
      }
      goto LABEL_25;
    }
    v13 = CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::EnsureDrainPumpRunning((CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest, 0>> *)((char *)this - 16));
    if ( v13 < 0
      && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        77,
        (unsigned int)&WPP_d39c107cda733964226133d56631d859_Traceguids,
        (_DWORD)this + 8,
        v13);
    }
  }
  else if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 74, &WPP_d39c107cda733964226133d56631d859_Traceguids);
  }
LABEL_35:
  operator delete[](a3);
}

// ==================== 0x1800059e0: CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::OnEpStateChange(tagRdvVmEndpointState,long) ====================
void __fastcall CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::OnEpStateChange(
        CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest, 0>> *this,
        __int64 a2,
        __int64 a3)
{
  int v3; // ebx
  char v4; // di
  int v5; // esi
  __int64 v6; // r9

  v3 = a3;
  v4 = a2;
  v5 = (int)this;
  v6 = (unsigned int)a2;
  if ( (_DWORD)a2 == 0 )
    goto LABEL_4;
  v6 = (unsigned int)(a2 - 3);
  if ( (_DWORD)a2 == 3 )
  {
    (*(void (__fastcall **)(char *, __int64, __int64, __int64))(*((_QWORD *)this - 2) + 64LL))(
      (char *)this - 16,
      a2,
      a3,
      v6);
    goto LABEL_5;
  }
  if ( (_DWORD)a2 == 4 )
LABEL_4:
    (*(void (__fastcall **)(char *, __int64, __int64, __int64))(*((_QWORD *)this - 2) + 72LL))(
      (char *)this - 16,
      a2,
      a3,
      v6);
LABEL_5:
  if ( v3 < 0
    && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_SDdd(*((_QWORD *)WPP_GLOBAL_Control + 2), a2, a3, v5 + 8, v3, v4, v3);
  }
}

// ==================== 0x180005a80: CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::OnMessageReceived(ulong,ulong,ulong,uchar * const) ====================
__int64 __fastcall CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::OnMessageReceived(
        CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest, 0>> *this)
{
  int v1; // ebx
  unsigned int v2; // edi

  v1 = (int)this;
  v2 = (*(__int64 (__fastcall **)(CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest, 0>> *, __int64, const wchar_t *))(*(_QWORD *)this + 56LL))(
         this,
         2147549183LL,
         L"Unhandled message!");
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      28,
      (unsigned int)&WPP_d39c107cda733964226133d56631d859_Traceguids,
      v1 + 24,
      255);
  }
  return v2;
}

// ==================== 0x180005b00: CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::OnOpenInternal(void) ====================
__int64 __fastcall CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::OnOpenInternal(
        CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest, 0>> *this)
{
  int v2; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v3; // rcx
  int v4; // edx

  v2 = CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::EnsureDrainPumpRunning(this);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest, 0>> *))(*(_QWORD *)this + 32LL))(this);
    if ( v2 < 0 )
    {
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v4 = 69;
        goto LABEL_11;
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
      v4 = 68;
LABEL_11:
      WPP_SF_Sd(
        *((_QWORD *)v3 + 2),
        v4,
        (unsigned int)&WPP_d39c107cda733964226133d56631d859_Traceguids,
        (_DWORD)this + 24,
        v2);
    }
  }
  return (unsigned int)v2;
}

// ==================== 0x180005cb0: CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::QueryInterface(
        CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest, 0>> *this,
        const _GUID *a2,
        void **a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( a3 == nullptr )
    return 2147942487LL;
  *a3 = nullptr;
  if ( *(_OWORD *)a2 == __PAIR128__(0x538EC813AA4451A7LL, 0x4B5DC9E3C474FF1DLL) )
  {
    *a3 = (void *)(((unsigned __int64)this + 16) & -(__int64)(this != nullptr));
    (*(void (__fastcall **)(CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest, 0>> *))(*(_QWORD *)this + 8LL))(this);
    return 0;
  }
  else
  {
    if ( a2->Data1 != 0u || a2->Data2 != 0u || a2->Data3 != 0u || *(_QWORD *)a2->Data4 != 0x46000000000000C0LL )
    {
      return (unsigned int)-2147467262;
    }
    else
    {
      *a3 = this;
      (*(void (__fastcall **)(CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest, 0>> *))(*(_QWORD *)this + 8LL))(this);
    }
    return v3;
  }
}

// ==================== 0x180005d50: [thunk]:CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::QueryInterface`adjustor{16}' (_GUID const &,void * *) ====================
__int64 __fastcall CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::QueryInterface(
           (CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest, 0>> *)(a1 - 16),
           a2,
           a3);
}

// ==================== 0x180005dc0: CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::Release(void) ====================
// attributes: thunk
unsigned int __fastcall CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::Release(
        CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest, 0>> *this)
{
  return Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>::Release(this);
}

// ==================== 0x180005dd0: [thunk]:CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::Release`adjustor{16}' (void) ====================
unsigned int __fastcall CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::Release(
        __int64 a1)
{
  return CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::Release((CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest, 0>> *)(a1 - 16));
}

// ==================== 0x180005de0: CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::Release(void) ====================
// attributes: thunk
unsigned int __fastcall CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::Release(
        CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest, 0>> *this)
{
  return Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>::Release(this);
}

// ==================== 0x180005df0: [thunk]:CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::Release`adjustor{16}' (void) ====================
unsigned int __fastcall CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::Release(
        __int64 a1)
{
  return CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::Release((CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest, 0>> *)(a1 - 16));
}

// ==================== 0x180014c68: CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::EnqueueMessage(ulong,ulong,ulong,uchar * const) ====================
__int64 __fastcall CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::EnqueueMessage(
        CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest, 0>> *this,
        int a2,
        int a3,
        unsigned int a4,
        unsigned __int8 *const Src)
{
  size_t v5; // rbx
  int v9; // ebx
  _QWORD *v10; // rax
  _QWORD *v11; // rdi
  void *v12; // rax
  _DWORD *v13; // rcx
  void *v14; // rcx

  v5 = a4;
  if ( a4 != 0 && Src == nullptr )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 45, &WPP_d39c107cda733964226133d56631d859_Traceguids, L"pbMessage");
    }
    return (unsigned int)-2147024809;
  }
  v10 = operator new(0x18u);
  v11 = v10;
  if ( v10 != nullptr )
  {
    *((_DWORD *)v10 + 2) = 0;
    v10[2] = 0;
    *v10 = &CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::CRdvVmDataBlock::`vftable';
    *((_DWORD *)v10 + 2) = v5 + 20;
    v12 = operator new[]((unsigned int)(v5 + 20));
    v11[2] = v12;
    if ( v12 == nullptr )
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 47, &WPP_d39c107cda733964226133d56631d859_Traceguids);
      }
      v9 = -2147024882;
LABEL_22:
      v14 = (void *)v11[2];
      *v11 = &CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::CRdvVmDataBlock::`vftable';
      operator delete[](v14);
      operator delete(v11);
      return (unsigned int)v9;
    }
    memset_0(v12, 0, *((unsigned int *)v11 + 2));
    v13 = (_DWORD *)v11[2];
    *v13 = -559038737;
    v13[1] = a2;
    v13[2] = a3;
    v13[3] = v5;
    if ( (_DWORD)v5 != 0 )
      memcpy_0(v13 + 4, Src, v5);
    v9 = Queue::CTPtrQueue<CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::CRdvVmDataBlock>::Enqueue(
           (CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest, 0>> *)((char *)this + 280),
           (struct CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest, 0>>::CRdvVmDataBlock *)v11);
    if ( v9 < 0 )
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          48,
          (unsigned int)&WPP_d39c107cda733964226133d56631d859_Traceguids,
          (_DWORD)this + 24,
          v9);
      }
      goto LABEL_22;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 46, &WPP_d39c107cda733964226133d56631d859_Traceguids);
    }
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}

// ==================== 0x18001517c: CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::InternalOpen(_GUID const *,_GUID const *,int,uint) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::InternalOpen(
        char *pv,
        __m128i *a2,
        const _GUID *a3)
{
  _QWORD *v5; // r14
  signed int Instance_Export; // edi
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  int v8; // r9d
  int v9; // edx
  __int64 v10; // rdx
  _WORD *v11; // rcx
  signed __int64 v12; // r8
  __int16 v13; // ax
  _WORD *v14; // rax
  PTP_WORK ThreadpoolWork; // rax
  signed int LastError; // eax
  struct IRdvVmbusTransport *v18[2]; // [rsp+30h] [rbp-91h] BYREF
  _BYTE v19[112]; // [rsp+40h] [rbp-81h] BYREF
  __m128i v20; // [rsp+B0h] [rbp-11h]
  __m128i v21; // [rsp+C0h] [rbp-1h]

  v18[0] = nullptr;
  memset_0(v19, 0, 0x90u);
  v18[1] = (struct IRdvVmbusTransport *)(pv + 120);
  EnterCriticalSection((LPCRITICAL_SECTION)pv + 3);
  v5 = pv + 104;
  if ( *((_QWORD *)pv + 13) != 0 )
  {
    Instance_Export = 1;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 36, &WPP_d39c107cda733964226133d56631d859_Traceguids, pv + 24);
    }
  }
  else
  {
    *((_DWORD *)pv + 88) = 1;
    if ( v18[0] != nullptr )
    {
      (*(void (__fastcall **)(struct IRdvVmbusTransport *))(*(_QWORD *)v18[0] + 16LL))(v18[0]);
      v18[0] = nullptr;
    }
    Instance_Export = VmRdvCore_GetInstance_Export(v18);
    if ( Instance_Export >= 0 )
    {
      v10 = 40;
      v11 = v19;
      v12 = pv + 24 - v19;
      do
      {
        if ( v10 == -2147483606 )
          break;
        v13 = *(_WORD *)((char *)v11 + v12);
        if ( v13 == 0 )
          break;
        *v11++ = v13;
        --v10;
      }
      while ( v10 != 0 );
      v14 = v11 - 1;
      if ( v10 != 0 )
        v14 = v11;
      *v14 = 0;
      Instance_Export = v10 == 0 ? 0x8007007A : 0;
      if ( v10 != 0 )
      {
        v20 = *a2;
        v21 = (__m128i)RdvVmEndPointInstanceGuidUvhdControlChannel;
        if ( *v5 != 0 )
        {
          (*(void (__fastcall **)(_QWORD, __int64, signed __int64))(*(_QWORD *)*v5 + 16LL))(*v5, v10, v12);
          *v5 = 0;
        }
        Instance_Export = (*(__int64 (__fastcall **)(struct IRdvVmbusTransport *, _BYTE *, char *, char *))(*(_QWORD *)v18[0] + 40LL))(
                            v18[0],
                            v19,
                            pv + 16,
                            pv + 104);
        if ( Instance_Export >= 0 )
        {
          ThreadpoolWork = CreateThreadpoolWork(
                             (PTP_WORK_CALLBACK)CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::DrainPumpWorker,
                             pv,
                             nullptr);
          *((_QWORD *)pv + 20) = ThreadpoolWork;
          if ( ThreadpoolWork == nullptr )
          {
            LastError = GetLastError();
            Instance_Export = LastError;
            if ( LastError > 0 )
              Instance_Export = (unsigned __int16)LastError | 0x80070000;
            if ( Instance_Export < 0 )
            {
              if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_Sd(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  35,
                  (unsigned int)&WPP_d39c107cda733964226133d56631d859_Traceguids,
                  (_DWORD)pv + 24,
                  Instance_Export);
              }
              if ( v18[0] != nullptr )
              {
                (*(void (__fastcall **)(struct IRdvVmbusTransport *, _QWORD))(*(_QWORD *)v18[0] + 48LL))(v18[0], *v5);
                if ( *v5 != 0 )
                {
                  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 16LL))(*v5);
                  *v5 = 0;
                }
              }
            }
          }
          goto LABEL_44;
        }
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_44;
        }
        v9 = 33;
      }
      else
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_44;
        }
        v9 = 32;
      }
      v8 = (_DWORD)pv + 24;
      goto LABEL_28;
    }
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = (_DWORD)pv + 24;
      v9 = 31;
LABEL_28:
      WPP_SF_Sd(
        *((_QWORD *)v7 + 2),
        v9,
        (unsigned int)&WPP_d39c107cda733964226133d56631d859_Traceguids,
        v8,
        Instance_Export);
    }
  }
LABEL_44:
  if ( pv != (char *)-120LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)pv + 3);
  if ( v18[0] != nullptr )
    (*(void (__fastcall **)(struct IRdvVmbusTransport *))(*(_QWORD *)v18[0] + 16LL))(v18[0]);
  return (unsigned int)Instance_Export;
}

// ==================== 0x1800159e4: CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::PostMessageW(ulong,ulong,ulong,uchar * const) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::PostMessageW(
        struct _RTL_CRITICAL_SECTION *this,
        int a2,
        int a3,
        unsigned int a4,
        unsigned __int8 *const a5)
{
  struct _RTL_CRITICAL_SECTION *v9; // rbx
  int v10; // esi
  RdVhd::Uvhd::CDirectoryHelper *v11; // rcx
  int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // rcx

  v9 = this + 3;
  EnterCriticalSection(this + 3);
  if ( *((_DWORD *)this + 28) != 0 )
  {
    v10 = -2147418113;
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v12 = 23;
LABEL_6:
      WPP_SF_Sd(
        *((_QWORD *)v11 + 2),
        v12,
        (unsigned int)&WPP_d39c107cda733964226133d56631d859_Traceguids,
        (_DWORD)this + 24,
        v10);
    }
  }
  else
  {
    v10 = CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::EnqueueMessage(
            (CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest, 0>> *)this,
            a2,
            a3,
            a4,
            a5);
    if ( v10 >= 0 )
    {
      v13 = *((_QWORD *)this + 13);
      if ( v13 != 0
        && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v13 + 32LL))(v13) == 3
        && (v10 = CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::EnsureDrainPumpRunning((CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest, 0>> *)this)) < 0 )
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v12 = 25;
          goto LABEL_6;
        }
      }
      else
      {
        v14 = *((_QWORD *)this + 45);
        if ( v14 != 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          *((_QWORD *)this + 45) = 0;
        }
        ((void (__fastcall *)(struct _RTL_CRITICAL_SECTION *))this->DebugInfo->CriticalSection)(this);
        *((_QWORD *)this + 45) = this;
      }
    }
    else
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v12 = 24;
        goto LABEL_6;
      }
    }
  }
  if ( v9 != nullptr )
    LeaveCriticalSection(v9);
  return (unsigned int)v10;
}

// ==================== 0x18001874c: CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::EnqueueMessage(ulong,ulong,ulong,uchar * const) ====================
__int64 __fastcall CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::EnqueueMessage(
        CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest, 0>> *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int8 *const Src)
{
  size_t v5; // rdi
  int v7; // edi
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  void *v10; // rax
  _DWORD *v11; // rcx
  void *v12; // rcx

  v5 = a4;
  if ( a4 != 0 && Src == nullptr )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 45, &WPP_d39c107cda733964226133d56631d859_Traceguids, L"pbMessage");
    }
    return (unsigned int)-2147024809;
  }
  v8 = operator new(0x18u);
  v9 = v8;
  if ( v8 != nullptr )
  {
    *((_DWORD *)v8 + 2) = 0;
    v8[2] = 0;
    *v8 = &CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::CRdvVmDataBlock::`vftable';
    *((_DWORD *)v8 + 2) = v5 + 20;
    v10 = operator new[]((unsigned int)(v5 + 20));
    v9[2] = v10;
    if ( v10 == nullptr )
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 47, &WPP_d39c107cda733964226133d56631d859_Traceguids);
      }
      v7 = -2147024882;
LABEL_22:
      v12 = (void *)v9[2];
      *v9 = &CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::CRdvVmDataBlock::`vftable';
      operator delete[](v12);
      operator delete(v9);
      return (unsigned int)v7;
    }
    memset_0(v10, 0, *((unsigned int *)v9 + 2));
    v11 = (_DWORD *)v9[2];
    *v11 = -559038737;
    v11[1] = 1;
    v11[2] = 1;
    v11[3] = v5;
    if ( (_DWORD)v5 != 0 )
      memcpy_0(v11 + 4, Src, v5);
    v7 = Queue::CTPtrQueue<CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::CRdvVmDataBlock>::Enqueue(
           (CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest, 0>> *)((char *)this + 280),
           (struct CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest, 0>>::CRdvVmDataBlock *)v9);
    if ( v7 < 0 )
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          48,
          (unsigned int)&WPP_d39c107cda733964226133d56631d859_Traceguids,
          (_DWORD)this + 24,
          v7);
      }
      goto LABEL_22;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 46, &WPP_d39c107cda733964226133d56631d859_Traceguids);
    }
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}

// ==================== 0x180018954: CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::PostMessageW(ulong,ulong,ulong,uchar * const) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::PostMessageW(
        struct _RTL_CRITICAL_SECTION *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int8 *const a5)
{
  struct _RTL_CRITICAL_SECTION *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // esi
  RdVhd::Uvhd::CDirectoryHelper *v11; // rcx
  int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // rcx

  v7 = this + 3;
  EnterCriticalSection(this + 3);
  if ( *((_DWORD *)this + 28) != 0 )
  {
    v10 = -2147418113;
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v12 = 23;
LABEL_6:
      WPP_SF_Sd(
        *((_QWORD *)v11 + 2),
        v12,
        (unsigned int)&WPP_d39c107cda733964226133d56631d859_Traceguids,
        (_DWORD)this + 24,
        v10);
    }
  }
  else
  {
    v10 = CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::EnqueueMessage(
            (CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest, 0>> *)this,
            v8,
            v9,
            a4,
            a5);
    if ( v10 >= 0 )
    {
      v13 = *((_QWORD *)this + 13);
      if ( v13 != 0
        && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v13 + 32LL))(v13) == 3
        && (v10 = CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::EnsureDrainPumpRunning((CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest, 0>> *)this)) < 0 )
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v12 = 25;
          goto LABEL_6;
        }
      }
      else
      {
        v14 = *((_QWORD *)this + 45);
        if ( v14 != 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          *((_QWORD *)this + 45) = 0;
        }
        ((void (__fastcall *)(struct _RTL_CRITICAL_SECTION *))this->DebugInfo->CriticalSection)(this);
        *((_QWORD *)this + 45) = this;
      }
    }
    else
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v12 = 24;
        goto LABEL_6;
      }
    }
  }
  if ( v7 != nullptr )
    LeaveCriticalSection(v7);
  return (unsigned int)v10;
}

