// Binary: vmchipset.dll
// Group:  Vml/VmOrderedDispatcher.c
// Functions: 1

// ==================== 0x18004f0d0: Vml::VmOrderedDispatcher::DequeueFirstEntry(void) ====================
std::unique_ptr<class Vml::VmDispatchContext, struct std::default_delete<class Vml::VmDispatchContext>> *__fastcall Vml::VmOrderedDispatcher::DequeueFirstEntry(
        union _SLIST_HEADER *a1,
        std::unique_ptr<class Vml::VmDispatchContext, struct std::default_delete<class Vml::VmDispatchContext>> *a2)
{
  union _SLIST_HEADER *v2; // rsi
  PSLIST_ENTRY v5; // rax
  __int64 v6; // rcx
  struct _SLIST_ENTRY *Next; // rbx
  struct std::unique_ptr<class Vml::VmDispatchContext, struct std::default_delete<class Vml::VmDispatchContext>> *v8; // rax
  char v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1 + 2;
  *(_QWORD *)a2 = 0;
  Vml::VmOrderedDispatcher::PopContext(a1, a2, &a1[2]);
  if ( *(_QWORD *)a2 == 0 )
  {
    v5 = InterlockedFlushSList(a1 + 1);
    if ( v5 != nullptr )
    {
      do
      {
        Next = v5->Next;
        InterlockedPushEntrySList(v2, v5);
        v5 = Next;
      }
      while ( Next != nullptr );
    }
    v8 = (struct std::unique_ptr<class Vml::VmDispatchContext, struct std::default_delete<class Vml::VmDispatchContext>> *)Vml::VmOrderedDispatcher::PopContext(v6, &v10, v2);
    std::unique_ptr<Vml::VmDispatchContext>::operator=<std::default_delete<Vml::VmDispatchContext>,0>(a2, v8);
    std::unique_ptr<IBiosNvramRepository>::~unique_ptr<IBiosNvramRepository>((std::unique_ptr<struct IBiosNvramRepository, struct std::default_delete<struct IBiosNvramRepository>> *)&v10);
  }
  return a2;
}

