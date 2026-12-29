// Binary: vmusrv.dll
// Group:  VMBus/RdmaSavedState.c
// Functions: 1

// ==================== 0x18006b580: VMBus::RdmaSavedState::~RdmaSavedState(void) ====================
void __fastcall VMBus::RdmaSavedState::~RdmaSavedState(VMBus::RdmaSavedState *this)
{
  std::vector<VMBus::RdmaMappingSavedState>::_Tidy((VMBus::RdmaSavedState *)((char *)this + 8));
}

