// Binary: vmuidevices.dll
// Group:  AuthorizationUtilities.c
// Functions: 2

// ==================== 0x18004cf88: AuthorizationUtilities::CreateAclContextFromToken(IAfSecurityInfo *,void *,IAfAclAuthorizationContext * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall AuthorizationUtilities::CreateAclContextFromToken(
        AuthorizationUtilities *this,
        struct IAfSecurityInfo *a2,
        __int64 *a3,
        struct IAfAclAuthorizationContext **a4)
{
  Vml::VmSharableObject *v7; // rbx
  AfAclAuthorizationContext *v8; // rax
  AfAclAuthorizationContext *v9; // rdi
  const char *v10; // r9
  __int64 result; // rax
  int v12; // [rsp+20h] [rbp-38h]
  void *v13; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    v7 = nullptr;
    if ( a3 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x99,
        (unsigned int)"onecore\\vm\\common\\authorization\\authorizationutilities.cpp",
        (const char *)0x80004003LL,
        v12);
    if ( this == nullptr )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(0x40u) != 0 )
        VmlDebugTrace(
          0x40u,
          L"CreateAclContextFromToken called on a policy object that doesn't support ACL-based access check");
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA0,
        (unsigned int)"onecore\\vm\\common\\authorization\\authorizationutilities.cpp",
        (const char *)0x8000FFFFLL,
        v12);
    }
    v13 = operator new(0x88u);
    memset_0(v13, 0, 0x88u);
    v8 = AfAclAuthorizationContext::AfAclAuthorizationContext((AfAclAuthorizationContext *)v13, a2, this);
    v9 = v8;
    if ( v8 != nullptr )
      v7 = (AfAclAuthorizationContext *)((char *)v8 + *(int *)(*((_QWORD *)v8 + 1) + 4LL) + 8);
    Vml::VmSharableObject::IncrementUserCount(v7);
    *a3 = ((unsigned __int64)v9 + 24) & -(__int64)(v9 != nullptr);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA7,
                           (unsigned int)"onecore\\vm\\common\\authorization\\authorizationutilities.cpp",
                           v10);
  }
  return result;
}

// ==================== 0x18004d108: AuthorizationUtilities::GetAccessCheckResult(void * const) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall AuthorizationUtilities::GetAccessCheckResult(AuthorizationUtilities *this, void *const a2)
{
  unsigned int v3; // edi
  void *v4; // r8
  char v5; // bl
  wil *v6; // rcx
  void *v7; // r8
  bool v8; // di
  unsigned int v9; // ebx
  void *v11[10]; // [rsp+30h] [rbp-B8h] BYREF
  void *v12[10]; // [rsp+80h] [rbp-68h] BYREF
  void *v13; // [rsp+D0h] [rbp-18h] BYREF

  try
  {
    v13 = nullptr;
    v3 = AuthorizationUtilities::Details::GetAccessCheckFlags(this);
    Vml::VmAccessToken::Assign(&v13, this);
    Vml::VmSid::VmSid((Vml::VmSid *)v12, WinBuiltinHyperVAdminsSid, v4);
    v5 = 5;
    v8 = true;
    if ( (unsigned int)Vml::VmAccessToken::IsMemberOf((Vml::VmAccessToken *)&v13, v12[0], v3) == 0 )
    {
      Vml::VmSid::VmSid((Vml::VmSid *)v11, WinBuiltinAdministratorsSid, v7);
      v5 = 15;
      if ( (unsigned int)Vml::VmAccessToken::IsMemberOf((Vml::VmAccessToken *)&v13, v11[0], v3) == 0 )
        v8 = false;
    }
    if ( (v5 & 2) != 0 )
    {
      v5 &= ~2u;
      Vml::VmSid::~VmSid(v11);
    }
    if ( (v5 & 1) != 0 )
      Vml::VmSid::~VmSid(v12);
    v9 = !v8 ? 0x80070005 : 0;
  }
  catch ( ... )
  {
    v9 = wil::ResultFromCaughtException(v6);
  }
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC040u) != 0 )
    VmlDebugTrace(0xC040u, L"%hs: hr = 0x%0x\n", "AuthorizationUtilities::GetAccessCheckResult", v9);
  Vml::VmAccessToken::~VmAccessToken(&v13);
  return v9;
}

