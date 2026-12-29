// Binary: CmService.dll
// Group:  Csl/RegistryTransaction.c
// Functions: 3

// ==================== 0x1800345d4: Csl::RegistryTransaction::~RegistryTransaction(void) ====================
void __fastcall Csl::RegistryTransaction::~RegistryTransaction(Csl::RegistryTransaction *this)
{
  __int64 v2; // rcx
  int v3; // eax
  int v4; // eax
  int v5; // [rsp+20h] [rbp-8h]
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD *)this;
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v3 = NtRollbackRegistryTransaction(v2, 0);
    if ( v3 >= 0 )
    {
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        this,
        nullptr);
    }
    else
    {
      v4 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x583,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
             (const char *)(unsigned int)v3,
             v5);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x557,
          (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
          (const char *)(unsigned int)v4,
          v6);
    }
  }
  if ( (unsigned __int64)(*(_QWORD *)this - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(*(HANDLE *)this);
}

// ==================== 0x18003479c: Csl::RegistryTransaction::Commit(void) ====================
int __fastcall Csl::RegistryTransaction::Commit(
        Csl::RegistryTransaction *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = NtCommitRegistryTransaction(*(_QWORD *)this, 0);
  if ( v6 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x572,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
             (const char *)(unsigned int)v6,
             a5);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    this,
    nullptr);
  return 0;
}

// ==================== 0x180035e54: Csl::RegistryTransaction::Initialize(void) ====================
int __fastcall Csl::RegistryTransaction::Initialize(
        Csl::RegistryTransaction *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  int RegistryTransaction; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    this,
    nullptr);
  RegistryTransaction = NtCreateRegistryTransaction(this, 2031679, 0, 0);
  if ( RegistryTransaction >= 0 )
    return 0;
  else
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x565,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
             (const char *)(unsigned int)RegistryTransaction,
             a5);
}

