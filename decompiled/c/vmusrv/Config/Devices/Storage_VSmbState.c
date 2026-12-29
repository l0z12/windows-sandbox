// Binary: vmusrv.dll
// Group:  Config/Devices/Storage_VSmbState.c
// Functions: 2

// ==================== 0x180047818: Config::Devices::Storage::VSmbState::~VSmbState(void) ====================
void __fastcall Config::Devices::Storage::VSmbState::~VSmbState(Config::Devices::Storage::VSmbState *this)
{
  std::vector<Config::Devices::Storage::VsmbDirectMapSectionState>::_Tidy((Config::Devices::Storage::VSmbState *)((char *)this + 336));
  Config::Devices::Storage::VSmbTransportState::~VSmbTransportState((Config::Devices::Storage::VSmbState *)((char *)this + 208));
  std::vector<Config::Devices::Storage::VSmbSessionState>::_Tidy((Config::Devices::Storage::VSmbState *)((char *)this + 184));
  Config::Devices::Storage::VSmbConnectionState::~VSmbConnectionState((Config::Devices::Storage::VSmbState *)((char *)this + 64));
  std::vector<Config::Devices::Storage::VSmbRequest>::_Tidy((Config::Devices::Storage::VSmbState *)((char *)this + 40));
}

// ==================== 0x18004980c: Config::Devices::Storage::VSmbState::VSmbState(void) ====================
struct Config::Devices::Storage::VSmbState *__fastcall Config::Devices::Storage::VSmbState::VSmbState(
        Config::Devices::Storage::VSmbState *this)
{
  *(_QWORD *)this = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_DWORD *)this + 16) = 0;
  *(_QWORD *)((char *)this + 68) = 0;
  *(_OWORD *)((char *)this + 76) = 0;
  *((_BYTE *)this + 92) = 0;
  *(_WORD *)((char *)this + 93) = 0;
  *((_BYTE *)this + 95) = 0;
  *((_QWORD *)this + 12) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 15) = 0;
  *((_QWORD *)this + 16) = 0;
  *((_QWORD *)this + 17) = 0;
  *((_QWORD *)this + 18) = 0;
  *((_QWORD *)this + 19) = 0;
  *((_QWORD *)this + 20) = 0;
  *((_QWORD *)this + 21) = 0;
  *((_QWORD *)this + 22) = 0;
  *((_QWORD *)this + 23) = 0;
  *((_QWORD *)this + 24) = 0;
  *((_QWORD *)this + 25) = 0;
  *((_QWORD *)this + 26) = 0;
  *((_QWORD *)this + 27) = 0;
  *((_QWORD *)this + 28) = 0;
  *((_QWORD *)this + 29) = 0;
  *((_QWORD *)this + 30) = 0;
  *((_QWORD *)this + 31) = 0;
  *((_QWORD *)this + 32) = 0;
  *((_QWORD *)this + 33) = 0;
  *((_QWORD *)this + 34) = 0;
  *((_QWORD *)this + 35) = 0;
  *((_QWORD *)this + 36) = 0;
  *((_QWORD *)this + 37) = 0;
  *((_QWORD *)this + 38) = 0;
  *((_QWORD *)this + 39) = 0;
  *((_QWORD *)this + 40) = 0;
  *((_QWORD *)this + 41) = 0;
  *((_QWORD *)this + 42) = 0;
  *((_QWORD *)this + 43) = 0;
  *((_QWORD *)this + 44) = 0;
  return this;
}

