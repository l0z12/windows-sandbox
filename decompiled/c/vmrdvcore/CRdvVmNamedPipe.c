// Binary: vmrdvcore.dll
// Group:  CRdvVmNamedPipe.c
// Functions: 11

// ==================== 0x180043f18: CRdvVmNamedPipe::~CRdvVmNamedPipe(void) ====================
void __fastcall CRdvVmNamedPipe::~CRdvVmNamedPipe(CRdvVmNamedPipe *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CRdvVmNamedPipe::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 1) = &CRdvVmNamedPipe::`vftable'{for `CTSUnknownImpl'};
  *((_QWORD *)this + 4) = &CRdvVmNamedPipe::`vftable'{for `CTSObjBase'};
  if ( (*((_DWORD *)this + 10) & 6) == 2 )
    CRdvVmPipeBase::Terminate(this);
  v2 = *((void **)this + 115);
  if ( v2 != nullptr )
  {
    CloseHandle(v2);
    *((_QWORD *)this + 115) = 0;
  }
  CRdvVmPipeBase::~CRdvVmPipeBase(this);
}

// ==================== 0x180043ff0: CRdvVmNamedPipe::AsyncCreateVmEndPoint(void *,ushort const *,_GUID *,ulong) ====================
__int64 __fastcall CRdvVmNamedPipe::AsyncCreateVmEndPoint(
        CRdvVmNamedPipe *this,
        void *a2,
        const unsigned __int16 *a3,
        _GUID *a4)
{
  RPCNOTIFICATION_ROUTINE *EventW; // r14
  RPC_STATUS v8; // eax
  signed int v9; // ebx
  signed int LastError; // eax
  RPC_STATUS v11; // eax
  RPC_STATUS v12; // eax
  RPC_STATUS v13; // eax
  _WORD *v14; // rcx
  __int16 *v15; // r8
  __int64 i; // rdx
  __int16 v17; // ax
  _WORD *v18; // rax
  int Reply; // [rsp+54h] [rbp-D4h] BYREF
  CRdvVmNamedPipe *v21; // [rsp+58h] [rbp-D0h]
  HLOCAL hMem; // [rsp+60h] [rbp-C8h] BYREF
  RPCNOTIFICATION_ROUTINE *v23; // [rsp+68h] [rbp-C0h]
  struct _RPC_ASYNC_STATE pAsync; // [rsp+70h] [rbp-B8h] BYREF

  v21 = this;
  memset_0(&pAsync, 0, sizeof(pAsync));
  EventW = nullptr;
  v23 = nullptr;
  Reply = 0;
  hMem = nullptr;
  v8 = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  v9 = v8;
  if ( v8 != 0 )
  {
    if ( v8 > 0 )
      v9 = (unsigned __int16)v8 | 0x80070000;
    if ( v9 < 0 )
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          66,
          &WPP_0d9ff42c808c3d9df72446c0862b5030_Traceguids,
          (unsigned int)v9);
      }
      goto LABEL_66;
    }
  }
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  v23 = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    v9 = LastError;
    if ( LastError > 0 )
      v9 = (unsigned __int16)LastError | 0x80070000;
    if ( v9 < 0 )
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          67,
          &WPP_0d9ff42c808c3d9df72446c0862b5030_Traceguids,
          (unsigned int)v9);
      }
      goto LABEL_66;
    }
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  pAsync.u.APC.NotificationRoutine = EventW;
  Ndr64AsyncClientCall((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0, nullptr, &pAsync, a2, a3, a4, -1, &hMem);
  v9 = RdvVmEventMonitor::WaitForSingleObject(*((RdvVmEventMonitor **)v21 + 7), EventW, 0xFFFFFFFF);
  if ( (_WORD)v9 == 0 )
  {
    v11 = RpcAsyncCompleteCall(&pAsync, &Reply);
    if ( v11 != 0 )
    {
      if ( v11 > 0 )
        v9 = (unsigned __int16)v11 | 0x80070000;
      else
        v9 = v11;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          68,
          &WPP_0d9ff42c808c3d9df72446c0862b5030_Traceguids,
          (unsigned int)v9);
      }
      goto LABEL_66;
    }
    if ( Reply < 0 )
    {
      v9 = Reply;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          69,
          &WPP_0d9ff42c808c3d9df72446c0862b5030_Traceguids,
          (unsigned int)Reply);
      }
      goto LABEL_66;
    }
    goto LABEL_54;
  }
  v12 = RpcAsyncCancelCall(&pAsync, true);
  v9 = v12;
  if ( v12 == 0 )
    goto LABEL_44;
  if ( v12 > 0 )
    v9 = (unsigned __int16)v12 | 0x80070000;
  if ( v9 < 0 )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        70,
        &WPP_0d9ff42c808c3d9df72446c0862b5030_Traceguids,
        (unsigned int)v9);
    }
  }
  else
  {
LABEL_44:
    WaitForSingleObject(pAsync.u.APC.NotificationRoutine, 0xFFFFFFFF);
    v13 = RpcAsyncCompleteCall(&pAsync, &Reply);
    v9 = v13;
    if ( v13 == 0 )
      goto LABEL_53;
    if ( v13 > 0 )
      v9 = (unsigned __int16)v13 | 0x80070000;
    if ( v9 >= 0 )
    {
LABEL_53:
      v9 = -2147023673;
LABEL_54:
      if ( v9 >= 0 )
      {
        v14 = (_WORD *)(*((_QWORD *)v21 + 6) + 80LL);
        v15 = (__int16 *)hMem;
        for ( i = 15; i != 0; --i )
        {
          if ( i == -2147483631 )
            break;
          v17 = *v15;
          if ( *v15 == 0 )
            break;
          ++v15;
          *v14++ = v17;
        }
        v18 = v14 - 1;
        if ( i != 0 )
          v18 = v14;
        *v18 = 0;
        v9 = i == 0 ? 0x8007007A : 0;
        if ( i == 0
          && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            73,
            &WPP_0d9ff42c808c3d9df72446c0862b5030_Traceguids,
            (unsigned int)v9);
        }
      }
      goto LABEL_66;
    }
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        71,
        &WPP_0d9ff42c808c3d9df72446c0862b5030_Traceguids,
        (unsigned int)v9);
    }
  }
LABEL_66:
  if ( EventW != nullptr )
    CloseHandle(EventW);
  if ( hMem != nullptr )
    LocalFree(hMem);
  return (unsigned int)v9;
}

// ==================== 0x1800444b4: CRdvVmNamedPipe::ConnectToPipe(void) ====================
__int64 __fastcall CRdvVmNamedPipe::ConnectToPipe(CRdvVmNamedPipe *this)
{
  unsigned int v2; // r12d
  RPC_STATUS v3; // eax
  signed int v4; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  RPC_STATUS v7; // eax
  __int64 v8; // r9
  int v9; // eax
  HANDLE v10; // rax
  DWORD v11; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v12; // rcx
  char *FileW; // r13
  signed int v14; // eax
  RdVhd::Uvhd::CDirectoryHelper *v15; // rcx
  __int64 v16; // rdx
  signed int LastError; // eax
  void *v18; // rcx
  RPC_WSTR StringUuid; // [rsp+40h] [rbp-C0h] BYREF
  RPC_WSTR String; // [rsp+48h] [rbp-B8h] BYREF
  DWORD Mode[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR FileName[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v24[524]; // [rsp+64h] [rbp-9Ch] BYREF
  WCHAR Name[2]; // [rsp+270h] [rbp+170h] BYREF
  _BYTE v26[524]; // [rsp+274h] [rbp+174h] BYREF

  *(_DWORD *)FileName = 0;
  memset_0(v24, 0, 0x204u);
  *(_DWORD *)Name = 0;
  memset_0(v26, 0, 0x204u);
  StringUuid = nullptr;
  String = nullptr;
  Mode[0] = 2;
  v2 = 20;
  v3 = UuidToStringW((const UUID *)(*((_QWORD *)this + 6) + 112LL), &StringUuid);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 < 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 29;
LABEL_15:
      v8 = (unsigned int)v4;
LABEL_27:
      WPP_SF_d(*((_QWORD *)v5 + 2), v6, &WPP_0d9ff42c808c3d9df72446c0862b5030_Traceguids, v8);
      goto LABEL_83;
    }
    goto LABEL_83;
  }
  v7 = UuidToStringW((const UUID *)(*((_QWORD *)this + 6) + 128LL), &String);
  v4 = v7;
  if ( v7 > 0 )
    v4 = (unsigned __int16)v7 | 0x80070000;
  if ( v4 >= 0 )
  {
    v9 = StringCchPrintfW(FileName, 260, L"\\\\.\\pipe\\Rdv-%s-%s-%s", StringUuid, String, *((_QWORD *)this + 6) + 80LL);
    v4 = v9;
    if ( v9 < 0 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_83;
      }
      v6 = 31;
      goto LABEL_26;
    }
    v9 = StringCchPrintfW(Name, 260, L"Global\\Rdv-%s-%s-%s", StringUuid, String, *((_QWORD *)this + 6) + 80LL);
    v4 = v9;
    if ( v9 < 0 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_83;
      }
      v6 = 32;
LABEL_26:
      v8 = (unsigned int)v9;
      goto LABEL_27;
    }
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        33,
        (unsigned int)&WPP_0d9ff42c808c3d9df72446c0862b5030_Traceguids,
        (_DWORD)this + 116,
        *((_QWORD *)this + 6));
    }
    while ( 1 )
    {
      v10 = OpenEventW(0x100000u, false, Name);
      *((_QWORD *)this + 115) = v10;
      if ( v10 != nullptr )
        break;
      v11 = 1000;
      if ( v2 <= 0xF )
        v11 = 3000;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          35,
          (unsigned int)&WPP_0d9ff42c808c3d9df72446c0862b5030_Traceguids,
          (_DWORD)this + 116,
          *((_QWORD *)this + 6));
      }
      if ( (int)RdvVmEventMonitor::WaitForTimeout(*((RdvVmEventMonitor **)this + 7), v11) >= 0 && --v2 != 0 )
        continue;
      goto LABEL_46;
    }
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        34,
        (unsigned int)&WPP_0d9ff42c808c3d9df72446c0862b5030_Traceguids,
        (_DWORD)this + 116,
        *((_QWORD *)this + 6));
LABEL_46:
      v12 = WPP_GLOBAL_Control;
    }
    if ( *((_QWORD *)this + 115) == 0 )
    {
      v4 = -2147024886;
      if ( v12 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)v12 + 28) & 1) != 0
        && *((_BYTE *)v12 + 25) >= 2u )
      {
        WPP_SF_SSd(
          *((_QWORD *)v12 + 2),
          36,
          &WPP_0d9ff42c808c3d9df72446c0862b5030_Traceguids,
          (char *)this + 116,
          *((_QWORD *)this + 6),
          -2147024886);
      }
      goto LABEL_83;
    }
    if ( v12 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)v12 + 28) & 1) != 0
      && *((_BYTE *)v12 + 25) >= 4u )
    {
      WPP_SF_SS(
        *((_QWORD *)v12 + 2),
        37,
        (unsigned int)&WPP_0d9ff42c808c3d9df72446c0862b5030_Traceguids,
        (_DWORD)this + 116,
        *((_QWORD *)this + 6));
    }
    RdvVmEventMonitor::WaitForSingleObject(*((RdvVmEventMonitor **)this + 7), *((void **)this + 115), 0xFFFFFFFF);
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_SSS(*((_QWORD *)WPP_GLOBAL_Control + 2), *((_QWORD *)this + 6), (__int64)FileName);
    }
    FileW = (char *)CreateFileW(FileName, 0xC0000000, 0, nullptr, 3u, 0x40100000u, nullptr);
    if ( (unsigned __int64)(FileW - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      LastError = GetLastError();
      v4 = LastError;
      if ( LastError > 0 )
        v4 = (unsigned __int16)LastError | 0x80070000;
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_80;
      }
      v16 = 39;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_SSS(*((_QWORD *)WPP_GLOBAL_Control + 2), *((_QWORD *)this + 6), (__int64)FileName);
      }
      if ( SetNamedPipeHandleState(FileW, Mode, nullptr, nullptr) )
      {
        *((_QWORD *)this + 11) = FileW;
        v4 = 0;
        goto LABEL_83;
      }
      v14 = GetLastError();
      v4 = v14;
      if ( v14 > 0 )
        v4 = (unsigned __int16)v14 | 0x80070000;
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_80;
      }
      v16 = 41;
    }
    WPP_SF_SSd(
      *((_QWORD *)v15 + 2),
      v16,
      &WPP_0d9ff42c808c3d9df72446c0862b5030_Traceguids,
      (char *)this + 116,
      *((_QWORD *)this + 6),
      v4);
LABEL_80:
    if ( v4 < 0 && FileW != nullptr )
      CloseHandle(FileW);
    goto LABEL_83;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v6 = 30;
    goto LABEL_15;
  }
LABEL_83:
  v18 = *((void **)this + 115);
  if ( v18 != nullptr )
  {
    CloseHandle(v18);
    *((_QWORD *)this + 115) = 0;
  }
  if ( StringUuid != nullptr )
  {
    RpcStringFreeW(&StringUuid);
    StringUuid = nullptr;
  }
  if ( String != nullptr )
    RpcStringFreeW(&String);
  return (unsigned int)v4;
}

// ==================== 0x180044ac4: CRdvVmNamedPipe::CreateNamedPipeClient(void) ====================
__int64 __fastcall CRdvVmNamedPipe::CreateNamedPipeClient(CRdvVmChannelIo **this)
{
  int v2; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v3; // rcx
  __int64 v4; // rdx

  CRdvVmChannelIo::FlagSetting(*(this + 8), (enum tagRDVVM_FLAG_SETTING)1, 2u);
  CRdvVmChannelIo::FlagSetting(*(this + 8), (enum tagRDVVM_FLAG_SETTING)2, 1u);
  v2 = CRdvVmNamedPipe::MakeVdevRpcCall((CRdvVmNamedPipe *)this);
  if ( v2 >= 0 )
  {
    v2 = CRdvVmNamedPipe::ConnectToPipe((CRdvVmNamedPipe *)this);
    if ( v2 >= 0 )
    {
      CRdvVmChannelIo::FlagSetting(*(this + 8), (enum tagRDVVM_FLAG_SETTING)1, 1u);
      CRdvVmChannelIo::FlagSetting(*(this + 8), (enum tagRDVVM_FLAG_SETTING)2, 2u);
      return (unsigned int)v2;
    }
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v4 = 16;
      goto LABEL_6;
    }
  }
  else
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v4 = 15;
LABEL_6:
      WPP_SF_d(*((_QWORD *)v3 + 2), v4, &WPP_0d9ff42c808c3d9df72446c0862b5030_Traceguids, (unsigned int)v2);
    }
  }
  return (unsigned int)v2;
}

// ==================== 0x180044ba4: CRdvVmNamedPipe::CreateNamedPipeServer(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CRdvVmNamedPipe::CreateNamedPipeServer(CRdvVmNamedPipe *this)
{
  int v2; // eax
  signed int v3; // ebx
  HANDLE NamedPipeW; // rax
  void *v5; // r14
  signed int v6; // eax
  signed int LastError; // eax
  unsigned int v8; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v9; // rcx
  int v10; // eax
  void *v11; // rcx
  struct _OVERLAPPED Overlapped; // [rsp+40h] [rbp-38h] BYREF
  int v14; // [rsp+60h] [rbp-18h]

  v14 = 0;
  memset(&Overlapped, 0, sizeof(Overlapped));
  CRdvVmChannelIo::FlagSetting(*((CRdvVmChannelIo **)this + 8), (enum tagRDVVM_FLAG_SETTING)1, 2u);
  CRdvVmChannelIo::FlagSetting(*((CRdvVmChannelIo **)this + 8), (enum tagRDVVM_FLAG_SETTING)2, 1u);
  v2 = CRdvVmOverlapped::Renew((CRdvVmOverlapped *)&Overlapped);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        19,
        &WPP_0d9ff42c808c3d9df72446c0862b5030_Traceguids,
        (unsigned int)v2);
    }
    goto LABEL_48;
  }
  NamedPipeW = CreateNamedPipeW(
                 (LPCWSTR)this + 188,
                 0x40080003u,
                 6u,
                 1u,
                 0x4000u,
                 0x4000u,
                 0xFAu,
                 (LPSECURITY_ATTRIBUTES)((char *)this + 896));
  v5 = NamedPipeW;
  if ( (((unsigned __int64)NamedPipeW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    *((_QWORD *)this + 11) = NamedPipeW;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_SSS(*((_QWORD *)WPP_GLOBAL_Control + 2), *((_QWORD *)this + 6), (__int64)this + 376);
    }
    if ( !ConnectNamedPipe(*((HANDLE *)this + 11), &Overlapped) && GetLastError() != 535 )
    {
      if ( GetLastError() != 997 )
      {
        LastError = GetLastError();
        v8 = LastError;
        if ( LastError > 0 )
          v8 = (unsigned __int16)LastError | 0x80070000;
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control )
          goto LABEL_47;
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          goto LABEL_39;
        WPP_SF_SSd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          22,
          &WPP_0d9ff42c808c3d9df72446c0862b5030_Traceguids,
          (char *)this + 116,
          *((_QWORD *)this + 6),
          v8);
        goto LABEL_38;
      }
      SetEvent(*((HANDLE *)this + 115));
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          23,
          (unsigned int)&WPP_0d9ff42c808c3d9df72446c0862b5030_Traceguids,
          (_DWORD)this + 116,
          *((_QWORD *)this + 6));
      }
      v10 = RdvVmEventMonitor::WaitForSingleObject(*((RdvVmEventMonitor **)this + 7), Overlapped.hEvent, 0xFFFFFFFF);
      v8 = v10;
      if ( v10 < 0 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control )
        {
LABEL_47:
          v3 = 0;
          goto LABEL_48;
        }
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_39:
          if ( v9 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)v9 + 28) & 0x20) != 0
            && *((_BYTE *)v9 + 25) >= 2u )
          {
            WPP_SF_SSd(
              *((_QWORD *)v9 + 2),
              25,
              &WPP_0d9ff42c808c3d9df72446c0862b5030_Traceguids,
              (char *)this + 116,
              *((_QWORD *)this + 6),
              v8);
          }
          goto LABEL_47;
        }
        WPP_SF_SSd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          24,
          &WPP_0d9ff42c808c3d9df72446c0862b5030_Traceguids,
          (char *)this + 116,
          *((_QWORD *)this + 6),
          v10);
LABEL_38:
        v9 = WPP_GLOBAL_Control;
        goto LABEL_39;
      }
    }
    CRdvVmChannelIo::FlagSetting(*((CRdvVmChannelIo **)this + 8), (enum tagRDVVM_FLAG_SETTING)1, 1u);
    CRdvVmChannelIo::FlagSetting(*((CRdvVmChannelIo **)this + 8), (enum tagRDVVM_FLAG_SETTING)2, 2u);
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        26,
        (unsigned int)&WPP_0d9ff42c808c3d9df72446c0862b5030_Traceguids,
        (_DWORD)this + 116,
        *((_QWORD *)this + 6));
    }
    goto LABEL_47;
  }
  v6 = GetLastError();
  v3 = v6;
  if ( v6 > 0 )
    v3 = (unsigned __int16)v6 | 0x80070000;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_SSd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      20,
      &WPP_0d9ff42c808c3d9df72446c0862b5030_Traceguids,
      (char *)this + 116,
      *((_QWORD *)this + 6),
      v3);
  }
  if ( v3 < 0 && v5 != nullptr )
    CloseHandle(v5);
LABEL_48:
  v11 = *((void **)this + 115);
  if ( v11 != nullptr )
  {
    CloseHandle(v11);
    *((_QWORD *)this + 115) = 0;
  }
  CRdvVmOverlapped::~CRdvVmOverlapped((CRdvVmOverlapped *)&Overlapped);
  return (unsigned int)v3;
}

// ==================== 0x180044fb0: CRdvVmNamedPipe::CreatePipe(void) ====================
__int64 __fastcall CRdvVmNamedPipe::CreatePipe(CRdvVmNamedPipe *this, __int64 a2, tagRdvVmEndpointState *a3)
{
  tagRdvVmEndpointState *v4; // r8
  int v5; // ecx
  int NamedPipeServer; // eax
  int v7; // edi
  RdVhd::Uvhd::CDirectoryHelper *v8; // rcx
  __int64 v9; // rdx
  void *v10; // rcx

  CRdvVmPipeBase::SetState(this, (tagRdvVmEndpointState)2, a3);
  v5 = *(_DWORD *)(*((_QWORD *)this + 6) + 144LL);
  if ( v5 == 3 )
  {
    NamedPipeServer = CRdvVmNamedPipe::CreateNamedPipeServer(this);
  }
  else
  {
    if ( v5 != 2 )
    {
      v7 = -2147024809;
      goto LABEL_13;
    }
    NamedPipeServer = CRdvVmNamedPipe::CreateNamedPipeClient((CRdvVmChannelIo **)this);
  }
  v7 = NamedPipeServer;
  if ( NamedPipeServer >= 0 )
  {
    if ( ((*((_QWORD *)this + 11) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      CRdvVmPipeBase::SetState(this, (tagRdvVmEndpointState)3, v4);
      goto LABEL_18;
    }
    v7 = -2147024890;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 12;
LABEL_17:
      WPP_SF_SSd(
        *((_QWORD *)v8 + 2),
        v9,
        &WPP_0d9ff42c808c3d9df72446c0862b5030_Traceguids,
        (char *)this + 116,
        *((_QWORD *)this + 6),
        v7);
      goto LABEL_18;
    }
    goto LABEL_18;
  }
LABEL_13:
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v9 = 11;
    goto LABEL_17;
  }
LABEL_18:
  *((_DWORD *)this + 20) = v7;
  if ( v7 < 0 )
  {
    v10 = *((void **)this + 11);
    if ( v10 != nullptr )
    {
      CloseHandle(v10);
      *((_QWORD *)this + 11) = 0;
    }
    CRdvVmPipeBase::SetState(this, (tagRdvVmEndpointState)0, v4);
  }
  return (unsigned int)v7;
}

// ==================== 0x1800450f0: CRdvVmNamedPipe::DisconnectPipe(void) ====================
__int64 __fastcall CRdvVmNamedPipe::DisconnectPipe(CRdvVmNamedPipe *this)
{
  unsigned int v2; // ebx
  char *v3; // rcx
  __int64 v4; // rax
  void *v5; // rcx
  signed int LastError; // eax
  void *v7; // rcx
  void *v8; // rcx

  v2 = 0x80004005;
  v3 = *((char **)this + 11);
  v4 = *((_QWORD *)this + 6);
  if ( (unsigned __int64)(v3 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    if ( *(_DWORD *)(v4 + 144) == 3 )
    {
      v5 = *((void **)this + 115);
      if ( v5 != nullptr )
        SetEvent(v5);
      goto LABEL_10;
    }
LABEL_9:
    v2 = 0;
    goto LABEL_10;
  }
  if ( *(_DWORD *)(v4 + 144) == 2 || DisconnectNamedPipe(v3) )
    goto LABEL_9;
  LastError = GetLastError();
  v2 = LastError;
  if ( LastError > 0 )
    v2 = (unsigned __int16)LastError | 0x80070000;
LABEL_10:
  v7 = *((void **)this + 11);
  if ( v7 != nullptr )
  {
    CloseHandle(v7);
    *((_QWORD *)this + 11) = 0;
  }
  v8 = *((void **)this + 115);
  if ( v8 != nullptr )
  {
    CloseHandle(v8);
    *((_QWORD *)this + 115) = 0;
  }
  return v2;
}

// ==================== 0x1800451c4: CRdvVmNamedPipe::GetVmWPProcessId(ushort const *,ulong *) ====================
// Hidden C++ exception states: #wind=11
static __int64 __fastcall CRdvVmNamedPipe::GetVmWPProcessId(const unsigned __int16 *a1, unsigned int *a2)
{
  signed int v4; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rdx
  OLECHAR *v8; // rcx
  OLECHAR v9; // ax
  OLECHAR *v10; // rax
  LPVOID v11; // rbx
  __int64 (__fastcall *v12)(LPVOID, OLECHAR *, _QWORD, _QWORD, _QWORD, int, _QWORD, _QWORD, IUnknown **); // rdi
  OLECHAR *v13; // rsi
  IUnknown *v14; // rbx
  ULONG (__stdcall *Release)(IUnknown *); // rsi
  OLECHAR *v16; // r14
  OLECHAR *v17; // rdi
  int v19; // [rsp+50h] [rbp-B0h] BYREF
  IUnknown *pProxy; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+68h] [rbp-98h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-90h] BYREF
  OLECHAR *v24; // [rsp+78h] [rbp-88h]
  VARIANTARG pvarg; // [rsp+80h] [rbp-80h] BYREF
  OLECHAR *v26; // [rsp+98h] [rbp-68h]
  OLECHAR psz[1024]; // [rsp+A0h] [rbp-60h] BYREF
  OLECHAR v28[1024]; // [rsp+8A0h] [rbp+7A0h] BYREF

  ppv = nullptr;
  pProxy = nullptr;
  v22 = 0;
  v21 = 0;
  v19 = 0;
  VariantInit(&pvarg);
  *a2 = 0;
  v4 = CoCreateInstance(&CLSID_WbemLocator, nullptr, 1u, &IID_IWbemLocator, &ppv);
  if ( v4 >= 0 )
  {
    v7 = 1024;
    v8 = psz;
    do
    {
      if ( v7 == -2147482622 )
        break;
      v9 = *(OLECHAR *)((char *)v8 + (char *)L"\\\\.\\root\\virtualization\\V2" - (char *)psz);
      if ( v9 == 0 )
        break;
      *v8++ = v9;
      --v7;
    }
    while ( v7 != 0 );
    v10 = v8 - 1;
    if ( v7 != 0 )
      v10 = v8;
    *v10 = 0;
    v4 = v7 == 0 ? 0x8007007A : 0;
    if ( v7 != 0 )
    {
      v11 = ppv;
      v12 = *(__int64 (__fastcall **)(LPVOID, OLECHAR *, _QWORD, _QWORD, _QWORD, int, _QWORD, _QWORD, IUnknown **))(*(_QWORD *)ppv + 24LL);
      v13 = SysAllocString(psz);
      v24 = v13;
      v4 = v12(v11, v13, 0, 0, 0, 128, 0, 0, &pProxy);
      SysFreeString(v13);
      if ( v4 >= 0 )
      {
        v4 = CoSetProxyBlanket(pProxy, 0xAu, 0, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 3u, 3u, nullptr, 0x40u);
        if ( v4 >= 0 )
        {
          v4 = StringCchPrintfW(v28, 1024, L"SELECT * FROM Msvm_ComputerSystem WHERE Name='%s'", a1);
          if ( v4 >= 0 )
          {
            v14 = pProxy;
            Release = pProxy->lpVtbl[6].Release;
            v16 = SysAllocString(v28);
            v24 = v16;
            v17 = SysAllocString(L"WQL");
            v26 = v17;
            v4 = ((__int64 (__fastcall *)(IUnknown *, OLECHAR *, OLECHAR *, __int64, _QWORD, __int64 *))Release)(
                   v14,
                   v17,
                   v16,
                   48,
                   0,
                   &v22);
            SysFreeString(v17);
            SysFreeString(v16);
            if ( v4 >= 0 )
            {
              if ( v22 != 0
                && (v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *, int *))(*(_QWORD *)v22 + 32LL))(
                           v22,
                           0xFFFFFFFFLL,
                           1,
                           &v21,
                           &v19)) < 0 )
              {
                v5 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  v6 = 50;
                  goto LABEL_57;
                }
              }
              else if ( v19 != 0 && v21 != 0 )
              {
                v4 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD, VARIANTARG *, _QWORD, _QWORD))(*(_QWORD *)v21 + 32LL))(
                       v21,
                       L"ProcessID",
                       0,
                       &pvarg,
                       0,
                       0);
                if ( v4 >= 0 )
                {
                  if ( pvarg.vt == 3 )
                  {
                    *a2 = pvarg.cyVal.Lo;
                    goto LABEL_58;
                  }
                  v4 = -2147023728;
                }
                v5 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  v6 = 52;
                  goto LABEL_57;
                }
              }
              else
              {
                v4 = -2147023728;
                v5 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  v6 = 51;
                  goto LABEL_57;
                }
              }
            }
            else
            {
              v5 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v6 = 49;
                goto LABEL_57;
              }
            }
          }
          else
          {
            v5 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v6 = 48;
              goto LABEL_57;
            }
          }
        }
        else
        {
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v6 = 47;
            goto LABEL_57;
          }
        }
      }
      else
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v6 = 46;
          goto LABEL_57;
        }
      }
    }
    else
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v6 = 45;
        goto LABEL_57;
      }
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 44;
LABEL_57:
      WPP_SF_d(*((_QWORD *)v5 + 2), v6, &WPP_0d9ff42c808c3d9df72446c0862b5030_Traceguids, (unsigned int)v4);
    }
  }
LABEL_58:
  VariantClear(&pvarg);
  if ( v21 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  if ( v22 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  if ( pProxy != nullptr )
    ((void (__fastcall *)(IUnknown *))pProxy->lpVtbl->Release)(pProxy);
  if ( ppv != nullptr )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v4;
}

// ==================== 0x180045718: CRdvVmNamedPipe::MakeVdevRpcCall(void) ====================
__int64 __fastcall CRdvVmNamedPipe::MakeVdevRpcCall(CRdvVmNamedPipe *this)
{
  RPC_STATUS v2; // eax
  int VmEndPoint; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rax
  LSTATUS v7; // eax
  LSTATUS v8; // eax
  RPC_WSTR StringUuid; // [rsp+30h] [rbp-258h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-250h] BYREF
  DWORD cbData; // [rsp+3Ch] [rbp-24Ch] BYREF
  DWORD Type; // [rsp+40h] [rbp-248h] BYREF
  int v14; // [rsp+44h] [rbp-244h]
  RPC_BINDING_HANDLE Binding; // [rsp+48h] [rbp-240h] BYREF
  HKEY hKey[2]; // [rsp+50h] [rbp-238h] BYREF
  BYTE Data[4]; // [rsp+60h] [rbp-228h] BYREF
  _BYTE v18[524]; // [rsp+64h] [rbp-224h] BYREF

  hKey[1] = (HKEY)this;
  Binding = nullptr;
  StringUuid = nullptr;
  *(_DWORD *)Data = 0;
  memset_0(v18, 0, 0x204u);
  v11 = 0;
  hKey[0] = nullptr;
  Type = 0;
  cbData = 0;
  v2 = UuidToStringW((const UUID *)(*((_QWORD *)this + 6) + 112LL), &StringUuid);
  VmEndPoint = v2;
  if ( v2 > 0 )
    VmEndPoint = (unsigned __int16)v2 | 0x80070000;
  if ( VmEndPoint >= 0 )
  {
    v6 = *((_QWORD *)this + 6);
    *(_OWORD *)(v6 + 80) = 0;
    *(_QWORD *)(v6 + 96) = 0;
    *(_DWORD *)(v6 + 104) = 0;
    *(_WORD *)(v6 + 108) = 0;
    if ( (int)CRdvVmNamedPipe::GetVmWPProcessId(StringUuid, &v11) >= 0 && v11 != 0 )
    {
      v7 = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"System\\CurrentControlset\\Services\\VmHostAgent\\Parameters\\VMEndpoints",
             0,
             0x20019u,
             hKey);
      VmEndPoint = v7;
      if ( v7 == 0 )
        goto LABEL_18;
      if ( v7 > 0 )
        VmEndPoint = (unsigned __int16)v7 | 0x80070000;
      if ( VmEndPoint < 0 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v5 = 56;
          goto LABEL_42;
        }
      }
      else
      {
LABEL_18:
        cbData = 520;
        v8 = RegQueryValueExW(hKey[0], StringUuid, nullptr, &Type, Data, &cbData);
        VmEndPoint = v8;
        if ( v8 == 0 )
          goto LABEL_26;
        if ( v8 > 0 )
          VmEndPoint = (unsigned __int16)v8 | 0x80070000;
        if ( VmEndPoint < 0 )
        {
          v4 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v5 = 57;
            goto LABEL_42;
          }
        }
        else
        {
LABEL_26:
          if ( Type == 1 )
          {
            VmEndPoint = CRdvVmNamedPipe::OpenVdevServer((RPC_WSTR)Data, &Binding);
            v14 = VmEndPoint;
            if ( VmEndPoint >= 0 )
            {
              VmEndPoint = CRdvVmNamedPipe::AsyncCreateVmEndPoint(
                             this,
                             Binding,
                             *((const unsigned __int16 **)this + 6),
                             (_GUID *)(*((_QWORD *)this + 6) + 128LL));
              v14 = VmEndPoint;
            }
            else if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                   && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                   && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                59,
                &WPP_0d9ff42c808c3d9df72446c0862b5030_Traceguids,
                (unsigned int)VmEndPoint);
            }
          }
          else
          {
            VmEndPoint = -2147024883;
            v4 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v5 = 58;
              goto LABEL_42;
            }
          }
        }
      }
    }
    else
    {
      VmEndPoint = -2147024886;
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v5 = 55;
        goto LABEL_42;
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
      v5 = 54;
LABEL_42:
      WPP_SF_d(*((_QWORD *)v4 + 2), v5, &WPP_0d9ff42c808c3d9df72446c0862b5030_Traceguids, (unsigned int)VmEndPoint);
    }
  }
  if ( StringUuid != nullptr )
  {
    RpcStringFreeW(&StringUuid);
    StringUuid = nullptr;
  }
  if ( Binding != nullptr )
    RpcBindingFree(&Binding);
  if ( hKey[0] != nullptr )
    RegCloseKey(hKey[0]);
  return (unsigned int)VmEndPoint;
}

// ==================== 0x180045ad4: CRdvVmNamedPipe::OpenVdevServer(ushort const *,void * *) ====================
static __int64 __fastcall CRdvVmNamedPipe::OpenVdevServer(RPC_WSTR Endpoint, void **a2)
{
  RPC_STATUS v4; // eax
  signed int v5; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  RPC_STATUS v8; // eax
  RPC_STATUS v9; // eax
  RPC_WSTR String; // [rsp+48h] [rbp+10h] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+50h] [rbp+18h] BYREF

  String = nullptr;
  Binding = nullptr;
  *a2 = nullptr;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 61, &WPP_0d9ff42c808c3d9df72446c0862b5030_Traceguids, Endpoint);
  }
  v4 = RpcStringBindingComposeW(nullptr, (RPC_WSTR)L"ncalrpc", nullptr, Endpoint, nullptr, &String);
  v5 = v4;
  if ( v4 == 0 )
    goto LABEL_14;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 < 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 62;
LABEL_13:
      WPP_SF_d(*((_QWORD *)v6 + 2), v7, &WPP_0d9ff42c808c3d9df72446c0862b5030_Traceguids, (unsigned int)v5);
    }
  }
  else
  {
LABEL_14:
    v8 = RpcBindingFromStringBindingW(String, &Binding);
    v5 = v8;
    if ( v8 == 0 )
      goto LABEL_22;
    if ( v8 > 0 )
      v5 = (unsigned __int16)v8 | 0x80070000;
    if ( v5 < 0 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v7 = 63;
        goto LABEL_13;
      }
    }
    else
    {
LABEL_22:
      v9 = RpcEpResolveBinding(Binding, &unk_180055E50);
      v5 = v9;
      if ( v9 == 0 )
        goto LABEL_30;
      if ( v9 > 0 )
        v5 = (unsigned __int16)v9 | 0x80070000;
      if ( v5 < 0 )
      {
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v7 = 64;
          goto LABEL_13;
        }
      }
      else
      {
LABEL_30:
        v5 = 0;
        *a2 = Binding;
      }
    }
  }
  if ( String != nullptr )
    RpcStringFreeW(&String);
  return (unsigned int)v5;
}

// ==================== 0x180045c90: CRdvVmNamedPipe::Setup(void) ====================
__int64 __fastcall CRdvVmNamedPipe::Setup(CRdvVmNamedPipe *this)
{
  RPC_STATUS v2; // eax
  int v3; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v4; // rcx
  __int64 v5; // rdx
  RPC_STATUS v6; // eax
  signed int v7; // eax
  PSECURITY_DESCRIPTOR v8; // rax
  RPC_WSTR v9; // r9
  __int64 v10; // rax
  HANDLE EventW; // rax
  signed int LastError; // eax
  void *v13; // rcx
  RPC_WSTR StringUuid; // [rsp+38h] [rbp-D0h] BYREF
  RPC_WSTR String; // [rsp+40h] [rbp-C8h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR Name[264]; // [rsp+58h] [rbp-B0h] BYREF

  SecurityDescriptor = nullptr;
  StringUuid = nullptr;
  String = nullptr;
  memset_0(Name, 0, 0x208u);
  memset_0((char *)this + 376, 0, 0x208u);
  *((_OWORD *)this + 56) = 0;
  *((_QWORD *)this + 114) = 0;
  v2 = UuidToStringW((const UUID *)(*((_QWORD *)this + 6) + 112LL), &StringUuid);
  v3 = v2;
  if ( v2 > 0 )
    v3 = (unsigned __int16)v2 | 0x80070000;
  if ( v3 < 0 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v5 = 78;
LABEL_43:
      WPP_SF_d(*((_QWORD *)v4 + 2), v5, &WPP_0d9ff42c808c3d9df72446c0862b5030_Traceguids, (unsigned int)v3);
      goto LABEL_44;
    }
    goto LABEL_44;
  }
  v6 = UuidToStringW((const UUID *)(*((_QWORD *)this + 6) + 128LL), &String);
  v3 = v6;
  if ( v6 > 0 )
    v3 = (unsigned __int16)v6 | 0x80070000;
  if ( v3 < 0 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v5 = 79;
      goto LABEL_43;
    }
    goto LABEL_44;
  }
  if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
         L"D:(D;OICI;GA;;;BG)(D;OICI;GA;;;AN)(A;OICI;GA;;;S-1-5-80-4130899010-3337817248-2959896732-3640118089-1866760602)"
          "(A;OICI;GA;;;BA)",
         1u,
         &SecurityDescriptor,
         nullptr) )
  {
    v8 = SecurityDescriptor;
    v9 = StringUuid;
    *((_DWORD *)this + 228) = 0;
    *((_QWORD *)this + 113) = v8;
    v10 = *((_QWORD *)this + 6);
    *((_DWORD *)this + 224) = 24;
    v3 = StringCchPrintfW((unsigned __int16 *)this + 188, 260, L"\\\\.\\pipe\\Rdv-%s-%s-%s", v9, String, v10 + 80);
    if ( v3 >= 0 )
    {
      if ( *((_QWORD *)this + 115) == 0 )
      {
        v3 = StringCchPrintfW(Name, 260, L"Global\\Rdv-%s-%s-%s", StringUuid, String, *((_QWORD *)this + 6) + 80LL);
        if ( v3 < 0 )
        {
          v4 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v5 = 82;
            goto LABEL_43;
          }
          goto LABEL_44;
        }
        EventW = CreateEventW((LPSECURITY_ATTRIBUTES)((char *)this + 896), true, false, Name);
        *((_QWORD *)this + 115) = EventW;
        if ( EventW == nullptr )
        {
          LastError = GetLastError();
          v3 = LastError;
          if ( LastError > 0 )
            v3 = (unsigned __int16)LastError | 0x80070000;
          if ( v3 < 0 )
          {
            v4 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v5 = 83;
              goto LABEL_43;
            }
            goto LABEL_44;
          }
        }
      }
      v3 = 0;
      goto LABEL_47;
    }
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v5 = 81;
      goto LABEL_43;
    }
LABEL_44:
    v13 = *((void **)this + 115);
    if ( v13 != nullptr )
    {
      CloseHandle(v13);
      *((_QWORD *)this + 115) = 0;
    }
    goto LABEL_47;
  }
  v7 = GetLastError();
  v3 = v7;
  if ( v7 > 0 )
    v3 = (unsigned __int16)v7 | 0x80070000;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_SSd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      80,
      &WPP_0d9ff42c808c3d9df72446c0862b5030_Traceguids,
      (char *)this + 116,
      *((_QWORD *)this + 6),
      v3);
  }
  if ( v3 < 0 )
    goto LABEL_44;
LABEL_47:
  if ( StringUuid != nullptr )
  {
    RpcStringFreeW(&StringUuid);
    StringUuid = nullptr;
  }
  if ( String != nullptr )
    RpcStringFreeW(&String);
  return (unsigned int)v3;
}

