// Binary: vmchipset.dll
// Group:  Vml/VmComPtr.c
// Functions: 3

// ==================== 0x18006c1d4: Vml::VmComPtr<IUnknown>::operator=<GuestStateAccess>(Vml::VmComPtr<GuestStateAccess> const &) ====================
const Vml::VmComPtr<IUnknown> *__fastcall Vml::VmComPtr<IUnknown>::operator=<GuestStateAccess>(
        Vml::VmComPtr<IUnknown> *this,
        GuestStateAccess **a2)
{
  Vml::VmComPtr<IUnknown>::Reset<GuestStateAccess>(this, *a2);
  return this;
}

// ==================== 0x18006c7f8: Vml::VmComPtr<IUnknown>::Reset<GuestStateAccess>(GuestStateAccess *) ====================
void __fastcall Vml::VmComPtr<IUnknown>::Reset<GuestStateAccess>(Vml::VmComPtr<IUnknown> *this, GuestStateAccess *a2)
{
  __int64 v2; // rbx
  int v4; // eax
  int v5[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = 0;
  *(_QWORD *)v5 = 0;
  if ( a2 != nullptr )
  {
    v4 = (**((__int64 (__fastcall ***)(char *, GUID *, int *))a2 + 4))(
           (char *)a2 + 32,
           &GUID_00000000_0000_0000_c000_000000000046,
           v5);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x852,
        (unsigned int)"onecore\\vm\\common\\vml\\VmCom.h",
        (const char *)(unsigned int)v4,
        v5[0]);
    v2 = *(_QWORD *)v5;
  }
  *(_QWORD *)v5 = *(_QWORD *)this;
  *(_QWORD *)this = v2;
  Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)v5);
}

// ==================== 0x18006ccc8: Vml::VmComPtr<GuestStateAccess>::~VmComPtr<GuestStateAccess>(void) ====================
void __fastcall Vml::VmComPtr<GuestStateAccess>::~VmComPtr<GuestStateAccess>(Vml::VmComPtr<GuestStateAccess> *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)this;
  if ( v1 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v1 + 32) + 16LL))(v1 + 32);
}

