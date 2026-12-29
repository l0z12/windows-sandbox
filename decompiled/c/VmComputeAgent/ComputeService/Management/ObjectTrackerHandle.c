// Binary: VmComputeAgent.exe
// Group:  ComputeService/Management/ObjectTrackerHandle.c
// Functions: 1

// ==================== 0x14002ccec: ComputeService::Management::ObjectTrackerHandle<ComputeService::Management::CancellationProvider>::~ObjectTrackerHandle<ComputeService::Management::CancellationProvider>(void) ====================
void __fastcall ComputeService::Management::ObjectTrackerHandle<ComputeService::Management::CancellationProvider>::~ObjectTrackerHandle<ComputeService::Management::CancellationProvider>(
        ComputeService::Management::ObjectTrackerHandle<class ComputeService::Management::CancellationProvider> *this)
{
  __int64 v1; // rdx
  volatile signed __int32 *v2; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rcx
  __int64 v7; // rdx
  volatile signed __int32 *v8; // rcx
  volatile signed __int32 *v9; // rcx
  __m128i v10; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 1);
  v2 = nullptr;
  if ( v1 != 0 )
  {
    v4 = *(_DWORD *)(v1 + 8);
    while ( v4 != 0 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 8), v4 + 1, v4);
      if ( v5 == v4 )
      {
        v6 = *(_QWORD *)this;
        v2 = *((volatile signed __int32 **)this + 1);
        if ( *(_QWORD *)this != 0 )
        {
          v7 = *((_QWORD *)this + 3);
          v10 = 0;
          if ( v7 != 0 )
          {
            v10.m128i_i64[0] = *((_QWORD *)this + 2);
            v10.m128i_i64[1] = v7;
            _InterlockedIncrement((volatile signed __int32 *)(v7 + 12));
          }
          ComputeService::Management::ObjectTracker<ComputeService::Management::CancellationProvider>::Untrack(v6, &v10);
        }
        break;
      }
    }
  }
  if ( v2 != nullptr && _InterlockedDecrement(v2 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
    if ( _InterlockedDecrement(v2 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
  }
  v8 = *((volatile signed __int32 **)this + 3);
  if ( v8 != nullptr && _InterlockedDecrement(v8 + 3) == 0 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  v9 = *((volatile signed __int32 **)this + 1);
  if ( v9 != nullptr && _InterlockedDecrement(v9 + 3) == 0 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
}

