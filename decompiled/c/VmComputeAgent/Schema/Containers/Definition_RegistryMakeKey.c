// Binary: VmComputeAgent.exe
// Group:  Schema/Containers/Definition_RegistryMakeKey.c
// Functions: 1

// ==================== 0x140030914: Schema::Containers::Definition::RegistryMakeKey::operator=(Schema::Containers::Definition::RegistryMakeKey const &) ====================
struct Schema::Containers::Definition::RegistryMakeKey *__fastcall Schema::Containers::Definition::RegistryMakeKey::operator=(
        Schema::Containers::Definition::RegistryMakeKey *this,
        const struct Schema::Containers::Definition::RegistryMakeKey *a2)
{
  const struct Schema::Containers::Definition::RegistryMakeKey *v2; // rbx
  const unsigned __int16 *v4; // rdx

  v2 = a2;
  if ( this != a2 )
  {
    if ( *((_QWORD *)a2 + 3) > 7u )
      a2 = *(const struct Schema::Containers::Definition::RegistryMakeKey **)a2;
    std::wstring::assign(this, (const unsigned __int16 *const)a2, *((_QWORD *)v2 + 2));
  }
  v4 = (const unsigned __int16 *)((char *)v2 + 32);
  if ( (char *)this + 32 != (char *)v2 + 32 )
  {
    if ( *((_QWORD *)v2 + 7) > 7u )
      v4 = *(const unsigned __int16 **)v4;
    std::wstring::assign(
      (Schema::Containers::Definition::RegistryMakeKey *)((char *)this + 32),
      v4,
      *((_QWORD *)v2 + 6));
  }
  std::vector<Schema::Containers::Definition::RegistryMakeKey>::operator=(
    (Schema::Containers::Definition::RegistryMakeKey *)((char *)this + 64),
    (const struct Schema::Containers::Definition::RegistryMakeKey *)((char *)v2 + 64));
  if ( (char *)this + 88 != (char *)v2 + 88 )
    std::vector<Schema::Containers::Definition::RegistryMakeValue>::_Assign_counted_range<Schema::Containers::Definition::RegistryMakeValue *>(
      (Schema::Containers::Definition::RegistryMakeKey *)((char *)this + 88),
      *((Schema::Containers::Definition::RegistryMakeValue **)v2 + 11),
      0x86BCA1AF286BCA1BuLL * ((__int64)(*((_QWORD *)v2 + 12) - *((_QWORD *)v2 + 11)) >> 3));
  *((_BYTE *)this + 112) = *((_BYTE *)v2 + 112);
  return this;
}

