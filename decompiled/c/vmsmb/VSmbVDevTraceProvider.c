// Binary: vmsmb.dll
// Group:  VSmbVDevTraceProvider.c
// Functions: 1

// ==================== 0x18001a224: VSmbVDevTraceProvider::Instance(void) ====================
static struct VSmbVDevTraceProvider *__fastcall VSmbVDevTraceProvider::Instance()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  WINBOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = 0;
  if ( InitOnceBeginInitialize(&`VSmbVDevTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending != 0 )
  {
    qword_1800627A8 = 0;
    dword_1800627B4 = 0;
    Context = &qword_1800627A0;
    qword_1800627A0 = (__int64)&VSmbVDevTraceProvider::`vftable';
    byte_1800627B0 = 0;
    CallbackContext = &`VSmbVDevTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(<lambda_5656116f64dd377d0991f5301c2fbdf9>::<lambda_invoker_cdecl>);
    qword_1800627A8 = (__int64)CallbackContext;
    byte_1800627B0 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation(CallbackContext);
    dword_1800627B4 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_1800627A0 + 8))(&qword_1800627A0);
    InitOnceComplete(&`VSmbVDevTraceProvider::Instance'::`2'::wrapper, 0, &qword_1800627A0);
  }
  return (struct VSmbVDevTraceProvider *)Context;
}

