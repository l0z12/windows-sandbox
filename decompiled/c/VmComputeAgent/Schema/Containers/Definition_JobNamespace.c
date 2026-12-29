// Binary: VmComputeAgent.exe
// Group:  Schema/Containers/Definition_JobNamespace.c
// Functions: 2

// ==================== 0x14002fe34: Schema::Containers::Definition::JobNamespace::operator=(Schema::Containers::Definition::JobNamespace &&) ====================
struct Schema::Containers::Definition::JobNamespace *__fastcall Schema::Containers::Definition::JobNamespace::operator=(
        Schema::Containers::Definition::JobNamespace *this,
        struct Schema::Containers::Definition::JobNamespace *a2)
{
  char v4; // si
  char v5; // al
  char v6; // al
  __int64 v7; // rcx
  struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v8; // rdx
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v9; // rcx
  char v10; // cl
  int v11; // eax
  _OWORD v13[3]; // [rsp+20h] [rbp-38h] BYREF

  v4 = 1;
  if ( *((_BYTE *)a2 + 8) != 0 )
  {
    *(_QWORD *)this = *(_QWORD *)a2;
    v5 = 1;
  }
  else
  {
    v5 = 0;
    *(_QWORD *)this = 0;
  }
  *((_BYTE *)this + 8) = v5;
  v6 = *((_BYTE *)a2 + 24);
  if ( v6 != 0 )
    v7 = *((_QWORD *)a2 + 2);
  else
    v7 = 0;
  v8 = (struct Schema::Containers::Definition::JobNamespace *)((char *)a2 + 32);
  *((_BYTE *)this + 24) = v6 != 0;
  *((_QWORD *)this + 2) = v7;
  v9 = (Schema::Containers::Definition::JobNamespace *)((char *)this + 32);
  if ( *((_BYTE *)v8 + 32) != 0 )
  {
    std::wstring::operator=(v9, v8);
  }
  else
  {
    v13[0] = 0;
    LOWORD(v13[0]) = 0;
    v13[1] = _xmm;
    std::wstring::operator=(
      v9,
      (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v13);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
    v4 = 0;
  }
  *((_BYTE *)this + 64) = v4;
  v10 = *((_BYTE *)a2 + 76);
  if ( v10 != 0 )
    v11 = *((_DWORD *)a2 + 18);
  else
    v11 = 0;
  *((_DWORD *)this + 18) = v11;
  *((_BYTE *)this + 76) = v10 != 0;
  *((_BYTE *)this + 80) = *((_BYTE *)a2 + 80);
  return this;
}

// ==================== 0x14002ff1c: Schema::Containers::Definition::JobNamespace::operator=(Schema::Containers::Definition::JobNamespace const &) ====================
Schema::Containers::Definition::JobNamespace *__fastcall Schema::Containers::Definition::JobNamespace::operator=(
        Schema::Containers::Definition::JobNamespace *this,
        const Schema::Containers::Definition::JobNamespace *a2)
{
  char v4; // bp
  char v5; // al
  char v6; // cl
  __int64 v7; // rax
  char *v8; // rdx
  unsigned __int64 v9; // r8
  char v10; // cl
  int v11; // eax
  _OWORD v13[3]; // [rsp+20h] [rbp-38h] BYREF

  v4 = 1;
  if ( *((_BYTE *)a2 + 8) != 0 )
  {
    *(_QWORD *)this = *(_QWORD *)a2;
    v5 = 1;
  }
  else
  {
    v5 = 0;
    *(_QWORD *)this = 0;
  }
  *((_BYTE *)this + 8) = v5;
  v6 = *((_BYTE *)a2 + 24);
  if ( v6 != 0 )
    v7 = *((_QWORD *)a2 + 2);
  else
    v7 = 0;
  *((_QWORD *)this + 2) = v7;
  v8 = (char *)a2 + 32;
  *((_BYTE *)this + 24) = v6 != 0;
  if ( v8[32] != 0 )
  {
    if ( (char *)this + 32 != v8 )
    {
      v9 = *((_QWORD *)v8 + 2);
      if ( *((_QWORD *)v8 + 3) > 7u )
        v8 = *(char **)v8;
      std::wstring::assign(
        (Schema::Containers::Definition::JobNamespace *)((char *)this + 32),
        (const unsigned __int16 *const)v8,
        v9);
    }
  }
  else
  {
    v13[0] = 0;
    LOWORD(v13[0]) = 0;
    v13[1] = _xmm;
    std::wstring::operator=(
      (Schema::Containers::Definition::JobNamespace *)((char *)this + 32),
      (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v13);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
    v4 = 0;
  }
  *((_BYTE *)this + 64) = v4;
  v10 = *((_BYTE *)a2 + 76);
  if ( v10 != 0 )
    v11 = *((_DWORD *)a2 + 18);
  else
    v11 = 0;
  *((_DWORD *)this + 18) = v11;
  *((_BYTE *)this + 76) = v10 != 0;
  *((_BYTE *)this + 80) = *((_BYTE *)a2 + 80);
  return this;
}

