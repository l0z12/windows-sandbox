// Binary: vmuidevices.dll
// Group:  Config/Devices/Rdp_SyntheticRdp.c
// Functions: 1

// ==================== 0x18002d4b0: Config::Devices::Rdp::SyntheticRdp::~SyntheticRdp(void) ====================
void __fastcall Config::Devices::Rdp::SyntheticRdp::~SyntheticRdp(Config::Devices::Rdp::SyntheticRdp *this)
{
  std::vector<std::wstring>::_Tidy((Config::Devices::Rdp::SyntheticRdp *)((char *)this + 48));
  std::wstring::_Tidy_deallocate((Config::Devices::Rdp::SyntheticRdp *)((char *)this + 16));
}

