// Binary: VmComputeAgent.exe
// Group:  Schema/Containers/Definition_HostFiles.c
// Functions: 1

// ==================== 0x14002fdb8: Schema::Containers::Definition::HostFiles::operator=(Schema::Containers::Definition::HostFiles &&) ====================
struct Schema::Containers::Definition::HostFiles *__fastcall Schema::Containers::Definition::HostFiles::operator=(
        Schema::Containers::Definition::HostFiles *this,
        struct Schema::Containers::Definition::HostFiles *a2)
{
  _QWORD *v4; // rbx

  std::wstring::operator=(this, a2);
  std::wstring::operator=(
    (Schema::Containers::Definition::HostFiles *)((char *)this + 32),
    (struct Schema::Containers::Definition::HostFiles *)((char *)a2 + 32));
  v4 = (_QWORD *)((char *)a2 + 64);
  if ( (_QWORD *)((char *)this + 64) != v4 )
  {
    std::vector<std::wstring>::_Tidy((Schema::Containers::Definition::HostFiles *)((char *)this + 64));
    *((_QWORD *)this + 8) = *v4;
    *((_QWORD *)this + 9) = v4[1];
    *((_QWORD *)this + 10) = v4[2];
    *v4 = 0;
    v4[1] = 0;
    v4[2] = 0;
  }
  return this;
}

