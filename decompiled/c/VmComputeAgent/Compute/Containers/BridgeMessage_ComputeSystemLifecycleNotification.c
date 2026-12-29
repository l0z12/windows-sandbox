// Binary: VmComputeAgent.exe
// Group:  Compute/Containers/BridgeMessage_ComputeSystemLifecycleNotification.c
// Functions: 1

// ==================== 0x1400510a8: Compute::Containers::BridgeMessage::ComputeSystemLifecycleNotification::~ComputeSystemLifecycleNotification(void) ====================
void __fastcall Compute::Containers::BridgeMessage::ComputeSystemLifecycleNotification::~ComputeSystemLifecycleNotification(
        Compute::Containers::BridgeMessage::ComputeSystemLifecycleNotification *this)
{
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Compute::Containers::BridgeMessage::ComputeSystemLifecycleNotification *)((char *)this + 56));
  std::wstring::~wstring(this);
}

