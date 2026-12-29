// Binary: vmuidevices.dll
// Group:  SynthRdpDataChannel/TimerHandler.c
// Functions: 4

// ==================== 0x18000e160: SynthRdpDataChannel::TimerHandler::Release(void) ====================
unsigned int __fastcall SynthRdpDataChannel::TimerHandler::Release(SynthRdpDataChannel::TimerHandler *this)
{
  __int64 v1; // rdx
  Vml::VmComClassObject<VideoSynthDevice> *v2; // rcx

  v1 = *((_QWORD *)this - 1);
  v2 = (SynthRdpDataChannel::TimerHandler *)((char *)this - 24);
  if ( v1 != 0 )
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  else
    return Vml::VmComClassObject<VideoSynthDevice>::InnerRelease(v2);
}

// ==================== 0x18003d8a0: SynthRdpDataChannel::TimerHandler::InnerQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall SynthRdpDataChannel::TimerHandler::InnerQueryInterface(
        SynthRdpDataChannel::TimerHandler *this,
        const _GUID *a2,
        void **a3)
{
  __int64 v4; // rax
  __int64 v5; // rax

  if ( a3 == nullptr )
    return 2147500035LL;
  v4 = *(_QWORD *)&a2->Data1;
  if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u )
    v4 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
  if ( v4 != 0 )
  {
    v5 = *(_QWORD *)&a2->Data1 - 0x4C7EBB67FE96DE2ELL;
    if ( a2->Data1 == 0xFE96DE2E && a2->Data2 == 0xBB67u && a2->Data3 == 0x4C7Eu )
      v5 = *(_QWORD *)a2->Data4 + 0x540362F91C0CA07CLL;
    if ( v5 != 0 )
    {
      *a3 = nullptr;
      return 2147500034LL;
    }
    this = (SynthRdpDataChannel::TimerHandler *)(((unsigned __int64)this + 24) & -(__int64)(this != nullptr));
  }
  *a3 = this;
  if ( this == nullptr )
    return 2147500034LL;
  (*(void (__fastcall **)(SynthRdpDataChannel::TimerHandler *))(*(_QWORD *)this + 8LL))(this);
  return 0;
}

// ==================== 0x18003daf0: SynthRdpDataChannel::TimerHandler::OnTimerExpired(IVmTimer *) ====================
__int64 __fastcall SynthRdpDataChannel::TimerHandler::OnTimerExpired(SynthRdpDataChannel **this, struct IVmTimer *a2)
{
  SynthRdpDataChannel::CreateSessionWatchdogTimerCallBack(*(this + 1));
  return 0;
}

// ==================== 0x18003dbc0: SynthRdpDataChannel::TimerHandler::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall SynthRdpDataChannel::TimerHandler::QueryInterface(
        SynthRdpDataChannel::TimerHandler *this,
        const _GUID *a2,
        void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const _GUID *, void **); // r9
  SynthRdpDataChannel::TimerHandler *v4; // rcx

  v3 = *((__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))this - 1);
  v4 = (SynthRdpDataChannel::TimerHandler *)((char *)this - 24);
  if ( v3 != nullptr )
    return (**v3)(v3, a2, a3);
  else
    return SynthRdpDataChannel::TimerHandler::InnerQueryInterface(v4, a2, a3);
}

