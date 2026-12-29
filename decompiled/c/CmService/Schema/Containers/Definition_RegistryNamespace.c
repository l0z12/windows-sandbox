// Binary: CmService.dll
// Group:  Schema/Containers/Definition_RegistryNamespace.c
// Functions: 2

// ==================== 0x18016025c: Schema::Containers::Definition::RegistryNamespace::RegistryNamespace(Schema::Containers::Definition::RegistryNamespace const &) ====================
// Hidden C++ exception states: #wind=11
Schema::Containers::Definition::RegistryNamespace *__fastcall Schema::Containers::Definition::RegistryNamespace::RegistryNamespace(
        Schema::Containers::Definition::RegistryNamespace *this,
        const Schema::Containers::Definition::RegistryNamespace *a2)
{
  Schema::Containers::Definition::RegistryHiveStack *v4; // rbx
  unsigned __int64 v5; // rsi
  size_t v6; // rsi
  void *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *v10; // rdi
  __int64 v11; // r12
  __int64 i; // rsi
  __int64 *v13; // rsi
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rdi
  void *v16; // rax
  __int64 v17; // rdx
  void *v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // rdi
  __int64 v21; // r12
  __int64 v22; // r13
  __int64 v23; // r13
  Schema::Containers::Definition::RegistryHiveStack **v24; // rdi
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rsi
  void *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  Schema::Containers::Definition::RegistryHiveStack *v30; // rbx
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **v31; // r12
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **j; // rsi

  v4 = nullptr;
  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 2) = 0;
  v5 = (__int64)(*((_QWORD *)a2 + 1) - *(_QWORD *)a2) >> 6;
  if ( v5 != 0 )
  {
    if ( v5 > 0x3FFFFFFFFFFFFFFLL )
      std::vector<enum Schema::VirtualMachines::Resources::Compute::ProcessorFeature>::_Xlength();
    v6 = v5 << 6;
    if ( v6 < 0x1000 )
    {
      if ( v6 != 0 )
        v10 = DName::operator+=(v6);
      else
        v10 = nullptr;
    }
    else
    {
      if ( v6 + 39 < v6 )
        __scrt_throw_std_bad_array_new_length();
      v7 = DName::operator+=(v6 + 39);
      if ( v7 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn(v9, v8);
        __debugbreak();
      }
      v10 = (_QWORD *)(((unsigned __int64)v7 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v10 - 1) = v7;
    }
    *(_QWORD *)this = v10;
    *((_QWORD *)this + 1) = v10;
    *((_QWORD *)this + 2) = (char *)v10 + v6;
    v11 = *((_QWORD *)a2 + 1);
    for ( i = *(_QWORD *)a2; i != v11; i += 64 )
    {
      std::wstring::wstring(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)i);
      std::wstring::wstring(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v10 + 4),
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(i + 32));
      v10 += 8;
    }
    *((_QWORD *)this + 1) = v10;
  }
  v13 = (__int64 *)((char *)this + 24);
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  v14 = 0x4EC4EC4EC4EC4EC5LL * ((__int64)(*((_QWORD *)a2 + 4) - *((_QWORD *)a2 + 3)) >> 3);
  if ( v14 != 0 )
  {
    if ( v14 > 0x276276276276276LL )
      std::vector<enum Schema::VirtualMachines::Resources::Compute::ProcessorFeature>::_Xlength();
    v15 = 8 * ((__int64)(*((_QWORD *)a2 + 4) - *((_QWORD *)a2 + 3)) >> 3);
    if ( v15 < 0x1000 )
    {
      if ( v15 != 0 )
        v19 = DName::operator+=(8 * ((__int64)(*((_QWORD *)a2 + 4) - *((_QWORD *)a2 + 3)) >> 3));
      else
        v19 = nullptr;
    }
    else
    {
      if ( v15 + 39 < v15 )
        __scrt_throw_std_bad_array_new_length();
      v16 = DName::operator+=(v15 + 39);
      v18 = v16;
      if ( v16 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn(0, v17);
        __debugbreak();
      }
      v19 = (_QWORD *)(((unsigned __int64)v16 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v19 - 1) = v18;
    }
    *v13 = (__int64)v19;
    *((_QWORD *)this + 4) = v19;
    *((_QWORD *)this + 5) = &v19[v15 / 8];
    v20 = *v13;
    v21 = *((_QWORD *)a2 + 4);
    v22 = *((_QWORD *)a2 + 3);
    if ( v22 != v21 )
    {
      v23 = v22 + 64;
      do
      {
        std::wstring::wstring(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v23 - 64));
        std::wstring::wstring(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v20 + 32),
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v23 - 32));
        std::wstring::wstring(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v20 + 64),
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v23);
        *(_DWORD *)(v20 + 96) = *(_DWORD *)(v23 + 32);
        *(_BYTE *)(v20 + 100) = *(_BYTE *)(v23 + 36);
        *(_BYTE *)(v20 + 101) = *(_BYTE *)(v23 + 37);
        v20 += 104;
        v23 += 104;
      }
      while ( v23 - 64 != v21 );
    }
    *((_QWORD *)this + 4) = v20;
  }
  v24 = (Schema::Containers::Definition::RegistryHiveStack **)((char *)this + 48);
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = 0;
  v25 = 0x4EC4EC4EC4EC4EC5LL * ((__int64)(*((_QWORD *)a2 + 7) - *((_QWORD *)a2 + 6)) >> 3);
  if ( v25 != 0 )
  {
    if ( v25 > 0x276276276276276LL )
      std::vector<enum Schema::VirtualMachines::Resources::Compute::ProcessorFeature>::_Xlength();
    v26 = 8 * ((__int64)(*((_QWORD *)a2 + 7) - *((_QWORD *)a2 + 6)) >> 3);
    if ( v26 < 0x1000 )
    {
      if ( v26 != 0 )
        v4 = (Schema::Containers::Definition::RegistryHiveStack *)DName::operator+=(
                                                                    8
                                                                  * ((__int64)(*((_QWORD *)a2 + 7) - *((_QWORD *)a2 + 6)) >> 3));
    }
    else
    {
      if ( v26 + 39 < v26 )
        __scrt_throw_std_bad_array_new_length();
      v27 = DName::operator+=(v26 + 39);
      if ( v27 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn(v29, v28);
        __debugbreak();
      }
      v4 = (Schema::Containers::Definition::RegistryHiveStack *)(((unsigned __int64)v27 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v4 - 1) = v27;
    }
    *v24 = v4;
    *((_QWORD *)this + 7) = v4;
    *((_QWORD *)this + 8) = (char *)v4 + v26;
    v30 = *v24;
    v31 = *((const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> ***)a2
          + 7);
    for ( j = *((const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> ***)a2
              + 6); j != v31; j += 13 )
    {
      Schema::Containers::Definition::RegistryHiveStack::RegistryHiveStack(v30, j);
      v30 = (Schema::Containers::Definition::RegistryHiveStack *)((char *)v30 + 104);
    }
    *((_QWORD *)this + 7) = v30;
  }
  return this;
}

// ==================== 0x18016a95c: Schema::Containers::Definition::RegistryNamespace::operator=(Schema::Containers::Definition::RegistryNamespace &&) ====================
struct Schema::Containers::Definition::RegistryNamespace *__fastcall Schema::Containers::Definition::RegistryNamespace::operator=(
        Schema::Containers::Definition::RegistryNamespace *this,
        struct Schema::Containers::Definition::RegistryNamespace *a2)
{
  _QWORD *v4; // rsi
  _QWORD *v5; // rdi

  if ( this != a2 )
  {
    std::vector<Schema::Containers::Definition::NamedPipeSymlink>::_Tidy(this);
    *(_QWORD *)this = *(_QWORD *)a2;
    *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
    *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
    *(_QWORD *)a2 = 0;
    *((_QWORD *)a2 + 1) = 0;
    *((_QWORD *)a2 + 2) = 0;
  }
  v4 = (_QWORD *)((char *)a2 + 24);
  if ( (char *)this + 24 != (char *)a2 + 24 )
  {
    std::vector<Schema::Containers::Definition::RegistryRedirectionNode>::_Tidy((Schema::Containers::Definition::RegistryNamespace *)((char *)this + 24));
    *((_QWORD *)this + 3) = *v4;
    *((_QWORD *)this + 4) = *((_QWORD *)a2 + 4);
    *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
    *v4 = 0;
    *((_QWORD *)a2 + 4) = 0;
    *((_QWORD *)a2 + 5) = 0;
  }
  v5 = (_QWORD *)((char *)a2 + 48);
  if ( (_QWORD *)((char *)this + 48) != v5 )
  {
    std::vector<Schema::Containers::Definition::RegistryHiveStack>::_Tidy((Schema::Containers::Definition::RegistryNamespace *)((char *)this + 48));
    *((_QWORD *)this + 6) = *v5;
    *((_QWORD *)this + 7) = v5[1];
    *((_QWORD *)this + 8) = v5[2];
    *v5 = 0;
    v5[1] = 0;
    v5[2] = 0;
  }
  return this;
}

