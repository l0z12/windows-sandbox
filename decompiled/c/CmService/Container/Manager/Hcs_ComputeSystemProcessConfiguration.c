// Binary: CmService.dll
// Group:  Container/Manager/Hcs_ComputeSystemProcessConfiguration.c
// Functions: 1

// ==================== 0x1800491e4: Container::Manager::Hcs::ComputeSystemProcessConfiguration::~ComputeSystemProcessConfiguration(void) ====================
void __fastcall Container::Manager::Hcs::ComputeSystemProcessConfiguration::~ComputeSystemProcessConfiguration(
        Container::Manager::Hcs::ComputeSystemProcessConfiguration *this)
{
  char *v2; // rcx
  char *v3; // rcx

  v2 = *((char **)this + 8);
  if ( v2 != (char *)this + 80 )
    operator delete(v2, (const std::nothrow_t *)&std::nothrow);
  v3 = *((char **)this + 4);
  if ( v3 != (char *)this + 48 )
    operator delete(v3, (const std::nothrow_t *)&std::nothrow);
  if ( *(Container::Manager::Hcs::ComputeSystemProcessConfiguration **)this != (Container::Manager::Hcs::ComputeSystemProcessConfiguration *)((char *)this + 16) )
    operator delete(*(void **)this, (const std::nothrow_t *)&std::nothrow);
}

