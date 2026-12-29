// Binary: vmuidevices.dll
// Group:  Vml/VmAutoArray.c
// Functions: 1

// ==================== 0x1800119a4: Vml::VmAutoArray<uchar>::~VmAutoArray<uchar>(void) ====================
void __fastcall Vml::VmAutoArray<unsigned char>::~VmAutoArray<unsigned char>(void **this, const std::nothrow_t *a2)
{
  operator delete(*this, a2);
}

