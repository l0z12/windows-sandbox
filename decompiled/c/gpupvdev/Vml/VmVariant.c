// Binary: gpupvdev.dll
// Group:  Vml/VmVariant.c
// Functions: 1

// ==================== 0x180014fd8: Vml::VmVariant::~VmVariant(void) ====================
// attributes: thunk
HRESULT __stdcall Vml::VmVariant::~VmVariant(VARIANTARG *pvarg)
{
  return VariantClear(pvarg);
}

