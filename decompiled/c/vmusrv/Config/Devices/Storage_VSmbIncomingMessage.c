// Binary: vmusrv.dll
// Group:  Config/Devices/Storage_VSmbIncomingMessage.c
// Functions: 1

// ==================== 0x18004789c: Config::Devices::Storage::VSmbIncomingMessage::~VSmbIncomingMessage(void) ====================
void __fastcall Config::Devices::Storage::VSmbIncomingMessage::~VSmbIncomingMessage(
        Config::Devices::Storage::VSmbIncomingMessage *this)
{
  std::vector<unsigned char>::_Tidy((Config::Devices::Storage::VSmbIncomingMessage *)((char *)this + 24));
  std::vector<unsigned char>::_Tidy(this);
}

