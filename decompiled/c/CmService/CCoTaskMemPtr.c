// Binary: CmService.dll
// Group:  CCoTaskMemPtr.c
// Functions: 1

// ==================== 0x18011c3f0: CCoTaskMemPtr<ushort>::~CCoTaskMemPtr<ushort>(void) ====================
void __fastcall CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>(void **this)
{
  void *v2; // rcx

  v2 = *this;
  *this = nullptr;
  CoTaskMemFree(v2);
}

