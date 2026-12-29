// Binary: vmrdvcore.dll
// Group:  CUnifiedApiEndpoint.c
// Functions: 14

// ==================== 0x18000fe54: CUnifiedApiEndpoint::CreateInstance(_GUID *,CUnifiedApiEndpoint * *) ====================
static __int64 __fastcall CUnifiedApiEndpoint::CreateInstance(_GUID *a1, CUnifiedApiEndpoint **a2)
{
  CUnifiedApiEndpoint *v3; // rax
  CUnifiedApiEndpoint *v4; // rbx
  char *v5; // rdi
  int v6; // esi

  g_pUnifiedApi = nullptr;
  v3 = (CUnifiedApiEndpoint *)operator new(0x78u);
  v4 = v3;
  if ( v3 != nullptr )
  {
    *((_DWORD *)v3 + 4) = 0;
    *((_QWORD *)v3 + 3) = 0;
    *((_QWORD *)v3 + 4) = 0;
    *((_QWORD *)v3 + 5) = 0;
    *((_DWORD *)v3 + 12) = 0;
    *((_DWORD *)v3 + 13) = 0;
    *((_DWORD *)v3 + 14) = 0;
    *(_QWORD *)v3 = &CUnifiedApiEndpoint::`vftable'{for `IRdvVmbusConsumer'};
    *((_QWORD *)v3 + 1) = &CUnifiedApiEndpoint::`vftable'{for `IRdvVmEndPointSink'};
    *((_QWORD *)v3 + 13) = 0;
    *((_QWORD *)v3 + 14) = 0;
    v5 = (char *)v3 + 8;
    (*(void (__fastcall **)(__int64))(*((_QWORD *)v3 + 1) + 8LL))((__int64)v3 + 8);
    v6 = (**(__int64 (__fastcall ***)(CUnifiedApiEndpoint *, _GUID *))v4)(v4, a1);
    if ( v6 >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))((__int64)v4 + 8);
      g_pUnifiedApi = v4;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          12,
          &WPP_828d0d96afe932063da731bc1e608735_Traceguids,
          (unsigned int)v6);
      }
      (*(void (__fastcall **)(CUnifiedApiEndpoint *))(*(_QWORD *)v4 + 8LL))(v4);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))((__int64)v4 + 8);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11, &WPP_828d0d96afe932063da731bc1e608735_Traceguids);
    }
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}

// ==================== 0x18000ffc0: CUnifiedApiEndpoint::Initialize(_GUID *) ====================
__int64 __fastcall CUnifiedApiEndpoint::Initialize(CUnifiedApiEndpoint *this, __m128i *a2)
{
  HKEY *v4; // rsi
  LSTATUS Key; // eax
  signed int Instance_Export; // ebx
  BYTE v7; // cl
  HKEY v8; // rcx
  BYTE *v9; // rax
  void *v10; // rcx
  RdVhd::Uvhd::CDirectoryHelper *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdx
  _WORD *v14; // rcx
  __int16 v15; // ax
  _WORD *v16; // rax
  OLECHAR *v17; // rcx
  OLECHAR *v18; // rcx
  DWORD Type; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v21; // [rsp+54h] [rbp-ACh] BYREF
  DWORD cbData; // [rsp+58h] [rbp-A8h] BYREF
  BYTE Data[4]; // [rsp+5Ch] [rbp-A4h] BYREF
  struct IRdvVmbusTransport *v24; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v25[112]; // [rsp+70h] [rbp-90h] BYREF
  __m128i v26; // [rsp+E0h] [rbp-20h]
  __m128i v27; // [rsp+F0h] [rbp-10h]

  Type = 0;
  v24 = nullptr;
  memset_0(v25, 0, 0x90u);
  v4 = (HKEY *)((char *)this + 32);
  *(_DWORD *)Data = 0;
  cbData = 4;
  Key = RegCreateKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Terminal Server\\UnifiedApiData",
          0,
          nullptr,
          0,
          0xF003Fu,
          nullptr,
          (PHKEY)this + 4,
          nullptr);
  Instance_Export = Key;
  if ( Key != 0 )
  {
    if ( Key > 0 )
      Instance_Export = (unsigned __int16)Key | 0x80070000;
    if ( Instance_Export < 0 )
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          13,
          (unsigned int)&WPP_828d0d96afe932063da731bc1e608735_Traceguids,
          (unsigned int)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Terminal Server\\UnifiedApiData",
          Instance_Export);
      }
      goto LABEL_47;
    }
  }
  if ( RegQueryValueExW(*v4, L"ActionMask", nullptr, &Type, Data, &cbData) == 0 && Type == 4 && cbData == 4 )
  {
    v7 = Data[0];
    v21 = 0;
    *((_DWORD *)this + 12) = (Data[0] & 4) != 0;
    *((_DWORD *)this + 13) = v7 & 1;
    *((_DWORD *)this + 14) = (v7 & 2) != 0;
    if ( (v7 & 4) != 0 )
    {
      v8 = *v4;
      Type = 0;
      if ( RegQueryValueExW(v8, L"UserSidStr", nullptr, &Type, nullptr, &v21) != 0 || Type != 1 )
        goto LABEL_20;
      v21 += 2;
      v9 = (BYTE *)LocalAlloc(0x40u, v21);
      *((_QWORD *)this + 5) = v9;
      if ( v9 == nullptr )
      {
        Instance_Export = -2147024882;
        goto LABEL_47;
      }
      if ( RegQueryValueExW(*v4, L"UserSidStr", nullptr, nullptr, v9, &v21) != 0 )
      {
        v10 = *((void **)this + 5);
        if ( v10 != nullptr )
        {
          LocalFree(v10);
          *((_QWORD *)this + 5) = 0;
LABEL_20:
          *((_DWORD *)this + 12) = 0;
        }
      }
    }
  }
  Instance_Export = VmRdvCore_GetInstance_Export(&v24);
  if ( Instance_Export < 0 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_47;
    }
    v12 = 14;
    goto LABEL_26;
  }
  v13 = 40;
  v14 = v25;
  do
  {
    if ( v13 == -2147483606 )
      break;
    v15 = *(_WORD *)((char *)v14 + (char *)L"RdvVmEndPointUnifiedApi" - v25);
    if ( v15 == 0 )
      break;
    *v14++ = v15;
    --v13;
  }
  while ( v13 != 0 );
  v16 = v14 - 1;
  if ( v13 != 0 )
    v16 = v14;
  *v16 = 0;
  Instance_Export = v13 == 0 ? 0x8007007A : 0;
  if ( v13 == 0 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_47;
    }
    v12 = 15;
    goto LABEL_26;
  }
  v26 = *a2;
  v27 = (__m128i)RdvVmEndPointInstanceGuidUnifiedApi;
  Instance_Export = (*(__int64 (__fastcall **)(struct IRdvVmbusTransport *, _BYTE *, char *, char *))(*(_QWORD *)v24 + 40LL))(
                      v24,
                      v25,
                      (char *)this + 8,
                      (char *)this + 24);
  if ( Instance_Export < 0 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_47;
    }
    v12 = 16;
LABEL_26:
    WPP_SF_d(*((_QWORD *)v11 + 2), v12, &WPP_828d0d96afe932063da731bc1e608735_Traceguids, (unsigned int)Instance_Export);
    goto LABEL_47;
  }
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  v17 = *((OLECHAR **)this + 13);
  if ( L"@FirewallAPI.dll,-34251" != v17 )
  {
    SysFreeString(v17);
    *((_QWORD *)this + 13) = SysAllocString(L"@FirewallAPI.dll,-34251");
  }
  v18 = *((OLECHAR **)this + 14);
  if ( L"@FirewallAPI.dll,-28502" != v18 )
  {
    SysFreeString(v18);
    *((_QWORD *)this + 14) = SysAllocString(L"@FirewallAPI.dll,-28502");
  }
LABEL_47:
  if ( v24 != nullptr )
    (*(void (__fastcall **)(struct IRdvVmbusTransport *))(*(_QWORD *)v24 + 16LL))(v24);
  if ( Instance_Export < 0 )
    (*(void (__fastcall **)(CUnifiedApiEndpoint *))(*(_QWORD *)this + 8LL))(this);
  return (unsigned int)Instance_Export;
}

// ==================== 0x180010420: CUnifiedApiEndpoint::OnDataReceived(ulong,void const *) ====================
void __fastcall CUnifiedApiEndpoint::OnDataReceived(
        CUnifiedApiEndpoint *this,
        unsigned int a2,
        struct _UNIFIED_API_MESSAGE_SHOW_MESSAGE_BOX_REQUEST *a3)
{
  unsigned int v3; // ebx
  int v6; // r8d
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  __int64 v8; // rdx
  signed int v9; // eax
  RdVhd::Uvhd::CDirectoryHelper *v10; // rcx
  __int64 v11; // rdx
  signed int LastError; // eax

  v3 = 0;
  if ( a3 != nullptr )
  {
    if ( a2 < 0x10 )
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 20, &WPP_828d0d96afe932063da731bc1e608735_Traceguids, L"cbBuffer");
      }
      goto LABEL_66;
    }
    if ( *((_DWORD *)a3 + 3) == 1024 )
    {
      if ( a2 != 20 )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_54;
        }
        v8 = 21;
        goto LABEL_53;
      }
      if ( !WTSLogoffSession(nullptr, *((_DWORD *)a3 + 4), false) )
      {
        LastError = GetLastError();
        v3 = LastError > 0 ? (unsigned __int16)LastError | 0x80070000 : LastError;
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v11 = 26;
          goto LABEL_63;
        }
      }
    }
    else
    {
      if ( *((_DWORD *)a3 + 3) != 1025 )
      {
        switch ( *((_DWORD *)a3 + 3) )
        {
          case 0x402:
            if ( a2 < 0x2C )
            {
              v7 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_54;
              }
              v8 = 23;
              goto LABEL_53;
            }
            CUnifiedApiEndpoint::ShowMessageBox((CUnifiedApiEndpoint *)((char *)this - 8), a3);
            break;
          case 0x403:
            if ( a2 < 0x14 )
            {
              v7 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_54;
              }
              v8 = 24;
              goto LABEL_53;
            }
            CUnifiedApiEndpoint::SetupPermissions((CUnifiedApiEndpoint *)((char *)this - 8), a3);
            break;
          case 0x404:
            if ( a2 == 16 )
            {
              CUnifiedApiEndpoint::UndoAllChanges((CUnifiedApiEndpoint *)((char *)this - 8));
              v6 = 0;
              goto LABEL_65;
            }
            v7 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
LABEL_54:
              v6 = -2147024809;
              goto LABEL_65;
            }
            v8 = 25;
LABEL_53:
            WPP_SF_S(*((_QWORD *)v7 + 2), v8, &WPP_828d0d96afe932063da731bc1e608735_Traceguids, L"cbBuffer");
            goto LABEL_54;
          default:
            v6 = -2147467263;
LABEL_65:
            CUnifiedApiEndpoint::SendGenericResponse((CUnifiedApiEndpoint *)((char *)this - 8), a3, v6);
            break;
        }
LABEL_66:
        operator delete(a3);
        return;
      }
      if ( a2 != 20 )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_54;
        }
        v8 = 22;
        goto LABEL_53;
      }
      if ( !WTSDisconnectSession(nullptr, *((_DWORD *)a3 + 4), false) )
      {
        v9 = GetLastError();
        v3 = v9 > 0 ? (unsigned __int16)v9 | 0x80070000 : v9;
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v11 = 27;
LABEL_63:
          WPP_SF_d(*((_QWORD *)v10 + 2), v11, &WPP_828d0d96afe932063da731bc1e608735_Traceguids, v3);
        }
      }
    }
    v6 = v3;
    goto LABEL_65;
  }
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 19, &WPP_828d0d96afe932063da731bc1e608735_Traceguids, L"pBuffer");
  }
}

// ==================== 0x180010790: CUnifiedApiEndpoint::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall CUnifiedApiEndpoint::QueryInterface(unsigned __int64 this, const _GUID *a2, void **a3)
{
  void *v3; // rcx

  if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u && *(_QWORD *)a2->Data4 == 0x46000000000000C0LL
    || a2->Data1 == 0xC474FF1D
    && a2->Data2 == 0xC9E3u
    && a2->Data3 == 0x4B5Du
    && *(_QWORD *)a2->Data4 == 0x538EC813AA4451A7LL )
  {
    v3 = (void *)(this & -(__int64)(this != 8));
    *a3 = v3;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 8LL))(v3);
    return 0;
  }
  else
  {
    *a3 = nullptr;
    return 2147500034LL;
  }
}

// ==================== 0x180010800: CUnifiedApiEndpoint::Release(void) ====================
__int64 __fastcall CUnifiedApiEndpoint::Release(CUnifiedApiEndpoint *this)
{
  unsigned __int32 v1; // ebx
  BSTR *v2; // rdi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( v1 == 0 )
  {
    v2 = (BSTR *)((char *)this - 8);
    if ( this != (CUnifiedApiEndpoint *)8 )
    {
      *v2 = (BSTR)&CUnifiedApiEndpoint::`vftable'{for `IRdvVmbusConsumer'};
      *(_QWORD *)this = &CUnifiedApiEndpoint::`vftable'{for `IRdvVmEndPointSink'};
      SysFreeString(v2[14]);
      SysFreeString(v2[13]);
      operator delete(v2);
    }
  }
  return v1;
}

// ==================== 0x180010878: CUnifiedApiEndpoint::SendGenericResponse(_UNIFIED_API_MESSAGE_HEADER *,long) ====================
void __fastcall CUnifiedApiEndpoint::SendGenericResponse(
        CUnifiedApiEndpoint *this,
        struct _UNIFIED_API_MESSAGE_HEADER *a2,
        int a3)
{
  __int64 v3; // rcx
  char v4; // [rsp+30h] [rbp-28h] BYREF
  __int16 v5; // [rsp+31h] [rbp-27h]
  char v6; // [rsp+33h] [rbp-25h]
  __int128 v7; // [rsp+34h] [rbp-24h]

  v3 = *((_QWORD *)this + 3);
  if ( v3 != 0 )
  {
    v4 = 1;
    v5 = 0;
    v7 = 0;
    v6 = 0;
    LODWORD(v7) = *((_DWORD *)a2 + 1);
    DWORD2(v7) = *((_DWORD *)a2 + 3);
    HIDWORD(v7) = a3;
    DWORD1(v7) = 2;
    (*(void (__fastcall **)(__int64, _QWORD, char *, __int64))(*(_QWORD *)v3 + 40LL))(v3, 0, &v4, 20);
  }
}

// ==================== 0x1800108fc: CUnifiedApiEndpoint::SetFirewallRule(ushort *,int,int *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall CUnifiedApiEndpoint::SetFirewallRule(
        CUnifiedApiEndpoint *this,
        unsigned __int16 *a2,
        int a3,
        int *a4)
{
  __int64 v6; // r8
  unsigned __int16 v7; // bp
  int v8; // r15d
  HRESULT v9; // edi
  RdVhd::Uvhd::CDirectoryHelper *v10; // rcx
  __int64 v11; // rdx
  LPVOID ppv; // [rsp+60h] [rbp+8h] BYREF
  __int16 v14; // [rsp+70h] [rbp+18h] BYREF

  v14 = 0;
  v6 = (unsigned int)-a3;
  v7 = -((_DWORD)v6 != 0);
  ppv = nullptr;
  v8 = 0;
  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        45,
        &WPP_828d0d96afe932063da731bc1e608735_Traceguids,
        L"bstrRuleName");
    }
    v9 = -2147024809;
    goto LABEL_25;
  }
  v9 = CoCreateInstance(
         &GUID_e2b3c97f_6ae1_41ac_817a_f6f92166d7dd,
         nullptr,
         1u,
         &GUID_98325047_c671_4174_8d81_defcd3f03186,
         &ppv);
  if ( v9 < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_25;
    }
    v11 = 46;
    goto LABEL_12;
  }
  v9 = (*(__int64 (__fastcall **)(LPVOID, __int64, unsigned __int16 *, __int16 *))(*(_QWORD *)ppv + 168LL))(
         ppv,
         1,
         a2,
         &v14);
  if ( v9 < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_25;
    }
    v11 = 47;
LABEL_12:
    WPP_SF_d(*((_QWORD *)v10 + 2), v11, &WPP_828d0d96afe932063da731bc1e608735_Traceguids, (unsigned int)v9);
    goto LABEL_25;
  }
  if ( v14 != v7 )
  {
    v9 = (*(__int64 (__fastcall **)(LPVOID, __int64, unsigned __int16 *, _QWORD))(*(_QWORD *)ppv + 160LL))(
           ppv,
           1,
           a2,
           v7);
    if ( v9 >= 0 )
    {
      v8 = 1;
      goto LABEL_25;
    }
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = 48;
      goto LABEL_12;
    }
  }
LABEL_25:
  if ( a4 != nullptr )
    *a4 = v8;
  if ( ppv != nullptr )
    (*(void (__fastcall **)(LPVOID, unsigned __int16 *, __int64))(*(_QWORD *)ppv + 16LL))(ppv, a2, v6);
  return (unsigned int)v9;
}

// ==================== 0x180010ad4: CUnifiedApiEndpoint::SetUserInAdminGroup(ushort const *,int,int *) ====================
__int64 __fastcall CUnifiedApiEndpoint::SetUserInAdminGroup(
        CUnifiedApiEndpoint *this,
        const unsigned __int16 *a2,
        int a3,
        int *a4)
{
  unsigned int v4; // ebx
  HLOCAL v6; // r14
  int v7; // r15d
  signed int v10; // eax
  RdVhd::Uvhd::CDirectoryHelper *v11; // rcx
  __int64 v12; // rdx
  signed int v13; // eax
  signed int LastError; // eax
  signed int v15; // eax
  bool v16; // zf
  signed int v17; // eax
  PSID Sid; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cbSid; // [rsp+48h] [rbp-B8h] BYREF
  enum _SID_NAME_USE peUse; // [rsp+4Ch] [rbp-B4h] BYREF
  DWORD cchReferencedDomainName; // [rsp+50h] [rbp-B0h] BYREF
  DWORD cchName[3]; // [rsp+54h] [rbp-ACh] BYREF
  WCHAR Name[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR ReferencedDomainName[264]; // [rsp+270h] [rbp+170h] BYREF

  v4 = 0;
  peUse = 0;
  Sid = nullptr;
  v6 = nullptr;
  v7 = 0;
  cchName[0] = 260;
  cchReferencedDomainName = 260;
  cbSid = 68;
  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        38,
        &WPP_828d0d96afe932063da731bc1e608735_Traceguids,
        L"pszUserSidStr");
    }
    v4 = 0x80070057;
    goto LABEL_56;
  }
  v6 = LocalAlloc(0x40u, 0x44u);
  if ( v6 == nullptr )
  {
    v4 = 0x8007000E;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 39, &WPP_828d0d96afe932063da731bc1e608735_Traceguids, 2147942414LL);
    }
    goto LABEL_56;
  }
  if ( ConvertStringSidToSidW(a2, &Sid) )
  {
    if ( CreateWellKnownSid(WinBuiltinAdministratorsSid, nullptr, v6, &cbSid) )
    {
      if ( LookupAccountSidW(nullptr, v6, Name, cchName, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
      {
        if ( a3 != 0 )
        {
          v15 = NetLocalGroupAddMembers(nullptr, Name, 0, (LPBYTE)&Sid, 1u);
          if ( v15 != 0 )
          {
            v16 = v15 == 1378;
            if ( v15 != 1378 )
            {
              if ( v15 > 0 )
                v4 = (unsigned __int16)v15 | 0x80070000;
              else
                v4 = v15;
              v11 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_56;
              }
              v12 = 43;
LABEL_19:
              WPP_SF_Dd(*((_QWORD *)v11 + 2), v12, &WPP_828d0d96afe932063da731bc1e608735_Traceguids, v4, v4);
              goto LABEL_56;
            }
          }
          else
          {
            v16 = false;
          }
          LOBYTE(v7) = !v16;
          goto LABEL_56;
        }
        v17 = NetLocalGroupDelMembers(nullptr, Name, 0, (LPBYTE)&Sid, 1u);
        if ( v17 == 0 )
        {
          v7 = 1;
          goto LABEL_56;
        }
        if ( v17 != 1377 )
        {
          v4 = v17 > 0 ? (unsigned __int16)v17 | 0x80070000 : v17;
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v12 = 44;
            goto LABEL_19;
          }
        }
      }
      else
      {
        LastError = GetLastError();
        v4 = LastError;
        if ( LastError > 0 )
          v4 = (unsigned __int16)LastError | 0x80070000;
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v12 = 42;
          goto LABEL_19;
        }
      }
    }
    else
    {
      v13 = GetLastError();
      v4 = v13;
      if ( v13 > 0 )
        v4 = (unsigned __int16)v13 | 0x80070000;
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v12 = 41;
        goto LABEL_19;
      }
    }
  }
  else
  {
    v10 = GetLastError();
    v4 = v10;
    if ( v10 > 0 )
      v4 = (unsigned __int16)v10 | 0x80070000;
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v12 = 40;
      goto LABEL_19;
    }
  }
LABEL_56:
  if ( Sid != nullptr )
  {
    LocalFree(Sid);
    Sid = nullptr;
  }
  if ( v6 != nullptr )
    LocalFree(v6);
  if ( a4 != nullptr )
    *a4 = v7;
  return v4;
}

// ==================== 0x180010e98: CUnifiedApiEndpoint::SetupPermissions(ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CUnifiedApiEndpoint::SetupPermissions(CUnifiedApiEndpoint *this, unsigned __int16 *a2)
{
  struct _RTL_CRITICAL_SECTION *v4; // rbx
  CUnifiedApiEndpoint *v5; // rcx
  signed int v6; // esi
  const unsigned __int16 *v7; // rdx
  unsigned __int16 *v8; // rax
  int v9; // r9d
  void *v10; // rcx
  RdVhd::Uvhd::CDirectoryHelper *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdx
  unsigned __int16 *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rsi
  char *v17; // rax
  CUnifiedApiEndpoint *v18; // rcx
  int v20; // [rsp+50h] [rbp+8h] BYREF
  int v21; // [rsp+58h] [rbp+10h] BYREF
  int v22; // [rsp+60h] [rbp+18h] BYREF

  v20 = 0;
  v21 = 0;
  v22 = 0;
  v4 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 64);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        31,
        &WPP_828d0d96afe932063da731bc1e608735_Traceguids,
        L"pszUserSidStr");
    }
    v6 = -2147024809;
    goto LABEL_54;
  }
  if ( *a2 != 0 )
  {
    if ( *((_DWORD *)this + 12) == 0 )
      goto LABEL_16;
    v7 = *((const unsigned __int16 **)this + 5);
    if ( v7 != nullptr )
    {
      v8 = *((unsigned __int16 **)this + 5);
      do
      {
        v9 = *(unsigned __int16 *)((char *)v8 + (char *)a2 - (char *)v7);
        v5 = (CUnifiedApiEndpoint *)((unsigned int)*v8 - v9);
        if ( (_DWORD)v5 != 0 )
          break;
        ++v8;
      }
      while ( v9 != 0 );
      if ( (_DWORD)v5 != 0 )
      {
        CUnifiedApiEndpoint::SetUserInAdminGroup(v5, v7, 0, nullptr);
        *((_DWORD *)this + 12) = 0;
        LocalFree(*((HLOCAL *)this + 5));
        *((_QWORD *)this + 5) = 0;
      }
    }
    if ( *((_DWORD *)this + 12) == 0 )
    {
LABEL_16:
      v10 = *((void **)this + 5);
      if ( v10 != nullptr )
      {
        LocalFree(v10);
        *((_QWORD *)this + 5) = 0;
      }
      v6 = CUnifiedApiEndpoint::SetUserInAdminGroup((CUnifiedApiEndpoint *)v10, a2, 1, &v20);
      if ( v6 < 0 )
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_54;
        }
        v12 = 32;
        goto LABEL_53;
      }
      if ( v20 != 0 )
      {
        v13 = 0x7FFFFFFF;
        v14 = a2;
        do
        {
          if ( *v14 == 0 )
            break;
          ++v14;
          --v13;
        }
        while ( v13 != 0 );
        v6 = v13 == 0 ? 0x80070057 : 0;
        v15 = (0x7FFFFFFF - v13) & -(__int64)(v13 != 0);
        if ( v13 == 0 )
        {
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_54;
          }
          v12 = 33;
          goto LABEL_53;
        }
        v16 = v15 + 1;
        v17 = (char *)LocalAlloc(0x40u, 2 * (v15 + 1));
        *((_QWORD *)this + 5) = v17;
        if ( v17 == nullptr )
        {
          v6 = -2147024882;
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_54;
          }
          v12 = 34;
          goto LABEL_53;
        }
        v6 = StringCchCopyW(v17, v16, (char *)a2);
        if ( v6 < 0 )
        {
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_54;
          }
          v12 = 35;
          goto LABEL_53;
        }
        *((_DWORD *)this + 12) = 1;
      }
    }
  }
  v6 = CUnifiedApiEndpoint::SetFirewallRule(v5, *((unsigned __int16 **)this + 13), 1, &v21);
  if ( v6 < 0 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_54;
    }
    v12 = 36;
    goto LABEL_53;
  }
  *((_DWORD *)this + 13) |= v21;
  v6 = CUnifiedApiEndpoint::SetFirewallRule(v18, *((unsigned __int16 **)this + 14), 1, &v22);
  if ( v6 >= 0 )
  {
    *((_DWORD *)this + 14) |= v22;
    CUnifiedApiEndpoint::UpdateRegistry(this);
    goto LABEL_56;
  }
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v12 = 37;
LABEL_53:
    WPP_SF_d(*((_QWORD *)v11 + 2), v12, &WPP_828d0d96afe932063da731bc1e608735_Traceguids, (unsigned int)v6);
  }
LABEL_54:
  CUnifiedApiEndpoint::UndoAllChanges(this);
LABEL_56:
  LeaveCriticalSection(v4);
  return (unsigned int)v6;
}

// ==================== 0x1800111f0: CUnifiedApiEndpoint::SetupPermissions(_UNIFIED_API_MESSAGE_SETUP_PERMISSIONS_REQUEST *) ====================
void __fastcall CUnifiedApiEndpoint::SetupPermissions(
        CUnifiedApiEndpoint *this,
        struct _UNIFIED_API_MESSAGE_SETUP_PERMISSIONS_REQUEST *a2)
{
  int v4; // ebx

  if ( a2 != nullptr )
  {
    v4 = CUnifiedApiEndpoint::SetupPermissions(this, (unsigned __int16 *)a2 + 8);
    if ( v4 < 0
      && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        30,
        &WPP_828d0d96afe932063da731bc1e608735_Traceguids,
        (unsigned int)v4);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 29, &WPP_828d0d96afe932063da731bc1e608735_Traceguids, L"pRequest");
    }
    v4 = -2147024809;
  }
  CUnifiedApiEndpoint::SendGenericResponse(this, a2, v4);
}

// ==================== 0x1800112b4: CUnifiedApiEndpoint::ShowMessageBox(_UNIFIED_API_MESSAGE_SHOW_MESSAGE_BOX_REQUEST *) ====================
void __fastcall CUnifiedApiEndpoint::ShowMessageBox(
        CUnifiedApiEndpoint *this,
        struct _UNIFIED_API_MESSAGE_SHOW_MESSAGE_BOX_REQUEST *a2)
{
  int v2; // r9d
  DWORD v5; // r10d
  unsigned int v6; // ebx
  signed int LastError; // eax
  __int64 v8; // rcx
  unsigned int v9; // eax
  int bWait; // [rsp+48h] [rbp-38h]
  DWORD v11; // [rsp+50h] [rbp-30h] BYREF
  char v12; // [rsp+58h] [rbp-28h] BYREF
  __int16 v13; // [rsp+59h] [rbp-27h]
  char v14; // [rsp+5Bh] [rbp-25h]
  __int128 v15; // [rsp+5Ch] [rbp-24h]
  DWORD v16; // [rsp+6Ch] [rbp-14h]

  v2 = *((_DWORD *)a2 + 5);
  bWait = *((_DWORD *)a2 + 9);
  v5 = 2 * *((_DWORD *)a2 + 6);
  v6 = 0;
  v11 = 0;
  if ( !WTSSendMessageW(
          nullptr,
          *((_DWORD *)a2 + 4),
          (LPWSTR)a2 + 20,
          2 * v2,
          (LPWSTR)a2 + (unsigned int)(v2 + 1) + 20,
          v5,
          *((_DWORD *)a2 + 7),
          *((_DWORD *)a2 + 8),
          &v11,
          bWait) )
  {
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
      v6 = (unsigned __int16)LastError | 0x80070000;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 28, &WPP_828d0d96afe932063da731bc1e608735_Traceguids, v6);
    }
  }
  v8 = *((_QWORD *)this + 3);
  if ( v8 != 0 )
  {
    v12 = 1;
    v13 = 0;
    v14 = 0;
    v9 = *((_DWORD *)a2 + 1);
    v15 = 0;
    *(_QWORD *)&v15 = v9 | 0x200000000LL;
    DWORD2(v15) = *((_DWORD *)a2 + 3);
    v16 = v11;
    HIDWORD(v15) = v6;
    (*(void (__fastcall **)(__int64, _QWORD, char *, __int64))(*(_QWORD *)v8 + 40LL))(v8, 0, &v12, 24);
  }
}

// ==================== 0x180011410: CUnifiedApiEndpoint::Terminate(void) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall CUnifiedApiEndpoint::Terminate(CUnifiedApiEndpoint *this)
{
  int Instance_Export; // eax
  RdVhd::Uvhd::CDirectoryHelper *v3; // rcx
  __int64 v4; // rdx
  void *v5; // rcx
  HKEY v6; // rcx
  struct IRdvVmbusTransport *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = nullptr;
  if ( *((_QWORD *)this + 3) == 0 )
    goto LABEL_14;
  Instance_Export = VmRdvCore_GetInstance_Export(&v8);
  if ( Instance_Export < 0 )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v4 = 17;
LABEL_7:
      WPP_SF_d(*((_QWORD *)v3 + 2), v4, &WPP_828d0d96afe932063da731bc1e608735_Traceguids, (unsigned int)Instance_Export);
      goto LABEL_19;
    }
    goto LABEL_19;
  }
  Instance_Export = (*(__int64 (__fastcall **)(struct IRdvVmbusTransport *, _QWORD))(*(_QWORD *)v8 + 48LL))(
                      v8,
                      *((_QWORD *)this + 3));
  if ( Instance_Export >= 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
    *((_QWORD *)this + 3) = 0;
LABEL_14:
    v5 = *((void **)this + 5);
    if ( v5 != nullptr )
    {
      LocalFree(v5);
      *((_QWORD *)this + 5) = 0;
    }
    v6 = *((HKEY *)this + 4);
    if ( v6 != nullptr )
      RegCloseKey(v6);
    *((_DWORD *)this + 12) = 0;
    *((_DWORD *)this + 13) = 0;
    *((_DWORD *)this + 14) = 0;
    SysFreeString(*((BSTR *)this + 13));
    *((_QWORD *)this + 13) = 0;
    SysFreeString(*((BSTR *)this + 14));
    *((_QWORD *)this + 14) = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
    goto LABEL_19;
  }
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v4 = 18;
    goto LABEL_7;
  }
LABEL_19:
  if ( v8 != nullptr )
    (*(void (__fastcall **)(struct IRdvVmbusTransport *))(*(_QWORD *)v8 + 16LL))(v8);
  return 0;
}

// ==================== 0x18001157c: CUnifiedApiEndpoint::UndoAllChanges(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall CUnifiedApiEndpoint::UndoAllChanges(CUnifiedApiEndpoint *this)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx
  CUnifiedApiEndpoint *v3; // rcx
  const unsigned __int16 *v4; // rdx

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 64);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  if ( *((_DWORD *)this + 12) != 0 )
  {
    v4 = *((const unsigned __int16 **)this + 5);
    if ( v4 != nullptr )
    {
      CUnifiedApiEndpoint::SetUserInAdminGroup(v3, v4, 0, nullptr);
      LocalFree(*((HLOCAL *)this + 5));
      *((_QWORD *)this + 5) = 0;
    }
    *((_DWORD *)this + 12) = 0;
  }
  if ( *((_DWORD *)this + 13) != 0 )
  {
    CUnifiedApiEndpoint::SetFirewallRule(v3, *((unsigned __int16 **)this + 13), 0, nullptr);
    *((_DWORD *)this + 13) = 0;
  }
  if ( *((_DWORD *)this + 14) != 0 )
  {
    CUnifiedApiEndpoint::SetFirewallRule(v3, *((unsigned __int16 **)this + 14), 0, nullptr);
    *((_DWORD *)this + 14) = 0;
  }
  CUnifiedApiEndpoint::UpdateRegistry(this);
  LeaveCriticalSection(v2);
}

// ==================== 0x180011630: CUnifiedApiEndpoint::UpdateRegistry(void) ====================
void __fastcall CUnifiedApiEndpoint::UpdateRegistry(CUnifiedApiEndpoint *this)
{
  HKEY v2; // rcx
  int v3; // eax
  const BYTE *lpData; // r8
  _WORD *v5; // rcx
  __int64 i; // rax
  int Data; // [rsp+40h] [rbp+8h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  v2 = *((HKEY *)this + 4);
  if ( v2 != nullptr )
  {
    Data = 0;
    v3 = 0;
    if ( *((_DWORD *)this + 12) != 0 )
    {
      Data = 4;
      v3 = 4;
    }
    if ( *((_DWORD *)this + 13) != 0 )
    {
      v3 |= 1u;
      Data = v3;
    }
    if ( *((_DWORD *)this + 14) != 0 )
      Data = v3 | 2;
    RegSetValueExW(v2, L"ActionMask", 0, 4u, (const BYTE *)&Data, 4u);
    lpData = *((const BYTE **)this + 5);
    if ( lpData != nullptr )
    {
      v5 = *((_WORD **)this + 5);
      for ( i = 0x7FFFFFFF; i != 0; --i )
      {
        if ( *v5 == 0 )
          break;
        ++v5;
      }
      if ( i != 0 )
        RegSetValueExW(*((HKEY *)this + 4), L"UserSidStr", 0, 1u, lpData, i != 0 ? 2 * (0x7FFFFFFF - i) + 2 : 2);
    }
    else
    {
      RegDeleteValueW(*((HKEY *)this + 4), L"UserSidStr");
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
}

