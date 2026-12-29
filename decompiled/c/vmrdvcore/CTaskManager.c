// Binary: vmrdvcore.dll
// Group:  CTaskManager.c
// Functions: 19

// ==================== 0x18004be5c: CTaskManager::~CTaskManager(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall CTaskManager::~CTaskManager(CTaskManager *this)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx
  void (__fastcall ***v3)(_QWORD, __int64); // rcx
  void *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx

  *(_QWORD *)this = &CTaskManager::`vftable'{for `IRDVTaskPluginNotifySink'};
  *((_QWORD *)this + 1) = &CTaskManager::`vftable'{for `IRDVTaskManagerPrivate'};
  v2 = *((void (__fastcall ****)(_QWORD, __int64))this + 6);
  if ( v2 != nullptr )
    (**v2)(v2, 1);
  v3 = *((void (__fastcall ****)(_QWORD, __int64))this + 5);
  if ( v3 != nullptr )
    (**v3)(v3, 1);
  v4 = *((void **)this + 19);
  if ( v4 != nullptr )
    CloseHandle(v4);
  SysFreeString(*((BSTR *)this + 17));
  v5 = *((_QWORD *)this + 3);
  if ( v5 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = *((_QWORD *)this + 2);
  if ( v6 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
}

// ==================== 0x18004bf60: CTaskManager::AddRef(void) ====================
__int64 __fastcall CTaskManager::AddRef(CTaskManager *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 8);
}

// ==================== 0x18004bf80: [thunk]:CTaskManager::AddRef`adjustor{8}' (void) ====================
__int64 __fastcall CTaskManager::AddRef(__int64 a1)
{
  return CTaskManager::AddRef((CTaskManager *)(a1 - 8));
}

// ==================== 0x18004bf90: CTaskManager::CreateInstance(IRDVTaskManagerCallbackPrivate *,IRDVTaskManagerPrivate * *) ====================
static __int64 __fastcall CTaskManager::CreateInstance(
        struct IRDVTaskManagerCallbackPrivate *a1,
        struct IRDVTaskManagerPrivate **a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  int v6; // esi
  __int64 v7; // rcx

  v4 = operator new(0xA0u);
  v5 = v4;
  if ( v4 != nullptr )
  {
    *v4 = &CTaskManager::`vftable'{for `IRDVTaskPluginNotifySink'};
    v4[1] = &CTaskManager::`vftable'{for `IRDVTaskManagerPrivate'};
    v4[2] = 0;
    v4[3] = 0;
    *((_DWORD *)v4 + 8) = 1;
    v4[5] = 0;
    v4[6] = 0;
    v4[17] = 0;
    *((_DWORD *)v4 + 36) = 0;
    v4[19] = 0;
    *((_WORD *)v4 + 28) = 0;
    v6 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, struct IRDVTaskManagerPrivate **))*v4)(
           v4,
           &IID_IRDVTaskManagerPrivate,
           a2);
    if ( v6 >= 0 )
    {
      if ( (struct IRDVTaskManagerCallbackPrivate *)v5[3] != a1 )
      {
        if ( a1 != nullptr )
          (*(void (__fastcall **)(struct IRDVTaskManagerCallbackPrivate *))(*(_QWORD *)a1 + 8LL))(a1);
        v7 = v5[3];
        if ( v7 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        v5[3] = a1;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          11,
          &WPP_b4d4d7fb765635116e98d84d6b594a86_Traceguids,
          (unsigned int)v6);
      }
      (*(void (__fastcall **)(_QWORD *, __int64))(*v5 + 56LL))(v5, 1);
    }
  }
  else
  {
    v6 = -2147024882;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 12, &WPP_b4d4d7fb765635116e98d84d6b594a86_Traceguids, 2147942414LL);
    }
  }
  return (unsigned int)v6;
}

// ==================== 0x18004c130: CTaskManager::DeleteSchedule(ushort *) ====================
__int64 __fastcall CTaskManager::DeleteSchedule(CTaskManager *this, unsigned __int16 *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *))(**((_QWORD **)this + 3) + 32LL))(
           *((_QWORD *)this + 3),
           a2);
}

// ==================== 0x18004c150: CTaskManager::Initialize(void) ====================
__int64 __fastcall CTaskManager::Initialize(CTaskManager *this)
{
  HANDLE EventW; // rax
  signed int LastError; // eax
  unsigned int v4; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  _QWORD *v7; // rax
  _QWORD *v8; // rcx

  EventW = CreateEventW(nullptr, true, false, nullptr);
  *((_QWORD *)this + 18) = EventW;
  if ( EventW != nullptr )
  {
    v7 = operator new(0x30u);
    v8 = v7;
    if ( v7 != nullptr )
    {
      v7[1] = 0;
      v7[2] = 0;
      v7[3] = 0;
      *((_DWORD *)v7 + 8) = 0;
      *((_WORD *)v7 + 18) = 0;
      *((_BYTE *)v7 + 38) = 0;
      *v7 = &CTaskManagerInitializer::`vftable';
      v7[5] = (char *)this - 8;
    }
    else
    {
      v8 = nullptr;
    }
    *((_QWORD *)this + 5) = v8;
    if ( v8 != nullptr )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v8 + 8LL))(v8, 0);
      if ( (v4 & 0x80000000) != 0 )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v6 = 17;
          goto LABEL_21;
        }
      }
    }
    else
    {
      v4 = 0x8007000E;
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v6 = 16;
        goto LABEL_21;
      }
    }
  }
  else
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 15;
LABEL_21:
      WPP_SF_d(*((_QWORD *)v5 + 2), v6, &WPP_b4d4d7fb765635116e98d84d6b594a86_Traceguids, v4);
    }
  }
  return v4;
}

// ==================== 0x18004c2a4: CTaskManager::LoadPlugin(void) ====================
__int64 __fastcall CTaskManager::LoadPlugin(BSTR *this)
{
  int RegisteredPlugin; // ebx
  _DWORD *v3; // rsi
  RdVhd::Uvhd::CDirectoryHelper *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  OLECHAR *v7; // rbx
  OLECHAR *v9; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(v9) = 0;
  RegisteredPlugin = CTaskManager::LoadRegisteredPlugin((CTaskManager *)this, (int *)&v9);
  if ( RegisteredPlugin == 1 )
    return 0;
  v3 = this + 18;
  if ( RegisteredPlugin >= 0 )
    goto LABEL_16;
  if ( *v3 != 0 || (_DWORD)v9 != 0 )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        25,
        &WPP_b4d4d7fb765635116e98d84d6b594a86_Traceguids,
        (unsigned int)RegisteredPlugin);
    }
    return 0;
  }
  RegisteredPlugin = CTaskManager::LoadWindowsUpdatePlugin((CTaskManager *)this);
  if ( RegisteredPlugin >= 0 )
  {
LABEL_16:
    v6 = (__int64)*(this + 2);
    if ( v6 != 0 )
    {
      v9 = nullptr;
      if ( (*(int (__fastcall **)(__int64, OLECHAR **))(*(_QWORD *)v6 + 40LL))(v6, &v9) >= 0 )
      {
        SysFreeString(*(this + 17));
        *(this + 17) = nullptr;
        v7 = v9;
        if ( v9 != nullptr )
        {
          SysFreeString(nullptr);
          *(this + 17) = v7;
        }
      }
      RegisteredPlugin = (*(__int64 (__fastcall **)(_QWORD, BSTR *))(*(_QWORD *)*(this + 2) + 24LL))(*(this + 2), this);
      if ( RegisteredPlugin >= 0 )
      {
        *v3 = 1;
        return (unsigned int)RegisteredPlugin;
      }
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v5 = 27;
        goto LABEL_11;
      }
    }
  }
  else
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v5 = 26;
LABEL_11:
      WPP_SF_d(
        *((_QWORD *)v4 + 2),
        v5,
        &WPP_b4d4d7fb765635116e98d84d6b594a86_Traceguids,
        (unsigned int)RegisteredPlugin);
    }
  }
  return (unsigned int)RegisteredPlugin;
}

// ==================== 0x18004c454: CTaskManager::LoadRegisteredPlugin(int *) ====================
__int64 __fastcall CTaskManager::LoadRegisteredPlugin(HANDLE *this, int *a2)
{
  LSTATUS v4; // eax
  unsigned int v5; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r9
  DWORD i; // edi
  LSTATUS v10; // eax
  LSTATUS ValueW; // eax
  OLECHAR *v12; // rax
  char *v13; // r15
  int v14; // edx
  int v15; // ecx
  LPVOID *v16; // rdi
  HRESULT v17; // eax
  unsigned int v18; // r14d
  __int64 v19; // rdx
  int v20; // eax
  DWORD cchName; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-BCh] BYREF
  int pvData; // [rsp+48h] [rbp-B8h] BYREF
  DWORD v25; // [rsp+4Ch] [rbp-B4h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  CLSID pclsid; // [rsp+58h] [rbp-A8h] BYREF
  OLECHAR sz[40]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Name[264]; // [rsp+C0h] [rbp-40h] BYREF

  hKey = nullptr;
  memset_0(Name, 0, 0x208u);
  cchName = 0;
  pvData = 0;
  pcbData = 0;
  v25 = 0;
  *a2 = 0;
  v4 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Terminal Server\\Task\\Plugins",
         0,
         0x20019u,
         &hKey);
  if ( v4 != 0 )
  {
    if ( v4 > 0 )
      v5 = (unsigned __int16)v4 | 0x80070000;
    else
      v5 = v4;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 29;
LABEL_9:
      v8 = v5;
LABEL_63:
      WPP_SF_d(*((_QWORD *)v6 + 2), v7, &WPP_b4d4d7fb765635116e98d84d6b594a86_Traceguids, v8);
    }
    goto LABEL_64;
  }
  for ( i = 0; ; ++i )
  {
    cchName = 260;
    v10 = RegEnumKeyExW(hKey, i, Name, &cchName, nullptr, nullptr, nullptr, nullptr);
    if ( v10 != 0 )
    {
      if ( v10 > 0 )
        v5 = (unsigned __int16)v10 | 0x80070000;
      else
        v5 = v10;
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v7 = 30;
        goto LABEL_9;
      }
      goto LABEL_64;
    }
    pcbData = 4;
    if ( RegGetValueW(hKey, Name, L"IsEnabled", 0x10u, nullptr, &pvData, &pcbData) != 0 || pvData != 0 )
      break;
  }
  v25 = 80;
  ValueW = RegGetValueW(hKey, Name, L"CLSID", 2u, nullptr, sz, &v25);
  if ( ValueW != 0 )
  {
    if ( ValueW > 0 )
      v5 = (unsigned __int16)ValueW | 0x80070000;
    else
      v5 = ValueW;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 31;
      goto LABEL_9;
    }
    goto LABEL_64;
  }
  *a2 = 1;
  v12 = sz;
  v13 = (char *)(this + 7);
  do
  {
    v14 = *(OLECHAR *)((char *)v12 + (char *)(this + 7) - (char *)sz);
    v15 = *v12 - v14;
    if ( v15 != 0 )
      break;
    ++v12;
  }
  while ( v14 != 0 );
  if ( v15 == 0 )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 32, &WPP_b4d4d7fb765635116e98d84d6b594a86_Traceguids, 2147500033LL);
    }
    v5 = 1;
    goto LABEL_64;
  }
  v16 = this + 2;
  pclsid = 0;
  if ( *(this + 2) != nullptr )
  {
    ResetEvent(*(this + 19));
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)*v16 + 32LL))(*v16, 0);
    if ( *v16 != nullptr )
    {
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)*v16 + 16LL))(*v16);
      *v16 = nullptr;
    }
    *((_DWORD *)this + 36) = 0;
  }
  v17 = CLSIDFromString(sz, &pclsid);
  v18 = v17;
  v5 = v17;
  if ( v17 < 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control )
      goto LABEL_64;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v19 = 36;
LABEL_48:
      WPP_SF_d(*((_QWORD *)v6 + 2), v19, &WPP_b4d4d7fb765635116e98d84d6b594a86_Traceguids, (unsigned int)v17);
      v6 = WPP_GLOBAL_Control;
      goto LABEL_54;
    }
    goto LABEL_54;
  }
  v17 = CoCreateInstance(&pclsid, nullptr, 0x8015u, &IID_IRDVTaskPlugin, v16);
  v6 = WPP_GLOBAL_Control;
  v18 = v17;
  v5 = v17;
  if ( v17 < 0 )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v19 = 37;
      goto LABEL_48;
    }
LABEL_54:
    if ( v6 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)v6 + 28) & 1) != 0
      && *((_BYTE *)v6 + 25) >= 2u )
    {
      v7 = 33;
      v8 = v18;
      goto LABEL_63;
    }
    goto LABEL_64;
  }
  v20 = StringCbCopyW(v13, 0x50u, (char *)sz);
  v5 = v20;
  if ( v20 < 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 34;
      v8 = (unsigned int)v20;
      goto LABEL_63;
    }
  }
LABEL_64:
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return v5;
}

// ==================== 0x18004c8c8: CTaskManager::LoadWindowsUpdatePlugin(void) ====================
__int64 __fastcall CTaskManager::LoadWindowsUpdatePlugin(CTaskManager *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  SAFEARRAY *v4; // rax
  unsigned int v5; // edi
  SAFEARRAYBOUND rgsabound; // [rsp+30h] [rbp+8h] BYREF

  *((_WORD *)this + 28) = 0;
  v2 = operator new(0x50u);
  rgsabound = (SAFEARRAYBOUND)v2;
  v3 = v2;
  if ( v2 == nullptr )
    goto LABEL_7;
  v2[1] = 1;
  *v2 = &CWindowsUpdate::`vftable';
  v2[3] = 0;
  v2[4] = 0;
  *((_DWORD *)v2 + 4) = 0;
  rgsabound = 0;
  v4 = SafeArrayCreate(0x11u, 1u, &rgsabound);
  v3[3] = v4;
  if ( v4 != nullptr )
    SafeArrayLock(v4);
  if ( v3 != nullptr )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, char *))*v3)(v3, &IID_IRDVTaskPlugin, (char *)this + 16);
    (*(void (__fastcall **)(_QWORD *))(*v3 + 16LL))(v3);
    if ( (v5 & 0x80000000) == 0 )
      return v5;
  }
  else
  {
LABEL_7:
    v5 = 0x8007000E;
  }
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 24, &WPP_b4d4d7fb765635116e98d84d6b594a86_Traceguids, v5);
  }
  return v5;
}

// ==================== 0x18004c9e0: CTaskManager::OnTaskStateChange(ushort *,_RDV_TASK_STATUS) ====================
__int64 __fastcall CTaskManager::OnTaskStateChange(CTaskManager *this, unsigned __int16 *a2, __int64 a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64))(**((_QWORD **)this + 3) + 40LL))(
           *((_QWORD *)this + 3),
           a2,
           a3);
}

// ==================== 0x18004ca00: CTaskManager::OnTerminated(long) ====================
__int64 __fastcall CTaskManager::OnTerminated(CTaskManager *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 48LL))(*((_QWORD *)this + 3));
}

// ==================== 0x18004ca20: CTaskManager::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall CTaskManager::QueryInterface(CTaskManager *this, const _GUID *a2, void **a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( a3 == nullptr )
    return (unsigned int)-2147024809;
  if ( a2->Data1 != 0x5FE65017u
    || a2->Data2 != 0xDEF8u
    || a2->Data3 != 0x41FCu
    || *(_QWORD *)a2->Data4 != 0xFA7E0D03A15E0BBCuLL )
  {
    if ( a2->Data1 == 0x39A3BB6u
      && a2->Data2 == 0xE21Au
      && a2->Data3 == 0x42EEu
      && *(_QWORD *)a2->Data4 == 0xDD424E2E0BC20E90uLL )
    {
      this = (CTaskManager *)(((unsigned __int64)this + 8) & -(__int64)(this != nullptr));
    }
    else if ( a2->Data1 != 0u || a2->Data2 != 0u || a2->Data3 != 0u || *(_QWORD *)a2->Data4 != 0x46000000000000C0LL )
    {
      *a3 = nullptr;
      return (unsigned int)-2147467262;
    }
  }
  *a3 = this;
  (*(void (__fastcall **)(CTaskManager *))(*(_QWORD *)this + 8LL))(this);
  return v3;
}

// ==================== 0x18004cac0: [thunk]:CTaskManager::QueryInterface`adjustor{8}' (_GUID const &,void * *) ====================
__int64 __fastcall CTaskManager::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return CTaskManager::QueryInterface((CTaskManager *)(a1 - 8), a2, a3);
}

// ==================== 0x18004cad0: CTaskManager::RegisterForPluginRegChanges(void) ====================
__int64 __fastcall CTaskManager::RegisterForPluginRegChanges(CTaskManager *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rcx
  int v4; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx

  v2 = operator new(0x30u);
  v3 = v2;
  if ( v2 != nullptr )
  {
    v2[1] = 0;
    v2[2] = 0;
    v2[3] = 0;
    *((_DWORD *)v2 + 8) = 0;
    *((_WORD *)v2 + 18) = 0;
    *((_BYTE *)v2 + 38) = 0;
    *v2 = &CPluginRegWatcher::`vftable';
    v2[5] = this;
  }
  else
  {
    v3 = nullptr;
  }
  *((_QWORD *)this + 5) = v3;
  if ( v3 != nullptr )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v3 + 8LL))(v3, 0);
    if ( v4 < 0 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v6 = 39;
        goto LABEL_14;
      }
    }
  }
  else
  {
    v4 = -2147024882;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 38;
LABEL_14:
      WPP_SF_d(*((_QWORD *)v5 + 2), v6, &WPP_b4d4d7fb765635116e98d84d6b594a86_Traceguids, (unsigned int)v4);
    }
  }
  return (unsigned int)v4;
}

// ==================== 0x18004cbb0: CTaskManager::Release(void) ====================
__int64 __fastcall CTaskManager::Release(CTaskManager *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( v1 == 0 && this != nullptr )
    (*(void (__fastcall **)(CTaskManager *, __int64))(*(_QWORD *)this + 56LL))(this, 1);
  return v1;
}

// ==================== 0x18004cbf0: [thunk]:CTaskManager::Release`adjustor{8}' (void) ====================
__int64 __fastcall CTaskManager::Release(__int64 a1)
{
  return CTaskManager::Release((CTaskManager *)(a1 - 8));
}

// ==================== 0x18004cc00: CTaskManager::ScheduleTask(_FILETIME,_FILETIME,_FILETIME,ushort *,ushort *,tagSAFEARRAY *) ====================
__int64 __fastcall CTaskManager::ScheduleTask(
        CTaskManager *this,
        _FILETIME a2,
        _FILETIME a3,
        _FILETIME a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        tagSAFEARRAY *a7)
{
  return (*(__int64 (__fastcall **)(_QWORD, _FILETIME, _FILETIME, _FILETIME, unsigned __int16 *, unsigned __int16 *, _QWORD, tagSAFEARRAY *))(**((_QWORD **)this + 3) + 24LL))(
           *((_QWORD *)this + 3),
           a2,
           a3,
           a4,
           a5,
           a6,
           *((_QWORD *)this + 17),
           a7);
}

// ==================== 0x18004cc60: CTaskManager::StartTask(ushort *,ushort *,tagSAFEARRAY *) ====================
__int64 __fastcall CTaskManager::StartTask(HANDLE *this, unsigned __int16 *a2, unsigned __int16 *a3, tagSAFEARRAY *a4)
{
  DWORD v8; // eax
  signed int LastError; // eax
  unsigned int v10; // ebx
  __int64 v11; // rcx
  int v12; // eax

  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"PDTask", 3, 0, (char *)L"CTaskManager::StartTask");
  v8 = WaitForSingleObject(*(this + 18), 0xFFFFFFFF);
  if ( v8 == 0 )
  {
LABEL_6:
    v11 = (__int64)*(this + 1);
    if ( v11 != 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, unsigned __int16 *, tagSAFEARRAY *))(*(_QWORD *)v11 + 48LL))(
              v11,
              a2,
              a3,
              a4);
      v10 = v12;
      if ( v12 < 0 )
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"PDTask",
          1,
          v12,
          (char *)L"m_ptrPlugin->StartTask.");
    }
    else
    {
      return (unsigned int)-2147418113;
    }
    return v10;
  }
  if ( v8 == -1 )
  {
    LastError = GetLastError();
    v10 = LastError;
    if ( LastError > 0 )
      v10 = (unsigned __int16)LastError | 0x80070000;
    if ( (v10 & 0x80000000) == 0 )
      goto LABEL_6;
  }
  else
  {
    v10 = 0x80004005;
  }
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"PDTask", 1, v10, (char *)L"WaitForSingleObject.");
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 22, &WPP_b4d4d7fb765635116e98d84d6b594a86_Traceguids, v10);
  }
  return v10;
}

// ==================== 0x18004cdb0: CTaskManager::Terminate(long) ====================
__int64 __fastcall CTaskManager::Terminate(CTaskManager *this)
{
  __int64 v2; // rcx
  unsigned int v3; // edi
  __int64 v4; // rcx
  __int64 v5; // rcx
  unsigned int v6; // eax
  __int64 v7; // rcx

  v2 = *((_QWORD *)this + 4);
  v3 = 0;
  if ( v2 != 0 )
    (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v2 + 16LL))(v2, 0, 0xFFFFFFFFLL);
  v4 = *((_QWORD *)this + 5);
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v4 + 16LL))(v4, 0, 0xFFFFFFFFLL);
  v5 = *((_QWORD *)this + 1);
  if ( v5 != 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 32LL))(v5, 0);
    v7 = *((_QWORD *)this + 1);
    v3 = v6;
    if ( v7 != 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      *((_QWORD *)this + 1) = 0;
    }
  }
  *((_DWORD *)this + 34) = 0;
  return v3;
}

