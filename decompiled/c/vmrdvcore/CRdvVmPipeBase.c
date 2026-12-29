// Binary: vmrdvcore.dll
// Group:  CRdvVmPipeBase.c
// Functions: 8

// ==================== 0x180019340: CRdvVmPipeBase::Trace(ushort *,ulong) ====================
__int64 __fastcall CRdvVmPipeBase::Trace(CRdvVmPipeBase *this, unsigned __int16 *a2)
{
  return 2147500033LL;
}

// ==================== 0x180041230: CRdvVmPipeBase::ClosePipe(void) ====================
void __fastcall CRdvVmPipeBase::ClosePipe(CRdvVmPipeBase *this)
{
  void *v2; // rcx

  v2 = *((void **)this + 11);
  if ( v2 != nullptr )
  {
    CloseHandle(v2);
    *((_QWORD *)this + 11) = 0;
  }
}

// ==================== 0x180047584: CRdvVmPipeBase::~CRdvVmPipeBase(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall CRdvVmPipeBase::~CRdvVmPipeBase(CRdvVmPipeBase *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  *(_QWORD *)this = &CRdvVmPipeBase::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 1) = &CRdvVmPipeBase::`vftable'{for `CTSUnknownImpl'};
  *((_QWORD *)this + 4) = &CRdvVmPipeBase::`vftable'{for `CTSObjBase'};
  if ( (*((_DWORD *)this + 10) & 6) == 2 )
    CRdvVmPipeBase::Terminate(this);
  v2 = *((_QWORD *)this + 9);
  if ( v2 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = *((_QWORD *)this + 8);
  if ( v3 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = *((_QWORD *)this + 7);
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *((_QWORD *)this + 4) = &CTSObjBase::`vftable';
  *((_DWORD *)this + 10) |= 8u;
  *((_QWORD *)this + 1) = &CTSUnknownImpl::`vftable';
}

// ==================== 0x180047690: CRdvVmPipeBase::Initialize(RdvVmEventMonitor *,IRdvVmEndPointSink *,ushort const *) ====================
__int64 __fastcall CRdvVmPipeBase::Initialize(
        CRdvVmPipeBase *this,
        RdvVmEventMonitor *a2,
        struct IRdvVmEndPointSink *a3,
        char *a4)
{
  __int64 v8; // r9
  unsigned int Instance; // edi
  RdVhd::Uvhd::CDirectoryHelper *v10; // rcx
  __int64 v11; // rdx
  HANDLE EventW; // rax
  HANDLE v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  char *v16; // rcx
  __int64 v17; // rdx
  signed __int64 v18; // r14
  __int16 v19; // ax
  signed __int64 v20; // r8
  __int16 v21; // ax
  char *v22; // rax

  if ( (unsigned int)(*(_DWORD *)(*((_QWORD *)this + 6) + 144LL) - 1) <= 2 )
  {
    if ( a2 != nullptr )
    {
      EventW = CreateEventW(nullptr, true, true, nullptr);
      *((_QWORD *)this + 12) = EventW;
      if ( EventW != nullptr )
      {
        v13 = CreateEventW(nullptr, true, false, nullptr);
        *((_QWORD *)this + 13) = v13;
        if ( v13 != nullptr )
        {
          if ( *((RdvVmEventMonitor **)this + 7) != a2 )
          {
            (*(void (__fastcall **)(RdvVmEventMonitor *))(*(_QWORD *)a2 + 8LL))(a2);
            v14 = *((_QWORD *)this + 7);
            if ( v14 != 0 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            *((_QWORD *)this + 7) = a2;
          }
          if ( *((struct IRdvVmEndPointSink **)this + 9) != a3 )
          {
            if ( a3 != nullptr )
              (*(void (__fastcall **)(struct IRdvVmEndPointSink *))(*(_QWORD *)a3 + 8LL))(a3);
            v15 = *((_QWORD *)this + 9);
            if ( v15 != 0 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
            *((_QWORD *)this + 9) = a3;
          }
          v16 = (char *)this + 116;
          v17 = 129;
          if ( *(_DWORD *)(*((_QWORD *)this + 6) + 144LL) == 1 )
          {
            v20 = (char *)L"Guest" - v16;
            do
            {
              if ( v17 == -2147483517 )
                break;
              v21 = *(_WORD *)&v16[v20];
              if ( v21 == 0 )
                break;
              *(_WORD *)v16 = v21;
              v16 += 2;
              --v17;
            }
            while ( v17 != 0 );
          }
          else
          {
            v18 = a4 - v16;
            do
            {
              if ( v17 == -2147483517 )
                break;
              v19 = *(_WORD *)&v16[v18];
              if ( v19 == 0 )
                break;
              *(_WORD *)v16 = v19;
              v16 += 2;
              --v17;
            }
            while ( v17 != 0 );
          }
          v22 = v16 - 2;
          if ( v17 != 0 )
            v22 = v16;
          *(_WORD *)v22 = 0;
          Instance = CRdvVmChannelIo::CreateInstance(*((RdvVmEventMonitor **)this + 7), (CRdvVmChannelIo **)this + 8);
          if ( (Instance & 0x80000000) == 0 )
          {
            *((_DWORD *)this + 10) |= 2u;
            Instance = 0;
            CRdvVmChannelIo::FlagSetting(*((CRdvVmChannelIo **)this + 8), (enum tagRDVVM_FLAG_SETTING)3, 0);
            return Instance;
          }
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v11 = 15;
            v8 = Instance;
            goto LABEL_6;
          }
        }
        else
        {
          v8 = 2147942414LL;
          Instance = 0x8007000E;
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v11 = 14;
            goto LABEL_6;
          }
        }
      }
      else
      {
        v8 = 2147942414LL;
        Instance = 0x8007000E;
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v11 = 13;
          goto LABEL_6;
        }
      }
    }
    else
    {
      v8 = 2147942487LL;
      Instance = 0x80070057;
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v11 = 12;
        goto LABEL_6;
      }
    }
  }
  else
  {
    v8 = 2147942487LL;
    Instance = 0x80070057;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = 11;
LABEL_6:
      WPP_SF_d(*((_QWORD *)v10 + 2), v11, &WPP_3b22dfacb6c33e0766ac47988265f7d8_Traceguids, v8);
    }
  }
  return Instance;
}

// ==================== 0x180047968: CRdvVmPipeBase::Read(void) ====================
__int64 __fastcall CRdvVmPipeBase::Read(CRdvVmPipeBase *this)
{
  unsigned int v1; // ebx
  _WORD *v3; // rsi
  unsigned int v4; // r8d
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r9
  int v8; // ebp
  __int64 *v9; // rcx
  __int64 i; // rdx
  __int16 v11; // ax
  __int64 *v12; // rax
  __int64 v13; // r8
  RdVhd::Uvhd::CDirectoryHelper *v14; // rcx
  int v15; // edx
  unsigned int v17; // [rsp+20h] [rbp-248h]
  unsigned int v18; // [rsp+30h] [rbp-238h]
  unsigned int v19[4]; // [rsp+40h] [rbp-228h] BYREF
  __int64 v20[64]; // [rsp+50h] [rbp-218h] BYREF

  v1 = 0;
  v19[0] = 0;
  v3 = operator new[](0x4000u);
  if ( v3 == nullptr )
  {
    v1 = 0x8007000E;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 23;
      v7 = 2147942414LL;
LABEL_6:
      WPP_SF_d(*((_QWORD *)v5 + 2), v6, &WPP_3b22dfacb6c33e0766ac47988265f7d8_Traceguids, v7);
      goto LABEL_45;
    }
    goto LABEL_45;
  }
  v8 = CRdvVmChannelIo::Read(*((CRdvVmChannelIo **)this + 8), *((HANDLE *)this + 11), v4, v3, v17, v19, v18);
  if ( v8 < 0 )
  {
    v13 = 2147942509LL;
    if ( v8 == -2147024787 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_44;
      }
      v15 = 26;
    }
    else
    {
      v13 = 2147943397LL;
      if ( v8 != -2147023899 )
      {
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            28,
            (unsigned int)&WPP_3b22dfacb6c33e0766ac47988265f7d8_Traceguids,
            *((_QWORD *)this + 6),
            v8);
        }
        goto LABEL_44;
      }
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_44:
        CRdvVmPipeBase::SetState(this, (tagRdvVmEndpointState)0, (tagRdvVmEndpointState *)v13);
        v1 = v8;
        goto LABEL_45;
      }
      v15 = 27;
    }
    WPP_SF_Sd(
      *((_QWORD *)v14 + 2),
      v15,
      (unsigned int)&WPP_3b22dfacb6c33e0766ac47988265f7d8_Traceguids,
      *((_QWORD *)this + 6),
      v13);
    goto LABEL_44;
  }
  if ( *((_QWORD *)this + 9) != 0 && v19[0] != 0 )
  {
    if ( *(_DWORD *)(*((_QWORD *)this + 6) + 144LL) != 2 || *v3 != 2457 || v3[1] != 514 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _WORD *))(**((_QWORD **)this + 9) + 24LL))(
        *((_QWORD *)this + 9),
        v19[0],
        v3);
      v3 = nullptr;
      goto LABEL_45;
    }
    memset_0(v20, 0, 0x1FEu);
    v9 = v20;
    for ( i = 255; i != 0; --i )
    {
      if ( i == -2147483391 )
        break;
      v11 = *(_WORD *)((char *)v9 + (char *)v3 - (char *)v20 + 4);
      if ( v11 == 0 )
        break;
      *(_WORD *)v9 = v11;
      v9 = (__int64 *)((char *)v9 + 2);
    }
    v12 = (__int64 *)((char *)v9 - 2);
    if ( i != 0 )
      v12 = v9;
    *(_WORD *)v12 = 0;
    v7 = i == 0 ? 0x8007007A : 0;
    if ( i != 0 )
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_SSS(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)L"FROM_GUEST", (__int64)v20);
      }
    }
    else
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v6 = 24;
        goto LABEL_6;
      }
    }
  }
LABEL_45:
  operator delete[](v3);
  return v1;
}

// ==================== 0x180047c70: CRdvVmPipeBase::SetState(tagRdvVmEndpointState,tagRdvVmEndpointState *) ====================
__int64 __fastcall CRdvVmPipeBase::SetState(CRdvVmPipeBase *this, unsigned int a2, tagRdvVmEndpointState *a3)
{
  __int64 v5; // rcx
  void *v6; // rcx

  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_Sdd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      33,
      (unsigned int)&WPP_3b22dfacb6c33e0766ac47988265f7d8_Traceguids,
      *((_QWORD *)this + 6),
      *((_DWORD *)this + 21),
      a2);
  }
  v5 = *((_QWORD *)this + 9);
  *((_DWORD *)this + 21) = a2;
  if ( v5 != 0 )
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 32LL))(v5, a2, *((unsigned int *)this + 20));
  if ( *((_DWORD *)this + 21) == 3 )
  {
    ResetEvent(*((HANDLE *)this + 12));
    v6 = *((void **)this + 13);
LABEL_11:
    SetEvent(v6);
    return 1;
  }
  ResetEvent(*((HANDLE *)this + 13));
  if ( *((_DWORD *)this + 21) == 0 )
  {
    v6 = *((void **)this + 12);
    goto LABEL_11;
  }
  return 1;
}

// ==================== 0x180047d40: CRdvVmPipeBase::Terminate(void) ====================
__int64 __fastcall CRdvVmPipeBase::Terminate(CRdvVmPipeBase *this, __int64 a2, tagRdvVmEndpointState *a3)
{
  char *v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx

  CRdvVmPipeBase::SetState(this, 4u, a3);
  v4 = *((char **)this + 11);
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CRdvVmChannelIo::Close(*((CRdvVmChannelIo **)this + 8), v4);
  while ( *((_DWORD *)this + 28) != 0 )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        19,
        (unsigned int)&WPP_3b22dfacb6c33e0766ac47988265f7d8_Traceguids,
        (_DWORD)this + 116,
        *((_QWORD *)this + 6));
    }
    Sleep(0x3E8u);
  }
  v5 = *((_QWORD *)this + 8);
  if ( v5 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    *((_QWORD *)this + 8) = 0;
  }
  v6 = *((_QWORD *)this + 7);
  if ( v6 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    *((_QWORD *)this + 7) = 0;
  }
  v7 = *((_QWORD *)this + 9);
  if ( v7 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    *((_QWORD *)this + 9) = 0;
  }
  v8 = *((void **)this + 12);
  if ( v8 != nullptr )
  {
    CloseHandle(v8);
    *((_QWORD *)this + 12) = 0;
  }
  v9 = *((void **)this + 13);
  if ( v9 != nullptr )
  {
    CloseHandle(v9);
    *((_QWORD *)this + 13) = 0;
  }
  v10 = *((void **)this + 11);
  if ( v10 != nullptr )
  {
    CloseHandle(v10);
    *((_QWORD *)this + 11) = 0;
  }
  *((_DWORD *)this + 10) |= 4u;
  return 0;
}

// ==================== 0x180047e74: CRdvVmPipeBase::Write(void const *,ulong) ====================
__int64 __fastcall CRdvVmPipeBase::Write(CRdvVmPipeBase *this, const void *a2, unsigned int a3)
{
  int v4; // ebx
  char *v5; // rdx
  unsigned int v7; // [rsp+30h] [rbp-18h]
  unsigned int v8; // [rsp+50h] [rbp+8h] BYREF

  v8 = 0;
  v4 = -2147024890;
  v5 = *((char **)this + 11);
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v4 = CRdvVmChannelIo::Write(*((CRdvVmChannelIo **)this + 8), v5, a3, a2, a3, &v8, v7);
    if ( v4 < 0
      && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        31,
        &WPP_3b22dfacb6c33e0766ac47988265f7d8_Traceguids,
        (unsigned int)v4);
    }
  }
  return (unsigned int)v4;
}

