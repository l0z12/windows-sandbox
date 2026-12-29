// Binary: gpupvdev.dll
// Group:  Gpup.c
// Functions: 3

// ==================== 0x18002e388: Gpup::ReadConfig<MSIX_TABLE_POINTER>(Vml::VmComPtr<IGPUPMitigationDevice> const &,_LUID *,uint) ====================
__int64 __fastcall Gpup::ReadConfig<MSIX_TABLE_POINTER>(_QWORD *a1, __int64 a2, unsigned int a3)
{
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(*(_QWORD *)*a1 + 40LL))(*a1, a2, 7, a3);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x21,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\configspaceparser.cpp",
      (const char *)(unsigned int)v3,
      4);
  return 0;
}

// ==================== 0x18002e408: Gpup::ReadConfig<_PCI_CAPABILITIES_HEADER>(Vml::VmComPtr<IGPUPMitigationDevice> const &,_LUID *,uint) ====================
__int64 __fastcall Gpup::ReadConfig<_PCI_CAPABILITIES_HEADER>(_QWORD *a1, __int64 a2, unsigned int a3)
{
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(*(_QWORD *)*a1 + 40LL))(*a1, a2, 7, a3);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x21,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\configspaceparser.cpp",
      (const char *)(unsigned int)v3,
      2);
  return 0;
}

// ==================== 0x18002e48c: Gpup::ParseMsixConfigurationFromEmulator(Vml::VmComPtr<IGPUPMitigationDevice> const &,_LUID *) ====================
_OWORD *__fastcall Gpup::ParseMsixConfigurationFromEmulator(_OWORD *a1, _QWORD *a2, __int64 a3)
{
  int v4; // eax
  int v6; // [rsp+20h] [rbp-48h]
  const char *v7; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a1 = 0;
  v6 = 1;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(*(_QWORD *)*a2 + 40LL))(*a2, a3, 7, 52);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x21,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\configspaceparser.cpp",
      (const char *)(unsigned int)v4,
      1);
  LOBYTE(v6) = *(_DWORD *)a1 == 0;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x4D,
    (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\configspaceparser.cpp",
    (const char *)0x80070032LL,
    v6,
    (bool)"Could not find an MSI-X capability structure while traversing the virtual device's configuration space",
    v7);
  return a1;
}

