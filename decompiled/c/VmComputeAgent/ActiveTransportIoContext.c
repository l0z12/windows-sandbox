// Binary: VmComputeAgent.exe
// Group:  ActiveTransportIoContext.c
// Functions: 1

// ==================== 0x1400509dc: ActiveTransportIoContext::~ActiveTransportIoContext(void) ====================
void __fastcall ActiveTransportIoContext::~ActiveTransportIoContext(ActiveTransportIoContext *this)
{
  __int64 v2; // rbx
  _QWORD *v3; // rax
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rbx

  if ( *(_QWORD *)this != 0 )
  {
    v2 = *((_QWORD *)this + 2);
    AcquireSRWLockExclusive((PSRWLOCK)(v2 + 16));
    *(_DWORD *)(v2 + 24) = GetCurrentThreadId();
    TransportIoContext::Clear(*(TransportIoContext **)this);
    v3 = operator new(0x18u);
    v3[1] = 0;
    v3[2] = 0;
    v3[1] = *(_QWORD *)this;
    v3[2] = *((_QWORD *)this + 1);
    *(_QWORD *)this = 0;
    *((_QWORD *)this + 1) = 0;
    *v3 = *(_QWORD *)(v2 + 40);
    *(_QWORD *)(v2 + 40) = v3;
    WakeConditionVariable((PCONDITION_VARIABLE)(v2 + 32));
    *(_DWORD *)(v2 + 24) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)(v2 + 16));
  }
  v4 = *((volatile signed __int32 **)this + 3);
  if ( v4 != nullptr && _InterlockedDecrement(v4 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
    if ( _InterlockedDecrement(v4 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  v5 = *((volatile signed __int32 **)this + 1);
  if ( v5 != nullptr && _InterlockedDecrement(v5 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
    if ( _InterlockedDecrement(v5 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
  }
}

