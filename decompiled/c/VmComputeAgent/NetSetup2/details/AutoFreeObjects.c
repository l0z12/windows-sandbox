// Binary: VmComputeAgent.exe
// Group:  NetSetup2/details/AutoFreeObjects.c
// Functions: 1

// ==================== 0x1400adaa0: NetSetup2::details::AutoFreeObjects::~AutoFreeObjects(void) ====================
void __fastcall NetSetup2::details::AutoFreeObjects::~AutoFreeObjects(NetSetup2::details::AutoFreeObjects *this)
{
  if ( *((_QWORD *)this + 1) != 0 )
    NetSetupFreeObjects(*(unsigned int *)this);
}

