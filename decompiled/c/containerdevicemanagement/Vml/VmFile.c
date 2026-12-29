// Binary: containerdevicemanagement.dll
// Group:  Vml/VmFile.c
// Functions: 1

// ==================== 0x18001f094: Vml::VmFile::~VmFile(void) ====================
void __fastcall Vml::VmFile::~VmFile(void **this)
{
  void *v1; // rax
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *this;
  *this = (void *)-1LL;
  if ( v1 != (void *)-1LL && !CloseHandle(v1) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x308,
      (unsigned int)"onecore\\vm\\common\\vml\\VmFiles.h",
      v2);
}

