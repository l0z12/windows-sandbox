// Binary: vmrdvcore.dll
// Group:  CRdvVmChannelEndPoint.c
// Functions: 23

// ==================== 0x18000b6e0: CRdvVmChannelEndPoint::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall CRdvVmChannelEndPoint::QueryInterface(CRdvVmChannelEndPoint *this, const _GUID *a2, void **a3)
{
  return (***((__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))this + 7))(*((_QWORD *)this + 7), a2, a3);
}

// ==================== 0x18000bb80: CRdvVmChannelEndPoint::Release(void) ====================
unsigned int __fastcall CRdvVmChannelEndPoint::Release(CRdvVmChannelEndPoint *this)
{
  return (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 16LL))(*((_QWORD *)this + 7));
}

// ==================== 0x180041034: CRdvVmChannelEndPoint::~CRdvVmChannelEndPoint(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall CRdvVmChannelEndPoint::~CRdvVmChannelEndPoint(CRdvVmChannelEndPoint *this)
{
  RdVhd::Uvhd::CDirectoryHelper *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  *(_QWORD *)this = &CRdvVmChannelEndPoint::`vftable'{for `IRdvVmEndPoint'};
  *((_QWORD *)this + 1) = &CRdvVmChannelEndPoint::`vftable'{for `CThread'};
  *((_QWORD *)this + 6) = &CRdvVmChannelEndPoint::`vftable'{for `CTSUnknownImpl'};
  *((_QWORD *)this + 9) = &CRdvVmChannelEndPoint::`vftable'{for `CTSObjBase'};
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15, &WPP_e1125d6f411134c06fe2b213b059363b_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  if ( (*((_DWORD *)this + 20) & 6) == 2 )
  {
    if ( v2 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)v2 + 28) & 1) != 0
      && *((_BYTE *)v2 + 25) >= 4u )
    {
      WPP_SF_SS(
        *((_QWORD *)v2 + 2),
        16,
        (unsigned int)&WPP_e1125d6f411134c06fe2b213b059363b_Traceguids,
        (_DWORD)this + 208,
        *((_QWORD *)this + 11));
    }
    CRdvVmChannelEndPoint::Terminate(this, 0);
  }
  v3 = *((_QWORD *)this + 14);
  if ( v3 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = *((_QWORD *)this + 13);
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *((_QWORD *)this + 9) = &CTSObjBase::`vftable';
  *((_DWORD *)this + 20) |= 8u;
  *((_QWORD *)this + 6) = &CTSUnknownImpl::`vftable';
  *((_QWORD *)this + 1) = &CThread::`vftable';
}

// ==================== 0x180041260: CRdvVmChannelEndPoint::CreateInstance(tagRDV_VMENDPOINT_PROPERTIES *,tagRDV_VMENDPOINT_ROLE,RdvVmEventMonitor *,IRdvVmEndPointSink *,CRdvVmChannelEndPoint * *) ====================
// Hidden C++ exception states: #wind=2
static __int64 __fastcall CRdvVmChannelEndPoint::CreateInstance(
        struct tagRDV_VMENDPOINT_PROPERTIES *a1,
        tagRDV_VMENDPOINT_ROLE a2,
        RdvVmEventMonitor *a3,
        struct IRdvVmEndPointSink *a4,
        CRdvVmChannelEndPoint **a5)
{
  _QWORD **v9; // rax
  CRdvVmChannelEndPoint *v10; // rbx
  int v11; // edi
  RdVhd::Uvhd::CDirectoryHelper *v12; // rcx
  __int64 v13; // rdx

  v9 = (_QWORD **)operator new(0x1D8u);
  v10 = (CRdvVmChannelEndPoint *)v9;
  if ( v9 == nullptr )
  {
    v11 = -2147024882;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 13, &WPP_e1125d6f411134c06fe2b213b059363b_Traceguids, 2147942414LL);
    }
    goto LABEL_18;
  }
  *v9 = &IRdvVmEndPoint::`vftable';
  v9[1] = &CThread::`vftable';
  v9[2] = nullptr;
  v9[3] = nullptr;
  v9[4] = nullptr;
  *((_DWORD *)v9 + 10) = 0;
  *((_WORD *)v9 + 22) = 0;
  *((_BYTE *)v9 + 46) = 0;
  v9[6] = &CTSUnknownImpl::`vftable';
  *((_DWORD *)v9 + 16) = 0;
  v9[7] = v9 + 6;
  *((_DWORD *)v9 + 20) = 1;
  *v9 = &CRdvVmChannelEndPoint::`vftable'{for `IRdvVmEndPoint'};
  v9[1] = &CRdvVmChannelEndPoint::`vftable'{for `CThread'};
  v9[6] = &CRdvVmChannelEndPoint::`vftable'{for `CTSUnknownImpl'};
  v9[9] = &CRdvVmChannelEndPoint::`vftable'{for `CTSObjBase'};
  *((_DWORD *)v9 + 24) = 0;
  v9[13] = nullptr;
  v9[14] = nullptr;
  v9[15] = nullptr;
  v9[16] = nullptr;
  v9[17] = nullptr;
  v9[18] = nullptr;
  v9[19] = nullptr;
  v9[20] = nullptr;
  v9[11] = nullptr;
  memset_0(v9 + 26, 0, 0x102u);
  (*(void (__fastcall **)(_QWORD *))(**((_QWORD **)v10 + 7) + 8LL))(*((_QWORD **)v10 + 7));
  v11 = CRdvVmChannelEndPoint::RegisterSink(v10, a4);
  if ( v11 < 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v13 = 11;
LABEL_12:
      WPP_SF_d(*((_QWORD *)v12 + 2), v13, &WPP_e1125d6f411134c06fe2b213b059363b_Traceguids, (unsigned int)v11);
    }
LABEL_17:
    CRdvVmChannelEndPoint::Terminate(v10, 0);
    (*(void (__fastcall **)(_QWORD *))(**((_QWORD **)v10 + 7) + 16LL))(*((_QWORD **)v10 + 7));
LABEL_18:
    v10 = nullptr;
    goto LABEL_19;
  }
  v11 = CRdvVmChannelEndPoint::Initialize(v10, a1, a2, a3);
  if ( v11 < 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_17;
    }
    v13 = 12;
    goto LABEL_12;
  }
LABEL_19:
  *a5 = v10;
  return (unsigned int)v11;
}

// ==================== 0x1800414bc: CRdvVmChannelEndPoint::CreatePipes(void) ====================
__int64 __fastcall CRdvVmChannelEndPoint::CreatePipes(CRdvVmChannelEndPoint *this)
{
  struct IRdvVmEndPointSink *v2; // rbp
  RdvVmEventMonitor *v3; // r15
  __int64 v4; // r14
  _QWORD *v5; // rax
  CRdvVmPipeBase *v6; // rsi
  _QWORD *v7; // rbx
  int v8; // ebx
  struct IRdvVmEndPointSink *v9; // rbp
  RdvVmEventMonitor *v10; // r14
  __int64 v11; // r15
  _QWORD *v12; // rax
  CRdvVmPipeBase *v13; // rsi
  _QWORD *v14; // rbx
  unsigned int v15; // ebp
  RdVhd::Uvhd::CDirectoryHelper *v17; // rcx
  __int64 v18; // rdx

  if ( (*((_BYTE *)this + 96) & 2) == 0 )
  {
LABEL_7:
    if ( (*((_BYTE *)this + 96) & 1) == 0 )
      return 0;
    v9 = *((struct IRdvVmEndPointSink **)this + 14);
    if ( v9 == nullptr )
      v9 = *((struct IRdvVmEndPointSink **)this + 18);
    v10 = *((RdvVmEventMonitor **)this + 13);
    v11 = *((_QWORD *)this + 11);
    v12 = operator new(0x180u);
    v13 = (CRdvVmPipeBase *)v12;
    if ( v12 != nullptr )
    {
      v14 = v12 + 1;
      v12[2] = v12 + 1;
      v12[1] = &CTSUnknownImpl::`vftable';
      *((_DWORD *)v12 + 6) = 0;
      *((_DWORD *)v12 + 10) = 1;
      v12[6] = v11;
      v12[7] = 0;
      v12[8] = 0;
      v12[9] = 0;
      v12[10] = 0;
      v12[11] = 0;
      v12[12] = 0;
      v12[13] = 0;
      *((_DWORD *)v12 + 28) = 0;
      memset_0((char *)v12 + 116, 0, 0x102u);
      *((_QWORD *)v13 + 47) = 0;
      *(_QWORD *)v13 = &CRdvVmbusChannel::`vftable'{for `IUnknown'};
      *v14 = &CRdvVmbusChannel::`vftable'{for `CTSUnknownImpl'};
      *((_QWORD *)v13 + 4) = &CRdvVmbusChannel::`vftable'{for `CTSObjBase'};
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v13 + 2) + 8LL))(*((_QWORD *)v13 + 2));
      v8 = CRdvVmPipeBase::Initialize(v13, v10, v9, (const unsigned __int16 *)this + 104);
      v15 = v8;
      if ( v8 >= 0 )
      {
        *((_QWORD *)this + 15) = v13;
        return 0;
      }
      CRdvVmPipeBase::Terminate(v13);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v13 + 2) + 16LL))(*((_QWORD *)v13 + 2));
    }
    else
    {
      v8 = -2147024882;
      v15 = 0x8007000E;
    }
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v18 = 86;
      goto LABEL_21;
    }
    return v15;
  }
  v2 = *((struct IRdvVmEndPointSink **)this + 14);
  if ( v2 == nullptr )
    v2 = *((struct IRdvVmEndPointSink **)this + 17);
  v3 = *((RdvVmEventMonitor **)this + 13);
  v4 = *((_QWORD *)this + 11);
  v5 = operator new(0x3A0u);
  v6 = (CRdvVmPipeBase *)v5;
  if ( v5 != nullptr )
  {
    v7 = v5 + 1;
    v5[2] = v5 + 1;
    v5[1] = &CTSUnknownImpl::`vftable';
    *((_DWORD *)v5 + 6) = 0;
    *((_DWORD *)v5 + 10) = 1;
    v5[6] = v4;
    v5[7] = 0;
    v5[8] = 0;
    v5[9] = 0;
    v5[10] = 0;
    v5[11] = 0;
    v5[12] = 0;
    v5[13] = 0;
    *((_DWORD *)v5 + 28) = 0;
    memset_0((char *)v5 + 116, 0, 0x102u);
    *((_QWORD *)v6 + 115) = 0;
    *(_QWORD *)v6 = &CRdvVmNamedPipe::`vftable'{for `IUnknown'};
    *v7 = &CRdvVmNamedPipe::`vftable'{for `CTSUnknownImpl'};
    *((_QWORD *)v6 + 4) = &CRdvVmNamedPipe::`vftable'{for `CTSObjBase'};
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v6 + 2) + 8LL))(*((_QWORD *)v6 + 2));
    v8 = CRdvVmPipeBase::Initialize(v6, v3, v2, (const unsigned __int16 *)this + 104);
    if ( v8 >= 0 )
    {
      *((_QWORD *)this + 16) = v6;
      goto LABEL_7;
    }
    CRdvVmPipeBase::Terminate(v6);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v6 + 2) + 16LL))(*((_QWORD *)v6 + 2));
  }
  else
  {
    v8 = -2147024882;
  }
  v15 = v8;
  v17 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v18 = 85;
LABEL_21:
    WPP_SF_d(*((_QWORD *)v17 + 2), v18, &WPP_e1125d6f411134c06fe2b213b059363b_Traceguids, (unsigned int)v8);
  }
  return v15;
}

// ==================== 0x18004178c: CRdvVmChannelEndPoint::DoWeExit(long) ====================
__int64 __fastcall CRdvVmChannelEndPoint::DoWeExit(CRdvVmChannelEndPoint *this, int a2)
{
  void *v4; // rcx

  if ( a2 != -2147023605
    && a2 != -2147024656
    && a2 != -2147024828
    && a2 != -2147023660
    && a2 != -2147023670
    && a2 != -2147023174
    && a2 != -2147024886 )
  {
    v4 = *((void **)this + 4);
    if ( v4 != nullptr && WaitForSingleObject(v4, 0) == 258 )
      return 0;
  }
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_SSd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      37,
      &WPP_e1125d6f411134c06fe2b213b059363b_Traceguids,
      (char *)this + 208,
      *((_QWORD *)this + 11),
      a2);
  }
  return 1;
}

// ==================== 0x180041854: CRdvVmChannelEndPoint::Initialize(tagRDV_VMENDPOINT_PROPERTIES *,tagRDV_VMENDPOINT_ROLE,RdvVmEventMonitor *) ====================
__int64 __fastcall CRdvVmChannelEndPoint::Initialize(
        CRdvVmChannelEndPoint *this,
        __m128i *a2,
        tagRDV_VMENDPOINT_ROLE a3,
        RdvVmEventMonitor *a4)
{
  _DWORD *v8; // rax
  unsigned int Pipes; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r9
  __m128i *v13; // rcx
  __int64 v14; // rcx
  int v15; // eax
  char *v16; // rcx
  __int64 v17; // rdx
  signed __int64 v18; // rbx
  __int16 v19; // ax
  char *v20; // rax
  __int64 v21; // rcx
  signed int v22; // esi
  DWORD v23; // eax
  signed int LastError; // eax

  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  v8 = operator new(0x94u);
  *((_QWORD *)this + 11) = v8;
  if ( v8 == nullptr )
  {
    Pipes = 0x8007000E;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = 18;
LABEL_6:
      v12 = Pipes;
LABEL_7:
      WPP_SF_d(*((_QWORD *)v10 + 2), v11, &WPP_e1125d6f411134c06fe2b213b059363b_Traceguids, v12);
      return Pipes;
    }
    return Pipes;
  }
  v8[36] = a3;
  *(__m128i *)(*((_QWORD *)this + 11) + 128LL) = a2[8];
  *(__m128i *)(*((_QWORD *)this + 11) + 112LL) = a2[7];
  v13 = *((__m128i **)this + 11);
  v13[5] = a2[5];
  v13[6].m128i_i64[0] = a2[6].m128i_i64[0];
  v13[6].m128i_i32[2] = a2[6].m128i_i32[2];
  v13[6].m128i_i16[6] = a2[6].m128i_i16[6];
  v14 = *((_QWORD *)this + 11);
  v15 = *(_DWORD *)(v14 + 144);
  switch ( v15 )
  {
    case 1:
      *((_DWORD *)this + 24) = 1;
      break;
    case 2:
      *((_DWORD *)this + 24) = 2;
      break;
    case 3:
      *((_DWORD *)this + 24) = 3;
      break;
    default:
      break;
  }
  RdvVmbusFuncs::GetVmNameFromGuid(*(tagRDV_VMENDPOINT_ROLE *)(v14 + 144), (_GUID *)(v14 + 112), (char *)this + 208);
  v16 = *((char **)this + 11);
  v17 = 40;
  v18 = (char *)a2 - v16;
  do
  {
    if ( v17 == -2147483606 )
      break;
    v19 = *(_WORD *)&v16[v18];
    if ( v19 == 0 )
      break;
    *(_WORD *)v16 = v19;
    v16 += 2;
    --v17;
  }
  while ( v17 != 0 );
  v20 = v16 - 2;
  if ( v17 != 0 )
    v20 = v16;
  *(_WORD *)v20 = 0;
  Pipes = v17 == 0 ? 0x8007007A : 0;
  if ( v17 != 0 )
  {
    if ( *((RdvVmEventMonitor **)this + 13) != a4 )
    {
      if ( a4 != nullptr )
        (*(void (__fastcall **)(RdvVmEventMonitor *))(*(_QWORD *)a4 + 8LL))(a4);
      v21 = *((_QWORD *)this + 13);
      if ( v21 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      *((_QWORD *)this + 13) = a4;
    }
    Pipes = CRdvVmChannelEndPoint::CreatePipes(this);
    if ( (Pipes & 0x80000000) != 0 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v11 = 20;
        goto LABEL_6;
      }
      return Pipes;
    }
    Pipes = CThread::StartThread((CRdvVmChannelEndPoint *)((char *)this + 8), 0);
    if ( (Pipes & 0x80000000) != 0 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v11 = 21;
        goto LABEL_6;
      }
      return Pipes;
    }
    v22 = 0;
    v23 = WaitForSingleObject(*((HANDLE *)this + 3), 0xFFFFFFFF);
    if ( v23 != 0 )
    {
      if ( v23 == 258 )
      {
        Pipes = 0x800705B4;
        v22 = -2147023436;
LABEL_47:
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v11 = 22;
          v12 = (unsigned int)v22;
          goto LABEL_7;
        }
        return Pipes;
      }
      if ( v23 == -1 )
      {
        LastError = GetLastError();
        v22 = LastError;
        if ( LastError > 0 )
          v22 = (unsigned __int16)LastError | 0x80070000;
      }
    }
    Pipes = v22;
    if ( v22 >= 0 )
    {
      *((_DWORD *)this + 20) |= 2u;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_SSS(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)this + 208, *((_QWORD *)this + 11));
      }
      return Pipes;
    }
    goto LABEL_47;
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v11 = 19;
    goto LABEL_6;
  }
  return Pipes;
}

// ==================== 0x180041bc0: CRdvVmChannelEndPoint::NamedPipeReadSetup(void) ====================
__int64 __fastcall CRdvVmChannelEndPoint::NamedPipeReadSetup(CRdvVmChannelEndPoint *this)
{
  HANDLE v2; // rax
  signed int LastError; // eax
  int v4; // ebx
  DWORD ThreadId; // [rsp+48h] [rbp+10h] BYREF

  ThreadId = 0;
  if ( (unsigned int)CRdvVmChannelEndPoint::DoWeExit(this, 0) != 0 || (*((_BYTE *)this + 96) & 2) == 0 )
    return 0;
  if ( (*((_BYTE *)this + 96) & 1) != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 8LL))(*((_QWORD *)this + 7));
    v2 = CreateThread(nullptr, 0, CRdvVmChannelEndPoint::staticAsyncNamedPipeReadThreadProc, this, 0, &ThreadId);
    *((_QWORD *)this + 19) = v2;
    if ( v2 == nullptr )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 16LL))(*((_QWORD *)this + 7));
      LastError = GetLastError();
      v4 = LastError;
      if ( LastError > 0 )
        return (unsigned __int16)LastError | 0x80070000;
      return (unsigned int)v4;
    }
    return 0;
  }
  v4 = CRdvVmChannelEndPoint::Read(this, 2u);
  if ( v4 < 0
    && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      71,
      (unsigned int)&WPP_e1125d6f411134c06fe2b213b059363b_Traceguids,
      (_DWORD)this + 208,
      v4);
  }
  return (unsigned int)v4;
}

// ==================== 0x180041d60: CRdvVmChannelEndPoint::NonDelegatingQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall CRdvVmChannelEndPoint::NonDelegatingQueryInterface(
        unsigned __int64 this,
        const _GUID *a2,
        void **a3)
{
  __int64 v3; // rcx

  if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u && *(_QWORD *)a2->Data4 == 0x46000000000000C0LL )
  {
    *a3 = (void *)(this & -(__int64)(this != 48));
    v3 = *(_QWORD *)(this + 8);
LABEL_7:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    return 0;
  }
  if ( a2->Data1 == 0x2E5A34CAu
    && a2->Data2 == 0x7F82u
    && a2->Data3 == 0x484Cu
    && *(_QWORD *)a2->Data4 == 0x854C5F5EBAA96FACuLL )
  {
    *a3 = (void *)(this - 48);
    v3 = *(_QWORD *)(this + 8);
    goto LABEL_7;
  }
  *a3 = nullptr;
  return 2147500034LL;
}

// ==================== 0x180042080: CRdvVmChannelEndPoint::Read(ulong) ====================
__int64 __fastcall CRdvVmChannelEndPoint::Read(CRdvVmChannelEndPoint *this, int a2)
{
  int v4; // ebx
  CRdvVmPipeBase *v5; // rcx

  v4 = -2147467259;
  if ( (unsigned int)CRdvVmChannelEndPoint::DoWeExit(this, 0) == 0 && (a2 & *((_DWORD *)this + 24)) != 0 )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        65,
        (unsigned int)&WPP_e1125d6f411134c06fe2b213b059363b_Traceguids,
        (_DWORD)this + 208,
        *((_QWORD *)this + 11));
    }
    while ( (unsigned int)CRdvVmChannelEndPoint::DoWeExit(this, 0) == 0 )
    {
      if ( a2 == 1 )
      {
        v5 = *((CRdvVmPipeBase **)this + 15);
      }
      else
      {
        if ( a2 != 2 )
          goto LABEL_15;
        v5 = *((CRdvVmPipeBase **)this + 16);
      }
      v4 = CRdvVmPipeBase::Read(v5);
      if ( v4 < 0 )
        goto LABEL_15;
    }
  }
  v4 = 0;
LABEL_15:
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_SS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      66,
      (unsigned int)&WPP_e1125d6f411134c06fe2b213b059363b_Traceguids,
      (_DWORD)this + 208,
      *((_QWORD *)this + 11));
  }
  return (unsigned int)v4;
}

// ==================== 0x180042180: CRdvVmChannelEndPoint::RegisterSink(IRdvVmEndPointSink *) ====================
// Hidden C++ exception states: #wind=7
__int64 __fastcall CRdvVmChannelEndPoint::RegisterSink(CRdvVmChannelEndPoint *this, struct IRdvVmEndPointSink *a2)
{
  int v3; // edi
  __int64 v4; // rbx
  __int64 v5; // rcx
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF
  _QWORD *v13; // [rsp+60h] [rbp+18h]

  v12 = 0;
  if ( a2 == nullptr )
  {
    v6 = operator new(0x40u);
    v7 = v6;
    v13 = v6;
    if ( v6 != nullptr )
    {
      *v6 = &IRdvVmEndPointSink::`vftable';
      v8 = v6 + 1;
      *v8 = &CTSUnknownImpl::`vftable';
      *((_DWORD *)v8 + 4) = 0;
      v8[1] = v8;
      *((_DWORD *)v7 + 10) = 1;
      *v7 = &CRdvVmChannelEndPoint::CRdvEndPointSink::`vftable'{for `IRdvVmEndPointSink'};
      *v8 = &CRdvVmChannelEndPoint::CRdvEndPointSink::`vftable'{for `CTSUnknownImpl'};
      v7[4] = &CRdvVmChannelEndPoint::CRdvEndPointSink::`vftable'{for `CTSObjBase'};
      *((_DWORD *)v7 + 14) = 2;
      v7[6] = this;
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 8LL))(*((_QWORD *)this + 7));
      *((_DWORD *)v7 + 10) |= 2u;
    }
    else
    {
      v7 = nullptr;
    }
    *((_QWORD *)this + 17) = v7;
    if ( v7 != nullptr )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7[2] + 8LL))(v7[2]);
      v9 = operator new(0x40u);
      v10 = v9;
      v13 = v9;
      if ( v9 != nullptr )
      {
        *v9 = &IRdvVmEndPointSink::`vftable';
        v9[1] = &CTSUnknownImpl::`vftable';
        *((_DWORD *)v9 + 6) = 0;
        v9[2] = v9 + 1;
        v9[4] = &CTSObjBase::`vftable';
        *((_DWORD *)v9 + 10) = 1;
        *v9 = &CRdvVmChannelEndPoint::CRdvEndPointSink::`vftable'{for `IRdvVmEndPointSink'};
        v9[1] = &CRdvVmChannelEndPoint::CRdvEndPointSink::`vftable'{for `CTSUnknownImpl'};
        v9[4] = &CRdvVmChannelEndPoint::CRdvEndPointSink::`vftable'{for `CTSObjBase'};
        *((_DWORD *)v9 + 14) = 1;
        v9[6] = this;
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 8LL))(*((_QWORD *)this + 7));
        *((_DWORD *)v10 + 10) |= 2u;
      }
      else
      {
        v10 = nullptr;
      }
      *((_QWORD *)this + 18) = v10;
      if ( v10 != nullptr )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10[2] + 8LL))(v10[2]);
        goto LABEL_23;
      }
    }
    v3 = -2147024882;
    goto LABEL_24;
  }
  v3 = (**(__int64 (__fastcall ***)(struct IRdvVmEndPointSink *, GUID *, __int64 *))a2)(
         a2,
         &IID_IRdvVmEndPointSink,
         &v12);
  if ( v3 >= 0 )
  {
    v4 = v12;
    if ( *((_QWORD *)this + 14) != v12 )
    {
      if ( v12 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
      v5 = *((_QWORD *)this + 14);
      if ( v5 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      *((_QWORD *)this + 14) = v4;
    }
LABEL_23:
    v3 = 0;
    goto LABEL_24;
  }
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      35,
      &WPP_e1125d6f411134c06fe2b213b059363b_Traceguids,
      (unsigned int)v3);
  }
LABEL_24:
  if ( v12 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  return (unsigned int)v3;
}

// ==================== 0x1800423d4: CRdvVmChannelEndPoint::SendCancel(void) ====================
void __fastcall CRdvVmChannelEndPoint::SendCancel(CRdvVmChannelEndPoint *this)
{
  __int64 v1; // rbx

  v1 = *((_QWORD *)this + 13);
  if ( v1 != 0 && *(_DWORD *)(v1 + 72) == 0 )
  {
    SetEvent(*(HANDLE *)(v1 + 64));
    *(_DWORD *)(v1 + 72) = 1;
  }
}

// ==================== 0x180042410: CRdvVmChannelEndPoint::Terminate(int) ====================
__int64 __fastcall CRdvVmChannelEndPoint::Terminate(CRdvVmChannelEndPoint *this, int a2)
{
  void *v4; // rcx
  int v5; // eax
  unsigned int v6; // edi
  RdVhd::Uvhd::CDirectoryHelper *v7; // r10
  __int64 v8; // rcx
  void *v9; // rcx

  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_SSS(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)this + 208, *((_QWORD *)this + 11));
  }
  v4 = *((void **)this + 4);
  if ( v4 != nullptr && !SetEvent(v4) )
    GetLastError();
  CRdvVmChannelEndPoint::SendCancel(this);
  v5 = CThread::StopThread((HANDLE *)this + 1, nullptr, 0xFFFFFFFF);
  v6 = v5;
  if ( v5 >= 0 )
    goto LABEL_13;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_SSd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      27,
      &WPP_e1125d6f411134c06fe2b213b059363b_Traceguids,
      (char *)this + 208,
      *((_QWORD *)this + 11),
      v5);
LABEL_13:
    v7 = WPP_GLOBAL_Control;
  }
  if ( a2 != 0 )
  {
    if ( *(_DWORD *)(*((_QWORD *)this + 11) + 144LL) == 3 )
    {
      if ( v7 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)v7 + 28) & 1) != 0
        && *((_BYTE *)v7 + 25) >= 4u )
      {
        WPP_SF_SSS(*((_QWORD *)v7 + 2), (__int64)this + 208, *((_QWORD *)this + 11));
      }
    }
    else
    {
      if ( v7 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)v7 + 28) & 1) != 0
        && *((_BYTE *)v7 + 25) >= 4u )
      {
        WPP_SF_SS(
          *((_QWORD *)v7 + 2),
          28,
          (unsigned int)&WPP_e1125d6f411134c06fe2b213b059363b_Traceguids,
          (_DWORD)this + 208,
          *((_QWORD *)this + 11));
      }
      return 0;
    }
  }
  else
  {
    if ( v7 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)v7 + 28) & 1) != 0
      && *((_BYTE *)v7 + 25) >= 4u )
    {
      WPP_SF_SSS(*((_QWORD *)v7 + 2), (__int64)this + 208, *((_QWORD *)this + 11));
    }
    CRdvVmChannelEndPoint::TerminatePipes(this);
    v8 = *((_QWORD *)this + 13);
    if ( v8 != 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      *((_QWORD *)this + 13) = 0;
    }
    v9 = *((void **)this + 11);
    if ( v9 != nullptr )
    {
      operator delete(v9);
      *((_QWORD *)this + 11) = 0;
    }
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
    *((_DWORD *)this + 20) |= 4u;
  }
  return v6;
}

// ==================== 0x18004267c: CRdvVmChannelEndPoint::TerminatePipes(void) ====================
__int64 __fastcall CRdvVmChannelEndPoint::TerminatePipes(CRdvVmChannelEndPoint *this)
{
  CRdvVmPipeBase *v2; // rcx
  __int64 v3; // rcx
  CRdvVmPipeBase *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx

  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_SS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      89,
      (unsigned int)&WPP_e1125d6f411134c06fe2b213b059363b_Traceguids,
      (_DWORD)this + 208,
      *((_QWORD *)this + 11));
  }
  v2 = *((CRdvVmPipeBase **)this + 16);
  if ( v2 != nullptr )
  {
    CRdvVmPipeBase::Terminate(v2);
    v3 = *((_QWORD *)this + 16);
    if ( v3 != 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v3 + 16) + 16LL))(*(_QWORD *)(v3 + 16));
      *((_QWORD *)this + 16) = 0;
    }
  }
  v4 = *((CRdvVmPipeBase **)this + 15);
  if ( v4 != nullptr )
  {
    CRdvVmPipeBase::Terminate(v4);
    v5 = *((_QWORD *)this + 15);
    if ( v5 != 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v5 + 16) + 16LL))(*(_QWORD *)(v5 + 16));
      *((_QWORD *)this + 15) = 0;
    }
  }
  v6 = *((_QWORD *)this + 17);
  if ( v6 != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v6 + 16) + 16LL))(*(_QWORD *)(v6 + 16));
    *((_QWORD *)this + 17) = 0;
  }
  v7 = *((_QWORD *)this + 18);
  if ( v7 != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v7 + 16) + 16LL))(*(_QWORD *)(v7 + 16));
    *((_QWORD *)this + 18) = 0;
  }
  return 0;
}

// ==================== 0x180042790: CRdvVmChannelEndPoint::ThreadProc(void) ====================
__int64 __fastcall CRdvVmChannelEndPoint::ThreadProc(CRdvVmChannelEndPoint *this)
{
  int Setup; // esi
  char *v3; // rdi
  __int64 *v4; // r14
  __int64 v5; // rsi
  void *v6; // rcx
  __int64 v7; // rsi
  void *v8; // rcx
  __int64 v9; // rsi
  int Pipe; // eax
  RdVhd::Uvhd::CDirectoryHelper *v11; // rcx
  __int64 v12; // rdx
  unsigned int v13; // ebp
  int v14; // eax
  RdVhd::Uvhd::CDirectoryHelper *v15; // rcx
  __int64 v16; // rcx

  Setup = 0;
  *((_BYTE *)this + 36) = 1;
  SetEvent(*((HANDLE *)this + 2));
  if ( *((_QWORD *)this + 12) == 0 )
  {
LABEL_83:
    v15 = WPP_GLOBAL_Control;
    goto LABEL_84;
  }
  v3 = (char *)this - 8;
  v4 = (__int64 *)((char *)this + 80);
  do
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        41,
        (unsigned int)&WPP_e1125d6f411134c06fe2b213b059363b_Traceguids,
        (_DWORD)this + 200,
        *v4);
    }
    v5 = *((_QWORD *)v3 + 16);
    if ( v5 != 0 )
    {
      v6 = *(void **)(v5 + 88);
      if ( v6 != nullptr )
      {
        CloseHandle(v6);
        *(_QWORD *)(v5 + 88) = 0;
      }
    }
    v7 = *((_QWORD *)v3 + 15);
    if ( v7 != 0 )
    {
      v8 = *(void **)(v7 + 88);
      if ( v8 != nullptr )
      {
        CloseHandle(v8);
        *(_QWORD *)(v7 + 88) = 0;
      }
    }
    if ( (unsigned int)CRdvVmChannelEndPoint::DoWeExit((CRdvVmChannelEndPoint *)((char *)this - 8), 0) != 0
      || (v3[96] & 2) == 0 )
    {
      goto LABEL_93;
    }
    if ( *(_DWORD *)(*((_QWORD *)v3 + 11) + 144LL) == 3 )
    {
      v9 = *((_QWORD *)v3 + 13);
      if ( *(_DWORD *)(v9 + 72) != 0 )
      {
        ResetEvent(*(HANDLE *)(v9 + 64));
        *(_DWORD *)(v9 + 72) = 0;
      }
    }
    if ( *(_DWORD *)(*((_QWORD *)v3 + 11) + 144LL) != 3 )
      goto LABEL_93;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        52,
        (unsigned int)&WPP_e1125d6f411134c06fe2b213b059363b_Traceguids,
        (_DWORD)v3 + 208,
        *((_QWORD *)v3 + 11));
    }
    Pipe = CRdvVmNamedPipe::Setup(*((CRdvVmNamedPipe **)v3 + 16));
    Setup = Pipe;
    if ( Pipe < 0 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v12 = 53;
LABEL_50:
        WPP_SF_SSd(
          *((_QWORD *)v11 + 2),
          v12,
          &WPP_e1125d6f411134c06fe2b213b059363b_Traceguids,
          v3 + 208,
          *((_QWORD *)v3 + 11),
          Pipe);
      }
    }
    else
    {
LABEL_93:
      if ( (unsigned int)CRdvVmChannelEndPoint::DoWeExit((CRdvVmChannelEndPoint *)((char *)this - 8), 0) != 0
        || (v3[96] & 1) == 0 )
      {
        goto LABEL_94;
      }
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          55,
          (unsigned int)&WPP_e1125d6f411134c06fe2b213b059363b_Traceguids,
          (_DWORD)v3 + 208,
          *((_QWORD *)v3 + 11));
      }
      Pipe = CRdvVmbusChannel::CreatePipe(*((CRdvVmbusChannel **)v3 + 15));
      Setup = Pipe;
      if ( Pipe >= 0 )
      {
LABEL_94:
        if ( (unsigned int)CRdvVmChannelEndPoint::DoWeExit((CRdvVmChannelEndPoint *)((char *)this - 8), 0) != 0
          || (v3[96] & 2) == 0 )
        {
          goto LABEL_51;
        }
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            58,
            (unsigned int)&WPP_e1125d6f411134c06fe2b213b059363b_Traceguids,
            (_DWORD)v3 + 208,
            *((_QWORD *)v3 + 11));
        }
        Pipe = CRdvVmNamedPipe::CreatePipe(*((CRdvVmNamedPipe **)v3 + 16));
        Setup = Pipe;
        if ( Pipe >= 0 )
        {
LABEL_51:
          Setup = CRdvVmChannelEndPoint::VmbusPipeReadSetup((CRdvVmChannelEndPoint *)((char *)this - 8));
          if ( Setup >= 0 )
            Setup = CRdvVmChannelEndPoint::NamedPipeReadSetup((CRdvVmChannelEndPoint *)((char *)this - 8));
        }
        else
        {
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v12 = 59;
            goto LABEL_50;
          }
        }
      }
      else
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v12 = 56;
          goto LABEL_50;
        }
      }
    }
    CRdvVmChannelEndPoint::WaitForReadThreadsToExit((CRdvVmChannelEndPoint *)((char *)this - 8));
    if ( *((_QWORD *)this + 15) != 0 )
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          92,
          (unsigned int)&WPP_e1125d6f411134c06fe2b213b059363b_Traceguids,
          (_DWORD)this + 200,
          *((_QWORD *)this + 10));
      }
      CRdvVmNamedPipe::DisconnectPipe(*((CRdvVmNamedPipe **)this + 15));
    }
    if ( *((_QWORD *)this + 14) != 0 )
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          93,
          (unsigned int)&WPP_e1125d6f411134c06fe2b213b059363b_Traceguids,
          (_DWORD)this + 200,
          *((_QWORD *)this + 10));
      }
      CRdvVmbusChannel::DisconnectPipe(*((CRdvVmbusChannel **)this + 14));
    }
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        94,
        (unsigned int)&WPP_e1125d6f411134c06fe2b213b059363b_Traceguids,
        (_DWORD)this + 200,
        *((_QWORD *)this + 10));
    }
    if ( (unsigned int)CRdvVmChannelEndPoint::DoWeExit((CRdvVmChannelEndPoint *)((char *)this - 8), Setup) != 0 )
      goto LABEL_83;
    v4 = (__int64 *)((char *)this + 80);
    if ( *(_DWORD *)(*((_QWORD *)this + 10) + 144LL) == 2 )
    {
      v13 = 10000;
    }
    else
    {
      v13 = 1000;
      if ( Setup == -2147024666 )
        v13 = 5000;
    }
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        38,
        (unsigned int)&WPP_e1125d6f411134c06fe2b213b059363b_Traceguids,
        (_DWORD)this + 200,
        *((_QWORD *)this + 10));
    }
    v14 = RdvVmEventMonitor::WaitForTimeout(*((RdvVmEventMonitor **)this + 12), v13);
  }
  while ( v14 >= 0 );
  v15 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        39,
        &WPP_e1125d6f411134c06fe2b213b059363b_Traceguids,
        (unsigned int)v14);
      goto LABEL_83;
    }
LABEL_84:
    if ( v15 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)v15 + 28) & 1) != 0
      && *((_BYTE *)v15 + 25) >= 4u )
    {
      WPP_SF_SS(
        *((_QWORD *)v15 + 2),
        42,
        (unsigned int)&WPP_e1125d6f411134c06fe2b213b059363b_Traceguids,
        (_DWORD)this + 200,
        *((_QWORD *)this + 10));
    }
  }
  CRdvVmChannelEndPoint::SendCancel((CRdvVmChannelEndPoint *)((char *)this - 8));
  v16 = *((_QWORD *)this + 13);
  if ( v16 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    *((_QWORD *)this + 13) = 0;
  }
  return (unsigned int)Setup;
}

// ==================== 0x180042ca0: CRdvVmChannelEndPoint::Trace(ushort const *,...) ====================
__int64 CRdvVmChannelEndPoint::Trace(CRdvVmbusChannel **this, const unsigned __int16 *a2, ...)
{
  unsigned int v3; // ebx
  wchar_t Buffer[256]; // [rsp+30h] [rbp-228h] BYREF
  va_list va; // [rsp+270h] [rbp+18h] BYREF

  va_start(va, a2);
  v3 = 0;
  if ( (unsigned int)_vsnwprintf(Buffer, 0xFEu, a2, va) >= 0xFE )
    Buffer[254] = 0;
  if ( (*(_BYTE *)(this + 12) & 1) != 0 )
  {
    return (unsigned int)CRdvVmbusChannel::Trace(*(this + 15), Buffer, 0xFFu);
  }
  else if ( (*(_BYTE *)(this + 12) & 2) != 0 )
  {
    return (unsigned int)-2147467263;
  }
  return v3;
}

// ==================== 0x180042d4c: CRdvVmChannelEndPoint::VmbusPipeReadSetup(void) ====================
__int64 __fastcall CRdvVmChannelEndPoint::VmbusPipeReadSetup(CRdvVmChannelEndPoint *this)
{
  HANDLE v2; // rax
  signed int LastError; // eax
  int v4; // ebx
  DWORD ThreadId; // [rsp+48h] [rbp+10h] BYREF

  ThreadId = 0;
  if ( (unsigned int)CRdvVmChannelEndPoint::DoWeExit(this, 0) != 0 || (*((_BYTE *)this + 96) & 1) == 0 )
    return 0;
  if ( (*((_BYTE *)this + 96) & 2) != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 8LL))(*((_QWORD *)this + 7));
    v2 = CreateThread(nullptr, 0, CRdvVmChannelEndPoint::staticAsyncVmbusPipeReadThreadProc, this, 0, &ThreadId);
    *((_QWORD *)this + 20) = v2;
    if ( v2 == nullptr )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 16LL))(*((_QWORD *)this + 7));
      LastError = GetLastError();
      v4 = LastError;
      if ( LastError > 0 )
        return (unsigned __int16)LastError | 0x80070000;
      return (unsigned int)v4;
    }
    return 0;
  }
  v4 = CRdvVmChannelEndPoint::Read(this, 1);
  if ( v4 < 0
    && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      68,
      (unsigned int)&WPP_e1125d6f411134c06fe2b213b059363b_Traceguids,
      (_DWORD)this + 208,
      v4);
  }
  return (unsigned int)v4;
}

// ==================== 0x180042e60: CRdvVmChannelEndPoint::WaitForOnline(uint) ====================
__int64 __fastcall CRdvVmChannelEndPoint::WaitForOnline(CRdvVmChannelEndPoint *this, unsigned int a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdi
  unsigned int v4; // ecx

  v2 = 0;
  if ( (*((_BYTE *)this + 96) & 1) != 0 )
  {
    v3 = *((_QWORD *)this + 15);
  }
  else
  {
    if ( (*((_BYTE *)this + 96) & 2) == 0 )
      return v2;
    v3 = *((_QWORD *)this + 16);
  }
  _InterlockedExchange((volatile __int32 *)(v3 + 112), 1);
  v4 = RdvVmEventMonitor::WaitForSingleObject(*(RdvVmEventMonitor **)(v3 + 56), *(void **)(v3 + 104), a2);
  if ( (int)(v4 + 0x80000000) >= 0 && v4 != -2147024638 && *(int *)(v3 + 80) < 0 )
    v4 = *(_DWORD *)(v3 + 80);
  _InterlockedExchange((volatile __int32 *)(v3 + 112), 0);
  return v4;
}

// ==================== 0x180042ed0: CRdvVmChannelEndPoint::WaitForReadThreadsToExit(void) ====================
__int64 __fastcall CRdvVmChannelEndPoint::WaitForReadThreadsToExit(CRdvVmChannelEndPoint *this)
{
  HANDLE *v2; // rsi
  HANDLE v3; // rbx
  DWORD v4; // eax
  signed int LastError; // eax
  unsigned int v6; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  __int64 v8; // rdx
  signed int v9; // eax
  void *v10; // rcx
  __int128 Handles; // [rsp+30h] [rbp-18h] BYREF

  Handles = 0;
  if ( (*((_BYTE *)this + 96) & 3) != 3 )
  {
    v2 = (HANDLE *)((char *)this + 160);
    goto LABEL_39;
  }
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_SS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      45,
      (unsigned int)&WPP_e1125d6f411134c06fe2b213b059363b_Traceguids,
      (_DWORD)this + 208,
      *((_QWORD *)this + 11));
  }
  v2 = (HANDLE *)((char *)this + 160);
  v3 = *((HANDLE *)this + 20);
  if ( v3 == nullptr )
    goto LABEL_39;
  if ( *((_QWORD *)this + 19) == 0 )
  {
LABEL_14:
    CRdvVmChannelEndPoint::SendCancel(this);
    if ( WaitForSingleObject(v3, 0xFFFFFFFF) != 0 )
    {
      LastError = GetLastError();
      v6 = LastError;
      if ( LastError > 0 )
        v6 = (unsigned __int16)LastError | 0x80070000;
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 49;
LABEL_33:
        WPP_SF_SSd(
          *((_QWORD *)v7 + 2),
          v8,
          &WPP_e1125d6f411134c06fe2b213b059363b_Traceguids,
          (char *)this + 208,
          *((_QWORD *)this + 11),
          v6);
        goto LABEL_40;
      }
      goto LABEL_40;
    }
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        50,
        (unsigned int)&WPP_e1125d6f411134c06fe2b213b059363b_Traceguids,
        (_DWORD)this + 208,
        *((_QWORD *)this + 11));
    }
LABEL_39:
    v6 = 0;
    goto LABEL_40;
  }
  *(_QWORD *)&Handles = *((_QWORD *)this + 19);
  *((_QWORD *)&Handles + 1) = v3;
  v4 = WaitForMultipleObjects(2u, (const HANDLE *)&Handles, false, 0xFFFFFFFF);
  if ( v4 == 0 )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        46,
        (unsigned int)&WPP_e1125d6f411134c06fe2b213b059363b_Traceguids,
        (_DWORD)this + 208,
        *((_QWORD *)this + 11));
    }
    v3 = *v2;
    goto LABEL_14;
  }
  if ( v4 == 1 )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        47,
        (unsigned int)&WPP_e1125d6f411134c06fe2b213b059363b_Traceguids,
        (_DWORD)this + 208,
        *((_QWORD *)this + 11));
    }
    v3 = *((HANDLE *)this + 19);
    goto LABEL_14;
  }
  v9 = GetLastError();
  v6 = v9;
  if ( v9 > 0 )
    v6 = (unsigned __int16)v9 | 0x80070000;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v8 = 48;
    goto LABEL_33;
  }
LABEL_40:
  v10 = *((void **)this + 19);
  if ( v10 != nullptr )
  {
    CloseHandle(v10);
    *((_QWORD *)this + 19) = 0;
  }
  if ( *v2 != nullptr )
  {
    CloseHandle(*v2);
    *v2 = nullptr;
  }
  return v6;
}

// ==================== 0x180043180: CRdvVmChannelEndPoint::Write(IUnknown *,void const *,ulong) ====================
__int64 __fastcall CRdvVmChannelEndPoint::Write(
        CRdvVmChannelEndPoint *this,
        IUnknown *a2,
        const void *a3,
        unsigned int a4)
{
  int v4; // edi
  CRdvVmPipeBase *v5; // rcx
  int v6; // ebx

  v4 = (int)this;
  if ( (*((_BYTE *)this + 96) & 2) != 0 )
    v5 = *((CRdvVmPipeBase **)this + 16);
  else
    v5 = *((CRdvVmPipeBase **)this + 15);
  v6 = CRdvVmPipeBase::Write(v5, a3, a4);
  if ( v6 >= 0 )
  {
    return 0;
  }
  else if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      75,
      (unsigned int)&WPP_e1125d6f411134c06fe2b213b059363b_Traceguids,
      v4 + 208,
      v6);
  }
  return (unsigned int)v6;
}

// ==================== 0x180043210: CRdvVmChannelEndPoint::get_State(void) ====================
__int64 __fastcall CRdvVmChannelEndPoint::get_State(CRdvVmChannelEndPoint *this)
{
  __int64 result; // rax
  __int64 v2; // rax

  result = 0;
  if ( (*((_BYTE *)this + 96) & 1) != 0 )
  {
    v2 = *((_QWORD *)this + 15);
  }
  else
  {
    if ( (*((_BYTE *)this + 96) & 2) == 0 )
      return result;
    v2 = *((_QWORD *)this + 16);
  }
  return *(unsigned int *)(v2 + 84);
}

// ==================== 0x180043240: CRdvVmChannelEndPoint::staticAsyncNamedPipeReadThreadProc(void *) ====================
__int64 __fastcall CRdvVmChannelEndPoint::staticAsyncNamedPipeReadThreadProc(CRdvVmChannelEndPoint *lpThreadParameter)
{
  unsigned int v2; // edi

  v2 = CRdvVmChannelEndPoint::Read(lpThreadParameter, 2);
  if ( lpThreadParameter != nullptr )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)lpThreadParameter + 7) + 16LL))(*((_QWORD *)lpThreadParameter + 7));
  return v2;
}

// ==================== 0x180043290: CRdvVmChannelEndPoint::staticAsyncVmbusPipeReadThreadProc(void *) ====================
__int64 __fastcall CRdvVmChannelEndPoint::staticAsyncVmbusPipeReadThreadProc(CRdvVmChannelEndPoint *lpThreadParameter)
{
  unsigned int v2; // edi

  v2 = CRdvVmChannelEndPoint::Read(lpThreadParameter, 1);
  if ( lpThreadParameter != nullptr )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)lpThreadParameter + 7) + 16LL))(*((_QWORD *)lpThreadParameter + 7));
  return v2;
}

