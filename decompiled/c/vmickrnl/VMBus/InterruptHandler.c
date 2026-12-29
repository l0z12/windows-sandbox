// Binary: vmickrnl.dll
// Group:  VMBus/InterruptHandler.c
// Functions: 2

// ==================== 0x18000e4b0: VMBus::InterruptHandler::WaitCallback<<lambda_00677d3eac670c1c00a5e986af5e54d9> > ====================
void __fastcall VMBus::InterruptHandler::WaitCallback<<lambda_00677d3eac670c1c00a5e986af5e54d9> >(
        PTP_CALLBACK_INSTANCE Instance,
        VDevVmbusChannel **Context,
        PTP_WAIT Wait,
        TP_WAIT_RESULT WaitResult)
{
  VDevVmbusChannel::InterruptArrived(*Context);
}

// ==================== 0x18000e868: VMBus::InterruptHandler::~InterruptHandler(void) ====================
void __fastcall VMBus::InterruptHandler::~InterruptHandler(VMBus::InterruptHandler *this)
{
  struct _TP_WAIT *v1; // rbx
  volatile signed __int32 *v3; // rbx

  v1 = *((struct _TP_WAIT **)this + 3);
  if ( v1 != nullptr )
  {
    SetThreadpoolWait(*((PTP_WAIT *)this + 3), nullptr, nullptr);
    WaitForThreadpoolWaitCallbacks(v1, true);
    CloseThreadpoolWait(v1);
  }
  v3 = *((volatile signed __int32 **)this + 2);
  if ( v3 != nullptr && _InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
    if ( _InterlockedDecrement(v3 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  }
}

