// Binary: WindowsSandboxClient.exe
// Group:  ATL/CComCriticalSection.c
// Functions: 1

// ==================== 0x140010c2c: ATL::CComCriticalSection::Init(void) ====================
__int64 __fastcall ATL::CComCriticalSection::Init(struct _RTL_CRITICAL_SECTION *this)
{
  InitializeCriticalSection(this);
  return 0;
}

