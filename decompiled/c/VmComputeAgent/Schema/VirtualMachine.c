// Binary: VmComputeAgent.exe
// Group:  Schema/VirtualMachine.c
// Functions: 2

// ==================== 0x1400758e8: Schema::VirtualMachine::~VirtualMachine(void) ====================
void __fastcall Schema::VirtualMachine::~VirtualMachine(Schema::VirtualMachine *this)
{
  Schema::Options::MigrationInitializeOptions::~MigrationInitializeOptions((Schema::VirtualMachine *)((char *)this + 2816));
  Schema::VirtualMachines::IsolationSettings::~IsolationSettings((Schema::VirtualMachine *)((char *)this + 2680));
  std::wstring::~wstring((Schema::VirtualMachine *)((char *)this + 2640));
  std::wstring::~wstring((Schema::VirtualMachine *)((char *)this + 2600));
  std::wstring::~wstring((Schema::VirtualMachine *)((char *)this + 2568));
  std::wstring::~wstring((Schema::VirtualMachine *)((char *)this + 2496));
  std::wstring::~wstring((Schema::VirtualMachine *)((char *)this + 2456));
  std::wstring::~wstring((Schema::VirtualMachine *)((char *)this + 2416));
  std::wstring::~wstring((Schema::VirtualMachine *)((char *)this + 2384));
  std::wstring::~wstring((Schema::VirtualMachine *)((char *)this + 2352));
  std::wstring::~wstring((Schema::VirtualMachine *)((char *)this + 2320));
  std::vector<Schema::Common::Resources::BatchedBinding>::_Tidy((Schema::VirtualMachine *)((char *)this + 2288));
  std::vector<Schema::Common::Resources::Layer>::_Tidy((Schema::VirtualMachine *)((char *)this + 2264));
  std::wstring::~wstring((Schema::VirtualMachine *)((char *)this + 2224));
  std::wstring::~wstring((Schema::VirtualMachine *)((char *)this + 2168));
  std::vector<Schema::Registry::RegistryKey>::_Tidy((Schema::VirtualMachine *)((char *)this + 2144));
  std::vector<Schema::Registry::RegistryValue>::_Tidy((Schema::VirtualMachine *)((char *)this + 2120));
  std::wstring::~wstring((Schema::VirtualMachine *)((char *)this + 2072));
  std::wstring::~wstring((Schema::VirtualMachine *)((char *)this + 2040));
  std::wstring::~wstring((Schema::VirtualMachine *)((char *)this + 2008));
  std::wstring::~wstring((Schema::VirtualMachine *)((char *)this + 1952));
  std::wstring::~wstring((Schema::VirtualMachine *)((char *)this + 1920));
  std::vector<Schema::VirtualMachines::Resources::GuestNetworkAdapterSetting>::_Tidy((Schema::VirtualMachine *)((char *)this + 1880));
  std::vector<std::wstring>::_Tidy((Schema::VirtualMachine *)((char *)this + 1856));
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>(
    (Schema::VirtualMachine *)((char *)this + 1840),
    (Schema::VirtualMachine *)((char *)this + 1840));
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Schema::VirtualMachine *)((char *)this + 1760));
  Schema::VirtualMachines::Resources::Compute::Topology::~Topology((Schema::VirtualMachine *)((char *)this + 920));
  Schema::VirtualMachines::Resources::Chipset::~Chipset((Schema::VirtualMachine *)((char *)this + 16));
}

// ==================== 0x140079fa4: Schema::VirtualMachine::operator=(Schema::VirtualMachine &&) ====================
Schema::VirtualMachine *__fastcall Schema::VirtualMachine::operator=(
        Schema::VirtualMachine *this,
        Schema::VirtualMachine *a2)
{
  char v4; // si
  char v5; // al
  char v6; // al
  int v7; // ecx
  char v8; // al
  char v9; // al
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v10; // rcx

  v4 = 1;
  if ( *((_BYTE *)a2 + 8) != 0 )
  {
    *(_QWORD *)this = *(_QWORD *)a2;
    v5 = 1;
  }
  else
  {
    v5 = 0;
    *(_QWORD *)this = 0;
  }
  *((_BYTE *)this + 8) = v5;
  *((_BYTE *)this + 12) = *((_BYTE *)a2 + 12);
  Schema::VirtualMachines::Resources::Chipset::operator=(
    (Schema::VirtualMachine *)((char *)this + 16),
    (__m128i *)a2 + 1);
  Schema::VirtualMachines::Resources::Compute::Memory::operator=(
    (Schema::VirtualMachine *)((char *)this + 920),
    (Schema::VirtualMachine *)((char *)a2 + 920));
  Schema::VirtualMachines::Resources::Compute::Processor::operator=((__m128i *)this + 78, (__m128i *)a2 + 78);
  v6 = *((_BYTE *)a2 + 1676);
  if ( v6 != 0 )
    v7 = *((_DWORD *)a2 + 418);
  else
    v7 = 0;
  *((_BYTE *)this + 1676) = v6 != 0;
  *((_DWORD *)this + 418) = v7;
  vmstd::optional<Schema::VirtualMachines::Resources::Compute::Numa>::operator=(
    (Schema::VirtualMachine *)((char *)this + 1680),
    (Schema::VirtualMachine *)((char *)a2 + 1680));
  Marshal::DelayedBase<Schema::Responses::System::GuestMemoryInfo,Marshal::Details::DelayedJsonTraits>::operator=(
    (Schema::VirtualMachine *)((char *)this + 1760),
    (Schema::VirtualMachine *)((char *)a2 + 1760));
  *((_BYTE *)this + 1825) = *((_BYTE *)a2 + 1825) != 0;
  *((_BYTE *)this + 1827) = *((_BYTE *)a2 + 1827) != 0;
  *((_BYTE *)this + 1829) = *((_BYTE *)a2 + 1829) != 0;
  vmstd::optional<Schema::VirtualMachines::Resources::KvpExchange>::operator=(
    (Schema::VirtualMachine *)((char *)this + 1832),
    (Schema::VirtualMachine *)((char *)a2 + 1832));
  *((_BYTE *)this + 1913) = *((_BYTE *)a2 + 1913) != 0;
  *((_BYTE *)this + 1915) = *((_BYTE *)a2 + 1915) != 0;
  *((_BYTE *)this + 1917) = *((_BYTE *)a2 + 1917) != 0;
  vmstd::optional<Schema::VirtualMachines::GuestState>::operator=(
    (Schema::VirtualMachine *)((char *)this + 1920),
    (Schema::VirtualMachine *)((char *)a2 + 1920));
  vmstd::optional<Schema::VirtualMachines::RestoreState>::operator=(
    (Schema::VirtualMachine *)((char *)this + 2008),
    (Schema::VirtualMachine *)((char *)a2 + 2008));
  Schema::Registry::RegistryChanges::operator=(
    (Schema::VirtualMachine *)((char *)this + 2120),
    (Schema::VirtualMachine *)((char *)a2 + 2120));
  if ( *((_BYTE *)a2 + 2216) != 0 )
  {
    v8 = 1;
    *(__m128i *)((char *)this + 2200) = *(__m128i *)((char *)a2 + 2200);
  }
  else
  {
    *((_QWORD *)this + 275) = 0;
    v8 = 0;
    *((_QWORD *)this + 276) = 0;
  }
  *((_BYTE *)this + 2216) = v8;
  vmstd::optional<Schema::VirtualMachines::SiloSettings>::operator=(
    (Schema::VirtualMachine *)((char *)this + 2224),
    (Schema::VirtualMachine *)((char *)a2 + 2224));
  vmstd::optional<Schema::VirtualMachines::DebugOptions>::operator=(
    (Schema::VirtualMachine *)((char *)this + 2320),
    (Schema::VirtualMachine *)((char *)a2 + 2320));
  *((_DWORD *)this + 640) = *((_DWORD *)a2 + 640);
  if ( *((_BYTE *)a2 + 2567) != 0 )
  {
    *((_WORD *)this + 1282) = *((_WORD *)a2 + 1282);
    *((_BYTE *)this + 2566) = *((_BYTE *)a2 + 2566);
    v9 = 1;
  }
  else
  {
    *((_WORD *)this + 1282) = 0;
    v9 = 0;
    *((_BYTE *)this + 2566) = 0;
  }
  *((_BYTE *)this + 2567) = v9;
  std::wstring::operator=(
    (Schema::VirtualMachine *)((char *)this + 2568),
    (Schema::VirtualMachine *)((char *)a2 + 2568));
  v10 = (Schema::VirtualMachine *)((char *)this + 2600);
  if ( *((_BYTE *)a2 + 2632) != 0 )
  {
    std::wstring::operator=(v10, (Schema::VirtualMachine *)((char *)a2 + 2600));
  }
  else
  {
    std::wstring::assign(v10, nullptr, 0);
    v4 = 0;
  }
  *((_BYTE *)this + 2632) = v4;
  std::wstring::operator=(
    (Schema::VirtualMachine *)((char *)this + 2640),
    (Schema::VirtualMachine *)((char *)a2 + 2640));
  vmstd::optional<Schema::VirtualMachines::SecuritySettings>::operator=(
    (Schema::VirtualMachine *)((char *)this + 2672),
    (Schema::VirtualMachine *)((char *)a2 + 2672));
  *((_BYTE *)this + 2808) = *((_BYTE *)a2 + 2808);
  *((_BYTE *)this + 2809) = *((_BYTE *)a2 + 2809);
  *((_BYTE *)this + 2810) = *((_BYTE *)a2 + 2810);
  vmstd::optional<Schema::Options::MigrationInitializeOptions>::operator=(
    (Schema::VirtualMachine *)((char *)this + 2816),
    (Schema::VirtualMachine *)((char *)a2 + 2816));
  return this;
}

