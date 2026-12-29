// Binary: CmService.dll
// Group:  Schema/Registry/RegistryChanges.c
// Functions: 2

// ==================== 0x1801640ac: Schema::Registry::RegistryChanges::~RegistryChanges(void) ====================
void __fastcall Schema::Registry::RegistryChanges::~RegistryChanges(Schema::Registry::RegistryChanges *this)
{
  std::wstring::~wstring((Schema::Registry::RegistryChanges *)((char *)this + 48));
  std::vector<Schema::Registry::RegistryKey>::_Tidy((Schema::Registry::RegistryChanges *)((char *)this + 24));
  std::vector<Schema::Registry::RegistryValue>::_Tidy(this);
}

// ==================== 0x18016a8ac: Schema::Registry::RegistryChanges::operator=(Schema::Registry::RegistryChanges &&) ====================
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

