// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_DebugConfiguration.c
// Functions: 2

// ==================== 0x18003dd78: Container::Manager::Core::Details::DebugConfiguration::DebugConfiguration(Container::Manager::Core::Details::DebugConfiguration &&) ====================
Container::Manager::Core::Details::DebugConfiguration *__fastcall Container::Manager::Core::Details::DebugConfiguration::DebugConfiguration(
        Container::Manager::Core::Details::DebugConfiguration *this,
        Container::Manager::Core::Details::DebugConfiguration *a2)
{
  char v2; // r11
  Container::Manager::Core::Details::SerialDebugConfiguration *v4; // rcx
  struct Container::Manager::Core::Details::SerialDebugConfiguration *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx

  v2 = 0;
  *(_DWORD *)this = *(_DWORD *)a2;
  v4 = (Container::Manager::Core::Details::DebugConfiguration *)((char *)this + 8);
  v6 = (Container::Manager::Core::Details::DebugConfiguration *)((char *)a2 + 8);
  *((_BYTE *)v4 + 64) = 0;
  *(_BYTE *)v4 = 0;
  if ( *((_BYTE *)v6 + 64) != 0 )
  {
    Container::Manager::Core::Details::SerialDebugConfiguration::SerialDebugConfiguration(v4, v6);
    *(_BYTE *)(v7 + 64) = 1;
  }
  *((_BYTE *)this + 80) = v2;
  *((_BYTE *)this + 152) = v2;
  if ( *((_BYTE *)a2 + 152) != v2 )
  {
    Container::Manager::Core::Details::NetworkDebugConfiguration::NetworkDebugConfiguration(
      (Container::Manager::Core::Details::DebugConfiguration *)((char *)this + 80),
      (Container::Manager::Core::Details::DebugConfiguration *)((char *)a2 + 80));
    *(_BYTE *)(v8 + 72) = 1;
  }
  *((_BYTE *)this + 160) = *((_BYTE *)a2 + 160);
  *((_BYTE *)this + 161) = *((_BYTE *)a2 + 161);
  return this;
}

// ==================== 0x18003ea5c: Container::Manager::Core::Details::DebugConfiguration::~DebugConfiguration(void) ====================
void __fastcall Container::Manager::Core::Details::DebugConfiguration::~DebugConfiguration(
        Container::Manager::Core::Details::DebugConfiguration *this)
{
  char *v2; // rcx
  char *v3; // rcx
  char *v4; // rcx
  char *v5; // rcx

  if ( *((_BYTE *)this + 152) != 0 )
  {
    v2 = *((char **)this + 14);
    if ( v2 != (char *)this + 128 )
      operator delete(v2, (const std::nothrow_t *)&std::nothrow);
    v3 = *((char **)this + 10);
    if ( v3 != (char *)this + 96 )
      operator delete(v3, (const std::nothrow_t *)&std::nothrow);
  }
  if ( *((_BYTE *)this + 72) != 0 )
  {
    v4 = *((char **)this + 5);
    if ( v4 != (char *)this + 56 )
      operator delete(v4, (const std::nothrow_t *)&std::nothrow);
    v5 = *((char **)this + 1);
    if ( v5 != (char *)this + 24 )
      operator delete(v5, (const std::nothrow_t *)&std::nothrow);
  }
}

