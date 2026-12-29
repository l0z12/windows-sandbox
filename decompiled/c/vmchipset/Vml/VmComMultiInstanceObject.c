// Binary: vmchipset.dll
// Group:  Vml/VmComMultiInstanceObject.c
// Functions: 1

// ==================== 0x180030bac: Vml::VmComMultiInstanceObject<GuestStateDevice>::CreateInstanceEx<>(IUnknown *,_GUID const &) ====================
// Hidden C++ exception states: #wind=1
static IUnknown *__fastcall Vml::VmComMultiInstanceObject<GuestStateDevice>::CreateInstanceEx<>(
        IUnknown *a1,
        const _GUID *a2)
{
  __int64 v4; // rax
  GuestStateDevice *v5; // rax
  GuestStateDevice *v6; // rbx
  Vml::VmSharableObject *v7; // rcx
  char *v8; // rsi
  int v9; // ebx
  int v11; // [rsp+20h] [rbp-28h]
  void *v12; // [rsp+20h] [rbp-28h]
  __int64 v13; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a1 != nullptr )
  {
    v4 = *(_QWORD *)&a2->Data1;
    if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u )
      v4 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
    if ( v4 != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x338,
        (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
        (const char *)0x80004002LL,
        v11);
  }
  v13 = 0;
  v12 = operator new(0x210u);
  memset_0(v12, 0, 0x210u);
  v5 = GuestStateDevice::GuestStateDevice((GuestStateDevice *)v12);
  v6 = v5;
  if ( v5 != nullptr )
    v7 = (GuestStateDevice *)((char *)v5 + *(int *)(*((_QWORD *)v5 + 1) + 4LL) + 8);
  else
    v7 = nullptr;
  Vml::VmSharableObject::IncrementUserCount(v7);
  if ( v6 != nullptr )
    v8 = (char *)v6 + 24;
  else
    v8 = nullptr;
  if ( a1 != nullptr )
  {
    *((_QWORD *)v6 + 2) = a1;
  }
  else
  {
    v9 = (**(__int64 (__fastcall ***)(char *, const _GUID *, __int64 *))v8)(v8, a2, &v13);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 16LL))(v8);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x353,
        (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
        (const char *)(unsigned int)v9,
        (int)v12);
    return (IUnknown *)v13;
  }
  return (IUnknown *)v6;
}

