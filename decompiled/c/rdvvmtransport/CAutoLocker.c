// Binary: rdvvmtransport.dll
// Group:  CAutoLocker.c
// Functions: 1

// ==================== 0x1800033f0: CAutoLocker::~CAutoLocker(void) ====================
void __fastcall CAutoLocker::~CAutoLocker(LPCRITICAL_SECTION *this)
{
  LeaveCriticalSection(*this);
}

