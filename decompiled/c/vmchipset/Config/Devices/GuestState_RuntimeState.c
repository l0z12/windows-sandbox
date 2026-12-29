// Binary: vmchipset.dll
// Group:  Config/Devices/GuestState_RuntimeState.c
// Functions: 2

// ==================== 0x18001fcd4: Config::Devices::GuestState::RuntimeState::RuntimeState(Config::Devices::GuestState::RuntimeState const &) ====================
Config::Devices::GuestState::RuntimeState *__fastcall Config::Devices::GuestState::RuntimeState::RuntimeState(
        Config::Devices::GuestState::RuntimeState *this,
        const Config::Devices::GuestState::RuntimeState *a2,
        struct std::allocator<struct std::_Tree_node<struct std::pair<_GUID const, Config::Devices::GuestState::Device>, void *>> *a3)
{
  *(_QWORD *)this = *(_QWORD *)a2;
  std::_Tree<std::_Tmap_traits<_GUID,Config::Devices::GuestState::Device,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Config::Devices::GuestState::Device>>,0>>::_Tree<std::_Tmap_traits<_GUID,Config::Devices::GuestState::Device,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Config::Devices::GuestState::Device>>,0>>(
    (Config::Devices::GuestState::RuntimeState *)((char *)this + 8),
    (const Config::Devices::GuestState::RuntimeState *)((char *)a2 + 8),
    a3);
  return this;
}

// ==================== 0x180026414: Config::Devices::GuestState::RuntimeState::~RuntimeState(void) ====================
void __fastcall Config::Devices::GuestState::RuntimeState::~RuntimeState(
        Config::Devices::GuestState::RuntimeState *this)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Config::Devices::GuestState::Device>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<_GUID const,Config::Devices::GuestState::Device>,void *>>>(
    (Config::Devices::GuestState::RuntimeState *)((char *)this + 8),
    (Config::Devices::GuestState::RuntimeState *)((char *)this + 8));
}

