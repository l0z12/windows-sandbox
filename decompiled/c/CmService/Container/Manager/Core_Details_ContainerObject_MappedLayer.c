// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_ContainerObject_MappedLayer.c
// Functions: 1

// ==================== 0x1800bcbc8: Container::Manager::Core::Details::ContainerObject::MappedLayer::StopOperation(Csl::SrwLock::ReleaseOnScopeExit<0>) ====================
void __fastcall Container::Manager::Core::Details::ContainerObject::MappedLayer::StopOperation(__int64 a1, __int64 *a2)
{
  __int64 v3; // rcx
  __int64 v5; // rcx

  *(_BYTE *)(a1 + 496) = 0;
  v3 = *a2;
  if ( *a2 != 0 )
  {
    *(_DWORD *)(v3 + 8) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v3);
    *a2 = 0;
  }
  WakeAllConditionVariable((PCONDITION_VARIABLE)(a1 + 488));
  v5 = *a2;
  if ( *a2 != 0 )
  {
    *(_DWORD *)(v5 + 8) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v5);
    *a2 = 0;
  }
}

