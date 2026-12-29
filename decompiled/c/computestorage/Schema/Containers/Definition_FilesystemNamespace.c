// Binary: computestorage.dll
// Group:  Schema/Containers/Definition_FilesystemNamespace.c
// Functions: 1

// ==================== 0x1800094a4: Schema::Containers::Definition::FilesystemNamespace::~FilesystemNamespace(void) ====================
void __fastcall Schema::Containers::Definition::FilesystemNamespace::~FilesystemNamespace(
        Schema::Containers::Definition::FilesystemNamespace *this)
{
  std::vector<Schema::Containers::Definition::BatchedBinding>::~vector<Schema::Containers::Definition::BatchedBinding>((Schema::Containers::Definition::FilesystemNamespace *)((char *)this + 64));
  std::vector<Schema::Containers::Definition::FilesystemLayer>::~vector<Schema::Containers::Definition::FilesystemLayer>((Schema::Containers::Definition::FilesystemNamespace *)((char *)this + 40));
  std::wstring::~wstring(this);
}

