// Binary: vmusrv.dll
// Group:  Config/Devices/Storage_VSmbSessionState.c
// Functions: 1

// ==================== 0x180055638: Config::Devices::Storage::VSmbSessionState::~VSmbSessionState(void) ====================
void __fastcall Config::Devices::Storage::VSmbSessionState::~VSmbSessionState(
        Config::Devices::Storage::VSmbSessionState *this)
{
  std::vector<unsigned int>::_Tidy((Config::Devices::Storage::VSmbSessionState *)((char *)this + 72));
  std::vector<Config::Devices::Storage::VSmbFileState>::_Tidy((Config::Devices::Storage::VSmbSessionState *)((char *)this + 48));
  std::vector<Config::Devices::Storage::VSmbTreeConnectState>::_Tidy((Config::Devices::Storage::VSmbSessionState *)((char *)this + 24));
}

