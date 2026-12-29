// Binary: vmrdvcore.dll
// Group:  CAutoLocker.c
// Functions: 1

// ==================== 0x1800067a8: CAutoLocker::~CAutoLocker(void) ====================
void __fastcall CAutoLocker::~CAutoLocker(LPCRITICAL_SECTION *this)
{
  LeaveCriticalSection(*this);
}

