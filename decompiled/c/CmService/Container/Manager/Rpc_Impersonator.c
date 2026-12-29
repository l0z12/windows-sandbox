// Binary: CmService.dll
// Group:  Container/Manager/Rpc_Impersonator.c
// Functions: 2

// ==================== 0x1801912dc: Container::Manager::Rpc::Impersonator::~Impersonator(void) ====================
void __fastcall Container::Manager::Rpc::Impersonator::~Impersonator(RPC_BINDING_HANDLE *this)
{
  unsigned int v2; // eax
  void *v3; // rdx
  unsigned int v4; // r8d
  unsigned int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 8) != 0 )
  {
    v2 = RpcRevertToSelfEx(*this);
    if ( v2 != 0 )
      wil::details::in1diag3::_FailFast_Win32(retaddr, v3, v4, (const char *)v2, v5);
    *this = nullptr;
    *((_BYTE *)this + 8) = 0;
  }
}

// ==================== 0x1801917f4: Container::Manager::Rpc::Impersonator::Impersonate(void *) ====================
int __fastcall Container::Manager::Rpc::Impersonator::Impersonate(
        Container::Manager::Rpc::Impersonator *this,
        void *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  unsigned int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = RpcImpersonateClient(nullptr);
  if ( v6 != 0 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x102,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\rpcutilities.cpp",
             (const char *)v6,
             a5);
  *(_QWORD *)this = 0;
  *((_BYTE *)this + 8) = 1;
  return 0;
}

