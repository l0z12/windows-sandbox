// Binary: vmuidevices.dll
// Group:  Vml/VmSafeArrayAccessor.c
// Functions: 3

// ==================== 0x18000cec8: Vml::VmSafeArrayAccessor::~VmSafeArrayAccessor(void) ====================
void __fastcall Vml::VmSafeArrayAccessor::~VmSafeArrayAccessor(SAFEARRAY **this)
{
  SAFEARRAY *v1; // rcx

  v1 = *this;
  if ( v1 != nullptr )
    SafeArrayUnaccessData(v1);
}

// ==================== 0x18000f57c: Vml::VmSafeArrayAccessor::Reset(tagSAFEARRAY const *) ====================
void __fastcall Vml::VmSafeArrayAccessor::Reset(SAFEARRAY **this, tagSAFEARRAY *a2)
{
  SAFEARRAY *v2; // rdi
  SAFEARRAY *v3; // rax
  HRESULT v6; // eax
  SAFEARRAY *v7; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *this;
  v3 = nullptr;
  v7 = nullptr;
  if ( a2 != nullptr )
  {
    v6 = SafeArrayAccessData(a2, (void **)&v7);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x82A,
        (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
        (const char *)(unsigned int)v6,
        (int)v7);
    v3 = v7;
  }
  *this = a2;
  *(this + 1) = v3;
  if ( v2 != nullptr )
    SafeArrayUnaccessData(v2);
}

// ==================== 0x180021a8c: Vml::VmSafeArrayAccessor::GetElementCount(void) ====================
__int64 __fastcall Vml::VmSafeArrayAccessor::GetElementCount(SAFEARRAY **this)
{
  LONG v1; // ebx
  LONG v3; // edi
  HRESULT UBound; // eax
  HRESULT LBound; // eax
  LONG plUbound; // [rsp+20h] [rbp-18h] BYREF
  LONG plLbound; // [rsp+24h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = 0;
  plUbound = 0;
  if ( *this != nullptr )
  {
    UBound = SafeArrayGetUBound(*this, 1u, &plUbound);
    if ( UBound < 0 )
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        (void *)0x8C0,
        (unsigned int)"onecore\\vm\\common\\vml\\VmAutomation.h",
        (const char *)(unsigned int)UBound,
        plUbound);
    v3 = plUbound;
  }
  else
  {
    v3 = 0;
  }
  plLbound = 0;
  if ( *this != nullptr )
  {
    LBound = SafeArrayGetLBound(*this, 1u, &plLbound);
    if ( LBound < 0 )
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        (void *)0x8E0,
        (unsigned int)"onecore\\vm\\common\\vml\\VmAutomation.h",
        (const char *)(unsigned int)LBound,
        plUbound);
    v1 = plLbound;
  }
  return (unsigned int)(v3 - v1 + 1);
}

