// Binary: container.dll
// Group:  windows_wrappers/SecurityDescriptor.c
// Functions: 1

// ==================== 0x18000d518: windows_wrappers::SecurityDescriptor::~SecurityDescriptor(void) ====================
void __fastcall windows_wrappers::SecurityDescriptor::~SecurityDescriptor(void **this, unsigned __int64 a2)
{
  void *v2; // rcx

  v2 = *this;
  if ( v2 != nullptr )
    operator delete(v2, a2);
}

