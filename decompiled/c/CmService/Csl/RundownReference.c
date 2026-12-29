// Binary: CmService.dll
// Group:  Csl/RundownReference.c
// Functions: 2

// ==================== 0x180199c24: Csl::RundownReference::TryAcquireRundownProtection(Csl::RundownProtection &) ====================
char __fastcall Csl::RundownReference::TryAcquireRundownProtection(
        Csl::RundownReference *this,
        volatile signed __int64 **a2,
        __int64 a3,
        const char *a4)
{
  signed __int64 v4; // rax
  __int64 v7; // rdx
  signed __int64 v8; // rtt
  volatile signed __int64 *v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = *(_QWORD *)this;
  do
  {
    if ( v4 < 0 )
      return 0;
    if ( v4 == 0x7FFFFFFFFFFFFFFFLL )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x3B,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslrundown.cpp",
        a4);
    v7 = v4 + 1;
    v8 = v4;
    v4 = _InterlockedCompareExchange64((volatile signed __int64 *)this, v4 + 1, v4);
  }
  while ( v8 != v4 );
  v10[0] = (volatile signed __int64 *)this;
  if ( a2 != v10 )
  {
    Csl::RundownProtection::Reset(a2, v7, a3, a4);
    v10[0] = nullptr;
    *a2 = (volatile signed __int64 *)this;
  }
  Csl::RundownProtection::Reset(v10, v7, a3, a4);
  return 1;
}

// ==================== 0x180199cb4: Csl::RundownReference::WaitForRundownProtectionRelease(void) ====================
void __fastcall Csl::RundownReference::WaitForRundownProtectionRelease(
        Csl::RundownReference *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  signed __int64 v4; // rax
  signed __int64 v5; // rtt
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  _m_prefetchw(this);
  v4 = *(_QWORD *)this;
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange64((volatile signed __int64 *)this, v4 | 0x8000000000000000uLL, v4);
  }
  while ( v5 != v4 );
  if ( v4 < 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x90,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslrundown.cpp",
      a4);
  if ( v4 != 0 )
    wil::slim_event_t<1>::wait((Csl::RundownReference *)((char *)this + 8));
}

