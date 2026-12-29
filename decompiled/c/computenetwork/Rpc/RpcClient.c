// Binary: computenetwork.dll
// Group:  Rpc/RpcClient.c
// Functions: 4

// ==================== 0x18000c67c: Rpc::RpcClient::CreateAnonymousCustomBindingHandle(void) ====================
// Hidden C++ exception states: #wind=2
unsigned __int16 *__fastcall Rpc::RpcClient::CreateAnonymousCustomBindingHandle(__int64 a1, unsigned __int16 *a2)
{
  unsigned __int16 *v4; // r9
  unsigned __int16 *v5; // r8
  unsigned __int16 *v6; // rdx
  unsigned __int16 *v7; // rcx
  unsigned int v8; // eax
  unsigned int v9; // r8d
  RPC_BINDING_HANDLE v10; // rbp
  DWORD LastError; // ebx
  unsigned int v12; // eax
  unsigned int v13; // r8d
  unsigned int v14; // eax
  unsigned int v15; // r8d
  unsigned int v17; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  RPC_WSTR StringBinding; // [rsp+60h] [rbp+8h] BYREF
  RPC_WSTR String; // [rsp+68h] [rbp+10h] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+70h] [rbp+18h] BYREF

  String = a2;
  *(_QWORD *)a2 = 0;
  StringBinding = nullptr;
  v4 = (unsigned __int16 *)(a1 + 80);
  if ( *(_QWORD *)(a1 + 96) != 0 )
  {
    if ( *(_QWORD *)(a1 + 104) > 7u )
      v4 = *(unsigned __int16 **)v4;
  }
  else
  {
    v4 = nullptr;
  }
  v5 = (unsigned __int16 *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 32) != 0 )
  {
    if ( *(_QWORD *)(a1 + 40) > 7u )
      v5 = *(unsigned __int16 **)v5;
  }
  else
  {
    v5 = nullptr;
  }
  v6 = (unsigned __int16 *)(a1 + 48);
  if ( *(_QWORD *)(a1 + 64) != 0 )
  {
    if ( *(_QWORD *)(a1 + 72) > 7u )
      v6 = *(unsigned __int16 **)v6;
  }
  else
  {
    v6 = nullptr;
  }
  v7 = (unsigned __int16 *)(a1 + 112);
  if ( *((_QWORD *)v7 + 2) != 0 )
  {
    if ( *((_QWORD *)v7 + 3) > 7u )
      v7 = *(unsigned __int16 **)v7;
  }
  else
  {
    v7 = nullptr;
  }
  v8 = RpcStringBindingComposeW(v7, v6, v5, v4, nullptr, &StringBinding);
  if ( v8 != 0 )
    wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x8D, v9, (const char *)v8, v17);
  v10 = *(RPC_BINDING_HANDLE *)a2;
  if ( *(_QWORD *)a2 != 0 )
  {
    LastError = GetLastError();
    Binding = v10;
    RpcBindingFree(&Binding);
    SetLastError(LastError);
  }
  *(_QWORD *)a2 = 0;
  v12 = RpcBindingFromStringBindingW(StringBinding, (RPC_BINDING_HANDLE *)a2);
  if ( v12 != 0 )
    wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x91, v13, (const char *)v12, v17);
  v14 = RpcEpResolveBinding(*(RPC_BINDING_HANDLE *)a2, *(RPC_IF_HANDLE *)(a1 + 144));
  if ( v14 != 0 )
    wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x93, v15, (const char *)v14, v17);
  if ( StringBinding != nullptr )
  {
    String = StringBinding;
    RpcStringFreeW(&String);
  }
  return a2;
}

// ==================== 0x18000c81c: Rpc::RpcClient::CreateBindingHandle(bool) ====================
// Hidden C++ exception states: #wind=2
void __fastcall Rpc::RpcClient::CreateBindingHandle(RTL_SRWLOCK *this, char a2)
{
  RTL_SRWLOCK *v4; // r14
  PVOID Ptr; // rdi
  DWORD LastError; // ebx
  void *v7; // rbx
  _QWORD *v8; // rcx
  unsigned __int16 *AnonymousCustomBindingHandle; // rax
  unsigned int v10; // eax
  unsigned int v11; // r8d
  PVOID v12; // r15
  DWORD v13; // edi
  _QWORD v14[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  RPC_BINDING_HANDLE Binding; // [rsp+60h] [rbp+30h] BYREF
  RPC_BINDING_HANDLE v17; // [rsp+70h] [rbp+40h] BYREF
  RTL_SRWLOCK *v18; // [rsp+78h] [rbp+48h]

  v14[1] = -2;
  v4 = this + 1;
  AcquireSRWLockShared(this + 1);
  if ( this->Ptr == nullptr || a2 != 0 )
  {
    if ( v4 != nullptr )
      ReleaseSRWLockShared(v4);
    AcquireSRWLockExclusive(v4);
    v18 = v4;
    Ptr = this->Ptr;
    if ( this->Ptr != nullptr )
    {
      LastError = GetLastError();
      Binding = Ptr;
      RpcBindingFree(&Binding);
      SetLastError(LastError);
    }
    this->Ptr = nullptr;
    v7 = nullptr;
    v14[0] = 0;
    v8 = this + 6;
    if ( *((_QWORD *)this + 9) > 7u )
      v8 = (_QWORD *)*v8;
    if ( (unsigned int)_o__wcsicmp(v8, L"ncalrpc") != 0 )
      AnonymousCustomBindingHandle = Rpc::RpcClient::CreateAnonymousCustomBindingHandle(
                                       (__int64)this,
                                       (unsigned __int16 *)&Binding);
    else
      AnonymousCustomBindingHandle = (unsigned __int16 *)Rpc::RpcClient::CreateIdentifyableLrpcBindingHandle(
                                                           this,
                                                           &Binding);
    if ( v14 != (_QWORD *)AnonymousCustomBindingHandle )
    {
      v7 = *(void **)AnonymousCustomBindingHandle;
      v14[0] = *(_QWORD *)AnonymousCustomBindingHandle;
      *(_QWORD *)AnonymousCustomBindingHandle = 0;
    }
    if ( Binding != nullptr )
    {
      v17 = Binding;
      RpcBindingFree(&v17);
    }
    if ( *((_BYTE *)this + 156) != 0 )
    {
      v10 = RpcBindingSetOption(v7, 0xCu, *((unsigned int *)this + 38));
      if ( v10 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0xC8, v11, (const char *)v10, v14[0]);
    }
    if ( this != (RTL_SRWLOCK *)v14 )
    {
      v12 = this->Ptr;
      if ( this->Ptr != nullptr )
      {
        v13 = GetLastError();
        Binding = v12;
        RpcBindingFree(&Binding);
        SetLastError(v13);
      }
      this->Ptr = v7;
      v7 = nullptr;
    }
    if ( v7 != nullptr )
    {
      Binding = v7;
      RpcBindingFree(&Binding);
    }
    if ( v4 != nullptr )
      ReleaseSRWLockExclusive(v4);
  }
  else if ( v4 != nullptr )
  {
    ReleaseSRWLockShared(v4);
  }
}

// ==================== 0x18000ca14: Rpc::RpcClient::CreateIdentifyableLrpcBindingHandle(void) ====================
// Hidden C++ exception states: #wind=1
RPC_BINDING_HANDLE *__fastcall Rpc::RpcClient::CreateIdentifyableLrpcBindingHandle(__int64 a1, RPC_BINDING_HANDLE *a2)
{
  unsigned __int16 *v4; // rcx
  unsigned int v5; // eax
  unsigned int v6; // r8d
  unsigned int v7; // eax
  unsigned int v8; // r8d
  __int64 v10; // [rsp+30h] [rbp-71h] BYREF
  int v11; // [rsp+38h] [rbp-69h]
  __int64 v12; // [rsp+3Ch] [rbp-65h]
  __int64 v13; // [rsp+44h] [rbp-5Dh]
  int v14; // [rsp+4Ch] [rbp-55h]
  __int64 v15; // [rsp+50h] [rbp-51h]
  int v16; // [rsp+58h] [rbp-49h]
  __int64 v17; // [rsp+5Ch] [rbp-45h]
  int v18; // [rsp+64h] [rbp-3Dh]
  RPC_BINDING_HANDLE_SECURITY_V1_W Security; // [rsp+68h] [rbp-39h] BYREF
  __int64 v20; // [rsp+90h] [rbp-11h]
  RPC_BINDING_HANDLE *v21; // [rsp+98h] [rbp-9h]
  RPC_BINDING_HANDLE_TEMPLATE_V1_W Template; // [rsp+A0h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v20 = -2;
  v21 = a2;
  memset(&Template.ProtocolSequence + 1, 0, 44);
  *(&Security.Version + 1) = 0;
  Security.AuthIdentity = nullptr;
  v13 = 0;
  v14 = 0;
  v17 = 0;
  v18 = 0;
  Template.Version = 1u;
  Template.Flags = 0u;
  Template.ProtocolSequence = 3;
  if ( *(_QWORD *)(a1 + 128) != 0 )
  {
    v4 = (unsigned __int16 *)(a1 + 112);
    if ( *((_QWORD *)v4 + 3) > 7u )
      v4 = *(unsigned __int16 **)v4;
    if ( UuidFromStringW(v4, &Template.ObjectUuid) != 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x58,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\rpc\\client\\rpcclient.cpp",
        (const char *)0x803B0019LL,
        0);
    Template.Flags |= 1u;
  }
  Security.Version = 1;
  Security.ServerPrincName = nullptr;
  Security.AuthnLevel = 5;
  Security.AuthnSvc = 10;
  Security.SecurityQos = (RPC_SECURITY_QOS *)&v10;
  v10 = 5;
  v11 = 1;
  v12 = 2;
  v15 = 0;
  v16 = 0;
  *a2 = nullptr;
  v5 = RpcBindingCreateW(&Template, &Security, nullptr, a2);
  if ( v5 != 0 )
    wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x6C, v6, (const char *)v5, 1u);
  v7 = RpcBindingBind(nullptr, *a2, *(RPC_IF_HANDLE *)(a1 + 144));
  if ( v7 != 0 )
    wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x6F, v8, (const char *)v7, 1u);
  return a2;
}

// ==================== 0x18000cbbc: Rpc::RpcClient::GetBindingHandle(void) ====================
void *__fastcall Rpc::RpcClient::GetBindingHandle(void **this, __int64 a2, unsigned int a3)
{
  void *result; // rax
  unsigned int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = *this;
  if ( *this == nullptr )
    wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x37, a3, (const char *)0x6BA, v4);
  return result;
}

