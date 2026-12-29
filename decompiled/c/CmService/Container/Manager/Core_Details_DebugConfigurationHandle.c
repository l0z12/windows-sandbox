// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_DebugConfigurationHandle.c
// Functions: 1

// ==================== 0x18004e8e8: Container::Manager::Core::Details::DebugConfigurationHandle::~DebugConfigurationHandle(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::DebugConfigurationHandle::~DebugConfigurationHandle(
        Container::Manager::Core::Details::DebugConfigurationHandle *this)
{
  __int64 v2; // rbx
  utl::_RefCountBase *v3; // rcx

  if ( *(_BYTE *)this != 0 )
  {
    v2 = *((_QWORD *)this + 1);
    AcquireSRWLockExclusive((PSRWLOCK)v2);
    GetCurrentThreadId();
    *(_BYTE *)(v2 + 256) = 0;
    *(_DWORD *)(v2 + 8) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v2);
  }
  v3 = *((utl::_RefCountBase **)this + 2);
  if ( v3 != nullptr )
    utl::_RefCountBase::_DecStrong(v3);
}

