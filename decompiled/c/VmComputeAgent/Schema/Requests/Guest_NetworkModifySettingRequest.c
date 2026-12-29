// Binary: VmComputeAgent.exe
// Group:  Schema/Requests/Guest_NetworkModifySettingRequest.c
// Functions: 1

// ==================== 0x1400a3078: Schema::Requests::Guest::NetworkModifySettingRequest::~NetworkModifySettingRequest(void) ====================
void __fastcall Schema::Requests::Guest::NetworkModifySettingRequest::~NetworkModifySettingRequest(
        Schema::Requests::Guest::NetworkModifySettingRequest *this)
{
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Schema::Requests::Guest::NetworkModifySettingRequest *)((char *)this + 40));
  std::wstring::~wstring((Schema::Requests::Guest::NetworkModifySettingRequest *)((char *)this + 8));
}

