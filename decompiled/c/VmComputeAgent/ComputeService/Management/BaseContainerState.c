// Binary: VmComputeAgent.exe
// Group:  ComputeService/Management/BaseContainerState.c
// Functions: 1

// ==================== 0x14002df58: ComputeService::Management::BaseContainerState::~BaseContainerState(void) ====================
void __fastcall ComputeService::Management::BaseContainerState::~BaseContainerState(
        ComputeService::Management::BaseContainerState *this)
{
  std::wstring::~wstring((ComputeService::Management::BaseContainerState *)((char *)this + 16));
  if ( *((_QWORD *)this + 1) != 0 )
    WcReleaseContainerTerminationNotification();
  if ( (unsigned __int64)(*(_QWORD *)this - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(*(HANDLE *)this);
}

