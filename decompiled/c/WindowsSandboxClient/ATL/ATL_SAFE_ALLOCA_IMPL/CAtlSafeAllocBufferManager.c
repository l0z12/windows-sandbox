// Binary: WindowsSandboxClient.exe
// Group:  ATL/ATL_SAFE_ALLOCA_IMPL/CAtlSafeAllocBufferManager.c
// Functions: 1

// ==================== 0x14000a920: ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(void) ====================
void __fastcall ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(
        ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class ATL::CCRTAllocator> *this)
{
  _QWORD *i; // rcx

  for ( i = *(_QWORD **)this; i != nullptr; i = *(_QWORD **)this )
  {
    *(_QWORD *)this = *i;
    free(i);
  }
}

