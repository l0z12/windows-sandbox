// Binary: vmusrv.dll
// Group:  VSmbEngineTraceProvider.c
// Functions: 2

// ==================== 0x180006a38: VSmbEngineTraceProvider::IsEnabled(uchar,unsigned __int64) ====================
static bool __fastcall VSmbEngineTraceProvider::IsEnabled()
{
  _DWORD *v0; // rcx
  bool result; // al

  v0 = *((_DWORD **)VSmbEngineTraceProvider::Instance() + 1);
  result = false;
  if ( v0 != nullptr )
    return *v0 != 0;
  return result;
}

// ==================== 0x180006e00: VSmbEngineTraceProvider::Instance(void) ====================
static VSmbEngineTraceProvider *__fastcall VSmbEngineTraceProvider::Instance()
{
  union _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-38h] BYREF
  int v2; // [rsp+28h] [rbp-30h]
  LPVOID Context; // [rsp+30h] [rbp-28h] BYREF
  WINBOOL fPending; // [rsp+38h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = 0;
  if ( InitOnceBeginInitialize(&`VSmbEngineTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending != 0 )
  {
    v1 = &`VSmbEngineTraceProvider::Instance'::`2'::wrapper;
    Context = &qword_1800A9638;
    qword_1800A9638 = (__int64)&VSmbEngineTraceProvider::`vftable';
    qword_1800A9640 = 0;
    byte_1800A9648 = 0;
    dword_1800A964C = 0;
    qword_1800A9650 = (__int64)&`VSmbEngineTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(<lambda_69182df9240377677e92b6284f5836f7>::<lambda_invoker_cdecl>);
    v2 = 0;
    wil::details::static_lazy<VSmbEngineTraceProvider>::Completer::~Completer((wil::details::static_lazy<VSmbEngineTraceProvider>::Completer *)&v1);
  }
  return (VSmbEngineTraceProvider *)Context;
}

