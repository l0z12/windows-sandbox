// Binary: VmComputeAgent.exe
// Group:  TransportIoContextPool.c
// Functions: 1

// ==================== 0x140054a74: TransportIoContextPool::Acquire(void) ====================
// Hidden C++ exception states: #wind=2
_QWORD *__fastcall TransportIoContextPool::Acquire(__int64 *a1, _QWORD *a2)
{
  __int64 *v4; // r14
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 *v7; // r15
  volatile signed __int32 *v8; // rbx
  __int64 v9; // rdx
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  RTL_SRWLOCK v12; // rdx
  volatile signed __int32 *v13; // rbx
  __int64 v14; // rcx
  __int128 v16; // [rsp+30h] [rbp-20h]

  v4 = a1 + 2;
  AcquireSRWLockExclusive((PSRWLOCK)a1 + 2);
  for ( *((_DWORD *)v4 + 2) = GetCurrentThreadId(); ; *((_DWORD *)v4 + 2) = GetCurrentThreadId() )
  {
    v5 = a1[5];
    if ( v5 != 0 )
      break;
    *((_DWORD *)v4 + 2) = 0;
    SleepConditionVariableSRW((PCONDITION_VARIABLE)a1 + 4, (PSRWLOCK)v4, 0xFFFFFFFF, 0);
  }
  v6 = *(_QWORD *)(v5 + 16);
  if ( v6 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  v16 = *(_OWORD *)(v5 + 8);
  v7 = (__int64 *)a1[5];
  a1[5] = *v7;
  v8 = (volatile signed __int32 *)v7[2];
  if ( v8 != nullptr && _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
    if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  operator delete(v7, 0x18u);
  v9 = a1[1];
  if ( v9 == 0 )
LABEL_29:
    std::_Throw_bad_weak_ptr();
  v10 = *(_DWORD *)(v9 + 8);
  do
  {
    if ( v10 == 0 )
      goto LABEL_29;
    v11 = v10;
    v10 = _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 8), v10 + 1, v10);
  }
  while ( v11 != v10 );
  v12.Ptr = (PVOID)*a1;
  v13 = (volatile signed __int32 *)a1[1];
  *a2 = 0;
  a2[1] = 0;
  v14 = *((_QWORD *)&v16 + 1);
  if ( *((_QWORD *)&v16 + 1) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v16 + 1) + 8LL));
    v14 = *((_QWORD *)&v16 + 1);
  }
  *a2 = v16;
  a2[1] = v14;
  a2[2] = 0;
  a2[3] = 0;
  if ( v13 != nullptr )
  {
    _InterlockedIncrement(v13 + 2);
    v14 = *((_QWORD *)&v16 + 1);
  }
  a2[2] = v12.Ptr;
  a2[3] = v13;
  if ( v13 != nullptr )
  {
    if ( _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
      if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
    }
    v14 = *((_QWORD *)&v16 + 1);
  }
  if ( v14 != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 8), 0xFFFFFFFF) == 1 )
  {
    (***((void (__fastcall ****)(_QWORD))&v16 + 1))(*((_QWORD *)&v16 + 1));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v16 + 1) + 12LL), 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v16 + 1) + 8LL))(*((_QWORD *)&v16 + 1));
  }
  *((_DWORD *)v4 + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v4);
  return a2;
}

