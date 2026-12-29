// Binary: vmchipset.dll
// Group:  Config/Devices/Bios_UefiSystemInformation.c
// Functions: 1

// ==================== 0x180041968: Config::Devices::Bios::UefiSystemInformation::~UefiSystemInformation(void) ====================
void __fastcall Config::Devices::Bios::UefiSystemInformation::~UefiSystemInformation(
        Config::Devices::Bios::UefiSystemInformation *this)
{
  std::wstring::~wstring((Config::Devices::Bios::UefiSystemInformation *)((char *)this + 128));
  std::wstring::~wstring((Config::Devices::Bios::UefiSystemInformation *)((char *)this + 96));
  std::wstring::~wstring((Config::Devices::Bios::UefiSystemInformation *)((char *)this + 64));
  std::wstring::~wstring((Config::Devices::Bios::UefiSystemInformation *)((char *)this + 32));
  std::wstring::~wstring(this);
}

