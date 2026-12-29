// Binary: gpupvdev.dll
// Group:  Vml/VmSafeArrayAccessor.c
// Functions: 2

// ==================== 0x180014ea8: Vml::VmSafeArrayAccessor::~VmSafeArrayAccessor(void) ====================
void __fastcall Vml::VmSafeArrayAccessor::~VmSafeArrayAccessor(SAFEARRAY **this)
{
  SAFEARRAY *v1; // rcx

  v1 = *this;
  if ( v1 != nullptr )
    SafeArrayUnaccessData(v1);
}

// ==================== 0x180031bec: Vml::VmSafeArrayAccessor::GetElementCount(void) ====================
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
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x8C0,
        (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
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
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x8E0,
        (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
        (const char *)(unsigned int)LBound,
        plUbound);
    v1 = plLbound;
  }
  return (unsigned int)(v3 - v1 + 1);
}

