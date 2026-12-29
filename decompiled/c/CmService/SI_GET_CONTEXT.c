// Binary: CmService.dll
// Group:  SI_GET_CONTEXT.c
// Functions: 2

// ==================== 0x18019d888: SI_GET_CONTEXT::~SI_GET_CONTEXT(void) ====================
void __fastcall SI_GET_CONTEXT::~SI_GET_CONTEXT(struct _RTL_CRITICAL_SECTION *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = *((void **)this + 6);
  if ( v2 != nullptr )
    LocalFree(v2);
  v3 = *((void **)this + 5);
  if ( v3 != nullptr )
    CloseHandle(v3);
  DeleteCriticalSection(this);
}

// ==================== 0x18019d9e8: SI_GET_CONTEXT::Callback(void) ====================
void __fastcall SI_GET_CONTEXT::Callback(LPCRITICAL_SECTION lpCriticalSection)
{
  unsigned int OwningThread; // ebx
  unsigned int v3; // ecx
  int v4; // ebx
  _QWORD *LockSemaphore; // rcx
  _QWORD *v6; // rax
  HANDLE *v7; // rdx
  _QWORD *v8; // [rsp+50h] [rbp+8h] BYREF

  v8 = nullptr;
  EnterCriticalSection(lpCriticalSection);
  OwningThread = (unsigned int)lpCriticalSection[1].OwningThread;
  if ( OwningThread != **(_DWORD **)&lpCriticalSection[1].LockCount )
  {
    v3 = (unsigned int)lpCriticalSection[1].OwningThread;
    do
    {
      LODWORD(lpCriticalSection[1].OwningThread) = v3 + 1;
      LeaveCriticalSection(lpCriticalSection);
      v4 = ((__int64 (__fastcall *)(ULONG_PTR, PRTL_CRITICAL_SECTION_DEBUG, _QWORD, HANDLE, __int64, _QWORD **))lpCriticalSection[1].LockSemaphore)(
             lpCriticalSection[1].SpinCount,
             lpCriticalSection[2].DebugInfo,
             *(_QWORD *)&lpCriticalSection[2].LockCount,
             lpCriticalSection[2].OwningThread,
             16LL * OwningThread + *(_QWORD *)&lpCriticalSection[1].LockCount + 4LL,
             &v8);
      EnterCriticalSection(lpCriticalSection);
      if ( v4 != 0 )
      {
        LockSemaphore = lpCriticalSection[2].LockSemaphore;
        v6 = v8;
        v7 = (HANDLE *)LockSemaphore[1];
        if ( *v7 != LockSemaphore )
          __fastfail(3u);
        *v8 = LockSemaphore;
        v6[1] = v7;
        *v7 = v6;
        LockSemaphore[1] = v6;
      }
      OwningThread = (unsigned int)lpCriticalSection[1].OwningThread;
      v3 = OwningThread;
    }
    while ( OwningThread != **(_DWORD **)&lpCriticalSection[1].LockCount );
  }
  LeaveCriticalSection(lpCriticalSection);
}

