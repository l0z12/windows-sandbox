// Binary: computestorage.dll
// Group:  Concurrency/details/RefCounter.c
// Functions: 1

// ==================== 0x1800273d0: Concurrency::details::_RefCounter::_Destroy(void) ====================
void __fastcall Concurrency::details::_RefCounter::_Destroy(Concurrency::details::_RefCounter *this)
{
  if ( this != nullptr )
    (**(void (__fastcall ***)(Concurrency::details::_RefCounter *, __int64))this)(this, 1);
}

