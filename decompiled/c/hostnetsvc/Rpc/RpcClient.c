// Binary: hostnetsvc.dll
// Group:  Rpc/RpcClient.c
// Functions: 3

// ==================== 0x18028caa8: Rpc::RpcClient::CreateAnonymousCustomBindingHandle(void) ====================
// Hidden C++ exception states: #wind=2
unsigned __int16 *__fastcall Rpc::RpcClient::CreateAnonymousCustomBindingHandle(__int64 a1, unsigned __int16 *a2)
{
  unsigned __int16 *v4; // r9
  unsigned __int16 *v5; // r8
  unsigned __int16 *v6; // rdx
  unsigned __int16 *v7; // rcx
  unsigned int v8; // eax
  RPC_BINDING_HANDLE v9; // rbp
  DWORD LastError; // ebx
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v14; // [rsp+20h] [rbp-38h]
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
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x8D,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\rpc\\client\\rpcclient.cpp",
      (const char *)v8,
      v14);
  v9 = *(RPC_BINDING_HANDLE *)a2;
  if ( *(_QWORD *)a2 != 0 )
  {
    LastError = GetLastError();
    Binding = v9;
    RpcBindingFree(&Binding);
    SetLastError(LastError);
  }
  *(_QWORD *)a2 = 0;
  v11 = RpcBindingFromStringBindingW(StringBinding, (RPC_BINDING_HANDLE *)a2);
  if ( v11 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x91,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\rpc\\client\\rpcclient.cpp",
      (const char *)v11,
      v14);
  v12 = RpcEpResolveBinding(*(RPC_BINDING_HANDLE *)a2, *(RPC_IF_HANDLE *)(a1 + 144));
  if ( v12 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x93,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\rpc\\client\\rpcclient.cpp",
      (const char *)v12,
      v14);
  if ( StringBinding != nullptr )
  {
    String = StringBinding;
    RpcStringFreeW(&String);
  }
  return a2;
}

// ==================== 0x18028cc5c: Rpc::RpcClient::CreateBindingHandle(bool) ====================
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
  PVOID v11; // r15
  DWORD v12; // edi
  _QWORD v13[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  RPC_BINDING_HANDLE Binding; // [rsp+60h] [rbp+30h] BYREF
  RPC_BINDING_HANDLE v16; // [rsp+70h] [rbp+40h] BYREF
  RTL_SRWLOCK *v17; // [rsp+78h] [rbp+48h]

  v13[1] = -2;
  v4 = this + 1;
  AcquireSRWLockShared(this + 1);
  if ( this->Ptr == nullptr || a2 != 0 )
  {
    if ( v4 != nullptr )
      ReleaseSRWLockShared(v4);
    AcquireSRWLockExclusive(v4);
    v17 = v4;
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
    v13[0] = 0;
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
    if ( v13 != (_QWORD *)AnonymousCustomBindingHandle )
    {
      v7 = *(void **)AnonymousCustomBindingHandle;
      v13[0] = *(_QWORD *)AnonymousCustomBindingHandle;
      *(_QWORD *)AnonymousCustomBindingHandle = 0;
    }
    if ( Binding != nullptr )
    {
      v16 = Binding;
      RpcBindingFree(&v16);
    }
    if ( *((_BYTE *)this + 156) != 0 )
    {
      v10 = RpcBindingSetOption(v7, 0xCu, *((unsigned int *)this + 38));
      if ( v10 != 0 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0xC8,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\rpc\\client\\rpcclient.cpp",
          (const char *)v10,
          v13[0]);
    }
    if ( this != (RTL_SRWLOCK *)v13 )
    {
      v11 = this->Ptr;
      if ( this->Ptr != nullptr )
      {
        v12 = GetLastError();
        Binding = v11;
        RpcBindingFree(&Binding);
        SetLastError(v12);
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

// ==================== 0x18028ce5c: Rpc::RpcClient::CreateIdentifyableLrpcBindingHandle(void) ====================
// Hidden C++ exception states: #wind=1
RPC_BINDING_HANDLE *__fastcall Rpc::RpcClient::CreateIdentifyableLrpcBindingHandle(__int64 a1, RPC_BINDING_HANDLE *a2)
{
  unsigned __int16 *v4; // rcx
  unsigned int v5; // eax
  unsigned int v6; // eax
  __int64 v8; // [rsp+30h] [rbp-71h] BYREF
  int v9; // [rsp+38h] [rbp-69h]
  __int64 v10; // [rsp+3Ch] [rbp-65h]
  __int64 v11; // [rsp+44h] [rbp-5Dh]
  int v12; // [rsp+4Ch] [rbp-55h]
  __int64 v13; // [rsp+50h] [rbp-51h]
  int v14; // [rsp+58h] [rbp-49h]
  __int64 v15; // [rsp+5Ch] [rbp-45h]
  int v16; // [rsp+64h] [rbp-3Dh]
  RPC_BINDING_HANDLE_SECURITY_V1_W Security; // [rsp+68h] [rbp-39h] BYREF
  __int64 v18; // [rsp+90h] [rbp-11h]
  RPC_BINDING_HANDLE *v19; // [rsp+98h] [rbp-9h]
  RPC_BINDING_HANDLE_TEMPLATE_V1_W Template; // [rsp+A0h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v18 = -2;
  v19 = a2;
  memset(&Template.ProtocolSequence + 1, 0, 44);
  *(&Security.Version + 1) = 0;
  Security.AuthIdentity = nullptr;
  v11 = 0;
  v12 = 0;
  v15 = 0;
  v16 = 0;
  Template.Version = 1u;
  Template.Flags = 0u;
  Template.ProtocolSequence = 3;
  if ( *(_QWORD *)(a1 + 128) != 0 )
  {
    v4 = (unsigned __int16 *)(a1 + 112);
    if ( *((_QWORD *)v4 + 3) > 7u )
      v4 = *(unsigned __int16 **)v4;
    if ( UuidFromStringW(v4, &Template.ObjectUuid) != 0 )
      wil::details::in1diag3::Throw_Hr(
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
  Security.SecurityQos = (RPC_SECURITY_QOS *)&v8;
  v8 = 5;
  v9 = 1;
  v10 = 2;
  v13 = 0;
  v14 = 0;
  *a2 = nullptr;
  v5 = RpcBindingCreateW(&Template, &Security, nullptr, a2);
  if ( v5 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x6C,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\rpc\\client\\rpcclient.cpp",
      (const char *)v5,
      1u);
  v6 = RpcBindingBind(nullptr, *a2, *(RPC_IF_HANDLE *)(a1 + 144));
  if ( v6 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x6F,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\rpc\\client\\rpcclient.cpp",
      (const char *)v6,
      1u);
  return a2;
}

