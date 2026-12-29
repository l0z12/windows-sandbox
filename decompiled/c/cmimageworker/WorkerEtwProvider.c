// Binary: cmimageworker.exe
// Group:  WorkerEtwProvider.c
// Functions: 1

// ==================== 0x1400086e8: WorkerEtwProvider::Provider(void) ====================
static const struct _tlgProvider_t *__fastcall WorkerEtwProvider::Provider()
{
  union _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  WINBOOL v3; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = nullptr;
  v3 = 0;
  if ( InitOnceBeginInitialize(&`WorkerEtwProvider::Instance'::`2'::wrapper, 0, &v3, (LPVOID *)&v4) && v3 != 0 )
  {
    qword_14003FE18 = 0;
    dword_14003FE24 = 0;
    v4 = &qword_14003FE10;
    qword_14003FE10 = (__int64)&WorkerEtwProvider::`vftable';
    v1 = &`WorkerEtwProvider::Instance'::`2'::wrapper;
    byte_14003FE20 = 0;
    qword_14003FE28 = (__int64)&`WorkerEtwProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(<lambda_c8b405dc401e2bd05c4a555d2d433b0d>::<lambda_invoker_cdecl>);
    v2 = 0;
    wil::details::static_lazy<WorkerEtwProvider>::Completer::~Completer((wil::details::static_lazy<WorkerEtwProvider>::Completer *)&v1);
  }
  return (const struct _tlgProvider_t *)v4[1];
}

