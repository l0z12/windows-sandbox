// Binary: VmComputeAgent.exe
// Group:  Compute/Containers/BridgeMessage_MessageResponseBase.c
// Functions: 1

// ==================== 0x14005bd30: Compute::Containers::BridgeMessage::MessageResponseBase::~MessageResponseBase(void) ====================
void __fastcall Compute::Containers::BridgeMessage::MessageResponseBase::~MessageResponseBase(
        Compute::Containers::BridgeMessage::MessageResponseBase *this)
{
  std::vector<Compute::Containers::BridgeMessage::ErrorRecord>::_Tidy((Compute::Containers::BridgeMessage::MessageResponseBase *)((char *)this + 56));
  std::wstring::~wstring((Compute::Containers::BridgeMessage::MessageResponseBase *)((char *)this + 24));
}

