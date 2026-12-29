// Binary: wcsetupagent.exe
// Group:  SetupProvider.c
// Functions: 1

// ==================== 0x140009a10: SetupProvider::Provider(void) ====================
static const struct _tlgProvider_t *__fastcall SetupProvider::Provider()
{
  union _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  WINBOOL v3; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = nullptr;
  v3 = 0;
  if ( InitOnceBeginInitialize(&`SetupProvider::Instance'::`2'::wrapper, 0, &v3, (LPVOID *)&v4) && v3 != 0 )
  {
    qword_1400169C8 = 0;
    dword_1400169D4 = 0;
    v4 = &qword_1400169C0;
    qword_1400169C0 = (__int64)&SetupProvider::`vftable';
    v1 = &`SetupProvider::Instance'::`2'::wrapper;
    byte_1400169D0 = 0;
    qword_1400169D8 = (__int64)&`SetupProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(<lambda_7bfc563e62d11073b240ef5765cda9be>::<lambda_invoker_cdecl>);
    v2 = 0;
    wil::details::static_lazy<SetupProvider>::Completer::~Completer((wil::details::static_lazy<SetupProvider>::Completer *)&v1);
  }
  return (const struct _tlgProvider_t *)v4[1];
}

