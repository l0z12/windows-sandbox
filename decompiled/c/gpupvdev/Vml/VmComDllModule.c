// Binary: gpupvdev.dll
// Group:  Vml/VmComDllModule.c
// Functions: 5

// ==================== 0x18002bf0c: Vml::VmComDllModule<GpupVdevModule,Vml::VmDllModule<GpupVdevModule>>::DllGetClassObject(_GUID const &,_GUID const &,void * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Vml::VmComDllModule<GpupVdevModule,Vml::VmDllModule<GpupVdevModule>>::DllGetClassObject(
        Vml::VmComDllModule<GpupVdevModule, class Vml::VmDllModule<GpupVdevModule>> *this,
        const _GUID *a2,
        const _GUID *a3,
        void **a4)
{
  __int64 v7; // rbx
  struct Vml::_VML_COM_INTERFACE_ENTRY __near **i; // rcx
  struct Vml::_VML_COM_INTERFACE_ENTRY __near *v9; // rdx
  int v10; // eax
  __int64 result; // rax
  int v12; // [rsp+20h] [rbp-18h]
  int v13; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    if ( a4 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x167C,
        (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
        (const char *)0x80004003LL,
        v12);
    *a4 = nullptr;
    v7 = 0;
    v13 = 0;
    for ( i = &g_ObjectMap; ; i += 6 )
    {
      v9 = *i;
      if ( *i == nullptr )
        break;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)v9 && *(_QWORD *)a2->Data4 == *((_QWORD *)v9 + 1) )
      {
        v7 = ((__int64 (__fastcall *)(struct Vml::_VML_COM_INTERFACE_ENTRY __near **))i[2])(i);
        v13 = v7;
        break;
      }
    }
    if ( v7 != 0 )
    {
      v10 = (**(__int64 (__fastcall ***)(__int64, const _GUID *, void **))v7)(v7, a3, a4);
      if ( v10 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x168F,
          (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
          (const char *)(unsigned int)v10,
          v13);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      result = 0;
    }
    else
    {
      result = 2147746065LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1695,
                           (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
                           (const char *)a4);
  }
  return result;
}

// ==================== 0x18002c07c: Vml::VmComDllModule<GpupVdevModule,Vml::VmDllModule<GpupVdevModule>>::DllRegisterServer(void) ====================
__int64 __fastcall Vml::VmComDllModule<GpupVdevModule,Vml::VmDllModule<GpupVdevModule>>::DllRegisterServer(
        Vml::VmComDllModule<GpupVdevModule, class Vml::VmDllModule<GpupVdevModule>> *this)
{
  const char *v1; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    Vml::VmComDllModule<GpupVdevModule,Vml::VmDllModule<GpupVdevModule>>::RegisterServer(this);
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

// ==================== 0x18002c0a0: Vml::VmComDllModule<GpupVdevModule,Vml::VmDllModule<GpupVdevModule>>::DllUnregisterServer(void) ====================
__int64 __fastcall Vml::VmComDllModule<GpupVdevModule,Vml::VmDllModule<GpupVdevModule>>::DllUnregisterServer(
        Vml::VmComDllModule<GpupVdevModule, class Vml::VmDllModule<GpupVdevModule>> *this,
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

// ==================== 0x18002c940: Vml::VmComDllModule<GpupVdevModule,Vml::VmDllModule<GpupVdevModule>>::LockServerForClassObject(int) ====================
void __fastcall Vml::VmComDllModule<GpupVdevModule,Vml::VmDllModule<GpupVdevModule>>::LockServerForClassObject(
        Vml::VmComDllModule<GpupVdevModule, class Vml::VmDllModule<GpupVdevModule>> *this,
        int a2)
{
  if ( a2 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)this + 10);
  else
    _InterlockedDecrement((volatile signed __int32 *)this + 10);
}

// ==================== 0x18002cc68: Vml::VmComDllModule<GpupVdevModule,Vml::VmDllModule<GpupVdevModule>>::RegisterServer(void) ====================
// Hidden C++ exception states: #wind=2
void __fastcall Vml::VmComDllModule<GpupVdevModule,Vml::VmDllModule<GpupVdevModule>>::RegisterServer(
        Vml::VmComDllModule<GpupVdevModule, class Vml::VmDllModule<GpupVdevModule>> *this)
{
  char *v1; // rbx
  __int64 (*v2)(void); // rax
  HKEY v3; // rdi
  const unsigned __int16 *v4; // r8
  __int64 v5; // rax
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned int lpData; // [rsp+20h] [rbp-38h]
  unsigned int lpDataa; // [rsp+20h] [rbp-38h]
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  HKEY v11; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  Vml::Details::CacheModulePath(this);
  if ( g_ObjectMap != nullptr )
  {
    v1 = (char *)&unk_18006901C;
    do
    {
      v2 = *(__int64 (**)(void))(v1 + 20);
      if ( v2 != nullptr )
      {
        v11 = nullptr;
        v3 = (HKEY)v2();
        v11 = v3;
        hKey = nullptr;
        v4 = L"InprocHandler32";
        if ( *(_DWORD *)v1 == 0 )
          v4 = L"InprocServer32";
        if ( (unsigned int)Vml::VmRegistryKey::Create(&hKey, v3, v4) != 0 )
        {
          v5 = -1;
          do
            ++v5;
          while ( Vml::Details::g_ModulePath[v5] != 0 );
          v6 = RegSetValueExW(hKey, nullptr, 0, 1u, (const BYTE *)Vml::Details::g_ModulePath, 2 * v5 + 2);
          if ( v6 != 0 )
            wil::details::in1diag3::Throw_Win32(
              retaddr,
              (void *)0x353,
              (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
              (const char *)v6,
              lpData);
          v7 = RegSetValueExW(hKey, L"ThreadingModel", 0, 1u, L"Free", 0xAu);
          if ( v7 != 0 )
            wil::details::in1diag3::Throw_Win32(
              retaddr,
              (void *)0x353,
              (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
              (const char *)v7,
              lpDataa);
        }
        if ( hKey != nullptr )
        {
          RegCloseKey(hKey);
          hKey = nullptr;
        }
        if ( v3 != nullptr )
          RegCloseKey(v3);
      }
      v1 += 48;
    }
    while ( *(_QWORD *)(v1 - 12) != 0 );
  }
}

