// Binary: VmComputeAgent.exe
// Group:  Schema/Registry/RegistryValue.c
// Functions: 3

// ==================== 0x14002c280: Schema::Registry::RegistryValue::RegistryValue(Schema::Registry::RegistryValue &&) ====================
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

// ==================== 0x14002e8c0: Schema::Registry::RegistryValue::~RegistryValue(void) ====================
void __fastcall Schema::Registry::RegistryValue::~RegistryValue(Schema::Registry::RegistryValue *this)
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
  std::wstring::~wstring((Schema::Registry::RegistryValue *)((char *)this + 88));
  std::wstring::~wstring((Schema::Registry::RegistryValue *)((char *)this + 48));
  std::wstring::~wstring((Schema::Registry::RegistryValue *)((char *)this + 8));
}

// ==================== 0x140030bb0: Schema::Registry::RegistryValue::operator=(Schema::Registry::RegistryValue const &) ====================
Schema::Registry::RegistryValue *__fastcall Schema::Registry::RegistryValue::operator=(
        Schema::Registry::RegistryValue *this,
        const Schema::Registry::RegistryValue *a2)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v5; // rdx
  unsigned __int64 v6; // r8
  const unsigned __int16 *v7; // rdx
  const unsigned __int16 *v8; // rdx
  char v9; // al
  int v10; // ecx
  char v11; // al
  __int64 v12; // rcx
  char v13; // cl
  int v14; // eax

  *(_DWORD *)this = *(_DWORD *)a2;
  v4 = (Schema::Registry::RegistryValue *)((char *)this + 8);
  v5 = (const Schema::Registry::RegistryValue *)((char *)a2 + 8);
  if ( v4 != v5 )
  {
    v6 = *((_QWORD *)v5 + 2);
    if ( *((_QWORD *)v5 + 3) > 7u )
      v5 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v5;
    std::wstring::assign(v4, (const unsigned __int16 *const)v5, v6);
  }
  v7 = (const unsigned __int16 *)((char *)a2 + 48);
  *((_BYTE *)this + 40) = *((_BYTE *)a2 + 40);
  if ( (char *)this + 48 != (char *)a2 + 48 )
  {
    if ( *((_QWORD *)a2 + 9) > 7u )
      v7 = *(const unsigned __int16 **)v7;
    std::wstring::assign((Schema::Registry::RegistryValue *)((char *)this + 48), v7, *((_QWORD *)a2 + 8));
  }
  v8 = (const unsigned __int16 *)((char *)a2 + 88);
  *((_DWORD *)this + 20) = *((_DWORD *)a2 + 20);
  if ( (char *)this + 88 != (char *)a2 + 88 )
  {
    if ( *((_QWORD *)a2 + 14) > 7u )
      v8 = *(const unsigned __int16 **)v8;
    std::wstring::assign((Schema::Registry::RegistryValue *)((char *)this + 88), v8, *((_QWORD *)a2 + 13));
  }
  std::vector<unsigned char>::operator=(
    (Schema::Registry::RegistryValue *)((char *)this + 120),
    (const Schema::Registry::RegistryValue *)((char *)a2 + 120));
  v9 = *((_BYTE *)a2 + 148);
  if ( v9 != 0 )
    v10 = *((_DWORD *)a2 + 36);
  else
    v10 = 0;
  *((_BYTE *)this + 148) = v9 != 0;
  *((_DWORD *)this + 36) = v10;
  v11 = *((_BYTE *)a2 + 160);
  if ( v11 != 0 )
    v12 = *((_QWORD *)a2 + 19);
  else
    v12 = 0;
  *((_BYTE *)this + 160) = v11 != 0;
  *((_QWORD *)this + 19) = v12;
  v13 = *((_BYTE *)a2 + 172);
  if ( v13 != 0 )
    v14 = *((_DWORD *)a2 + 42);
  else
    v14 = 0;
  *((_DWORD *)this + 42) = v14;
  *((_BYTE *)this + 172) = v13 != 0;
  return this;
}

