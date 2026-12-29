// Binary: VmComputeAgent.exe
// Group:  ComputeService/Management/ObjectTracker.c
// Functions: 1

// ==================== 0x1400bc928: ComputeService::Management::ObjectTracker<ComputeService::Management::CancellationProvider>::Snapshot(void) ====================
// Hidden C++ exception states: #wind=1
_QWORD *__fastcall ComputeService::Management::ObjectTracker<ComputeService::Management::CancellationProvider>::Snapshot(
        RTL_SRWLOCK *a1,
        _QWORD *a2)
{
  RTL_SRWLOCK *v4; // rsi
  unsigned __int64 v5; // rbx
  size_t v6; // rbx
  void *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *v10; // rcx
  _QWORD *Ptr; // r8
  _BYTE *v12; // rdx
  signed __int64 v13; // rdx
  __int64 v14; // rax

  v4 = a1 + 2;
  AcquireSRWLockShared(a1 + 2);
  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  v5 = ((char *)a1[4].Ptr - (char *)a1[3].Ptr) >> 4;
  if ( v5 != 0 )
  {
    if ( v5 > 0xFFFFFFFFFFFFFFFLL )
      std::vector<enum CCGSchema::CmsKind>::_Xlength();
    v6 = 16 * v5;
    if ( v6 < 0x1000 )
    {
      if ( v6 != 0 )
        v10 = operator new(v6);
      else
        v10 = nullptr;
    }
    else
    {
      if ( v6 + 39 < v6 )
        __scrt_throw_std_bad_array_new_length();
      v7 = operator new(v6 + 39);
      if ( v7 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn(v9, v8);
        __debugbreak();
      }
      v10 = (_QWORD *)(((unsigned __int64)v7 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v10 - 1) = v7;
    }
    *a2 = v10;
    a2[1] = v10;
    a2[2] = &v10[v6 / 8];
    Ptr = a1[4].Ptr;
    v12 = a1[3].Ptr;
    if ( v12 != (_BYTE *)Ptr )
    {
      v13 = v12 - (_BYTE *)v10;
      do
      {
        *v10 = 0;
        v10[1] = 0;
        if ( *(_QWORD *)((char *)v10 + v13 + 8) != 0 )
        {
          *v10 = *(_QWORD *)((char *)v10 + v13);
          v14 = *(_QWORD *)((char *)v10 + v13 + 8);
          v10[1] = v14;
          _InterlockedIncrement((volatile signed __int32 *)(v14 + 12));
        }
        v10 += 2;
      }
      while ( (_QWORD *)((char *)v10 + v13) != Ptr );
    }
    a2[1] = v10;
  }
  if ( v4 != nullptr )
    ReleaseSRWLockShared(v4);
  return a2;
}

