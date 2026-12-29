// Binary: container.dll
// Group:  Schema/Containers/Definition_RegistryNamespace.c
// Functions: 1

// ==================== 0x18001f004: Schema::Containers::Definition::RegistryNamespace::operator=(Schema::Containers::Definition::RegistryNamespace &&) ====================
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

