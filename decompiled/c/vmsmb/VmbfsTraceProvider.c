// Binary: vmsmb.dll
// Group:  VmbfsTraceProvider.c
// Functions: 1

// ==================== 0x18002f890: VmbfsTraceProvider::Provider(void) ====================
static const struct _tlgProvider_t *__fastcall VmbfsTraceProvider::Provider()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  WINBOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = 0;
  if ( InitOnceBeginInitialize(&`VmbfsTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending != 0 )
  {
    qword_180062930 = 0;
    dword_18006293C = 0;
    Context = &qword_180062928;
    qword_180062928 = (__int64)&VmbfsTraceProvider::`vftable';
    byte_180062938 = 0;
    qword_180062940 = &`VmbfsTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(<lambda_8cc991cc9cfcdf99cc1a8cc96bb77b48>::<lambda_invoker_cdecl>);
    qword_180062930 = (__int64)qword_180062940;
    byte_180062938 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation(qword_180062940);
    dword_18006293C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180062928 + 8))(&qword_180062928);
    InitOnceComplete(&`VmbfsTraceProvider::Instance'::`2'::wrapper, 0, &qword_180062928);
  }
  return *((const struct _tlgProvider_t **)Context + 1);
}

