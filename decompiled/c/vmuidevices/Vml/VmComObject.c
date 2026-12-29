// Binary: vmuidevices.dll
// Group:  Vml/VmComObject.c
// Functions: 4

// ==================== 0x180006d1c: Vml::VmComObject::_AddRef(Vml::VmSharableObject *) ====================
unsigned int __fastcall Vml::VmComObject::_AddRef(Vml::VmComObject *this, Vml::VmSharableObject *a2)
{
  unsigned int v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( Vml::VmSharableObject::TryIncrementUserCount(a2, &v4) )
    return v4;
  else
    return (*(unsigned int (__fastcall **)(Vml::VmComObject *))(*(_QWORD *)this + 32LL))(this);
}

// ==================== 0x18000af68: Vml::VmComObject::_Release(Vml::VmSharableObject *) ====================
unsigned int __fastcall Vml::VmComObject::_Release(Vml::VmComObject *this, Vml::VmSharableObject *a2)
{
  Vml::VmSharableObject *v2; // rcx
  __int64 v3; // r8

  if ( Vml::VmSharableObject::GetUserCount(a2) != 0 )
    return Vml::VmSharableObject::DecrementUserCount(v2);
  else
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v3 + 40LL))(v3);
}

// ==================== 0x18001e1c0: Vml::VmComObject::OnAddRefBounce(void) ====================
void __fastcall __noreturn Vml::VmComObject::OnAddRefBounce(Vml::VmComObject *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)VmlIsDebugTraceEnabled(3u) != 0 )
    VmlDebugTrace(3u, L"Reference count on COM object bounced!\n");
  wil::details::in1diag3::_FailFast_Unexpected(
    retaddr,
    (void *)0x192D,
    (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
    v1);
}

// ==================== 0x18001e200: Vml::VmComObject::OnReleaseUnderflow(void) ====================
void __fastcall __noreturn Vml::VmComObject::OnReleaseUnderflow(Vml::VmComObject *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)VmlIsDebugTraceEnabled(3u) != 0 )
    VmlDebugTrace(3u, L"Reference count on COM object underflowed!\n");
  wil::details::in1diag3::_FailFast_Unexpected(
    retaddr,
    (void *)0x196F,
    (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
    v1);
}

