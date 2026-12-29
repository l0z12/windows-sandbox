// Binary: computestorage.dll
// Group:  Concurrency/details/TaskCollectionBaseImpl.c
// Functions: 2

// ==================== 0x180026eb8: Concurrency::details::_TaskCollectionBaseImpl::_Complete(void) ====================
void __fastcall Concurrency::details::_TaskCollectionBaseImpl::_Complete(
        Concurrency::details::_TaskCollectionBaseImpl *this)
{
  if ( (unsigned int)mtx_do_lock((char *)this + 72) != 0 )
    std::_Throw_Cpp_error(5);
  if ( *((_DWORD *)this + 25) == 0x7FFFFFFF )
  {
    *((_DWORD *)this + 25) = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  if ( *((int *)this + 32) < 2 )
    *((_DWORD *)this + 32) = 2;
  WakeAllConditionVariable((PCONDITION_VARIABLE)this + 1);
  if ( (*((_DWORD *)this + 25))-- == 1 )
  {
    *((_DWORD *)this + 24) = -1;
    ReleaseSRWLockExclusive((PSRWLOCK)this + 11);
  }
}

// ==================== 0x180028618: Concurrency::details::_TaskCollectionBaseImpl::_Wait(void) ====================
void __fastcall Concurrency::details::_TaskCollectionBaseImpl::_Wait(char *this)
{
  if ( (unsigned int)mtx_do_lock(this + 72) != 0 )
    std::_Throw_Cpp_error(5);
  if ( *((_DWORD *)this + 25) == 0x7FFFFFFF )
  {
    *((_DWORD *)this + 25) = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  while ( *((int *)this + 32) < 2 )
    Cnd_wait((_Cnd_t)this, (_Mtx_t)(this + 72));
  if ( (*((_DWORD *)this + 25))-- == 1 )
  {
    *((_DWORD *)this + 24) = -1;
    ReleaseSRWLockExclusive((PSRWLOCK)this + 11);
  }
}

