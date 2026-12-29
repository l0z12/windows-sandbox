// Binary: vmuidevices.dll
// Group:  Vml/VmModuleBase.c
// Functions: 1

// ==================== 0x1800035b8: Vml::VmModuleBase::GetModuleBase(void) ====================
static struct Vml::VmModuleBase *__fastcall Vml::VmModuleBase::GetModuleBase()
{
  struct Vml::VmModuleBase *result; // rax
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = Vml::VmModuleBase::gm_ModuleBase;
  if ( Vml::VmModuleBase::gm_ModuleBase == nullptr )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(2) != 0 )
      VmlDebugTrace(
        2,
        L"A derivative of VmModuleBase has not been constructed!\n"
         "   This usually occurs because a portion of the VML has been\n"
         "   used in a component that is not built from one of the VML\n"
         "   module classes.\n");
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xA9,
      (unsigned int)"onecore\\vm\\common\\vml\\VmModules.h",
      v1);
  }
  return result;
}

