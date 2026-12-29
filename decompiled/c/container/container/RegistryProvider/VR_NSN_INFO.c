// Binary: container.dll
// Group:  container/RegistryProvider/VR_NSN_INFO.c
// Functions: 1

// ==================== 0x18000d78c: container::RegistryProvider::_VR_NSN_INFO::~_VR_NSN_INFO(void) ====================
void __fastcall container::RegistryProvider::_VR_NSN_INFO::~_VR_NSN_INFO(
        container::RegistryProvider::_VR_NSN_INFO *this)
{
  std::wstring::~wstring((container::RegistryProvider::_VR_NSN_INFO *)((char *)this + 32));
  std::wstring::~wstring(this);
}

