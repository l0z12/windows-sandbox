// Binary: vmuidevices.dll
// Group:  AfAclAuthorizationContext.c
// Functions: 5

// ==================== 0x18004d3a0: AfAclAuthorizationContext::AfAclAuthorizationContext(void *,IAfSecurityInfo *) ====================
// Hidden C++ exception states: #wind=3
AfAclAuthorizationContext *__fastcall AfAclAuthorizationContext::AfAclAuthorizationContext(
        AfAclAuthorizationContext *this,
        void *a2,
        struct IAfSecurityInfo *a3)
{
  const char *v6; // r9
  DWORD LastError; // eax
  const char *v8; // r9
  DWORD v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *((_QWORD *)this + 1) = &AfAclAuthorizationContext::`vbtable';
  Vml::VmSharableObject::VmSharableObject((AfAclAuthorizationContext *)((char *)this + 56));
  *((_QWORD *)this + 2) = 0;
  Vml::VmComLockServerImp<0>::VmComLockServerImp<0>((AfAclAuthorizationContext *)((char *)this + 24));
  *(_QWORD *)this = &AfAclAuthorizationContext::`vftable'{for `Vml::VmComObject'};
  *((_QWORD *)this + 3) = &AfAclAuthorizationContext::`vftable';
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &AfAclAuthorizationContext::`vftable'{for `Vml::VmSharableObject'};
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 6) = a3;
  if ( a3 != nullptr )
    (*(void (__fastcall **)(struct IAfSecurityInfo *))(*(_QWORD *)a3 + 8LL))(a3);
  if ( !AuthzInitializeResourceManager(
          1u,
          nullptr,
          nullptr,
          nullptr,
          L"Hyper-V Authorization Resource Manager",
          (PAUTHZ_RESOURCE_MANAGER_HANDLE)this + 4) )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4040u) != 0 )
    {
      LastError = GetLastError();
      VmlDebugTrace(0x4040u, L"AuthzInitializeResourceManager failed with error %u", LastError);
    }
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x4A,
      (unsigned int)"onecore\\vm\\common\\authorization\\afaclauthorizationcontext.cpp",
      v6);
  }
  if ( !AuthzInitializeContextFromToken(
          0,
          a2,
          *((AUTHZ_RESOURCE_MANAGER_HANDLE *)this + 4),
          nullptr,
          0,
          nullptr,
          (PAUTHZ_CLIENT_CONTEXT_HANDLE)this + 5) )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4040u) != 0 )
    {
      v9 = GetLastError();
      VmlDebugTrace(0x4040u, L"AuthzInitializeContextFromToken failed with error %u", v9);
    }
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x59,
      (unsigned int)"onecore\\vm\\common\\authorization\\afaclauthorizationcontext.cpp",
      v8);
  }
  return this;
}

// ==================== 0x18004d544: AfAclAuthorizationContext::~AfAclAuthorizationContext(void) ====================
void __fastcall AfAclAuthorizationContext::~AfAclAuthorizationContext(AfAclAuthorizationContext *this)
{
  AUTHZ_CLIENT_CONTEXT_HANDLE v2; // rcx

  *(_QWORD *)this = &AfAclAuthorizationContext::`vftable'{for `Vml::VmComObject'};
  *((_QWORD *)this + 3) = &AfAclAuthorizationContext::`vftable';
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &AfAclAuthorizationContext::`vftable'{for `Vml::VmSharableObject'};
  v2 = *((AUTHZ_CLIENT_CONTEXT_HANDLE *)this + 5);
  if ( v2 != nullptr )
    AuthzFreeContext(v2);
  AuthzFreeResourceManager(*((AUTHZ_RESOURCE_MANAGER_HANDLE *)this + 4));
  *((_QWORD *)this + 4) = 0;
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((AfAclAuthorizationContext *)((char *)this + 48));
  Vml::VmComLockServerImp<0>::~VmComLockServerImp<0>((AfAclAuthorizationContext *)((char *)this + 24));
}

// ==================== 0x18004d630: AfAclAuthorizationContext::CheckAccess(_GUID const &,ulong,ulong *) ====================
// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall AfAclAuthorizationContext::CheckAccess(
        AfAclAuthorizationContext *this,
        const _GUID *a2,
        ACCESS_MASK a3,
        unsigned int *a4)
{
  int v9; // eax
  const char *v10; // r9
  DWORD LastError; // eax
  int pSecurityDescriptor; // [rsp+20h] [rbp-C8h]
  unsigned int pSecurityDescriptora; // [rsp+20h] [rbp-C8h]
  PSECURITY_DESCRIPTOR v14; // [rsp+50h] [rbp-98h] BYREF
  struct _AUTHZ_ACCESS_REQUEST pRequest; // [rsp+58h] [rbp-90h] BYREF
  _QWORD v16[2]; // [rsp+80h] [rbp-68h] BYREF
  struct _AUTHZ_ACCESS_REPLY pReply; // [rsp+90h] [rbp-58h] BYREF
  int v18; // [rsp+B0h] [rbp-38h] BYREF
  char *v19; // [rsp+B4h] [rbp-34h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  if ( a4 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x96,
      (unsigned int)"onecore\\vm\\common\\authorization\\afaclauthorizationcontext.cpp",
      (const char *)0x80004003LL,
      pSecurityDescriptor);
  if ( a3 != 0 )
  {
    if ( (a3 & 0xFFFFFFFE) != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA0,
        (unsigned int)"onecore\\vm\\common\\authorization\\afaclauthorizationcontext.cpp",
        (const char *)0x80070057LL,
        pSecurityDescriptor);
    v14 = nullptr;
    v9 = (*(__int64 (__fastcall **)(_QWORD, PSECURITY_DESCRIPTOR *))(**((_QWORD **)this + 3) + 24LL))(
           *((_QWORD *)this + 3),
           &v14);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA4,
        (unsigned int)"onecore\\vm\\common\\authorization\\afaclauthorizationcontext.cpp",
        (const char *)(unsigned int)v9,
        pSecurityDescriptor);
    if ( v14 != nullptr )
    {
      v18 = 0;
      LODWORD(v19) = 0;
      v16[0] = 0;
      v16[1] = a2;
      *(&pRequest.DesiredAccess + 1) = 0;
      *(_QWORD *)&pRequest.ObjectTypeListLength = 1;
      pRequest.DesiredAccess = a3;
      pRequest.PrincipalSelfSid = nullptr;
      pRequest.ObjectTypeList = (POBJECT_TYPE_LIST)v16;
      pRequest.OptionalArguments = nullptr;
      *(_QWORD *)&pReply.ResultListLength = 1;
      pReply.GrantedAccessMask = a4;
      pReply.SaclEvaluationResults = (PDWORD)&v18;
      pReply.Error = (PDWORD)&v19;
      if ( !AuthzAccessCheck(
              0,
              *((AUTHZ_CLIENT_CONTEXT_HANDLE *)this + 2),
              &pRequest,
              nullptr,
              v14,
              nullptr,
              0,
              &pReply,
              nullptr) )
      {
        if ( (unsigned int)VmlIsDebugTraceEnabled(0x4040u) != 0 )
        {
          LastError = GetLastError();
          VmlDebugTrace(0x4040u, L"AuthzAccessCheck failed with error %u", LastError);
        }
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0xD6,
          (unsigned int)"onecore\\vm\\common\\authorization\\afaclauthorizationcontext.cpp",
          v10);
      }
      if ( (_DWORD)v19 != 0 )
      {
        if ( (_DWORD)v19 != 5 )
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0xE2,
            (unsigned int)"onecore\\vm\\common\\authorization\\afaclauthorizationcontext.cpp",
            (const char *)(unsigned int)v19,
            pSecurityDescriptora);
        return 1;
      }
      else
      {
        return 0;
      }
    }
    else
    {
      *a4 = 0;
      return 1;
    }
  }
  else
  {
    *a4 = 0;
    return 1;
  }
}

// ==================== 0x18004d880: AfAclAuthorizationContext::InnerQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall AfAclAuthorizationContext::InnerQueryInterface(
        AfAclAuthorizationContext *this,
        const _GUID *a2,
        void **a3)
{
  __int64 v4; // rax
  __int64 v5; // rax

  if ( a3 == nullptr )
    return 2147500035LL;
  v4 = *(_QWORD *)&a2->Data1;
  if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u )
    v4 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
  if ( v4 != 0 )
  {
    v5 = *(_QWORD *)&a2->Data1 - 0x4949F8C05381977DLL;
    if ( a2->Data1 == 0x5381977Du && a2->Data2 == 0xF8C0u && a2->Data3 == 0x4949u )
      v5 = *(_QWORD *)a2->Data4 - 0x5C2B53CD74147291LL;
    if ( v5 != 0 )
    {
      *a3 = nullptr;
      return 2147500034LL;
    }
    this = (AfAclAuthorizationContext *)(((unsigned __int64)this + 24) & -(__int64)(this != nullptr));
  }
  *a3 = this;
  if ( this == nullptr )
    return 2147500034LL;
  (*(void (__fastcall **)(AfAclAuthorizationContext *))(*(_QWORD *)this + 8LL))(this);
  return 0;
}

// ==================== 0x18004d910: AfAclAuthorizationContext::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall AfAclAuthorizationContext::QueryInterface(
        AfAclAuthorizationContext *this,
        const _GUID *a2,
        void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const _GUID *, void **); // r9
  AfAclAuthorizationContext *v4; // rcx

  v3 = *((__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))this - 1);
  v4 = (AfAclAuthorizationContext *)((char *)this - 24);
  if ( v3 != nullptr )
    return (**v3)(v3, a2, a3);
  else
    return AfAclAuthorizationContext::InnerQueryInterface(v4, a2, a3);
}

