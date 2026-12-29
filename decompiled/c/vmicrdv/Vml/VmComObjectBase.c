// Binary: vmicrdv.dll
// Group:  Vml/VmComObjectBase.c
// Functions: 3

// ==================== 0x18000e578: Vml::VmComObjectBase<ICRdvVdevDevice,Vml::VmComMultiInstanceObject<ICRdvVdevDevice>,0>::~VmComObjectBase<ICRdvVdevDevice,Vml::VmComMultiInstanceObject<ICRdvVdevDevice>,0>(void) ====================
void __fastcall Vml::VmComObjectBase<ICRdvVdevDevice,Vml::VmComMultiInstanceObject<ICRdvVdevDevice>,0>::~VmComObjectBase<ICRdvVdevDevice,Vml::VmComMultiInstanceObject<ICRdvVdevDevice>,0>(
        Vml::VmComObjectBase<ICRdvVdevDevice, class Vml::VmComMultiInstanceObject<ICRdvVdevDevice>, 0> *this)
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
      (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmModules.h",
      v1);
  }
  (*(void (__fastcall **)(struct Vml::VmModuleBase *, _QWORD))(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase + 8LL))(
    Vml::VmModuleBase::gm_ModuleBase,
    0);
}

// ==================== 0x180011bb0: Vml::VmComObjectBase<ICRdvVdevDevice,Vml::VmComMultiInstanceObject<ICRdvVdevDevice>,0>::_RegisterClass(void) ====================
// Hidden C++ exception states: #wind=9
static HKEY __fastcall Vml::VmComObjectBase<ICRdvVdevDevice,Vml::VmComMultiInstanceObject<ICRdvVdevDevice>,0>::_RegisterClass()
{
  HRESULT v0; // eax
  unsigned int v1; // eax
  unsigned int v2; // r8d
  unsigned int v3; // eax
  unsigned int v4; // r8d
  unsigned int v5; // eax
  unsigned int v6; // r8d
  unsigned int v7; // eax
  unsigned int v8; // r8d
  __int64 v9; // rax
  unsigned int v10; // eax
  unsigned int v11; // r8d
  unsigned int v12; // eax
  unsigned int v13; // r8d
  unsigned int v14; // eax
  unsigned int v15; // r8d
  HKEY v16; // rbx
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
  HKEY v28; // [rsp+40h] [rbp-58h] BYREF
  HKEY v29; // [rsp+48h] [rbp-50h] BYREF
  HKEY v30; // [rsp+50h] [rbp-48h] BYREF
  HKEY v31; // [rsp+58h] [rbp-40h] BYREF
  HKEY v32; // [rsp+60h] [rbp-38h] BYREF
  HKEY v33; // [rsp+68h] [rbp-30h] BYREF
  HKEY v34; // [rsp+70h] [rbp-28h] BYREF
  HKEY v35; // [rsp+78h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v30 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&v30, HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes");
  v34 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&v34, v30, L"CLSID");
  hKey = nullptr;
  lpsz = nullptr;
  v0 = StringFromCLSID(&CLSID_RDVdiVDev, &lpsz);
  if ( v0 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x62F,
      (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmCom.h",
      (const char *)(unsigned int)v0,
      lpData);
  try
  {
    Vml::VmRegistryKey::Create(&hKey, v34, lpsz);
    v1 = RegSetValueExW(hKey, nullptr, 0, 1u, L"ICRdvVdevDevice", 0x20u);
    if ( v1 != 0 )
      wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x353, v2, (const char *)v1, lpDataa);
    v35 = nullptr;
    if ( (unsigned int)Vml::VmRegistryKey::Create(&v35, hKey, L"ProgID") != 0 )
    {
      v3 = RegSetValueExW(v35, nullptr, 0, 1u, L"ICRdvVdevDevice.1", 0x24u);
      if ( v3 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x353, v4, (const char *)v3, lpDatab);
    }
    v33 = nullptr;
    if ( (unsigned int)Vml::VmRegistryKey::Create(&v33, hKey, L"VersionIndependentProgID") != 0 )
    {
      v5 = RegSetValueExW(v33, nullptr, 0, 1u, L"ICRdvVdevDevice", 0x20u);
      if ( v5 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x353, v6, (const char *)v5, lpDatac);
    }
    v29 = nullptr;
    Vml::VmRegistryKey::Create(&v29, v30, L"ICRdvVdevDevice.1");
    v7 = RegSetValueExW(v29, nullptr, 0, 1u, L"ICRdvVdevDevice.1", 0x24u);
    if ( v7 != 0 )
      wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x353, v8, (const char *)v7, lpDatad);
    v32 = nullptr;
    Vml::VmRegistryKey::Create(&v32, v29, L"CLSID");
    v9 = -1;
    do
      ++v9;
    while ( lpsz[v9] != 0 );
    v10 = RegSetValueExW(v32, nullptr, 0, 1u, (const BYTE *)lpsz, 2 * v9 + 2);
    if ( v10 != 0 )
      wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x353, v11, (const char *)v10, lpDatae);
    v28 = nullptr;
    Vml::VmRegistryKey::Create(&v28, v30, L"ICRdvVdevDevice");
    v12 = RegSetValueExW(v28, nullptr, 0, 1u, L"ICRdvVdevDevice", 0x20u);
    if ( v12 != 0 )
      wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x353, v13, (const char *)v12, lpDataf);
    v31 = nullptr;
    Vml::VmRegistryKey::Create(&v31, v28, L"CurVer");
    v14 = RegSetValueExW(v31, nullptr, 0, 1u, L"ICRdvVdevDevice.1", 0x24u);
    if ( v14 != 0 )
      wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x353, v15, (const char *)v14, lpDatag);
    if ( v31 != nullptr )
    {
      RegCloseKey(v31);
      v31 = nullptr;
    }
    if ( v28 != nullptr )
    {
      RegCloseKey(v28);
      v28 = nullptr;
    }
    if ( v32 != nullptr )
    {
      RegCloseKey(v32);
      v32 = nullptr;
    }
    if ( v29 != nullptr )
    {
      RegCloseKey(v29);
      v29 = nullptr;
    }
    if ( v33 != nullptr )
    {
      RegCloseKey(v33);
      v33 = nullptr;
    }
    if ( v35 != nullptr )
      RegCloseKey(v35);
    v16 = hKey;
    hKey = nullptr;
    if ( v34 != nullptr )
    {
      RegCloseKey(v34);
      v34 = nullptr;
    }
    if ( v30 != nullptr )
      RegCloseKey(v30);
    result = v16;
  }
  catch ( ... )
  {
    Vml::VmRegistryKey::~VmRegistryKey(&hKey);
    if ( lpsz != nullptr )
      CoTaskMemFree(lpsz);
    Vml::VmComObjectBase<ICRdvVdevDevice,Vml::VmComMultiInstanceObject<ICRdvVdevDevice>,0>::_UnregisterClass();
    throw;
  }
  return result;
}

// ==================== 0x180012050: Vml::VmComObjectBase<ICRdvVdevDevice,Vml::VmComMultiInstanceObject<ICRdvVdevDevice>,0>::_UnregisterClass(void) ====================
// Hidden C++ exception states: #wind=5
static void __fastcall Vml::VmComObjectBase<ICRdvVdevDevice,Vml::VmComMultiInstanceObject<ICRdvVdevDevice>,0>::_UnregisterClass()
{
  HRESULT v0; // eax
  unsigned int v1; // eax
  unsigned int v2; // eax
  unsigned int v3; // r8d
  unsigned int v4; // eax
  unsigned int v5; // r8d
  unsigned int v6; // eax
  unsigned int v7; // r8d
  unsigned int v8; // eax
  unsigned int v9; // r8d
  unsigned int v10; // eax
  unsigned int v11; // r8d
  unsigned int v12; // eax
  unsigned int v13; // r8d
  unsigned int v14; // eax
  unsigned int v15; // r8d
  unsigned int v16; // eax
  unsigned int v17; // r8d
  unsigned int v18; // eax
  unsigned int v19; // r8d
  int phkResult; // [rsp+20h] [rbp-58h]
  unsigned int phkResulta; // [rsp+20h] [rbp-58h]
  LPOLESTR lpsz; // [rsp+30h] [rbp-48h] BYREF
  HKEY v23; // [rsp+38h] [rbp-40h] BYREF
  HKEY v24; // [rsp+40h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-30h] BYREF
  HKEY v26; // [rsp+50h] [rbp-28h] BYREF
  HKEY v27; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v24 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&v24, HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes");
  hKey = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&hKey, v24, L"CLSID");
  lpsz = nullptr;
  v0 = StringFromCLSID(&CLSID_RDVdiVDev, &lpsz);
  if ( v0 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x69D,
      (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmCom.h",
      (const char *)(unsigned int)v0,
      phkResult);
  v23 = nullptr;
  v1 = RegOpenKeyExW(hKey, lpsz, 0, 0xF003Fu, &v23);
  try
  {
    if ( v1 != 0 )
    {
      if ( v1 != 2 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x1F9,
          (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmRegistry.h",
          (const char *)v1,
          phkResulta);
    }
    else
    {
      v2 = RegDeleteKeyExW(v23, L"InprocServer32", 0, 0);
      if ( v2 != 2 && v2 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x2CB, v3, (const char *)v2, phkResulta);
      v4 = RegDeleteKeyExW(v23, L"LocalServer32", 0, 0);
      if ( v4 != 2 && v4 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x2CB, v5, (const char *)v4, phkResulta);
      v6 = RegDeleteKeyExW(v23, L"ProgID", 0, 0);
      if ( v6 != 2 && v6 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x2CB, v7, (const char *)v6, phkResulta);
      v8 = RegDeleteKeyExW(v23, L"VersionIndependentProgID", 0, 0);
      if ( v8 != 2 && v8 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x2CB, v9, (const char *)v8, phkResulta);
      v27 = nullptr;
      Vml::VmRegistryKey::VmRegistryKey(&v27, v24, (LPCWSTR)L"ICRdvVdevDevice.1");
      v10 = RegDeleteKeyExW(v27, L"CLSID", 0, 0);
      if ( v10 != 2 && v10 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x2CB, v11, (const char *)v10, phkResulta);
      v12 = RegDeleteKeyExW(v24, (LPCWSTR)L"ICRdvVdevDevice.1", 0, 0);
      if ( v12 != 2 && v12 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x2CB, v13, (const char *)v12, phkResulta);
      v26 = nullptr;
      Vml::VmRegistryKey::VmRegistryKey(&v26, v24, (LPCWSTR)L"ICRdvVdevDevice");
      v14 = RegDeleteKeyExW(v26, L"CurVer", 0, 0);
      if ( v14 != 2 && v14 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x2CB, v15, (const char *)v14, phkResulta);
      v16 = RegDeleteKeyExW(v24, (LPCWSTR)L"ICRdvVdevDevice", 0, 0);
      if ( v16 != 2 && v16 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x2CB, v17, (const char *)v16, phkResulta);
      if ( v23 != nullptr )
      {
        RegCloseKey(v23);
        v23 = nullptr;
      }
      v18 = RegDeleteKeyExW(hKey, lpsz, 0, 0);
      if ( v18 != 2 && v18 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x2CB, v19, (const char *)v18, phkResulta);
      if ( v26 != nullptr )
      {
        RegCloseKey(v26);
        v26 = nullptr;
      }
      if ( v27 != nullptr )
        RegCloseKey(v27);
    }
  }
  catch ( ... )
  {
    if ( lpsz != nullptr )
      CoTaskMemFree(lpsz);
  }
  if ( v23 != nullptr )
  {
    RegCloseKey(v23);
    v23 = nullptr;
  }
  if ( hKey != nullptr )
  {
    RegCloseKey(hKey);
    hKey = nullptr;
  }
  if ( v24 != nullptr )
    RegCloseKey(v24);
}

