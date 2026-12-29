// Binary: computestorage.dll
// Group:  ComputeService/Diagnostics/TraceProvider.c
// Functions: 1

// ==================== 0x18002a010: ComputeService::Diagnostics::TraceProvider::Provider(void) ====================
static const struct _tlgProvider_t *__fastcall ComputeService::Diagnostics::TraceProvider::Provider()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  WINBOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = 0;
  if ( __std_init_once_begin_initialize(
         &`ComputeService::Diagnostics::TraceProvider::Instance'::`2'::wrapper,
         0,
         &fPending,
         &Context)
    && fPending != 0 )
  {
    qword_180069E68 = 0;
    dword_180069E74 = 0;
    Context = &qword_180069E60;
    qword_180069E60 = (__int64)&ComputeService::Diagnostics::TraceProvider::`vftable';
    byte_180069E70 = 0;
    qword_180069E78 = &`ComputeService::Diagnostics::TraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(<lambda_c79bbec46348da9366b3cfee12cf15ba>::<lambda_invoker_cdecl>);
    qword_180069E68 = (__int64)qword_180069E78;
    byte_180069E70 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation(qword_180069E78);
    dword_180069E74 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180069E60 + 8))(&qword_180069E60);
    InitOnceComplete(&`ComputeService::Diagnostics::TraceProvider::Instance'::`2'::wrapper, 0, &qword_180069E60);
  }
  return *((const struct _tlgProvider_t **)Context + 1);
}

