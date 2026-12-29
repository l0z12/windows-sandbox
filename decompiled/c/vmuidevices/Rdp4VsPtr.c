// Binary: vmuidevices.dll
// Group:  Rdp4VsPtr.c
// Functions: 1

// ==================== 0x18000a64c: Rdp4VsPtr::~Rdp4VsPtr(void) ====================
void __fastcall Rdp4VsPtr::~Rdp4VsPtr(Rdp4VsPtr *this)
{
  std::_Ref_count_base *v2; // rcx

  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Rdp4VsPtr *)((char *)this + 16));
  v2 = *((std::_Ref_count_base **)this + 1);
  if ( v2 != nullptr )
    std::_Ref_count_base::_Decref(v2);
}

