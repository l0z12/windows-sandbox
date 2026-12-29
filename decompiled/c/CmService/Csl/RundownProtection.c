// Binary: CmService.dll
// Group:  Csl/RundownProtection.c
// Functions: 1

// ==================== 0x1800b3244: Csl::RundownProtection::Reset(void) ====================
void __fastcall Csl::RundownProtection::Reset(volatile signed __int64 **this, __int64 a2, __int64 a3, const char *a4)
{
  volatile signed __int64 *v5; // rcx
  signed __int64 v6; // rdx
  _DWORD *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = *this;
  if ( v5 != nullptr )
  {
    v6 = _InterlockedDecrement64(v5);
    if ( (v6 & 0x7FFFFFFFFFFFFFFFLL) == 0x7FFFFFFFFFFFFFFFLL )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x6B,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslrundown.cpp",
        a4);
    if ( v6 == 0x8000000000000000uLL )
    {
      v7 = v5 + 1;
      *v7 = 1;
      WakeByAddressAll(v7);
    }
    *this = nullptr;
  }
}

