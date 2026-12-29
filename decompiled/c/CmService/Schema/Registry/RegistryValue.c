// Binary: CmService.dll
// Group:  Schema/Registry/RegistryValue.c
// Functions: 2

// ==================== 0x1801605ac: Schema::Registry::RegistryValue::RegistryValue(Schema::Registry::RegistryValue &&) ====================
struct Schema::Registry::RegistryValue *__fastcall Schema::Registry::RegistryValue::RegistryValue(
        Schema::Registry::RegistryValue *this,
        struct Schema::Registry::RegistryValue *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax

  *(_DWORD *)this = *(_DWORD *)a2;
  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  *(_OWORD *)((char *)this + 8) = *(_OWORD *)((char *)a2 + 8);
  *(_OWORD *)((char *)this + 24) = *(_OWORD *)((char *)a2 + 24);
  *((_QWORD *)a2 + 3) = 0;
  *((_QWORD *)a2 + 4) = 7;
  *((_WORD *)a2 + 4) = 0;
  *((_BYTE *)this + 40) = *((_BYTE *)a2 + 40);
  *((_OWORD *)this + 3) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_OWORD *)this + 4) = *((_OWORD *)a2 + 4);
  *((_QWORD *)a2 + 8) = 0;
  *((_QWORD *)a2 + 9) = 7;
  *((_WORD *)a2 + 24) = 0;
  *((_DWORD *)this + 20) = *((_DWORD *)a2 + 20);
  *(_OWORD *)((char *)this + 88) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 14) = 0;
  *(_OWORD *)((char *)this + 88) = *(_OWORD *)((char *)a2 + 88);
  *(_OWORD *)((char *)this + 104) = *(_OWORD *)((char *)a2 + 104);
  *((_QWORD *)a2 + 13) = 0;
  *((_QWORD *)a2 + 14) = 7;
  *((_WORD *)a2 + 44) = 0;
  v4 = *((_QWORD *)a2 + 15);
  v5 = *((_QWORD *)a2 + 17);
  v6 = *((_QWORD *)a2 + 16);
  *((_QWORD *)a2 + 17) = 0;
  *((_QWORD *)a2 + 16) = 0;
  *((_QWORD *)a2 + 15) = 0;
  *((_QWORD *)this + 15) = v4;
  *((_QWORD *)this + 16) = v6;
  *((_QWORD *)this + 17) = v5;
  *((_DWORD *)this + 36) = *((_DWORD *)a2 + 36);
  *((_BYTE *)this + 148) = *((_BYTE *)a2 + 148);
  v7 = *((_QWORD *)a2 + 19);
  *((_BYTE *)a2 + 148) = 0;
  *((_QWORD *)this + 19) = v7;
  *((_BYTE *)this + 160) = *((_BYTE *)a2 + 160);
  LODWORD(v7) = *((_DWORD *)a2 + 42);
  *((_BYTE *)a2 + 160) = 0;
  *((_DWORD *)this + 42) = v7;
  *((_BYTE *)this + 172) = *((_BYTE *)a2 + 172);
  *((_BYTE *)a2 + 172) = 0;
  return this;
}

// ==================== 0x180164168: Schema::Registry::RegistryValue::~RegistryValue(void) ====================
void __fastcall Schema::Registry::RegistryValue::~RegistryValue(Schema::Registry::RegistryValue *this)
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
  std::wstring::~wstring((Schema::Registry::RegistryValue *)((char *)this + 88));
  std::wstring::~wstring((Schema::Registry::RegistryValue *)((char *)this + 48));
  std::wstring::~wstring((Schema::Registry::RegistryValue *)((char *)this + 8));
}

