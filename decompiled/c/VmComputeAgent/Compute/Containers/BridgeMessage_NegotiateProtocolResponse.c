// Binary: VmComputeAgent.exe
// Group:  Compute/Containers/BridgeMessage_NegotiateProtocolResponse.c
// Functions: 1

// ==================== 0x14005bd58: Compute::Containers::BridgeMessage::NegotiateProtocolResponse::~NegotiateProtocolResponse(void) ====================
void __fastcall Compute::Containers::BridgeMessage::NegotiateProtocolResponse::~NegotiateProtocolResponse(
        Compute::Containers::BridgeMessage::NegotiateProtocolResponse *this)
{
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Compute::Containers::BridgeMessage::NegotiateProtocolResponse *)((char *)this + 128));
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>((Compute::Containers::BridgeMessage::NegotiateProtocolResponse *)((char *)this + 96));
  std::vector<Compute::Containers::BridgeMessage::ErrorRecord>::_Tidy((Compute::Containers::BridgeMessage::NegotiateProtocolResponse *)((char *)this + 56));
  std::wstring::~wstring((Compute::Containers::BridgeMessage::NegotiateProtocolResponse *)((char *)this + 24));
}

