// Binary: VmComputeAgent.exe
// Group:  ComputeService/Diagnostics/SystemEntry.c
// Functions: 1

// ==================== 0x140065478: ComputeService::Diagnostics::SystemEntry::~SystemEntry(void) ====================
void __fastcall ComputeService::Diagnostics::SystemEntry::~SystemEntry(PSRWLOCK *this)
{
  PSRWLOCK v2; // rbx
  std::shared_ptr<class ComputeService::Diagnostics::SystemEntryInner> *Ptr; // rdx
  std::shared_ptr<class ComputeService::Diagnostics::SystemEntryInner> *i; // r8
  volatile signed __int32 *v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rax
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rbx
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  char v11[24]; // [rsp+30h] [rbp-18h] BYREF

  v2 = *this;
  AcquireSRWLockExclusive(*this);
  Ptr = (std::shared_ptr<class ComputeService::Diagnostics::SystemEntryInner> *)v2[2].Ptr;
  for ( i = (std::shared_ptr<class ComputeService::Diagnostics::SystemEntryInner> *)v2[1].Ptr;
        i != Ptr;
        i = (std::shared_ptr<class ComputeService::Diagnostics::SystemEntryInner> *)((char *)i + 16) )
  {
    if ( *(PSRWLOCK *)i == *(this + 2) )
      break;
  }
  if ( i != Ptr )
  {
    std::_Move_unchecked<std::shared_ptr<ComputeService::Diagnostics::SystemEntryInner> *,std::shared_ptr<ComputeService::Diagnostics::SystemEntryInner> *>(
      (std::shared_ptr<class ComputeService::Diagnostics::SystemEntryInner> *)((char *)i + 16),
      Ptr,
      i);
    v5 = *((volatile signed __int32 **)v2[2].Ptr - 1);
    if ( v5 != nullptr && _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
      if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    }
    v2[2].Ptr = (char *)v2[2].Ptr - 16;
    v2[7].Ptr = (PVOID)(((char *)v2[2].Ptr - (char *)v2[1].Ptr) >> 4);
  }
  v6 = (*(__int64 (__fastcall **)(PVOID, char *, __int64))(*(_QWORD *)v2[14].Ptr + 8LL))(v2[14].Ptr, v11, 1);
  if ( *(_BYTE *)(v6 + 8) != 0 && *(_QWORD *)v6 != 0 )
  {
    v7 = (__int64)*(this + 3);
    if ( v7 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
    v10 = *((_OWORD *)this + 1);
    ComputeService::Diagnostics::AddCacheEntry<std::vector<std::shared_ptr<ComputeService::Diagnostics::SystemEntryInner>>,std::shared_ptr<ComputeService::Diagnostics::SystemEntryInner>>(
      (std::vector<class std::shared_ptr<class ComputeService::Diagnostics::SystemEntryInner>, class std::allocator<class std::shared_ptr<class ComputeService::Diagnostics::SystemEntryInner>>> *)&v2[4],
      (std::shared_ptr<class ComputeService::Diagnostics::SystemEntryInner> *)&v10);
  }
  ReleaseSRWLockExclusive(v2);
  v8 = (volatile signed __int32 *)*(this + 3);
  if ( v8 != nullptr && _InterlockedDecrement(v8 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
    if ( _InterlockedDecrement(v8 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  v9 = (volatile signed __int32 *)*(this + 1);
  if ( v9 != nullptr && _InterlockedDecrement(v9 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedDecrement(v9 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
}

