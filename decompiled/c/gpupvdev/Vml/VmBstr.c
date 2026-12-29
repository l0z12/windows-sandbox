// Binary: gpupvdev.dll
// Group:  Vml/VmBstr.c
// Functions: 1

// ==================== 0x180014df4: Vml::VmBstr::~VmBstr(void) ====================
void __fastcall Vml::VmBstr::~VmBstr(OLECHAR **this)
{
  OLECHAR *v1; // rcx

  v1 = *this;
  if ( v1 != nullptr )
    SysFreeString(v1);
}

