// Binary: vmrdvcore.dll
// Group:  Queue/CTPtrQueue.c
// Functions: 2

// ==================== 0x180004450: Queue::CTPtrQueue<CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::CRdvVmDataBlock>::Clear(void) ====================
void __fastcall Queue::CTPtrQueue<CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>>::CRdvVmDataBlock>::Clear(
        Queue::CTPtrQueue<class CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest, 0>>::CRdvVmDataBlock> *this)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx
  _QWORD **v3; // r14
  int v4; // ebp
  _QWORD *v5; // rcx
  _QWORD *v6; // rdi
  void *v7; // rcx

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 32);
  v3 = (_QWORD **)((char *)this + 8);
  while ( 1 )
  {
    v4 = 0;
    EnterCriticalSection(v2);
    v5 = *v3;
    v6 = nullptr;
    if ( *v3 != nullptr )
    {
      v6 = (_QWORD *)v5[1];
      *v3 = (_QWORD *)*v5;
      operator delete(v5);
      if ( *v3 == nullptr )
        *((_QWORD *)this + 3) = v3;
    }
    else
    {
      v4 = 1;
    }
    if ( v2 != nullptr )
      LeaveCriticalSection(v2);
    if ( v4 != 0 )
      break;
    if ( v6 != nullptr )
    {
      v7 = (void *)v6[2];
      *v6 = &CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::CRdvVmDataBlock::`vftable';
      operator delete[](v7);
      operator delete(v6);
    }
  }
}

// ==================== 0x180004f28: Queue::CTPtrQueue<CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::CRdvVmDataBlock>::Enqueue(CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::CRdvVmDataBlock *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Queue::CTPtrQueue<CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::CRdvVmDataBlock>::Enqueue(
        Queue::CTPtrQueue<class CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest, 0>>::CRdvVmDataBlock> *this,
        struct CTRdvVmChannelBaseInternal<class Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest, 0>>::CRdvVmDataBlock *a2)
{
  unsigned int v4; // esi
  struct _RTL_CRITICAL_SECTION *v5; // rbx
  _QWORD **v7; // rax

  v4 = 0;
  v5 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  if ( a2 != nullptr )
  {
    **((_QWORD **)this + 3) = operator new(0x10u);
    v7 = *((_QWORD ***)this + 3);
    if ( *v7 != nullptr )
    {
      **v7 = 0;
      *(_QWORD *)(**((_QWORD **)this + 3) + 8LL) = a2;
      *((_QWORD *)this + 3) = **((_QWORD **)this + 3);
    }
    else
    {
      v4 = 0x8007000E;
    }
    if ( v5 != nullptr )
      LeaveCriticalSection(v5);
    return v4;
  }
  else
  {
    if ( v5 != nullptr )
      LeaveCriticalSection(v5);
    return 2147942487LL;
  }
}

