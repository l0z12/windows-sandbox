// Binary: WindowsSandbox.exe
// Group:  ATL/CComCriticalSection.c
// Functions: 1

// ==================== 0x14000ea70: ATL::CComCriticalSection::Init(void) ====================
__int64 __fastcall ATL::CComCriticalSection::Init(struct _RTL_CRITICAL_SECTION *this)
{
  InitializeCriticalSection(this);
  return 0;
}

