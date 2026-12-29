// Binary: CmService.dll
// Group:  Schema/Containers/Resources_Storage.c
// Functions: 1

// ==================== 0x180164274: Schema::Containers::Resources::Storage::~Storage(void) ====================
void __fastcall Schema::Containers::Resources::Storage::~Storage(Schema::Containers::Resources::Storage *this)
{
  std::wstring::~wstring((Schema::Containers::Resources::Storage *)((char *)this + 24));
  std::vector<Schema::Common::Resources::Layer>::_Tidy(this);
}

