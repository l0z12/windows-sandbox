// Binary: VmComputeAgent.exe
// Group:  NetSetup2/Transaction.c
// Functions: 1

// ==================== 0x1400adb7c: NetSetup2::Transaction::~Transaction(void) ====================
void __fastcall NetSetup2::Transaction::~Transaction(NetSetup2::Transaction *this)
{
  if ( *(_QWORD *)this != 0 )
  {
    NetSetupClose();
    *(_QWORD *)this = 0;
  }
}

