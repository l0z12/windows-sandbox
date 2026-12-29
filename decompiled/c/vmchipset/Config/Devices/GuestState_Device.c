// Binary: vmchipset.dll
// Group:  Config/Devices/GuestState_Device.c
// Functions: 1

// ==================== 0x180094504: Config::Devices::GuestState::Device::Device(void) ====================
struct Config::Devices::GuestState::Device *__fastcall Config::Devices::GuestState::Device::Device(
        Config::Devices::GuestState::Device *this)
{
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  std::map<std::wstring,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::map<std::wstring,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>((Config::Devices::GuestState::Device *)((char *)this + 24));
  return this;
}

