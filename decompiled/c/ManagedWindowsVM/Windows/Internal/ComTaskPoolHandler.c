// Binary: ManagedWindowsVM.exe
// Group:  Windows/Internal/ComTaskPoolHandler.c
// Functions: 1

// ==================== 0x140013e34: Windows::Internal::ComTaskPoolHandler::FireCompletion(Windows::Internal::IAsyncFireCompletion *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPoolHandler::FireCompletion(
        Windows::Internal::ComTaskPoolHandler *this,
        struct Windows::Internal::IAsyncFireCompletion *a2)
{
  unsigned int v3; // ebx
  __int64 *ThreadLocalStoragePointer; // rax
  __int64 v5; // r15
  struct Windows::Internal::IAsyncFireCompletion *v6; // r14
  _BYTE *v7; // rax
  _BYTE *v8; // rsi
  DWORD CurrentThreadId; // eax
  int v10; // ebp
  bool v11; // bp
  char v13; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0;
  ThreadLocalStoragePointer = (__int64 *)NtCurrentTeb()->ThreadLocalStoragePointer;
  v5 = *ThreadLocalStoragePointer;
  if ( *(int *)(*ThreadLocalStoragePointer + 4) <= 4 )
    goto LABEL_20;
  if ( a2 != nullptr )
    (*(void (__fastcall **)(struct Windows::Internal::IAsyncFireCompletion *))(*(_QWORD *)a2 + 8LL))(a2);
  v6 = a2;
  if ( a2 != nullptr )
    (*(void (__fastcall **)(struct Windows::Internal::IAsyncFireCompletion *))(*(_QWORD *)a2 + 8LL))(a2);
  v7 = operator new(0x18u, (const std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 != nullptr )
  {
    *((_DWORD *)v7 + 3) = 1;
    *(_QWORD *)v7 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
      (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *((_QWORD *)v8 + 2) = 0;
    if ( v8 + 16 != &v13 )
    {
      *((_QWORD *)v8 + 2) = a2;
      v6 = nullptr;
    }
    *(_QWORD *)v8 = &Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_c2fd7731c5ae0d37e65ea73be67c0f1b>>::`vftable';
  }
  else
  {
    v8 = nullptr;
  }
  CurrentThreadId = GetCurrentThreadId();
  v10 = SHTaskPoolQueueTask(3, 0, CurrentThreadId, 0, v8, 0);
  if ( v8 != nullptr )
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v8 + 16LL))(v8);
  v11 = v10 >= 0;
  if ( v6 != nullptr )
    (*(void (__fastcall **)(struct Windows::Internal::IAsyncFireCompletion *))(*(_QWORD *)v6 + 16LL))(v6);
  if ( a2 != nullptr )
    (*(void (__fastcall **)(struct Windows::Internal::IAsyncFireCompletion *))(*(_QWORD *)a2 + 16LL))(a2);
  if ( !v11 )
  {
LABEL_20:
    ++*(_DWORD *)(v5 + 4);
    v3 = (*(__int64 (__fastcall **)(struct Windows::Internal::IAsyncFireCompletion *))(*(_QWORD *)a2 + 24LL))(a2);
    --*(_DWORD *)(v5 + 4);
  }
  return v3;
}

