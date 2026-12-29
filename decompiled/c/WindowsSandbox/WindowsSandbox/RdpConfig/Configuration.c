// Binary: WindowsSandbox.exe
// Group:  WindowsSandbox/RdpConfig/Configuration.c
// Functions: 1

// ==================== 0x14001797c: WindowsSandbox::RdpConfig::Configuration::~Configuration(void) ====================
void __fastcall WindowsSandbox::RdpConfig::Configuration::~Configuration(
        WindowsSandbox::RdpConfig::Configuration *this)
{
  std::wstring::~wstring((WindowsSandbox::RdpConfig::Configuration *)((char *)this + 128));
  std::wstring::~wstring((WindowsSandbox::RdpConfig::Configuration *)((char *)this + 96));
  std::wstring::~wstring((WindowsSandbox::RdpConfig::Configuration *)((char *)this + 48));
  std::wstring::~wstring((WindowsSandbox::RdpConfig::Configuration *)((char *)this + 16));
}

