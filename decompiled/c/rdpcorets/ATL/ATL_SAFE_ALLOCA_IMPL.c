// Binary: rdpcorets.dll
// Group:  ATL/ATL_SAFE_ALLOCA_IMPL.c
// Functions: 1

// ==================== 0x180053514: ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(unsigned __int64) ====================
char __fastcall ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(ATL::_ATL_SAFE_ALLOCA_IMPL *this)
{
  char v1; // bl
  unsigned __int64 v2; // rax
  void *v3; // rsp
  unsigned __int64 v5; // [rsp+28h] [rbp+8h] BYREF

  v1 = 1;
  v5 = 0;
  if ( (int)ATL::AtlAdd<unsigned __int64>(&v5, (unsigned __int64)this, 0x4000u) < 0 )
    return 0;
  v2 = v5 + 15;
  if ( v5 + 15 < v5 )
    v2 = 0xFFFFFFFFFFFFFF0LL;
  v3 = alloca(v2 & 0xFFFFFFFFFFFFFFF0uLL);
  return v1;
}

