// Binary: vmicrdv.dll
// Group:  IcCore/Diagnostics/VmIcCoreTraceProvider.c
// Functions: 1

// ==================== 0x180019d64: IcCore::Diagnostics::VmIcCoreTraceProvider::Provider(void) ====================
static const struct _tlgProvider_t *__fastcall IcCore::Diagnostics::VmIcCoreTraceProvider::Provider()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = false;
  if ( InitOnceBeginInitialize(
         &`IcCore::Diagnostics::VmIcCoreTraceProvider::Instance'::`2'::wrapper,
         0,
         &fPending,
         &Context)
    && fPending )
  {
    qword_180037230 = 0;
    dword_18003723C = 0;
    Context = &qword_180037228;
    qword_180037228 = (__int64)&IcCore::Diagnostics::VmIcCoreTraceProvider::`vftable';
    byte_180037238 = 0;
    CallbackContext = &`IcCore::Diagnostics::VmIcCoreTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(<lambda_5e35f05fe30d3f6239656af20bc7f7f2>::<lambda_invoker_cdecl>);
    qword_180037230 = (__int64)CallbackContext;
    byte_180037238 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation(CallbackContext);
    dword_18003723C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180037228 + 8))(&qword_180037228);
    InitOnceComplete(&`IcCore::Diagnostics::VmIcCoreTraceProvider::Instance'::`2'::wrapper, 0, &qword_180037228);
  }
  return *((const struct _tlgProvider_t **)Context + 1);
}

