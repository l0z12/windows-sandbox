// Binary: vmicrdv.dll
// Group:  Vml/VmComDllModule.c
// Functions: 4

// ==================== 0x1800118e0: Vml::VmComDllModule<ICRdvVdevModule,Vml::VmDllModule<ICRdvVdevModule>>::LockServerForClassObject(int) ====================
void __fastcall Vml::VmComDllModule<ICRdvVdevModule,Vml::VmDllModule<ICRdvVdevModule>>::LockServerForClassObject(
        Vml::VmComDllModule<ICRdvVdevModule, class Vml::VmDllModule<ICRdvVdevModule>> *this,
        int a2)
{
  if ( a2 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)this + 10);
  else
    _InterlockedDecrement((volatile signed __int32 *)this + 10);
}

// ==================== 0x180012d54: Vml::VmComDllModule<ICRdvVdevModule,Vml::VmDllModule<ICRdvVdevModule>>::DllGetClassObject(_GUID const &,_GUID const &,void * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Vml::VmComDllModule<ICRdvVdevModule,Vml::VmDllModule<ICRdvVdevModule>>::DllGetClassObject(
        Vml::VmComDllModule<ICRdvVdevModule, class Vml::VmDllModule<ICRdvVdevModule>> *this,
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
        (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmCom.h",
        (const char *)0x80004003LL,
        v12);
    *a4 = nullptr;
    v7 = 0;
    v13 = 0;
    for ( i = &g_ICRdvVdevObjectMap; ; i += 6 )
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
          (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmCom.h",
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
                           (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmCom.h",
                           (const char *)a4);
  }
  return result;
}

// ==================== 0x180012ec4: Vml::VmComDllModule<ICRdvVdevModule,Vml::VmDllModule<ICRdvVdevModule>>::DllRegisterServer(void) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Vml::VmComDllModule<ICRdvVdevModule,Vml::VmDllModule<ICRdvVdevModule>>::DllRegisterServer(
        Vml::VmComDllModule<ICRdvVdevModule, class Vml::VmDllModule<ICRdvVdevModule>> *this)
{
  __int64 (*v1)(void); // rax
  HKEY v2; // rbx
  const unsigned __int16 *v3; // r8
  const char *v4; // r9
  __int64 v5; // rax
  unsigned int v6; // eax
  unsigned int v7; // r8d
  unsigned int v8; // eax
  unsigned int v9; // r8d
  struct Vml::_VML_COM_INTERFACE_ENTRY __near **i; // rdi
  __int64 result; // rax
  unsigned int lpData; // [rsp+20h] [rbp-38h]
  unsigned int lpDataa; // [rsp+20h] [rbp-38h]
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  HKEY v15; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    Vml::Details::CacheModulePath(this);
    for ( i = &g_ICRdvVdevObjectMap; *i != nullptr; i += 6 )
    {
      v1 = (__int64 (*)(void))i[4];
      if ( v1 != nullptr )
      {
        v15 = nullptr;
        v2 = (HKEY)v1();
        v15 = v2;
        hKey = nullptr;
        v3 = L"InprocHandler32";
        if ( *((_DWORD *)i + 3) == 0 )
          v3 = L"InprocServer32";
        if ( (unsigned int)Vml::VmRegistryKey::Create(&hKey, v2, v3) != 0 )
        {
          v5 = -1;
          do
            ++v5;
          while ( Vml::Details::g_ModulePath[v5] != 0 );
          v6 = RegSetValueExW(hKey, nullptr, 0, 1u, (const BYTE *)Vml::Details::g_ModulePath, 2 * v5 + 2);
          if ( v6 != 0 )
            wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x353, v7, (const char *)v6, lpData);
          v8 = RegSetValueExW(hKey, L"ThreadingModel", 0, 1u, L"Free", 0xAu);
          if ( v8 != 0 )
            wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x353, v9, (const char *)v8, lpDataa);
        }
        if ( hKey != nullptr )
        {
          RegCloseKey(hKey);
          hKey = nullptr;
        }
        if ( v2 != nullptr )
          RegCloseKey(v2);
      }
    }
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x16B5,
                           (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmCom.h",
                           v4);
  }
  return result;
}

// ==================== 0x180013060: Vml::VmComDllModule<ICRdvVdevModule,Vml::VmDllModule<ICRdvVdevModule>>::DllUnregisterServer(void) ====================
__int64 __fastcall Vml::VmComDllModule<ICRdvVdevModule,Vml::VmDllModule<ICRdvVdevModule>>::DllUnregisterServer(
        Vml::VmComDllModule<ICRdvVdevModule, class Vml::VmDllModule<ICRdvVdevModule>> *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Vml::_VML_COM_INTERFACE_ENTRY __near **v4; // rbx
  void (*v5)(void); // rax
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = &g_ICRdvVdevObjectMap;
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
                           (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmCom.h",
                           a4);
  }
  return result;
}

