// Binary: vmchipset.dll
// Group:  Vml/VmComObjectBase.c
// Functions: 4

// ==================== 0x180033e20: Vml::VmComObjectBase<GuestStateDevice,Vml::VmComMultiInstanceObject<GuestStateDevice>,0>::_RegisterClass(void) ====================
// Hidden C++ exception states: #wind=9
static HKEY __fastcall Vml::VmComObjectBase<GuestStateDevice,Vml::VmComMultiInstanceObject<GuestStateDevice>,0>::_RegisterClass(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned int v4; // r9d
  HRESULT v5; // eax
  unsigned int v6; // r9d
  unsigned int v7; // r9d
  unsigned int v8; // r9d
  unsigned int v9; // r9d
  unsigned int v10; // r9d
  unsigned int v11; // r9d
  unsigned int v12; // r9d
  HKEY v13; // rbx
  unsigned int v15; // [rsp+20h] [rbp-78h]
  unsigned int v16; // [rsp+20h] [rbp-78h]
  unsigned int v17; // [rsp+20h] [rbp-78h]
  unsigned int v18; // [rsp+20h] [rbp-78h]
  unsigned int v19; // [rsp+20h] [rbp-78h]
  unsigned int v20; // [rsp+20h] [rbp-78h]
  unsigned int v21; // [rsp+20h] [rbp-78h]
  _SECURITY_ATTRIBUTES *v22; // [rsp+28h] [rbp-70h]
  _SECURITY_ATTRIBUTES *v23; // [rsp+28h] [rbp-70h]
  _SECURITY_ATTRIBUTES *v24; // [rsp+28h] [rbp-70h]
  _SECURITY_ATTRIBUTES *v25; // [rsp+28h] [rbp-70h]
  _SECURITY_ATTRIBUTES *v26; // [rsp+28h] [rbp-70h]
  _SECURITY_ATTRIBUTES *v27; // [rsp+28h] [rbp-70h]
  _SECURITY_ATTRIBUTES *v28; // [rsp+28h] [rbp-70h]
  LPOLESTR lpsz; // [rsp+30h] [rbp-68h] BYREF
  HKEY v30; // [rsp+38h] [rbp-60h] BYREF
  HKEY v31; // [rsp+40h] [rbp-58h] BYREF
  HKEY v32; // [rsp+48h] [rbp-50h] BYREF
  HKEY v33; // [rsp+50h] [rbp-48h] BYREF
  __int64 v34; // [rsp+58h] [rbp-40h] BYREF
  __int64 v35; // [rsp+60h] [rbp-38h] BYREF
  __int64 v36; // [rsp+68h] [rbp-30h] BYREF
  __int64 v37; // [rsp+70h] [rbp-28h] BYREF
  HKEY v38; // [rsp+78h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v31 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey((Vml::VmRegistryKey *)&v31, HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes", a4);
  v38 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey((Vml::VmRegistryKey *)&v38, v31, L"CLSID", v4);
  v30 = nullptr;
  lpsz = nullptr;
  v5 = StringFromCLSID(&GUEST_STATE_DEVICE_ID, &lpsz);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x62F,
      (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)(unsigned int)v5,
      v15);
  try
  {
    Vml::VmRegistryKey::Create((Vml::VmRegistryKey *)&v30, v38, lpsz, v6, v15, v22);
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v30, nullptr, L"GuestStateDevice");
    v37 = 0;
    if ( Vml::VmRegistryKey::Create((Vml::VmRegistryKey *)&v37, v30, L"ProgID", v7, v16, v23) != 0 )
      Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v37, nullptr, L"GuestStateDevice.1");
    v36 = 0;
    if ( Vml::VmRegistryKey::Create((Vml::VmRegistryKey *)&v36, v30, L"VersionIndependentProgID", v8, v17, v24) != 0 )
      Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v36, nullptr, L"GuestStateDevice");
    v33 = nullptr;
    Vml::VmRegistryKey::Create((Vml::VmRegistryKey *)&v33, v31, L"GuestStateDevice.1", v9, v18, v25);
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v33, nullptr, L"GuestStateDevice.1");
    v35 = 0;
    Vml::VmRegistryKey::Create((Vml::VmRegistryKey *)&v35, v33, L"CLSID", v10, v19, v26);
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v35, nullptr, lpsz);
    v32 = nullptr;
    Vml::VmRegistryKey::Create((Vml::VmRegistryKey *)&v32, v31, L"GuestStateDevice", v11, v20, v27);
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v32, nullptr, L"GuestStateDevice");
    v34 = 0;
    Vml::VmRegistryKey::Create((Vml::VmRegistryKey *)&v34, v32, L"CurVer", v12, v21, v28);
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v34, nullptr, L"GuestStateDevice.1");
  }
  catch ( ... )
  {
    Vml::VmRegistryKey::Close((Vml::VmRegistryKey *)&v30);
    if ( lpsz != nullptr )
      CoTaskMemFree(lpsz);
    Vml::VmComObjectBase<GuestStateDevice,Vml::VmComMultiInstanceObject<GuestStateDevice>,0>::_UnregisterClass();
    throw;
  }
  Vml::VmRegistryKey::Close((Vml::VmRegistryKey *)&v34);
  Vml::VmRegistryKey::Close((Vml::VmRegistryKey *)&v32);
  Vml::VmRegistryKey::Close((Vml::VmRegistryKey *)&v35);
  Vml::VmRegistryKey::Close((Vml::VmRegistryKey *)&v33);
  Vml::VmRegistryKey::Close((Vml::VmRegistryKey *)&v36);
  Vml::VmRegistryKey::Close((Vml::VmRegistryKey *)&v37);
  v13 = v30;
  v30 = nullptr;
  Vml::VmRegistryKey::Close((Vml::VmRegistryKey *)&v30);
  Vml::VmRegistryKey::Close((Vml::VmRegistryKey *)&v38);
  Vml::VmRegistryKey::Close((Vml::VmRegistryKey *)&v31);
  return v13;
}

// ==================== 0x180035030: Vml::VmComObjectBase<GuestStateDevice,Vml::VmComMultiInstanceObject<GuestStateDevice>,0>::_UnregisterClass(void) ====================
static void __fastcall Vml::VmComObjectBase<GuestStateDevice,Vml::VmComMultiInstanceObject<GuestStateDevice>,0>::_UnregisterClass(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned int v4; // r9d
  HRESULT v5; // eax
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  unsigned int v10; // r9d
  int v11; // r8d
  int v12; // r8d
  unsigned int v13; // r9d
  int v14; // r8d
  int v15; // r8d
  int v16; // r8d
  LPOLESTR lpsz; // [rsp+20h] [rbp-48h] BYREF
  __int64 v18; // [rsp+28h] [rbp-40h] BYREF
  HKEY v19; // [rsp+30h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-30h] BYREF
  __int64 v21; // [rsp+40h] [rbp-28h] BYREF
  __int64 v22; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v19 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey((Vml::VmRegistryKey *)&v19, HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes", a4);
  hKey = nullptr;
  Vml::VmRegistryKey::VmRegistryKey((Vml::VmRegistryKey *)&hKey, v19, L"CLSID", v4);
  lpsz = nullptr;
  v5 = StringFromCLSID(&GUEST_STATE_DEVICE_ID, &lpsz);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x69D,
      (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)(unsigned int)v5,
      (int)lpsz);
  v18 = 0;
  if ( (unsigned int)Vml::VmRegistryKey::Open((Vml::VmRegistryKey *)&v18, hKey, lpsz, 0xF003Fu) != 0 )
  {
    Vml::VmRegistryKey::DeleteKey((Vml::VmRegistryKey *)&v18, L"InprocServer32", v6);
    Vml::VmRegistryKey::DeleteKey((Vml::VmRegistryKey *)&v18, L"LocalServer32", v7);
    Vml::VmRegistryKey::DeleteKey((Vml::VmRegistryKey *)&v18, L"ProgID", v8);
    Vml::VmRegistryKey::DeleteKey((Vml::VmRegistryKey *)&v18, L"VersionIndependentProgID", v9);
    v22 = 0;
    Vml::VmRegistryKey::VmRegistryKey((Vml::VmRegistryKey *)&v22, v19, L"GuestStateDevice.1", v10);
    Vml::VmRegistryKey::DeleteKey((Vml::VmRegistryKey *)&v22, L"CLSID", v11);
    Vml::VmRegistryKey::DeleteKey((Vml::VmRegistryKey *)&v19, L"GuestStateDevice.1", v12);
    v21 = 0;
    Vml::VmRegistryKey::VmRegistryKey((Vml::VmRegistryKey *)&v21, v19, L"GuestStateDevice", v13);
    Vml::VmRegistryKey::DeleteKey((Vml::VmRegistryKey *)&v21, L"CurVer", v14);
    Vml::VmRegistryKey::DeleteKey((Vml::VmRegistryKey *)&v19, L"GuestStateDevice", v15);
    Vml::VmRegistryKey::Close((Vml::VmRegistryKey *)&v18);
    Vml::VmRegistryKey::DeleteKey((Vml::VmRegistryKey *)&hKey, lpsz, v16);
    Vml::VmRegistryKey::Close((Vml::VmRegistryKey *)&v21);
    Vml::VmRegistryKey::Close((Vml::VmRegistryKey *)&v22);
  }
  Vml::VmRegistryKey::Close((Vml::VmRegistryKey *)&v18);
  Vml::VmRegistryKey::Close((Vml::VmRegistryKey *)&hKey);
  Vml::VmRegistryKey::Close((Vml::VmRegistryKey *)&v19);
}

// ==================== 0x180037688: Vml::VmComObjectBase<GuestStateAccess,Vml::VmComMultiInstanceObject<GuestStateAccess>,0>::~VmComObjectBase<GuestStateAccess,Vml::VmComMultiInstanceObject<GuestStateAccess>,0>(void) ====================
void __fastcall Vml::VmComObjectBase<GuestStateAccess,Vml::VmComMultiInstanceObject<GuestStateAccess>,0>::~VmComObjectBase<GuestStateAccess,Vml::VmComMultiInstanceObject<GuestStateAccess>,0>(
        Vml::VmComObjectBase<GuestStateAccess, class Vml::VmComMultiInstanceObject<GuestStateAccess>, 0> *this)
{
  Vml::VmComLockServerImp<0>::~VmComLockServerImp<0>((Vml::VmComObjectBase<GuestStateAccess, class Vml::VmComMultiInstanceObject<GuestStateAccess>, 0> *)((char *)this + 24));
}

// ==================== 0x18009444c: Vml::VmComObjectBase<GuestStateAccess,Vml::VmComMultiInstanceObject<GuestStateAccess>,0>::VmComObjectBase<GuestStateAccess,Vml::VmComMultiInstanceObject<GuestStateAccess>,0>(void) ====================
Vml::VmComObjectBase<GuestStateAccess, class Vml::VmComMultiInstanceObject<GuestStateAccess>, 0> *__fastcall Vml::VmComObjectBase<GuestStateAccess,Vml::VmComMultiInstanceObject<GuestStateAccess>,0>::VmComObjectBase<GuestStateAccess,Vml::VmComMultiInstanceObject<GuestStateAccess>,0>(
        Vml::VmComObjectBase<GuestStateAccess, class Vml::VmComMultiInstanceObject<GuestStateAccess>, 0> *this)
{
  *((_QWORD *)this + 2) = 0;
  Vml::VmComLockServerImp<0>::VmComLockServerImp<0>((Vml::VmComObjectBase<GuestStateAccess, class Vml::VmComMultiInstanceObject<GuestStateAccess>, 0> *)((char *)this + 24));
  return this;
}

