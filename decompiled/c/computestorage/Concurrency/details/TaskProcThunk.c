// Binary: computestorage.dll
// Group:  Concurrency/details/TaskProcThunk.c
// Functions: 1

// ==================== 0x1800266b0: Concurrency::details::_TaskProcThunk::_Bridge(void *) ====================
// Hidden C++ exception states: #wind=1
static void __fastcall Concurrency::details::_TaskProcThunk::_Bridge(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  _QWORD *v4; // rcx

  v2 = a1[7];
  if ( v2 == 0 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v4 = (_QWORD *)a1[7];
  if ( v4 != nullptr )
  {
    LOBYTE(v3) = v4 != a1;
    (*(void (__fastcall **)(_QWORD *, __int64))(*v4 + 32LL))(v4, v3);
    a1[7] = 0;
  }
  operator delete(a1, 0x40u);
}

