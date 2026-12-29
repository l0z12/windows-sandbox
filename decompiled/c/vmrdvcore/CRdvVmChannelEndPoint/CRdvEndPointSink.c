// Binary: vmrdvcore.dll
// Group:  CRdvVmChannelEndPoint/CRdvEndPointSink.c
// Functions: 5

// ==================== 0x18003ed10: CRdvVmChannelEndPoint::CRdvEndPointSink::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall CRdvVmChannelEndPoint::CRdvEndPointSink::QueryInterface(
        CRdvVmChannelEndPoint::CRdvEndPointSink *this,
        const _GUID *a2,
        void **a3)
{
  return (***((__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))this + 2))(*((_QWORD *)this + 2), a2, a3);
}

// ==================== 0x180040fc4: CRdvVmChannelEndPoint::CRdvEndPointSink::~CRdvEndPointSink(void) ====================
void __fastcall CRdvVmChannelEndPoint::CRdvEndPointSink::~CRdvEndPointSink(
        CRdvVmChannelEndPoint::CRdvEndPointSink *this)
{
  *(_QWORD *)this = &CRdvVmChannelEndPoint::CRdvEndPointSink::`vftable'{for `IRdvVmEndPointSink'};
  *((_QWORD *)this + 1) = &CRdvVmChannelEndPoint::CRdvEndPointSink::`vftable'{for `CTSUnknownImpl'};
  *((_QWORD *)this + 4) = &CRdvVmChannelEndPoint::CRdvEndPointSink::`vftable'{for `CTSObjBase'};
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 6) + 56LL) + 16LL))(*(_QWORD *)(*((_QWORD *)this + 6)
                                                                                                  + 56LL));
  *((_QWORD *)this + 6) = 0;
  *((_DWORD *)this + 10) |= 4u;
  *((_QWORD *)this + 4) = &CTSObjBase::`vftable';
  *((_DWORD *)this + 10) |= 8u;
  *((_QWORD *)this + 1) = &CTSUnknownImpl::`vftable';
}

// ==================== 0x180041ce0: CRdvVmChannelEndPoint::CRdvEndPointSink::NonDelegatingQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall CRdvVmChannelEndPoint::CRdvEndPointSink::NonDelegatingQueryInterface(
        unsigned __int64 this,
        const _GUID *a2,
        void **a3)
{
  __int64 v3; // rcx

  if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u && *(_QWORD *)a2->Data4 == 0x46000000000000C0LL )
  {
    *a3 = (void *)(this & -(__int64)(this != 8));
    v3 = *(_QWORD *)(this + 8);
LABEL_7:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    return 0;
  }
  if ( a2->Data1 == 0xC474FF1D
    && a2->Data2 == 0xC9E3u
    && a2->Data3 == 0x4B5Du
    && *(_QWORD *)a2->Data4 == 0x538EC813AA4451A7LL )
  {
    *a3 = (void *)(this - 8);
    v3 = *(_QWORD *)(this + 8);
    goto LABEL_7;
  }
  *a3 = nullptr;
  return 2147500034LL;
}

// ==================== 0x180041de0: CRdvVmChannelEndPoint::CRdvEndPointSink::OnDataReceived(ulong,void const *) ====================
void __fastcall CRdvVmChannelEndPoint::CRdvEndPointSink::OnDataReceived(
        CRdvVmChannelEndPoint::CRdvEndPointSink *this,
        unsigned int a2,
        void *a3)
{
  __int64 *v3; // rbx
  int v5; // esi
  const UUID *v7; // rcx
  const UUID *v8; // rcx
  CRdvVmPipeBase *v9; // rcx
  RPC_WSTR String; // [rsp+50h] [rbp+8h] BYREF

  v3 = *((__int64 **)this + 6);
  v5 = *((_DWORD *)this + 14);
  String = nullptr;
  v7 = (const UUID *)v3[11];
  if ( v5 == 1 )
    v8 = v7 + 8;
  else
    v8 = v7 + 7;
  if ( UuidToStringW(v8, &String) != 0 )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_SSSd(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)(v3 + 26), v3[11], a2);
    }
  }
  else if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_SSSSd(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)(v3 + 26), v3[11], (__int64)String, a2);
  }
  if ( (unsigned int)CRdvVmChannelEndPoint::DoWeExit((CRdvVmChannelEndPoint *)v3, 0) == 0 )
  {
    if ( v5 == 1 )
    {
      v9 = (CRdvVmPipeBase *)v3[16];
    }
    else
    {
      if ( v5 != 2 )
        goto LABEL_19;
      v9 = (CRdvVmPipeBase *)v3[15];
    }
    CRdvVmPipeBase::Write(v9, a3, a2);
  }
LABEL_19:
  if ( a3 != nullptr )
    operator delete(a3);
  if ( String != nullptr )
    RpcStringFreeW(&String);
}

// ==================== 0x180041f70: CRdvVmChannelEndPoint::CRdvEndPointSink::OnEpStateChange(tagRdvVmEndpointState,long) ====================
void __fastcall CRdvVmChannelEndPoint::CRdvEndPointSink::OnEpStateChange(
        CRdvVmChannelEndPoint::CRdvEndPointSink *this,
        tagRdvVmEndpointState a2)
{
  __int64 *v2; // rbx
  int v4; // edi
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  int v6; // edx

  v2 = *((__int64 **)this + 6);
  v4 = *((_DWORD *)this + 14);
  if ( (unsigned int)CRdvVmChannelEndPoint::DoWeExit((CRdvVmChannelEndPoint *)v2, 0) == 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_SSS(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)(v2 + 26), v2[11]);
      v5 = WPP_GLOBAL_Control;
    }
    if ( v4 == 1 )
    {
      if ( (a2 & 0xFFFFFFFB) == 0
        && v5 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)v5 + 28) & 1) != 0
        && *((_BYTE *)v5 + 25) >= 4u )
      {
        v6 = 82;
LABEL_17:
        WPP_SF_SS(
          *((_QWORD *)v5 + 2),
          v6,
          (unsigned int)&WPP_e1125d6f411134c06fe2b213b059363b_Traceguids,
          (_DWORD)v2 + 208,
          v2[11]);
      }
    }
    else if ( v4 == 2
           && v5 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
           && (*((_BYTE *)v5 + 28) & 1) != 0
           && *((_BYTE *)v5 + 25) >= 4u )
    {
      v6 = 83;
      goto LABEL_17;
    }
  }
}

