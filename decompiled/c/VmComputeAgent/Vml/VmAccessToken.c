// Binary: VmComputeAgent.exe
// Group:  Vml/VmAccessToken.c
// Functions: 2

// ==================== 0x140043bf0: Vml::VmAccessToken::~VmAccessToken(void) ====================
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

// ==================== 0x140043f10: Vml::VmAccessToken::EnablePrivilege(_LUID const &,int) ====================
__int64 __fastcall Vml::VmAccessToken::EnablePrivilege(void **this, const _LUID *a2, int a3)
{
  LUID v3; // rax
  void *v4; // rcx
  BOOL v5; // eax
  const char *v6; // r9
  unsigned int v7; // ecx
  DWORD v9; // [rsp+30h] [rbp-38h] BYREF
  struct _TOKEN_PRIVILEGES v10; // [rsp+38h] [rbp-30h] BYREF
  struct _TOKEN_PRIVILEGES v11; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = *a2;
  v4 = *this;
  v10.PrivilegeCount = 1;
  v10.Privileges[0].Luid = v3;
  v9 = 16;
  v10.Privileges[0].Attributes = a3 != 0 ? 2 : 0;
  v11 = 0;
  v5 = AdjustTokenPrivileges(v4, false, &v10, 0x10u, &v11, &v9);
  v7 = 0;
  if ( !v5 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1B67,
      (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
      v6);
  if ( v11.PrivilegeCount == 0 || (v11.Privileges[0].Attributes & 2) != 0 )
    return 1;
  return v7;
}

