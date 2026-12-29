// Binary: VmComputeAgent.exe
// Group:  CCGSchema/CredentialSpecType.c
// Functions: 1

// ==================== 0x1400dfb84: CCGSchema::CredentialSpecType::~CredentialSpecType(void) ====================
void __fastcall CCGSchema::CredentialSpecType::~CredentialSpecType(CCGSchema::CredentialSpecType *this)
{
  char *v1; // rdi

  v1 = (char *)this + 224;
  std::wstring::~wstring((CCGSchema::CredentialSpecType *)((char *)this + 320));
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v1 + 64));
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v1 + 32));
  std::vector<Schema::Containers::Definition::NamedPipeSymlink>::_Tidy((std::vector<struct Schema::Containers::Definition::NamedPipeSymlink, class std::allocator<struct Schema::Containers::Definition::NamedPipeSymlink>> *)v1);
  std::wstring::~wstring((CCGSchema::CredentialSpecType *)((char *)this + 184));
  std::wstring::~wstring((CCGSchema::CredentialSpecType *)((char *)this + 152));
  std::wstring::~wstring((CCGSchema::CredentialSpecType *)((char *)this + 120));
  std::wstring::~wstring((CCGSchema::CredentialSpecType *)((char *)this + 88));
  std::wstring::~wstring((CCGSchema::CredentialSpecType *)((char *)this + 56));
  std::wstring::~wstring((CCGSchema::CredentialSpecType *)((char *)this + 24));
  std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>::~vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>(this);
}

