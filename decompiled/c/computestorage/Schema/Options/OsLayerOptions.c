// Binary: computestorage.dll
// Group:  Schema/Options/OsLayerOptions.c
// Functions: 1

// ==================== 0x1800094fc: Schema::Options::OsLayerOptions::~OsLayerOptions(void) ====================
void __fastcall Schema::Options::OsLayerOptions::~OsLayerOptions(Schema::Options::OsLayerOptions *this)
{
  std::vector<Schema::Common::Resources::Layer>::_Tidy((Schema::Options::OsLayerOptions *)((char *)this + 8));
}

