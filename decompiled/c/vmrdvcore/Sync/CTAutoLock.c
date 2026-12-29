// Binary: vmrdvcore.dll
// Group:  Sync/CTAutoLock.c
// Functions: 1

// ==================== 0x180003ee0: Sync::CTAutoLock<Sync::CCriticalSection>::~CTAutoLock<Sync::CCriticalSection>(void) ====================
void __fastcall Sync::CTAutoLock<Sync::CCriticalSection>::~CTAutoLock<Sync::CCriticalSection>(
        struct _RTL_CRITICAL_SECTION **this)
{
  struct _RTL_CRITICAL_SECTION *v1; // rcx

  v1 = *this;
  if ( v1 != nullptr )
    LeaveCriticalSection(v1);
}

