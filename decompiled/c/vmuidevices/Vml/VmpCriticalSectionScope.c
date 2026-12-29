// Binary: vmuidevices.dll
// Group:  Vml/VmpCriticalSectionScope.c
// Functions: 1

// ==================== 0x18001198c: Vml::VmpCriticalSectionScope::~VmpCriticalSectionScope(void) ====================
void __fastcall Vml::VmpCriticalSectionScope::~VmpCriticalSectionScope(LPCRITICAL_SECTION *this)
{
  LeaveCriticalSection(*this);
}

