// Binary: vmrdvcore.dll
// Group:  RdvVmbusFuncs.c
// Functions: 6

// ==================== 0x18003dbb0: RdvVmbusFuncs::AddRef(void) ====================
unsigned int __fastcall RdvVmbusFuncs::AddRef(RdvVmbusFuncs *this)
{
  return (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 8LL))(*((_QWORD *)this + 2));
}

// ==================== 0x180040600: RdvVmbusFuncs::GetInstance(RdvVmbusFuncs * *) ====================
static __int64 __fastcall RdvVmbusFuncs::GetInstance(RdvVmbusFuncs **a1)
{
  unsigned int v2; // ebx
  RdvVmbusFuncs *v3; // rcx

  v2 = 0;
  *a1 = nullptr;
  v3 = RdvVmbusFuncs::m_SingletonInstance;
  if ( RdvVmbusFuncs::m_SingletonInstance != nullptr )
  {
    *a1 = RdvVmbusFuncs::m_SingletonInstance;
    (*(void (__fastcall **)(RdvVmbusFuncs *))(*(_QWORD *)v3 + 8LL))(v3);
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return v2;
}

// ==================== 0x180040640: RdvVmbusFuncs::GetVmNameFromGuid(tagRDV_VMENDPOINT_ROLE,_GUID *,ushort *,ulong) ====================
// Hidden C++ exception states: #wind=11
static __int64 __fastcall RdvVmbusFuncs::GetVmNameFromGuid(tagRDV_VMENDPOINT_ROLE a1, _GUID *a2, char *a3)
{
  signed int v6; // ebx
  wchar_t *v7; // r8
  RPC_STATUS v8; // eax
  RdVhd::Uvhd::CDirectoryHelper *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  OLECHAR *v12; // rcx
  OLECHAR v13; // ax
  OLECHAR *v14; // rax
  LPVOID v15; // rbx
  __int64 (__fastcall *v16)(LPVOID, OLECHAR *, _QWORD, _QWORD, _QWORD, int, _QWORD, _QWORD, IUnknown **); // rdi
  OLECHAR *v17; // rsi
  IUnknown *v18; // rbx
  ULONG (__stdcall *Release)(IUnknown *); // rsi
  OLECHAR *v20; // r14
  OLECHAR *v21; // rdi
  int v23; // [rsp+50h] [rbp-B0h] BYREF
  RPC_WSTR StringUuid; // [rsp+58h] [rbp-A8h] BYREF
  IUnknown *pProxy; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+68h] [rbp-98h] BYREF
  __int64 v27; // [rsp+70h] [rbp-90h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp-88h] BYREF
  OLECHAR *v29; // [rsp+80h] [rbp-80h]
  VARIANTARG pvarg; // [rsp+88h] [rbp-78h] BYREF
  OLECHAR *v31; // [rsp+A0h] [rbp-60h]
  OLECHAR psz[1024]; // [rsp+B0h] [rbp-50h] BYREF
  OLECHAR v33[1024]; // [rsp+8B0h] [rbp+7B0h] BYREF

  v6 = -2147467259;
  ppv = nullptr;
  pProxy = nullptr;
  StringUuid = nullptr;
  v27 = 0;
  v26 = 0;
  v23 = 0;
  VariantInit(&pvarg);
  if ( a1 == 1 )
  {
    v7 = (wchar_t *)L"GUEST";
LABEL_3:
    StringCchCopyW(a3, 129, (char *)v7);
    goto LABEL_74;
  }
  if ( a1 == 3 )
  {
    v7 = L"VDEV";
    goto LABEL_3;
  }
  v8 = UuidToStringW(a2, &StringUuid);
  v6 = v8;
  if ( v8 > 0 )
    v6 = (unsigned __int16)v8 | 0x80070000;
  if ( v6 >= 0 )
  {
    v6 = CoCreateInstance(&CLSID_WbemLocator, nullptr, 1u, &IID_IWbemLocator, &ppv);
    if ( v6 >= 0 )
    {
      v11 = 1024;
      v12 = psz;
      do
      {
        if ( v11 == -2147482622 )
          break;
        v13 = *(OLECHAR *)((char *)v12 + (char *)L"\\\\.\\root\\virtualization\\V2" - (char *)psz);
        if ( v13 == 0 )
          break;
        *v12++ = v13;
        --v11;
      }
      while ( v11 != 0 );
      v14 = v12 - 1;
      if ( v11 != 0 )
        v14 = v12;
      *v14 = 0;
      v6 = v11 == 0 ? 0x8007007A : 0;
      if ( v11 != 0 )
      {
        v15 = ppv;
        v16 = *(__int64 (__fastcall **)(LPVOID, OLECHAR *, _QWORD, _QWORD, _QWORD, int, _QWORD, _QWORD, IUnknown **))(*(_QWORD *)ppv + 24LL);
        v17 = SysAllocString(psz);
        v29 = v17;
        v6 = v16(v15, v17, 0, 0, 0, 128, 0, 0, &pProxy);
        SysFreeString(v17);
        if ( v6 >= 0 )
        {
          v6 = CoSetProxyBlanket(pProxy, 0xAu, 0, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 3u, 3u, nullptr, 0x40u);
          if ( v6 >= 0 )
          {
            v6 = StringCchPrintfW(v33, 1024, L"SELECT * FROM Msvm_ComputerSystem WHERE Name='%s'", StringUuid);
            if ( v6 >= 0 )
            {
              v18 = pProxy;
              Release = pProxy->lpVtbl[6].Release;
              v20 = SysAllocString(v33);
              v29 = v20;
              v21 = SysAllocString(L"WQL");
              v31 = v21;
              v6 = ((__int64 (__fastcall *)(IUnknown *, OLECHAR *, OLECHAR *, __int64, _QWORD, __int64 *))Release)(
                     v18,
                     v21,
                     v20,
                     48,
                     0,
                     &v27);
              SysFreeString(v21);
              SysFreeString(v20);
              if ( v6 >= 0 )
              {
                if ( v27 == 0
                  || (v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *, int *))(*(_QWORD *)v27 + 32LL))(
                             v27,
                             0xFFFFFFFFLL,
                             1,
                             &v26,
                             &v23)) >= 0 )
                {
                  if ( v23 == 0 || v26 == 0 )
                  {
                    v6 = -2147023728;
                    v9 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                    {
                      v10 = 34;
                      goto LABEL_73;
                    }
                    goto LABEL_74;
                  }
                  v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD, VARIANTARG *, _QWORD, _QWORD))(*(_QWORD *)v26 + 32LL))(
                         v26,
                         L"ElementName",
                         0,
                         &pvarg,
                         0,
                         0);
                  if ( v6 >= 0 )
                  {
                    if ( pvarg.vt == 8 )
                    {
                      v6 = StringCchCopyW(a3, 129, pvarg.pcVal);
                      if ( v6 < 0 )
                      {
                        v9 = WPP_GLOBAL_Control;
                        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                        {
                          v10 = 36;
                          goto LABEL_73;
                        }
                      }
                      goto LABEL_74;
                    }
                    v6 = -2147023728;
                  }
                  v9 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    v10 = 35;
                    goto LABEL_73;
                  }
                  goto LABEL_74;
                }
                v9 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  v10 = 33;
                  goto LABEL_73;
                }
              }
              else
              {
                v9 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  v10 = 32;
                  goto LABEL_73;
                }
              }
            }
            else
            {
              v9 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v10 = 31;
                goto LABEL_73;
              }
            }
          }
          else
          {
            v9 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v10 = 30;
              goto LABEL_73;
            }
          }
        }
        else
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v10 = 29;
            goto LABEL_73;
          }
        }
      }
      else
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v10 = 28;
          goto LABEL_73;
        }
      }
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v10 = 27;
        goto LABEL_73;
      }
    }
  }
  else
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 26;
LABEL_73:
      WPP_SF_d(*((_QWORD *)v9 + 2), v10, &WPP_7b0eacf0c4bf3bf6d7f3c7f6025e91f7_Traceguids, (unsigned int)v6);
    }
  }
LABEL_74:
  if ( StringUuid != nullptr )
  {
    RpcStringFreeW(&StringUuid);
    StringUuid = nullptr;
  }
  VariantClear(&pvarg);
  if ( v26 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  if ( v27 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  if ( pProxy != nullptr )
    ((void (__fastcall *)(IUnknown *))pProxy->lpVtbl->Release)(pProxy);
  if ( ppv != nullptr )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v6;
}

// ==================== 0x180040c80: RdvVmbusFuncs::Initialize(void) ====================
__int64 __fastcall RdvVmbusFuncs::Initialize(RdvVmbusFuncs *this)
{
  int VmbusPipeFns; // ebx

  VmbusPipeFns = RdvVmbusFuncs::LoadVmbusPipeFns((RdvVmbusFuncs *)((char *)this - 32));
  if ( VmbusPipeFns >= 0 )
  {
    *((_DWORD *)this + 2) |= 2u;
    return 0;
  }
  else if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      13,
      &WPP_7b0eacf0c4bf3bf6d7f3c7f6025e91f7_Traceguids,
      (unsigned int)VmbusPipeFns);
  }
  return (unsigned int)VmbusPipeFns;
}

// ==================== 0x180040cf0: RdvVmbusFuncs::LoadVmbusPipeFns(void) ====================
__int64 __fastcall RdvVmbusFuncs::LoadVmbusPipeFns(RdvVmbusFuncs *this)
{
  signed int v2; // ebx
  HMODULE LibraryW; // rax
  HMODULE *v4; // r14
  signed int LastError; // eax
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  FARPROC ProcAddress; // rax
  HMODULE *v9; // rsi
  signed int v10; // eax
  FARPROC v11; // rax
  HMODULE *v12; // r14
  signed int v13; // eax
  FARPROC v14; // rax
  signed int v15; // eax
  FARPROC v16; // rax
  signed int v17; // eax

  v2 = 0;
  LibraryW = LoadLibraryW(L"vmbuspipe.dll");
  *((_QWORD *)this + 6) = LibraryW;
  v4 = (HMODULE *)((char *)this + 48);
  if ( LibraryW == nullptr )
  {
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
      v2 = (unsigned __int16)LastError | 0x80070000;
    if ( v2 < 0 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v7 = 19;
LABEL_44:
        WPP_SF_d(*((_QWORD *)v6 + 2), v7, &WPP_7b0eacf0c4bf3bf6d7f3c7f6025e91f7_Traceguids, (unsigned int)v2);
        return (unsigned int)v2;
      }
      return (unsigned int)v2;
    }
    v4 = (HMODULE *)((char *)this + 48);
  }
  ProcAddress = GetProcAddress(*((HMODULE *)this + 6), "VmbusPipeClientOpenChannel");
  *((_QWORD *)this + 7) = ProcAddress;
  v9 = v4;
  if ( ProcAddress != nullptr )
  {
LABEL_19:
    v11 = GetProcAddress(*v4, "VmbusPipeServerOfferChannel");
    *((_QWORD *)this + 8) = v11;
    v12 = v9;
    if ( v11 == nullptr )
    {
      v13 = GetLastError();
      v2 = v13;
      if ( v13 > 0 )
        v2 = (unsigned __int16)v13 | 0x80070000;
      if ( v2 < 0 )
      {
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v7 = 21;
          goto LABEL_44;
        }
        return (unsigned int)v2;
      }
      v12 = (HMODULE *)((char *)this + 48);
    }
    v14 = GetProcAddress(*v9, "VmbusPipeServerConnectPipe");
    *((_QWORD *)this + 9) = v14;
    if ( v14 != nullptr )
      goto LABEL_36;
    v15 = GetLastError();
    v2 = v15;
    if ( v15 > 0 )
      v2 = (unsigned __int16)v15 | 0x80070000;
    if ( v2 >= 0 )
    {
LABEL_36:
      v16 = GetProcAddress(*v12, "VmbusPipeClientEnumeratePipes");
      *((_QWORD *)this + 10) = v16;
      if ( v16 == nullptr )
      {
        v17 = GetLastError();
        v2 = v17;
        if ( v17 > 0 )
          v2 = (unsigned __int16)v17 | 0x80070000;
        if ( v2 < 0 )
        {
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v7 = 23;
            goto LABEL_44;
          }
        }
      }
    }
    else
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v7 = 22;
        goto LABEL_44;
      }
    }
    return (unsigned int)v2;
  }
  v10 = GetLastError();
  v2 = v10;
  if ( v10 > 0 )
    v2 = (unsigned __int16)v10 | 0x80070000;
  if ( v2 >= 0 )
  {
    v9 = (HMODULE *)((char *)this + 48);
    goto LABEL_19;
  }
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v7 = 20;
    goto LABEL_44;
  }
  return (unsigned int)v2;
}

// ==================== 0x180040f70: RdvVmbusFuncs::Terminate(void) ====================
__int64 __fastcall RdvVmbusFuncs::Terminate(RdvVmbusFuncs *this)
{
  HMODULE v2; // rcx

  if ( RdvVmbusFuncs::m_SingletonInstance != nullptr )
  {
    (*(void (__fastcall **)(RdvVmbusFuncs *))(*(_QWORD *)RdvVmbusFuncs::m_SingletonInstance + 16LL))(RdvVmbusFuncs::m_SingletonInstance);
    RdvVmbusFuncs::m_SingletonInstance = nullptr;
  }
  v2 = *((HMODULE *)this + 6);
  if ( v2 != nullptr )
    FreeLibrary(v2);
  *((_DWORD *)this + 10) |= 4u;
  return 0;
}

