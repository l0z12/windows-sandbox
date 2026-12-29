// Binary: vmuidevices.dll
// Group:  Vml/VmSecurityDescriptor.c
// Functions: 4

// ==================== 0x18002e254: Vml::VmSecurityDescriptor::GetControl(void) ====================
__int64 __fastcall Vml::VmSecurityDescriptor::GetControl(void **this)
{
  void *v1; // rcx
  const char *v2; // r9
  unsigned int pControl; // [rsp+20h] [rbp-18h] BYREF
  DWORD dwRevision; // [rsp+24h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *this;
  LOWORD(pControl) = 0;
  dwRevision = 0;
  if ( v1 == nullptr )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xC60,
      (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
      (const char *)0x57,
      pControl);
  if ( !GetSecurityDescriptorControl(v1, (PSECURITY_DESCRIPTOR_CONTROL)&pControl, &dwRevision) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xC64,
      (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
      v2);
  return (unsigned __int16)pControl;
}

// ==================== 0x18002efe8: Vml::VmSecurityDescriptor::Initialize(void) ====================
void __fastcall Vml::VmSecurityDescriptor::Initialize(Vml::VmSecurityDescriptor *this)
{
  HLOCAL v2; // rax
  const char *v3; // r9
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = LocalAlloc(0x40u, 0x28u);
  if ( v2 == nullptr )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x355,
      (unsigned int)"onecore\\vm\\common\\vml\\VmMemory.h",
      v3);
  *(_QWORD *)this = v2;
  if ( !InitializeSecurityDescriptor(v2, 1u) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xB98,
      (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
      v4);
}

// ==================== 0x18002f194: Vml::VmSecurityDescriptor::MakeAbsolute(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmSecurityDescriptor::MakeAbsolute(PSECURITY_DESCRIPTOR *this)
{
  char *v2; // rax
  const char *v3; // r9
  HLOCAL v4; // rdi
  const char *v5; // r9
  PSECURITY_DESCRIPTOR v6; // rcx
  DWORD dwOwnerSize; // [rsp+68h] [rbp+27h] BYREF
  DWORD dwSaclSize; // [rsp+6Ch] [rbp+2Bh] BYREF
  DWORD dwDaclSize; // [rsp+70h] [rbp+2Fh] BYREF
  DWORD dwAbsoluteSecurityDescriptorSize; // [rsp+74h] [rbp+33h] BYREF
  DWORD dwPrimaryGroupSize; // [rsp+78h] [rbp+37h] BYREF
  __int128 v12; // [rsp+80h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  if ( (Vml::VmSecurityDescriptor::GetControl(this) & 0x8000u) != 0LL )
  {
    dwAbsoluteSecurityDescriptorSize = 0;
    dwDaclSize = 0;
    dwSaclSize = 0;
    dwOwnerSize = 0;
    dwPrimaryGroupSize = 0;
    MakeAbsoluteSD(
      *this,
      nullptr,
      &dwAbsoluteSecurityDescriptorSize,
      nullptr,
      &dwDaclSize,
      nullptr,
      &dwSaclSize,
      nullptr,
      &dwOwnerSize,
      nullptr,
      &dwPrimaryGroupSize);
    v12 = 0;
    v2 = (char *)LocalAlloc(
                   0,
                   dwAbsoluteSecurityDescriptorSize + dwDaclSize + dwSaclSize + dwOwnerSize + dwPrimaryGroupSize);
    v4 = v2;
    *(_QWORD *)&v12 = v2;
    if ( v2 == nullptr )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x18E6,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
        v3);
    if ( !MakeAbsoluteSD(
            *this,
            v2,
            &dwAbsoluteSecurityDescriptorSize,
            (PACL)&v2[dwAbsoluteSecurityDescriptorSize],
            &dwDaclSize,
            (PACL)&v2[dwAbsoluteSecurityDescriptorSize + dwDaclSize],
            &dwSaclSize,
            &v2[dwAbsoluteSecurityDescriptorSize + dwDaclSize + dwSaclSize],
            &dwOwnerSize,
            &v2[dwAbsoluteSecurityDescriptorSize + dwDaclSize + dwSaclSize + dwOwnerSize],
            &dwPrimaryGroupSize) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x18FA,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
        v5);
    v6 = *this;
    *this = v4;
    if ( v6 != nullptr )
      LocalFree(v6);
  }
}

// ==================== 0x1800306b4: Vml::VmSecurityDescriptor::SetDacl(_ACL const *) ====================
void __fastcall Vml::VmSecurityDescriptor::SetDacl(PSECURITY_DESCRIPTOR *this, _ACL *a2)
{
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Vml::VmSecurityDescriptor::MakeAbsolute(this);
  if ( !SetSecurityDescriptorDacl(*this, true, a2, false) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xDD6,
      (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
      v4);
}

