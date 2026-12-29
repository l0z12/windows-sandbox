// Binary: VmComputeAgent.exe
// Group:  Schema/Registry/RegistryChanges.c
// Functions: 3

// ==================== 0x14002e7f4: Schema::Registry::RegistryChanges::~RegistryChanges(void) ====================
void __fastcall Schema::Registry::RegistryChanges::~RegistryChanges(Schema::Registry::RegistryChanges *this)
{
  std::wstring::~wstring((Schema::Registry::RegistryChanges *)((char *)this + 48));
  std::vector<Schema::Registry::RegistryKey>::_Tidy((Schema::Registry::RegistryChanges *)((char *)this + 24));
  std::vector<Schema::Registry::RegistryValue>::_Tidy(this);
}

// ==================== 0x1400307a8: Schema::Registry::RegistryChanges::operator=(Schema::Registry::RegistryChanges &&) ====================
Schema::Registry::RegistryChanges *__fastcall Schema::Registry::RegistryChanges::operator=(
        Schema::Registry::RegistryChanges *this,
        Schema::Registry::RegistryChanges *a2)
{
  _QWORD *v4; // rsi

  if ( this != a2 )
  {
    std::vector<Schema::Registry::RegistryValue>::_Tidy(this);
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
    std::vector<Schema::Registry::RegistryKey>::_Tidy((Schema::Registry::RegistryChanges *)((char *)this + 24));
    *((_QWORD *)this + 3) = *v4;
    *((_QWORD *)this + 4) = *((_QWORD *)a2 + 4);
    *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
    *v4 = 0;
    *((_QWORD *)a2 + 4) = 0;
    *((_QWORD *)a2 + 5) = 0;
  }
  std::wstring::operator=(
    (Schema::Registry::RegistryChanges *)((char *)this + 48),
    (Schema::Registry::RegistryChanges *)((char *)a2 + 48));
  return this;
}

// ==================== 0x140083f5c: Schema::Registry::RegistryChanges::RegistryChanges(Schema::Registry::RegistryChanges const &) ====================
// Hidden C++ exception states: #wind=6
Schema::Registry::RegistryChanges *__fastcall Schema::Registry::RegistryChanges::RegistryChanges(
        Schema::Registry::RegistryChanges *this,
        const Schema::Registry::RegistryChanges *a2)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rdi
  void *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  Schema::Registry::RegistryValue *v10; // rsi
  Schema::Registry::RegistryValue *v11; // rdi
  Schema::Containers::Definition::FilesystemLayer **v12; // r14
  unsigned __int64 v13; // rdi
  Schema::Containers::Definition::FilesystemLayer *v14; // rax
  Schema::Containers::Definition::FilesystemLayer *v15; // rdi
  __int64 v16; // r12
  __int64 v17; // rsi
  unsigned __int64 v19; // [rsp+30h] [rbp-30h] BYREF
  std::allocator<Schema::Containers::Definition::FilesystemLayer> *v20[2]; // [rsp+38h] [rbp-28h] BYREF
  Schema::Registry::RegistryChanges *v21; // [rsp+48h] [rbp-18h]

  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 2) = 0;
  v4 = 0x2E8BA2E8BA2E8BA3LL;
  v5 = 0x2E8BA2E8BA2E8BA3LL * ((__int64)(*((_QWORD *)a2 + 1) - *(_QWORD *)a2) >> 4);
  if ( v5 != 0 )
  {
    if ( v5 > 0x1745D1745D1745DLL )
      std::vector<enum CCGSchema::CmsKind>::_Xlength();
    v6 = 16 * ((__int64)(*((_QWORD *)a2 + 1) - *(_QWORD *)a2) >> 4);
    if ( v6 < 0x1000 )
    {
      if ( v6 != 0 )
        v4 = (unsigned __int64)operator new(16 * ((__int64)(*((_QWORD *)a2 + 1) - *(_QWORD *)a2) >> 4));
      else
        v4 = 0;
    }
    else
    {
      if ( v6 + 39 < v6 )
        __scrt_throw_std_bad_array_new_length();
      v7 = operator new(v6 + 39);
      if ( v7 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn(v9, v8);
        __debugbreak();
      }
      v4 = ((unsigned __int64)v7 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
      *(_QWORD *)(v4 - 8) = v7;
    }
    *(_QWORD *)this = v4;
    *((_QWORD *)this + 1) = v4;
    *((_QWORD *)this + 2) = v6 + v4;
    v19 = (unsigned __int64)this;
    v10 = *((Schema::Registry::RegistryValue **)a2 + 1);
    v11 = *(Schema::Registry::RegistryValue **)a2;
    v20[0] = (std::allocator<Schema::Containers::Definition::FilesystemLayer> *)v4;
    v20[1] = (std::allocator<Schema::Containers::Definition::FilesystemLayer> *)v4;
    v21 = this;
    if ( v11 != v10 )
    {
      do
      {
        std::_Uninitialized_backout_al<std::allocator<Schema::Registry::RegistryValue>>::_Emplace_back<Schema::Registry::RegistryValue &>(
          (std::_Uninitialized_backout_al<class std::allocator<Schema::Registry::RegistryValue>> *)v20,
          v11);
        v11 = (Schema::Registry::RegistryValue *)((char *)v11 + 176);
      }
      while ( v11 != v10 );
      v4 = (unsigned __int64)v20[1];
    }
    *((_QWORD *)this + 1) = v4;
  }
  v12 = (Schema::Containers::Definition::FilesystemLayer **)((char *)this + 24);
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  v13 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)a2 + 4) - *((_QWORD *)a2 + 3)) >> 4);
  if ( v13 != 0 )
  {
    if ( v13 > 0x555555555555555LL )
      std::vector<enum CCGSchema::CmsKind>::_Xlength();
    v19 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)a2 + 4) - *((_QWORD *)a2 + 3)) >> 4);
    v14 = std::_Allocate_at_least_helper<std::allocator<Schema::Containers::Definition::FilesystemLayer>>(
            (std::allocator<Schema::Containers::Definition::FilesystemLayer> *)v4,
            &v19);
    *v12 = v14;
    *((_QWORD *)this + 4) = v14;
    *((_QWORD *)this + 5) = (char *)v14 + 48 * v13;
    v19 = (unsigned __int64)this + 24;
    v15 = *v12;
    v16 = *((_QWORD *)a2 + 4);
    v17 = *((_QWORD *)a2 + 3);
    v20[0] = v15;
    v20[1] = v15;
    v21 = (Schema::Registry::RegistryChanges *)((char *)this + 24);
    while ( v17 != v16 )
    {
      *(_DWORD *)v15 = *(_DWORD *)v17;
      std::wstring::wstring(
        (Schema::Containers::Definition::FilesystemLayer *)((char *)v15 + 8),
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v17 + 8));
      *((_BYTE *)v15 + 40) = *(_BYTE *)(v17 + 40);
      v15 = (Schema::Containers::Definition::FilesystemLayer *)((char *)v15 + 48);
      v20[1] = v15;
      v17 += 48;
    }
    *((_QWORD *)this + 4) = v15;
  }
  std::wstring::wstring(
    (Schema::Registry::RegistryChanges *)((char *)this + 48),
    (const Schema::Registry::RegistryChanges *)((char *)a2 + 48));
  return this;
}

