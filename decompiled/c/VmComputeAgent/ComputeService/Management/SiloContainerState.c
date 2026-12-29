// Binary: VmComputeAgent.exe
// Group:  ComputeService/Management/SiloContainerState.c
// Functions: 2

// ==================== 0x14002c4c4: ComputeService::Management::SiloContainerState::SiloContainerState(void) ====================
// Hidden C++ exception states: #wind=7
ComputeService::Management::SiloContainerState *__fastcall ComputeService::Management::SiloContainerState::SiloContainerState(
        ComputeService::Management::SiloContainerState *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rax

  *(_QWORD *)this = &ComputeService::Management::ComputeSystemState::`vftable';
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_BYTE *)this + 88) = 0;
  *((_QWORD *)this + 12) = 0;
  *((_QWORD *)this + 13) = 0;
  std::make_shared<ComputeService::Management::CancellationProvider,>((ComputeService::Management::SiloContainerState *)((char *)this + 112));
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
  v2 = operator new(0x48u);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *((_QWORD *)this + 25) = v2;
  *((_QWORD *)this + 27) = 0;
  *((_QWORD *)this + 28) = 0;
  *((_QWORD *)this + 29) = 0;
  *((_QWORD *)this + 30) = 0;
  v3 = operator new(0x48u);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *((_QWORD *)this + 29) = v3;
  *((_QWORD *)this + 31) = 0;
  *((_QWORD *)this + 32) = 0;
  *((_QWORD *)this + 33) = 0;
  *((_DWORD *)this + 68) = 1;
  *((_QWORD *)this + 35) = 0;
  *((_QWORD *)this + 36) = 0;
  *((_QWORD *)this + 37) = 0;
  *((_BYTE *)this + 304) = 0;
  *((_DWORD *)this + 78) = 0;
  *((_DWORD *)this + 79) = -1;
  *((_QWORD *)this + 40) = 0;
  *((_QWORD *)this + 41) = 0;
  *((_QWORD *)this + 42) = 0;
  *((_QWORD *)this + 43) = 0;
  memset_0((char *)this + 352, 0, 0x40u);
  *((_QWORD *)this + 45) = 0;
  *((_QWORD *)this + 46) = 0;
  *((_QWORD *)this + 47) = 0;
  *((_QWORD *)this + 48) = 0;
  *((_QWORD *)this + 49) = 0;
  *((_QWORD *)this + 50) = 0;
  *((_QWORD *)this + 51) = 0;
  *((_QWORD *)this + 52) = 0;
  *((_BYTE *)this + 424) = 0;
  *(_QWORD *)this = &ComputeService::Management::SiloContainerState::`vftable';
  *((_QWORD *)this + 54) = 0;
  *((_QWORD *)this + 55) = 0;
  *((_QWORD *)this + 56) = 0;
  *((_QWORD *)this + 57) = 0;
  *((_QWORD *)this + 58) = -1;
  *((_WORD *)this + 236) = 0;
  return this;
}

// ==================== 0x14002e97c: ComputeService::Management::SiloContainerState::~SiloContainerState(void) ====================
void __fastcall ComputeService::Management::SiloContainerState::~SiloContainerState(
        ComputeService::Management::SiloContainerState *this)
{
  char *v2; // rcx
  volatile signed __int32 *v3; // rcx
  __int64 v4; // rdx
  char *v5; // rcx
  RPC_BINDING_HANDLE Binding; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((char **)this + 58);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  std::vector<Schema::Containers::Resources::MappedDirectory>::_Tidy((ComputeService::Management::SiloContainerState *)((char *)this + 432));
  std::vector<ComputeService::Management::ComputeSystemNotificationInfo>::_Tidy((ComputeService::Management::SiloContainerState *)((char *)this + 392));
  std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((ComputeService::Management::SiloContainerState *)((char *)this + 368));
  v3 = *((volatile signed __int32 **)this + 43);
  if ( v3 != nullptr && _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  if ( *((_QWORD *)this + 31) != 0 )
  {
    Binding = *((RPC_BINDING_HANDLE *)this + 31);
    RpcBindingFree(&Binding);
  }
  std::map<unsigned long,ComputeService::Management::ProcessState>::~map<unsigned long,ComputeService::Management::ProcessState>((ComputeService::Management::SiloContainerState *)((char *)this + 232));
  std::map<unsigned long,ComputeService::ContainerProcess::Process>::~map<unsigned long,ComputeService::ContainerProcess::Process>((ComputeService::Management::SiloContainerState *)((char *)this + 200));
  if ( *((_QWORD *)this + 23) != 0 )
  {
    Binding = *((RPC_BINDING_HANDLE *)this + 23);
    RpcBindingFree(&Binding);
  }
  std::wstring::~wstring((ComputeService::Management::SiloContainerState *)((char *)this + 144));
  if ( *((_QWORD *)this + 17) != 0 )
    WcReleaseContainerTerminationNotification();
  v5 = *((char **)this + 16);
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
  ComputeService::Management::ComputeSystemState::~ComputeSystemState(this, v4);
}

