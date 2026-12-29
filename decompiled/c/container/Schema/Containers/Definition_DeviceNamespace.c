// Binary: container.dll
// Group:  Schema/Containers/Definition_DeviceNamespace.c
// Functions: 1

// ==================== 0x18001ecd8: Schema::Containers::Definition::DeviceNamespace::operator=(Schema::Containers::Definition::DeviceNamespace &&) ====================
struct Schema::Containers::Definition::DeviceNamespace *__fastcall Schema::Containers::Definition::DeviceNamespace::operator=(
        Schema::Containers::Definition::DeviceNamespace *this,
        struct Schema::Containers::Definition::DeviceNamespace *a2)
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

