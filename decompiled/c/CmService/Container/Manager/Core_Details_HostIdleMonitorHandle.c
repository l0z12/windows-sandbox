// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_HostIdleMonitorHandle.c
// Functions: 1

// ==================== 0x1800d3eb8: Container::Manager::Core::Details::HostIdleMonitorHandle::Close(void) ====================
void __fastcall Container::Manager::Core::Details::HostIdleMonitorHandle::Close(
        Container::Manager::Core::Details::HostIdleMonitorHandle *this)
{
  __int64 v1; // rbx
  __int64 v3; // rcx
  _QWORD *v4; // rax

  v1 = *((_QWORD *)this + 2);
  AcquireSRWLockExclusive((PSRWLOCK)v1);
  *(_DWORD *)(v1 + 8) = GetCurrentThreadId();
  v3 = *(_QWORD *)this;
  if ( *(Container::Manager::Core::Details::HostIdleMonitorHandle **)(*(_QWORD *)this + 8LL) != this
    || (Container::Manager::Core::Details::HostIdleMonitorHandle *)*(v4 = *((_QWORD **)this + 1)) != this )
  {
    __fastfail(3u);
  }
  *v4 = v3;
  *(_QWORD *)(v3 + 8) = v4;
  *(_OWORD *)this = 0;
  if ( *(_BYTE *)(v1 + 73) == 0 && *(_QWORD *)(v1 + 32) == v1 + 32 )
    SubmitThreadpoolWork(*(PTP_WORK *)(v1 + 48));
  *(_DWORD *)(v1 + 8) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v1);
  *((_QWORD *)this + 2) = 0;
}

