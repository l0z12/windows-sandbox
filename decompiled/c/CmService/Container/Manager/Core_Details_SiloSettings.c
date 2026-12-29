// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_SiloSettings.c
// Functions: 2

// ==================== 0x18009eaa0: Container::Manager::Core::Details::SiloSettings::SiloSettings(Container::Manager::Core::Details::SiloSettings &&) ====================
struct Container::Manager::Core::Details::SiloSettings *__fastcall Container::Manager::Core::Details::SiloSettings::SiloSettings(
        Container::Manager::Core::Details::SiloSettings *this,
        struct Container::Manager::Core::Details::SiloSettings *a2)
{
  Container::Manager::Core::Details::SiloSettings *v2; // r10
  Container::Manager::Core::Details::BindingSettings *v3; // rcx
  struct Container::Manager::Core::Details::BindingSettings *v4; // rdx
  __int64 v5; // rcx

  *(_DWORD *)this = *(_DWORD *)a2;
  v2 = this;
  *((_BYTE *)this + 8) = 0;
  *((_BYTE *)this + 32) = 0;
  if ( *((_BYTE *)a2 + 32) != 0 )
  {
    *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
    *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
    *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
    *((_QWORD *)a2 + 1) = -1;
    *((_QWORD *)a2 + 2) = -1;
    *((_QWORD *)a2 + 3) = -1;
    *((_BYTE *)this + 32) = 1;
  }
  v3 = (Container::Manager::Core::Details::SiloSettings *)((char *)this + 40);
  v4 = (struct Container::Manager::Core::Details::SiloSettings *)((char *)a2 + 40);
  *(_BYTE *)v3 = 0;
  *((_BYTE *)v3 + 88) = 0;
  if ( *((_BYTE *)v4 + 88) != 0 )
  {
    Container::Manager::Core::Details::BindingSettings::BindingSettings(v3, v4);
    *(_BYTE *)(v5 + 88) = 1;
  }
  return v2;
}

// ==================== 0x1800a001c: Container::Manager::Core::Details::SiloSettings::operator=(Container::Manager::Core::Details::SiloSettings &&) ====================
Container::Manager::Core::Details::SiloSettings *__fastcall Container::Manager::Core::Details::SiloSettings::operator=(
        Container::Manager::Core::Details::SiloSettings *this,
        Container::Manager::Core::Details::SiloSettings *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  int v4; // eax
  struct utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings, class utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>> *v6; // rdx
  Container::Manager::Core::Details::BindingSettings *v8; // rdx

  v4 = *(_DWORD *)a2;
  v6 = (Container::Manager::Core::Details::SiloSettings *)((char *)a2 + 8);
  *(_DWORD *)this = v4;
  if ( *((_BYTE *)v6 + 24) != 0 )
  {
    utl::_OptionalData2<utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>>::_AssignVal<utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>>(
      (Container::Manager::Core::Details::SiloSettings *)((char *)this + 8),
      v6);
  }
  else if ( *((_BYTE *)this + 32) != 0 )
  {
    utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>::~vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>((Container::Manager::Core::Details::SiloSettings *)((char *)this + 8));
    *((_BYTE *)this + 32) = 0;
  }
  v8 = (Container::Manager::Core::Details::SiloSettings *)((char *)a2 + 40);
  if ( *((_BYTE *)a2 + 128) != 0 )
  {
    utl::_OptionalData2<Container::Manager::Core::Details::BindingSettings>::_AssignVal<Container::Manager::Core::Details::BindingSettings>(
      (Container::Manager::Core::Details::SiloSettings *)((char *)this + 40),
      v8);
  }
  else if ( *((_BYTE *)this + 128) != 0 )
  {
    Container::Manager::Core::Details::BindingSettings::~BindingSettings(
      (Container::Manager::Core::Details::SiloSettings *)((char *)this + 40),
      (__int64)v8,
      a3,
      a4);
    *((_BYTE *)this + 128) = 0;
  }
  return this;
}

