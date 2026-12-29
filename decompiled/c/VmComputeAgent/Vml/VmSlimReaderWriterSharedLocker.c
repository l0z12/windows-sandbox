// Binary: VmComputeAgent.exe
// Group:  Vml/VmSlimReaderWriterSharedLocker.c
// Functions: 1

// ==================== 0x140075a48: Vml::VmSlimReaderWriterSharedLocker::~VmSlimReaderWriterSharedLocker(void) ====================
void __fastcall Vml::VmSlimReaderWriterSharedLocker::~VmSlimReaderWriterSharedLocker(PSRWLOCK *this)
{
  ReleaseSRWLockShared(*this);
}

