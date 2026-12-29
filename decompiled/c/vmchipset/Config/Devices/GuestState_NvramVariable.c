// Binary: vmchipset.dll
// Group:  Config/Devices/GuestState_NvramVariable.c
// Functions: 1

// ==================== 0x180026548: Config::Devices::GuestState::NvramVariable::~NvramVariable(void) ====================
void __fastcall Config::Devices::GuestState::NvramVariable::~NvramVariable(
        Config::Devices::GuestState::NvramVariable *this)
{
  std::vector<unsigned char>::_Tidy((Config::Devices::GuestState::NvramVariable *)((char *)this + 16));
}

