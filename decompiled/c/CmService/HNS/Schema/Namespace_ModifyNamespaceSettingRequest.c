// Binary: CmService.dll
// Group:  HNS/Schema/Namespace_ModifyNamespaceSettingRequest.c
// Functions: 1

// ==================== 0x18018f668: HNS::Schema::Namespace::ModifyNamespaceSettingRequest::~ModifyNamespaceSettingRequest(void) ====================
void __fastcall HNS::Schema::Namespace::ModifyNamespaceSettingRequest::~ModifyNamespaceSettingRequest(
        HNS::Schema::Namespace::ModifyNamespaceSettingRequest *this)
{
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((HNS::Schema::Namespace::ModifyNamespaceSettingRequest *)((char *)this + 48));
  std::wstring::~wstring(this);
}

