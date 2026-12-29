// Binary: vmickrnl.dll
// Group:  CrossVmMutexEntry.c
// Functions: 1

// ==================== 0x18000b6b0: CrossVmMutexEntry::~CrossVmMutexEntry(void) ====================
void __fastcall CrossVmMutexEntry::~CrossVmMutexEntry(CrossVmMutexEntry *this)
{
  struct _TP_WAIT *v2; // rdi
  char *v3; // rcx
  char *v4; // rcx

  *((_BYTE *)this + 32) = 1;
  v2 = *((struct _TP_WAIT **)this + 5);
  if ( v2 != nullptr )
  {
    SetThreadpoolWait(*((PTP_WAIT *)this + 5), nullptr, nullptr);
    WaitForThreadpoolWaitCallbacks(v2, true);
    CloseThreadpoolWait(v2);
  }
  v3 = *((char **)this + 3);
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
  v4 = *((char **)this + 2);
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
}

