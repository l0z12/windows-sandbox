// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_ResourceConfiguration.c
// Functions: 2

// ==================== 0x18003e0dc: Container::Manager::Core::Details::ResourceConfiguration::ResourceConfiguration(void) ====================
struct Container::Manager::Core::Details::ResourceConfiguration *__fastcall Container::Manager::Core::Details::ResourceConfiguration::ResourceConfiguration(
        Container::Manager::Core::Details::ResourceConfiguration *this)
{
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *(GUID *)this = Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  *(_OWORD *)((char *)this + 24) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_BYTE *)this + 40) = 0;
  *((_QWORD *)this + 6) = 0;
  memset_0((char *)this + 57, 0, 0x5Fu);
  *((_BYTE *)this + 56) = 0;
  *((_BYTE *)this + 144) = 0;
  memset_0((char *)this + 153, 0, 0xE7u);
  *((_BYTE *)this + 152) = 0;
  *((_BYTE *)this + 376) = 0;
  *((_OWORD *)this + 24) = 0;
  *((_OWORD *)this + 25) = 0;
  *((_BYTE *)this + 412) = 0;
  *((_OWORD *)this + 26) = 0;
  *((_QWORD *)this + 54) = 0;
  *((_DWORD *)this + 110) = 0;
  *((_BYTE *)this + 440) = 0;
  *((_OWORD *)this + 28) = 0;
  *((_OWORD *)this + 29) = 0;
  *((_OWORD *)this + 30) = 0;
  *((_BYTE *)this + 488) = 0;
  return this;
}

// ==================== 0x18003ed00: Container::Manager::Core::Details::ResourceConfiguration::~ResourceConfiguration(void) ====================
void __fastcall Container::Manager::Core::Details::ResourceConfiguration::~ResourceConfiguration(
        Container::Manager::Core::Details::ResourceConfiguration *this)
{
  char *v2; // rcx
  char *v3; // rcx

  if ( *((_BYTE *)this + 488) != 0 )
  {
    v2 = *((char **)this + 56);
    if ( v2 != (char *)this + 464 )
      operator delete(v2, (const std::nothrow_t *)&std::nothrow);
  }
  utl::_OptionalData1<Container::Manager::Core::Details::LayerConfiguration,0>::~_OptionalData1<Container::Manager::Core::Details::LayerConfiguration,0>((Container::Manager::Core::Details::ResourceConfiguration *)((char *)this + 152));
  if ( *((_BYTE *)this + 144) != 0 && *((_BYTE *)this + 136) != 0 )
  {
    v3 = *((char **)this + 13);
    if ( v3 != (char *)this + 120 )
      operator delete(v3, (const std::nothrow_t *)&std::nothrow);
  }
}

