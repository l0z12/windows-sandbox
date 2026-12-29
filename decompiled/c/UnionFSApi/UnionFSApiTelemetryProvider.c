// Binary: UnionFSApi.dll
// Group:  UnionFSApiTelemetryProvider.c
// Functions: 3

// ==================== 0x1800105e4: UnionFSApiTelemetryProvider::~UnionFSApiTelemetryProvider(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall UnionFSApiTelemetryProvider::~UnionFSApiTelemetryProvider(UnionFSApiTelemetryProvider *this)
{
  __int64 v2; // rdi
  __int64 v3; // rax
  REGHANDLE v4; // rcx

  v2 = *((_QWORD *)this + 4);
  if ( v2 != 0 )
  {
    RtlNameValueArray::Free(*((RtlNameValueArray **)this + 4));
    RtlNameValueArray::Free((RtlNameValueArray *)(v2 + 48));
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v2);
  }
  *((_QWORD *)this + 4) = 0;
  *(_QWORD *)this = &wil::TraceLoggingProvider::`vftable';
  if ( *((_BYTE *)this + 16) != 0 )
  {
    v3 = *((_QWORD *)this + 1);
    v4 = *(_QWORD *)(v3 + 32);
    *(_DWORD *)v3 = 0;
    *(_QWORD *)(v3 + 32) = 0;
    EventUnregister(v4);
  }
}

// ==================== 0x180012dd0: UnionFSApiTelemetryProvider::Initialize(void) ====================
void __fastcall UnionFSApiTelemetryProvider::Initialize(UnionFSApiTelemetryProvider *this)
{
  PiiFilter::Initialize((UnionFSApiTelemetryProvider *)((char *)this + 32));
}

// ==================== 0x180012dec: UnionFSApiTelemetryProvider::Instance(void) ====================
static UnionFSApiTelemetryProvider *__fastcall UnionFSApiTelemetryProvider::Instance()
{
  union _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  WINBOOL v3; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = nullptr;
  v3 = 0;
  if ( InitOnceBeginInitialize(&`UnionFSApiTelemetryProvider::Instance'::`2'::wrapper, 0, &v3, (LPVOID *)&v4) && v3 != 0 )
  {
    qword_180037EE0 = 0;
    dword_180037EEC = 0;
    v4 = &qword_180037ED8;
    qword_180037ED8 = (__int64)&UnionFSApiTelemetryProvider::`vftable';
    v1 = &`UnionFSApiTelemetryProvider::Instance'::`2'::wrapper;
    byte_180037EE8 = 0;
    qword_180037EF8 = 0;
    dword_180037F00 = 0;
    qword_180037EF0 = (__int64)&`UnionFSApiTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(<lambda_d2c6b6de7ae1bd24ca3e49d829dc8804>::<lambda_invoker_cdecl>);
    v2 = 0;
    wil::details::static_lazy<UnionFSApiTelemetryProvider>::Completer::~Completer((wil::details::static_lazy<UnionFSApiTelemetryProvider>::Completer *)&v1);
  }
  return (UnionFSApiTelemetryProvider *)v4;
}

