// Binary: WindowsSandboxClient.exe
// Group:  Sandbox/Rpc.c
// Functions: 2

// ==================== 0x1400181a8: Sandbox::Rpc::InvokeStubFunction<long (*)(void *),void * &>(long (*)(void *),void * &) ====================
__int64 __fastcall Sandbox::Rpc::InvokeStubFunction<long (*)(void *),void * &>(
        Sandbox::Rpc *this,
        int (*a2)(void *),
        void **a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = WsbRpcClt_WsbRemoteSessionConnected(*(_QWORD *)a2);
  v4 = v3;
  if ( v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x49,
    (unsigned int)"windows\\containers\\DisposableVM\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v3,
    v6);
  return v4;
}

// ==================== 0x14001820c: Sandbox::Rpc::InvokeStubFunction<long (*)(void *,_GUID,void * *),void *,_GUID &,void * *>(long (*)(void *,_GUID,void * *),void * &&,_GUID &,void * * &&) ====================
__int64 __fastcall Sandbox::Rpc::InvokeStubFunction<long (*)(void *,_GUID,void * *),void *,_GUID &,void * *>(
        Sandbox::Rpc *this,
        int (*a2)(void *, _GUID *__struct_ptr, void **),
        void **a3,
        _GUID *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(__m128i *)v7 = *(__m128i *)a3;
  v4 = WsbRpcClt_WsbRemoteClientInitialize(*(_QWORD *)a2, v7, *(_QWORD *)&a4->Data1);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x49,
    (unsigned int)"windows\\containers\\DisposableVM\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v4,
    v7[0]);
  return v5;
}

