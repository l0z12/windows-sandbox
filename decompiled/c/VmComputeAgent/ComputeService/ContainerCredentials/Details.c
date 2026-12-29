// Binary: VmComputeAgent.exe
// Group:  ComputeService/ContainerCredentials/Details.c
// Functions: 1

// ==================== 0x1400dfdb8: ComputeService::ContainerCredentials::Details::CheckExtraCredentialSpecs(ushort const *) ====================
// Hidden C++ exception states: #wind=3
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall ComputeService::ContainerCredentials::Details::CheckExtraCredentialSpecs(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a1,
        unsigned __int16 *a2)
{
  unsigned int v4; // eax
  unsigned int v5; // eax
  bool v6; // r9
  bool v7; // r9
  unsigned int phkResult; // [rsp+20h] [rbp-40h]
  unsigned int phkResulta; // [rsp+20h] [rbp-40h]
  HKEY v11; // [rsp+40h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *(_OWORD *)a1 = 0;
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 7;
  *(_WORD *)a1 = 0;
  hKey = nullptr;
  v11 = nullptr;
  v4 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Virtualization",
         0,
         0xF003Fu,
         &hKey);
  if ( v4 != 0 )
  {
    if ( v4 != 2 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x1F9,
        (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
        (const char *)v4,
        phkResult);
  }
  else
  {
    v5 = RegOpenKeyExW(hKey, L"Containers\\Credentials", 0, 0x20019u, &v11);
    if ( v5 != 0 )
    {
      if ( v5 != 2 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x1F9,
          (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
          (const char *)v5,
          phkResulta);
    }
    else if ( (unsigned int)Vml::VmRegistryKey::QueryValue((Vml::VmRegistryKey *)&v11, a2, a1, v6) == 0 )
    {
      Vml::VmRegistryKey::QueryValue((Vml::VmRegistryKey *)&v11, nullptr, a1, v7);
    }
  }
  if ( v11 != nullptr )
  {
    RegCloseKey(v11);
    v11 = nullptr;
  }
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return a1;
}

