// Binary: gpupvdev.dll
// Group:  VmWorkerTrace.c
// Functions: 1

// ==================== 0x18002c7bc: VmWorkerTrace::Instance(void) ====================
static VmWorkerTrace *__fastcall VmWorkerTrace::Instance()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  WINBOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = 0;
  if ( __std_init_once_begin_initialize(&`VmWorkerTrace::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending != 0 )
  {
    qword_180075AB8 = 0;
    dword_180075AC4 = 0;
    Context = &qword_180075AB0;
    qword_180075AB0 = (__int64)&VmWorkerTrace::`vftable';
    byte_180075AC0 = 0;
    qword_180075AC8 = &`VmWorkerTrace::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(<lambda_f90d4020ca5a3ee22356c2a70c24b4bd>::<lambda_invoker_cdecl>);
    qword_180075AB8 = (__int64)qword_180075AC8;
    byte_180075AC0 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation(qword_180075AC8);
    dword_180075AC4 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180075AB0 + 8))(&qword_180075AB0);
    InitOnceComplete(&`VmWorkerTrace::Instance'::`2'::wrapper, 0, &qword_180075AB0);
  }
  return (VmWorkerTrace *)Context;
}

