// Binary: VmComputeAgent.exe
// Group:  ComputeService/ThreadErrorRecordCache.c
// Functions: 1

// ==================== 0x140051218: ComputeService::ThreadErrorRecordCache::~ThreadErrorRecordCache(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall ComputeService::ThreadErrorRecordCache::~ThreadErrorRecordCache(
        ComputeService::ThreadErrorRecordCache *this)
{
  wil::details::ThreadFailureCallbackHolder *v2; // rcx

  v2 = (ComputeService::ThreadErrorRecordCache *)((char *)this + 32);
  if ( *((_DWORD *)v2 + 6) != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching(v2);
  std::vector<Compute::Containers::BridgeMessage::ErrorRecord>::_Tidy((ComputeService::ThreadErrorRecordCache *)((char *)this + 8));
}

