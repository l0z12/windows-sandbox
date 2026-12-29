// Binary: VmComputeAgent.exe
// Group:  Schema/Containers/Definition_ObjectDirectory.c
// Functions: 2

// ==================== 0x14002e740: Schema::Containers::Definition::ObjectDirectory::~ObjectDirectory(void) ====================
void __fastcall Schema::Containers::Definition::ObjectDirectory::~ObjectDirectory(
        Schema::Containers::Definition::ObjectDirectory *this)
{
  std::vector<Schema::Containers::Definition::ObjectDirectory>::_Tidy((Schema::Containers::Definition::ObjectDirectory *)((char *)this + 96));
  std::vector<Schema::Containers::Definition::ObjectSymlink>::_Tidy((Schema::Containers::Definition::ObjectDirectory *)((char *)this + 72));
  std::wstring::~wstring((Schema::Containers::Definition::ObjectDirectory *)((char *)this + 32));
  std::wstring::~wstring(this);
}

// ==================== 0x140030654: Schema::Containers::Definition::ObjectDirectory::operator=(Schema::Containers::Definition::ObjectDirectory const &) ====================
Schema::Containers::Definition::ObjectDirectory *__fastcall Schema::Containers::Definition::ObjectDirectory::operator=(
        Schema::Containers::Definition::ObjectDirectory *this,
        const Schema::Containers::Definition::ObjectDirectory *a2)
{
  const Schema::Containers::Definition::ObjectDirectory *v2; // rbx
  const unsigned __int16 *v4; // rdx

  v2 = a2;
  if ( this != a2 )
  {
    if ( *((_QWORD *)a2 + 3) > 7u )
      a2 = *(const Schema::Containers::Definition::ObjectDirectory **)a2;
    std::wstring::assign(this, (const unsigned __int16 *const)a2, *((_QWORD *)v2 + 2));
  }
  v4 = (const unsigned __int16 *)((char *)v2 + 32);
  if ( (char *)this + 32 != (char *)v2 + 32 )
  {
    if ( *((_QWORD *)v2 + 7) > 7u )
      v4 = *(const unsigned __int16 **)v4;
    std::wstring::assign(
      (Schema::Containers::Definition::ObjectDirectory *)((char *)this + 32),
      v4,
      *((_QWORD *)v2 + 6));
  }
  *((_DWORD *)this + 16) = *((_DWORD *)v2 + 16);
  if ( (char *)this + 72 != (char *)v2 + 72 )
    std::vector<Schema::Containers::Definition::ObjectSymlink>::_Assign_counted_range<Schema::Containers::Definition::ObjectSymlink *>(
      (Schema::Containers::Definition::ObjectDirectory *)((char *)this + 72),
      *((struct Schema::Containers::Definition::ObjectSymlink **)v2 + 9),
      0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)v2 + 10) - *((_QWORD *)v2 + 9)) >> 4));
  std::vector<Schema::Containers::Definition::ObjectDirectory>::operator=(
    (Schema::Containers::Definition::ObjectDirectory *)((char *)this + 96),
    (const Schema::Containers::Definition::ObjectDirectory *)((char *)v2 + 96));
  return this;
}

