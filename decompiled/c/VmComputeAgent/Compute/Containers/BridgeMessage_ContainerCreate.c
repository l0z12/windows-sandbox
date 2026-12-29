// Binary: VmComputeAgent.exe
// Group:  Compute/Containers/BridgeMessage_ContainerCreate.c
// Functions: 1

// ==================== 0x1400510d0: Compute::Containers::BridgeMessage::ContainerCreate::~ContainerCreate(void) ====================
void __fastcall Compute::Containers::BridgeMessage::ContainerCreate::~ContainerCreate(
        Compute::Containers::BridgeMessage::ContainerCreate *this)
{
  std::wstring::~wstring((Compute::Containers::BridgeMessage::ContainerCreate *)((char *)this + 112));
  std::wstring::~wstring((Compute::Containers::BridgeMessage::ContainerCreate *)((char *)this + 80));
  std::wstring::~wstring((Compute::Containers::BridgeMessage::ContainerCreate *)((char *)this + 48));
  std::wstring::~wstring(this);
}

