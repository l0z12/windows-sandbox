// Binary: hostnetsvc.dll
// Group:  HNS/Schema/Network_Guest_Endpoint_ModifyGuestEndpointSettingReques.c
// Functions: 1

// ==================== 0x18010f760: HNS::Schema::Network::Guest::Endpoint::ModifyGuestEndpointSettingRequest::~ModifyGuestEndpointSettingRequest(void) ====================
void __fastcall HNS::Schema::Network::Guest::Endpoint::ModifyGuestEndpointSettingRequest::~ModifyGuestEndpointSettingRequest(
        HNS::Schema::Network::Guest::Endpoint::ModifyGuestEndpointSettingRequest *this)
{
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::~DelayedBase<void,Marshal::Details::DelayedJsonTraits>((HNS::Schema::Network::Guest::Endpoint::ModifyGuestEndpointSettingRequest *)((char *)this + 48));
  std::wstring::~wstring(this);
}

