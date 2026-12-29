// Binary: VmComputeAgent.exe
// Group:  Vml/VmComObject.c
// Functions: 2

// ==================== 0x1400cc920: Vml::VmComObject::OnAddRefBounce(void) ====================
void __fastcall __noreturn Vml::VmComObject::OnAddRefBounce(Vml::VmComObject *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)VmlIsDebugTraceEnabled(3u) != 0 )
    VmlDebugTrace(3u, L"Reference count on COM object bounced!\n");
  wil::details::in1diag3::_FailFast_Unexpected(
    retaddr,
    (void *)0x192D,
    (unsigned int)"onecore\\vm\\common\\vml\\VmCom.h",
    v1);
}

// ==================== 0x1400ccbb0: Vml::VmComObject::OnReleaseUnderflow(void) ====================
void __fastcall __noreturn Vml::VmComObject::OnReleaseUnderflow(Vml::VmComObject *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)VmlIsDebugTraceEnabled(3u) != 0 )
    VmlDebugTrace(3u, L"Reference count on COM object underflowed!\n");
  wil::details::in1diag3::_FailFast_Unexpected(
    retaddr,
    (void *)0x196F,
    (unsigned int)"onecore\\vm\\common\\vml\\VmCom.h",
    v1);
}

