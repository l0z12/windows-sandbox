// Binary: computestorage.dll
// Group:  Concurrency/details/CancellationTokenState.c
// Functions: 1

// ==================== 0x1800271f8: Concurrency::details::_CancellationTokenState::_DeregisterCallback(Concurrency::details::_CancellationTokenRegistration *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_CancellationTokenState::_DeregisterCallback(
        Concurrency::details::_CancellationTokenState *this,
        struct Concurrency::details::_CancellationTokenRegistration *a2)
{
  char v4; // r15
  char *v5; // rbx
  _DWORD *v6; // rsi
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  bool v10; // zf
  unsigned __int32 v11; // eax
  char *v12; // [rsp+28h] [rbp-30h]

  v4 = 0;
  v5 = (char *)this + 24;
  v12 = (char *)this + 24;
  if ( (unsigned int)mtx_do_lock((char *)this + 24) != 0 )
    goto LABEL_34;
  v6 = v5 + 28;
  if ( *((_DWORD *)v5 + 7) == 0x7FFFFFFF )
  {
    *v6 = 2147483646;
    goto LABEL_36;
  }
  v7 = *((_QWORD **)this + 7);
  if ( v7 != nullptr )
  {
    v8 = nullptr;
    while ( 1 )
    {
      v9 = v7[1];
      if ( (struct Concurrency::details::_CancellationTokenRegistration *)*v7 == a2 )
        break;
      v8 = v7;
      v7 = (_QWORD *)v7[1];
      if ( v9 == 0 )
        goto LABEL_15;
    }
    if ( v8 != nullptr )
      v8[1] = v9;
    else
      *((_QWORD *)this + 7) = v9;
    if ( v7[1] == 0 )
      *((_QWORD *)this + 8) = v8;
    operator delete(v7, 0x10u);
LABEL_15:
    _InterlockedExchange((volatile __int32 *)a2 + 4, 2);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)a2 + 2, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(struct Concurrency::details::_CancellationTokenRegistration *))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = v12;
  }
  else
  {
    v4 = 1;
  }
  v10 = (*v6)-- == 1;
  if ( v10 )
  {
    *((_DWORD *)v5 + 6) = -1;
    ReleaseSRWLockExclusive((PSRWLOCK)v5 + 2);
  }
  if ( v4 != 0 )
  {
    v11 = _InterlockedCompareExchange((volatile signed __int32 *)a2 + 4, 1, 0);
    if ( v11 >= 2
      && v11 - 2 >= 2
      && v11 != GetCurrentThreadId()
      && _InterlockedExchange((volatile __int32 *)a2 + 4, 2) != 3 )
    {
      if ( (unsigned int)mtx_do_lock((char *)a2 + 96) == 0 )
      {
        if ( *((_DWORD *)a2 + 31) == 0x7FFFFFFF )
        {
          *((_DWORD *)a2 + 31) = 2147483646;
LABEL_36:
          std::_Throw_Cpp_error(6);
        }
        while ( *((_BYTE *)a2 + 128) == 0 )
          Cnd_wait(
            (struct Concurrency::details::_CancellationTokenRegistration *)((char *)a2 + 24),
            (struct Concurrency::details::_CancellationTokenRegistration *)((char *)a2 + 96));
        v10 = (*((_DWORD *)a2 + 31))-- == 1;
        if ( v10 )
        {
          *((_DWORD *)a2 + 30) = -1;
          ReleaseSRWLockExclusive((PSRWLOCK)a2 + 14);
        }
        return;
      }
LABEL_34:
      std::_Throw_Cpp_error(5);
    }
  }
}

