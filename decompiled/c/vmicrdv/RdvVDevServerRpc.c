// Binary: vmicrdv.dll
// Group:  RdvVDevServerRpc.c
// Functions: 7

// ==================== 0x18000b278: RdvVDevServerRpc::CheckAccessToRpcMethod(void) ====================
static __int64 __fastcall RdvVDevServerRpc::CheckAccessToRpcMethod()
{
  signed int v0; // edi
  RPC_STATUS AuthorizationContextForClient; // eax
  signed int LastError; // eax
  signed int v3; // eax
  PVOID pAuthzClientContext; // [rsp+60h] [rbp-29h] BYREF
  PSID SidToCheck; // [rsp+68h] [rbp-21h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+70h] [rbp-19h] BYREF
  struct _AUTHZ_ACCESS_REQUEST pRequest; // [rsp+78h] [rbp-11h] BYREF
  struct _AUTHZ_ACCESS_REPLY pReply; // [rsp+A0h] [rbp+17h] BYREF
  BOOL IsMember; // [rsp+C0h] [rbp+37h] BYREF
  struct _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [rsp+C4h] [rbp+3Bh] BYREF
  int v12; // [rsp+CCh] [rbp+43h] BYREF
  int v13; // [rsp+D0h] [rbp+47h] BYREF
  ULONG SecurityDescriptorSize; // [rsp+D4h] [rbp+4Bh] BYREF

  *(_WORD *)&pIdentifierAuthority.Value[4] = 1280;
  pAuthzClientContext = nullptr;
  v13 = 0;
  memset(&pRequest, 0, sizeof(pRequest));
  v12 = 0;
  SecurityDescriptor = nullptr;
  memset(&pReply, 0, sizeof(pReply));
  SecurityDescriptorSize = 0;
  IsMember = false;
  *(_DWORD *)pIdentifierAuthority.Value = 0;
  SidToCheck = nullptr;
  if ( RpcImpersonateClient(nullptr) == 0 )
  {
    IsMember = AllocateAndInitializeSid(&pIdentifierAuthority, 2u, 0x20u, 0x220u, 0, 0, 0, 0, 0, 0, &SidToCheck);
    if ( IsMember )
    {
      if ( !CheckTokenMembership(nullptr, SidToCheck, &IsMember) )
        IsMember = false;
      FreeSid(SidToCheck);
    }
    RpcRevertToSelf();
  }
  if ( IsMember )
  {
    v0 = 0;
  }
  else
  {
    AuthorizationContextForClient = RpcGetAuthorizationContextForClient(
                                      nullptr,
                                      false,
                                      nullptr,
                                      nullptr,
                                      0,
                                      0,
                                      nullptr,
                                      &pAuthzClientContext);
    v0 = AuthorizationContextForClient;
    if ( AuthorizationContextForClient > 0 )
      v0 = (unsigned __int16)AuthorizationContextForClient | 0x80070000;
    if ( v0 >= 0 )
    {
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
             L"O:SYG:SYD:(A;;0x0001;;;S-1-5-80-4130899010-3337817248-2959896732-3640118089-1866760602)",
             1u,
             &SecurityDescriptor,
             &SecurityDescriptorSize) )
      {
        goto LABEL_16;
      }
      LastError = GetLastError();
      v0 = LastError;
      if ( LastError > 0 )
        v0 = (unsigned __int16)LastError | 0x80070000;
      if ( v0 >= 0 )
      {
LABEL_16:
        pReply.GrantedAccessMask = (PACCESS_MASK)&v13;
        pReply.Error = (PDWORD)&v12;
        pRequest.DesiredAccess = 1;
        pRequest.OptionalArguments = nullptr;
        memset(&pRequest.PrincipalSelfSid, 0, 20);
        pReply.ResultListLength = 1;
        if ( AuthzAccessCheck(
               0,
               (AUTHZ_CLIENT_CONTEXT_HANDLE)pAuthzClientContext,
               &pRequest,
               nullptr,
               SecurityDescriptor,
               nullptr,
               0,
               &pReply,
               nullptr) )
        {
          goto LABEL_30;
        }
        v3 = GetLastError();
        v0 = v3;
        if ( v3 > 0 )
          v0 = (unsigned __int16)v3 | 0x80070000;
        if ( v0 >= 0 )
        {
LABEL_30:
          if ( v12 != 0 || (v0 = 0, v13 != pRequest.DesiredAccess) )
            v0 = -2147024891;
        }
      }
    }
  }
  if ( pAuthzClientContext != nullptr )
    RpcFreeAuthorizationContext(&pAuthzClientContext);
  if ( SecurityDescriptor != nullptr )
    LocalFree(SecurityDescriptor);
  return (unsigned int)v0;
}

// ==================== 0x18000b4f4: RdvVDevServerRpc::CreateInstance(void) ====================
// Hidden C++ exception states: #wind=1
static RdvVDevServerRpc *__fastcall RdvVDevServerRpc::CreateInstance()
{
  __int64 v0; // rdi
  char i; // al
  _QWORD *v2; // rdi
  Vml::VmSharableObject *v4; // rcx

  v0 = 0;
  EnterCriticalSection(&RdvVDevServerRpc::gm_InstanceLock);
  for ( i = 1; i != 0; i = 0 )
  {
    if ( RdvVDevServerRpc::gm_Instance == 0 )
    {
      try
      {
        v2 = operator new(0x4A8u);
        memset_0(v2, 0, 0x4A8u);
        Vml::VmSharableObject::VmSharableObject((Vml::VmSharableObject *)v2);
        *v2 = &RdvVDevServerRpc::`vftable';
        *((_DWORD *)v2 + 280) = 0;
        *(__m128i *)((char *)v2 + 1124) = (__m128i)0LL;
        InitializeCriticalSection((LPCRITICAL_SECTION)(v2 + 143));
        v2[148] = 0;
        memset_0(v2 + 10, 0, 0x208u);
        memset_0(v2 + 75, 0, 0x208u);
        Vml::VmReferencePtr<RdvVDevServerRpc,Vml::VmUserReferenceTraits>::operator=(
          (Vml::VmSharableObject **)&RdvVDevServerRpc::gm_Instance,
          (RdvVDevServerRpc *)v2);
      }
      catch ( ... )
      {
        v4 = (Vml::VmSharableObject *)RdvVDevServerRpc::gm_Instance;
        RdvVDevServerRpc::gm_Instance = 0;
        if ( v4 != nullptr )
          Vml::VmSharableObject::DecrementUserCount(v4);
      }
    }
    v0 = RdvVDevServerRpc::gm_Instance;
  }
  LeaveCriticalSection(&RdvVDevServerRpc::gm_InstanceLock);
  return (RdvVDevServerRpc *)v0;
}

// ==================== 0x18000b624: RdvVDevServerRpc::CreateVmEndPoint(ushort const *,_GUID *,ulong,ushort * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdvVDevServerRpc::CreateVmEndPoint(
        RdvVDevServerRpc *this,
        char *a2,
        __m128i *a3,
        __int64 a4,
        unsigned __int16 **a5)
{
  __m128i *v8; // rdi
  _QWORD *v9; // r14
  signed int v10; // ebx
  FARPROC ProcAddress; // rax
  unsigned __int64 v12; // rdx
  __m128i *v13; // rcx
  char *v14; // r15
  __int16 v15; // ax
  __int64 v16; // r8
  unsigned __int16 *v18; // rax
  signed int LastError; // eax
  __m128i *v20; // rax
  __m128i *v21; // rcx
  __int64 v22; // [rsp+30h] [rbp-40h] BYREF
  DWORD pcchString; // [rsp+38h] [rbp-38h] BYREF
  HCRYPTPROV hProv; // [rsp+40h] [rbp-30h] BYREF
  __int64 v25; // [rsp+48h] [rbp-28h] BYREF
  BYTE pbBuffer[8]; // [rsp+50h] [rbp-20h] BYREF
  int v27; // [rsp+58h] [rbp-18h]
  __int16 v28; // [rsp+5Ch] [rbp-14h]
  char v29; // [rsp+5Eh] [rbp-12h]

  v8 = nullptr;
  v22 = 0;
  v25 = 0;
  v9 = nullptr;
  pcchString = 256;
  *(_QWORD *)pbBuffer = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  hProv = 0;
  if ( a5 == nullptr )
  {
    v10 = -2147024809;
    goto LABEL_22;
  }
  *a5 = nullptr;
  ProcAddress = GetProcAddress(*((HMODULE *)this + 148), "VmRdvCore_GetInstance");
  if ( ProcAddress == nullptr )
    goto LABEL_30;
  v10 = ((__int64 (__fastcall *)(__int64 *))ProcAddress)(&v22);
  if ( v10 < 0 )
  {
LABEL_11:
    v16 = v22;
    if ( v22 != 0 && v25 != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 48LL))(v22, v25);
      v16 = 0;
      v22 = 0;
    }
    goto LABEL_14;
  }
  v8 = (__m128i *)operator new(0x90u);
  v12 = 40;
  v13 = v8;
  v14 = (char *)(a2 - (char *)v8);
  while ( v12 != -2147483606 )
  {
    v15 = *(__int16 *)((char *)v13->m128i_i16 + (_QWORD)v14);
    if ( v15 != 0 )
    {
      v13->m128i_i16[0] = v15;
      v13 = (__m128i *)((char *)v13 + 2);
      if ( --v12 != 0 )
        continue;
    }
    if ( v12 == 0 )
    {
      v13[-1].m128i_i16[7] = 0;
      v10 = -2147024774;
      goto LABEL_11;
    }
    break;
  }
  v13->m128i_i16[0] = 0;
  v8[7] = *(__m128i *)((char *)this + 1124);
  v8[8] = *a3;
  if ( !CryptAcquireContextW(&hProv, nullptr, nullptr, 1u, 0xF0000000) || !CryptGenRandom(hProv, 0xFu, pbBuffer) )
    goto LABEL_30;
  v9 = operator new[](2LL * pcchString);
  v18 = (unsigned __int16 *)LocalAlloc(0, 0x1Eu);
  *a5 = v18;
  if ( v18 == nullptr )
  {
    v10 = -2147024882;
    goto LABEL_11;
  }
  if ( CryptBinaryToStringW(pbBuffer, 0xFu, 1u, (LPWSTR)v9, &pcchString) )
  {
    v8[5] = 0;
    v8[6].m128i_i64[0] = 0;
    v8[6].m128i_i32[2] = 0;
    v8[6].m128i_i16[6] = 0;
    v20 = (__m128i *)*a5;
    *v20 = 0;
    v20[1].m128i_i64[0] = 0;
    v20[1].m128i_i32[2] = 0;
    v20[1].m128i_i16[6] = 0;
    v8[5] = *(__m128i *)v9;
    v8[6].m128i_i64[0] = v9[2];
    v8[6].m128i_i32[2] = *((_DWORD *)v9 + 6);
    v10 = (*(__int64 (__fastcall **)(__int64, __m128i *, _QWORD, __int64 *))(*(_QWORD *)v22 + 40LL))(v22, v8, 0, &v25);
    if ( v10 < 0 )
      goto LABEL_11;
    v21 = (__m128i *)*a5;
    *v21 = v8[5];
    v21[1].m128i_i64[0] = v8[6].m128i_i64[0];
    v21[1].m128i_i32[2] = v8[6].m128i_i32[2];
    v10 = 0;
  }
  else
  {
LABEL_30:
    LastError = GetLastError();
    v10 = LastError;
    if ( LastError > 0 )
      v10 = (unsigned __int16)LastError | 0x80070000;
    if ( v10 < 0 )
      goto LABEL_11;
  }
  v16 = v22;
LABEL_14:
  if ( v9 != nullptr )
  {
    operator delete(v9, v12);
    v16 = v22;
  }
  if ( v8 != nullptr )
  {
    operator delete(v8, 0x90u);
    v16 = v22;
  }
  if ( v16 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    v22 = 0;
  }
  if ( hProv != 0 )
    CryptReleaseContext(hProv, 0);
LABEL_22:
  if ( v25 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  return (unsigned int)v10;
}

// ==================== 0x18000bff4: RdvVDevServerRpc::Initialize(_GUID *,HINSTANCE__ *) ====================
__int64 __fastcall RdvVDevServerRpc::Initialize(RdvVDevServerRpc *this, _GUID *Uuid, HINSTANCE a3)
{
  RPC_STATUS v5; // eax
  signed int started; // edi
  _WORD *v7; // rcx
  __int64 v8; // rbx
  signed __int64 v9; // r8
  __int64 i; // rdx
  __int16 v11; // ax
  _WORD *v12; // rax
  LSTATUS v13; // eax
  RPC_STATUS v14; // eax
  RPC_STATUS v15; // eax
  _WORD *v16; // rcx
  signed __int64 v17; // r8
  __int16 v18; // ax
  _WORD *v19; // rax
  _WORD *v20; // rax
  __int64 j; // rcx
  LSTATUS v22; // eax
  RPC_WSTR StringUuid; // [rsp+30h] [rbp-30h] BYREF
  RPC_WSTR String; // [rsp+38h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-20h] BYREF
  UUID Uuida; // [rsp+48h] [rbp-18h] BYREF

  *((_QWORD *)this + 148) = a3;
  StringUuid = nullptr;
  String = nullptr;
  hKey = nullptr;
  Uuida = 0;
  v5 = UuidToStringW(Uuid, &StringUuid);
  started = v5;
  if ( v5 == 0 )
    goto LABEL_5;
  if ( v5 > 0 )
    started = (unsigned __int16)v5 | 0x80070000;
  if ( started >= 0 )
  {
LABEL_5:
    v7 = (_WORD *)((char *)this + 600);
    v8 = 260;
    v9 = (char *)StringUuid - ((char *)this + 600);
    for ( i = 260; i != 0; --i )
    {
      if ( i == -2147483386 )
        break;
      v11 = *(_WORD *)((char *)v7 + v9);
      if ( v11 == 0 )
        break;
      *v7++ = v11;
    }
    v12 = v7 - 1;
    if ( i != 0 )
      v12 = v7;
    *v12 = 0;
    started = i == 0 ? 0x8007007A : 0;
    if ( i != 0 )
    {
      v13 = RegOpenKeyExW(
              HKEY_LOCAL_MACHINE,
              L"System\\CurrentControlset\\Services\\VmHostAgent\\Parameters\\VMEndpoints",
              0,
              0x20006u,
              &hKey);
      started = v13;
      if ( v13 != 0 )
      {
        if ( v13 > 0 )
          started = (unsigned __int16)v13 | 0x80070000;
      }
      else
      {
        v14 = UuidCreate(&Uuida);
        started = v14;
        if ( v14 == 0 || v14 == 1824 )
          goto LABEL_20;
        if ( v14 > 0 )
          started = (unsigned __int16)v14 | 0x80070000;
        if ( started >= 0 )
        {
LABEL_20:
          v15 = UuidToStringW(&Uuida, &String);
          started = v15;
          if ( v15 == 0 )
            goto LABEL_24;
          if ( v15 > 0 )
            started = (unsigned __int16)v15 | 0x80070000;
          if ( started >= 0 )
          {
LABEL_24:
            v16 = (_WORD *)((char *)this + 80);
            v17 = (char *)String - ((char *)this + 80);
            do
            {
              if ( v8 == -2147483386 )
                break;
              v18 = *(_WORD *)((char *)v16 + v17);
              if ( v18 == 0 )
                break;
              *v16++ = v18;
              --v8;
            }
            while ( v8 != 0 );
            v19 = v16 - 1;
            if ( v8 != 0 )
              v19 = v16;
            *v19 = 0;
            started = v8 == 0 ? 0x8007007A : 0;
            if ( v8 != 0 )
            {
              if ( this == (RdvVDevServerRpc *)-80LL )
              {
                started = -2147024809;
              }
              else
              {
                v20 = (_WORD *)((char *)this + 80);
                for ( j = 0x7FFFFFFF; j != 0; --j )
                {
                  if ( *v20 == 0 )
                    break;
                  ++v20;
                }
                started = j == 0 ? 0x80070057 : 0;
                if ( j != 0 )
                {
                  v22 = RegSetValueExW(
                          hKey,
                          StringUuid,
                          0,
                          1u,
                          (const BYTE *)this + 80,
                          2 * (j != 0 ? 0x7FFFFFFF - j : 0));
                  started = v22;
                  if ( v22 > 0 )
                    started = (unsigned __int16)v22 | 0x80070000;
                  if ( started >= 0 )
                  {
                    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 1144));
                    *(__m128i *)((char *)this + 1124) = *(__m128i *)Uuid;
                    started = RdvVDevServerRpc::StartRpcServer(this);
                    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 1144));
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if ( StringUuid != nullptr )
    RpcStringFreeW(&StringUuid);
  if ( String != nullptr )
    RpcStringFreeW(&String);
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return (unsigned int)started;
}

// ==================== 0x18000c6a4: RdvVDevServerRpc::StartRpcServer(void) ====================
int __fastcall RdvVDevServerRpc::StartRpcServer(RdvVDevServerRpc *this)
{
  int result; // eax
  bool v3; // sf
  bool v4; // sf
  bool v5; // sf

  result = RpcServerUseProtseqEpW((RPC_WSTR)L"ncalrpc", 0xAu, (RPC_WSTR)this + 40, nullptr);
  if ( result == 0 || result == 1740 || result == 1712 )
    goto LABEL_7;
  v3 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v3 = result < 0;
  }
  if ( !v3 )
  {
LABEL_7:
    result = RpcServerRegisterIfEx(
               &unk_18001F9C0,
               nullptr,
               nullptr,
               0x29u,
               0x4D2u,
               RdvVDevServerRpc::staticRpcSecurityCallback);
    if ( result == 0 || result == 1740 || result == 1712 )
      goto LABEL_13;
    v4 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v4 = result < 0;
    }
    if ( !v4 )
    {
LABEL_13:
      result = RpcServerListen(0x4D2u, 0x4D2u, 1u);
      if ( result == 0 || result == 1713 )
        goto LABEL_18;
      v5 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v5 = result < 0;
      }
      if ( !v5 )
      {
LABEL_18:
        *((_DWORD *)this + 280) = 1;
        return 0;
      }
    }
  }
  return result;
}

// ==================== 0x18000c794: RdvVDevServerRpc::TerminateInstance(void) ====================
// Hidden C++ exception states: #wind=1
static __int64 __fastcall RdvVDevServerRpc::TerminateInstance()
{
  __int64 v0; // rbx
  struct _RTL_CRITICAL_SECTION *v1; // rdi
  RPC_STATUS v2; // eax
  bool v3; // sf
  Vml::VmSharableObject *v4; // rcx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF

  EnterCriticalSection(&RdvVDevServerRpc::gm_InstanceLock);
  v0 = RdvVDevServerRpc::gm_Instance;
  v1 = (struct _RTL_CRITICAL_SECTION *)(RdvVDevServerRpc::gm_Instance + 1144LL);
  EnterCriticalSection((LPCRITICAL_SECTION)(RdvVDevServerRpc::gm_Instance + 1144LL));
  hKey = nullptr;
  if ( *(_DWORD *)(v0 + 1120) != 0 )
  {
    v2 = RpcServerUnregisterIf(&unk_18001F9C0, nullptr, 1u);
    v3 = v2 < 0;
    if ( v2 == 0 )
      goto LABEL_6;
    if ( v2 > 0 )
      v3 = true;
    if ( !v3 )
    {
LABEL_6:
      *(_DWORD *)(v0 + 1120) = 0;
      if ( RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"System\\CurrentControlset\\Services\\VmHostAgent\\Parameters\\VMEndpoints",
             0,
             0x20006u,
             &hKey) == 0 )
        RegDeleteValueW(hKey, (LPCWSTR)(v0 + 600));
    }
    if ( hKey != nullptr )
      RegCloseKey(hKey);
  }
  LeaveCriticalSection(v1);
  v4 = (Vml::VmSharableObject *)RdvVDevServerRpc::gm_Instance;
  RdvVDevServerRpc::gm_Instance = 0;
  if ( v4 != nullptr )
    Vml::VmSharableObject::DecrementUserCount(v4);
  LeaveCriticalSection(&RdvVDevServerRpc::gm_InstanceLock);
  return 0;
}

// ==================== 0x18000c8e0: RdvVDevServerRpc::staticRpcSecurityCallback(void *,void *) ====================
__int64 __fastcall RdvVDevServerRpc::staticRpcSecurityCallback(RPC_IF_HANDLE InterfaceUuid, void *Context)
{
  int v3; // ebx
  RPC_STATUS v4; // eax
  signed int v5; // ebx
  int v6; // eax
  RPC_WSTR Protseq; // [rsp+38h] [rbp-59h] BYREF
  RPC_WSTR StringBinding; // [rsp+40h] [rbp-51h] BYREF
  RPC_WSTR String; // [rsp+48h] [rbp-49h] BYREF
  RPC_WSTR v11; // [rsp+50h] [rbp-41h] BYREF
  _QWORD RpcCallAttributes[5]; // [rsp+58h] [rbp-39h] BYREF
  int v13; // [rsp+80h] [rbp-11h]
  int v14; // [rsp+88h] [rbp-9h]

  String = nullptr;
  v11 = nullptr;
  memset_0(RpcCallAttributes, 0, 0x78u);
  StringBinding = nullptr;
  Protseq = nullptr;
  v3 = 0;
  if ( RpcBindingToStringBindingW(Context, &StringBinding) != 0 )
    goto LABEL_15;
  if ( RpcStringBindingParseW(StringBinding, nullptr, &Protseq, nullptr, nullptr, nullptr) == 0 )
  {
    LOBYTE(v3) = lstrcmpiW(Protseq, L"ncalrpc") == 0;
    if ( Protseq != nullptr )
      RpcStringFreeW(&Protseq);
  }
  if ( StringBinding != nullptr )
    RpcStringFreeW(&StringBinding);
  if ( v3 == 0 )
    goto LABEL_15;
  RpcCallAttributes[0] = 3;
  v4 = RpcServerInqCallAttributesW(Context, RpcCallAttributes);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 >= 0 )
  {
    if ( v13 == 6 )
    {
      v6 = v5;
      if ( v14 != 0 )
        v6 = -2147024891;
      v5 = v6;
      goto LABEL_16;
    }
LABEL_15:
    v5 = -2147024891;
  }
LABEL_16:
  if ( String != nullptr )
    RpcStringFreeW(&String);
  if ( v11 != nullptr )
    RpcStringFreeW(&v11);
  return (unsigned int)v5;
}

