// Binary: CmService.dll
// Group:  Container/Manager/Rpc_Server.c
// Functions: 3

// ==================== 0x180191320: Container::Manager::Rpc::Server::~Server(void) ====================
void __fastcall Container::Manager::Rpc::Server::~Server(RPC_BINDING_VECTOR **this)
{
  RPC_BINDING_VECTOR *BindingVector; // [rsp+30h] [rbp+8h] BYREF

  if ( *(this + 1) != nullptr )
    Container::Manager::Rpc::Server::Shutdown((Container::Manager::Rpc::Server *)this);
  if ( *(this + 1) != nullptr )
  {
    BindingVector = *(this + 1);
    RpcBindingVectorFree(&BindingVector);
  }
}

// ==================== 0x18019194c: Container::Manager::Rpc::Server::Shutdown(void) ====================
void __fastcall Container::Manager::Rpc::Server::Shutdown(Container::Manager::Rpc::Server *this)
{
  unsigned int v2; // eax
  RPC_BINDING_VECTOR *v3; // rsi
  DWORD LastError; // eax
  DWORD v5; // ebx
  unsigned int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RPC_BINDING_VECTOR *BindingVector; // [rsp+30h] [rbp+8h] BYREF

  v2 = RpcEpUnregister(*(RPC_IF_HANDLE *)this, *((RPC_BINDING_VECTOR **)this + 1), nullptr);
  if ( v2 != 0 )
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0xE5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\rpcutilities.cpp",
      (const char *)v2,
      v6);
  RpcServerUnregisterIfEx(*(RPC_IF_HANDLE *)this, nullptr, 1);
  v3 = *((RPC_BINDING_VECTOR **)this + 1);
  if ( v3 != nullptr )
  {
    LastError = GetLastError();
    BindingVector = v3;
    v5 = LastError;
    RpcBindingVectorFree(&BindingVector);
    SetLastError(v5);
  }
  *((_QWORD *)this + 1) = 0;
}

// ==================== 0x180191a00: Container::Manager::Rpc::Server::Start(void *,uint) ====================
__int64 __fastcall Container::Manager::Rpc::Server::Start(RPC_IF_HANDLE *this, void *a2)
{
  unsigned int v3; // eax
  __int64 v4; // rdx
  const char *v5; // r9
  unsigned int v6; // ebx
  unsigned int v8; // ebx
  RPC_BINDING_VECTOR **v9; // rdi
  RPC_BINDING_VECTOR *v10; // rsi
  RPC_BINDING_VECTOR *v11; // r14
  DWORD LastError; // eax
  DWORD v13; // ebx
  RPC_BINDING_VECTOR *v14; // rax
  unsigned int v15; // [rsp+20h] [rbp-30h]
  RPC_BINDING_VECTOR *BindingVector[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  RPC_BINDING_VECTOR *v18; // [rsp+88h] [rbp+38h] BYREF

  BindingVector[0] = nullptr;
  v3 = RpcServerInqBindings(BindingVector);
  if ( v3 != 0 )
  {
    v4 = 187;
LABEL_3:
    v5 = (const char *)v3;
LABEL_4:
    v6 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v4,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\rpcutilities.cpp",
           v5,
           v15);
    if ( BindingVector[0] != nullptr )
    {
      v18 = BindingVector[0];
      RpcBindingVectorFree(&v18);
    }
    return v6;
  }
  v15 = 1234;
  v3 = RpcServerRegisterIf3(*this, 0, 0, 41);
  if ( v3 != 0 )
  {
    v4 = 197;
    goto LABEL_3;
  }
  v8 = RpcEpRegisterW(*this, BindingVector[0], nullptr, nullptr);
  if ( v8 != 0 )
  {
    RpcServerUnregisterIfEx(*this, nullptr, 0);
    v5 = (const char *)v8;
    v4 = 211;
    goto LABEL_4;
  }
  v9 = (RPC_BINDING_VECTOR **)(this + 1);
  if ( v9 == BindingVector )
  {
    v14 = BindingVector[0];
  }
  else
  {
    v10 = *v9;
    v11 = BindingVector[0];
    if ( *v9 != nullptr )
    {
      LastError = GetLastError();
      v18 = v10;
      v13 = LastError;
      RpcBindingVectorFree(&v18);
      SetLastError(v13);
    }
    v14 = nullptr;
    *v9 = v11;
    BindingVector[0] = nullptr;
  }
  if ( v14 != nullptr )
  {
    v18 = v14;
    RpcBindingVectorFree(&v18);
  }
  return 0;
}

