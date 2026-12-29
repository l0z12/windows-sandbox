// Binary: dxgkrnl.sys
// Group:  CFlipExBuffer.c
// Functions: 1

// ==================== 0x1400a4bd0: CFlipExBuffer::SetDirectFlip(bool,bool) ====================
void __fastcall CFlipExBuffer::SetDirectFlip(CFlipExBuffer *this, char a2, char a3)
{
  *((_BYTE *)this + 643) = a2;
  *((_BYTE *)this + 645) = a3;
}

