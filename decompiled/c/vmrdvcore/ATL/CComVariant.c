// Binary: vmrdvcore.dll
// Group:  ATL/CComVariant.c
// Functions: 1

// ==================== 0x1800067d8: ATL::CComVariant::~CComVariant(void) ====================
// attributes: thunk
HRESULT __stdcall ATL::CComVariant::~CComVariant(VARIANTARG *pvarg)
{
  return VariantClear(pvarg);
}

