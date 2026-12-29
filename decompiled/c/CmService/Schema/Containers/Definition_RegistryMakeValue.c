// Binary: CmService.dll
// Group:  Schema/Containers/Definition_RegistryMakeValue.c
// Functions: 1

// ==================== 0x1801640dc: Schema::Containers::Definition::RegistryMakeValue::~RegistryMakeValue(void) ====================
void __fastcall Schema::Containers::Definition::RegistryMakeValue::~RegistryMakeValue(
        Schema::Containers::Definition::RegistryMakeValue *this)
{
  char *v2; // rcx
  const std::nothrow_t *v3; // rdx
  char *v4; // r8
  char *v5; // rcx

  v2 = *((char **)this + 15);
  if ( v2 != nullptr )
  {
    v3 = (const std::nothrow_t *)(*((_QWORD *)this + 17) - (_QWORD)v2);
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
    *((_QWORD *)this + 15) = 0;
    *((_QWORD *)this + 16) = 0;
    *((_QWORD *)this + 17) = 0;
  }
  std::wstring::~wstring((Schema::Containers::Definition::RegistryMakeValue *)((char *)this + 80));
  std::wstring::~wstring((Schema::Containers::Definition::RegistryMakeValue *)((char *)this + 32));
  std::wstring::~wstring(this);
}

