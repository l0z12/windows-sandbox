// Binary: vmrdvcore.dll
// Group:  CAllowList.c
// Functions: 18

// ==================== 0x180004420: CAllowList::AddRef(void) ====================
__int64 __fastcall CAllowList::AddRef(CAllowList *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 2);
}

// ==================== 0x180010780: CAllowList::OnEpStateChange(tagRdvVmEndpointState,long) ====================
void __fastcall CAllowList::OnEpStateChange(CAllowList *this, tagRdvVmEndpointState a2)
{
  ;
}

// ==================== 0x180011758: CAllowList::~CAllowList(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall CAllowList::~CAllowList(CAllowList *this)
{
  __int64 v1; // rcx

  *(_QWORD *)this = &CAllowList::`vftable'{for `IRdvVmbusConsumer'};
  *((_QWORD *)this + 1) = &CAllowList::`vftable'{for `IRdvVmEndPointSink'};
  v1 = *((_QWORD *)this + 7);
  if ( v1 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}

// ==================== 0x1800117e0: CAllowList::CancelPendingCalls(void) ====================
__int64 __fastcall CAllowList::CancelPendingCalls(HANDLE *this)
{
  unsigned int v2; // ebx
  signed int LastError; // eax

  v2 = 0;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 35, &WPP_8564631114fe32623c36069790e5112b_Traceguids);
  }
  if ( !SetEvent(*(this + 6)) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      v2 = (unsigned __int16)LastError | 0x80070000;
    else
      v2 = LastError;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 36, &WPP_8564631114fe32623c36069790e5112b_Traceguids, v2);
    }
  }
  return v2;
}

// ==================== 0x1800118a0: CAllowList::CreateInstance(_GUID *,CAllowList * *) ====================
static __int64 __fastcall CAllowList::CreateInstance(_GUID *a1, CAllowList **a2)
{
  CAllowList *v3; // rax
  CAllowList *v4; // rbx
  char *v5; // rdi
  int v6; // esi

  g_pAllowList = nullptr;
  v3 = (CAllowList *)operator new(0x40u);
  v4 = v3;
  if ( v3 != nullptr )
  {
    *((_DWORD *)v3 + 4) = 0;
    *((_QWORD *)v3 + 3) = 0;
    *((_DWORD *)v3 + 8) = 0;
    *((_QWORD *)v3 + 5) = 0;
    *((_QWORD *)v3 + 6) = 0;
    *(_QWORD *)v3 = &CAllowList::`vftable'{for `IRdvVmbusConsumer'};
    *((_QWORD *)v3 + 1) = &CAllowList::`vftable'{for `IRdvVmEndPointSink'};
    *((_QWORD *)v3 + 7) = 0;
    v5 = (char *)v3 + 8;
    (*(void (__fastcall **)(__int64))(*((_QWORD *)v3 + 1) + 8LL))((__int64)v3 + 8);
    v6 = (**(__int64 (__fastcall ***)(CAllowList *, _GUID *))v4)(v4, a1);
    if ( v6 >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))((__int64)v4 + 8);
      g_pAllowList = v4;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          13,
          &WPP_8564631114fe32623c36069790e5112b_Traceguids,
          (unsigned int)v6);
      }
      (*(void (__fastcall **)(CAllowList *))(*(_QWORD *)v4 + 8LL))(v4);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))((__int64)v4 + 8);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12, &WPP_8564631114fe32623c36069790e5112b_Traceguids);
    }
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}

// ==================== 0x1800119fc: CAllowList::GetAppAliasAllowListEntry(ushort const *,VmAllowListAppInfo *) ====================
__int64 __fastcall CAllowList::GetAppAliasAllowListEntry(CAllowList *this, char *a2, struct VmAllowListAppInfo *a3)
{
  __int64 v6; // rcx
  signed __int32 v7; // eax
  int v8; // eax
  enum _ALLOW_LIST_MESSAGE_CLASS v9; // r11d
  unsigned int v10; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r11
  __int64 v18; // r11
  __int64 v19; // r11
  int v21; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v22; // [rsp+54h] [rbp-ACh] BYREF
  unsigned __int8 *v23; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int8 v24; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v25; // [rsp+61h] [rbp-9Fh]
  char v26; // [rsp+63h] [rbp-9Dh]
  unsigned int v27[3]; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned __int16 v28[256]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 Src[256]; // [rsp+270h] [rbp+170h] BYREF
  unsigned __int16 v30[256]; // [rsp+470h] [rbp+370h] BYREF
  int v31; // [rsp+670h] [rbp+570h]
  unsigned __int16 v32[256]; // [rsp+674h] [rbp+574h] BYREF
  char v33; // [rsp+874h] [rbp+774h]

  v25 = 0;
  v26 = 0;
  memset_0(v27, 0, 0x20Cu);
  v23 = nullptr;
  v22 = 0;
  v21 = 0;
  memset_0(Src, 0, 0x608u);
  if ( a2 == nullptr || a3 == nullptr )
    return (unsigned int)-2147024809;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 38, &WPP_8564631114fe32623c36069790e5112b_Traceguids, a2);
  }
  v6 = *((_QWORD *)this + 3);
  if ( v6 != 0 )
    (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v6 + 48LL))(
      v6,
      L"Querying VMHost for allow-list entry for alias %s",
      a2);
  v24 = 1;
  v7 = _InterlockedIncrement((volatile signed __int32 *)this + 8);
  v27[1] = 1;
  v27[0] = v7;
  v27[2] = 200;
  v8 = StringCbCopyW((char *)v28, 0x200u, a2);
  v10 = v8;
  if ( v8 >= 0 )
  {
    v8 = CAllowList::SendRequestAndWaitForResponse(this, v27[0], 0x210u, &v24, v24, v9, &v22, &v23, &v21);
    v10 = v8;
    if ( v8 >= 0 )
    {
      v10 = v21;
      if ( v21 >= 0 )
        goto LABEL_30;
      v14 = *((_QWORD *)this + 3);
      if ( v14 != 0 )
        (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v14 + 48LL))(
          v14,
          L"VMHost responded with error: 0x%x",
          (unsigned int)v21);
      if ( (v10 & 0x80000000) == 0 )
      {
LABEL_30:
        if ( v23 != nullptr )
        {
          if ( v22 == 1560 )
          {
            v8 = StringCbCopyW((char *)Src, 0x200u, (char *)v23 + 16);
            v10 = v8;
            if ( v8 >= 0 )
            {
              v8 = StringCbCopyW((char *)v30, 0x200u, (char *)(v17 + 528));
              v10 = v8;
              if ( v8 >= 0 )
              {
                v31 = *(_DWORD *)(v18 + 1040);
                v8 = StringCbCopyW((char *)v32, 0x200u, (char *)(v18 + 1044));
                v10 = v8;
                if ( v8 >= 0 )
                {
                  v33 = *(_BYTE *)(v19 + 1556);
                  memcpy_0(a3, Src, 0x608u);
                  return 0;
                }
                v11 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  v12 = 46;
                  goto LABEL_14;
                }
              }
              else
              {
                v11 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  v12 = 45;
                  goto LABEL_14;
                }
              }
            }
            else
            {
              v11 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v12 = 44;
                goto LABEL_14;
              }
            }
          }
          else
          {
            v10 = 0x8007000D;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 43, &WPP_8564631114fe32623c36069790e5112b_Traceguids);
            }
            v16 = *((_QWORD *)this + 3);
            if ( v16 != 0 )
              (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v16 + 48LL))(
                v16,
                L"Error: VMHost sent unexpected buffer size for CHECK_APP_ALIAS response");
          }
          return v10;
        }
        v15 = *((_QWORD *)this + 3);
        v10 = 0x8000FFFF;
        if ( v15 != 0 )
          (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v15 + 48LL))(
            v15,
            L"Error: VMHost returned success with an empty output buffer for CHECK_APP_ALIAS response");
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          return v10;
        }
        v12 = 42;
      }
      else
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          return v10;
        }
        v12 = 41;
      }
      v13 = v10;
      goto LABEL_15;
    }
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v12 = 40;
      goto LABEL_14;
    }
  }
  else
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v12 = 39;
LABEL_14:
      v13 = (unsigned int)v8;
LABEL_15:
      WPP_SF_d(*((_QWORD *)v11 + 2), v12, &WPP_8564631114fe32623c36069790e5112b_Traceguids, v13);
    }
  }
  return v10;
}

// ==================== 0x180011f40: CAllowList::HandlePushRequest(_ALLOW_LIST_MESSAGE_HEADER *,ulong,void const *) ====================
__int64 __fastcall CAllowList::HandlePushRequest(
        CAllowList *this,
        struct _ALLOW_LIST_MESSAGE_HEADER *a2,
        unsigned int a3,
        unsigned int *a4)
{
  __int64 v6; // rcx
  unsigned int v7; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v8; // rcx
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // r8d
  RdVhd::Uvhd::CDirectoryHelper *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rcx
  char v22; // [rsp+20h] [rbp-38h] BYREF
  __int16 v23; // [rsp+21h] [rbp-37h]
  char v24; // [rsp+23h] [rbp-35h]
  __int128 v25; // [rsp+24h] [rbp-34h]

  v23 = 0;
  v24 = 0;
  v25 = 0;
  if ( a3 < 0x18 )
  {
    v6 = *((_QWORD *)this + 3);
    v7 = 0x8007000D;
    if ( v6 != 0 )
      (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v6 + 48LL))(
        v6,
        L"Error: VMHost sent a request buffer that was too small to be a PUSH_ALLOW_LIST request");
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 84;
LABEL_8:
      WPP_SF_(*((_QWORD *)v8 + 2), v9, &WPP_8564631114fe32623c36069790e5112b_Traceguids);
      return v7;
    }
    return v7;
  }
  v10 = 1544LL * a4[4];
  if ( v10 > 0xFFFFFFFF )
  {
    v20 = *((_QWORD *)this + 3);
    v7 = 0x80070216;
    if ( v20 != 0 )
      (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v20 + 48LL))(
        v20,
        L"Error: The PUSH_ALLOW_LIST_REQUEST specified a NumEntries value that was too large");
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v7;
    }
    v16 = 85;
    goto LABEL_51;
  }
  if ( (int)v10 + 24 < (unsigned int)v10 )
  {
    v19 = *((_QWORD *)this + 3);
    v7 = 0x80070216;
    if ( v19 != 0 )
      (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v19 + 48LL))(
        v19,
        L"Error: the expected PUSH_ALLOW_LIST request size is too large");
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v7;
    }
    v16 = 86;
LABEL_51:
    v17 = 2147942934LL;
    goto LABEL_52;
  }
  if ( a3 == (_DWORD)v10 + 24 )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 88, &WPP_8564631114fe32623c36069790e5112b_Traceguids);
    }
    v12 = *((_QWORD *)this + 3);
    if ( v12 != 0 )
      (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v12 + 48LL))(
        v12,
        L"Received PUSH_ALLOW_LIST request");
    v13 = CAllowList::WriteAllowListToRegistry(
            this,
            (struct _ALLOW_LIST_MESSAGE_PUSH_ALLOW_LIST_REQUEST_VER1 *)a4,
            (struct _ALLOW_LIST_MESSAGE_PUSH_ALLOW_LIST_REQUEST_ENTRY_VER1 *)(a4 + 6));
    v7 = v13;
    if ( v13 >= 0 )
    {
      LODWORD(v25) = a4[1];
      HIDWORD(v25) = a4[4];
      v22 = 1;
      *(_QWORD *)((char *)&v25 + 4) = 0xCA00000002LL;
      v13 = CAllowList::SendResponse(this, &v22, v14);
      v7 = v13;
      if ( v13 >= 0 )
      {
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_L(*((_QWORD *)WPP_GLOBAL_Control + 2), 91, v18, a4[4]);
        }
        return v7;
      }
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return v7;
      }
      v16 = 90;
    }
    else
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return v7;
      }
      v16 = 89;
    }
    v17 = (unsigned int)v13;
LABEL_52:
    WPP_SF_d(*((_QWORD *)v15 + 2), v16, &WPP_8564631114fe32623c36069790e5112b_Traceguids, v17);
    return v7;
  }
  v11 = *((_QWORD *)this + 3);
  v7 = 0x8007000D;
  if ( v11 != 0 )
    (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v11 + 48LL))(
      v11,
      L"Error: the PUSH_ALLOW_LIST request is not the correct size for the expected number of allow-list entries");
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v9 = 87;
    goto LABEL_8;
  }
  return v7;
}

// ==================== 0x180012260: CAllowList::Initialize(_GUID *) ====================
__int64 __fastcall CAllowList::Initialize(CAllowList *this, __m128i *a2)
{
  HANDLE EventW; // rax
  signed int LastError; // eax
  unsigned int v6; // ebx
  int Instance; // eax
  RdVhd::Uvhd::CDirectoryHelper *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdx
  _WORD *v11; // rcx
  __int16 v12; // ax
  _WORD *v13; // rax
  __int64 v14; // r9
  CGuestRpcServer **v15; // rdi
  CGuestRpcServer *v16; // rcx
  int v17; // eax
  struct IRdvVmbusTransport *v19; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v20[112]; // [rsp+40h] [rbp-C8h] BYREF
  __m128i v21; // [rsp+B0h] [rbp-58h]
  __m128i v22; // [rsp+C0h] [rbp-48h]

  v19 = nullptr;
  memset_0(v20, 0, 0x90u);
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16, &WPP_8564631114fe32623c36069790e5112b_Traceguids);
  }
  EventW = CreateEventW(nullptr, false, false, nullptr);
  *((_QWORD *)this + 6) = EventW;
  if ( EventW != nullptr )
  {
    Instance = CRdvVmTransactionTbl::CreateInstance((CRdvVmTransactionTbl **)this + 5);
    v6 = Instance;
    if ( Instance >= 0 )
    {
      Instance = VmRdvCore_GetInstance_Export(&v19);
      v6 = Instance;
      if ( Instance >= 0 )
      {
        v10 = 40;
        v11 = v20;
        do
        {
          if ( v10 == -2147483606 )
            break;
          v12 = *(_WORD *)((char *)v11 + (char *)L"RdvVmEndPointAllowList" - v20);
          if ( v12 == 0 )
            break;
          *v11++ = v12;
          --v10;
        }
        while ( v10 != 0 );
        v13 = v11 - 1;
        if ( v10 != 0 )
          v13 = v11;
        *v13 = 0;
        v6 = v10 == 0 ? 0x8007007A : 0;
        if ( v10 != 0 )
        {
          v21 = *a2;
          v22 = (__m128i)RdvVmEndPointInstanceGuidAllowList;
          Instance = (*(__int64 (__fastcall **)(struct IRdvVmbusTransport *, _BYTE *, unsigned __int64, char *))(*(_QWORD *)v19 + 40LL))(
                       v19,
                       v20,
                       -(__int64)(this != nullptr) & ((unsigned __int64)this + 8),
                       (char *)this + 24);
          v6 = Instance;
          if ( Instance >= 0 )
          {
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 22, &WPP_8564631114fe32623c36069790e5112b_Traceguids);
            }
            if ( (unsigned int)CGuestRpcServer::ShouldBeStarted() == 0 )
              goto LABEL_68;
            v15 = (CGuestRpcServer **)((char *)this + 56);
            Instance = Singleton::CTUnknownSingletonBase<CGuestRpcServer,0>::GetInstance((CGuestRpcServer **)this + 7);
            v6 = Instance;
            if ( Instance >= 0 )
            {
              Instance = CGuestRpcServer::Initialize(*v15, this);
              v6 = Instance;
              if ( Instance >= 0 )
              {
                Instance = CGuestRpcServer::StartRpcServer(*v15);
                v6 = Instance;
                if ( Instance >= 0 )
                  goto LABEL_68;
                v8 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                  || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
                  || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                {
                  goto LABEL_62;
                }
                v9 = 25;
                goto LABEL_60;
              }
              v8 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v9 = 24;
                goto LABEL_60;
              }
            }
            else
            {
              v8 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v9 = 23;
                goto LABEL_60;
              }
            }
          }
          else
          {
            v8 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v9 = 21;
              goto LABEL_60;
            }
          }
        }
        else
        {
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v9 = 20;
            v14 = v6;
LABEL_61:
            WPP_SF_d(*((_QWORD *)v8 + 2), v9, &WPP_8564631114fe32623c36069790e5112b_Traceguids, v14);
          }
        }
      }
      else
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v9 = 19;
          goto LABEL_60;
        }
      }
    }
    else
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v9 = 18;
LABEL_60:
        v14 = (unsigned int)Instance;
        goto LABEL_61;
      }
    }
LABEL_62:
    v16 = *((CGuestRpcServer **)this + 7);
    if ( v16 != nullptr )
    {
      v17 = CGuestRpcServer::Terminate(v16);
      if ( v17 < 0
        && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          26,
          &WPP_8564631114fe32623c36069790e5112b_Traceguids,
          (unsigned int)v17);
      }
    }
    goto LABEL_68;
  }
  LastError = GetLastError();
  v6 = LastError;
  if ( LastError > 0 )
    v6 = (unsigned __int16)LastError | 0x80070000;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 17, &WPP_8564631114fe32623c36069790e5112b_Traceguids, v6);
  }
  if ( (v6 & 0x80000000) != 0 )
    goto LABEL_62;
LABEL_68:
  if ( v19 != nullptr )
    (*(void (__fastcall **)(struct IRdvVmbusTransport *))(*(_QWORD *)v19 + 16LL))(v19);
  return v6;
}

// ==================== 0x180012630: CAllowList::OnDataReceived(ulong,void const *) ====================
void __fastcall CAllowList::OnDataReceived(
        CAllowList *this,
        struct _ALLOW_LIST_MESSAGE_HEADER *a2,
        unsigned __int8 *a3)
{
  unsigned int v4; // ebp
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v9; // rcx
  RdVhd::Uvhd::CDirectoryHelper *v10; // rcx
  __int64 v11; // r9
  __int64 v12; // r9
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r9
  int v16; // ebp
  __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  int v20; // eax

  v4 = (unsigned int)a2;
  if ( (_DWORD)a2 == 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = (unsigned int)((_DWORD)a2 + 72);
      v8 = 2147942487LL;
LABEL_13:
      WPP_SF_d(*((_QWORD *)v6 + 2), v7, &WPP_8564631114fe32623c36069790e5112b_Traceguids, v8);
      goto LABEL_14;
    }
    goto LABEL_14;
  }
  if ( (unsigned int)a2 < 0x10 )
  {
    v9 = *((_QWORD *)this + 2);
    if ( v9 != 0 )
      (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v9 + 48LL))(
        v9,
        L"Error: received data buffer that is smaller than an ALLOW_LIST_MESSAGE_HEADER");
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 73;
      v8 = 2147942413LL;
      goto LABEL_13;
    }
LABEL_14:
    if ( a3 == nullptr )
      return;
    goto LABEL_65;
  }
  if ( a3 != nullptr )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 75, &WPP_8564631114fe32623c36069790e5112b_Traceguids);
      v10 = WPP_GLOBAL_Control;
    }
    if ( *a3 != 1 )
    {
      v11 = *((_QWORD *)this + 2);
      if ( v11 != 0 )
      {
        (*(void (**)(_QWORD, const wchar_t *, ...))(*(_QWORD *)v11 + 48LL))(
          *((_QWORD *)this + 2),
          L"Error: VMHost sent a message with an unexpected version: %d",
          *a3);
        v10 = WPP_GLOBAL_Control;
      }
      if ( v10 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)v10 + 28) & 8) != 0
        && *((_BYTE *)v10 + 25) >= 3u )
      {
        WPP_SF_(*((_QWORD *)v10 + 2), 76, &WPP_8564631114fe32623c36069790e5112b_Traceguids);
      }
      goto LABEL_65;
    }
    if ( *((int *)a3 + 2) >= 4 )
    {
      v12 = *((_QWORD *)this + 2);
      if ( v12 != 0 )
      {
        (*(void (**)(_QWORD, const wchar_t *, ...))(*(_QWORD *)v12 + 48LL))(
          *((_QWORD *)this + 2),
          L"Error: VMHost sent a message with an unexpected message type: %d",
          *((unsigned int *)a3 + 2));
        v10 = WPP_GLOBAL_Control;
      }
      if ( v10 == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)v10 + 28) & 8) == 0
        || *((_BYTE *)v10 + 25) < 3u )
      {
        goto LABEL_65;
      }
      v13 = *((unsigned int *)a3 + 2);
      v14 = 77;
      goto LABEL_64;
    }
    if ( *((_DWORD *)a3 + 2) != 1 )
    {
      v20 = CRdvVmTransactionTbl::CompleteTransaction(*((CRdvVmTransactionTbl **)this + 4), *((_DWORD *)a3 + 1), v4, a3);
      if ( v20 >= 0 )
        goto LABEL_65;
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_65;
      }
      v14 = 80;
LABEL_63:
      v13 = (unsigned int)v20;
LABEL_64:
      WPP_SF_d(*((_QWORD *)v10 + 2), v14, &WPP_8564631114fe32623c36069790e5112b_Traceguids, v13);
      goto LABEL_65;
    }
    if ( *((_DWORD *)a3 + 3) == 202 )
    {
      v19 = CAllowList::HandlePushRequest((CAllowList *)((char *)this - 8), a2, v4, (unsigned int *)a3);
      v16 = v19;
      if ( v19 >= 0 )
      {
LABEL_65:
        operator delete(a3);
        return;
      }
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_53;
      }
      v18 = 79;
      v17 = (unsigned int)v19;
    }
    else
    {
      v15 = *((_QWORD *)this + 2);
      v16 = -2147024809;
      if ( v15 != 0 )
      {
        (*(void (**)(_QWORD, const wchar_t *, ...))(*(_QWORD *)v15 + 48LL))(
          *((_QWORD *)this + 2),
          L"Error: VMHost sent a message with an unknown or unexpected message class: %d");
        v10 = WPP_GLOBAL_Control;
      }
      if ( v10 == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)v10 + 28) & 8) == 0
        || *((_BYTE *)v10 + 25) < 3u )
      {
        goto LABEL_53;
      }
      v17 = *((unsigned int *)a3 + 3);
      v18 = 78;
    }
    WPP_SF_d(*((_QWORD *)v10 + 2), v18, &WPP_8564631114fe32623c36069790e5112b_Traceguids, v17);
LABEL_53:
    v20 = CAllowList::SendError((CAllowList *)((char *)this - 8), (struct _ALLOW_LIST_MESSAGE_HEADER *)a3, v16);
    if ( v20 >= 0 )
      goto LABEL_65;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_65;
    }
    v14 = 81;
    goto LABEL_63;
  }
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 74, &WPP_8564631114fe32623c36069790e5112b_Traceguids, 2147942487LL);
  }
}

// ==================== 0x180012980: CAllowList::Release(void) ====================
__int64 __fastcall CAllowList::Release(CAllowList *this)
{
  unsigned __int32 v1; // ebx
  char *v2; // rcx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( v1 == 0 )
  {
    v2 = (char *)this - 8;
    if ( v2 != nullptr )
      (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v2 + 16LL))(v2, 1);
  }
  return v1;
}

// ==================== 0x1800129b8: CAllowList::SendError(_ALLOW_LIST_MESSAGE_HEADER *,long) ====================
__int64 __fastcall CAllowList::SendError(CAllowList *this, struct _ALLOW_LIST_MESSAGE_HEADER *a2, unsigned int a3)
{
  int v3; // ebx
  unsigned int v4; // eax
  char v6; // [rsp+20h] [rbp-28h] BYREF
  __int16 v7; // [rsp+21h] [rbp-27h]
  char v8; // [rsp+23h] [rbp-25h]
  __int128 v9; // [rsp+24h] [rbp-24h]

  v7 = 0;
  v8 = 0;
  v9 = 0;
  if ( a2 != nullptr )
  {
    LODWORD(v9) = *((_DWORD *)a2 + 1);
    v4 = *((_DWORD *)a2 + 3);
    v6 = 1;
    DWORD1(v9) = 3;
    *((_QWORD *)&v9 + 1) = __PAIR64__(a3, v4);
    v3 = CAllowList::SendResponse(this, &v6, a3);
    if ( v3 < 0
      && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        94,
        &WPP_8564631114fe32623c36069790e5112b_Traceguids,
        (unsigned int)v3);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v3;
}

// ==================== 0x180012a70: CAllowList::SendRequestAndWaitForResponse(ulong,ulong,void const *,uchar,_ALLOW_LIST_MESSAGE_CLASS,ulong *,uchar * *,long *) ====================
__int64 __fastcall CAllowList::SendRequestAndWaitForResponse(
        CAllowList *this,
        unsigned int a2,
        unsigned int a3,
        const void *a4,
        unsigned __int8 a5,
        enum _ALLOW_LIST_MESSAGE_CLASS a6,
        unsigned int *a7,
        unsigned __int8 **a8,
        int *a9)
{
  int *v11; // r15
  __int64 v14; // rcx
  unsigned int v15; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r9
  unsigned int v19; // r9d
  int v20; // eax
  CRdvVmTransaction *v21; // rbp
  RdVhd::Uvhd::CDirectoryHelper *v22; // rcx
  __int64 v23; // rdx
  unsigned int *v24; // rdi
  unsigned __int64 v25; // rax
  unsigned __int8 *v26; // r14
  __int64 v27; // rcx
  __int64 v28; // rcx
  int v29; // r8d
  __int64 v30; // rcx
  int v31; // eax
  unsigned __int8 *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  CRdvVmTransaction *v36; // [rsp+30h] [rbp-28h] BYREF
  void *v37; // [rsp+60h] [rbp+8h] BYREF

  v37 = nullptr;
  v36 = nullptr;
  v11 = a9;
  v14 = *((_QWORD *)this + 3);
  if ( v14 == 0 )
  {
    v15 = 0x8000FFFF;
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v17 = 58;
LABEL_6:
      v18 = 2147549183LL;
LABEL_7:
      WPP_SF_d(*((_QWORD *)v16 + 2), v17, &WPP_8564631114fe32623c36069790e5112b_Traceguids, v18);
      return v15;
    }
    return v15;
  }
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v14 + 32LL))(v14) == 3 )
  {
    v15 = CRdvVmTransactionTbl::QueueTransaction(*((CRdvVmTransactionTbl **)this + 5), a2, &v37);
    if ( (v15 & 0x80000000) != 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return v15;
      }
      v17 = 60;
      goto LABEL_18;
    }
    v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const void *, _QWORD))(**((_QWORD **)this + 3) + 40LL))(
            *((_QWORD *)this + 3),
            0,
            a4,
            a3);
    if ( (v15 & 0x80000000) != 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return v15;
      }
      v17 = 61;
      goto LABEL_18;
    }
    v15 = CRdvVmTransactionTbl::WaitForResponse(*((CRdvVmTransactionTbl **)this + 5), v37, *((void **)this + 6), v19);
    if ( (v15 & 0x80000000) != 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return v15;
      }
      v17 = 62;
LABEL_18:
      v18 = v15;
      goto LABEL_7;
    }
    v20 = CRdvVmTransactionTbl::DequeueTransaction(*((CRdvVmTransactionTbl **)this + 5), a2, &v36);
    v21 = v36;
    v15 = v20;
    if ( v20 < 0 )
    {
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v23 = 63;
LABEL_34:
        WPP_SF_d(*((_QWORD *)v22 + 2), v23, &WPP_8564631114fe32623c36069790e5112b_Traceguids, v15);
        goto LABEL_80;
      }
      goto LABEL_80;
    }
    v24 = a7;
    v25 = *((unsigned int *)v36 + 4);
    v26 = *((unsigned __int8 **)v36 + 1);
    *a7 = v25;
    if ( (_DWORD)v25 == 0 || v26 == nullptr )
    {
      v34 = *((_QWORD *)this + 3);
      v15 = 0x8007000A;
      if ( v34 != 0 )
        (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v34 + 48LL))(
          v34,
          L"Error: VMHost sent empty or NULL response buffer");
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          64,
          &WPP_8564631114fe32623c36069790e5112b_Traceguids,
          *v24,
          -2147024886);
      }
      goto LABEL_80;
    }
    if ( a6 != *((_DWORD *)v26 + 3) )
    {
      v27 = *((_QWORD *)this + 3);
      v15 = 0x8000FFFF;
      if ( v27 != 0 )
        (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v27 + 48LL))(
          v27,
          L"Error: VMHost sent an unexpected message class in a response: %d");
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          65,
          &WPP_8564631114fe32623c36069790e5112b_Traceguids,
          *((unsigned int *)v26 + 3),
          -2147418113);
      }
      goto LABEL_80;
    }
    if ( a5 != *v26 )
    {
      v28 = *((_QWORD *)this + 3);
      v15 = 0x8000FFFF;
      if ( v28 != 0 )
        (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v28 + 48LL))(
          v28,
          L"Error: VMHost sent an unexpected message version in a response: %d",
          *v26);
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          66,
          &WPP_8564631114fe32623c36069790e5112b_Traceguids,
          *v26,
          -2147418113);
      }
      goto LABEL_80;
    }
    v29 = *((_DWORD *)v26 + 2);
    if ( v29 == 3 )
    {
      if ( (_DWORD)v25 != 20 )
      {
        v30 = *((_QWORD *)this + 3);
        v15 = 0x8007000D;
        if ( v30 != 0 )
          (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v30 + 48LL))(
            v30,
            L"Error: VMHost sent an unexpected buffer size for an ERROR response");
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 67, &WPP_8564631114fe32623c36069790e5112b_Traceguids);
        }
        goto LABEL_80;
      }
      v31 = *((_DWORD *)v26 + 4);
    }
    else
    {
      if ( v29 != 2 )
      {
        v33 = *((_QWORD *)this + 3);
        v15 = 0x8000FFFF;
        if ( v33 != 0 )
          (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v33 + 48LL))(
            v33,
            L"Error: Expected a RESPONSE or ERROR message type, but got something else instead: %d");
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            69,
            &WPP_8564631114fe32623c36069790e5112b_Traceguids,
            *((unsigned int *)v26 + 2),
            -2147418113);
        }
        goto LABEL_80;
      }
      v32 = (unsigned __int8 *)operator new[](v25, (const std::nothrow_t *)&std::nothrow);
      *a8 = v32;
      if ( v32 == nullptr )
      {
        v15 = 0x8007000E;
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v23 = 68;
          goto LABEL_34;
        }
LABEL_80:
        if ( v21 != nullptr )
        {
          CRdvVmTransaction::~CRdvVmTransaction(v21);
          operator delete(v21);
        }
        return v15;
      }
      memcpy_0(v32, v26, *v24);
      v31 = 0;
    }
    *v11 = v31;
    v15 = 0;
    goto LABEL_80;
  }
  v15 = 0x8000FFFF;
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v17 = 59;
    goto LABEL_6;
  }
  return v15;
}

// ==================== 0x180012f74: CAllowList::SendResponse(void const *,ulong) ====================
__int64 __fastcall CAllowList::SendResponse(CAllowList *this, const void *a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx

  v4 = *((_QWORD *)this + 3);
  if ( v4 != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4) == 3 )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const void *, __int64))(**((_QWORD **)this + 3) + 40LL))(
             *((_QWORD *)this + 3),
             0,
             a2,
             20);
      if ( v5 < 0
        && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          137,
          &WPP_8564631114fe32623c36069790e5112b_Traceguids,
          (unsigned int)v5);
      }
    }
    else
    {
      v5 = -2147418113;
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v7 = 136;
        goto LABEL_6;
      }
    }
  }
  else
  {
    v5 = -2147418113;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 135;
LABEL_6:
      WPP_SF_(*((_QWORD *)v6 + 2), v7, &WPP_8564631114fe32623c36069790e5112b_Traceguids);
    }
  }
  return (unsigned int)v5;
}

// ==================== 0x180013080: CAllowList::Terminate(void) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall CAllowList::Terminate(CAllowList *this)
{
  CGuestRpcServer *v2; // rcx
  int v3; // eax
  RdVhd::Uvhd::CDirectoryHelper *v4; // rcx
  int Instance_Export; // eax
  unsigned int v6; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  signed int LastError; // eax
  struct IRdvVmbusTransport *v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = nullptr;
  v2 = *((CGuestRpcServer **)this + 7);
  if ( v2 == nullptr )
    goto LABEL_7;
  v3 = CGuestRpcServer::Terminate(v2);
  if ( v3 >= 0 )
    goto LABEL_7;
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      29,
      &WPP_8564631114fe32623c36069790e5112b_Traceguids,
      (unsigned int)v3);
LABEL_7:
    v4 = WPP_GLOBAL_Control;
  }
  if ( *((_QWORD *)this + 3) == 0 )
  {
LABEL_21:
    v9 = *((_QWORD *)this + 5);
    if ( v9 != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v9 + 8) + 24LL))(v9 + 8, 1);
      *((_QWORD *)this + 5) = 0;
      v4 = WPP_GLOBAL_Control;
    }
    if ( *((_QWORD *)this + 6) != 0 )
    {
      if ( !CloseHandle(*((HANDLE *)this + 6)) )
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            32,
            &WPP_8564631114fe32623c36069790e5112b_Traceguids,
            (unsigned int)LastError);
        }
      }
      *((_QWORD *)this + 6) = 0;
      v4 = WPP_GLOBAL_Control;
    }
    if ( v4 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)v4 + 28) & 8) != 0
      && *((_BYTE *)v4 + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)v4 + 2), 33, &WPP_8564631114fe32623c36069790e5112b_Traceguids);
    }
    v6 = 0;
    goto LABEL_37;
  }
  Instance_Export = VmRdvCore_GetInstance_Export(&v12);
  v6 = Instance_Export;
  if ( Instance_Export < 0 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 30;
LABEL_14:
      WPP_SF_d(*((_QWORD *)v7 + 2), v8, &WPP_8564631114fe32623c36069790e5112b_Traceguids, (unsigned int)Instance_Export);
      goto LABEL_37;
    }
    goto LABEL_37;
  }
  Instance_Export = (*(__int64 (__fastcall **)(struct IRdvVmbusTransport *, _QWORD))(*(_QWORD *)v12 + 48LL))(
                      v12,
                      *((_QWORD *)this + 3));
  v6 = Instance_Export;
  if ( Instance_Export >= 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
    *((_QWORD *)this + 3) = 0;
    v4 = WPP_GLOBAL_Control;
    goto LABEL_21;
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v8 = 31;
    goto LABEL_14;
  }
LABEL_37:
  if ( v12 != nullptr )
    (*(void (__fastcall **)(struct IRdvVmbusTransport *))(*(_QWORD *)v12 + 16LL))(v12);
  return v6;
}

// ==================== 0x18001329c: CAllowList::VerifyIsAppAllowed(ushort const *,ushort const *,bool,bool *) ====================
__int64 __fastcall CAllowList::VerifyIsAppAllowed(CAllowList *this, char *a2, char *a3, char a4, bool *a5)
{
  const wchar_t *v9; // r14
  const wchar_t *v10; // rax
  __int64 v11; // rcx
  signed __int32 v12; // eax
  int v13; // ebx
  unsigned __int64 v14; // r11
  RdVhd::Uvhd::CDirectoryHelper *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v21; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v22; // [rsp+54h] [rbp-ACh] BYREF
  unsigned __int8 *v23; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int8 v24; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v25; // [rsp+61h] [rbp-9Fh]
  char v26; // [rsp+63h] [rbp-9Dh]
  unsigned int v27[3]; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned __int16 v28[256]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v29[256]; // [rsp+270h] [rbp+170h] BYREF
  char v30; // [rsp+470h] [rbp+370h]

  v25 = 0;
  v26 = 0;
  memset_0(v27, 0, 0x410u);
  v23 = nullptr;
  v22 = 0;
  v21 = 0;
  if ( a2 == nullptr || a3 == nullptr || a5 == nullptr )
    return (unsigned int)-2147024809;
  v9 = L"Yes";
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v10 = L"Yes";
    if ( a4 == 0 )
      v10 = (const wchar_t *)L"No";
    WPP_SF_SSS(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a3, (__int64)v10);
  }
  v11 = *((_QWORD *)this + 3);
  if ( v11 != 0 )
  {
    if ( a4 == 0 )
      v9 = (const wchar_t *)L"No";
    (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v11 + 48LL))(
      v11,
      L"Requesting VMHost to perform allow-list check for path: %s cmdline: %s usecmdline? %s",
      a2,
      a3,
      v9);
  }
  v24 = 1;
  v12 = _InterlockedIncrement((volatile signed __int32 *)this + 8);
  v27[1] = 1;
  v27[0] = v12;
  v27[2] = 201;
  v13 = StringCbCopyW((char *)v28, 0x200u, a2);
  if ( v13 >= 0 )
  {
    v13 = StringCbCopyW((char *)v29, v14, a3);
    if ( v13 >= 0 )
    {
      v30 = a4;
      v13 = CAllowList::SendRequestAndWaitForResponse(
              this,
              v27[0],
              0x414u,
              &v24,
              v24,
              (enum _ALLOW_LIST_MESSAGE_CLASS)201,
              &v22,
              &v23,
              &v21);
      if ( v13 >= 0 )
      {
        v13 = v21;
        if ( v21 >= 0 )
          goto LABEL_38;
        v17 = *((_QWORD *)this + 3);
        if ( v17 != 0 )
          (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v17 + 48LL))(
            v17,
            L"Received VMHost-reported error: 0x%x",
            (unsigned int)v21);
        if ( v13 >= 0 )
        {
LABEL_38:
          if ( v23 != nullptr )
          {
            if ( v22 == 20 )
            {
              v13 = 0;
              *a5 = v23[16];
            }
            else
            {
              v19 = *((_QWORD *)this + 3);
              v13 = -2147024883;
              if ( v19 != 0 )
                (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v19 + 48LL))(
                  v19,
                  L"Error: VMHost sent unexpected buffer size for CHECK_APP_FULL response");
              if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 55, &WPP_8564631114fe32623c36069790e5112b_Traceguids);
              }
            }
          }
          else
          {
            v18 = *((_QWORD *)this + 3);
            v13 = -2147418113;
            if ( v18 != 0 )
              (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v18 + 48LL))(
                v18,
                L"Error: VMHost returned success with empty output buffer for CHECK_APP_FULL response");
            v15 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v16 = 54;
              goto LABEL_19;
            }
          }
        }
        else
        {
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v16 = 53;
            goto LABEL_19;
          }
        }
      }
      else
      {
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v16 = 52;
          goto LABEL_19;
        }
      }
    }
    else
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v16 = 51;
        goto LABEL_19;
      }
    }
  }
  else
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v16 = 50;
LABEL_19:
      WPP_SF_d(*((_QWORD *)v15 + 2), v16, &WPP_8564631114fe32623c36069790e5112b_Traceguids, (unsigned int)v13);
    }
  }
  return (unsigned int)v13;
}

// ==================== 0x180013658: CAllowList::WriteAllowListToRegistry(_ALLOW_LIST_MESSAGE_PUSH_ALLOW_LIST_REQUEST_VER1 *,_ALLOW_LIST_MESSAGE_PUSH_ALLOW_LIST_REQUEST_ENTRY_VER1 *) ====================
__int64 __fastcall CAllowList::WriteAllowListToRegistry(
        CAllowList *this,
        struct _ALLOW_LIST_MESSAGE_PUSH_ALLOW_LIST_REQUEST_VER1 *a2,
        struct _ALLOW_LIST_MESSAGE_PUSH_ALLOW_LIST_REQUEST_ENTRY_VER1 *a3)
{
  unsigned int v4; // ebx
  __int64 v7; // rcx
  LSTATUS v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  RdVhd::Uvhd::CDirectoryHelper *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  LSTATUS v15; // eax
  __int64 v16; // rcx
  unsigned int v17; // edi
  _WORD *v18; // rbx
  __int64 v19; // rcx
  RdVhd::Uvhd::CDirectoryHelper *v20; // r10
  const wchar_t *v21; // rcx
  __int64 v22; // rcx
  HKEY hKey; // [rsp+88h] [rbp+10h] BYREF

  v4 = 0;
  hKey = nullptr;
  if ( a2 == nullptr || a3 == nullptr )
    return (unsigned int)-2147024809;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_L(*((_QWORD *)WPP_GLOBAL_Control + 2), 97, a3, *((unsigned int *)a2 + 4));
  }
  v7 = *((_QWORD *)this + 3);
  if ( v7 != 0 )
    (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v7 + 48LL))(
      v7,
      L"Received %lu allow-list entries",
      *((unsigned int *)a2 + 4));
  v8 = RegCreateKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Terminal Server\\TSAppAllowList\\Applications",
         0,
         nullptr,
         0,
         0x2000Fu,
         nullptr,
         &hKey,
         nullptr);
  if ( v8 != 0 )
  {
    if ( v8 > 0 )
      v4 = (unsigned __int16)v8 | 0x80070000;
    else
      v4 = v8;
    v11 = *((_QWORD *)this + 3);
    if ( v11 != 0 )
      (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v11 + 48LL))(
        v11,
        L"Error: RegCreateKeyEx(allow-list apps root) failed: 0x%x",
        v4);
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_76;
    }
    v13 = 98;
    goto LABEL_20;
  }
  if ( *((_BYTE *)a2 + 20) != 0 )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 99, &WPP_8564631114fe32623c36069790e5112b_Traceguids);
    }
    v14 = *((_QWORD *)this + 3);
    if ( v14 != 0 )
      (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v14 + 48LL))(
        v14,
        L"VMHost instructed to clear the allow-list, so deleting the current allow-list from the registry");
    v15 = RegDeleteTreeW(hKey, nullptr);
    if ( v15 != 0 )
    {
      if ( v15 > 0 )
        v4 = (unsigned __int16)v15 | 0x80070000;
      else
        v4 = v15;
      v16 = *((_QWORD *)this + 3);
      if ( v16 != 0 )
        (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v16 + 48LL))(
          v16,
          L"Error: RegDeleteTree(allow-list apps root) failed: 0x%x",
          v4);
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = 100;
LABEL_20:
        WPP_SF_d(*((_QWORD *)v12 + 2), v13, &WPP_8564631114fe32623c36069790e5112b_Traceguids, v4);
      }
LABEL_76:
      if ( hKey != nullptr )
        RegCloseKey(hKey);
      return v4;
    }
  }
  v17 = 0;
  if ( *((_DWORD *)a2 + 4) != 0 )
  {
    while ( 1 )
    {
      v18 = (_WORD *)((char *)a3 + 1544 * v17);
      v18[255] = 0;
      v18[511] = 0;
      v18[769] = 0;
      v19 = *((_QWORD *)this + 3);
      if ( v19 != 0 )
        (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v19 + 48LL))(
          v19,
          L"Writing allowList[%lu] to registry (Alias = %s)",
          v17,
          (char *)a3 + 1544 * v17);
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control )
      {
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_LS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            101,
            (unsigned int)&WPP_8564631114fe32623c36069790e5112b_Traceguids,
            v17,
            (__int64)a3 + 1544 * v17);
          v20 = WPP_GLOBAL_Control;
        }
        if ( v20 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control )
        {
          if ( (*((_BYTE *)v20 + 28) & 8) != 0 && *((_BYTE *)v20 + 25) >= 4u )
          {
            WPP_SF_LS(
              *((_QWORD *)v20 + 2),
              102,
              (unsigned int)&WPP_8564631114fe32623c36069790e5112b_Traceguids,
              v17,
              (__int64)(v18 + 256));
            v20 = WPP_GLOBAL_Control;
          }
          if ( v20 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control )
          {
            if ( (*((_BYTE *)v20 + 28) & 8) != 0 && *((_BYTE *)v20 + 25) >= 4u )
            {
              WPP_SF_LL(*((_QWORD *)v20 + 2), v9, v10, v17, *((_DWORD *)a3 + 386 * v17 + 256));
              v20 = WPP_GLOBAL_Control;
            }
            if ( v20 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control )
            {
              if ( (*((_BYTE *)v20 + 28) & 8) != 0 && *((_BYTE *)v20 + 25) >= 4u )
              {
                WPP_SF_LS(
                  *((_QWORD *)v20 + 2),
                  104,
                  (unsigned int)&WPP_8564631114fe32623c36069790e5112b_Traceguids,
                  v17,
                  (__int64)(v18 + 514));
                v20 = WPP_GLOBAL_Control;
              }
              if ( v20 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                && (*((_BYTE *)v20 + 28) & 8) != 0
                && *((_BYTE *)v20 + 25) >= 4u )
              {
                v21 = L"True";
                if ( *((_BYTE *)a3 + 1544 * v17 + 1540) == 0 )
                  v21 = L"False";
                WPP_SF_LS(
                  *((_QWORD *)v20 + 2),
                  105,
                  (unsigned int)&WPP_8564631114fe32623c36069790e5112b_Traceguids,
                  v17,
                  (__int64)v21);
              }
            }
          }
        }
      }
      v4 = CAllowList::WriteAppToRegistry(this, (LPCWSTR)a3 + 772 * v17, hKey);
      if ( (v4 & 0x80000000) != 0 )
        break;
      v22 = *((_QWORD *)this + 3);
      if ( v22 != 0 )
        (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v22 + 48LL))(
          v22,
          L"allowList[%lu] successfully written to registry",
          v17);
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_L(*((_QWORD *)WPP_GLOBAL_Control + 2), 107, v10, v17);
      }
      if ( ++v17 >= *((_DWORD *)a2 + 4) )
        goto LABEL_76;
    }
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_Ld(*((_QWORD *)WPP_GLOBAL_Control + 2), v9, v10, v17, v4);
    }
  }
  goto LABEL_76;
}

// ==================== 0x180013b18: CAllowList::WriteAppToRegistry(_ALLOW_LIST_MESSAGE_PUSH_ALLOW_LIST_REQUEST_ENTRY_VER1 *,HKEY__ *) ====================
__int64 __fastcall CAllowList::WriteAppToRegistry(CAllowList *this, LPCWSTR lpSubKey, HKEY hKey)
{
  unsigned int v6; // esi
  LPCWSTR v7; // rax
  __int64 i; // rcx
  __int64 v9; // r9
  unsigned __int64 v10; // rbx
  RdVhd::Uvhd::CDirectoryHelper *v11; // rcx
  size_t v12; // rax
  int v13; // edx
  int v14; // r8d
  int v15; // r9d
  LSTATUS v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r9
  int v22; // eax
  LSTATUS v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rdx
  const BYTE *v26; // rdi
  const BYTE *v27; // rax
  __int64 j; // rcx
  LSTATUS v29; // eax
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r8
  LSTATUS v33; // eax
  unsigned int v34; // edi
  __int64 v35; // rcx
  DWORD dwDisposition; // [rsp+88h] [rbp+10h] BYREF
  HKEY hKeya; // [rsp+98h] [rbp+20h] BYREF

  hKeya = nullptr;
  dwDisposition = 0;
  v6 = 0x80070057;
  if ( lpSubKey == nullptr || *lpSubKey == 0 )
    goto LABEL_72;
  v7 = lpSubKey;
  for ( i = 260; i != 0; --i )
  {
    if ( *v7 == 0 )
      break;
    ++v7;
  }
  v9 = i == 0 ? 0x80070057 : 0;
  v10 = (260 - i) & -(__int64)(i != 0);
  if ( i == 0 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 120, &WPP_8564631114fe32623c36069790e5112b_Traceguids, v9);
LABEL_72:
      v11 = WPP_GLOBAL_Control;
    }
LABEL_73:
    v31 = *((_QWORD *)this + 3);
    v17 = 0x80070057;
    if ( v31 != 0 )
    {
      (*(void (__fastcall **)(_QWORD, const wchar_t *))(*(_QWORD *)v31 + 48LL))(
        *((_QWORD *)this + 3),
        L"Error: The app alias is invalid (IsValidWin7AliasName failed)");
      v11 = WPP_GLOBAL_Control;
    }
    if ( v11 == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)v11 + 28) & 8) == 0
      || *((_BYTE *)v11 + 25) < 2u )
    {
      goto LABEL_81;
    }
    v20 = 110;
LABEL_79:
    v21 = v6;
    goto LABEL_80;
  }
  v12 = wcscspn(lpSubKey, L":*?\"<>|\\/'");
  if ( v12 < v10 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_73;
    }
    LOBYTE(v15) = lpSubKey[v12];
    WPP_SF_cS(*((_QWORD *)WPP_GLOBAL_Control + 2), v13, v14, v15, (__int64)lpSubKey);
    goto LABEL_72;
  }
  v16 = RegCreateKeyExW(hKey, lpSubKey, 0, nullptr, 0, 0x20006u, nullptr, &hKeya, &dwDisposition);
  v17 = v16;
  if ( v16 != 0 )
  {
    if ( v16 > 0 )
      v17 = (unsigned __int16)v16 | 0x80070000;
    v18 = *((_QWORD *)this + 3);
    if ( v18 != 0 )
      (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v18 + 48LL))(
        v18,
        L"Error: RegCreateKeyEx(%s) failed: 0x%x",
        lpSubKey,
        v17);
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        111,
        (unsigned int)&WPP_8564631114fe32623c36069790e5112b_Traceguids,
        (_DWORD)lpSubKey,
        v17);
LABEL_64:
      v11 = WPP_GLOBAL_Control;
    }
LABEL_65:
    if ( (v17 & 0x80000000) == 0 )
      goto LABEL_97;
    goto LABEL_81;
  }
  if ( dwDisposition != 1 )
  {
    v19 = *((_QWORD *)this + 3);
    v17 = 0x8000FFFF;
    if ( v19 != 0 )
      (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v19 + 48LL))(
        v19,
        L"Error: Attempted to write an app to the allow-list that already exists, this is not supported by the allow-list endpoint");
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_81;
    }
    v20 = 112;
    v21 = 2147549183LL;
    goto LABEL_80;
  }
  v22 = CAllowList::WritePathAndVariantsToRegistry(this, hKeya, lpSubKey + 256, 0x200u);
  v17 = v22;
  if ( v22 >= 0 )
  {
    v23 = RegSetValueExW(hKeya, L"CommandLineSetting", 0, 4u, (const BYTE *)lpSubKey + 1024, 4u);
    if ( v23 != 0 )
    {
      if ( v23 > 0 )
        v17 = (unsigned __int16)v23 | 0x80070000;
      else
        v17 = v23;
      v24 = *((_QWORD *)this + 3);
      if ( v24 != 0 )
        (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v24 + 48LL))(
          v24,
          L"Error: RegSetValueEx(command-line setting) failed: 0x%x",
          v17);
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_65;
      }
      v25 = 114;
      goto LABEL_63;
    }
    if ( *((_BYTE *)lpSubKey + 1540) == 0 )
      goto LABEL_97;
    v26 = (const BYTE *)(lpSubKey + 514);
    if ( v26 != nullptr )
    {
      v27 = v26;
      for ( j = 256; j != 0; --j )
      {
        if ( *(_WORD *)v27 == 0 )
          break;
        v27 += 2;
      }
      v17 = j == 0 ? 0x80070057 : 0;
      v6 = v17;
      if ( j != 0 )
      {
        v29 = RegSetValueExW(hKeya, L"RequiredCommandLine", 0, 1u, v26, j != 0 ? 2 * (256 - j) + 2 : 2);
        if ( v29 == 0 )
          goto LABEL_97;
        if ( v29 > 0 )
          v17 = (unsigned __int16)v29 | 0x80070000;
        else
          v17 = v29;
        v30 = *((_QWORD *)this + 3);
        if ( v30 != 0 )
          (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v30 + 48LL))(
            v30,
            L"Error: RegSetValueEx(required command-line args) failed: 0x%x",
            v17);
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_65;
        }
        v25 = 116;
LABEL_63:
        WPP_SF_d(*((_QWORD *)v11 + 2), v25, &WPP_8564631114fe32623c36069790e5112b_Traceguids, v17);
        goto LABEL_64;
      }
    }
    else
    {
      v17 = 0x80070057;
    }
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_81;
    }
    v20 = 115;
    goto LABEL_79;
  }
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v20 = 113;
    v21 = (unsigned int)v22;
LABEL_80:
    WPP_SF_d(*((_QWORD *)v11 + 2), v20, &WPP_8564631114fe32623c36069790e5112b_Traceguids, v21);
    v11 = WPP_GLOBAL_Control;
  }
LABEL_81:
  if ( hKeya == nullptr )
    return v17;
  v32 = *((_QWORD *)this + 3);
  if ( v32 != 0 )
  {
    (*(void (__fastcall **)(_QWORD, const wchar_t *))(*(_QWORD *)v32 + 48LL))(
      *((_QWORD *)this + 3),
      L"Failed writing a property of the app to the allow-list, so deleting the partially-written entry");
    v11 = WPP_GLOBAL_Control;
  }
  if ( v11 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)v11 + 28) & 8) != 0
    && *((_BYTE *)v11 + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)v11 + 2), 117, &WPP_8564631114fe32623c36069790e5112b_Traceguids);
  }
  v33 = RegDeleteKeyW(hKeya, nullptr);
  v34 = v33;
  if ( v33 != 0 )
  {
    if ( v33 > 0 )
      v34 = (unsigned __int16)v33 | 0x80070000;
    v35 = *((_QWORD *)this + 3);
    if ( v35 != 0 )
      (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v35 + 48LL))(
        v35,
        L"Non-fatal Error: RegDeleteKey(partial allow-list entry) failed: 0x%x",
        v34);
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 118, &WPP_8564631114fe32623c36069790e5112b_Traceguids, v34);
    }
  }
LABEL_97:
  if ( hKeya != nullptr )
    RegCloseKey(hKeya);
  return v17;
}

// ==================== 0x1800140f4: CAllowList::WritePathAndVariantsToRegistry(HKEY__ *,ushort const *,ulong) ====================
__int64 __fastcall CAllowList::WritePathAndVariantsToRegistry(
        CAllowList *this,
        HKEY a2,
        const unsigned __int16 *lpData)
{
  const unsigned __int16 *v6; // rax
  __int64 i; // rcx
  unsigned int v8; // r15d
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v13; // rcx
  __int64 v14; // rdx
  LSTATUS v15; // eax
  __int64 v16; // rcx
  DWORD ShortPathNameW; // eax
  int v18; // eax
  BOOL v19; // ebx
  __int64 v20; // rcx
  __int64 v21; // rcx
  WCHAR *v22; // rax
  unsigned __int64 cbData; // rdx
  LSTATUS v24; // eax
  __int64 v25; // rcx
  signed int v26; // eax
  unsigned int v27; // ebx
  __int64 v28; // rcx
  int v29; // r15d
  DWORD LongPathNameW; // eax
  __int64 v31; // rcx
  __int64 v32; // rcx
  WCHAR *v33; // rax
  unsigned __int64 v34; // rax
  LSTATUS v35; // eax
  __int64 v36; // rcx
  signed int LastError; // eax
  unsigned int v38; // r15d
  __int64 v39; // rcx
  BOOL v41; // [rsp+50h] [rbp-B0h]
  WCHAR szShortPath[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR szLongPath[264]; // [rsp+280h] [rbp+180h] BYREF

  if ( lpData == nullptr )
  {
    v9 = 2147942487LL;
    v8 = 0x80070057;
    goto LABEL_107;
  }
  v6 = lpData;
  for ( i = 256; i != 0; --i )
  {
    if ( *v6 == 0 )
      break;
    ++v6;
  }
  v8 = i == 0 ? 0x80070057 : 0;
  v9 = v8;
  if ( i == 0 )
  {
LABEL_107:
    v12 = v8;
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v14 = 122;
      goto LABEL_111;
    }
    return v12;
  }
  v10 = 2 * (256 - i);
  v11 = -i;
  if ( (v10 & (unsigned __int64)-(__int64)(v11 != 0)) + 2 > 0x200 )
  {
    v9 = 2147549183LL;
    v12 = 0x8000FFFF;
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v14 = 123;
LABEL_111:
      WPP_SF_d(*((_QWORD *)v13 + 2), v14, &WPP_8564631114fe32623c36069790e5112b_Traceguids, v9);
      return v12;
    }
    return v12;
  }
  v15 = RegSetValueExW(a2, L"Path", 0, 1u, (const BYTE *)lpData, v11 != 0 ? v10 + 2 : 2);
  v12 = v15;
  if ( v15 == 0 )
  {
    v41 = false;
    ShortPathNameW = GetShortPathNameW(lpData, szShortPath, 0x104u);
    szShortPath[259] = 0;
    if ( ShortPathNameW != 0 )
    {
      if ( ShortPathNameW > 0x104 )
      {
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 126, &WPP_8564631114fe32623c36069790e5112b_Traceguids);
        }
      }
      else
      {
        v18 = CompareStringEx(&LocaleName, 1u, szShortPath, -1, lpData, -1, nullptr, nullptr, 0);
        v19 = v18 != 2;
        v41 = v19;
        if ( v18 != 2 )
        {
          v20 = *((_QWORD *)this + 3);
          if ( v20 != 0 )
            (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v20 + 48LL))(
              v20,
              L"Writing short path [%s] to registry, as it is different from the passed-in path for this app",
              szShortPath);
          v21 = 260;
          v41 = v19;
          v22 = szShortPath;
          do
          {
            if ( *v22 == 0 )
              break;
            ++v22;
            --v21;
          }
          while ( v21 != 0 );
          v12 = v21 == 0 ? 0x80070057 : 0;
          if ( v21 == 0 )
          {
            v13 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              return v12;
            }
            v14 = 127;
            goto LABEL_44;
          }
          cbData = ((2 * (260 - v21)) & -(__int64)(v21 != 0)) + 2;
          if ( cbData > 0x208 )
          {
            v9 = 2147549183LL;
            v12 = 0x8000FFFF;
            v13 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v14 = 128;
              goto LABEL_111;
            }
            return v12;
          }
          v24 = RegSetValueExW(a2, L"ShortPath", 0, 1u, (const BYTE *)szShortPath, cbData);
          if ( v24 != 0 )
          {
            if ( v24 > 0 )
              v12 = (unsigned __int16)v24 | 0x80070000;
            else
              v12 = v24;
            v25 = *((_QWORD *)this + 3);
            if ( v25 != 0 )
              (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v25 + 48LL))(
                v25,
                L"RegSetValueEx(short path) failed: 0x%x",
                v12);
            v13 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              return v12;
            }
            v14 = 129;
            goto LABEL_44;
          }
LABEL_62:
          v29 = 0;
          LongPathNameW = GetLongPathNameW(lpData, szLongPath, 0x104u);
          szLongPath[259] = 0;
          if ( LongPathNameW == 0 )
          {
            LastError = GetLastError();
            v38 = LastError;
            if ( LastError > 0 )
              v38 = (unsigned __int16)LastError | 0x80070000;
            v39 = *((_QWORD *)this + 3);
            if ( v39 != 0 )
              (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v39 + 48LL))(
                v39,
                L"Non-fatal error: GetLongPathName(%s) failed: 0x%x",
                lpData,
                v38);
            v13 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              v14 = 130;
              v9 = v38;
              goto LABEL_111;
            }
            return v12;
          }
          if ( LongPathNameW > 0x104 )
          {
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 131, &WPP_8564631114fe32623c36069790e5112b_Traceguids);
            }
            return v12;
          }
          if ( CompareStringEx(&LocaleName, 1u, szLongPath, -1, lpData, -1, nullptr, nullptr, 0) != 2 )
          {
            if ( !v41
              || (v29 = 0, CompareStringEx(&LocaleName, 1u, szLongPath, -1, szShortPath, -1, nullptr, nullptr, 0) != 2) )
            {
              v29 = 1;
            }
          }
          if ( v29 == 0 )
            return v12;
          v31 = *((_QWORD *)this + 3);
          if ( v31 != 0 )
            (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v31 + 48LL))(
              v31,
              L"Writing long path [%s] to registry, as it is different from the passed-in and short paths for this app",
              szLongPath);
          v32 = 260;
          v33 = szLongPath;
          do
          {
            if ( *v33 == 0 )
              break;
            ++v33;
            --v32;
          }
          while ( v32 != 0 );
          v12 = v32 == 0 ? 0x80070057 : 0;
          if ( v32 != 0 )
          {
            v34 = ((2 * (260 - v32)) & -(__int64)(v32 != 0)) + 2;
            if ( v34 > 0x208 )
            {
              v9 = 2147549183LL;
              v12 = 0x8000FFFF;
              v13 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v14 = 133;
                goto LABEL_111;
              }
              return v12;
            }
            v35 = RegSetValueExW(a2, L"LongPath", 0, 1u, (const BYTE *)szLongPath, v34);
            if ( v35 == 0 )
              return v12;
            if ( v35 > 0 )
              v12 = (unsigned __int16)v35 | 0x80070000;
            else
              v12 = v35;
            v36 = *((_QWORD *)this + 3);
            if ( v36 != 0 )
              (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v36 + 48LL))(
                v36,
                L"Error: RegSetValueEx(long path) failed: 0x%x",
                v12);
            v13 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              return v12;
            }
            v14 = 134;
          }
          else
          {
            v13 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              return v12;
            }
            v14 = 132;
          }
LABEL_44:
          v9 = v12;
          goto LABEL_111;
        }
      }
    }
    else
    {
      v26 = GetLastError();
      v27 = v26;
      if ( v26 > 0 )
        v27 = (unsigned __int16)v26 | 0x80070000;
      v28 = *((_QWORD *)this + 3);
      if ( v28 != 0 )
        (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v28 + 48LL))(
          v28,
          L"Non-fatal error: GetShortPathName(%s) failed: 0x%x",
          lpData,
          v27);
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 125, &WPP_8564631114fe32623c36069790e5112b_Traceguids, v27);
      }
    }
    v12 = v8;
    goto LABEL_62;
  }
  if ( v15 > 0 )
    v12 = (unsigned __int16)v15 | 0x80070000;
  v16 = *((_QWORD *)this + 3);
  if ( v16 != 0 )
    (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v16 + 48LL))(
      v16,
      L"Error: RegSetValueEx(path) failed: 0x%x",
      v12);
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v14 = 124;
    v9 = v12;
    goto LABEL_111;
  }
  return v12;
}

