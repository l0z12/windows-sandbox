// Binary: VmComputeAgent.exe
// Group:  ComputeService/Management/VmHostedComputeSystemState.c
// Functions: 2

// ==================== 0x14002c6b4: ComputeService::Management::VmHostedComputeSystemState::VmHostedComputeSystemState(void) ====================
// Hidden C++ exception states: #wind=6
ComputeService::Management::VmHostedComputeSystemState *__fastcall ComputeService::Management::VmHostedComputeSystemState::VmHostedComputeSystemState(
        ComputeService::Management::VmHostedComputeSystemState *this)
{
  _QWORD *v2; // rax

  *(_QWORD *)this = &ComputeService::Management::ComputeSystemState::`vftable';
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_BYTE *)this + 88) = 0;
  *((_QWORD *)this + 12) = 0;
  *((_QWORD *)this + 13) = 0;
  std::make_shared<ComputeService::Management::CancellationProvider,>((ComputeService::Management::VmHostedComputeSystemState *)((char *)this + 112));
  *((_QWORD *)this + 16) = 0;
  *((_QWORD *)this + 17) = 0;
  *((_OWORD *)this + 9) = 0;
  *((_QWORD *)this + 20) = 0;
  *((_QWORD *)this + 21) = 7;
  *((_WORD *)this + 72) = 0;
  *((_BYTE *)this + 176) = 0;
  *((_QWORD *)this + 23) = 0;
  *((_DWORD *)this + 48) = 0;
  *((_QWORD *)this + 25) = 0;
  *((_QWORD *)this + 26) = 0;
  *((_QWORD *)this + 27) = 0;
  v2 = operator new(0x48u);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *((_QWORD *)this + 26) = v2;
  *((_QWORD *)this + 28) = 0;
  *((_QWORD *)this + 29) = 0;
  *((_QWORD *)this + 30) = 0;
  *((_DWORD *)this + 62) = 1;
  *((_QWORD *)this + 32) = 0;
  *((_QWORD *)this + 33) = 0;
  *((_QWORD *)this + 34) = 0;
  *((_BYTE *)this + 280) = 0;
  *((_DWORD *)this + 72) = 0;
  *((_DWORD *)this + 73) = -1;
  *((_QWORD *)this + 37) = 0;
  *((_QWORD *)this + 38) = 0;
  *((_QWORD *)this + 39) = 0;
  *((_QWORD *)this + 40) = 0;
  memset_0((char *)this + 328, 0, 0x40u);
  *((_QWORD *)this + 42) = 0;
  *((_QWORD *)this + 43) = 0;
  *((_QWORD *)this + 44) = 0;
  *((_QWORD *)this + 45) = 0;
  *((_QWORD *)this + 46) = 0;
  *((_QWORD *)this + 47) = 0;
  *((_QWORD *)this + 48) = 0;
  *((_QWORD *)this + 49) = 0;
  *((_BYTE *)this + 400) = 0;
  *(_QWORD *)this = &ComputeService::Management::VmHostedComputeSystemState::`vftable';
  *((_QWORD *)this + 51) = -1;
  return this;
}

// ==================== 0x14002eacc: ComputeService::Management::VmHostedComputeSystemState::~VmHostedComputeSystemState(void) ====================
void __fastcall ComputeService::Management::VmHostedComputeSystemState::~VmHostedComputeSystemState(
        ComputeService::Management::VmHostedComputeSystemState *this)
{
  char *v2; // rcx
  volatile signed __int32 *v3; // rcx
  __int64 v4; // rdx
  char *v5; // rcx
  RPC_BINDING_HANDLE Binding; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((char **)this + 51);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  std::vector<ComputeService::Management::ComputeSystemNotificationInfo>::_Tidy((ComputeService::Management::VmHostedComputeSystemState *)((char *)this + 368));
  std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((ComputeService::Management::VmHostedComputeSystemState *)((char *)this + 344));
  v3 = *((volatile signed __int32 **)this + 40);
  if ( v3 != nullptr && _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  if ( *((_QWORD *)this + 28) != 0 )
  {
    Binding = *((RPC_BINDING_HANDLE *)this + 28);
    RpcBindingFree(&Binding);
  }
  std::map<unsigned long,ComputeService::Management::ProcessState>::~map<unsigned long,ComputeService::Management::ProcessState>((ComputeService::Management::VmHostedComputeSystemState *)((char *)this + 208));
  if ( *((_QWORD *)this + 23) != 0 )
  {
    Binding = *((RPC_BINDING_HANDLE *)this + 23);
    RpcBindingFree(&Binding);
  }
  std::wstring::~wstring((ComputeService::Management::VmHostedComputeSystemState *)((char *)this + 144));
  if ( *((_QWORD *)this + 17) != 0 )
    WcReleaseContainerTerminationNotification();
  v5 = *((char **)this + 16);
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
  ComputeService::Management::ComputeSystemState::~ComputeSystemState(this, v4);
}

