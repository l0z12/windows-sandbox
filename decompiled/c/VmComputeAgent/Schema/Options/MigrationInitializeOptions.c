// Binary: VmComputeAgent.exe
// Group:  Schema/Options/MigrationInitializeOptions.c
// Functions: 2

// ==================== 0x1400755a4: Schema::Options::MigrationInitializeOptions::~MigrationInitializeOptions(void) ====================
void __fastcall Schema::Options::MigrationInitializeOptions::~MigrationInitializeOptions(
        Schema::Options::MigrationInitializeOptions *this)
{
  char *v2; // rcx
  unsigned __int64 v3; // rdx
  char *v4; // r8
  char *v5; // rcx

  v2 = *((char **)this + 13);
  if ( v2 != nullptr )
  {
    v3 = *((_QWORD *)this + 15) - (_QWORD)v2;
    if ( v3 >= 0x1000 )
    {
      v4 = *((char **)v2 - 1);
      v3 += 39LL;
      v5 = (char *)(v2 - v4);
      if ( (unsigned __int64)(v5 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v5, v3);
        __debugbreak();
      }
      v2 = v4;
    }
    operator delete(v2, v3);
    *((_QWORD *)this + 13) = 0;
    *((_QWORD *)this + 14) = 0;
    *((_QWORD *)this + 15) = 0;
  }
}

// ==================== 0x1400796d0: Schema::Options::MigrationInitializeOptions::operator=(Schema::Options::MigrationInitializeOptions &&) ====================
Schema::Options::MigrationInitializeOptions *__fastcall Schema::Options::MigrationInitializeOptions::operator=(
        Schema::Options::MigrationInitializeOptions *this,
        Schema::Options::MigrationInitializeOptions *a2)
{
  __int64 v3; // r10
  bool v4; // al
  int v5; // ecx
  char v6; // r8

  *(_DWORD *)this = *(_DWORD *)a2;
  *((_DWORD *)this + 1) = *((_DWORD *)a2 + 1);
  vmstd::optional<Schema::Options::MemoryMigrationTransferThrottleParams>::operator=(
    (Schema::Options::MigrationInitializeOptions *)((char *)this + 8),
    (Schema::Options::MigrationInitializeOptions *)((char *)a2 + 8));
  v4 = false;
  if ( *(_BYTE *)(v3 + 96) != 0 )
  {
    if ( *(_BYTE *)(v3 + 92) != 0 )
      v5 = *(_DWORD *)(v3 + 88);
    else
      v5 = 0;
    v6 = 1;
    v4 = *(_BYTE *)(v3 + 92) != 0;
  }
  else
  {
    v6 = 0;
    v5 = 0;
  }
  *((_DWORD *)this + 22) = v5;
  *((_BYTE *)this + 92) = v4;
  *((_BYTE *)this + 96) = v6;
  *((_BYTE *)this + 100) = *(_BYTE *)(v3 + 100);
  *((_BYTE *)this + 101) = *(_BYTE *)(v3 + 101);
  *((_BYTE *)this + 102) = *(_BYTE *)(v3 + 102);
  *((_BYTE *)this + 103) = *(_BYTE *)(v3 + 103);
  vmstd::optional<Schema::Migration::CompatibilityInfo>::operator=(
    (Schema::Options::MigrationInitializeOptions *)((char *)this + 104),
    (struct vmstd::optional<struct Schema::Migration::CompatibilityInfo> *)(v3 + 104));
  return this;
}

