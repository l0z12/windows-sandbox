// Binary: CmService.dll
// Group:  Container/Manager/Hcs.c
// Functions: 2

// ==================== 0x180124954: Container::Manager::Hcs::GrantVmWpAccessToFile(_GUID const &,Csl::Path const &) ====================
__int64 __fastcall Container::Manager::Hcs::GrantVmWpAccessToFile(
        Container::Manager::Hcs *this,
        const _GUID *a2,
        const Csl::Path *a3)
{
  HRESULT v4; // ebx
  __int64 v5; // rdx
  _GUID vmId; // [rsp+20h] [rbp-20h] BYREF
  _WORD v8[8]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  *(_QWORD *)&vmId.Data1 = v8;
  *(_QWORD *)vmId.Data4 = v8;
  v8[0] = 0;
  v4 = Csl::GuidToString(this, &vmId, a3);
  if ( v4 < 0 )
  {
    v5 = 3152;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
      (const char *)(unsigned int)v4,
      vmId.Data1);
    if ( *(_WORD **)&vmId.Data1 != v8 )
      operator delete(*(void **)&vmId.Data1, (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)v4;
  }
  v4 = HcsGrantVmAccess(*(PCWSTR *)&vmId.Data1, *(PCWSTR *)&a2->Data1);
  if ( v4 < 0 )
  {
    v5 = 3154;
    goto LABEL_3;
  }
  if ( *(_WORD **)&vmId.Data1 != v8 )
    operator delete(*(void **)&vmId.Data1, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1801262d0: Container::Manager::Hcs::RevokeVmWpAccessToFile(_GUID const &,Csl::Path const &) ====================
__int64 __fastcall Container::Manager::Hcs::RevokeVmWpAccessToFile(
        Container::Manager::Hcs *this,
        const _GUID *a2,
        const Csl::Path *a3)
{
  HRESULT v4; // ebx
  __int64 v5; // rdx
  _GUID vmId; // [rsp+20h] [rbp-20h] BYREF
  _WORD v8[8]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  *(_QWORD *)&vmId.Data1 = v8;
  *(_QWORD *)vmId.Data4 = v8;
  v8[0] = 0;
  v4 = Csl::GuidToString(this, &vmId, a3);
  if ( v4 < 0 )
  {
    v5 = 3184;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
      (const char *)(unsigned int)v4,
      vmId.Data1);
    if ( *(_WORD **)&vmId.Data1 != v8 )
      operator delete(*(void **)&vmId.Data1, (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)v4;
  }
  v4 = HcsRevokeVmAccess(*(PCWSTR *)&vmId.Data1, *(PCWSTR *)&a2->Data1);
  if ( v4 < 0 )
  {
    v5 = 3186;
    goto LABEL_3;
  }
  if ( *(_WORD **)&vmId.Data1 != v8 )
    operator delete(*(void **)&vmId.Data1, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

