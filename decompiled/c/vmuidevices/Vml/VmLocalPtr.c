// Binary: vmuidevices.dll
// Group:  Vml/VmLocalPtr.c
// Functions: 1

// ==================== 0x18002d1f8: Vml::VmLocalPtr<_ACL>::~VmLocalPtr<_ACL>(void) ====================
void __fastcall Vml::VmLocalPtr<_ACL>::~VmLocalPtr<_ACL>(void **this)
{
  void *v1; // rcx

  v1 = *this;
  if ( v1 != nullptr )
    LocalFree(v1);
}

