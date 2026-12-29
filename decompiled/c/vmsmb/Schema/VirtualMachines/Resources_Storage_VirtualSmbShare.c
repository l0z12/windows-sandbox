// Binary: vmsmb.dll
// Group:  Schema/VirtualMachines/Resources_Storage_VirtualSmbShare.c
// Functions: 2

// ==================== 0x1800142e8: Schema::VirtualMachines::Resources::Storage::VirtualSmbShare::VirtualSmbShare(Schema::VirtualMachines::Resources::Storage::VirtualSmbShare const &) ====================
// Hidden C++ exception states: #wind=7
struct Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *__fastcall Schema::VirtualMachines::Resources::Storage::VirtualSmbShare::VirtualSmbShare(
        Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *this,
        const struct Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *a2)
{
  __int64 *v4; // rsi
  _QWORD *v5; // rbx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdi
  void *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream *v11; // rdi
  Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream *v12; // rbx
  __int64 v14; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+38h] [rbp-30h]

  std::wstring::wstring(this, a2);
  std::wstring::wstring(
    (Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)this + 32),
    (const struct Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)a2 + 32));
  *((_DWORD *)this + 16) = *((_DWORD *)a2 + 16);
  std::vector<std::wstring>::vector<std::wstring>(
    (Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)this + 72),
    (const struct Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)a2 + 72));
  std::vector<unsigned int>::vector<unsigned int>(
    (Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)this + 96),
    (const struct Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)a2 + 96));
  std::vector<std::wstring>::vector<std::wstring>(
    (Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)this + 120),
    (const struct Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)a2 + 120));
  v4 = (__int64 *)((char *)this + 144);
  v5 = nullptr;
  *((_QWORD *)this + 18) = 0;
  *((_QWORD *)this + 19) = 0;
  *((_QWORD *)this + 20) = 0;
  v6 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)a2 + 19) - *((_QWORD *)a2 + 18)) >> 3);
  if ( v6 != 0 )
  {
    if ( v6 > 0x492492492492492LL )
      std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength();
    v7 = 8 * ((__int64)(*((_QWORD *)a2 + 19) - *((_QWORD *)a2 + 18)) >> 3);
    if ( v7 < 0x1000 )
    {
      if ( v7 != 0 )
        v5 = operator new(8 * ((__int64)(*((_QWORD *)a2 + 19) - *((_QWORD *)a2 + 18)) >> 3));
    }
    else
    {
      if ( v7 + 39 < v7 )
        __scrt_throw_std_bad_array_new_length();
      v8 = operator new(v7 + 39);
      if ( v8 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn(v9);
        __debugbreak();
      }
      v5 = (_QWORD *)(((unsigned __int64)v8 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v5 - 1) = v8;
    }
    *v4 = (__int64)v5;
    *((_QWORD *)this + 19) = v5;
    *((_QWORD *)this + 20) = &v5[v7 / 8];
    v10 = *v4;
    v11 = *((Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream **)a2 + 19);
    v12 = *((Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream **)a2 + 18);
    v14 = v10;
    v15 = v10;
    if ( v12 != v11 )
    {
      do
      {
        std::_Uninitialized_backout_al<std::allocator<Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream>>::_Emplace_back<Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream &>(
          (std::_Uninitialized_backout_al<class std::allocator<Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream>> *)&v14,
          v12);
        v12 = (Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream *)((char *)v12 + 56);
      }
      while ( v12 != v11 );
      v10 = v15;
    }
    *((_QWORD *)this + 19) = v10;
  }
  *(_OWORD *)((char *)this + 168) = *(_OWORD *)((char *)a2 + 168);
  *((_QWORD *)this + 23) = *((_QWORD *)a2 + 23);
  return this;
}

// ==================== 0x180015e14: Schema::VirtualMachines::Resources::Storage::VirtualSmbShare::operator=(Schema::VirtualMachines::Resources::Storage::VirtualSmbShare const &) ====================
Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *__fastcall Schema::VirtualMachines::Resources::Storage::VirtualSmbShare::operator=(
        Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *this,
        const Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *a2)
{
  const Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *v2; // rbx
  const unsigned __int16 *v4; // rdx

  v2 = a2;
  if ( this != a2 )
  {
    if ( *((_QWORD *)a2 + 3) > 7u )
      a2 = *(const Schema::VirtualMachines::Resources::Storage::VirtualSmbShare **)a2;
    std::wstring::assign(this, (const unsigned __int16 *const)a2, *((_QWORD *)v2 + 2));
  }
  v4 = (const unsigned __int16 *)((char *)v2 + 32);
  if ( (char *)this + 32 != (char *)v2 + 32 )
  {
    if ( *((_QWORD *)v2 + 7) > 7u )
      v4 = *(const unsigned __int16 **)v4;
    std::wstring::assign(
      (Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)this + 32),
      v4,
      *((_QWORD *)v2 + 6));
  }
  *((_DWORD *)this + 16) = *((_DWORD *)v2 + 16);
  if ( (char *)this + 72 != (char *)v2 + 72 )
    std::vector<std::wstring>::_Assign_counted_range<std::wstring *>(
      (Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)this + 72),
      *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v2
      + 9),
      (__int64)(*((_QWORD *)v2 + 10) - *((_QWORD *)v2 + 9)) >> 5);
  if ( (char *)this + 96 != (char *)v2 + 96 )
    std::vector<unsigned int>::_Assign_counted_range<unsigned int *>(
      (Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)this + 96),
      *((unsigned int **)v2 + 12),
      (__int64)(*((_QWORD *)v2 + 13) - *((_QWORD *)v2 + 12)) >> 2);
  if ( (char *)this + 120 != (char *)v2 + 120 )
    std::vector<std::wstring>::_Assign_counted_range<std::wstring *>(
      (Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)this + 120),
      *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v2
      + 15),
      (__int64)(*((_QWORD *)v2 + 16) - *((_QWORD *)v2 + 15)) >> 5);
  if ( (char *)this + 144 != (char *)v2 + 144 )
    std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream>::_Assign_counted_range<Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream *>(
      (Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)this + 144),
      *((Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream **)v2 + 18),
      0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)v2 + 19) - *((_QWORD *)v2 + 18)) >> 3));
  *(_OWORD *)((char *)this + 168) = *(_OWORD *)((char *)v2 + 168);
  *((_QWORD *)this + 23) = *((_QWORD *)v2 + 23);
  return this;
}

