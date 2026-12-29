// Binary: CmAgent.dll
// Group:  Container/Manager/Rpc_Server.c
// Functions: 2

// ==================== 0x180013cbc: Container::Manager::Rpc::Server::~Server(void) ====================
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

// ==================== 0x180013d00: Container::Manager::Rpc::Server::Shutdown(void) ====================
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

