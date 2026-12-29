// Binary: VmComputeAgent.exe
// Group:  Schema/Containers/Definition_RegistryMakeValue.c
// Functions: 2

// ==================== 0x14002e834: Schema::Containers::Definition::RegistryMakeValue::~RegistryMakeValue(void) ====================
void __fastcall Schema::Containers::Definition::RegistryMakeValue::~RegistryMakeValue(
        Schema::Containers::Definition::RegistryMakeValue *this)
{
  char *v2; // rcx
  unsigned __int64 v3; // rdx
  char *v4; // r8
  char *v5; // rcx

  v2 = *((char **)this + 15);
  if ( v2 != nullptr )
  {
    v3 = *((_QWORD *)this + 17) - (_QWORD)v2;
    if ( v3 >= 0x1000 )
    {
      v4 = *((char **)v2 - 1);
      v3 += 39LL;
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

// ==================== 0x1400309b4: Schema::Containers::Definition::RegistryMakeValue::operator=(Schema::Containers::Definition::RegistryMakeValue const &) ====================
Schema::Containers::Definition::RegistryMakeValue *__fastcall Schema::Containers::Definition::RegistryMakeValue::operator=(
        Schema::Containers::Definition::RegistryMakeValue *this,
        const Schema::Containers::Definition::RegistryMakeValue *a2)
{
  const Schema::Containers::Definition::RegistryMakeValue *v2; // rbx
  const unsigned __int16 *v4; // rdx
  char v5; // si
  char v6; // al
  char v7; // cl
  int v8; // eax
  const unsigned __int16 *v9; // rdx
  char v10; // al
  std::vector<unsigned char, class std::allocator<unsigned char>> *v11; // rcx
  __m128i v13; // [rsp+20h] [rbp-18h] BYREF

  v2 = a2;
  if ( this != a2 )
  {
    if ( *((_QWORD *)a2 + 3) > 7u )
      a2 = *(const Schema::Containers::Definition::RegistryMakeValue **)a2;
    std::wstring::assign(this, (const unsigned __int16 *const)a2, *((_QWORD *)v2 + 2));
  }
  v4 = (const unsigned __int16 *)((char *)v2 + 32);
  v5 = 1;
  if ( *((_BYTE *)v2 + 64) != 0 )
  {
    if ( (const unsigned __int16 *)((char *)this + 32) != v4 )
    {
      if ( *((_QWORD *)v2 + 7) > 7u )
        v4 = *(const unsigned __int16 **)v4;
      std::wstring::assign(
        (Schema::Containers::Definition::RegistryMakeValue *)((char *)this + 32),
        v4,
        *((_QWORD *)v2 + 6));
    }
    v6 = 1;
  }
  else
  {
    std::wstring::assign((Schema::Containers::Definition::RegistryMakeValue *)((char *)this + 32), nullptr, 0);
    v6 = 0;
  }
  *((_BYTE *)this + 64) = v6;
  v7 = *((_BYTE *)v2 + 76);
  if ( v7 != 0 )
    v8 = *((_DWORD *)v2 + 18);
  else
    v8 = 0;
  *((_DWORD *)this + 18) = v8;
  v9 = (const unsigned __int16 *)((char *)v2 + 80);
  *((_BYTE *)this + 76) = v7 != 0;
  if ( *((_BYTE *)v2 + 112) != 0 )
  {
    if ( (const unsigned __int16 *)((char *)this + 80) != v9 )
    {
      if ( *((_QWORD *)v2 + 13) > 7u )
        v9 = *(const unsigned __int16 **)v9;
      std::wstring::assign(
        (Schema::Containers::Definition::RegistryMakeValue *)((char *)this + 80),
        v9,
        *((_QWORD *)v2 + 12));
    }
    v10 = 1;
  }
  else
  {
    std::wstring::assign((Schema::Containers::Definition::RegistryMakeValue *)((char *)this + 80), nullptr, 0);
    v10 = 0;
  }
  *((_BYTE *)this + 112) = v10;
  v11 = (Schema::Containers::Definition::RegistryMakeValue *)((char *)this + 120);
  if ( *((_BYTE *)v2 + 144) != 0 )
  {
    std::vector<unsigned char>::operator=(
      v11,
      (const Schema::Containers::Definition::RegistryMakeValue *)((char *)v2 + 120));
  }
  else
  {
    v13 = 0;
    std::vector<unsigned char>::operator=(v11, &v13);
    v5 = 0;
  }
  *((_BYTE *)this + 144) = v5;
  return this;
}

