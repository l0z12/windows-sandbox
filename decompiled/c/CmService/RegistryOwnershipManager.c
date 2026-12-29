// Binary: CmService.dll
// Group:  RegistryOwnershipManager.c
// Functions: 2

// ==================== 0x180117d28: RegistryOwnershipManager::~RegistryOwnershipManager(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall RegistryOwnershipManager::~RegistryOwnershipManager(RegistryOwnershipManager *this)
{
  RegistryOwnershipManager::OriginalSecurityInfo **v2; // rsi
  const RegistryOwnershipManager::OriginalSecurityInfo *v3; // rdi
  const RegistryOwnershipManager::OriginalSecurityInfo *v4; // rbp
  int v5; // eax
  RegistryOwnershipManager::OriginalSecurityInfo *v6; // rdi
  RegistryOwnershipManager::OriginalSecurityInfo *v7; // rbp
  struct _TOKEN_PRIVILEGES *v8; // r8
  char *v9; // rcx
  const char *v10; // r9
  __int64 v11; // rax
  char *v12; // rcx
  char *v13; // rcx
  const std::nothrow_t *v14; // rdx
  char *v15; // r8
  char *v16; // rcx
  void *v17; // rcx
  void *v18; // rcx
  int v19; // [rsp+20h] [rbp-18h]
  int v20; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (RegistryOwnershipManager::OriginalSecurityInfo **)((char *)this + 56);
  v3 = *((const RegistryOwnershipManager::OriginalSecurityInfo **)this + 7);
  v4 = *((const RegistryOwnershipManager::OriginalSecurityInfo **)this + 8);
  if ( v3 != v4 )
  {
    do
    {
      v5 = RegistryOwnershipManager::RestoreSecurityInfo(this, v3);
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xDE,
          (unsigned int)"onecore\\base\\flighting\\featuremanagement\\libs\\inc\\RegSecurity.h",
          (const char *)(unsigned int)v5,
          v19);
        goto LABEL_8;
      }
      v3 = (const RegistryOwnershipManager::OriginalSecurityInfo *)((char *)v3 + 80);
    }
    while ( v3 != v4 );
    v6 = *v2;
    v7 = v2[1];
    if ( *v2 != v7 )
    {
      do
      {
        RegistryOwnershipManager::OriginalSecurityInfo::~OriginalSecurityInfo(v6);
        v6 = (RegistryOwnershipManager::OriginalSecurityInfo *)((char *)v6 + 80);
      }
      while ( v6 != v7 );
      v2[1] = *v2;
    }
  }
LABEL_8:
  v8 = *((struct _TOKEN_PRIVILEGES **)this + 10);
  if ( v8 != *((struct _TOKEN_PRIVILEGES **)this + 11) )
  {
    v9 = *((char **)this + 13);
    if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      if ( AdjustTokenPrivileges(v9, false, v8, 0, nullptr, nullptr) )
      {
        if ( GetLastError() == 1300 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF3,
            (unsigned int)"onecore\\base\\flighting\\featuremanagement\\libs\\inc\\RegSecurity.h",
            (const char *)0x80070514LL,
            v20);
        }
        else
        {
          v11 = *((_QWORD *)this + 10);
          if ( v11 != *((_QWORD *)this + 11) )
            *((_QWORD *)this + 11) = v11;
          wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
            (RegistryOwnershipManager *)((char *)this + 104),
            nullptr);
        }
      }
      else
      {
        wil::details::in1diag3::Return_GetLastError(
          retaddr,
          (void *)0xEF,
          (unsigned int)"onecore\\base\\flighting\\featuremanagement\\libs\\inc\\RegSecurity.h",
          v10);
      }
    }
  }
  v12 = *((char **)this + 13);
  if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v12);
  v13 = *((char **)this + 10);
  if ( v13 != nullptr )
  {
    v14 = (const std::nothrow_t *)(*((_QWORD *)this + 12) - (_QWORD)v13);
    if ( (unsigned __int64)v14 >= 0x1000 )
    {
      v14 = (const std::nothrow_t *)((char *)v14 + 39);
      v15 = *((char **)v13 - 1);
      v16 = (char *)(v13 - v15);
      if ( (unsigned __int64)(v16 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v16, v14);
        __debugbreak();
      }
      v13 = v15;
    }
    operator delete(v13, v14);
    *((_QWORD *)this + 10) = 0;
    *((_QWORD *)this + 11) = 0;
    *((_QWORD *)this + 12) = 0;
  }
  std::vector<RegistryOwnershipManager::OriginalSecurityInfo>::~vector<RegistryOwnershipManager::OriginalSecurityInfo>((std::vector<RegistryOwnershipManager::OriginalSecurityInfo, class std::allocator<RegistryOwnershipManager::OriginalSecurityInfo>> *)v2);
  v17 = *((void **)this + 6);
  if ( v17 != nullptr )
    FreeSid(v17);
  v18 = *((void **)this + 5);
  if ( v18 != nullptr )
    FreeSid(v18);
  std::wstring::~wstring((RegistryOwnershipManager *)((char *)this + 8));
  if ( *(_QWORD *)this != 0 )
    RegCloseKey(*(HKEY *)this);
}

// ==================== 0x1801188f0: RegistryOwnershipManager::RestoreSecurityInfo(RegistryOwnershipManager::OriginalSecurityInfo const &) ====================
__int64 __fastcall RegistryOwnershipManager::RestoreSecurityInfo(
        HKEY *this,
        const RegistryOwnershipManager::OriginalSecurityInfo *a2)
{
  const RegistryOwnershipManager::OriginalSecurityInfo *v2; // rdi
  unsigned int v4; // ebx
  DWORD v6; // eax
  __int64 v7; // rdx
  PACL *v8; // rsi
  HKEY v9; // r14
  DWORD LastError; // ebx
  int phkResult; // [rsp+20h] [rbp-20h]
  unsigned int phkResulta; // [rsp+20h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  HKEY hKey; // [rsp+68h] [rbp+28h] BYREF

  v2 = a2;
  if ( *((_QWORD *)a2 + 4) == *((_QWORD *)a2 + 5) )
  {
    v4 = 0x8000FFFF;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFE,
      (unsigned int)"onecore\\base\\flighting\\featuremanagement\\libs\\inc\\RegSecurity.h",
      (const char *)0x8000FFFFLL,
      phkResult);
    return v4;
  }
  hKey = nullptr;
  if ( *((_QWORD *)a2 + 3) > 7u )
    a2 = *(const RegistryOwnershipManager::OriginalSecurityInfo **)a2;
  v6 = RegOpenKeyExW(*this, (LPCWSTR)a2, 0, 0x80000u, &hKey);
  if ( v6 != 0 )
  {
    v7 = 256;
LABEL_8:
    v4 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v7,
           (unsigned int)"onecore\\base\\flighting\\featuremanagement\\libs\\inc\\RegSecurity.h",
           (const char *)v6,
           phkResulta);
    goto LABEL_9;
  }
  v6 = SetSecurityInfo(hKey, SE_REGISTRY_KEY, 1u, *((PSID *)v2 + 4), nullptr, nullptr, nullptr);
  if ( v6 != 0 )
  {
    v7 = 259;
    goto LABEL_8;
  }
  v8 = (PACL *)((char *)v2 + 56);
  if ( *((_QWORD *)v2 + 7) == *((_QWORD *)v2 + 8) )
  {
    v4 = 0x8000FFFF;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x106,
      (unsigned int)"onecore\\base\\flighting\\featuremanagement\\libs\\inc\\RegSecurity.h",
      (const char *)0x8000FFFFLL,
      phkResulta);
LABEL_9:
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return v4;
  }
  v9 = hKey;
  if ( hKey != nullptr )
  {
    LastError = GetLastError();
    RegCloseKey(v9);
    SetLastError(LastError);
  }
  hKey = nullptr;
  if ( *((_QWORD *)v2 + 3) > 7u )
    v2 = *(const RegistryOwnershipManager::OriginalSecurityInfo **)v2;
  v6 = RegOpenKeyExW(*this, (LPCWSTR)v2, 0, 0x40000u, &hKey);
  if ( v6 != 0 )
  {
    v7 = 264;
    goto LABEL_8;
  }
  v6 = SetSecurityInfo(hKey, SE_REGISTRY_KEY, 4u, nullptr, nullptr, *v8, nullptr);
  if ( v6 != 0 )
  {
    v7 = 267;
    goto LABEL_8;
  }
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return 0;
}

