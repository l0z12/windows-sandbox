// Binary: vmusrv.dll
// Group:  Config/Devices/Storage_VSmbTransportState.c
// Functions: 1

// ==================== 0x180047864: Config::Devices::Storage::VSmbTransportState::~VSmbTransportState(void) ====================
void __fastcall Config::Devices::Storage::VSmbTransportState::~VSmbTransportState(
        Config::Devices::Storage::VSmbTransportState *this)
{
  std::vector<unsigned char>::_Tidy((Config::Devices::Storage::VSmbTransportState *)((char *)this + 96));
  Config::Devices::Storage::VSmbIncomingMessage::~VSmbIncomingMessage((Config::Devices::Storage::VSmbTransportState *)((char *)this + 48));
  std::vector<Config::Devices::Storage::VSmbOutgoingMessage>::_Tidy((Config::Devices::Storage::VSmbTransportState *)((char *)this + 24));
  std::vector<unsigned char>::_Tidy(this);
}

