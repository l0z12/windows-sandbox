// Binary: dxgkrnl.sys
// Group:  CContentResourceState.c
// Functions: 1

// ==================== 0x14005e270: CContentResourceState::RebindCompositionSurfaceBuffer(CCompositionSwapchainBuffer *) ====================
int __fastcall CContentResourceState::RebindCompositionSurfaceBuffer(
        CContentResource **this,
        CCompositionSwapchainBuffer *a2)
{
  int result; // eax

  result = CContentResource::RebindCompositionSurfaceBuffer(*(this + 3), a2);
  if ( result >= 0 )
    *(this + 7) = *((CContentResource **)*(this + 3) + 7);
  return result;
}

