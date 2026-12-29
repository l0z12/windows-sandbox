// Binary: vmuidevices.dll
// Group:  Vml/VmpSlimReaderWriterExclusiveLockScope.c
// Functions: 1

// ==================== 0x180010c34: Vml::VmpSlimReaderWriterExclusiveLockScope::~VmpSlimReaderWriterExclusiveLockScope(void) ====================
void __fastcall Vml::VmpSlimReaderWriterExclusiveLockScope::~VmpSlimReaderWriterExclusiveLockScope(
        Vml::VmpSlimReaderWriterExclusiveLockScope *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)this;
  *(_DWORD *)(v1 + 8) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v1);
}

