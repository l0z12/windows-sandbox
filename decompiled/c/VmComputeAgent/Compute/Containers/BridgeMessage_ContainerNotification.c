// Binary: VmComputeAgent.exe
// Group:  Compute/Containers/BridgeMessage_ContainerNotification.c
// Functions: 1

// ==================== 0x140051174: Compute::Containers::BridgeMessage::ContainerNotification::~ContainerNotification(void) ====================
void __fastcall Compute::Containers::BridgeMessage::ContainerNotification::~ContainerNotification(
        Compute::Containers::BridgeMessage::ContainerNotification *this)
{
  std::wstring::~wstring((Compute::Containers::BridgeMessage::ContainerNotification *)((char *)this + 64));
  std::wstring::~wstring(this);
}

