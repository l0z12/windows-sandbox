// Binary: hostnetsvc.dll
// Group:  Vml/VmImpersonator.c
// Functions: 1

// ==================== 0x180245b00: Vml::VmImpersonator::~VmImpersonator(void) ====================
void __fastcall Vml::VmImpersonator::~VmImpersonator(HANDLE *this)
{
  const char *v2; // r9
  const char *v3; // r9
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !RevertToSelf() )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1D6C,
      (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
      v2);
  if ( *this != nullptr && !SetThreadToken(nullptr, *this) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1D73,
      (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
      v3);
  if ( *this != nullptr && !CloseHandle(*this) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1004,
      (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
      v4);
}

