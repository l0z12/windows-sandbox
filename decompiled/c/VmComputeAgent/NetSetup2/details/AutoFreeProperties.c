// Binary: VmComputeAgent.exe
// Group:  NetSetup2/details/AutoFreeProperties.c
// Functions: 1

// ==================== 0x1400adac8: NetSetup2::details::AutoFreeProperties::~AutoFreeProperties(void) ====================
void __fastcall NetSetup2::details::AutoFreeProperties::~AutoFreeProperties(
        NetSetup2::details::AutoFreeProperties *this)
{
  NetSetupFreeObjectProperties(*(unsigned int *)this, *((_QWORD *)this + 1));
}

