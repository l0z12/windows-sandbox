// Binary: vmicrdv.dll
// Group:  ICMsgTransaction.c
// Functions: 1

// ==================== 0x1800180f4: ICMsgTransaction::~ICMsgTransaction(void) ====================
void __fastcall ICMsgTransaction::~ICMsgTransaction(ICMsgTransaction *this)
{
  void *v2; // rcx

  v2 = *((void **)this + 3);
  if ( v2 != nullptr )
  {
    CloseHandle(v2);
    *((_QWORD *)this + 3) = 0;
  }
}

