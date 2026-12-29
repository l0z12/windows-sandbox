// Binary: computestorage.dll
// Group:  Concurrency/details/Task_impl.c
// Functions: 2

// ==================== 0x180023e58: Concurrency::details::_Task_impl<uchar>::_Task_impl<uchar>(Concurrency::details::_CancellationTokenState *,Concurrency::scheduler_ptr) ====================
__int64 __fastcall Concurrency::details::_Task_impl<unsigned char>::_Task_impl<unsigned char>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v3; // rax
  volatile signed __int32 *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rdx
  volatile signed __int32 *v10; // rcx
  volatile signed __int32 *v11; // rdi

  v3 = a3[1];
  if ( v3 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  v7 = (volatile signed __int32 *)a3[1];
  v8 = *a3;
  v9 = a3[2];
  *(_QWORD *)a1 = &Concurrency::details::_Task_impl_base::`vftable';
  *(_QWORD *)(a1 + 16) = 0;
  v10 = v7 + 2;
  *(_QWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_WORD *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 32) = 2;
  *(_QWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 56) = -1;
  *(_DWORD *)(a1 + 60) = 0;
  *(_QWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 80) = 0;
  if ( v7 != nullptr )
    _InterlockedIncrement(v10);
  *(_QWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 160) = 2;
  *(_QWORD *)(a1 + 168) = 0;
  *(_QWORD *)(a1 + 176) = 0;
  *(_DWORD *)(a1 + 184) = -1;
  *(_DWORD *)(a1 + 188) = 0;
  *(_QWORD *)(a1 + 192) = 0;
  *(_QWORD *)(a1 + 200) = 0;
  if ( v7 != nullptr )
    _InterlockedIncrement(v10);
  *(_QWORD *)(a1 + 192) = v8;
  *(_QWORD *)(a1 + 200) = v7;
  *(_QWORD *)(a1 + 208) = v9;
  *(_DWORD *)(a1 + 216) = 0;
  if ( v7 != nullptr && _InterlockedExchangeAdd(v10, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
    if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  *(_QWORD *)(a1 + 232) = 0;
  *(_QWORD *)(a1 + 240) = 0;
  *(_QWORD *)(a1 + 248) = 0;
  *(_QWORD *)(a1 + 224) = 0;
  *(_QWORD *)(a1 + 256) = a1;
  *(_WORD *)(a1 + 264) = 0;
  *(_QWORD *)(a1 + 72) = a2;
  if ( a2 != 2 )
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 8));
  if ( v7 != nullptr && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
    if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  *(_QWORD *)a1 = &Concurrency::details::_Task_impl<unsigned char>::`vftable';
  *(_QWORD *)(a1 + 336) = 0;
  v11 = (volatile signed __int32 *)a3[1];
  if ( v11 != nullptr && _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
    if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
  }
  return a1;
}

// ==================== 0x1800248f0: Concurrency::details::_Task_impl<uchar>::~_Task_impl<uchar>(void) ====================
void __fastcall Concurrency::details::_Task_impl<unsigned char>::~_Task_impl<unsigned char>(
        Concurrency::details::_Task_impl<unsigned char> *this)
{
  struct Concurrency::details::_CancellationTokenRegistration *v2; // rdx
  volatile signed __int32 *v3; // rcx
  __int64 v4; // rcx

  *(_QWORD *)this = &Concurrency::details::_Task_impl<unsigned char>::`vftable';
  v2 = *((struct Concurrency::details::_CancellationTokenRegistration **)this + 10);
  if ( v2 != nullptr )
  {
    Concurrency::details::_CancellationTokenState::_DeregisterCallback(
      *((Concurrency::details::_CancellationTokenState **)this + 9),
      v2);
    v3 = *((volatile signed __int32 **)this + 10);
    if ( _InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
    *((_QWORD *)this + 10) = 0;
  }
  v4 = *((_QWORD *)this + 42);
  if ( v4 != 0 )
  {
    LOBYTE(v2) = v4 != (_QWORD)this + 280;
    (*(void (__fastcall **)(__int64, struct Concurrency::details::_CancellationTokenRegistration *))(*(_QWORD *)v4 + 32LL))(
      v4,
      v2);
    *((_QWORD *)this + 42) = 0;
  }
  Concurrency::details::_Task_impl_base::~_Task_impl_base(this);
}

