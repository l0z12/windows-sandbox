// Binary: WindowsSandbox.exe
// Group:  Sandbox/Rpc/Server.c
// Functions: 3

// ==================== 0x14003731c: Sandbox::Rpc::Server::~Server(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Sandbox::Rpc::Server::~Server(RPC_BINDING_VECTOR **this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  RPC_BINDING_VECTOR *BindingVector; // [rsp+30h] [rbp+8h] BYREF

  if ( *(this + 2) != nullptr )
    Sandbox::Rpc::Server::Shutdown((Sandbox::Rpc::Server *)this);
  v2 = *(this + 4);
  *(this + 4) = nullptr;
  if ( v2 != nullptr )
    LocalFree(v2);
  v3 = *(this + 3);
  *(this + 3) = nullptr;
  if ( v3 != nullptr )
    LocalFree(v3);
  if ( *(this + 2) != nullptr )
  {
    BindingVector = *(this + 2);
    RpcBindingVectorFree(&BindingVector);
  }
  v4 = *(this + 1);
  *(this + 1) = nullptr;
  if ( v4 != nullptr )
    operator delete(v4);
}

// ==================== 0x1400378d4: Sandbox::Rpc::Server::Shutdown(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Sandbox::Rpc::Server::Shutdown(Sandbox::Rpc::Server *this)
{
  unsigned int v2; // eax
  void *v3; // rdx
  unsigned int v4; // r8d
  RPC_BINDING_VECTOR *v5; // rsi
  DWORD LastError; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RPC_BINDING_VECTOR *BindingVector; // [rsp+40h] [rbp+8h] BYREF

  v7 = 1;
  v8 = *((_QWORD *)this + 1);
  v2 = RpcEpUnregister(
         *(RPC_IF_HANDLE *)this,
         *((RPC_BINDING_VECTOR **)this + 2),
         (UUID_VECTOR *)((unsigned __int64)&v7 & -(__int64)(v8 != 0)));
  if ( v2 != 0 )
    wil::details::in1diag3::_Log_Win32(retaddr, v3, v4, (const char *)v2, v7);
  RpcServerUnregisterIfEx(*(RPC_IF_HANDLE *)this, nullptr, 1);
  v5 = *((RPC_BINDING_VECTOR **)this + 2);
  if ( v5 != nullptr )
  {
    LastError = GetLastError();
    BindingVector = v5;
    RpcBindingVectorFree(&BindingVector);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 2) = 0;
}

// ==================== 0x140037994: Sandbox::Rpc::Server::Start(void *,void *,_GUID const *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Sandbox::Rpc::Server::Start(
        Sandbox::Rpc::Server *this,
        RPC_BINDING_VECTOR *a2,
        void *a3,
        __m128i *a4)
{
  unsigned int v6; // eax
  unsigned int v7; // ebx
  unsigned int v9; // eax
  unsigned int v10; // ebx
  __m128i *v11; // rbx
  __m128i *v12; // rax
  RPC_BINDING_VECTOR **v13; // r14
  RPC_BINDING_VECTOR *v14; // r12
  RPC_BINDING_VECTOR *v15; // r15
  DWORD LastError; // edi
  void *v17; // rcx
  unsigned int v18; // [rsp+20h] [rbp-40h]
  RPC_BINDING_VECTOR *v19; // [rsp+40h] [rbp-20h] BYREF
  _QWORD v20[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  RPC_BINDING_VECTOR *BindingVector; // [rsp+98h] [rbp+38h] BYREF

  BindingVector = a2;
  v19 = nullptr;
  v6 = RpcServerInqBindings(&v19);
  if ( v6 != 0 )
  {
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0xFC,
           (unsigned int)"windows\\containers\\disposablevm\\rpc\\common\\rpcutilities.cpp",
           (const char *)v6,
           v18);
    if ( v19 != nullptr )
    {
      BindingVector = v19;
      RpcBindingVectorFree(&BindingVector);
    }
    return v7;
  }
  v9 = RpcServerRegisterIf3(&unk_14003DB80, 0, 0, 41);
  if ( v9 != 0 )
  {
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x106,
           (unsigned int)"windows\\containers\\disposablevm\\rpc\\common\\rpcutilities.cpp",
           (const char *)v9,
           0x4D2u);
    if ( v19 != nullptr )
    {
      BindingVector = v19;
      RpcBindingVectorFree(&BindingVector);
    }
    return v7;
  }
  v20[0] = 1;
  v20[1] = a4;
  v10 = RpcEpRegisterW(&unk_14003DB80, v19, (UUID_VECTOR *)((unsigned __int64)v20 & -(__int64)(a4 != nullptr)), nullptr);
  if ( v10 != 0 )
  {
    RpcServerUnregisterIfEx(&unk_14003DB80, nullptr, 0);
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x118,
           (unsigned int)"windows\\containers\\disposablevm\\rpc\\common\\rpcutilities.cpp",
           (const char *)v10,
           0x4D2u);
    if ( v19 != nullptr )
    {
      BindingVector = v19;
      RpcBindingVectorFree(&BindingVector);
    }
    return v7;
  }
  v11 = nullptr;
  if ( a4 != nullptr )
  {
    v12 = (__m128i *)operator new(0x10u, (const std::nothrow_t *)&std::nothrow);
    v11 = v12;
    if ( v12 == nullptr )
    {
      v7 = 0x8007000E;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11F,
        (unsigned int)"windows\\containers\\disposablevm\\rpc\\common\\rpcutilities.cpp",
        (const char *)0x8007000ELL,
        1234);
      if ( v19 != nullptr )
      {
        BindingVector = v19;
        RpcBindingVectorFree(&BindingVector);
      }
      return v7;
    }
    *v12 = *a4;
  }
  *(_QWORD *)this = &unk_14003DB80;
  v13 = (RPC_BINDING_VECTOR **)((char *)this + 16);
  if ( (RPC_BINDING_VECTOR **)((char *)this + 16) != &v19 )
  {
    v14 = v19;
    v15 = *v13;
    if ( *v13 != nullptr )
    {
      LastError = GetLastError();
      BindingVector = v15;
      RpcBindingVectorFree(&BindingVector);
      SetLastError(LastError);
    }
    *v13 = v14;
    v19 = nullptr;
  }
  v17 = *((void **)this + 1);
  *((_QWORD *)this + 1) = v11;
  if ( v17 != nullptr )
    operator delete(v17);
  if ( v19 != nullptr )
  {
    BindingVector = v19;
    RpcBindingVectorFree(&BindingVector);
  }
  return 0;
}

