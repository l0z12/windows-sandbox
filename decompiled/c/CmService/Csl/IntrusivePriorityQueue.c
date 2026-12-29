// Binary: CmService.dll
// Group:  Csl/IntrusivePriorityQueue.c
// Functions: 2

// ==================== 0x1800795c8: Csl::IntrusivePriorityQueue<Container::Manager::Core::Details::ContainerMemoryContext,0,&Container::Manager::Core::Details::MemoryManager::CompareContainerMemoryContexts(Container::Manager::Core::Details::ContainerMemoryContext const &,Container::Manager::Core::Details::ContainerMemoryContext const &)>::CompareNodes(void *,_RTL_BALANCED_NODE *) ====================
// attributes: thunk
static __int64 __fastcall Csl::IntrusivePriorityQueue<Container::Manager::Core::Details::ContainerMemoryContext,0,&private: static long Container::Manager::Core::Details::MemoryManager::CompareContainerMemoryContexts(Container::Manager::Core::Details::ContainerMemoryContext const &,Container::Manager::Core::Details::ContainerMemoryContext const &)>::CompareNodes(
        const Container::Manager::Core::Details::ContainerMemoryContext *a1,
        _RTL_BALANCED_NODE *a2)
{
  return Container::Manager::Core::Details::MemoryManager::CompareContainerMemoryContexts(
           a1,
           (const Container::Manager::Core::Details::ContainerMemoryContext *)a2);
}

// ==================== 0x18007afb0: Csl::IntrusivePriorityQueue<Container::Manager::Core::Details::ContainerMemoryContext,0,&Container::Manager::Core::Details::MemoryManager::CompareContainerMemoryContexts(Container::Manager::Core::Details::ContainerMemoryContext const &,Container::Manager::Core::Details::ContainerMemoryContext const &)>::Push(Container::Manager::Core::Details::ContainerMemoryContext &) ====================
void __fastcall Csl::IntrusivePriorityQueue<Container::Manager::Core::Details::ContainerMemoryContext,0,&private: static long Container::Manager::Core::Details::MemoryManager::CompareContainerMemoryContexts(Container::Manager::Core::Details::ContainerMemoryContext const &,Container::Manager::Core::Details::ContainerMemoryContext const &)>::Push(
        unsigned __int64 this,
        Container::Manager::Core::Details::ContainerMemoryContext *a2,
        __int64 a3)
{
  int v5; // ebp
  char v6; // bl
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rax

  v5 = *(_BYTE *)(this + 8) & 1;
  v6 = 0;
  v7 = *(_QWORD *)this;
  if ( (*(_BYTE *)(this + 8) & 1) != 0 )
  {
    if ( v7 == 0 )
      goto LABEL_11;
    v7 ^= this;
  }
  if ( v7 != 0 )
  {
    while ( 1 )
    {
      if ( (int)Csl::IntrusivePriorityQueue<Container::Manager::Core::Details::ContainerMemoryContext,0,&private: static long Container::Manager::Core::Details::MemoryManager::CompareContainerMemoryContexts(Container::Manager::Core::Details::ContainerMemoryContext const &,Container::Manager::Core::Details::ContainerMemoryContext const &)>::CompareNodes(
                  a2,
                  (_RTL_BALANCED_NODE *)v7) < 0 )
      {
        v8 = *(_QWORD *)v7;
        if ( v5 != 0 )
        {
          if ( v8 == 0 )
            break;
          v8 ^= v7;
        }
        if ( v8 == 0 )
          break;
      }
      else
      {
        v8 = *(_QWORD *)(v7 + 8);
        if ( v5 != 0 )
        {
          if ( v8 == 0 )
            goto LABEL_10;
          v8 ^= v7;
        }
        if ( v8 == 0 )
        {
LABEL_10:
          v6 = 1;
          break;
        }
      }
      v7 = v8;
    }
  }
LABEL_11:
  LOBYTE(a3) = v6;
  RtlRbInsertNodeEx(this, v7, a3, a2);
}

