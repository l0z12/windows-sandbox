// Binary: containerdevicemanagement.dll
// Group:  Schema/Requests/System_ModifySettingRequest.c
// Functions: 1

// ==================== 0x1800070e4: Schema::Requests::System::ModifySettingRequest::~ModifySettingRequest(void) ====================
void __fastcall Schema::Requests::System::ModifySettingRequest::~ModifySettingRequest(
        Schema::Requests::System::ModifySettingRequest *this)
{
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::~DelayedBase<void,Marshal::Details::DelayedJsonTraits>((Schema::Requests::System::ModifySettingRequest *)((char *)this + 104));
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::~DelayedBase<void,Marshal::Details::DelayedJsonTraits>((Schema::Requests::System::ModifySettingRequest *)((char *)this + 40));
  std::wstring::~wstring(this);
}

