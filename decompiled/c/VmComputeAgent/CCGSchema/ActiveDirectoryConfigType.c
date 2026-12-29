// Binary: VmComputeAgent.exe
// Group:  CCGSchema/ActiveDirectoryConfigType.c
// Functions: 1

// ==================== 0x1400dfd34: CCGSchema::ActiveDirectoryConfigType::operator=(CCGSchema::ActiveDirectoryConfigType &&) ====================
struct CCGSchema::ActiveDirectoryConfigType *__fastcall CCGSchema::ActiveDirectoryConfigType::operator=(
        CCGSchema::ActiveDirectoryConfigType *this,
        struct CCGSchema::ActiveDirectoryConfigType *a2)
{
  char v2; // si

  v2 = 0;
  if ( *((_BYTE *)a2 + 24) != 0 )
  {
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
    v2 = 1;
  }
  else
  {
    std::vector<Schema::Containers::Definition::NamedPipeSymlink>::_Assign_counted_range<Schema::Containers::Definition::NamedPipeSymlink *>(
      this,
      nullptr,
      0);
  }
  *((_BYTE *)this + 24) = v2;
  vmstd::optional<CCGSchema::HostAccountConfigType>::operator=(
    (CCGSchema::ActiveDirectoryConfigType *)((char *)this + 32),
    (struct CCGSchema::ActiveDirectoryConfigType *)((char *)a2 + 32));
  return this;
}

