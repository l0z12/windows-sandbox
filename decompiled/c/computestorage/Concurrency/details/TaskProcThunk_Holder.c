// Binary: computestorage.dll
// Group:  Concurrency/details/TaskProcThunk_Holder.c
// Functions: 1

// ==================== 0x180024e08: Concurrency::details::_TaskProcThunk::_Holder::~_Holder(void) ====================
void __fastcall Concurrency::details::_TaskProcThunk::_Holder::~_Holder(
        Concurrency::details::_TaskProcThunk::_Holder *this,
        __int64 a2)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rcx

  v2 = *(_QWORD **)this;
  if ( *(_QWORD *)this != 0 )
  {
    v3 = (_QWORD *)v2[7];
    if ( v3 != nullptr )
    {
      LOBYTE(a2) = v3 != v2;
      (*(void (__fastcall **)(_QWORD *, __int64))(*v3 + 32LL))(v3, a2);
      v2[7] = 0;
    }
    operator delete(v2, 0x40u);
  }
}

