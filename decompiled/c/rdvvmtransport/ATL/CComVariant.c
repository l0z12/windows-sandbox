// Binary: rdvvmtransport.dll
// Group:  ATL/CComVariant.c
// Functions: 1

// ==================== 0x180005a10: ATL::CComVariant::~CComVariant(void) ====================
// attributes: thunk
HRESULT __stdcall ATL::CComVariant::~CComVariant(VARIANTARG *pvarg)
{
  return VariantClear(pvarg);
}

