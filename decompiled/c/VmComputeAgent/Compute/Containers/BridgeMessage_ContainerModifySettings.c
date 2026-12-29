// Binary: VmComputeAgent.exe
// Group:  Compute/Containers/BridgeMessage_ContainerModifySettings.c
// Functions: 2

// ==================== 0x14004fccc: Compute::Containers::BridgeMessage::ContainerModifySettings::ContainerModifySettings(void) ====================
struct Compute::Containers::BridgeMessage::ContainerModifySettings *__fastcall Compute::Containers::BridgeMessage::ContainerModifySettings::ContainerModifySettings(
        Compute::Containers::BridgeMessage::ContainerModifySettings *this)
{
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 7;
  *(_WORD *)this = 0;
  *((_OWORD *)this + 2) = 0;
  memset_0((char *)this + 48, 0, 0x40u);
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_QWORD *)this + 12) = 0;
  *((_DWORD *)this + 26) = 0;
  memset_0((char *)this + 116, 0, 0x8Cu);
  *((_QWORD *)this + 14) = 0;
  memset_0((char *)this + 120, 0, 0x40u);
  *((_QWORD *)this + 16) = 0;
  *((_QWORD *)this + 17) = 0;
  *((_QWORD *)this + 18) = 0;
  *((_QWORD *)this + 19) = 0;
  *((_QWORD *)this + 20) = 0;
  *((_QWORD *)this + 21) = 0;
  *((_DWORD *)this + 44) = 0;
  memset_0((char *)this + 184, 0, 0x40u);
  *((_QWORD *)this + 24) = 0;
  *((_QWORD *)this + 25) = 0;
  *((_QWORD *)this + 26) = 0;
  *((_QWORD *)this + 27) = 0;
  *((_QWORD *)this + 28) = 0;
  *((_QWORD *)this + 29) = 0;
  *((_DWORD *)this + 60) = 0;
  *((_BYTE *)this + 248) = 0;
  return this;
}

// ==================== 0x140051138: Compute::Containers::BridgeMessage::ContainerModifySettings::~ContainerModifySettings(void) ====================
void __fastcall Compute::Containers::BridgeMessage::ContainerModifySettings::~ContainerModifySettings(
        Compute::Containers::BridgeMessage::ContainerModifySettings *this)
{
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Compute::Containers::BridgeMessage::ContainerModifySettings *)((char *)this + 184));
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Compute::Containers::BridgeMessage::ContainerModifySettings *)((char *)this + 120));
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Compute::Containers::BridgeMessage::ContainerModifySettings *)((char *)this + 48));
  std::wstring::~wstring(this);
}

