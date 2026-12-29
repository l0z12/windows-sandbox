// Binary: gpupvdev.dll
// Group:  Vml/VmAutoLock.c
// Functions: 1

// ==================== 0x180014dc4: Vml::VmAutoLock::~VmAutoLock(void) ====================
void __fastcall Vml::VmAutoLock::~VmAutoLock(Vml::VmAutoLock *this)
{
  struct _RTL_CRITICAL_SECTION *v1; // rcx

  *(_QWORD *)this = &Vml::VmAutoLock::`vftable';
  v1 = *((struct _RTL_CRITICAL_SECTION **)this + 1);
  if ( v1 != nullptr )
    LeaveCriticalSection(v1);
}

