// Binary: VmComputeAgent.exe
// Group:  Compute/Containers/BridgeMessage_ContainerCreateResponse.c
// Functions: 1

// ==================== 0x14005bd00: Compute::Containers::BridgeMessage::ContainerCreateResponse::~ContainerCreateResponse(void) ====================
void __fastcall Compute::Containers::BridgeMessage::ContainerCreateResponse::~ContainerCreateResponse(
        Compute::Containers::BridgeMessage::ContainerCreateResponse *this)
{
  std::wstring::~wstring((Compute::Containers::BridgeMessage::ContainerCreateResponse *)((char *)this + 80));
  std::vector<Compute::Containers::BridgeMessage::ErrorRecord>::_Tidy((Compute::Containers::BridgeMessage::ContainerCreateResponse *)((char *)this + 56));
  std::wstring::~wstring((Compute::Containers::BridgeMessage::ContainerCreateResponse *)((char *)this + 24));
}

