// Binary: cmimageworker.exe
// Group:  Csl/AcquiredPrivileges.c
// Functions: 1

// ==================== 0x14002378c: Csl::AcquiredPrivileges::~AcquiredPrivileges(void) ====================
void __fastcall Csl::AcquiredPrivileges::~AcquiredPrivileges(void **this)
{
  void *v2; // rcx

  v2 = *this;
  if ( v2 != nullptr )
  {
    RtlReleasePrivilege(v2);
    *this = nullptr;
  }
}

