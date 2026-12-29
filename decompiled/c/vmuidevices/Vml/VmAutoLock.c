// Binary: vmuidevices.dll
// Group:  Vml/VmAutoLock.c
// Functions: 2

// ==================== 0x180003f4c: Vml::VmAutoLock::~VmAutoLock(void) ====================
void __fastcall Vml::VmAutoLock::~VmAutoLock(Vml::VmAutoLock *this)
{
  struct _RTL_CRITICAL_SECTION *v1; // rcx

  *(_QWORD *)this = &Vml::VmAutoLock::`vftable';
  v1 = *((struct _RTL_CRITICAL_SECTION **)this + 1);
  if ( v1 != nullptr )
    LeaveCriticalSection(v1);
}

// ==================== 0x180009e24: Vml::VmAutoLock::VmAutoLock(Vml::VmCriticalSection const *) ====================
Vml::VmAutoLock *__fastcall Vml::VmAutoLock::VmAutoLock(Vml::VmAutoLock *this, struct _RTL_CRITICAL_SECTION *a2)
{
  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = &Vml::VmAutoLock::`vftable';
  if ( a2 != nullptr )
    EnterCriticalSection(a2);
  return this;
}

