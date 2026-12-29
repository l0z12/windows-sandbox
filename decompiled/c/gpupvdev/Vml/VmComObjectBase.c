// Binary: gpupvdev.dll
// Group:  Vml/VmComObjectBase.c
// Functions: 3

// ==================== 0x180013e4c: Vml::VmComObjectBase<GpupVdev,Vml::VmComMultiInstanceObject<GpupVdev>,0>::~VmComObjectBase<GpupVdev,Vml::VmComMultiInstanceObject<GpupVdev>,0>(void) ====================
void __fastcall Vml::VmComObjectBase<GpupVdev,Vml::VmComMultiInstanceObject<GpupVdev>,0>::~VmComObjectBase<GpupVdev,Vml::VmComMultiInstanceObject<GpupVdev>,0>(
        Vml::VmComObjectBase<GpupVdev, class Vml::VmComMultiInstanceObject<GpupVdev>, 0> *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( Vml::VmModuleBase::gm_ModuleBase == nullptr )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(2u) != 0 )
      VmlDebugTrace(
        2u,
        L"A derivative of VmModuleBase has not been constructed!\n"
         "   This usually occurs because a portion of the VML has been\n"
         "   used in a component that is not built from one of the VML\n"
         "   module classes.\n");
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xA9,
      (unsigned int)"onecore\\vm\\common\\vml\\VmModules.h",
      v1);
  }
  (*(void (__fastcall **)(Vml::VmModuleBase *, _QWORD))(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase + 8LL))(
    Vml::VmModuleBase::gm_ModuleBase,
    0);
}

// ==================== 0x18002d9b0: Vml::VmComObjectBase<GpupVdev,Vml::VmComMultiInstanceObject<GpupVdev>,0>::_RegisterClass(void) ====================
// Hidden C++ exception states: #wind=9
static HKEY __fastcall Vml::VmComObjectBase<GpupVdev,Vml::VmComMultiInstanceObject<GpupVdev>,0>::_RegisterClass()
{
  HRESULT v0; // eax
  unsigned int v1; // eax
  unsigned int v2; // eax
  unsigned int v3; // eax
  unsigned int v4; // eax
  __int64 v5; // rax
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // eax
  HKEY v9; // rbx
  HKEY result; // rax
  int lpData; // [rsp+20h] [rbp-78h]
  unsigned int lpDataa; // [rsp+20h] [rbp-78h]
  unsigned int lpDatab; // [rsp+20h] [rbp-78h]
  unsigned int lpDatac; // [rsp+20h] [rbp-78h]
  unsigned int lpDatad; // [rsp+20h] [rbp-78h]
  unsigned int lpDatae; // [rsp+20h] [rbp-78h]
  unsigned int lpDataf; // [rsp+20h] [rbp-78h]
  unsigned int lpDatag; // [rsp+20h] [rbp-78h]
  LPOLESTR lpsz; // [rsp+30h] [rbp-68h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-60h] BYREF
  HKEY v21; // [rsp+40h] [rbp-58h] BYREF
  HKEY v22; // [rsp+48h] [rbp-50h] BYREF
  HKEY v23; // [rsp+50h] [rbp-48h] BYREF
  HKEY v24; // [rsp+58h] [rbp-40h] BYREF
  HKEY v25; // [rsp+60h] [rbp-38h] BYREF
  HKEY v26; // [rsp+68h] [rbp-30h] BYREF
  HKEY v27; // [rsp+70h] [rbp-28h] BYREF
  HKEY v28; // [rsp+78h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v23 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&v23, HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes");
  v27 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&v27, v23, L"CLSID");
  hKey = nullptr;
  lpsz = nullptr;
  v0 = StringFromCLSID(&CLSID_GpupVdev, &lpsz);
  if ( v0 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x62F,
      (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)(unsigned int)v0,
      lpData);
  try
  {
    Vml::VmRegistryKey::Create(&hKey, v27, lpsz);
    v1 = RegSetValueExW(hKey, nullptr, 0, 1u, L"GpupVdev", 0x12u);
    if ( v1 != 0 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x353,
        (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
        (const char *)v1,
        lpDataa);
    v28 = nullptr;
    if ( (unsigned int)Vml::VmRegistryKey::Create(&v28, hKey, L"ProgID") != 0 )
    {
      v2 = RegSetValueExW(v28, nullptr, 0, 1u, L"GpupVdev.1", 0x16u);
      if ( v2 != 0 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x353,
          (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
          (const char *)v2,
          lpDatab);
    }
    v26 = nullptr;
    if ( (unsigned int)Vml::VmRegistryKey::Create(&v26, hKey, L"VersionIndependentProgID") != 0 )
    {
      v3 = RegSetValueExW(v26, nullptr, 0, 1u, L"GpupVdev", 0x12u);
      if ( v3 != 0 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x353,
          (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
          (const char *)v3,
          lpDatac);
    }
    v22 = nullptr;
    Vml::VmRegistryKey::Create(&v22, v23, L"GpupVdev.1");
    v4 = RegSetValueExW(v22, nullptr, 0, 1u, L"GpupVdev.1", 0x16u);
    if ( v4 != 0 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x353,
        (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
        (const char *)v4,
        lpDatad);
    v25 = nullptr;
    Vml::VmRegistryKey::Create(&v25, v22, L"CLSID");
    v5 = -1;
    do
      ++v5;
    while ( lpsz[v5] != 0 );
    v6 = RegSetValueExW(v25, nullptr, 0, 1u, (const BYTE *)lpsz, 2 * v5 + 2);
    if ( v6 != 0 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x353,
        (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
        (const char *)v6,
        lpDatae);
    v21 = nullptr;
    Vml::VmRegistryKey::Create(&v21, v23, L"GpupVdev");
    v7 = RegSetValueExW(v21, nullptr, 0, 1u, L"GpupVdev", 0x12u);
    if ( v7 != 0 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x353,
        (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
        (const char *)v7,
        lpDataf);
    v24 = nullptr;
    Vml::VmRegistryKey::Create(&v24, v21, L"CurVer");
    v8 = RegSetValueExW(v24, nullptr, 0, 1u, L"GpupVdev.1", 0x16u);
    if ( v8 != 0 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x353,
        (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
        (const char *)v8,
        lpDatag);
    if ( v24 != nullptr )
    {
      RegCloseKey(v24);
      v24 = nullptr;
    }
    if ( v21 != nullptr )
    {
      RegCloseKey(v21);
      v21 = nullptr;
    }
    if ( v25 != nullptr )
    {
      RegCloseKey(v25);
      v25 = nullptr;
    }
    if ( v22 != nullptr )
    {
      RegCloseKey(v22);
      v22 = nullptr;
    }
    if ( v26 != nullptr )
    {
      RegCloseKey(v26);
      v26 = nullptr;
    }
    if ( v28 != nullptr )
      RegCloseKey(v28);
    v9 = hKey;
    hKey = nullptr;
    if ( v27 != nullptr )
    {
      RegCloseKey(v27);
      v27 = nullptr;
    }
    if ( v23 != nullptr )
      RegCloseKey(v23);
    result = v9;
  }
  catch ( ... )
  {
    Vml::VmRegistryKey::~VmRegistryKey(&hKey);
    if ( lpsz != nullptr )
      CoTaskMemFree(lpsz);
    Vml::VmComObjectBase<GpupVdev,Vml::VmComMultiInstanceObject<GpupVdev>,0>::_UnregisterClass();
    throw;
  }
  return result;
}

// ==================== 0x18002de70: Vml::VmComObjectBase<GpupVdev,Vml::VmComMultiInstanceObject<GpupVdev>,0>::_UnregisterClass(void) ====================
// Hidden C++ exception states: #wind=5
static void __fastcall Vml::VmComObjectBase<GpupVdev,Vml::VmComMultiInstanceObject<GpupVdev>,0>::_UnregisterClass()
{
  HRESULT v0; // eax
  unsigned int v1; // eax
  unsigned int v2; // eax
  unsigned int v3; // eax
  unsigned int v4; // eax
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  int phkResult; // [rsp+20h] [rbp-58h]
  unsigned int phkResulta; // [rsp+20h] [rbp-58h]
  LPOLESTR lpsz; // [rsp+30h] [rbp-48h] BYREF
  HKEY v14; // [rsp+38h] [rbp-40h] BYREF
  HKEY v15; // [rsp+40h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-30h] BYREF
  HKEY v17; // [rsp+50h] [rbp-28h] BYREF
  HKEY v18; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v15 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&v15, HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes");
  hKey = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&hKey, v15, L"CLSID");
  lpsz = nullptr;
  v0 = StringFromCLSID(&CLSID_GpupVdev, &lpsz);
  if ( v0 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x69D,
      (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)(unsigned int)v0,
      phkResult);
  v14 = nullptr;
  v1 = RegOpenKeyExW(hKey, lpsz, 0, 0xF003Fu, &v14);
  try
  {
    if ( v1 != 0 )
    {
      if ( v1 != 2 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x1F9,
          (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
          (const char *)v1,
          phkResulta);
    }
    else
    {
      v2 = RegDeleteKeyExW(v14, L"InprocServer32", 0, 0);
      if ( v2 != 2 && v2 != 0 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x2CB,
          (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
          (const char *)v2,
          phkResulta);
      v3 = RegDeleteKeyExW(v14, L"LocalServer32", 0, 0);
      if ( v3 != 2 && v3 != 0 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x2CB,
          (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
          (const char *)v3,
          phkResulta);
      v4 = RegDeleteKeyExW(v14, L"ProgID", 0, 0);
      if ( v4 != 2 && v4 != 0 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x2CB,
          (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
          (const char *)v4,
          phkResulta);
      v5 = RegDeleteKeyExW(v14, L"VersionIndependentProgID", 0, 0);
      if ( v5 != 2 && v5 != 0 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x2CB,
          (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
          (const char *)v5,
          phkResulta);
      v18 = nullptr;
      Vml::VmRegistryKey::VmRegistryKey(&v18, v15, (LPCWSTR)L"GpupVdev.1");
      v6 = RegDeleteKeyExW(v18, L"CLSID", 0, 0);
      if ( v6 != 2 && v6 != 0 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x2CB,
          (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
          (const char *)v6,
          phkResulta);
      v7 = RegDeleteKeyExW(v15, (LPCWSTR)L"GpupVdev.1", 0, 0);
      if ( v7 != 2 && v7 != 0 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x2CB,
          (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
          (const char *)v7,
          phkResulta);
      v17 = nullptr;
      Vml::VmRegistryKey::VmRegistryKey(&v17, v15, (LPCWSTR)L"GpupVdev");
      v8 = RegDeleteKeyExW(v17, L"CurVer", 0, 0);
      if ( v8 != 2 && v8 != 0 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x2CB,
          (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
          (const char *)v8,
          phkResulta);
      v9 = RegDeleteKeyExW(v15, (LPCWSTR)L"GpupVdev", 0, 0);
      if ( v9 != 2 && v9 != 0 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x2CB,
          (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
          (const char *)v9,
          phkResulta);
      if ( v14 != nullptr )
      {
        RegCloseKey(v14);
        v14 = nullptr;
      }
      v10 = RegDeleteKeyExW(hKey, lpsz, 0, 0);
      if ( v10 != 2 && v10 != 0 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x2CB,
          (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
          (const char *)v10,
          phkResulta);
      if ( v17 != nullptr )
      {
        RegCloseKey(v17);
        v17 = nullptr;
      }
      if ( v18 != nullptr )
        RegCloseKey(v18);
    }
  }
  catch ( ... )
  {
    if ( lpsz != nullptr )
      CoTaskMemFree(lpsz);
  }
  if ( v14 != nullptr )
  {
    RegCloseKey(v14);
    v14 = nullptr;
  }
  if ( hKey != nullptr )
  {
    RegCloseKey(hKey);
    hKey = nullptr;
  }
  if ( v15 != nullptr )
    RegCloseKey(v15);
}

