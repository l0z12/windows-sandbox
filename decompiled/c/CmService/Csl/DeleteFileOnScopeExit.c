// Binary: CmService.dll
// Group:  Csl/DeleteFileOnScopeExit.c
// Functions: 1

// ==================== 0x180030118: Csl::DeleteFileOnScopeExit::~DeleteFileOnScopeExit(void) ====================
void __fastcall Csl::DeleteFileOnScopeExit::~DeleteFileOnScopeExit(Csl::DeleteFileOnScopeExit *this)
{
  const Csl::Path *v2; // rdx
  int v3; // eax
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( RtlDoesFileExists_U(*(PCWSTR *)this) != 0 )
  {
    v3 = Csl::DeletePath(this, v2);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x7C7,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
        (const char *)(unsigned int)v3,
        v4);
  }
  if ( *(Csl::DeleteFileOnScopeExit **)this != (Csl::DeleteFileOnScopeExit *)((char *)this + 16) )
    operator delete(*(void **)this, (const std::nothrow_t *)&std::nothrow);
}

