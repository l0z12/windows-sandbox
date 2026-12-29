// Binary: vmuidevices.dll
// Group:  Config/Devices/Video_RdpEncoder.c
// Functions: 1

// ==================== 0x180033a44: Config::Devices::Video::RdpEncoder::~RdpEncoder(void) ====================
void __fastcall Config::Devices::Video::RdpEncoder::~RdpEncoder(Config::Devices::Video::RdpEncoder *this)
{
  std::vector<std::wstring>::_Tidy((Config::Devices::Video::RdpEncoder *)((char *)this + 40));
  std::wstring::_Tidy_deallocate((Config::Devices::Video::RdpEncoder *)((char *)this + 8));
}

