// Binary: VmComputeAgent.exe
// Group:  ComputeService/Management/ProcessInfo.c
// Functions: 1

// ==================== 0x1400413dc: ComputeService::Management::ProcessInfo::~ProcessInfo(void) ====================
void __fastcall ComputeService::Management::ProcessInfo::~ProcessInfo(ComputeService::Management::ProcessInfo *this)
{
  char *v2; // rcx
  char *v3; // rcx
  char *v4; // rcx

  v2 = *((char **)this + 3);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  v3 = *((char **)this + 2);
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
  v4 = *((char **)this + 1);
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
}

