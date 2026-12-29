// Binary: gpupvdev.dll
// Group:  VML_ETW_TRACE.c
// Functions: 1

// ==================== 0x180020f14: _VML_ETW_TRACE::SetVirtualMachineId(_GUID const &) ====================
void __fastcall _VML_ETW_TRACE::SetVirtualMachineId(_VML_ETW_TRACE *this, const _GUID *a2)
{
  _VML_ETW_TRACE *v2; // rbx

  v2 = g_VmlEtwTrace;
  Vml::VmGuid::ToStringInternal(a2, (unsigned __int16 *)g_VmlEtwTrace + 117);
  *((_WORD *)v2 + 153) = 0;
}

