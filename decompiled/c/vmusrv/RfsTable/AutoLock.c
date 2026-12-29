// Binary: vmusrv.dll
// Group:  RfsTable/AutoLock.c
// Functions: 1

// ==================== 0x180039638: RfsTable::AutoLock::~AutoLock(void) ====================
void __fastcall RfsTable::AutoLock::~AutoLock(RfsTable::AutoLock *this)
{
  bool v1; // zf
  RTL_SRWLOCK *v2; // rcx

  if ( *((_BYTE *)this + 9) == 0 )
  {
    v1 = *((_BYTE *)this + 8) == 0;
    v2 = *(RTL_SRWLOCK **)this;
    if ( v1 )
      ReleaseSRWLockShared(v2);
    else
      ReleaseSRWLockExclusive(v2);
  }
}

