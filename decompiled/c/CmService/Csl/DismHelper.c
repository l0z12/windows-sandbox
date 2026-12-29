// Binary: CmService.dll
// Group:  Csl/DismHelper.c
// Functions: 2

// ==================== 0x180198d0c: Csl::DismHelper::~DismHelper(void) ====================
void __fastcall Csl::DismHelper::~DismHelper(Csl::DismHelper *this)
{
  int v1; // eax
  int v2; // eax
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 4) != 0 )
  {
    v1 = DismCloseSession(*(unsigned int *)this);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x20,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\csldism.cpp",
        (const char *)(unsigned int)v1,
        v3);
    v2 = DismShutdown();
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x21,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\csldism.cpp",
        (const char *)(unsigned int)v2,
        v3);
  }
}

// ==================== 0x180198d78: Csl::DismHelper::Initialize(ushort const *) ====================
__int64 __fastcall Csl::DismHelper::Initialize(Csl::DismHelper *this, const unsigned __int16 *a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  int v6; // eax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = DismInitialize(0, 0, 0);
  if ( v3 < 0 )
  {
    v4 = 78;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\csldism.cpp",
      (const char *)(unsigned int)v3,
      v7);
    return (unsigned int)v3;
  }
  v3 = DismOpenSession(L"DISM_{53BFAE52-B167-4E2F-A258-0A37B57FF845}", 0, 0, this);
  if ( v3 < 0 )
  {
    v6 = DismShutdown();
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x57,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\csldism.cpp",
        (const char *)(unsigned int)v6,
        v7);
    v4 = 88;
    goto LABEL_3;
  }
  *((_BYTE *)this + 4) = 1;
  return 0;
}

