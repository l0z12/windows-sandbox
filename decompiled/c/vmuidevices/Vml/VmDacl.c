// Binary: vmuidevices.dll
// Group:  Vml/VmDacl.c
// Functions: 1

// ==================== 0x18002d0e4: Vml::VmDacl::VmDacl(_ACL const *) ====================
// Hidden C++ exception states: #wind=1
struct Vml::VmDacl *__fastcall Vml::VmDacl::VmDacl(Vml::VmDacl *this, const _ACL *a2)
{
  *(_QWORD *)this = 0;
  Vml::VmAcl::Assign(this, a2);
  return this;
}

