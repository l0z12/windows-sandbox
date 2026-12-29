// Binary: containerdevicemanagement.dll
// Group:  Schema/Containers/Definition_JobNamespace.c
// Functions: 1

// ==================== 0x18001f404: Schema::Containers::Definition::JobNamespace::operator=(Schema::Containers::Definition::JobNamespace &&) ====================
struct Schema::Containers::Definition::JobNamespace *__fastcall Schema::Containers::Definition::JobNamespace::operator=(
        Schema::Containers::Definition::JobNamespace *this,
        struct Schema::Containers::Definition::JobNamespace *a2)
{
  char v4; // si
  char v5; // al
  char v6; // al
  __int64 v7; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // rcx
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
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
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

