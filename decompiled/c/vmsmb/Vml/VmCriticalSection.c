// Binary: vmsmb.dll
// Group:  Vml/VmCriticalSection.c
// Functions: 1

// ==================== 0x1800159a0: Vml::VmCriticalSection::~VmCriticalSection(void) ====================
// attributes: thunk
void __stdcall Vml::VmCriticalSection::~VmCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}

