// Binary: computestorage.dll
// Group:  ComputeStorage/Diagnostics/TraceProvider.c
// Functions: 1

// ==================== 0x18000bb28: ComputeStorage::Diagnostics::TraceProvider::Instance(void) ====================
static struct ComputeStorage::Diagnostics::TraceProvider *__fastcall ComputeStorage::Diagnostics::TraceProvider::Instance()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  WINBOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = 0;
  if ( __std_init_once_begin_initialize(
         &`ComputeStorage::Diagnostics::TraceProvider::Instance'::`2'::wrapper,
         0,
         &fPending,
         &Context)
    && fPending != 0 )
  {
    qword_180069AA0 = 0;
    dword_180069AAC = 0;
    Context = &qword_180069A98;
    qword_180069A98 = (__int64)&ComputeStorage::Diagnostics::TraceProvider::`vftable';
    byte_180069AA8 = 0;
    CallbackContext = &`ComputeStorage::Diagnostics::TraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(<lambda_6ea46401583d520fc54c77e7d6ec4592>::<lambda_invoker_cdecl>);
    qword_180069AA0 = (__int64)CallbackContext;
    byte_180069AA8 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation(CallbackContext);
    dword_180069AAC = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180069A98 + 8))(&qword_180069A98);
    InitOnceComplete(&`ComputeStorage::Diagnostics::TraceProvider::Instance'::`2'::wrapper, 0, &qword_180069A98);
  }
  return (struct ComputeStorage::Diagnostics::TraceProvider *)Context;
}

