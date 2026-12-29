// Binary: container.dll
// Group:  windows_wrappers/ObjectAttributes.c
// Functions: 1

// ==================== 0x180026720: windows_wrappers::ObjectAttributes::~ObjectAttributes(void) ====================
void __fastcall windows_wrappers::ObjectAttributes::~ObjectAttributes(windows_wrappers::ObjectAttributes *this)
{
  std::wstring::~wstring((windows_wrappers::ObjectAttributes *)((char *)this + 64));
}

