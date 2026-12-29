// Binary: containerdevicemanagement.dll
// Group:  vmstd/optional.c
// Functions: 6

// ==================== 0x180006c88: vmstd::optional<Schema::Containers::Definition::DeviceNamespace>::~optional<Schema::Containers::Definition::DeviceNamespace>(void) ====================
void __fastcall vmstd::optional<Schema::Containers::Definition::DeviceNamespace>::~optional<Schema::Containers::Definition::DeviceNamespace>(
        vmstd::optional<struct Schema::Containers::Definition::DeviceNamespace> *this)
{
  std::vector<Schema::Containers::Definition::DeviceInstance>::_Tidy((vmstd::optional<struct Schema::Containers::Definition::DeviceNamespace> *)((char *)this + 32));
  std::vector<Schema::Containers::Definition::DeviceCategory>::_Tidy((vmstd::optional<struct Schema::Containers::Definition::DeviceNamespace> *)((char *)this + 8));
}

// ==================== 0x180006cb0: vmstd::optional<Schema::Containers::Definition::FilesystemNamespace>::~optional<Schema::Containers::Definition::FilesystemNamespace>(void) ====================
void __fastcall vmstd::optional<Schema::Containers::Definition::FilesystemNamespace>::~optional<Schema::Containers::Definition::FilesystemNamespace>(
        vmstd::optional<Schema::Containers::Definition::FilesystemNamespace> *this)
{
  std::vector<Schema::Containers::Definition::BatchedBinding>::_Tidy((vmstd::optional<Schema::Containers::Definition::FilesystemNamespace> *)((char *)this + 64));
  std::vector<Schema::Containers::Definition::FilesystemLayer>::_Tidy((vmstd::optional<Schema::Containers::Definition::FilesystemNamespace> *)((char *)this + 40));
  std::wstring::~wstring(this);
}

// ==================== 0x180006ce0: vmstd::optional<Schema::Containers::Definition::JobNamespace>::~optional<Schema::Containers::Definition::JobNamespace>(void) ====================
void __fastcall vmstd::optional<Schema::Containers::Definition::JobNamespace>::~optional<Schema::Containers::Definition::JobNamespace>(
        vmstd::optional<struct Schema::Containers::Definition::JobNamespace> *this)
{
  std::wstring::~wstring((vmstd::optional<struct Schema::Containers::Definition::JobNamespace> *)((char *)this + 32));
}

// ==================== 0x180006cf0: vmstd::optional<Schema::Containers::Definition::NamedPipeNamespace>::~optional<Schema::Containers::Definition::NamedPipeNamespace>(void) ====================
// attributes: thunk
void __fastcall vmstd::optional<Schema::Containers::Definition::NamedPipeNamespace>::~optional<Schema::Containers::Definition::NamedPipeNamespace>(
        vmstd::optional<struct Schema::Containers::Definition::NamedPipeNamespace> *this)
{
  std::vector<Schema::Containers::Definition::NamedPipeSymlink>::_Tidy(this);
}

// ==================== 0x180006d0c: vmstd::optional<Schema::Containers::Definition::ObjectNamespace>::~optional<Schema::Containers::Definition::ObjectNamespace>(void) ====================
void __fastcall vmstd::optional<Schema::Containers::Definition::ObjectNamespace>::~optional<Schema::Containers::Definition::ObjectNamespace>(
        vmstd::optional<Schema::Containers::Definition::ObjectNamespace> *this)
{
  std::vector<Schema::Containers::Definition::ObjectDirectory>::_Tidy((vmstd::optional<Schema::Containers::Definition::ObjectNamespace> *)((char *)this + 32));
  std::vector<Schema::Containers::Definition::ObjectSymlink>::_Tidy((vmstd::optional<Schema::Containers::Definition::ObjectNamespace> *)((char *)this + 8));
}

// ==================== 0x180006d34: vmstd::optional<Schema::Containers::Definition::RegistryNamespace>::~optional<Schema::Containers::Definition::RegistryNamespace>(void) ====================
void __fastcall vmstd::optional<Schema::Containers::Definition::RegistryNamespace>::~optional<Schema::Containers::Definition::RegistryNamespace>(
        vmstd::optional<Schema::Containers::Definition::RegistryNamespace> *this)
{
  std::vector<Schema::Containers::Definition::RegistryHiveStack>::_Tidy((vmstd::optional<Schema::Containers::Definition::RegistryNamespace> *)((char *)this + 48));
  std::vector<Schema::Containers::Definition::RegistryRedirectionNode>::_Tidy((vmstd::optional<Schema::Containers::Definition::RegistryNamespace> *)((char *)this + 24));
  std::vector<Schema::Containers::Definition::NamedPipeSymlink>::_Tidy(this);
}

