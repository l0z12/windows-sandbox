// Binary: vmuidevices.dll
// Group:  Vml/VmCriticalSection.c
// Functions: 1

// ==================== 0x1800119d8: Vml::VmCriticalSection::~VmCriticalSection(void) ====================
// attributes: thunk
void __stdcall Vml::VmCriticalSection::~VmCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}

