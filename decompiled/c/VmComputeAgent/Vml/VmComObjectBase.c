// Binary: VmComputeAgent.exe
// Group:  Vml/VmComObjectBase.c
// Functions: 1

// ==================== 0x1400c89b0: Vml::VmComObjectBase<Vml::VmComFileStream,Vml::VmComMultiInstanceObject<Vml::VmComFileStream>,0>::~VmComObjectBase<Vml::VmComFileStream,Vml::VmComMultiInstanceObject<Vml::VmComFileStream>,0>(void) ====================
void __fastcall Vml::VmComObjectBase<Vml::VmComFileStream,Vml::VmComMultiInstanceObject<Vml::VmComFileStream>,0>::~VmComObjectBase<Vml::VmComFileStream,Vml::VmComMultiInstanceObject<Vml::VmComFileStream>,0>(
        Vml::VmComObjectBase<Vml::VmComFileStream, class Vml::VmComMultiInstanceObject<Vml::VmComFileStream>, 0> *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( Vml::VmModuleBase::gm_ModuleBase == nullptr )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(2u) != 0 )
      VmlDebugTrace(
        2u,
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
  (*(void (__fastcall **)(Vml::VmServiceModule<class GuestComputeServiceModule> *, _QWORD))(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase
                                                                                          + 8LL))(
    Vml::VmModuleBase::gm_ModuleBase,
    0);
}

