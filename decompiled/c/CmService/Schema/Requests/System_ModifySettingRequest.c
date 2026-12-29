// Binary: CmService.dll
// Group:  Schema/Requests/System_ModifySettingRequest.c
// Functions: 2

// ==================== 0x18015ee2c: Schema::Requests::System::ModifySettingRequest::ModifySettingRequest(void) ====================
struct Schema::Requests::System::ModifySettingRequest *__fastcall Schema::Requests::System::ModifySettingRequest::ModifySettingRequest(
        Schema::Requests::System::ModifySettingRequest *this)
{
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 7;
  *(_WORD *)this = 0;
  *((_DWORD *)this + 8) = 0;
  memset_0((char *)this + 40, 0, 0x40u);
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_DWORD *)this + 24) = 0;
  memset_0((char *)this + 104, 0, 0x40u);
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 15) = 0;
  *((_QWORD *)this + 16) = 0;
  *((_QWORD *)this + 17) = 0;
  *((_QWORD *)this + 18) = 0;
  *((_QWORD *)this + 19) = 0;
  *((_DWORD *)this + 40) = 0;
  return this;
}

// ==================== 0x180163e14: Schema::Requests::System::ModifySettingRequest::~ModifySettingRequest(void) ====================
void __fastcall Schema::Requests::System::ModifySettingRequest::~ModifySettingRequest(
        Schema::Requests::System::ModifySettingRequest *this)
{
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Schema::Requests::System::ModifySettingRequest *)((char *)this + 104));
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Schema::Requests::System::ModifySettingRequest *)((char *)this + 40));
  std::wstring::~wstring(this);
}

