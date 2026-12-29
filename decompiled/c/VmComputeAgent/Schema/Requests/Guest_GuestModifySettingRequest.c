// Binary: VmComputeAgent.exe
// Group:  Schema/Requests/Guest_GuestModifySettingRequest.c
// Functions: 1

// ==================== 0x1400511e0: Schema::Requests::Guest::GuestModifySettingRequest::~GuestModifySettingRequest(void) ====================
void __fastcall Schema::Requests::Guest::GuestModifySettingRequest::~GuestModifySettingRequest(
        Schema::Requests::Guest::GuestModifySettingRequest *this)
{
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Schema::Requests::Guest::GuestModifySettingRequest *)((char *)this + 72));
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Schema::Requests::Guest::GuestModifySettingRequest *)((char *)this + 8));
}

