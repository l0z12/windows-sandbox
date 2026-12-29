// Binary: vmickrnl.dll
// Group:  VmWorkerTrace.c
// Functions: 1

// ==================== 0x180014fdc: VmWorkerTrace::Instance(void) ====================
static VmWorkerTrace *__fastcall VmWorkerTrace::Instance()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  WINBOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = 0;
  if ( InitOnceBeginInitialize(&`VmWorkerTrace::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending != 0 )
  {
    qword_18002FC90 = 0;
    dword_18002FC9C = 0;
    Context = &qword_18002FC88;
    qword_18002FC88 = (__int64)&VmWorkerTrace::`vftable';
    byte_18002FC98 = 0;
    CallbackContext = &`VmWorkerTrace::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(<lambda_f90d4020ca5a3ee22356c2a70c24b4bd>::<lambda_invoker_cdecl>);
    qword_18002FC90 = (__int64)CallbackContext;
    byte_18002FC98 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation(CallbackContext);
    dword_18002FC9C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_18002FC88 + 8))(&qword_18002FC88);
    InitOnceComplete(&`VmWorkerTrace::Instance'::`2'::wrapper, 0, &qword_18002FC88);
  }
  return (VmWorkerTrace *)Context;
}

