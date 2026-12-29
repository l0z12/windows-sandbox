// Binary: vmicrdv.dll
// Group:  Vml/Details.c
// Functions: 1

// ==================== 0x180012c40: Vml::Details::CacheModulePath(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::Details::CacheModulePath(Vml::Details *this)
{
  void *v1; // rdx
  unsigned int v2; // r8d
  const char *v3; // r9
  void *v4; // rdx
  unsigned int v5; // r8d
  const char *v6; // r9
  __int64 v7; // rax
  WCHAR *v8; // rdx
  BOOL fPending; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  fPending = false;
  if ( !InitOnceBeginInitialize(&Vml::Details::g_ModulePathInitOnce, 0, &fPending, nullptr) )
    wil::details::in1diag3::_Throw_GetLastError(retaddr, v1, v2, v3);
  if ( fPending )
  {
    if ( GetModuleFileNameW((HMODULE)0x180000000LL, Vml::Details::g_ModulePath, 0x104u) == 0 )
      wil::details::in1diag3::Throw_GetLastError(retaddr, v4, v5, v6);
    v7 = -1;
    do
      ++v7;
    while ( Vml::Details::g_ModulePath[v7] != 0 );
    if ( v7 != 0 )
    {
      v8 = &Vml::Details::g_ModulePath[v7 - 1];
      do
      {
        if ( *v8 == 47 )
          break;
        if ( *v8 == 92 )
          break;
        --v8;
        --v7;
      }
      while ( v7 != 0 );
    }
    Vml::Details::g_ModuleName = &Vml::Details::g_ModulePath[v7];
    InitOnceComplete(&Vml::Details::g_ModulePathInitOnce, 0, nullptr);
  }
}

