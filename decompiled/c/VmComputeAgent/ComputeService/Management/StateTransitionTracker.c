// Binary: VmComputeAgent.exe
// Group:  ComputeService/Management/StateTransitionTracker.c
// Functions: 1

// ==================== 0x1400bc654: ComputeService::Management::StateTransitionTracker::QueueDestruct(ComputeService::Management::DestructInfo) ====================
void __fastcall ComputeService::Management::StateTransitionTracker::QueueDestruct(PSRWLOCK SRWLock, __int64 a2)
{
  _DWORD *Ptr; // rdx
  volatile signed __int32 *v5; // rbx
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  PVOID v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rax
  _DWORD v16[4]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v17; // [rsp+30h] [rbp-38h]
  __int64 v18; // [rsp+38h] [rbp-30h]
  __int64 v19; // [rsp+40h] [rbp-28h]
  __int64 v20; // [rsp+48h] [rbp-20h]
  __int64 v21; // [rsp+50h] [rbp-18h]
  __int64 v22; // [rsp+58h] [rbp-10h]

  AcquireSRWLockExclusive(SRWLock);
  Ptr = SRWLock[3].Ptr;
  v5 = nullptr;
  if ( Ptr != nullptr )
  {
    v6 = Ptr[2];
    while ( v6 != 0 )
    {
      v7 = v6;
      v6 = _InterlockedCompareExchange(Ptr + 2, v6 + 1, v6);
      if ( v7 == v6 )
      {
        v8 = SRWLock[2].Ptr;
        v5 = (volatile signed __int32 *)SRWLock[3].Ptr;
        if ( v8 != nullptr )
        {
          v9 = *(_QWORD *)(a2 + 32);
          v10 = *(_QWORD *)(a2 + 24);
          v16[0] = *(_DWORD *)a2;
          v16[2] = *(_DWORD *)(a2 + 8);
          v11 = *(_DWORD *)(a2 + 12);
          *(_QWORD *)(a2 + 32) = 0;
          *(_QWORD *)(a2 + 24) = 0;
          v16[3] = v11;
          v12 = *(_QWORD *)(a2 + 16);
          *(_QWORD *)(a2 + 16) = 0;
          v18 = v10;
          v13 = *(_QWORD *)(a2 + 48);
          *(_QWORD *)(a2 + 48) = 0;
          v19 = v9;
          v14 = *(_QWORD *)(a2 + 56);
          *(_QWORD *)(a2 + 56) = 0;
          v17 = v12;
          v15 = *(_QWORD *)(a2 + 40);
          *(_QWORD *)(a2 + 40) = 0;
          v21 = v13;
          v22 = v14;
          v20 = v15;
          ComputeService::Management::StateOperation::DestructOnCompletion((__int64)v8, (__int64)v16);
        }
        break;
      }
    }
  }
  if ( v5 != nullptr && _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
    if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
  std::vector<ComputeService::Management::ComputeSystemNotificationInfo>::_Tidy((std::vector<ComputeService::Management::ComputeSystemNotificationInfo, class std::allocator<ComputeService::Management::ComputeSystemNotificationInfo>> *)(a2 + 40));
  std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((std::vector<Schema::Responses::Attribution::AttributionRecord, class std::allocator<Schema::Responses::Attribution::AttributionRecord>> *)(a2 + 16));
}

