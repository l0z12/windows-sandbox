// Binary: vmickrnl.dll
// Group:  Vml/VmCriticalSection.c
// Functions: 1

// ==================== 0x18000fcd0: Vml::VmCriticalSection::~VmCriticalSection(void) ====================
// attributes: thunk
void __stdcall Vml::VmCriticalSection::~VmCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}

