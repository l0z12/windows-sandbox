// Binary: vmuidevices.dll
// Group:  Vml/VmAccessToken.c
// Functions: 4

// ==================== 0x18002d4d8: Vml::VmAccessToken::~VmAccessToken(void) ====================
void __fastcall Vml::VmAccessToken::~VmAccessToken(void **this)
{
  void *v1; // rcx
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *this;
  if ( v1 != nullptr && !CloseHandle(v1) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1004,
      (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
      v2);
}

// ==================== 0x180031e6c: Vml::VmAccessToken::_GetInformation(_TOKEN_INFORMATION_CLASS) ====================
// Hidden C++ exception states: #wind=1
HLOCAL __fastcall Vml::VmAccessToken::_GetInformation(HANDLE *this, _TOKEN_INFORMATION_CLASS a2)
{
  HLOCAL v3; // rax
  const char *v4; // r9
  HLOCAL v5; // rbx
  const char *v6; // r9
  SIZE_T uBytes; // [rsp+30h] [rbp-28h] BYREF
  __int128 v9; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9 = 0;
  *(_QWORD *)&v9 = 0;
  LODWORD(uBytes) = 0;
  GetTokenInformation(*this, TokenUser, nullptr, 0, (PDWORD)&uBytes);
  v3 = LocalAlloc(0x40u, (unsigned int)uBytes);
  v5 = v3;
  if ( v3 == nullptr )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x355,
      (unsigned int)"onecore\\vm\\common\\vml\\VmMemory.h",
      v4);
  *(_QWORD *)&v9 = v3;
  if ( !GetTokenInformation(*this, TokenUser, v3, uBytes, (PDWORD)&uBytes) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x199C,
      (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
      v6);
  return v5;
}

// ==================== 0x18004ceb4: Vml::VmAccessToken::Assign(void *) ====================
void __fastcall Vml::VmAccessToken::Assign(void **this, void *a2)
{
  HANDLE v2; // rax
  HANDLE CurrentProcess; // rax
  const char *v6; // r9
  void *v7; // rcx
  const char *v8; // r9
  HANDLE TargetHandle; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = nullptr;
  TargetHandle = nullptr;
  if ( a2 != nullptr )
  {
    CurrentProcess = GetCurrentProcess();
    if ( !DuplicateHandle(CurrentProcess, a2, CurrentProcess, &TargetHandle, 0, false, 2u) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x1970,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
        v6);
    v2 = TargetHandle;
  }
  v7 = *this;
  *this = v2;
  if ( v7 != nullptr && !CloseHandle(v7) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x108C,
      (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
      v8);
}

// ==================== 0x18004d258: Vml::VmAccessToken::IsMemberOf(void *,ulong) ====================
__int64 __fastcall Vml::VmAccessToken::IsMemberOf(Vml::VmAccessToken *this, void *a2, __int64 a3)
{
  __int64 v3; // rcx
  const char *v4; // r9
  unsigned int v6; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = *(_QWORD *)this;
  v6 = 0;
  if ( (unsigned int)CheckTokenMembershipEx(v3, a2, a3, &v6) == 0 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x10D1,
      (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
      v4);
  return v6;
}

