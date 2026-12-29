// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_DeploymentSettings.c
// Functions: 2

// ==================== 0x18009fc44: Container::Manager::Core::Details::DeploymentSettings::~DeploymentSettings(void) ====================
void __fastcall Container::Manager::Core::Details::DeploymentSettings::~DeploymentSettings(
        Container::Manager::Core::Details::DeploymentSettings *this)
{
  unsigned __int64 v2; // r9
  utl *v3; // rcx
  __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  char *v6; // rcx

  utl::vector<Container::Manager::Core::Details::RegistryKey,utl::allocator<Container::Manager::Core::Details::RegistryKey>>::~vector<Container::Manager::Core::Details::RegistryKey,utl::allocator<Container::Manager::Core::Details::RegistryKey>>((Container::Manager::Core::Details::DeploymentSettings *)((char *)this + 112));
  v3 = *((utl **)this + 11);
  if ( v3 != (utl *)-1LL )
  {
    v4 = *((_QWORD *)this + 12) - (_QWORD)v3;
    *((_QWORD *)this + 12) = v3;
    v5 = (__int64)((unsigned __int128)(v4 * (__int128)0xE38E38E38E38E39LL) >> 64) >> 2;
    utl::_RangeDestroyApc<utl::allocator<Container::Manager::Core::Details::FolderMapping>>(
      v3,
      v3,
      (struct Container::Manager::Core::Details::FolderMapping *)(v5 + (v5 >> 63)),
      v2);
    operator delete(*((void **)this + 11), (const std::nothrow_t *)&std::nothrow);
  }
  utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((Container::Manager::Core::Details::DeploymentSettings *)((char *)this + 64));
  if ( *((_BYTE *)this + 48) != 0 )
  {
    v6 = *((char **)this + 2);
    if ( v6 != (char *)this + 32 )
      operator delete(v6, (const std::nothrow_t *)&std::nothrow);
  }
}

// ==================== 0x18010f224: Container::Manager::Core::Details::DeploymentSettings::Initialize(Container::Manager::Core::Details::PolicyManager const &) ====================
__int64 __fastcall Container::Manager::Core::Details::DeploymentSettings::Initialize(
        Container::Manager::Core::Details::DeploymentSettings *this,
        const Container::Manager::Core::Details::PolicyManager *a2)
{
  int DeploymentSettingsFromPolicyConfig; // eax
  const Container::Manager::Core::Details::DebugSettings *v4; // rdx
  unsigned int v5; // edi
  utl *v6; // rcx
  unsigned __int64 v7; // r9
  struct utl::allocator<struct Container::Manager::Core::Details::FolderMapping> *v8; // rbx
  int v10; // eax
  unsigned int v11; // ebx
  utl *v12; // rcx
  unsigned __int64 v13; // r9
  struct utl::allocator<struct Container::Manager::Core::Details::FolderMapping> *v14; // rdi
  utl *v15; // rcx
  unsigned __int64 v16; // r9
  struct utl::allocator<struct Container::Manager::Core::Details::FolderMapping> *v17; // rbx
  struct utl::allocator<struct Container::Manager::Core::Details::FolderMapping> *v18[2]; // [rsp+28h] [rbp-49h] BYREF
  __int64 v19; // [rsp+38h] [rbp-39h]
  int v20; // [rsp+48h] [rbp-29h] BYREF
  __int64 v21; // [rsp+4Ch] [rbp-25h]
  void *v22[2]; // [rsp+58h] [rbp-19h]
  __int128 v23; // [rsp+68h] [rbp-9h] BYREF
  __int64 v24; // [rsp+78h] [rbp+7h]
  __int16 v25; // [rsp+80h] [rbp+Fh]
  __m128i v26; // [rsp+88h] [rbp+17h] BYREF
  __int64 v27; // [rsp+98h] [rbp+27h]
  __m128i v28; // [rsp+A8h] [rbp+37h] BYREF
  __int64 v29; // [rsp+B8h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v20 = 0;
  v21 = 0;
  *(_OWORD *)v22 = 0;
  v23 = 0;
  v24 = 0;
  LOBYTE(v22[0]) = 0;
  v25 = 0;
  v26 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v27 = -1;
  v18[1] = *(&_xmm_ffffffffffffffffffffffffffffffff + 1);
  v19 = -1;
  v28 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v29 = -1;
  DeploymentSettingsFromPolicyConfig = Container::Manager::Core::Details::GetDeploymentSettingsFromPolicyConfig(
                                         a2,
                                         (const Container::Manager::Core::Details::PolicyManager *)&v20,
                                         (Container::Manager::Core::Details::DebugSettings *)v18,
                                         (utl::vector<Container::Manager::Core::Details::FolderMapping, class utl::allocator<Container::Manager::Core::Details::FolderMapping>> *)&v28,
                                         _xmm_ffffffffffffffffffffffffffffffff);
  v5 = DeploymentSettingsFromPolicyConfig;
  if ( DeploymentSettingsFromPolicyConfig >= 0 )
  {
    if ( v20 != 0
      && (v10 = Container::Manager::Core::Details::EnableOrDisableContainerDebugRegistrySettings(
                  (Container::Manager::Core::Details *)&v20,
                  v4),
          v11 = v10,
          v10 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4AB,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deploymentsettings.cpp",
        (const char *)(unsigned int)v10,
        (int)v18[0]);
      utl::vector<Container::Manager::Core::Details::RegistryKey,utl::allocator<Container::Manager::Core::Details::RegistryKey>>::~vector<Container::Manager::Core::Details::RegistryKey,utl::allocator<Container::Manager::Core::Details::RegistryKey>>((utl::vector<Container::Manager::Core::Details::RegistryKey, class utl::allocator<Container::Manager::Core::Details::RegistryKey>> *)&v28);
      v14 = v18[0];
      if ( v18[0] != (struct utl::allocator<struct Container::Manager::Core::Details::FolderMapping> *)-1LL )
      {
        utl::_RangeDestroyApc<utl::allocator<Container::Manager::Core::Details::FolderMapping>>(
          v12,
          v18[0],
          (struct Container::Manager::Core::Details::FolderMapping *)((v18[1] - v18[0]) / 72),
          v13);
        operator delete(v14, (const std::nothrow_t *)&std::nothrow);
      }
      utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v26);
      if ( (_BYTE)v24 != 0 && v22[0] != &v23 )
        operator delete(v22[0], (const std::nothrow_t *)&std::nothrow);
      return v11;
    }
    else
    {
      Container::Manager::Core::Details::DebugSettings::operator=(
        this,
        (struct Container::Manager::Core::Details::DebugSettings *)&v20);
      utl::vector<Container::Manager::Core::Details::FolderMapping,utl::allocator<Container::Manager::Core::Details::FolderMapping>>::operator=(
        (Container::Manager::Core::Details::DeploymentSettings *)((char *)this + 88),
        (struct utl::vector<Container::Manager::Core::Details::FolderMapping, class utl::allocator<Container::Manager::Core::Details::FolderMapping>> *)v18);
      utl::vector<Container::Manager::Core::Details::RegistryKey,utl::allocator<Container::Manager::Core::Details::RegistryKey>>::operator=(
        (Container::Manager::Core::Details::DeploymentSettings *)((char *)this + 112),
        (struct utl::vector<Container::Manager::Core::Details::RegistryKey, class utl::allocator<Container::Manager::Core::Details::RegistryKey>> *)&v28);
      utl::vector<Container::Manager::Core::Details::RegistryKey,utl::allocator<Container::Manager::Core::Details::RegistryKey>>::~vector<Container::Manager::Core::Details::RegistryKey,utl::allocator<Container::Manager::Core::Details::RegistryKey>>((utl::vector<Container::Manager::Core::Details::RegistryKey, class utl::allocator<Container::Manager::Core::Details::RegistryKey>> *)&v28);
      v17 = v18[0];
      if ( v18[0] != (struct utl::allocator<struct Container::Manager::Core::Details::FolderMapping> *)-1LL )
      {
        utl::_RangeDestroyApc<utl::allocator<Container::Manager::Core::Details::FolderMapping>>(
          v15,
          v18[0],
          (struct Container::Manager::Core::Details::FolderMapping *)((v18[1] - v18[0]) / 72),
          v16);
        operator delete(v17, (const std::nothrow_t *)&std::nothrow);
      }
      utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v26);
      if ( (_BYTE)v24 != 0 && v22[0] != &v23 )
        operator delete(v22[0], (const std::nothrow_t *)&std::nothrow);
      return 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A2,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deploymentsettings.cpp",
      (const char *)(unsigned int)DeploymentSettingsFromPolicyConfig,
      (int)v18[0]);
    utl::vector<Container::Manager::Core::Details::RegistryKey,utl::allocator<Container::Manager::Core::Details::RegistryKey>>::~vector<Container::Manager::Core::Details::RegistryKey,utl::allocator<Container::Manager::Core::Details::RegistryKey>>((utl::vector<Container::Manager::Core::Details::RegistryKey, class utl::allocator<Container::Manager::Core::Details::RegistryKey>> *)&v28);
    v8 = v18[0];
    if ( v18[0] != (struct utl::allocator<struct Container::Manager::Core::Details::FolderMapping> *)-1LL )
    {
      utl::_RangeDestroyApc<utl::allocator<Container::Manager::Core::Details::FolderMapping>>(
        v6,
        v18[0],
        (struct Container::Manager::Core::Details::FolderMapping *)((v18[1] - v18[0]) / 72),
        v7);
      operator delete(v8, (const std::nothrow_t *)&std::nothrow);
    }
    utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v26);
    if ( (_BYTE)v24 != 0 && v22[0] != &v23 )
      operator delete(v22[0], (const std::nothrow_t *)&std::nothrow);
    return v5;
  }
}

