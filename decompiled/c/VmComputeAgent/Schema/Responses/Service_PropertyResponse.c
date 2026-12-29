// Binary: VmComputeAgent.exe
// Group:  Schema/Responses/Service_PropertyResponse.c
// Functions: 1

// ==================== 0x14007579c: Schema::Responses::Service::PropertyResponse::~PropertyResponse(void) ====================
void __fastcall Schema::Responses::Service::PropertyResponse::~PropertyResponse(
        Schema::Responses::Service::PropertyResponse *this)
{
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Schema::Responses::Service::PropertyResponse *)((char *)this + 96));
  std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((Schema::Responses::Service::PropertyResponse *)((char *)this + 64));
  std::vector<Schema::Responses::Service::ErrorEvent>::_Tidy((Schema::Responses::Service::PropertyResponse *)((char *)this + 40));
  std::wstring::~wstring((Schema::Responses::Service::PropertyResponse *)((char *)this + 8));
}

