// Binary: dxgkrnl.sys
// Group:  DXGADAPTERALLOCATION_VGPU.c
// Functions: 1

// ==================== 0x1400700d8: DXGADAPTERALLOCATION_VGPU::DXGADAPTERALLOCATION_VGPU(void) ====================
DXGADAPTERALLOCATION_VGPU *__fastcall DXGADAPTERALLOCATION_VGPU::DXGADAPTERALLOCATION_VGPU(
        DXGADAPTERALLOCATION_VGPU *this)
{
  __int64 v1; // rcx

  DXGADAPTERALLOCATION::DXGADAPTERALLOCATION(this);
  *(_DWORD *)(v1 + 4) |= 0x20000u;
  *(_QWORD *)(v1 + 112) = 0;
  *(_OWORD *)(v1 + 64) = 0;
  *(_OWORD *)(v1 + 80) = 0;
  *(_OWORD *)(v1 + 96) = 0;
  return (DXGADAPTERALLOCATION_VGPU *)v1;
}

