// Binary: vhdmp.sys
// Group:  VHD_RCT_STATE.c
// Functions: 2

// ==================== 0x14004bcd0: VHD_RCT_STATE::VHD_RCT_STATE(void) ====================
VHD_RCT_STATE *__fastcall VHD_RCT_STATE::VHD_RCT_STATE(VHD_RCT_STATE *this)
{
  *((_QWORD *)this + 196) = 0;
  *((_QWORD *)this + 197) = 0;
  *((_QWORD *)this + 319) = 0;
  *((_QWORD *)this + 320) = 0;
  *((_WORD *)this + 1284) = 0;
  *((_QWORD *)this + 322) = 0;
  *((_DWORD *)this + 646) = 0;
  Rct::SequenceTable::SequenceTable((VHD_RCT_STATE *)((char *)this + 2696));
  *((_WORD *)this + 2648) = 0;
  *((_BYTE *)this + 5298) = 0;
  return this;
}

// ==================== 0x14004bd3c: VHD_RCT_STATE::~VHD_RCT_STATE(void) ====================
void __fastcall VHD_RCT_STATE::~VHD_RCT_STATE(void **this)
{
  Rct::SequenceTable::~SequenceTable((Rct::SequenceTable *)(this + 337));
  operator delete(*(this + 322));
}

