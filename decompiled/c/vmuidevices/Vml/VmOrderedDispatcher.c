// Binary: vmuidevices.dll
// Group:  Vml/VmOrderedDispatcher.c
// Functions: 4

// ==================== 0x1800033d0: Vml::VmOrderedDispatcher::ProcessQueue(void) ====================
void __fastcall Vml::VmOrderedDispatcher::ProcessQueue(Vml::VmOrderedDispatcher *this)
{
  Vml::VmDispatchContext **v2; // rax
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  do
  {
    *((_DWORD *)this + 23) = GetCurrentThreadId();
    v2 = (Vml::VmDispatchContext **)Vml::VmOrderedDispatcher::DequeueFirstEntry(this, &v3);
    Vml::VmDispatchContext::Invoke(*v2);
    if ( v3 != 0 )
      std::default_delete<Vml::VmDispatchContext>::operator()();
    Vml::VmDelegate::CompleteDispatch();
    *((_DWORD *)this + 23) = 0;
  }
  while ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 22, 0xFFFFFFFF) != 1 );
}

// ==================== 0x1800034c0: Vml::VmOrderedDispatcher::DequeueFirstEntry(void) ====================
std::unique_ptr<class Vml::VmDispatchContext, struct std::default_delete<class Vml::VmDispatchContext>> *__fastcall Vml::VmOrderedDispatcher::DequeueFirstEntry(
        union _SLIST_HEADER *a1,
        std::unique_ptr<class Vml::VmDispatchContext, struct std::default_delete<class Vml::VmDispatchContext>> *a2)
{
  union _SLIST_HEADER *v2; // rsi
  PSLIST_ENTRY v5; // rax
  PSLIST_ENTRY v6; // rdx
  PSLIST_ENTRY v7; // rax
  struct _SLIST_ENTRY *Next; // rbx
  PSLIST_ENTRY v9; // rax
  PSLIST_ENTRY v10; // rcx
  PSLIST_ENTRY v12[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = a1 + 2;
  *(_QWORD *)a2 = 0;
  v5 = InterlockedPopEntrySList(a1 + 2);
  v6 = v5 - 2;
  if ( v5 == nullptr )
    v6 = nullptr;
  *(_QWORD *)a2 = v6;
  if ( v6 == nullptr )
  {
    v7 = InterlockedFlushSList(a1 + 1);
    if ( v7 != nullptr )
    {
      do
      {
        Next = v7->Next;
        InterlockedPushEntrySList(v2, v7);
        v7 = Next;
      }
      while ( Next != nullptr );
    }
    v9 = InterlockedPopEntrySList(v2);
    v10 = v9 - 2;
    if ( v9 == nullptr )
      v10 = nullptr;
    v12[0] = v10;
    std::unique_ptr<Vml::VmDispatchContext>::operator=<std::default_delete<Vml::VmDispatchContext>,0>(
      a2,
      (struct std::unique_ptr<class Vml::VmDispatchContext, struct std::default_delete<class Vml::VmDispatchContext>> *)v12);
    if ( v12[0] != nullptr )
      std::default_delete<Vml::VmDispatchContext>::operator()();
  }
  return a2;
}

// ==================== 0x1800062c0: Vml::VmOrderedDispatcher::FastDispatch(Vml::VmDelegate *,void *) ====================
// Hidden C++ exception states: #wind=2
void __fastcall Vml::VmOrderedDispatcher::FastDispatch(
        Vml::VmOrderedDispatcher *this,
        struct Vml::VmDelegate *a2,
        void *a3)
{
  void (__fastcall *v5)(Vml::VmOrderedDispatcher *, _QWORD *); // rsi
  void *v6; // rbx
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF

  v5 = *(void (__fastcall **)(Vml::VmOrderedDispatcher *, _QWORD *))(*(_QWORD *)this + 24LL);
  v6 = operator new(0x50u);
  memset_0(v6, 0, 0x50u);
  v7[1] = 0;
  v7[0] = Vml::VmDispatchContextWithParams<void,>::VmDispatchContextWithParams<void,>(
            (Vml::VmDispatchContextWithParams<void, > *)v6,
            a2);
  v5(this, v7);
}

// ==================== 0x180026210: [thunk]:Vml::VmOrderedDispatcher::QuiesceSelf`vtordisp{4294967292,128}' (void) ====================
void __fastcall Vml::VmOrderedDispatcher::QuiesceSelf(__int64 a1)
{
  RdpEncoder::OnInvalidRect((RdpEncoder *)(a1 - *(int *)(a1 - 4) - 128));
}

