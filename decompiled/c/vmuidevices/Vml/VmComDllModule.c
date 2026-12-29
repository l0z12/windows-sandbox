// Binary: vmuidevices.dll
// Group:  Vml/VmComDllModule.c
// Functions: 5

// ==================== 0x18001ab54: Vml::VmComDllModule<VmUiDevicesModule,Vml::VmDllModule<VmUiDevicesModule>>::DllGetClassObject(_GUID const &,_GUID const &,void * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Vml::VmComDllModule<VmUiDevicesModule,Vml::VmDllModule<VmUiDevicesModule>>::DllGetClassObject(
        Vml::VmComDllModule<VmUiDevicesModule, class Vml::VmDllModule<VmUiDevicesModule>> *this,
        const _GUID *a2,
        const _GUID *a3,
        void **a4)
{
  __int64 (__fastcall ***v7)(_QWORD, const _GUID *, void **); // rbx
  struct Vml::_VML_COM_INTERFACE_ENTRY __near **i; // rcx
  struct Vml::_VML_COM_INTERFACE_ENTRY __near *v9; // rdx
  __int64 v10; // rax
  int v11; // eax
  const char *v12; // r9
  __int64 result; // rax
  int v14[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    if ( a4 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x167C,
        (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
        (const char *)0x80004003LL,
        v14[0]);
    *a4 = nullptr;
    v7 = nullptr;
    *(_QWORD *)v14 = 0;
    for ( i = &g_ObjectMap; ; i += 6 )
    {
      v9 = *i;
      if ( *i == nullptr )
        break;
      v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)v9;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)v9 )
        v10 = *(_QWORD *)a2->Data4 - *((_QWORD *)v9 + 1);
      if ( v10 == 0 )
      {
        v7 = (__int64 (__fastcall ***)(_QWORD, const _GUID *, void **))((__int64 (__fastcall *)(struct Vml::_VML_COM_INTERFACE_ENTRY __near **))i[2])(i);
        *(_QWORD *)v14 = v7;
        break;
      }
    }
    if ( v7 != nullptr )
    {
      v11 = (**v7)(v7, a3, a4);
      if ( v11 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x168F,
          (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
          (const char *)(unsigned int)v11,
          v14[0]);
      Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)v14);
      result = 0;
    }
    else
    {
      Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)v14);
      result = 2147746065LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1695,
                           (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
                           v12);
  }
  return result;
}

// ==================== 0x18001ac60: Vml::VmComDllModule<VmUiDevicesModule,Vml::VmDllModule<VmUiDevicesModule>>::DllRegisterServer(void) ====================
__int64 __fastcall Vml::VmComDllModule<VmUiDevicesModule,Vml::VmDllModule<VmUiDevicesModule>>::DllRegisterServer(
        Vml::VmComDllModule<VmUiDevicesModule, class Vml::VmDllModule<VmUiDevicesModule>> *this)
{
  const char *v1; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    Vml::VmComDllModule<VmUiDevicesModule,Vml::VmDllModule<VmUiDevicesModule>>::RegisterServer(this);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x16B5,
                           (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
                           v1);
  }
  return result;
}

// ==================== 0x18001ac84: Vml::VmComDllModule<VmUiDevicesModule,Vml::VmDllModule<VmUiDevicesModule>>::DllUnregisterServer(void) ====================
__int64 __fastcall Vml::VmComDllModule<VmUiDevicesModule,Vml::VmDllModule<VmUiDevicesModule>>::DllUnregisterServer(
        Vml::VmComDllModule<VmUiDevicesModule, class Vml::VmDllModule<VmUiDevicesModule>> *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Vml::_VML_COM_INTERFACE_ENTRY __near **v4; // rbx
  void (*v5)(void); // rax
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = &g_ObjectMap;
  try
  {
    while ( *v4 != nullptr )
    {
      v5 = (void (*)(void))v4[5];
      if ( v5 != nullptr )
        v5();
      v4 += 6;
    }
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x16D5,
                           (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
                           a4);
  }
  return result;
}

// ==================== 0x18001b398: Vml::VmComDllModule<VmUiDevicesModule,Vml::VmDllModule<VmUiDevicesModule>>::RegisterServer(void) ====================
// Hidden C++ exception states: #wind=2
void __fastcall Vml::VmComDllModule<VmUiDevicesModule,Vml::VmDllModule<VmUiDevicesModule>>::RegisterServer(
        Vml::VmComDllModule<VmUiDevicesModule, class Vml::VmDllModule<VmUiDevicesModule>> *this)
{
  char *v1; // rbx
  __int64 (*v2)(void); // rax
  HKEY v3; // rax
  const unsigned __int16 *v4; // r8
  HKEY v5; // [rsp+30h] [rbp-28h] BYREF
  HKEY v6; // [rsp+38h] [rbp-20h] BYREF

  wil::init_once<<lambda_4285b01c8e2dee337a7854b7e6bdc04c>>(this);
  if ( g_ObjectMap != nullptr )
  {
    v1 = (char *)&unk_18008201C;
    do
    {
      v2 = *(__int64 (**)(void))(v1 + 20);
      if ( v2 != nullptr )
      {
        v6 = nullptr;
        v3 = (HKEY)v2();
        v6 = v3;
        v5 = nullptr;
        v4 = L"InprocHandler32";
        if ( *(_DWORD *)v1 == 0 )
          v4 = L"InprocServer32";
        if ( (unsigned int)Vml::VmRegistryKey::Create(&v5, v3, v4) != 0 )
        {
          Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v5, nullptr, Vml::Details::g_ModulePath);
          Vml::VmRegistryKey::SetValue((Vml::VmRegistryKey *)&v5, L"ThreadingModel", L"Free");
        }
        Vml::VmRegistryKey::Close(&v5);
        Vml::VmRegistryKey::Close(&v6);
      }
      v1 += 48;
    }
    while ( *(_QWORD *)(v1 - 12) != 0 );
  }
}

// ==================== 0x18001e140: Vml::VmComDllModule<VmUiDevicesModule,Vml::VmDllModule<VmUiDevicesModule>>::LockServer(int) ====================
void __fastcall Vml::VmComDllModule<VmUiDevicesModule,Vml::VmDllModule<VmUiDevicesModule>>::LockServer(
        Vml::VmComDllModule<VmUiDevicesModule, class Vml::VmDllModule<VmUiDevicesModule>> *this,
        int a2)
{
  if ( a2 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)this + 10);
  else
    _InterlockedDecrement((volatile signed __int32 *)this + 10);
}

