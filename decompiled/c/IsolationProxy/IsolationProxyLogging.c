// Binary: IsolationProxy.exe
// Group:  IsolationProxyLogging.c
// Functions: 2

// ==================== 0x1400072a0: `IsolationProxyLogging::Instance(void)'::`2'::<lambda_1>::<lambda_invoker_cdecl>(void) ====================
void __fastcall `IsolationProxyLogging::Instance'::`2'::<lambda_1>::<lambda_invoker_cdecl>()
{
  BOOL v0; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v1; // [rsp+38h] [rbp+10h] BYREF

  v1 = nullptr;
  v0 = false;
  if ( __std_init_once_begin_initialize(&`IsolationProxyLogging::Instance'::`2'::wrapper, 1u, &v0, &v1) && !v0 )
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v1 + 24LL))(v1, 0);
}

// ==================== 0x14000b93c: IsolationProxyLogging::Provider(void) ====================
static const struct _tlgProvider_t *__fastcall IsolationProxyLogging::Provider()
{
  union _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL v3; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = nullptr;
  v3 = false;
  if ( __std_init_once_begin_initialize(&`IsolationProxyLogging::Instance'::`2'::wrapper, 0, &v3, (LPVOID *)&v4) && v3 )
  {
    qword_14002BC50 = 0;
    dword_14002BC5C = 0;
    v4 = &qword_14002BC48;
    qword_14002BC48 = (__int64)&IsolationProxyLogging::`vftable';
    v1 = &`IsolationProxyLogging::Instance'::`2'::wrapper;
    byte_14002BC58 = 0;
    qword_14002BC60 = (__int64)&`IsolationProxyLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(`IsolationProxyLogging::Instance'::`2'::<lambda_1>::<lambda_invoker_cdecl>);
    v2 = 0;
    wil::details::static_lazy<IsolationProxyLogging>::Completer::~Completer((wil::details::static_lazy<IsolationProxyLogging>::Completer *)&v1);
  }
  return (const struct _tlgProvider_t *)v4[1];
}

