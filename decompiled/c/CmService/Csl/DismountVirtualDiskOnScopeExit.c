// Binary: CmService.dll
// Group:  Csl/DismountVirtualDiskOnScopeExit.c
// Functions: 1

// ==================== 0x180197164: Csl::DismountVirtualDiskOnScopeExit::~DismountVirtualDiskOnScopeExit(void) ====================
void __fastcall Csl::DismountVirtualDiskOnScopeExit::~DismountVirtualDiskOnScopeExit(
        Csl::DismountVirtualDiskOnScopeExit *this)
{
  int v1; // eax
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_QWORD *)this != 0 )
  {
    v1 = WcDismountVirtualDiskFromHandle();
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x200,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
        (const char *)(unsigned int)v1,
        v2);
  }
}

