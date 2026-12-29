// Binary: CmService.dll
// Group:  RegistryOwnershipManager/OriginalSecurityInfo.c
// Functions: 1

// ==================== 0x180117c74: RegistryOwnershipManager::OriginalSecurityInfo::~OriginalSecurityInfo(void) ====================
void __fastcall RegistryOwnershipManager::OriginalSecurityInfo::~OriginalSecurityInfo(
        RegistryOwnershipManager::OriginalSecurityInfo *this)
{
  char *v2; // rcx
  const std::nothrow_t *v3; // rdx
  char *v4; // r8
  char *v5; // rcx
  char *v6; // rcx
  char *v7; // r8

  v2 = *((char **)this + 7);
  if ( v2 != nullptr )
  {
    v3 = (const std::nothrow_t *)(*((_QWORD *)this + 9) - (_QWORD)v2);
    if ( (unsigned __int64)v3 >= 0x1000 )
    {
      v4 = *((char **)v2 - 1);
      v3 = (const std::nothrow_t *)((char *)v3 + 39);
      v5 = (char *)(v2 - v4);
      if ( (unsigned __int64)(v5 - 8) > 0x1F )
        goto LABEL_12;
      v2 = v4;
    }
    operator delete(v2, v3);
    *((_QWORD *)this + 7) = 0;
    *((_QWORD *)this + 8) = 0;
    *((_QWORD *)this + 9) = 0;
  }
  v6 = *((char **)this + 4);
  if ( v6 != nullptr )
  {
    v3 = (const std::nothrow_t *)(*((_QWORD *)this + 6) - (_QWORD)v6);
    if ( (unsigned __int64)v3 < 0x1000 )
    {
LABEL_10:
      operator delete(v6, v3);
      *((_QWORD *)this + 4) = 0;
      *((_QWORD *)this + 5) = 0;
      *((_QWORD *)this + 6) = 0;
      goto LABEL_11;
    }
    v7 = *((char **)v6 - 1);
    v3 = (const std::nothrow_t *)((char *)v3 + 39);
    v5 = (char *)(v6 - v7);
    if ( (unsigned __int64)(v5 - 8) <= 0x1F )
    {
      v6 = v7;
      goto LABEL_10;
    }
LABEL_12:
    _o__invalid_parameter_noinfo_noreturn(v5, v3);
    __debugbreak();
  }
LABEL_11:
  std::wstring::~wstring(this);
}

