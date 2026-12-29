// Binary: cmimageworker.exe
// Group:  Csl/DismHelper.c
// Functions: 2

// ==================== 0x140021c68: Csl::DismHelper::~DismHelper(void) ====================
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

// ==================== 0x140021cd4: Csl::DismHelper::IsFeatureInstalled(ushort const *,bool &) ====================
__int64 __fastcall Csl::DismHelper::IsFeatureInstalled(Csl::DismHelper *this, const unsigned __int16 *a2, bool *a3)
{
  __int64 v3; // rcx
  int FeatureInfo; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(unsigned int *)this;
  v9 = 0;
  FeatureInfo = DismGetFeatureInfo(v3, a2, 0, 1);
  v6 = FeatureInfo;
  if ( FeatureInfo >= 0 )
  {
    *a3 = *(_DWORD *)(v9 + 8) == 4;
    DismDelete();
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x81,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\csldism.cpp",
      (const char *)(unsigned int)FeatureInfo,
      (int)&v9);
    if ( v9 != 0 )
      DismDelete();
    return v6;
  }
}

