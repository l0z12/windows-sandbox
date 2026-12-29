// Binary: container.dll
// Group:  Schema/Containers/Definition_FilesystemNamespace.c
// Functions: 1

// ==================== 0x18001ed8c: Schema::Containers::Definition::FilesystemNamespace::operator=(Schema::Containers::Definition::FilesystemNamespace &&) ====================
struct Schema::Containers::Definition::FilesystemNamespace *__fastcall Schema::Containers::Definition::FilesystemNamespace::operator=(
        Schema::Containers::Definition::FilesystemNamespace *this,
        struct Schema::Containers::Definition::FilesystemNamespace *a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // rbx

  std::wstring::operator=(this, a2);
  v4 = (_QWORD *)((char *)a2 + 40);
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
  *((_DWORD *)this + 9) = *((_DWORD *)a2 + 9);
  if ( (char *)this + 40 != (char *)a2 + 40 )
  {
    std::vector<Schema::Containers::Definition::FilesystemLayer>::_Tidy((Schema::Containers::Definition::FilesystemNamespace *)((char *)this + 40));
    *((_QWORD *)this + 5) = *v4;
    *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
    *((_QWORD *)this + 7) = *((_QWORD *)a2 + 7);
    *v4 = 0;
    *((_QWORD *)a2 + 6) = 0;
    *((_QWORD *)a2 + 7) = 0;
  }
  v5 = (_QWORD *)((char *)a2 + 64);
  if ( (char *)this + 64 != (char *)a2 + 64 )
  {
    std::vector<Schema::Containers::Definition::BatchedBinding>::_Tidy((Schema::Containers::Definition::FilesystemNamespace *)((char *)this + 64));
    *((_QWORD *)this + 8) = *v5;
    *((_QWORD *)this + 9) = *((_QWORD *)a2 + 9);
    *((_QWORD *)this + 10) = *((_QWORD *)a2 + 10);
    *v5 = 0;
    *((_QWORD *)a2 + 9) = 0;
    *((_QWORD *)a2 + 10) = 0;
  }
  return this;
}

