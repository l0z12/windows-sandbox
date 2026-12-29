// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_ReleaseEndpointSuffixOnScopeExit.c
// Functions: 1

// ==================== 0x1801057c4: Container::Manager::Core::Details::ReleaseEndpointSuffixOnScopeExit::~ReleaseEndpointSuffixOnScopeExit(void) ====================
void __fastcall Container::Manager::Core::Details::ReleaseEndpointSuffixOnScopeExit::~ReleaseEndpointSuffixOnScopeExit(
        Container::Manager::Core::Details::ReleaseEndpointSuffixOnScopeExit *this)
{
  __int64 v1; // rbx

  if ( *(_BYTE *)this != 0 )
  {
    v1 = *((unsigned int *)this + 1);
    AcquireSRWLockExclusive(&Container::Manager::Core::Details::g_debugEndpointManager);
    GetCurrentThreadId();
    *((_BYTE *)&Container::Manager::Core::Details::g_debugEndpointManager + v1 + 24) = 0;
    dword_180223938 = 0;
    ReleaseSRWLockExclusive(&Container::Manager::Core::Details::g_debugEndpointManager);
  }
}

