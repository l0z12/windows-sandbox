// Binary: vmuidevices.dll
// Group:  AuthorizationUtilities/Details.c
// Functions: 1

// ==================== 0x18004d07c: AuthorizationUtilities::Details::GetAccessCheckFlags(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall AuthorizationUtilities::Details::GetAccessCheckFlags(AuthorizationUtilities::Details *this)
{
  HKEY phkResult; // [rsp+20h] [rbp-18h] BYREF

  if ( byte_18008B108 == 0 )
  {
    phkResult = nullptr;
    if ( (unsigned int)Vml::VmRegistryKey::Open(
                         &phkResult,
                         HKEY_LOCAL_MACHINE,
                         L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Virtualization",
                         0x20019u) != 0 )
      Vml::VmRegistryKey::QueryValue((Vml::VmRegistryKey *)&phkResult, L"AccessCheckFlags", &dword_18008B10C);
    byte_18008B108 = 1;
    Vml::VmRegistryKey::Close(&phkResult);
  }
  return dword_18008B10C;
}

