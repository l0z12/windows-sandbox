// Binary: containerdevicemanagement.dll
// Group:  Schema/Containers/Definition_ObjectNamespace.c
// Functions: 1

// ==================== 0x18001f4ec: Schema::Containers::Definition::ObjectNamespace::operator=(Schema::Containers::Definition::ObjectNamespace &&) ====================
struct Schema::Containers::Definition::ObjectNamespace *__fastcall Schema::Containers::Definition::ObjectNamespace::operator=(
        Schema::Containers::Definition::ObjectNamespace *this,
        struct Schema::Containers::Definition::ObjectNamespace *a2)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rsi
  _QWORD *v6; // rbx

  v2 = (_QWORD *)((char *)a2 + 8);
  v3 = (_QWORD *)((char *)this + 8);
  *(_DWORD *)this = *(_DWORD *)a2;
  if ( (char *)this + 8 != (char *)a2 + 8 )
  {
    std::vector<Schema::Containers::Definition::ObjectSymlink>::_Tidy((Schema::Containers::Definition::ObjectNamespace *)((char *)this + 8));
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
    std::vector<Schema::Containers::Definition::ObjectDirectory>::_Tidy((Schema::Containers::Definition::ObjectNamespace *)((char *)this + 32));
    *((_QWORD *)this + 4) = *v6;
    *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
    *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
    *v6 = 0;
    *((_QWORD *)a2 + 5) = 0;
    *((_QWORD *)a2 + 6) = 0;
  }
  return this;
}

