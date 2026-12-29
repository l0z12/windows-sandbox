// Binary: container.dll
// Group:  Schema/Containers/Definition_Namespace.c
// Functions: 1

// ==================== 0x1800222d8: Schema::Containers::Definition::Namespace::~Namespace(void) ====================
void __fastcall Schema::Containers::Definition::Namespace::~Namespace(Schema::Containers::Definition::Namespace *this)
{
  char *v1; // rbx

  v1 = (char *)this + 504;
  std::vector<std::wstring>::_Tidy((Schema::Containers::Definition::Namespace *)((char *)this + 568));
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v1 + 32));
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v1);
  std::vector<Schema::Containers::Definition::DeviceInstance>::_Tidy((Schema::Containers::Definition::Namespace *)((char *)this + 472));
  std::vector<Schema::Containers::Definition::DeviceCategory>::_Tidy((Schema::Containers::Definition::Namespace *)((char *)this + 448));
  std::wstring::~wstring((Schema::Containers::Definition::Namespace *)((char *)this + 400));
  std::vector<Schema::Containers::Definition::RegistryHiveStack>::_Tidy((Schema::Containers::Definition::Namespace *)((char *)this + 368));
  std::vector<Schema::Containers::Definition::RegistryRedirectionNode>::_Tidy((Schema::Containers::Definition::Namespace *)((char *)this + 344));
  std::vector<Schema::Containers::Definition::NamedPipeSymlink>::_Tidy((Schema::Containers::Definition::Namespace *)((char *)this + 320));
  std::vector<Schema::Containers::Definition::ObjectDirectory>::_Tidy((Schema::Containers::Definition::Namespace *)((char *)this + 288));
  std::vector<Schema::Containers::Definition::ObjectSymlink>::_Tidy((Schema::Containers::Definition::Namespace *)((char *)this + 264));
  std::vector<Schema::Containers::Definition::NamedPipeSymlink>::_Tidy((Schema::Containers::Definition::Namespace *)((char *)this + 224));
  std::vector<Schema::Containers::Definition::NamedPipeSymlink>::_Tidy((Schema::Containers::Definition::Namespace *)((char *)this + 192));
  std::vector<Schema::Containers::Definition::BatchedBinding>::_Tidy((Schema::Containers::Definition::Namespace *)((char *)this + 160));
  std::vector<Schema::Containers::Definition::FilesystemLayer>::_Tidy((Schema::Containers::Definition::Namespace *)((char *)this + 136));
  std::wstring::~wstring((Schema::Containers::Definition::Namespace *)((char *)this + 96));
  std::wstring::~wstring((Schema::Containers::Definition::Namespace *)((char *)this + 32));
}

