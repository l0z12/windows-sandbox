// Binary: dxgkrnl.sys
// Group:  DXGALLOCATION_VGPU.c
// Functions: 1

// ==================== 0x14007010c: DXGALLOCATION_VGPU::DXGALLOCATION_VGPU(DXGDEVICE *) ====================
DXGALLOCATION_VGPU *__fastcall DXGALLOCATION_VGPU::DXGALLOCATION_VGPU(DXGALLOCATION_VGPU *this, DXGDEVICE *a2)
{
  DXGALLOCATION::DXGALLOCATION(this, a2);
  *((_DWORD *)this + 31) = 17;
  *((_DWORD *)this + 18) |= 0x40000u;
  *((_DWORD *)this + 24) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_QWORD *)this + 16) = 0;
  *((_QWORD *)this + 18) = 0;
  *((_DWORD *)this + 38) = 0;
  return this;
}

