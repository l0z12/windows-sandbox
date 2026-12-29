// Binary: vmuidevices.dll
// Group:  Vml/VmAcl.c
// Functions: 2

// ==================== 0x18002dad0: Vml::VmAcl::Assign(_ACL const *) ====================
void __fastcall Vml::VmAcl::Assign(void **this, const _ACL *a2)
{
  void *v2; // rax

  v2 = *this;
  *this = nullptr;
  if ( v2 != nullptr )
    LocalFree(v2);
}

// ==================== 0x180031220: Vml::VmAcl::UpdateAccess(void *,ulong,ulong,_ACCESS_MODE) ====================
void __fastcall Vml::VmAcl::UpdateAccess(struct _ACL **this, WCHAR *a2, DWORD a3, __int64 a4, _ACCESS_MODE a5)
{
  struct _ACL *v6; // r8
  DWORD v7; // eax
  struct _ACL *v8; // rcx
  PACL NewAcl; // [rsp+20h] [rbp-40h] BYREF
  struct _EXPLICIT_ACCESS_W pListOfExplicitEntries; // [rsp+28h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  memset(&pListOfExplicitEntries.grfInheritance, 0, 32);
  NewAcl = nullptr;
  pListOfExplicitEntries.grfAccessPermissions = a3;
  v6 = *this;
  pListOfExplicitEntries.Trustee.ptstrName = a2;
  pListOfExplicitEntries.grfAccessMode = a5;
  v7 = SetEntriesInAclW(1u, &pListOfExplicitEntries, v6, &NewAcl);
  if ( v7 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x1713,
      (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
      (const char *)v7,
      (unsigned int)NewAcl);
  v8 = *this;
  *this = NewAcl;
  if ( v8 != nullptr )
    LocalFree(v8);
}

