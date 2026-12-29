// Binary: VmComputeAgent.exe
// Group:  ComputeService/Management/RetireServerOperation.c
// Functions: 1

// ==================== 0x1400dd6b8: ComputeService::Management::RetireServerOperation::~RetireServerOperation(void) ====================
void __fastcall ComputeService::Management::RetireServerOperation::~RetireServerOperation(
        ComputeService::Management::RetireServerOperation *this)
{
  __int64 v2; // rdx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  __int64 v5; // rax
  volatile signed __int32 *v6; // rbx
  RTL_SRWLOCK *v7; // rcx
  volatile signed __int32 *v8; // rcx
  volatile signed __int32 *v9; // rcx

  v2 = *((_QWORD *)this + 3);
  if ( v2 != 0 )
  {
    v3 = *(_DWORD *)(v2 + 8);
    while ( v3 != 0 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 8), v3 + 1, v3);
      if ( v4 == v3 )
      {
        v5 = *((_QWORD *)this + 2);
        v6 = *((volatile signed __int32 **)this + 3);
        if ( v5 != 0 )
        {
          v7 = *(RTL_SRWLOCK **)(*(_QWORD *)(v5 + 8) + 96LL);
          *(_QWORD *)this = 0;
          *((_QWORD *)this + 1) = 0;
          ComputeService::Management::ServerOperationTracker::RetireOperation(v7);
        }
        if ( v6 != nullptr && _InterlockedDecrement(v6 + 2) == 0 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
          if ( _InterlockedDecrement(v6 + 3) == 0 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
        }
        break;
      }
    }
  }
  v8 = *((volatile signed __int32 **)this + 3);
  if ( v8 != nullptr && _InterlockedDecrement(v8 + 3) == 0 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  v9 = *((volatile signed __int32 **)this + 1);
  if ( v9 != nullptr && _InterlockedDecrement(v9 + 3) == 0 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
}

