// Binary: CmService.dll
// Group:  Container/Manager/Agent_Client_CmAgentConnection.c
// Functions: 5

// ==================== 0x1801940c8: Container::Manager::Agent::Client::CmAgentConnection::CopyContainerTrace(_CMA_LOGGER_TYPE,Csl::Path const &) ====================
__int64 __fastcall Container::Manager::Agent::Client::CmAgentConnection::CopyContainerTrace(
        Container::Manager::Agent::Client::CmAgentConnection *this,
        _CMA_LOGGER_TYPE a2,
        const Csl::Path *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  void *v9; // [rsp+38h] [rbp+10h] BYREF
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  LODWORD(v9) = a2;
  v8 = *(_QWORD *)a3;
  v10 = *((_QWORD *)this + 2);
  v3 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,enum _CMA_LOGGER_TYPE,unsigned short const *),void *,enum _CMA_LOGGER_TYPE &,unsigned short const *>(
         this,
         (int (*)(void *, enum _CMA_LOGGER_TYPE, const unsigned __int16 *))&v10,
         &v9,
         (enum _CMA_LOGGER_TYPE *)&v8);
  v4 = v3;
  if ( v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x520,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\client\\lib\\cmagentclient.cpp",
    (const char *)(unsigned int)v3,
    v6);
  return v4;
}

// ==================== 0x180194260: Container::Manager::Agent::Client::CmAgentConnection::Initialize(_GUID const &,ulong) ====================
__int64 __fastcall Container::Manager::Agent::Client::CmAgentConnection::Initialize(
        Container::Manager::Agent::Client::CmAgentConnection *this,
        _GUID *a2,
        int a3,
        struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void (*)(void *), &void wil::details::WpRpcBindingFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int128 v10; // xmm0
  void **v11; // rdi
  void *v12; // r14
  DWORD LastError; // eax
  DWORD v14; // ebx
  void *v15; // rax
  _GUID v16; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  RPC_BINDING_HANDLE Binding; // [rsp+68h] [rbp+38h] BYREF

  v16.Data1 = 0u;
  v16.Data2 = 0u;
  v16.Data3 = 0u;
  v7 = Container::Manager::Rpc::CreateHvRpcBinding((Container::Manager::Rpc *)a2, a2, &v16, a4);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v10 = (__int128)*a2;
    v11 = (void **)((char *)this + 16);
    *(__int128 *)this = v10;
    if ( (_GUID *)((char *)this + 16) == &v16 )
    {
      v15 = *(void **)&v16.Data1;
    }
    else
    {
      v12 = *v11;
      if ( *v11 != nullptr )
      {
        LastError = GetLastError();
        Binding = v12;
        v14 = LastError;
        RpcBindingFree(&Binding);
        SetLastError(v14);
      }
      *v11 = *(void **)&v16.Data1;
      v15 = nullptr;
    }
    *((_DWORD *)this + 6) = a3;
    if ( v15 != nullptr )
    {
      Binding = v15;
      RpcBindingFree(&Binding);
    }
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x260,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\client\\lib\\cmagentclient.cpp",
      (const char *)(unsigned int)v7,
      v16.Data1);
    if ( v16.Data1 != 0u || v16.Data2 != 0u || v16.Data3 != 0u )
    {
      Binding = *(RPC_BINDING_HANDLE *)&v16.Data1;
      RpcBindingFree(&Binding);
    }
    return v8;
  }
}

// ==================== 0x1801948c0: Container::Manager::Agent::Client::CmAgentConnection::OptimizeSnapshot(ulong,bool &) ====================
__int64 __fastcall Container::Manager::Agent::Client::CmAgentConnection::OptimizeSnapshot(
        Container::Manager::Agent::Client::CmAgentConnection *this,
        int a2,
        bool *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v9; // [rsp+40h] [rbp+8h] BYREF
  void *v10; // [rsp+48h] [rbp+10h] BYREF
  int *v11; // [rsp+58h] [rbp+20h] BYREF

  LODWORD(v10) = a2;
  v9 = 0;
  v11 = &v9;
  v7[0] = *((_QWORD *)this + 2);
  v4 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,unsigned long,int *),void *,unsigned long &,int *>(
         this,
         (int (*)(void *, unsigned int, int *))v7,
         &v10,
         (unsigned int *)&v11);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *a3 = v9 != 0;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48E,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\client\\lib\\cmagentclient.cpp",
      (const char *)(unsigned int)v4,
      v7[0]);
    return v5;
  }
}

// ==================== 0x180195630: Container::Manager::Agent::Client::CmAgentConnection::WaitForFirstBootExperienceComplete(ulong,ulong,bool &) ====================
__int64 __fastcall Container::Manager::Agent::Client::CmAgentConnection::WaitForFirstBootExperienceComplete(
        Container::Manager::Agent::Client::CmAgentConnection *this,
        int a2,
        unsigned int a3,
        bool *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-28h]
  int *v9; // [rsp+30h] [rbp-18h] BYREF
  __int64 v10; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v12; // [rsp+50h] [rbp+8h] BYREF
  void *v13; // [rsp+58h] [rbp+10h] BYREF
  unsigned int v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = a3;
  LODWORD(v13) = a2;
  v12 = 0;
  v9 = &v12;
  v10 = *((_QWORD *)this + 2);
  v5 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,unsigned long,unsigned long,int *),void *,unsigned long &,unsigned long &,int *>(
         (Container::Manager::Rpc *)CmaRpcClt_WaitForFirstBootExperienceComplete,
         (int (*)(void *, unsigned int, unsigned int, int *))&v10,
         &v13,
         &v14,
         (unsigned int *)&v9);
  v6 = v5;
  if ( v5 >= 0 )
  {
    *a4 = v12 != 0;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x416,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\client\\lib\\cmagentclient.cpp",
      (const char *)(unsigned int)v5,
      v8);
    return v6;
  }
}

// ==================== 0x1801956c0: Container::Manager::Agent::Client::CmAgentConnection::WaitForFirstBootNoLogon(ulong,ulong,bool &) ====================
__int64 __fastcall Container::Manager::Agent::Client::CmAgentConnection::WaitForFirstBootNoLogon(
        Container::Manager::Agent::Client::CmAgentConnection *this,
        int a2,
        unsigned int a3,
        bool *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-28h]
  int *v9; // [rsp+30h] [rbp-18h] BYREF
  __int64 v10; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v12; // [rsp+50h] [rbp+8h] BYREF
  void *v13; // [rsp+58h] [rbp+10h] BYREF
  unsigned int v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = a3;
  LODWORD(v13) = a2;
  v12 = 0;
  v9 = &v12;
  v10 = *((_QWORD *)this + 2);
  v5 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,unsigned long,unsigned long,int *),void *,unsigned long &,unsigned long &,int *>(
         (Container::Manager::Rpc *)CmaRpcClt_WaitForFirstBootNoLogon,
         (int (*)(void *, unsigned int, unsigned int, int *))&v10,
         &v13,
         &v14,
         (unsigned int *)&v9);
  v6 = v5;
  if ( v5 >= 0 )
  {
    *a4 = v12 != 0;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x440,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\client\\lib\\cmagentclient.cpp",
      (const char *)(unsigned int)v5,
      v8);
    return v6;
  }
}

