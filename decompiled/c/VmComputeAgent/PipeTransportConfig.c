// Binary: VmComputeAgent.exe
// Group:  PipeTransportConfig.c
// Functions: 1

// ==================== 0x140105b70: PipeTransportConfig::~PipeTransportConfig(void) ====================
void __fastcall PipeTransportConfig::~PipeTransportConfig(PipeTransportConfig *this)
{
  char *v1; // rcx

  v1 = *((char **)this + 1);
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v1);
}

