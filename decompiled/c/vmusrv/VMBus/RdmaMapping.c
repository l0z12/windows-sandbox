// Binary: vmusrv.dll
// Group:  VMBus/RdmaMapping.c
// Functions: 1

// ==================== 0x18007bfd0: VMBus::RdmaMapping::InUse(void) ====================
bool __fastcall VMBus::RdmaMapping::InUse(VMBus::RdmaMapping *this, enum std::memory_order a2)
{
  return std::_Atomic_storage<unsigned __int64,8>::load((VMBus::RdmaMapping *)((char *)this + 32), a2) != 0;
}

