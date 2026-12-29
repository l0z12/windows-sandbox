// Binary: computestorage.dll
// Group:  ComputeLib/Diagnostics/TraceProvider.c
// Functions: 1

// ==================== 0x180020334: ComputeLib::Diagnostics::TraceProvider::Provider(void) ====================
static const struct _tlgProvider_t *__fastcall ComputeLib::Diagnostics::TraceProvider::Provider()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  WINBOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = 0;
  if ( __std_init_once_begin_initialize(
         &`ComputeLib::Diagnostics::TraceProvider::Instance'::`2'::wrapper,
         0,
         &fPending,
         &Context)
    && fPending != 0 )
  {
    qword_18006A430 = 0;
    dword_18006A43C = 0;
    Context = &qword_18006A428;
    qword_18006A428 = (__int64)&ComputeLib::Diagnostics::TraceProvider::`vftable';
    byte_18006A438 = 0;
    qword_18006A440 = &`ComputeLib::Diagnostics::TraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(<lambda_4611ceecc108e945812a9bf634c4bbda>::<lambda_invoker_cdecl>);
    qword_18006A430 = (__int64)qword_18006A440;
    byte_18006A438 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation(qword_18006A440);
    dword_18006A43C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_18006A428 + 8))(&qword_18006A428);
    InitOnceComplete(&`ComputeLib::Diagnostics::TraceProvider::Instance'::`2'::wrapper, 0, &qword_18006A428);
  }
  return *((const struct _tlgProvider_t **)Context + 1);
}

