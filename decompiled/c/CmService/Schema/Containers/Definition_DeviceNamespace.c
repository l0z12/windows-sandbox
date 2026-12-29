// Binary: CmService.dll
// Group:  Schema/Containers/Definition_DeviceNamespace.c
// Functions: 2

// ==================== 0x18015d2f8: Schema::Containers::Definition::DeviceNamespace::DeviceNamespace(Schema::Containers::Definition::DeviceNamespace const &) ====================
// Hidden C++ exception states: #wind=9
struct Schema::Containers::Definition::DeviceNamespace *__fastcall Schema::Containers::Definition::DeviceNamespace::DeviceNamespace(
        Schema::Containers::Definition::DeviceNamespace *this,
        const struct Schema::Containers::Definition::DeviceNamespace *a2)
{
  __int64 *v4; // r14
  _QWORD *v5; // rbx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdi
  void *v8; // rax
  __int64 v9; // rdx
  void *v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rdi
  __int64 v13; // r12
  __int64 i; // rsi
  __int64 *v15; // rdi
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rsi
  void *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // r14
  __int64 v23; // rsi
  __int64 v24; // rsi

  *(_BYTE *)this = *(_BYTE *)a2;
  v4 = (__int64 *)((char *)this + 8);
  v5 = nullptr;
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  v6 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)a2 + 2) - *((_QWORD *)a2 + 1)) >> 3);
  if ( v6 != 0 )
  {
    if ( v6 > 0x492492492492492LL )
      std::vector<enum Schema::VirtualMachines::Resources::Compute::ProcessorFeature>::_Xlength();
    v7 = 8 * ((__int64)(*((_QWORD *)a2 + 2) - *((_QWORD *)a2 + 1)) >> 3);
    if ( v7 < 0x1000 )
    {
      if ( v7 != 0 )
        v11 = DName::operator+=(8 * ((__int64)(*((_QWORD *)a2 + 2) - *((_QWORD *)a2 + 1)) >> 3));
      else
        v11 = nullptr;
    }
    else
    {
      if ( v7 + 39 < v7 )
        __scrt_throw_std_bad_array_new_length();
      v8 = DName::operator+=(v7 + 39);
      v10 = v8;
      if ( v8 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn(0, v9);
        __debugbreak();
      }
      v11 = (_QWORD *)(((unsigned __int64)v8 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v11 - 1) = v10;
    }
    *v4 = (__int64)v11;
    v4[1] = (__int64)v11;
    v4[2] = (__int64)&v11[v7 / 8];
    v12 = *v4;
    v13 = *((_QWORD *)a2 + 2);
    for ( i = *((_QWORD *)a2 + 1); i != v13; i += 56 )
    {
      std::wstring::wstring(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)i);
      std::vector<Schema::Containers::Definition::InterfaceClass>::vector<Schema::Containers::Definition::InterfaceClass>(
        (std::vector<struct Schema::Containers::Definition::InterfaceClass, class std::allocator<struct Schema::Containers::Definition::InterfaceClass>> *)(v12 + 32),
        (const std::vector<struct Schema::Containers::Definition::InterfaceClass, class std::allocator<struct Schema::Containers::Definition::InterfaceClass>> *)(i + 32));
      v12 += 56;
    }
    v4[1] = v12;
  }
  v15 = (__int64 *)((char *)this + 32);
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 6) = 0;
  v16 = 0xEEEEEEEEEEEEEEEFuLL * ((__int64)(*((_QWORD *)a2 + 5) - *((_QWORD *)a2 + 4)) >> 3);
  if ( v16 != 0 )
  {
    if ( v16 > 0x222222222222222LL )
      std::vector<enum Schema::VirtualMachines::Resources::Compute::ProcessorFeature>::_Xlength();
    v17 = 8 * ((__int64)(*((_QWORD *)a2 + 5) - *((_QWORD *)a2 + 4)) >> 3);
    if ( v17 < 0x1000 )
    {
      if ( v17 != 0 )
        v5 = DName::operator+=(8 * ((__int64)(*((_QWORD *)a2 + 5) - *((_QWORD *)a2 + 4)) >> 3));
    }
    else
    {
      if ( v17 + 39 < v17 )
        __scrt_throw_std_bad_array_new_length();
      v18 = DName::operator+=(v17 + 39);
      if ( v18 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn(v20, v19);
        __debugbreak();
      }
      v5 = (_QWORD *)(((unsigned __int64)v18 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v5 - 1) = v18;
    }
    *v15 = (__int64)v5;
    *((_QWORD *)this + 5) = v5;
    *((_QWORD *)this + 6) = &v5[v17 / 8];
    v21 = *v15;
    v22 = *((_QWORD *)a2 + 5);
    v23 = *((_QWORD *)a2 + 4);
    if ( v23 != v22 )
    {
      v24 = v23 + 64;
      do
      {
        std::wstring::wstring(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v24 - 64));
        std::wstring::wstring(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v21 + 32),
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v24 - 32));
        std::wstring::wstring(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v21 + 64),
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24);
        std::vector<Schema::Containers::Definition::InterfaceClass>::vector<Schema::Containers::Definition::InterfaceClass>(
          (std::vector<struct Schema::Containers::Definition::InterfaceClass, class std::allocator<struct Schema::Containers::Definition::InterfaceClass>> *)(v21 + 96),
          (const std::vector<struct Schema::Containers::Definition::InterfaceClass, class std::allocator<struct Schema::Containers::Definition::InterfaceClass>> *)(v24 + 32));
        v21 += 120;
        v24 += 120;
      }
      while ( v24 - 64 != v22 );
    }
    *((_QWORD *)this + 5) = v21;
  }
  return this;
}

// ==================== 0x1801689e8: Schema::Containers::Definition::DeviceNamespace::operator=(Schema::Containers::Definition::DeviceNamespace &&) ====================
Schema::Containers::Definition::DeviceNamespace *__fastcall Schema::Containers::Definition::DeviceNamespace::operator=(
        Schema::Containers::Definition::DeviceNamespace *this,
        Schema::Containers::Definition::DeviceNamespace *a2)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rsi
  _QWORD *v6; // rbx

  v2 = (_QWORD *)((char *)a2 + 8);
  v3 = (_QWORD *)((char *)this + 8);
  *(_BYTE *)this = *(_BYTE *)a2;
  if ( (char *)this + 8 != (char *)a2 + 8 )
  {
    std::vector<Schema::Containers::Definition::DeviceCategory>::_Tidy((Schema::Containers::Definition::DeviceNamespace *)((char *)this + 8));
    *v3 = *v2;
    v3[1] = v2[1];
    v3[2] = v2[2];
    *v2 = 0;
    v2[1] = 0;
    v2[2] = 0;
  }
  v6 = (_QWORD *)((char *)a2 + 32);
  if ( (char *)this + 32 != (char *)a2 + 32 )
  {
    std::vector<Schema::Containers::Definition::DeviceInstance>::_Tidy((Schema::Containers::Definition::DeviceNamespace *)((char *)this + 32));
    *((_QWORD *)this + 4) = *v6;
    *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
    *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
    *v6 = 0;
    *((_QWORD *)a2 + 5) = 0;
    *((_QWORD *)a2 + 6) = 0;
  }
  return this;
}

