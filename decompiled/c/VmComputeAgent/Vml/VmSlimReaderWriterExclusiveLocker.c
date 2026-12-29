// Binary: VmComputeAgent.exe
// Group:  Vml/VmSlimReaderWriterExclusiveLocker.c
// Functions: 1

// ==================== 0x14004204c: Vml::VmSlimReaderWriterExclusiveLocker::~VmSlimReaderWriterExclusiveLocker(void) ====================
void __fastcall Vml::VmSlimReaderWriterExclusiveLocker::~VmSlimReaderWriterExclusiveLocker(
        Vml::VmSlimReaderWriterExclusiveLocker *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)this;
  *(_DWORD *)(v1 + 8) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v1);
}

