// Binary: hostnetsvc.dll
// Group:  Rpc/RpcServer.c
// Functions: 5

// ==================== 0x18028d2e0: Rpc::RpcServer::~RpcServer(void) ====================
void __fastcall Rpc::RpcServer::~RpcServer(Rpc::RpcServer *this)
{
  void *v2; // rcx

  Rpc::RpcServer::Clear(this);
  v2 = *((void **)this + 11);
  if ( v2 != nullptr )
    LocalFree(v2);
  `eh vector destructor iterator'(
    (char *)this + 56,
    8u,
    4u,
    (void (*)(void *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
  std::vector<_GUID>::~vector<_GUID>(this);
}

// ==================== 0x18028d64c: Rpc::RpcServer::Clear(void) ====================
void __fastcall Rpc::RpcServer::Clear(Rpc::RpcServer *this)
{
  RPC_STATUS v2; // eax
  __int64 v3; // rbx
  __int64 v4; // rdi
  Rpc::RpcServer *i; // rdi
  void *v6; // r14
  DWORD LastError; // ebx
  void *v8; // rdi
  DWORD v9; // ebx
  RPC_BINDING_VECTOR *BindingVector; // [rsp+40h] [rbp+8h] BYREF
  RPC_BINDING_VECTOR *v11; // [rsp+48h] [rbp+10h] BYREF

  BindingVector = nullptr;
  v2 = RpcServerInqBindings(&BindingVector);
  v3 = *(_QWORD *)this;
  v4 = *((_QWORD *)this + 1);
  if ( *(_QWORD *)this != v4 )
  {
    if ( v2 != 0 )
    {
      do
      {
        RpcServerUnregisterIfEx(*(RPC_IF_HANDLE *)v3, nullptr, 1);
        v3 += 16;
      }
      while ( v3 != v4 );
    }
    else
    {
      do
      {
        if ( *(_BYTE *)(v3 + 8) == 1 )
          RpcEpUnregister(*(RPC_IF_HANDLE *)v3, BindingVector, nullptr);
        RpcServerUnregisterIfEx(*(RPC_IF_HANDLE *)v3, nullptr, 1);
        v3 += 16;
      }
      while ( v3 != v4 );
    }
  }
  for ( i = (Rpc::RpcServer *)((char *)this + 56);
        i != (Rpc::RpcServer *)((char *)this + 88);
        i = (Rpc::RpcServer *)((char *)i + 8) )
  {
    v6 = *(void **)i;
    if ( *(_QWORD *)i != 0 )
    {
      LastError = GetLastError();
      LocalFree(v6);
      SetLastError(LastError);
    }
    *(_QWORD *)i = 0;
  }
  v8 = *((void **)this + 11);
  if ( v8 != nullptr )
  {
    v9 = GetLastError();
    LocalFree(v8);
    SetLastError(v9);
  }
  *((_QWORD *)this + 11) = 0;
  if ( BindingVector != nullptr )
  {
    v11 = BindingVector;
    RpcBindingVectorFree(&v11);
  }
}

// ==================== 0x18028d7a0: Rpc::RpcServer::GetDefaultRpcInterfaceSD(void) ====================
// Hidden C++ exception states: #wind=1
PSECURITY_DESCRIPTOR *__fastcall Rpc::RpcServer::GetDefaultRpcInterfaceSD(PSECURITY_DESCRIPTOR *SecurityDescriptor)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *SecurityDescriptor = nullptr;
  if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
          L"O:BAG:BAD:(A;;GA;;;SY)(A;;GA;;;BA)(A;;GA;;;S-1-5-32-578)(A;;GA;;;S-1-5-80-3635958274-2059881490-2225992882-984"
           "577281-633327304)",
          1u,
          SecurityDescriptor,
          nullptr) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x126,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\rpc\\server\\rpcserver.cpp",
      v2);
  return SecurityDescriptor;
}

// ==================== 0x18028d80c: Rpc::RpcServer::GetDefaultRpcProtocolSD(void) ====================
// Hidden C++ exception states: #wind=1
PSECURITY_DESCRIPTOR *__fastcall Rpc::RpcServer::GetDefaultRpcProtocolSD(PSECURITY_DESCRIPTOR *SecurityDescriptor)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *SecurityDescriptor = nullptr;
  if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
          L"D:(A;;GRGWGX;;;WD)(A;;GRGWGX;;;RC)(A;;GA;;;BA)(A;;GA;;;OW)(A;;GR;;;AC)(A;;GR;;;S-1-15-3-1024-1502825166-196370"
           "8345-2616377461-2562897074-4192028372-3968301570-1997628692-1435953622)",
          1u,
          SecurityDescriptor,
          nullptr) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x10D,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\rpc\\server\\rpcserver.cpp",
      v2);
  return SecurityDescriptor;
}

// ==================== 0x18028d878: Rpc::RpcServer::SaveInterfaceHandle(void * const) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Rpc::RpcServer::SaveInterfaceHandle(Rpc::RpcServer *this, RPC_BINDING_VECTOR *a2)
{
  struct std::pair<void *, bool> *v2; // rdx
  unsigned int v3; // eax
  unsigned int v4; // eax
  __int128 v5; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RPC_BINDING_VECTOR *v7; // [rsp+50h] [rbp+8h] BYREF
  RPC_BINDING_VECTOR *BindingVector; // [rsp+58h] [rbp+10h] BYREF

  BindingVector = a2;
  *(_QWORD *)&v5 = &unk_1802F9A90;
  BYTE8(v5) = 1;
  v2 = *((struct std::pair<void *, bool> **)this + 1);
  if ( v2 == *((struct std::pair<void *, bool> **)this + 2) )
  {
    std::vector<std::pair<void *,bool>>::_Emplace_reallocate<std::pair<void *,bool> &>(
      this,
      v2,
      (struct std::pair<void *, bool> *)&v5);
  }
  else
  {
    *(_OWORD *)v2 = v5;
    *((_QWORD *)this + 1) += 16LL;
  }
  BindingVector = nullptr;
  v3 = RpcServerInqBindings(&BindingVector);
  if ( v3 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x151,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\rpc\\server\\rpcserver.cpp",
      (const char *)v3,
      0xFFFFFFFE);
  v4 = RpcEpRegisterW(&unk_1802F9A90, BindingVector, nullptr, nullptr);
  if ( v4 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x157,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\rpc\\server\\rpcserver.cpp",
      (const char *)v4,
      0xFFFFFFFE);
  if ( BindingVector != nullptr )
  {
    v7 = BindingVector;
    RpcBindingVectorFree(&v7);
  }
}

