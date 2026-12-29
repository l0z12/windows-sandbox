// Binary: vmrdvcore.dll
// Group:  CRdvVmbusChannel.c
// Functions: 11

// ==================== 0x18004606c: CRdvVmbusChannel::~CRdvVmbusChannel(void) ====================
void __fastcall CRdvVmbusChannel::~CRdvVmbusChannel(CRdvVmbusChannel *this)
{
  *(_QWORD *)this = &CRdvVmbusChannel::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 1) = &CRdvVmbusChannel::`vftable'{for `CTSUnknownImpl'};
  *((_QWORD *)this + 4) = &CRdvVmbusChannel::`vftable'{for `CTSObjBase'};
  if ( (*((_DWORD *)this + 10) & 6) == 2 )
    CRdvVmPipeBase::Terminate(this);
  CRdvVmPipeBase::~CRdvVmPipeBase(this);
}

// ==================== 0x180046120: CRdvVmbusChannel::AsyncGuestWaitChannel(ushort const *,_GUID const *,_GUID const *,uint,_VMBUS_PIPE_CHANNEL_INFO *) ====================
__int64 __fastcall CRdvVmbusChannel::AsyncGuestWaitChannel(
        CRdvVmbusChannel *this,
        const unsigned __int16 *a2,
        __m128i *a3,
        __m128i *a4,
        unsigned int a5,
        struct _VMBUS_PIPE_CHANNEL_INFO *a6)
{
  HMODULE ModuleHandleW; // r13
  HANDLE EventW; // r14
  _QWORD *lpParam; // rdi
  signed int v13; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v14; // rcx
  __int64 v15; // rdx
  int v16; // esi
  HWND v17; // rcx
  void *v18; // rcx
  signed int LastError; // eax
  signed int v20; // eax
  signed int v21; // eax
  HWND hWndParent; // rax
  HWND Window; // rax
  HWND v24; // rdx
  signed int v25; // eax
  RdVhd::Uvhd::CDirectoryHelper *v26; // rcx
  __int64 v27; // rdx
  char v28; // al
  WNDCLASSEXW hInstance; // [rsp+60h] [rbp-78h] BYREF

  memset_0(&hInstance, 0, sizeof(hInstance));
  ModuleHandleW = nullptr;
  EventW = nullptr;
  lpParam = operator new(0x48u);
  if ( lpParam == nullptr )
  {
    v13 = -2147024882;
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v15 = 41;
LABEL_6:
      WPP_SF_d(*((_QWORD *)v14 + 2), v15, &WPP_f31aecd9fc8c3d33f415a846b882370d_Traceguids, (unsigned int)v13);
    }
LABEL_7:
    v16 = 0;
    goto LABEL_8;
  }
  memset_0(lpParam, 0, 0x48u);
  EventW = CreateEventW(nullptr, false, false, nullptr);
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    v13 = LastError;
    if ( LastError > 0 )
      v13 = (unsigned __int16)LastError | 0x80070000;
    if ( v13 < 0 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_7;
      }
      v15 = 42;
      goto LABEL_6;
    }
  }
  *((_DWORD *)lpParam + 11) = 0;
  lpParam[6] = 0;
  *lpParam = a6;
  *((_DWORD *)lpParam + 10) = 0x7FFFFFFF;
  *((_DWORD *)lpParam + 14) = 31;
  lpParam[8] = EventW;
  *(__m128i *)(lpParam + 1) = *a3;
  *(__m128i *)(lpParam + 3) = *a4;
  ModuleHandleW = GetModuleHandleW(nullptr);
  if ( ModuleHandleW == nullptr )
  {
    v20 = GetLastError();
    v13 = v20;
    if ( v20 > 0 )
      v13 = (unsigned __int16)v20 | 0x80070000;
    if ( v13 < 0 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_7;
      }
      v15 = 43;
      goto LABEL_6;
    }
  }
  hInstance.cbSize = 80;
  hInstance.lpfnWndProc = (WNDPROC)CRdvVmbusChannel::DeviceNotificationMsgProc;
  hInstance.style = 64;
  hInstance.hInstance = ModuleHandleW;
  hInstance.lpszClassName = a2;
  if ( RegisterClassExW(&hInstance) == 0 )
  {
    v21 = GetLastError();
    v13 = v21;
    if ( v21 > 0 )
      v13 = (unsigned __int16)v21 | 0x80070000;
    if ( v13 < 0 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_7;
      }
      v15 = 44;
      goto LABEL_6;
    }
  }
  v16 = 1;
  hWndParent = GetDesktopWindow();
  Window = CreateWindowExW(0, a2, nullptr, 0xCF0000u, 0, 0, 0, 0, hWndParent, nullptr, hInstance.hInstance, lpParam);
  *((_QWORD *)this + 47) = Window;
  if ( Window != nullptr )
    goto LABEL_50;
  v25 = GetLastError();
  v13 = v25;
  if ( v25 > 0 )
    v13 = (unsigned __int16)v25 | 0x80070000;
  if ( v13 >= 0 )
  {
LABEL_50:
    v13 = RdvVmEventMonitor::MsgWaitForMultipleObjects(*((RdvVmEventMonitor **)this + 7), v24, EventW);
    if ( v13 >= 0 )
    {
      v13 = 0;
    }
    else
    {
      v26 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v27 = 46;
        goto LABEL_49;
      }
    }
  }
  else
  {
    v26 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v27 = 45;
LABEL_49:
      WPP_SF_d(*((_QWORD *)v26 + 2), v27, &WPP_f31aecd9fc8c3d33f415a846b882370d_Traceguids, (unsigned int)v13);
    }
  }
LABEL_8:
  v17 = *((HWND *)this + 47);
  if ( v17 != nullptr )
  {
    DestroyWindow(v17);
    *((_QWORD *)this + 47) = 0;
  }
  if ( lpParam != nullptr )
  {
    v18 = (void *)lpParam[6];
    if ( v18 != nullptr )
      UnregisterDeviceNotification(v18);
    if ( v13 >= 0 )
    {
      v13 = *((_DWORD *)lpParam + 14);
      if ( v13 > 0 )
        v13 = (unsigned __int16)v13 | 0x80070000;
    }
    operator delete(lpParam);
  }
  else
  {
    v13 = -2147024865;
  }
  if ( v16 != 0
    && !UnregisterClassW(a2, ModuleHandleW)
    && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v28 = GetLastError();
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      47,
      (unsigned int)&WPP_f31aecd9fc8c3d33f415a846b882370d_Traceguids,
      (_DWORD)a2,
      v28);
  }
  if ( EventW != nullptr )
    CloseHandle(EventW);
  return (unsigned int)v13;
}

// ==================== 0x1800465b8: CRdvVmbusChannel::CreateGuestChannel(void) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall CRdvVmbusChannel::CreateGuestChannel(CRdvVmbusChannel *this)
{
  RdvVmbusFuncs *v2; // rbx
  struct _VMBUS_PIPE_CHANNEL_INFO *v3; // rax
  struct _VMBUS_PIPE_CHANNEL_INFO *v4; // r15
  unsigned int v5; // edi
  int Instance; // eax
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  __int64 v8; // rdx
  const _GUID *v9; // r8
  unsigned int v11; // [rsp+20h] [rbp-28h]
  RdvVmbusFuncs *v12; // [rsp+50h] [rbp+8h] BYREF

  v2 = nullptr;
  v12 = nullptr;
  CRdvVmChannelIo::FlagSetting(*((CRdvVmChannelIo **)this + 8), (enum tagRDVVM_FLAG_SETTING)1, 2u);
  CRdvVmChannelIo::FlagSetting(*((CRdvVmChannelIo **)this + 8), (enum tagRDVVM_FLAG_SETTING)2, 1u);
  v3 = (struct _VMBUS_PIPE_CHANNEL_INFO *)operator new(0x208u);
  v4 = v3;
  if ( v3 != nullptr )
  {
    memset_0(v3, 0, 0x208u);
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        16,
        &WPP_f31aecd9fc8c3d33f415a846b882370d_Traceguids,
        *((_QWORD *)this + 6));
    }
    Instance = RdvVmbusFuncs::GetInstance(&v12);
    v5 = Instance;
    if ( Instance >= 0 )
    {
      Instance = CRdvVmbusChannel::AsyncGuestWaitChannel(
                   this,
                   *((const unsigned __int16 **)this + 6),
                   (__m128i *)&RdvVmEndPointTypeGuidTransport,
                   (__m128i *)(*((_QWORD *)this + 6) + 128LL),
                   v11,
                   v4);
      v5 = Instance;
      if ( Instance >= 0 )
      {
        Instance = CRdvVmbusChannel::OnOfferNotificationForClient(this, v4, v9);
        v5 = Instance;
        if ( Instance >= 0 )
        {
          if ( ((*((_QWORD *)this + 11) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
          {
            CRdvVmChannelIo::FlagSetting(*((CRdvVmChannelIo **)this + 8), (enum tagRDVVM_FLAG_SETTING)1, 1u);
            CRdvVmChannelIo::FlagSetting(*((CRdvVmChannelIo **)this + 8), (enum tagRDVVM_FLAG_SETTING)2, 2u);
            v5 = 0;
          }
          else
          {
            v5 = 0x80070006;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_Sd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                20,
                (unsigned int)&WPP_f31aecd9fc8c3d33f415a846b882370d_Traceguids,
                *((_QWORD *)this + 6),
                6);
            }
          }
          goto LABEL_32;
        }
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_32:
          operator delete(v4);
          v2 = v12;
          goto LABEL_33;
        }
        v8 = 19;
      }
      else
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_32;
        }
        v8 = 18;
      }
    }
    else
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_32;
      }
      v8 = 17;
    }
    WPP_SF_d(*((_QWORD *)v7 + 2), v8, &WPP_f31aecd9fc8c3d33f415a846b882370d_Traceguids, (unsigned int)Instance);
    goto LABEL_32;
  }
  v5 = 0x8007000E;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 15, &WPP_f31aecd9fc8c3d33f415a846b882370d_Traceguids, 2147942414LL);
  }
LABEL_33:
  if ( v2 != nullptr )
    (*(void (__fastcall **)(RdvVmbusFuncs *))(*(_QWORD *)v2 + 16LL))(v2);
  return v5;
}

// ==================== 0x180046830: CRdvVmbusChannel::CreatePipe(void) ====================
__int64 __fastcall CRdvVmbusChannel::CreatePipe(CRdvVmbusChannel *this, __int64 a2, tagRdvVmEndpointState *a3)
{
  tagRdvVmEndpointState *v4; // r8
  int v5; // ecx
  int VdevChannel; // eax
  int v7; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v8; // rcx
  int v9; // edx

  CRdvVmPipeBase::SetState(this, (tagRdvVmEndpointState)2, a3);
  v5 = *(_DWORD *)(*((_QWORD *)this + 6) + 144LL);
  if ( v5 == 3 )
  {
    VdevChannel = CRdvVmbusChannel::CreateVdevChannel(this);
  }
  else
  {
    if ( v5 != 1 )
    {
      v7 = -2147024809;
      goto LABEL_13;
    }
    VdevChannel = CRdvVmbusChannel::CreateGuestChannel(this);
  }
  v7 = VdevChannel;
  if ( VdevChannel >= 0 )
  {
    if ( ((*((_QWORD *)this + 11) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      CRdvVmPipeBase::SetState(this, (tagRdvVmEndpointState)3, v4);
      goto LABEL_18;
    }
    v7 = -2147024890;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 12;
LABEL_17:
      WPP_SF_Sd(
        *((_QWORD *)v8 + 2),
        v9,
        (unsigned int)&WPP_f31aecd9fc8c3d33f415a846b882370d_Traceguids,
        *((_QWORD *)this + 6),
        v7);
      goto LABEL_18;
    }
    goto LABEL_18;
  }
LABEL_13:
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v9 = 11;
    goto LABEL_17;
  }
LABEL_18:
  *((_DWORD *)this + 20) = v7;
  if ( v7 < 0 )
    CRdvVmPipeBase::SetState(this, (tagRdvVmEndpointState)0, v4);
  return (unsigned int)v7;
}

// ==================== 0x180046924: CRdvVmbusChannel::CreateVdevChannel(void) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall CRdvVmbusChannel::CreateVdevChannel(CRdvVmChannelIo **this)
{
  int Instance; // eax
  signed int v3; // edi
  RdvVmbusFuncs *v4; // rbx
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  signed int LastError; // eax
  RdVhd::Uvhd::CDirectoryHelper *v8; // rcx
  int v9; // eax
  void *v10; // rcx
  _BYTE v12[24]; // [rsp+30h] [rbp-38h] BYREF
  void *v13; // [rsp+48h] [rbp-20h]
  int v14; // [rsp+50h] [rbp-18h]
  RdvVmbusFuncs *v15; // [rsp+78h] [rbp+10h] BYREF

  v14 = 0;
  memset(v12, 0, sizeof(v12));
  v13 = nullptr;
  v15 = nullptr;
  Instance = RdvVmbusFuncs::GetInstance(&v15);
  v3 = Instance;
  v4 = v15;
  if ( Instance < 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 27;
LABEL_6:
      WPP_SF_d(*((_QWORD *)v5 + 2), v6, &WPP_f31aecd9fc8c3d33f415a846b882370d_Traceguids, (unsigned int)Instance);
      goto LABEL_46;
    }
    goto LABEL_46;
  }
  CRdvVmChannelIo::FlagSetting(*(this + 8), (enum tagRDVVM_FLAG_SETTING)1, 2u);
  CRdvVmChannelIo::FlagSetting(*(this + 8), (enum tagRDVVM_FLAG_SETTING)2, 1u);
  Instance = CRdvVmOverlapped::Renew((CRdvVmOverlapped *)v12);
  v3 = Instance;
  if ( Instance >= 0 )
  {
    if ( (((unsigned __int64)*(this + 11) + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      Instance = CRdvVmbusChannel::OfferChannel((CRdvVmbusChannel *)this);
      v3 = Instance;
      if ( Instance < 0 )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v6 = 29;
          goto LABEL_6;
        }
        goto LABEL_46;
      }
    }
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 30, &WPP_f31aecd9fc8c3d33f415a846b882370d_Traceguids, *(this + 6));
    }
    if ( (*((unsigned int (__fastcall **)(_QWORD, _BYTE *))v4 + 9))(*(this + 11), v12) == 0 && GetLastError() != 535 )
    {
      if ( GetLastError() != 997 )
      {
        LastError = GetLastError();
        v3 = LastError;
        if ( LastError > 0 )
          v3 = (unsigned __int16)LastError | 0x80070000;
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control )
        {
          if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
LABEL_37:
            if ( v8 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)v8 + 28) & 1) != 0
              && *((_BYTE *)v8 + 25) >= 2u )
            {
              WPP_SF_Sd(
                *((_QWORD *)v8 + 2),
                33,
                (unsigned int)&WPP_f31aecd9fc8c3d33f415a846b882370d_Traceguids,
                (unsigned int)*(this + 6),
                v3);
            }
            goto LABEL_45;
          }
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            31,
            (unsigned int)&WPP_f31aecd9fc8c3d33f415a846b882370d_Traceguids,
            (unsigned int)*(this + 6),
            v3);
LABEL_36:
          v8 = WPP_GLOBAL_Control;
          goto LABEL_37;
        }
LABEL_45:
        if ( v3 >= 0 )
          goto LABEL_48;
        goto LABEL_46;
      }
      v9 = RdvVmEventMonitor::WaitForSingleObject(*(this + 7), v13, 0xFFFFFFFF);
      v3 = v9;
      if ( v9 < 0 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control )
          goto LABEL_46;
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          goto LABEL_37;
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          32,
          (unsigned int)&WPP_f31aecd9fc8c3d33f415a846b882370d_Traceguids,
          (unsigned int)*(this + 6),
          v9);
        goto LABEL_36;
      }
    }
    CRdvVmChannelIo::FlagSetting(*(this + 8), (enum tagRDVVM_FLAG_SETTING)1, 1u);
    CRdvVmChannelIo::FlagSetting(*(this + 8), (enum tagRDVVM_FLAG_SETTING)2, 2u);
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 34, &WPP_f31aecd9fc8c3d33f415a846b882370d_Traceguids, *(this + 6));
    }
    goto LABEL_45;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v6 = 28;
    goto LABEL_6;
  }
LABEL_46:
  v10 = *(this + 11);
  if ( v10 != nullptr )
  {
    CloseHandle(v10);
    *(this + 11) = nullptr;
  }
LABEL_48:
  if ( v4 != nullptr )
    (*(void (__fastcall **)(RdvVmbusFuncs *))(*(_QWORD *)v4 + 16LL))(v4);
  CRdvVmOverlapped::~CRdvVmOverlapped((CRdvVmOverlapped *)v12);
  return (unsigned int)v3;
}

// ==================== 0x180046c60: CRdvVmbusChannel::DeviceNotificationMsgProc(HWND__ *,uint,unsigned __int64,__int64) ====================
// Hidden C++ exception states: #wind=2
static LRESULT __fastcall CRdvVmbusChannel::DeviceNotificationMsgProc(
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        LPARAM lParam)
{
  DWORD LastError; // eax
  HDEVNOTIFY v9; // rax
  RdvVmbusFuncs *v10; // rbx
  LPARAM v11; // r9
  __int64 v12; // rax
  RdvVmbusFuncs *v13; // rcx
  LONG_PTR v14; // rax
  LONG_PTR v15; // rsi
  LRESULT v16; // rbx
  LONG_PTR WindowLongPtrW; // rbx
  LONG_PTR v19; // rbx
  LPARAM v20; // r9
  UINT v21; // edx
  RdvVmbusFuncs *v22; // [rsp+20h] [rbp-38h] BYREF
  _DWORD NotificationFilter[8]; // [rsp+28h] [rbp-30h] BYREF

  v22 = nullptr;
  if ( (int)RdvVmbusFuncs::GetInstance(&v22) < 0 )
  {
    LastError = GetLastError();
    PostMessageW(hWnd, 0x10u, 0, LastError);
  }
  switch ( Msg )
  {
    case 1u:
      v19 = *(_QWORD *)lParam;
      SetWindowLongPtrW(hWnd, -21, *(_QWORD *)lParam);
      if ( SetTimer(hWnd, (int)hWnd, *(_DWORD *)(v19 + 40), nullptr) != 0 )
      {
        v20 = v19;
        v21 = 0x8000;
      }
      else
      {
        v20 = GetLastError();
        v21 = 16;
      }
      PostMessageW(hWnd, v21, 0, v20);
      goto LABEL_35;
    case 0x10u:
      WindowLongPtrW = GetWindowLongPtrW(hWnd, -21);
      KillTimer(hWnd, (int)hWnd);
      if ( WindowLongPtrW != 0 )
        *(_DWORD *)(WindowLongPtrW + 56) = lParam;
      PostQuitMessage(0);
LABEL_35:
      v13 = v22;
      if ( v22 != nullptr )
      {
        v12 = *(_QWORD *)v22;
        goto LABEL_37;
      }
      return 0;
    case 0x113u:
      PostMessageW(hWnd, 0x10u, 0, 1460);
      break;
    case 0x219u:
      v10 = v22;
      if ( wParam == 0x8000 && *(_DWORD *)(lParam + 4) == 5 )
      {
        v14 = GetWindowLongPtrW(hWnd, -21);
        v15 = v14;
        if ( v14 != 0
          && (*((unsigned int (__fastcall **)(LONG_PTR, LONG_PTR, void (__fastcall *)(void *, unsigned __int8 *, struct _VMBUS_PIPE_CHANNEL_INFO *, const _GUID *)))v10
              + 10))(
               v14 + 8,
               v14,
               CRdvVmbusChannel::InternalOnOfferNotification) != 0
          && *(_DWORD *)(v15 + 44) != 0 )
        {
          SetEvent(*(HANDLE *)(v15 + 64));
          PostMessageW(hWnd, 0x10u, 0, 0);
        }
      }
      goto LABEL_15;
    case 0x8000u:
      memset(&NotificationFilter[2], 0, 24);
      NotificationFilter[0] = 32;
      NotificationFilter[1] = 5;
      *(__m128i *)&NotificationFilter[3] = *(__m128i *)(lParam + 8);
      v9 = RegisterDeviceNotificationW(hWnd, NotificationFilter, 0);
      *(_QWORD *)(lParam + 48) = v9;
      v10 = v22;
      if ( v9 == nullptr )
      {
        v11 = GetLastError();
LABEL_13:
        PostMessageW(hWnd, 0x10u, 0, v11);
        goto LABEL_15;
      }
      if ( (*((unsigned int (__fastcall **)(LPARAM, LPARAM, void (__fastcall *)(void *, unsigned __int8 *, struct _VMBUS_PIPE_CHANNEL_INFO *, const _GUID *)))v22
            + 10))(
             lParam + 8,
             lParam,
             CRdvVmbusChannel::InternalOnOfferNotification) != 0 )
      {
        if ( *(_DWORD *)(lParam + 44) == 0 )
          goto LABEL_15;
        SetEvent(*(HANDLE *)(lParam + 64));
        v11 = 0;
        goto LABEL_13;
      }
      SetLastError(0);
LABEL_15:
      if ( v10 != nullptr )
      {
        v12 = *(_QWORD *)v10;
        v13 = v10;
LABEL_37:
        (*(void (__fastcall **)(RdvVmbusFuncs *))(v12 + 16))(v13);
        return 0;
      }
      return 0;
    default:
      break;
  }
  v16 = DefWindowProcW(hWnd, Msg, wParam, lParam);
  if ( v22 != nullptr )
    (*(void (__fastcall **)(RdvVmbusFuncs *))(*(_QWORD *)v22 + 16LL))(v22);
  return v16;
}

// ==================== 0x180046f80: CRdvVmbusChannel::DisconnectPipe(void) ====================
__int64 __fastcall CRdvVmbusChannel::DisconnectPipe(HWND *this)
{
  DWORD LastError; // eax

  if ( *(this + 47) != nullptr )
  {
    LastError = GetLastError();
    PostMessageW(*(this + 47), 0x10u, 0, LastError);
    *(this + 47) = nullptr;
  }
  return 0;
}

// ==================== 0x180046fe0: CRdvVmbusChannel::InternalOnOfferNotification(void *,uchar *,_VMBUS_PIPE_CHANNEL_INFO *,_GUID const *) ====================
static void __fastcall CRdvVmbusChannel::InternalOnOfferNotification(
        _DWORD *a1,
        unsigned __int8 *a2,
        struct _VMBUS_PIPE_CHANNEL_INFO *a3,
        const _GUID *a4)
{
  _OWORD *v4; // rdx
  __int64 i; // rax
  __int128 v6; // xmm1

  if ( *(_QWORD *)&a4->Data1 == *((_QWORD *)a1 + 3) && *(_QWORD *)a4->Data4 == *((_QWORD *)a1 + 4) )
  {
    v4 = *(_OWORD **)a1;
    for ( i = 4; i != 0; --i )
    {
      *v4 = *(_OWORD *)a3;
      v4[1] = *((_OWORD *)a3 + 1);
      v4[2] = *((_OWORD *)a3 + 2);
      v4[3] = *((_OWORD *)a3 + 3);
      v4[4] = *((_OWORD *)a3 + 4);
      v4[5] = *((_OWORD *)a3 + 5);
      v4[6] = *((_OWORD *)a3 + 6);
      v4 += 8;
      v6 = *((_OWORD *)a3 + 7);
      a3 = (struct _VMBUS_PIPE_CHANNEL_INFO *)((char *)a3 + 128);
      *(v4 - 1) = v6;
    }
    *(_QWORD *)v4 = *(_QWORD *)a3;
    a1[11] = 1;
  }
}

// ==================== 0x180047068: CRdvVmbusChannel::OfferChannel(void) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall CRdvVmbusChannel::OfferChannel(CRdvVmbusChannel *this)
{
  unsigned int Instance; // edi
  RdvVmbusFuncs *v3; // rbx
  __int64 v4; // r9
  __int64 v5; // rcx
  BOOL v6; // eax
  __m128i *v7; // rcx
  __int64 v8; // rax
  signed int LastError; // eax
  RdVhd::Uvhd::CDirectoryHelper *v10; // rcx
  int v11; // edx
  RdvVmbusFuncs *v13; // [rsp+38h] [rbp-89h] BYREF
  __m128i v14; // [rsp+48h] [rbp-79h] BYREF
  int v15; // [rsp+58h] [rbp-69h]
  __m128i v16; // [rsp+5Ch] [rbp-65h]
  __m128i v17; // [rsp+6Ch] [rbp-55h]
  int v18; // [rsp+7Ch] [rbp-45h]
  int v19; // [rsp+80h] [rbp-41h]

  memset_0(&v14, 0, 0xB0u);
  v13 = nullptr;
  Instance = RdvVmbusFuncs::GetInstance(&v13);
  v3 = v13;
  if ( (Instance & 0x80000000) != 0 )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 37, &WPP_f31aecd9fc8c3d33f415a846b882370d_Traceguids, Instance);
    }
    goto LABEL_24;
  }
  v4 = *((_QWORD *)this + 6);
  v5 = *(_QWORD *)(v4 + 128) - 0x411C20F19B2DFDD6LL;
  if ( *(_QWORD *)(v4 + 128) == 0x411C20F19B2DFDD6LL )
    v5 = *(_QWORD *)(v4 + 136) + 0x47E15ECB50B03D76LL;
  v6 = v5 == 0;
  v7 = (__m128i *)&RdvVmEndPointTypeGuidLicensing;
  if ( !v6 )
    v7 = (__m128i *)&RdvVmEndPointTypeGuidTransport;
  if ( v4 == -128 )
  {
    Instance = 0x80070057;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_24;
    }
    v11 = 38;
LABEL_23:
    WPP_SF_Sd(*((_QWORD *)v10 + 2), v11, (unsigned int)&WPP_f31aecd9fc8c3d33f415a846b882370d_Traceguids, v4, Instance);
    goto LABEL_24;
  }
  v14 = *(__m128i *)(v4 + 112);
  v14 = *(__m128i *)(v4 + 112);
  v15 = 0;
  v16 = *v7;
  v17 = *(__m128i *)(v4 + 128);
  v18 = 0;
  v19 = 1114112;
  v8 = (*((__int64 (__fastcall **)(__m128i *, __int64, __int64))v13 + 8))(&v14, 0x40000000, 4);
  if ( ((v8 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    *((_QWORD *)this + 11) = v8;
    Instance = 0;
    goto LABEL_24;
  }
  LastError = GetLastError();
  Instance = LastError;
  if ( LastError > 0 )
    Instance = (unsigned __int16)LastError | 0x80070000;
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v11 = 39;
    v4 = *((_QWORD *)this + 6);
    goto LABEL_23;
  }
LABEL_24:
  if ( v3 != nullptr )
    (*(void (__fastcall **)(RdvVmbusFuncs *))(*(_QWORD *)v3 + 16LL))(v3);
  return Instance;
}

// ==================== 0x180047288: CRdvVmbusChannel::OnOfferNotificationForClient(_VMBUS_PIPE_CHANNEL_INFO *,_GUID const *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall CRdvVmbusChannel::OnOfferNotificationForClient(
        CRdvVmbusChannel *this,
        struct _VMBUS_PIPE_CHANNEL_INFO *a2,
        const _GUID *a3)
{
  unsigned int Instance; // edi
  RdvVmbusFuncs *v6; // rbx
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  signed int LastError; // eax
  RdvVmbusFuncs *v12; // [rsp+40h] [rbp+18h] BYREF

  v12 = nullptr;
  Instance = RdvVmbusFuncs::GetInstance(&v12);
  v6 = v12;
  if ( (Instance & 0x80000000) == 0 )
  {
    v9 = (*((__int64 (__fastcall **)(struct _VMBUS_PIPE_CHANNEL_INFO *, __int64))v12 + 7))(a2, 0x40000000);
    if ( ((v9 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      *((_QWORD *)this + 11) = v9;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          25,
          &WPP_f31aecd9fc8c3d33f415a846b882370d_Traceguids,
          *((_QWORD *)this + 6));
      }
    }
    else
    {
      LastError = GetLastError();
      Instance = LastError;
      if ( LastError > 0 )
        Instance = (unsigned __int16)LastError | 0x80070000;
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 24;
        goto LABEL_6;
      }
    }
  }
  else
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 23;
LABEL_6:
      WPP_SF_d(*((_QWORD *)v7 + 2), v8, &WPP_f31aecd9fc8c3d33f415a846b882370d_Traceguids, Instance);
    }
  }
  if ( v6 != nullptr )
    (*(void (__fastcall **)(RdvVmbusFuncs *))(*(_QWORD *)v6 + 16LL))(v6);
  return Instance;
}

// ==================== 0x1800473e0: CRdvVmbusChannel::Trace(ushort *,ulong) ====================
__int64 __fastcall CRdvVmbusChannel::Trace(CRdvVmbusChannel *this, char *a2)
{
  unsigned __int16 *v4; // rax
  unsigned __int16 *v5; // rdi
  unsigned int v6; // ebx
  _WORD *v7; // rcx
  char *v8; // rbx
  __int64 i; // rdx
  __int16 v10; // ax
  _WORD *v11; // rax

  v4 = (unsigned __int16 *)operator new(0x202u);
  v5 = v4;
  if ( v4 != nullptr )
  {
    memset_0(v4 + 2, 0, 0x1FEu);
    v7 = v5 + 2;
    *(_DWORD *)v5 = 33687961;
    v8 = (char *)(a2 - (char *)(v5 + 2));
    for ( i = 255; i != 0; --i )
    {
      if ( i == -2147483391 )
        break;
      v10 = *(_WORD *)((char *)v7 + (_QWORD)v8);
      if ( v10 == 0 )
        break;
      *v7++ = v10;
    }
    v11 = v7 - 1;
    if ( i != 0 )
      v11 = v7;
    *v11 = 0;
    v6 = i == 0 ? 0x8007007A : 0;
    if ( i != 0 )
    {
      v6 = CRdvVmPipeBase::Write(this, v5, v5[1]);
      if ( (v6 & 0x80000000) != 0
        && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          50,
          (unsigned int)&WPP_f31aecd9fc8c3d33f415a846b882370d_Traceguids,
          *((_QWORD *)this + 6),
          v6);
      }
    }
    else if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 49, &WPP_f31aecd9fc8c3d33f415a846b882370d_Traceguids, v6);
    }
    operator delete(v5);
  }
  else
  {
    v6 = 0x8007000E;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 48, &WPP_f31aecd9fc8c3d33f415a846b882370d_Traceguids, 2147942414LL);
    }
  }
  return v6;
}

