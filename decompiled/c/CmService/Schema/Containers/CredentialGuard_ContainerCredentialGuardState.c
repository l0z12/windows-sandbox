// Binary: CmService.dll
// Group:  Schema/Containers/CredentialGuard_ContainerCredentialGuardState.c
// Functions: 1

// ==================== 0x1801638c0: Schema::Containers::CredentialGuard::ContainerCredentialGuardState::~ContainerCredentialGuardState(void) ====================
void __fastcall Schema::Containers::CredentialGuard::ContainerCredentialGuardState::~ContainerCredentialGuardState(
        char **this)
{
  char *v2; // rcx
  const std::nothrow_t *v3; // rdx
  char *v4; // r8
  char *v5; // rcx

  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 8));
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 3));
  v2 = *this;
  if ( *this != nullptr )
  {
    v3 = (const std::nothrow_t *)(*(this + 2) - v2);
    if ( (unsigned __int64)v3 >= 0x1000 )
    {
      v4 = *((char **)v2 - 1);
      v3 = (const std::nothrow_t *)((char *)v3 + 39);
      v5 = (char *)(v2 - v4);
      if ( (unsigned __int64)(v5 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v5, v3);
        __debugbreak();
      }
      v2 = v4;
    }
    operator delete(v2, v3);
    *this = nullptr;
    *(this + 1) = nullptr;
    *(this + 2) = nullptr;
  }
}

