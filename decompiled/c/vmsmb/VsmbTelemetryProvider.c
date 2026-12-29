// Binary: vmsmb.dll
// Group:  VsmbTelemetryProvider.c
// Functions: 1

// ==================== 0x1800297f4: VsmbTelemetryProvider::Instance(void) ====================
static struct VsmbTelemetryProvider *__fastcall VsmbTelemetryProvider::Instance()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  WINBOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = 0;
  if ( InitOnceBeginInitialize(&`VsmbTelemetryProvider::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending != 0 )
  {
    qword_180062810 = 0;
    dword_18006281C = 0;
    Context = &qword_180062808;
    qword_180062808 = (__int64)&VsmbTelemetryProvider::`vftable';
    byte_180062818 = 0;
    qword_180062820 = &`VsmbTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(<lambda_1ce2d1e3d380a8b9dcb6f8a6b6070439>::<lambda_invoker_cdecl>);
    qword_180062810 = (__int64)qword_180062820;
    byte_180062818 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation(qword_180062820);
    dword_18006281C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180062808 + 8))(&qword_180062808);
    InitOnceComplete(&`VsmbTelemetryProvider::Instance'::`2'::wrapper, 0, &qword_180062808);
  }
  return (struct VsmbTelemetryProvider *)Context;
}

