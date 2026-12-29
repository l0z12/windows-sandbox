// Binary: vmuidevices.dll
// Group:  Vml/VmComObjectBase.c
// Functions: 15

// ==================== 0x18001ee70: Vml::VmComObjectBase<InputManager,Vml::VmComMultiInstanceObject<InputManager>,0>::_RegisterClass(void) ====================
// Hidden C++ exception states: #wind=9
static HKEY __fastcall Vml::VmComObjectBase<InputManager,Vml::VmComMultiInstanceObject<InputManager>,0>::_RegisterClass()
{
  HRESULT v0; // eax
  HKEY v1; // rbx
  int v3; // [rsp+20h] [rbp-78h]
  LPOLESTR lpsz; // [rsp+30h] [rbp-68h] BYREF
  HKEY v5; // [rsp+38h] [rbp-60h] BYREF
  HKEY v6; // [rsp+40h] [rbp-58h] BYREF
  HKEY v7; // [rsp+48h] [rbp-50h] BYREF
  HKEY v8; // [rsp+50h] [rbp-48h] BYREF
  HKEY v9; // [rsp+58h] [rbp-40h] BYREF
  HKEY v10; // [rsp+60h] [rbp-38h] BYREF
  HKEY v11; // [rsp+68h] [rbp-30h] BYREF
  HKEY v12; // [rsp+70h] [rbp-28h] BYREF
  HKEY v13; // [rsp+78h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v6 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&v6, HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes");
  v13 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&v13, v6, L"CLSID");
  v5 = nullptr;
  lpsz = nullptr;
  v0 = StringFromCLSID(&INPUT_MANAGER_DEVICE_ID, &lpsz);
  if ( v0 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x62F,
      (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)(unsigned int)v0,
      v3);
  try
  {
    Vml::VmRegistryKey::Create(&v5, v13, lpsz);
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v5, nullptr, L"InputManagerVdev");
    v12 = nullptr;
    if ( (unsigned int)Vml::VmRegistryKey::Create(&v12, v5, L"ProgID") != 0 )
      Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v12, nullptr, L"InputManagerVdev.1");
    v11 = nullptr;
    if ( (unsigned int)Vml::VmRegistryKey::Create(&v11, v5, L"VersionIndependentProgID") != 0 )
      Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v11, nullptr, L"InputManagerVdev");
    v8 = nullptr;
    Vml::VmRegistryKey::Create(&v8, v6, L"InputManagerVdev.1");
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v8, nullptr, L"InputManagerVdev.1");
    v10 = nullptr;
    Vml::VmRegistryKey::Create(&v10, v8, L"CLSID");
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v10, nullptr, lpsz);
    v7 = nullptr;
    Vml::VmRegistryKey::Create(&v7, v6, L"InputManagerVdev");
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v7, nullptr, L"InputManagerVdev");
    v9 = nullptr;
    Vml::VmRegistryKey::Create(&v9, v7, L"CurVer");
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v9, nullptr, L"InputManagerVdev.1");
  }
  catch ( ... )
  {
    Vml::VmRegistryKey::Close(&v5);
    if ( lpsz != nullptr )
      CoTaskMemFree(lpsz);
    Vml::VmComObjectBase<InputManager,Vml::VmComMultiInstanceObject<InputManager>,0>::_UnregisterClass();
    throw;
  }
  Vml::VmRegistryKey::Close(&v9);
  Vml::VmRegistryKey::Close(&v7);
  Vml::VmRegistryKey::Close(&v10);
  Vml::VmRegistryKey::Close(&v8);
  Vml::VmRegistryKey::Close(&v11);
  Vml::VmRegistryKey::Close(&v12);
  v1 = v5;
  v5 = nullptr;
  Vml::VmRegistryKey::Close(&v5);
  Vml::VmRegistryKey::Close(&v13);
  Vml::VmRegistryKey::Close(&v6);
  return v1;
}

// ==================== 0x18001f0e0: Vml::VmComObjectBase<RdpEncoder,Vml::VmComMultiInstanceObject<RdpEncoder>,0>::_RegisterClass(void) ====================
// Hidden C++ exception states: #wind=9
static HKEY __fastcall Vml::VmComObjectBase<RdpEncoder,Vml::VmComMultiInstanceObject<RdpEncoder>,0>::_RegisterClass()
{
  HRESULT v0; // eax
  HKEY v1; // rbx
  int v3; // [rsp+20h] [rbp-78h]
  LPOLESTR lpsz; // [rsp+30h] [rbp-68h] BYREF
  HKEY v5; // [rsp+38h] [rbp-60h] BYREF
  HKEY v6; // [rsp+40h] [rbp-58h] BYREF
  HKEY v7; // [rsp+48h] [rbp-50h] BYREF
  HKEY v8; // [rsp+50h] [rbp-48h] BYREF
  HKEY v9; // [rsp+58h] [rbp-40h] BYREF
  HKEY v10; // [rsp+60h] [rbp-38h] BYREF
  HKEY v11; // [rsp+68h] [rbp-30h] BYREF
  HKEY v12; // [rsp+70h] [rbp-28h] BYREF
  HKEY v13; // [rsp+78h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v6 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&v6, HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes");
  v13 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&v13, v6, L"CLSID");
  v5 = nullptr;
  lpsz = nullptr;
  v0 = StringFromCLSID(&RDP_ENCODER_DEVICE_ID, &lpsz);
  if ( v0 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x62F,
      (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)(unsigned int)v0,
      v3);
  try
  {
    Vml::VmRegistryKey::Create(&v5, v13, lpsz);
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v5, nullptr, L"RdpEncoderVdev");
    v12 = nullptr;
    if ( (unsigned int)Vml::VmRegistryKey::Create(&v12, v5, L"ProgID") != 0 )
      Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v12, nullptr, L"RdpEncoderVdev.1");
    v11 = nullptr;
    if ( (unsigned int)Vml::VmRegistryKey::Create(&v11, v5, L"VersionIndependentProgID") != 0 )
      Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v11, nullptr, L"RdpEncoderVdev");
    v8 = nullptr;
    Vml::VmRegistryKey::Create(&v8, v6, L"RdpEncoderVdev.1");
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v8, nullptr, L"RdpEncoderVdev.1");
    v10 = nullptr;
    Vml::VmRegistryKey::Create(&v10, v8, L"CLSID");
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v10, nullptr, lpsz);
    v7 = nullptr;
    Vml::VmRegistryKey::Create(&v7, v6, L"RdpEncoderVdev");
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v7, nullptr, L"RdpEncoderVdev");
    v9 = nullptr;
    Vml::VmRegistryKey::Create(&v9, v7, L"CurVer");
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v9, nullptr, L"RdpEncoderVdev.1");
  }
  catch ( ... )
  {
    Vml::VmRegistryKey::Close(&v5);
    if ( lpsz != nullptr )
      CoTaskMemFree(lpsz);
    Vml::VmComObjectBase<RdpEncoder,Vml::VmComMultiInstanceObject<RdpEncoder>,0>::_UnregisterClass();
    throw;
  }
  Vml::VmRegistryKey::Close(&v9);
  Vml::VmRegistryKey::Close(&v7);
  Vml::VmRegistryKey::Close(&v10);
  Vml::VmRegistryKey::Close(&v8);
  Vml::VmRegistryKey::Close(&v11);
  Vml::VmRegistryKey::Close(&v12);
  v1 = v5;
  v5 = nullptr;
  Vml::VmRegistryKey::Close(&v5);
  Vml::VmRegistryKey::Close(&v13);
  Vml::VmRegistryKey::Close(&v6);
  return v1;
}

// ==================== 0x18001f350: Vml::VmComObjectBase<SynthKeyboardDevice,Vml::VmComMultiInstanceObject<SynthKeyboardDevice>,0>::_RegisterClass(void) ====================
// Hidden C++ exception states: #wind=9
static HKEY __fastcall Vml::VmComObjectBase<SynthKeyboardDevice,Vml::VmComMultiInstanceObject<SynthKeyboardDevice>,0>::_RegisterClass()
{
  HRESULT v0; // eax
  HKEY v1; // rbx
  int v3; // [rsp+20h] [rbp-78h]
  LPOLESTR lpsz; // [rsp+30h] [rbp-68h] BYREF
  HKEY v5; // [rsp+38h] [rbp-60h] BYREF
  HKEY v6; // [rsp+40h] [rbp-58h] BYREF
  HKEY v7; // [rsp+48h] [rbp-50h] BYREF
  HKEY v8; // [rsp+50h] [rbp-48h] BYREF
  HKEY v9; // [rsp+58h] [rbp-40h] BYREF
  HKEY v10; // [rsp+60h] [rbp-38h] BYREF
  HKEY v11; // [rsp+68h] [rbp-30h] BYREF
  HKEY v12; // [rsp+70h] [rbp-28h] BYREF
  HKEY v13; // [rsp+78h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v6 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&v6, HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes");
  v13 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&v13, v6, L"CLSID");
  v5 = nullptr;
  lpsz = nullptr;
  v0 = StringFromCLSID(&SYNTH_KEYBOARD_DEVICE_ID, &lpsz);
  if ( v0 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x62F,
      (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)(unsigned int)v0,
      v3);
  try
  {
    Vml::VmRegistryKey::Create(&v5, v13, lpsz);
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v5, nullptr, L"SynthKeyboardVdev");
    v12 = nullptr;
    if ( (unsigned int)Vml::VmRegistryKey::Create(&v12, v5, L"ProgID") != 0 )
      Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v12, nullptr, L"SynthKeyboardVdev.1");
    v11 = nullptr;
    if ( (unsigned int)Vml::VmRegistryKey::Create(&v11, v5, L"VersionIndependentProgID") != 0 )
      Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v11, nullptr, L"SynthKeyboardVdev");
    v8 = nullptr;
    Vml::VmRegistryKey::Create(&v8, v6, L"SynthKeyboardVdev.1");
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v8, nullptr, L"SynthKeyboardVdev.1");
    v10 = nullptr;
    Vml::VmRegistryKey::Create(&v10, v8, L"CLSID");
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v10, nullptr, lpsz);
    v7 = nullptr;
    Vml::VmRegistryKey::Create(&v7, v6, L"SynthKeyboardVdev");
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v7, nullptr, L"SynthKeyboardVdev");
    v9 = nullptr;
    Vml::VmRegistryKey::Create(&v9, v7, L"CurVer");
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v9, nullptr, L"SynthKeyboardVdev.1");
  }
  catch ( ... )
  {
    Vml::VmRegistryKey::Close(&v5);
    if ( lpsz != nullptr )
      CoTaskMemFree(lpsz);
    Vml::VmComObjectBase<SynthKeyboardDevice,Vml::VmComMultiInstanceObject<SynthKeyboardDevice>,0>::_UnregisterClass();
    throw;
  }
  Vml::VmRegistryKey::Close(&v9);
  Vml::VmRegistryKey::Close(&v7);
  Vml::VmRegistryKey::Close(&v10);
  Vml::VmRegistryKey::Close(&v8);
  Vml::VmRegistryKey::Close(&v11);
  Vml::VmRegistryKey::Close(&v12);
  v1 = v5;
  v5 = nullptr;
  Vml::VmRegistryKey::Close(&v5);
  Vml::VmRegistryKey::Close(&v13);
  Vml::VmRegistryKey::Close(&v6);
  return v1;
}

// ==================== 0x18001f5c0: Vml::VmComObjectBase<SynthMouseDevice,Vml::VmComMultiInstanceObject<SynthMouseDevice>,0>::_RegisterClass(void) ====================
// Hidden C++ exception states: #wind=9
static HKEY __fastcall Vml::VmComObjectBase<SynthMouseDevice,Vml::VmComMultiInstanceObject<SynthMouseDevice>,0>::_RegisterClass()
{
  HRESULT v0; // eax
  HKEY v1; // rbx
  int v3; // [rsp+20h] [rbp-78h]
  LPOLESTR lpsz; // [rsp+30h] [rbp-68h] BYREF
  HKEY v5; // [rsp+38h] [rbp-60h] BYREF
  HKEY v6; // [rsp+40h] [rbp-58h] BYREF
  HKEY v7; // [rsp+48h] [rbp-50h] BYREF
  HKEY v8; // [rsp+50h] [rbp-48h] BYREF
  HKEY v9; // [rsp+58h] [rbp-40h] BYREF
  HKEY v10; // [rsp+60h] [rbp-38h] BYREF
  HKEY v11; // [rsp+68h] [rbp-30h] BYREF
  HKEY v12; // [rsp+70h] [rbp-28h] BYREF
  HKEY v13; // [rsp+78h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v6 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&v6, HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes");
  v13 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&v13, v6, L"CLSID");
  v5 = nullptr;
  lpsz = nullptr;
  v0 = StringFromCLSID(&SYNTH_MOUSE_DEVICE_ID, &lpsz);
  if ( v0 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x62F,
      (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)(unsigned int)v0,
      v3);
  try
  {
    Vml::VmRegistryKey::Create(&v5, v13, lpsz);
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v5, nullptr, L"SynthMouseVdev");
    v12 = nullptr;
    if ( (unsigned int)Vml::VmRegistryKey::Create(&v12, v5, L"ProgID") != 0 )
      Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v12, nullptr, L"SynthMouseVdev.1");
    v11 = nullptr;
    if ( (unsigned int)Vml::VmRegistryKey::Create(&v11, v5, L"VersionIndependentProgID") != 0 )
      Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v11, nullptr, L"SynthMouseVdev");
    v8 = nullptr;
    Vml::VmRegistryKey::Create(&v8, v6, L"SynthMouseVdev.1");
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v8, nullptr, L"SynthMouseVdev.1");
    v10 = nullptr;
    Vml::VmRegistryKey::Create(&v10, v8, L"CLSID");
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v10, nullptr, lpsz);
    v7 = nullptr;
    Vml::VmRegistryKey::Create(&v7, v6, L"SynthMouseVdev");
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v7, nullptr, L"SynthMouseVdev");
    v9 = nullptr;
    Vml::VmRegistryKey::Create(&v9, v7, L"CurVer");
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v9, nullptr, L"SynthMouseVdev.1");
  }
  catch ( ... )
  {
    Vml::VmRegistryKey::Close(&v5);
    if ( lpsz != nullptr )
      CoTaskMemFree(lpsz);
    Vml::VmComObjectBase<SynthMouseDevice,Vml::VmComMultiInstanceObject<SynthMouseDevice>,0>::_UnregisterClass();
    throw;
  }
  Vml::VmRegistryKey::Close(&v9);
  Vml::VmRegistryKey::Close(&v7);
  Vml::VmRegistryKey::Close(&v10);
  Vml::VmRegistryKey::Close(&v8);
  Vml::VmRegistryKey::Close(&v11);
  Vml::VmRegistryKey::Close(&v12);
  v1 = v5;
  v5 = nullptr;
  Vml::VmRegistryKey::Close(&v5);
  Vml::VmRegistryKey::Close(&v13);
  Vml::VmRegistryKey::Close(&v6);
  return v1;
}

// ==================== 0x18001f830: Vml::VmComObjectBase<SynthRdpDevice,Vml::VmComMultiInstanceObject<SynthRdpDevice>,0>::_RegisterClass(void) ====================
// Hidden C++ exception states: #wind=9
static HKEY __fastcall Vml::VmComObjectBase<SynthRdpDevice,Vml::VmComMultiInstanceObject<SynthRdpDevice>,0>::_RegisterClass()
{
  HRESULT v0; // eax
  HKEY v1; // rbx
  int v3; // [rsp+20h] [rbp-78h]
  LPOLESTR lpsz; // [rsp+30h] [rbp-68h] BYREF
  HKEY v5; // [rsp+38h] [rbp-60h] BYREF
  HKEY v6; // [rsp+40h] [rbp-58h] BYREF
  HKEY v7; // [rsp+48h] [rbp-50h] BYREF
  HKEY v8; // [rsp+50h] [rbp-48h] BYREF
  HKEY v9; // [rsp+58h] [rbp-40h] BYREF
  HKEY v10; // [rsp+60h] [rbp-38h] BYREF
  HKEY v11; // [rsp+68h] [rbp-30h] BYREF
  HKEY v12; // [rsp+70h] [rbp-28h] BYREF
  HKEY v13; // [rsp+78h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v6 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&v6, HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes");
  v13 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&v13, v6, L"CLSID");
  v5 = nullptr;
  lpsz = nullptr;
  v0 = StringFromCLSID(&SYNTHRDP_DEVICE_ID, &lpsz);
  if ( v0 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x62F,
      (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)(unsigned int)v0,
      v3);
  try
  {
    Vml::VmRegistryKey::Create(&v5, v13, lpsz);
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v5, nullptr, L"SynthRdpVdev");
    v12 = nullptr;
    if ( (unsigned int)Vml::VmRegistryKey::Create(&v12, v5, L"ProgID") != 0 )
      Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v12, nullptr, L"SynthRdpVdev.1");
    v11 = nullptr;
    if ( (unsigned int)Vml::VmRegistryKey::Create(&v11, v5, L"VersionIndependentProgID") != 0 )
      Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v11, nullptr, L"SynthRdpVdev");
    v8 = nullptr;
    Vml::VmRegistryKey::Create(&v8, v6, L"SynthRdpVdev.1");
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v8, nullptr, L"SynthRdpVdev.1");
    v10 = nullptr;
    Vml::VmRegistryKey::Create(&v10, v8, L"CLSID");
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v10, nullptr, lpsz);
    v7 = nullptr;
    Vml::VmRegistryKey::Create(&v7, v6, L"SynthRdpVdev");
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v7, nullptr, L"SynthRdpVdev");
    v9 = nullptr;
    Vml::VmRegistryKey::Create(&v9, v7, L"CurVer");
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v9, nullptr, L"SynthRdpVdev.1");
  }
  catch ( ... )
  {
    Vml::VmRegistryKey::Close(&v5);
    if ( lpsz != nullptr )
      CoTaskMemFree(lpsz);
    Vml::VmComObjectBase<SynthRdpDevice,Vml::VmComMultiInstanceObject<SynthRdpDevice>,0>::_UnregisterClass();
    throw;
  }
  Vml::VmRegistryKey::Close(&v9);
  Vml::VmRegistryKey::Close(&v7);
  Vml::VmRegistryKey::Close(&v10);
  Vml::VmRegistryKey::Close(&v8);
  Vml::VmRegistryKey::Close(&v11);
  Vml::VmRegistryKey::Close(&v12);
  v1 = v5;
  v5 = nullptr;
  Vml::VmRegistryKey::Close(&v5);
  Vml::VmRegistryKey::Close(&v13);
  Vml::VmRegistryKey::Close(&v6);
  return v1;
}

// ==================== 0x18001faa0: Vml::VmComObjectBase<VideoMonitorDevice,Vml::VmComMultiInstanceObject<VideoMonitorDevice>,0>::_RegisterClass(void) ====================
// Hidden C++ exception states: #wind=9
static HKEY __fastcall Vml::VmComObjectBase<VideoMonitorDevice,Vml::VmComMultiInstanceObject<VideoMonitorDevice>,0>::_RegisterClass()
{
  HRESULT v0; // eax
  HKEY v1; // rbx
  int v3; // [rsp+20h] [rbp-78h]
  LPOLESTR lpsz; // [rsp+30h] [rbp-68h] BYREF
  HKEY v5; // [rsp+38h] [rbp-60h] BYREF
  HKEY v6; // [rsp+40h] [rbp-58h] BYREF
  HKEY v7; // [rsp+48h] [rbp-50h] BYREF
  HKEY v8; // [rsp+50h] [rbp-48h] BYREF
  HKEY v9; // [rsp+58h] [rbp-40h] BYREF
  HKEY v10; // [rsp+60h] [rbp-38h] BYREF
  HKEY v11; // [rsp+68h] [rbp-30h] BYREF
  HKEY v12; // [rsp+70h] [rbp-28h] BYREF
  HKEY v13; // [rsp+78h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v6 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&v6, HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes");
  v13 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&v13, v6, L"CLSID");
  v5 = nullptr;
  lpsz = nullptr;
  v0 = StringFromCLSID(&VIDEO_MONITOR_DEVICE_ID, &lpsz);
  if ( v0 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x62F,
      (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)(unsigned int)v0,
      v3);
  try
  {
    Vml::VmRegistryKey::Create(&v5, v13, lpsz);
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v5, nullptr, L"VideoMonitorVdev");
    v12 = nullptr;
    if ( (unsigned int)Vml::VmRegistryKey::Create(&v12, v5, L"ProgID") != 0 )
      Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v12, nullptr, L"VideoMonitorVdev.1");
    v11 = nullptr;
    if ( (unsigned int)Vml::VmRegistryKey::Create(&v11, v5, L"VersionIndependentProgID") != 0 )
      Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v11, nullptr, L"VideoMonitorVdev");
    v8 = nullptr;
    Vml::VmRegistryKey::Create(&v8, v6, L"VideoMonitorVdev.1");
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v8, nullptr, L"VideoMonitorVdev.1");
    v10 = nullptr;
    Vml::VmRegistryKey::Create(&v10, v8, L"CLSID");
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v10, nullptr, lpsz);
    v7 = nullptr;
    Vml::VmRegistryKey::Create(&v7, v6, L"VideoMonitorVdev");
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v7, nullptr, L"VideoMonitorVdev");
    v9 = nullptr;
    Vml::VmRegistryKey::Create(&v9, v7, L"CurVer");
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v9, nullptr, L"VideoMonitorVdev.1");
  }
  catch ( ... )
  {
    Vml::VmRegistryKey::Close(&v5);
    if ( lpsz != nullptr )
      CoTaskMemFree(lpsz);
    Vml::VmComObjectBase<VideoMonitorDevice,Vml::VmComMultiInstanceObject<VideoMonitorDevice>,0>::_UnregisterClass();
    throw;
  }
  Vml::VmRegistryKey::Close(&v9);
  Vml::VmRegistryKey::Close(&v7);
  Vml::VmRegistryKey::Close(&v10);
  Vml::VmRegistryKey::Close(&v8);
  Vml::VmRegistryKey::Close(&v11);
  Vml::VmRegistryKey::Close(&v12);
  v1 = v5;
  v5 = nullptr;
  Vml::VmRegistryKey::Close(&v5);
  Vml::VmRegistryKey::Close(&v13);
  Vml::VmRegistryKey::Close(&v6);
  return v1;
}

// ==================== 0x18001fd10: Vml::VmComObjectBase<VideoSynthDevice,Vml::VmComMultiInstanceObject<VideoSynthDevice>,0>::_RegisterClass(void) ====================
// Hidden C++ exception states: #wind=9
static HKEY __fastcall Vml::VmComObjectBase<VideoSynthDevice,Vml::VmComMultiInstanceObject<VideoSynthDevice>,0>::_RegisterClass()
{
  HRESULT v0; // eax
  HKEY v1; // rbx
  int v3; // [rsp+20h] [rbp-78h]
  LPOLESTR lpsz; // [rsp+30h] [rbp-68h] BYREF
  HKEY v5; // [rsp+38h] [rbp-60h] BYREF
  HKEY v6; // [rsp+40h] [rbp-58h] BYREF
  HKEY v7; // [rsp+48h] [rbp-50h] BYREF
  HKEY v8; // [rsp+50h] [rbp-48h] BYREF
  HKEY v9; // [rsp+58h] [rbp-40h] BYREF
  HKEY v10; // [rsp+60h] [rbp-38h] BYREF
  HKEY v11; // [rsp+68h] [rbp-30h] BYREF
  HKEY v12; // [rsp+70h] [rbp-28h] BYREF
  HKEY v13; // [rsp+78h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v6 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&v6, HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes");
  v13 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&v13, v6, L"CLSID");
  v5 = nullptr;
  lpsz = nullptr;
  v0 = StringFromCLSID(&VIDEO_SYNTH_DEVICE_ID, &lpsz);
  if ( v0 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x62F,
      (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)(unsigned int)v0,
      v3);
  try
  {
    Vml::VmRegistryKey::Create(&v5, v13, lpsz);
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v5, nullptr, L"VideoSynthVdev");
    v12 = nullptr;
    if ( (unsigned int)Vml::VmRegistryKey::Create(&v12, v5, L"ProgID") != 0 )
      Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v12, nullptr, L"VideoSynthVdev.1");
    v11 = nullptr;
    if ( (unsigned int)Vml::VmRegistryKey::Create(&v11, v5, L"VersionIndependentProgID") != 0 )
      Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v11, nullptr, L"VideoSynthVdev");
    v8 = nullptr;
    Vml::VmRegistryKey::Create(&v8, v6, L"VideoSynthVdev.1");
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v8, nullptr, L"VideoSynthVdev.1");
    v10 = nullptr;
    Vml::VmRegistryKey::Create(&v10, v8, L"CLSID");
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v10, nullptr, lpsz);
    v7 = nullptr;
    Vml::VmRegistryKey::Create(&v7, v6, L"VideoSynthVdev");
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v7, nullptr, L"VideoSynthVdev");
    v9 = nullptr;
    Vml::VmRegistryKey::Create(&v9, v7, L"CurVer");
    Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v9, nullptr, L"VideoSynthVdev.1");
  }
  catch ( ... )
  {
    Vml::VmRegistryKey::Close(&v5);
    if ( lpsz != nullptr )
      CoTaskMemFree(lpsz);
    Vml::VmComObjectBase<VideoSynthDevice,Vml::VmComMultiInstanceObject<VideoSynthDevice>,0>::_UnregisterClass();
    throw;
  }
  Vml::VmRegistryKey::Close(&v9);
  Vml::VmRegistryKey::Close(&v7);
  Vml::VmRegistryKey::Close(&v10);
  Vml::VmRegistryKey::Close(&v8);
  Vml::VmRegistryKey::Close(&v11);
  Vml::VmRegistryKey::Close(&v12);
  v1 = v5;
  v5 = nullptr;
  Vml::VmRegistryKey::Close(&v5);
  Vml::VmRegistryKey::Close(&v13);
  Vml::VmRegistryKey::Close(&v6);
  return v1;
}

// ==================== 0x18001ff80: Vml::VmComObjectBase<InputManager,Vml::VmComMultiInstanceObject<InputManager>,0>::_UnregisterClass(void) ====================
// Hidden C++ exception states: #wind=5
static void __fastcall Vml::VmComObjectBase<InputManager,Vml::VmComMultiInstanceObject<InputManager>,0>::_UnregisterClass()
{
  HRESULT v0; // eax
  LPOLESTR lpsz; // [rsp+20h] [rbp-48h] BYREF
  HKEY phkResult; // [rsp+28h] [rbp-40h] BYREF
  HKEY v3; // [rsp+30h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-30h] BYREF
  HKEY v5; // [rsp+40h] [rbp-28h] BYREF
  HKEY v6; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&v3, HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes");
  hKey = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&hKey, v3, L"CLSID");
  lpsz = nullptr;
  v0 = StringFromCLSID(&INPUT_MANAGER_DEVICE_ID, &lpsz);
  if ( v0 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x69D,
      (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)(unsigned int)v0,
      (int)lpsz);
  try
  {
    phkResult = nullptr;
    if ( (unsigned int)Vml::VmRegistryKey::Open(&phkResult, hKey, lpsz, 0xF003Fu) != 0 )
    {
      Vml::VmRegistryKey::DeleteKey(&phkResult, L"InprocServer32");
      Vml::VmRegistryKey::DeleteKey(&phkResult, L"LocalServer32");
      Vml::VmRegistryKey::DeleteKey(&phkResult, L"ProgID");
      Vml::VmRegistryKey::DeleteKey(&phkResult, L"VersionIndependentProgID");
      v6 = nullptr;
      Vml::VmRegistryKey::VmRegistryKey(&v6, v3, L"InputManagerVdev.1");
      Vml::VmRegistryKey::DeleteKey(&v6, L"CLSID");
      Vml::VmRegistryKey::DeleteKey(&v3, L"InputManagerVdev.1");
      v5 = nullptr;
      Vml::VmRegistryKey::VmRegistryKey(&v5, v3, L"InputManagerVdev");
      Vml::VmRegistryKey::DeleteKey(&v5, L"CurVer");
      Vml::VmRegistryKey::DeleteKey(&v3, L"InputManagerVdev");
      Vml::VmRegistryKey::Close(&phkResult);
      Vml::VmRegistryKey::DeleteKey(&hKey, lpsz);
      Vml::VmRegistryKey::Close(&v5);
      Vml::VmRegistryKey::Close(&v6);
    }
  }
  catch ( ... )
  {
    if ( lpsz != nullptr )
      CoTaskMemFree(lpsz);
  }
  Vml::VmRegistryKey::Close(&phkResult);
  Vml::VmRegistryKey::Close(&hKey);
  Vml::VmRegistryKey::Close(&v3);
}

// ==================== 0x180020160: Vml::VmComObjectBase<RdpEncoder,Vml::VmComMultiInstanceObject<RdpEncoder>,0>::_UnregisterClass(void) ====================
static void __fastcall Vml::VmComObjectBase<RdpEncoder,Vml::VmComMultiInstanceObject<RdpEncoder>,0>::_UnregisterClass()
{
  HRESULT v0; // eax
  LPOLESTR lpsz; // [rsp+20h] [rbp-48h] BYREF
  HKEY phkResult; // [rsp+28h] [rbp-40h] BYREF
  HKEY v3; // [rsp+30h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-30h] BYREF
  HKEY v5; // [rsp+40h] [rbp-28h] BYREF
  HKEY v6; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&v3, HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes");
  hKey = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&hKey, v3, L"CLSID");
  lpsz = nullptr;
  v0 = StringFromCLSID(&RDP_ENCODER_DEVICE_ID, &lpsz);
  if ( v0 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x69D,
      (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)(unsigned int)v0,
      (int)lpsz);
  phkResult = nullptr;
  if ( (unsigned int)Vml::VmRegistryKey::Open(&phkResult, hKey, lpsz, 0xF003Fu) != 0 )
  {
    Vml::VmRegistryKey::DeleteKey(&phkResult, L"InprocServer32");
    Vml::VmRegistryKey::DeleteKey(&phkResult, L"LocalServer32");
    Vml::VmRegistryKey::DeleteKey(&phkResult, L"ProgID");
    Vml::VmRegistryKey::DeleteKey(&phkResult, L"VersionIndependentProgID");
    v6 = nullptr;
    Vml::VmRegistryKey::VmRegistryKey(&v6, v3, L"RdpEncoderVdev.1");
    Vml::VmRegistryKey::DeleteKey(&v6, L"CLSID");
    Vml::VmRegistryKey::DeleteKey(&v3, L"RdpEncoderVdev.1");
    v5 = nullptr;
    Vml::VmRegistryKey::VmRegistryKey(&v5, v3, L"RdpEncoderVdev");
    Vml::VmRegistryKey::DeleteKey(&v5, L"CurVer");
    Vml::VmRegistryKey::DeleteKey(&v3, L"RdpEncoderVdev");
    Vml::VmRegistryKey::Close(&phkResult);
    Vml::VmRegistryKey::DeleteKey(&hKey, lpsz);
    Vml::VmRegistryKey::Close(&v5);
    Vml::VmRegistryKey::Close(&v6);
  }
  Vml::VmRegistryKey::Close(&phkResult);
  Vml::VmRegistryKey::Close(&hKey);
  Vml::VmRegistryKey::Close(&v3);
}

// ==================== 0x180020340: Vml::VmComObjectBase<SynthKeyboardDevice,Vml::VmComMultiInstanceObject<SynthKeyboardDevice>,0>::_UnregisterClass(void) ====================
static void __fastcall Vml::VmComObjectBase<SynthKeyboardDevice,Vml::VmComMultiInstanceObject<SynthKeyboardDevice>,0>::_UnregisterClass()
{
  HRESULT v0; // eax
  LPOLESTR lpsz; // [rsp+20h] [rbp-48h] BYREF
  HKEY phkResult; // [rsp+28h] [rbp-40h] BYREF
  HKEY v3; // [rsp+30h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-30h] BYREF
  HKEY v5; // [rsp+40h] [rbp-28h] BYREF
  HKEY v6; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&v3, HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes");
  hKey = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&hKey, v3, L"CLSID");
  lpsz = nullptr;
  v0 = StringFromCLSID(&SYNTH_KEYBOARD_DEVICE_ID, &lpsz);
  if ( v0 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x69D,
      (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)(unsigned int)v0,
      (int)lpsz);
  phkResult = nullptr;
  if ( (unsigned int)Vml::VmRegistryKey::Open(&phkResult, hKey, lpsz, 0xF003Fu) != 0 )
  {
    Vml::VmRegistryKey::DeleteKey(&phkResult, L"InprocServer32");
    Vml::VmRegistryKey::DeleteKey(&phkResult, L"LocalServer32");
    Vml::VmRegistryKey::DeleteKey(&phkResult, L"ProgID");
    Vml::VmRegistryKey::DeleteKey(&phkResult, L"VersionIndependentProgID");
    v6 = nullptr;
    Vml::VmRegistryKey::VmRegistryKey(&v6, v3, L"SynthKeyboardVdev.1");
    Vml::VmRegistryKey::DeleteKey(&v6, L"CLSID");
    Vml::VmRegistryKey::DeleteKey(&v3, L"SynthKeyboardVdev.1");
    v5 = nullptr;
    Vml::VmRegistryKey::VmRegistryKey(&v5, v3, L"SynthKeyboardVdev");
    Vml::VmRegistryKey::DeleteKey(&v5, L"CurVer");
    Vml::VmRegistryKey::DeleteKey(&v3, L"SynthKeyboardVdev");
    Vml::VmRegistryKey::Close(&phkResult);
    Vml::VmRegistryKey::DeleteKey(&hKey, lpsz);
    Vml::VmRegistryKey::Close(&v5);
    Vml::VmRegistryKey::Close(&v6);
  }
  Vml::VmRegistryKey::Close(&phkResult);
  Vml::VmRegistryKey::Close(&hKey);
  Vml::VmRegistryKey::Close(&v3);
}

// ==================== 0x180020520: Vml::VmComObjectBase<SynthMouseDevice,Vml::VmComMultiInstanceObject<SynthMouseDevice>,0>::_UnregisterClass(void) ====================
static void __fastcall Vml::VmComObjectBase<SynthMouseDevice,Vml::VmComMultiInstanceObject<SynthMouseDevice>,0>::_UnregisterClass()
{
  HRESULT v0; // eax
  LPOLESTR lpsz; // [rsp+20h] [rbp-48h] BYREF
  HKEY phkResult; // [rsp+28h] [rbp-40h] BYREF
  HKEY v3; // [rsp+30h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-30h] BYREF
  HKEY v5; // [rsp+40h] [rbp-28h] BYREF
  HKEY v6; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&v3, HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes");
  hKey = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&hKey, v3, L"CLSID");
  lpsz = nullptr;
  v0 = StringFromCLSID(&SYNTH_MOUSE_DEVICE_ID, &lpsz);
  if ( v0 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x69D,
      (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)(unsigned int)v0,
      (int)lpsz);
  phkResult = nullptr;
  if ( (unsigned int)Vml::VmRegistryKey::Open(&phkResult, hKey, lpsz, 0xF003Fu) != 0 )
  {
    Vml::VmRegistryKey::DeleteKey(&phkResult, L"InprocServer32");
    Vml::VmRegistryKey::DeleteKey(&phkResult, L"LocalServer32");
    Vml::VmRegistryKey::DeleteKey(&phkResult, L"ProgID");
    Vml::VmRegistryKey::DeleteKey(&phkResult, L"VersionIndependentProgID");
    v6 = nullptr;
    Vml::VmRegistryKey::VmRegistryKey(&v6, v3, L"SynthMouseVdev.1");
    Vml::VmRegistryKey::DeleteKey(&v6, L"CLSID");
    Vml::VmRegistryKey::DeleteKey(&v3, L"SynthMouseVdev.1");
    v5 = nullptr;
    Vml::VmRegistryKey::VmRegistryKey(&v5, v3, L"SynthMouseVdev");
    Vml::VmRegistryKey::DeleteKey(&v5, L"CurVer");
    Vml::VmRegistryKey::DeleteKey(&v3, L"SynthMouseVdev");
    Vml::VmRegistryKey::Close(&phkResult);
    Vml::VmRegistryKey::DeleteKey(&hKey, lpsz);
    Vml::VmRegistryKey::Close(&v5);
    Vml::VmRegistryKey::Close(&v6);
  }
  Vml::VmRegistryKey::Close(&phkResult);
  Vml::VmRegistryKey::Close(&hKey);
  Vml::VmRegistryKey::Close(&v3);
}

// ==================== 0x180020700: Vml::VmComObjectBase<SynthRdpDevice,Vml::VmComMultiInstanceObject<SynthRdpDevice>,0>::_UnregisterClass(void) ====================
static void __fastcall Vml::VmComObjectBase<SynthRdpDevice,Vml::VmComMultiInstanceObject<SynthRdpDevice>,0>::_UnregisterClass()
{
  HRESULT v0; // eax
  LPOLESTR lpsz; // [rsp+20h] [rbp-48h] BYREF
  HKEY phkResult; // [rsp+28h] [rbp-40h] BYREF
  HKEY v3; // [rsp+30h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-30h] BYREF
  HKEY v5; // [rsp+40h] [rbp-28h] BYREF
  HKEY v6; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&v3, HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes");
  hKey = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&hKey, v3, L"CLSID");
  lpsz = nullptr;
  v0 = StringFromCLSID(&SYNTHRDP_DEVICE_ID, &lpsz);
  if ( v0 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x69D,
      (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)(unsigned int)v0,
      (int)lpsz);
  phkResult = nullptr;
  if ( (unsigned int)Vml::VmRegistryKey::Open(&phkResult, hKey, lpsz, 0xF003Fu) != 0 )
  {
    Vml::VmRegistryKey::DeleteKey(&phkResult, L"InprocServer32");
    Vml::VmRegistryKey::DeleteKey(&phkResult, L"LocalServer32");
    Vml::VmRegistryKey::DeleteKey(&phkResult, L"ProgID");
    Vml::VmRegistryKey::DeleteKey(&phkResult, L"VersionIndependentProgID");
    v6 = nullptr;
    Vml::VmRegistryKey::VmRegistryKey(&v6, v3, L"SynthRdpVdev.1");
    Vml::VmRegistryKey::DeleteKey(&v6, L"CLSID");
    Vml::VmRegistryKey::DeleteKey(&v3, L"SynthRdpVdev.1");
    v5 = nullptr;
    Vml::VmRegistryKey::VmRegistryKey(&v5, v3, L"SynthRdpVdev");
    Vml::VmRegistryKey::DeleteKey(&v5, L"CurVer");
    Vml::VmRegistryKey::DeleteKey(&v3, L"SynthRdpVdev");
    Vml::VmRegistryKey::Close(&phkResult);
    Vml::VmRegistryKey::DeleteKey(&hKey, lpsz);
    Vml::VmRegistryKey::Close(&v5);
    Vml::VmRegistryKey::Close(&v6);
  }
  Vml::VmRegistryKey::Close(&phkResult);
  Vml::VmRegistryKey::Close(&hKey);
  Vml::VmRegistryKey::Close(&v3);
}

// ==================== 0x1800208e0: Vml::VmComObjectBase<VideoMonitorDevice,Vml::VmComMultiInstanceObject<VideoMonitorDevice>,0>::_UnregisterClass(void) ====================
static void __fastcall Vml::VmComObjectBase<VideoMonitorDevice,Vml::VmComMultiInstanceObject<VideoMonitorDevice>,0>::_UnregisterClass()
{
  HRESULT v0; // eax
  LPOLESTR lpsz; // [rsp+20h] [rbp-48h] BYREF
  HKEY phkResult; // [rsp+28h] [rbp-40h] BYREF
  HKEY v3; // [rsp+30h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-30h] BYREF
  HKEY v5; // [rsp+40h] [rbp-28h] BYREF
  HKEY v6; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&v3, HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes");
  hKey = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&hKey, v3, L"CLSID");
  lpsz = nullptr;
  v0 = StringFromCLSID(&VIDEO_MONITOR_DEVICE_ID, &lpsz);
  if ( v0 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x69D,
      (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)(unsigned int)v0,
      (int)lpsz);
  phkResult = nullptr;
  if ( (unsigned int)Vml::VmRegistryKey::Open(&phkResult, hKey, lpsz, 0xF003Fu) != 0 )
  {
    Vml::VmRegistryKey::DeleteKey(&phkResult, L"InprocServer32");
    Vml::VmRegistryKey::DeleteKey(&phkResult, L"LocalServer32");
    Vml::VmRegistryKey::DeleteKey(&phkResult, L"ProgID");
    Vml::VmRegistryKey::DeleteKey(&phkResult, L"VersionIndependentProgID");
    v6 = nullptr;
    Vml::VmRegistryKey::VmRegistryKey(&v6, v3, L"VideoMonitorVdev.1");
    Vml::VmRegistryKey::DeleteKey(&v6, L"CLSID");
    Vml::VmRegistryKey::DeleteKey(&v3, L"VideoMonitorVdev.1");
    v5 = nullptr;
    Vml::VmRegistryKey::VmRegistryKey(&v5, v3, L"VideoMonitorVdev");
    Vml::VmRegistryKey::DeleteKey(&v5, L"CurVer");
    Vml::VmRegistryKey::DeleteKey(&v3, L"VideoMonitorVdev");
    Vml::VmRegistryKey::Close(&phkResult);
    Vml::VmRegistryKey::DeleteKey(&hKey, lpsz);
    Vml::VmRegistryKey::Close(&v5);
    Vml::VmRegistryKey::Close(&v6);
  }
  Vml::VmRegistryKey::Close(&phkResult);
  Vml::VmRegistryKey::Close(&hKey);
  Vml::VmRegistryKey::Close(&v3);
}

// ==================== 0x180020ac0: Vml::VmComObjectBase<VideoSynthDevice,Vml::VmComMultiInstanceObject<VideoSynthDevice>,0>::_UnregisterClass(void) ====================
static void __fastcall Vml::VmComObjectBase<VideoSynthDevice,Vml::VmComMultiInstanceObject<VideoSynthDevice>,0>::_UnregisterClass()
{
  HRESULT v0; // eax
  LPOLESTR lpsz; // [rsp+20h] [rbp-48h] BYREF
  HKEY phkResult; // [rsp+28h] [rbp-40h] BYREF
  HKEY v3; // [rsp+30h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-30h] BYREF
  HKEY v5; // [rsp+40h] [rbp-28h] BYREF
  HKEY v6; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&v3, HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes");
  hKey = nullptr;
  Vml::VmRegistryKey::VmRegistryKey(&hKey, v3, L"CLSID");
  lpsz = nullptr;
  v0 = StringFromCLSID(&VIDEO_SYNTH_DEVICE_ID, &lpsz);
  if ( v0 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x69D,
      (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)(unsigned int)v0,
      (int)lpsz);
  phkResult = nullptr;
  if ( (unsigned int)Vml::VmRegistryKey::Open(&phkResult, hKey, lpsz, 0xF003Fu) != 0 )
  {
    Vml::VmRegistryKey::DeleteKey(&phkResult, L"InprocServer32");
    Vml::VmRegistryKey::DeleteKey(&phkResult, L"LocalServer32");
    Vml::VmRegistryKey::DeleteKey(&phkResult, L"ProgID");
    Vml::VmRegistryKey::DeleteKey(&phkResult, L"VersionIndependentProgID");
    v6 = nullptr;
    Vml::VmRegistryKey::VmRegistryKey(&v6, v3, L"VideoSynthVdev.1");
    Vml::VmRegistryKey::DeleteKey(&v6, L"CLSID");
    Vml::VmRegistryKey::DeleteKey(&v3, L"VideoSynthVdev.1");
    v5 = nullptr;
    Vml::VmRegistryKey::VmRegistryKey(&v5, v3, L"VideoSynthVdev");
    Vml::VmRegistryKey::DeleteKey(&v5, L"CurVer");
    Vml::VmRegistryKey::DeleteKey(&v3, L"VideoSynthVdev");
    Vml::VmRegistryKey::Close(&phkResult);
    Vml::VmRegistryKey::DeleteKey(&hKey, lpsz);
    Vml::VmRegistryKey::Close(&v5);
    Vml::VmRegistryKey::Close(&v6);
  }
  Vml::VmRegistryKey::Close(&phkResult);
  Vml::VmRegistryKey::Close(&hKey);
  Vml::VmRegistryKey::Close(&v3);
}

// ==================== 0x180021180: Vml::VmComObjectBase<RdpEncoder,Vml::VmComMultiInstanceObject<RdpEncoder>,0>::~VmComObjectBase<RdpEncoder,Vml::VmComMultiInstanceObject<RdpEncoder>,0>(void) ====================
void __fastcall Vml::VmComObjectBase<RdpEncoder,Vml::VmComMultiInstanceObject<RdpEncoder>,0>::~VmComObjectBase<RdpEncoder,Vml::VmComMultiInstanceObject<RdpEncoder>,0>(
        Vml::VmComObjectBase<RdpEncoder, class Vml::VmComMultiInstanceObject<RdpEncoder>, 0> *this)
{
  Vml::VmComLockServerImp<0>::~VmComLockServerImp<0>((Vml::VmComObjectBase<RdpEncoder, class Vml::VmComMultiInstanceObject<RdpEncoder>, 0> *)((char *)this + 24));
}

