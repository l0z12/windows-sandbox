// Binary: vmicrdv.dll
// Group:  Vml/VmpCriticalSectionScope.c
// Functions: 1

// ==================== 0x18000aeec: Vml::VmpCriticalSectionScope::~VmpCriticalSectionScope(void) ====================
void __fastcall Vml::VmpCriticalSectionScope::~VmpCriticalSectionScope(LPCRITICAL_SECTION *this)
{
  LeaveCriticalSection(*this);
}

