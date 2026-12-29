// Binary: dxgkrnl.sys
// Group:  DXGK_GPUP_ALLOCATION_INFO.c
// Functions: 2

// ==================== 0x140081380: DXGK_GPUP_ALLOCATION_INFO::DXGK_GPUP_ALLOCATION_INFO(void) ====================
DXGK_GPUP_ALLOCATION_INFO *__fastcall DXGK_GPUP_ALLOCATION_INFO::DXGK_GPUP_ALLOCATION_INFO(
        DXGK_GPUP_ALLOCATION_INFO *this)
{
  *((_DWORD *)this + 12) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_QWORD *)this + 12) = 0;
  *((_QWORD *)this + 13) = 0;
  return this;
}

// ==================== 0x1400813e0: DXGK_GPUP_ALLOCATION_INFO::~DXGK_GPUP_ALLOCATION_INFO(void) ====================
void __fastcall DXGK_GPUP_ALLOCATION_INFO::~DXGK_GPUP_ALLOCATION_INFO(DXGK_GPUP_ALLOCATION_INFO *this)
{
  DXGK_DIRTY_BITPLANE::Destroy((DXGK_GPUP_ALLOCATION_INFO *)((char *)this + 32));
}

