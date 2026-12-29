// Binary: vmrdvcore.dll
// Group:  RdvVmEventMonitor.c
// Functions: 8

// ==================== 0x18004354c: RdvVmEventMonitor::~RdvVmEventMonitor(void) ====================
void __fastcall RdvVmEventMonitor::~RdvVmEventMonitor(RdvVmEventMonitor *this)
{
  *(_QWORD *)this = &CRdvVmTransactionTbl::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 1) = &RdvVmEventMonitor::`vftable'{for `CTSUnknownImpl'};
  *((_QWORD *)this + 4) = &RdvVmEventMonitor::`vftable'{for `CTSObjBase'};
  if ( (*((_DWORD *)this + 10) & 6) == 2 )
    RdvVmEventMonitor::Terminate(this);
  *((_DWORD *)this + 10) |= 8u;
  *((_QWORD *)this + 4) = &CTSObjBase::`vftable';
  *((_QWORD *)this + 1) = &CTSUnknownImpl::`vftable';
}

// ==================== 0x180043610: RdvVmEventMonitor::CreateInstance(uint,void * *,RdvVmEventMonitor * *) ====================
// Hidden C++ exception states: #wind=2
static __int64 __fastcall RdvVmEventMonitor::CreateInstance(__int64 a1, void **a2, RdvVmEventMonitor **a3)
{
  RdvVmEventMonitor *v5; // rbx
  RdvVmEventMonitor *v6; // rax
  RdvVmEventMonitor *v7; // rdi
  unsigned int v8; // edx
  int v9; // edi
  RdVhd::Uvhd::CDirectoryHelper *v10; // rcx
  __int64 v11; // rdx
  RdvVmEventMonitor *v12; // rax

  v5 = nullptr;
  v6 = (RdvVmEventMonitor *)operator new(0x50u);
  v7 = v6;
  if ( v6 == nullptr )
  {
    v9 = -2147024882;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_15:
      v12 = nullptr;
      goto LABEL_16;
    }
    v11 = 12;
    goto LABEL_12;
  }
  *((_QWORD *)v6 + 1) = &CTSUnknownImpl::`vftable';
  *((_DWORD *)v6 + 6) = 0;
  *((_QWORD *)v6 + 2) = (char *)v6 + 8;
  *((_DWORD *)v6 + 10) = 1;
  *(_QWORD *)v6 = &CRdvVmTransactionTbl::`vftable'{for `IUnknown'};
  *((_QWORD *)v6 + 1) = &RdvVmEventMonitor::`vftable'{for `CTSUnknownImpl'};
  *((_QWORD *)v6 + 4) = &RdvVmEventMonitor::`vftable'{for `CTSObjBase'};
  *((_QWORD *)v6 + 6) = 0;
  *((_DWORD *)v6 + 14) = 0;
  *((_QWORD *)v6 + 8) = 0;
  *((_DWORD *)v6 + 18) = 0;
  (*(void (__fastcall **)(RdvVmEventMonitor *))(*(_QWORD *)v6 + 8LL))(v6);
  v5 = v7;
  v9 = RdvVmEventMonitor::Initialize(v7, v8, a2);
  if ( v9 < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_13:
      if ( v5 != nullptr )
      {
        RdvVmEventMonitor::Terminate(v5);
        (*(void (__fastcall **)(RdvVmEventMonitor *))(*(_QWORD *)v5 + 16LL))(v5);
      }
      goto LABEL_15;
    }
    v11 = 11;
LABEL_12:
    WPP_SF_d(*((_QWORD *)v10 + 2), v11, &WPP_b34a46856e81362599ad67b631e875d9_Traceguids, (unsigned int)v9);
    goto LABEL_13;
  }
  v12 = v5;
LABEL_16:
  *a3 = v12;
  return (unsigned int)v9;
}

// ==================== 0x180043780: RdvVmEventMonitor::Initialize(uint,void * *) ====================
__int64 __fastcall RdvVmEventMonitor::Initialize(RdvVmEventMonitor *this, __int64 a2, void **a3)
{
  HANDLE EventW; // rax
  unsigned int v6; // edi
  void *v7; // rax
  __int64 v8; // rdx
  __int64 i; // r8

  EventW = CreateEventW(nullptr, true, false, nullptr);
  v6 = 0;
  *((_QWORD *)this + 8) = EventW;
  if ( EventW != nullptr )
  {
    *((_DWORD *)this + 14) = 3;
    v7 = operator new[](0x18u);
    *((_QWORD *)this + 6) = v7;
    if ( v7 != nullptr )
    {
      v8 = 0;
      for ( i = 2; i != 0; --i )
      {
        *(_QWORD *)(v8 * 8 + *((_QWORD *)this + 6)) = a3[v8];
        ++v8;
      }
      *(_QWORD *)(*((_QWORD *)this + 6) + 16LL) = *((_QWORD *)this + 8);
    }
    *((_DWORD *)this + 10) |= 2u;
  }
  else
  {
    v6 = 0x8007000E;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 15, &WPP_b34a46856e81362599ad67b631e875d9_Traceguids, 2147942414LL);
    }
  }
  return v6;
}

// ==================== 0x180043858: RdvVmEventMonitor::InternalWaitForMultipleObjects(uint,void * *,uint,uint &) ====================
__int64 __fastcall RdvVmEventMonitor::InternalWaitForMultipleObjects(
        RdvVmEventMonitor *this,
        __int64 a2,
        void **a3,
        DWORD a4,
        unsigned int *a5)
{
  unsigned int v8; // ebx
  HANDLE *v9; // r14
  unsigned int v10; // eax
  unsigned int i; // r8d
  __int64 v12; // rdx
  DWORD v13; // eax
  signed int LastError; // eax

  v8 = 0;
  if ( a3 != nullptr )
  {
    v9 = (HANDLE *)operator new[](saturated_mul((unsigned int)(*((_DWORD *)this + 14) + 1), 8u));
    if ( v9 != nullptr )
    {
      v10 = *((_DWORD *)this + 14);
      for ( i = 0; i < v10; v10 = *((_DWORD *)this + 14) )
      {
        v12 = i++;
        v9[v12] = *(HANDLE *)(*((_QWORD *)this + 6) + 8 * v12);
      }
      v9[v10] = *a3;
      v13 = WaitForMultipleObjects(*((_DWORD *)this + 14) + 1, v9, false, a4);
      if ( v13 != 0 )
      {
        switch ( v13 )
        {
          case 1u:
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 28, &WPP_b34a46856e81362599ad67b631e875d9_Traceguids, v13);
            }
            v8 = 0x800704CA;
            break;
          case 2u:
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 29, &WPP_b34a46856e81362599ad67b631e875d9_Traceguids, v13);
            }
            v8 = 0x800700F0;
            break;
          case 0x102u:
            v8 = 0x80070102;
            break;
          case 0xFFFFFFFF:
            LastError = GetLastError();
            if ( LastError > 0 )
              v8 = (unsigned __int16)LastError | 0x80070000;
            else
              v8 = LastError;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 30, &WPP_b34a46856e81362599ad67b631e875d9_Traceguids, v8);
            }
            break;
          default:
            *a5 = v13 - *((_DWORD *)this + 14) - 1;
            break;
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 27, &WPP_b34a46856e81362599ad67b631e875d9_Traceguids, v13);
        }
        v8 = 0x8007050B;
      }
      operator delete[](v9);
    }
    else
    {
      v8 = 0x8007000E;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          26,
          &WPP_b34a46856e81362599ad67b631e875d9_Traceguids,
          2147942414LL);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v8;
}

// ==================== 0x180043ad0: RdvVmEventMonitor::MsgWaitForMultipleObjects(HWND__ *,void *) ====================
__int64 __fastcall RdvVmEventMonitor::MsgWaitForMultipleObjects(RdvVmEventMonitor *this, HWND a2, void *a3)
{
  unsigned __int64 v5; // rax
  unsigned int v6; // ebx
  HANDLE *v7; // r14
  unsigned int v8; // edi
  unsigned int i; // r8d
  __int64 v10; // rdx
  DWORD v11; // eax
  MSG Msg; // [rsp+30h] [rbp-48h] BYREF

  memset(&Msg, 0, sizeof(Msg));
  v5 = 8LL * (unsigned int)(*((_DWORD *)this + 14) + 1);
  if ( !is_mul_ok((unsigned int)(*((_DWORD *)this + 14) + 1), 8u) )
    v5 = -1;
  v6 = 0;
  v7 = (HANDLE *)operator new[](v5);
  if ( v7 != nullptr )
  {
    v8 = *((_DWORD *)this + 14);
    for ( i = 0; i < v8; v8 = *((_DWORD *)this + 14) )
    {
      v10 = i++;
      v7[v10] = *(HANDLE *)(*((_QWORD *)this + 6) + 8 * v10);
    }
    v7[i] = a3;
    while ( 1 )
    {
      v11 = MsgWaitForMultipleObjects(*((_DWORD *)this + 14) + 1, v7, false, 0xFFFFFFFF, 0x1DFFu);
      if ( v11 == 0 )
      {
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 37, &WPP_b34a46856e81362599ad67b631e875d9_Traceguids, v11);
        }
        v6 = 0x8007050B;
        goto LABEL_26;
      }
      if ( v11 == 1 )
        break;
      if ( v11 == 2 )
      {
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 39, &WPP_b34a46856e81362599ad67b631e875d9_Traceguids, 2);
        }
        v6 = 0x800700F0;
        goto LABEL_26;
      }
      if ( v8 == v11 )
      {
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 40, &WPP_b34a46856e81362599ad67b631e875d9_Traceguids, v11);
        }
        goto LABEL_26;
      }
      while ( PeekMessageW(&Msg, nullptr, 0, 0, 1u) )
      {
        TranslateMessage(&Msg);
        DispatchMessageW(&Msg);
      }
    }
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 38, &WPP_b34a46856e81362599ad67b631e875d9_Traceguids, 1);
    }
    v6 = 0x800704CA;
LABEL_26:
    operator delete[](v7);
  }
  else
  {
    v6 = 0x8007000E;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 36, &WPP_b34a46856e81362599ad67b631e875d9_Traceguids, 2147942414LL);
    }
  }
  return v6;
}

// ==================== 0x180043d68: RdvVmEventMonitor::Terminate(void) ====================
__int64 __fastcall RdvVmEventMonitor::Terminate(RdvVmEventMonitor *this)
{
  HANDLE *v2; // rdi
  void *v3; // rcx

  v2 = (HANDLE *)((char *)this + 64);
  if ( *((_DWORD *)this + 18) == 0 )
  {
    SetEvent(*v2);
    *((_DWORD *)this + 18) = 1;
  }
  if ( *v2 != nullptr )
  {
    CloseHandle(*v2);
    *v2 = nullptr;
  }
  v3 = *((void **)this + 6);
  if ( v3 != nullptr )
  {
    operator delete[](v3);
    *((_QWORD *)this + 6) = 0;
  }
  *((_DWORD *)this + 10) |= 4u;
  return 0;
}

// ==================== 0x180043de0: RdvVmEventMonitor::WaitForSingleObject(void *,uint) ====================
__int64 __fastcall RdvVmEventMonitor::WaitForSingleObject(RdvVmEventMonitor *this, void *a2, DWORD a3)
{
  int v3; // ebx
  void *v5; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v6; // [rsp+58h] [rbp+20h] BYREF

  v5 = a2;
  v6 = 0;
  v3 = RdvVmEventMonitor::InternalWaitForMultipleObjects(this, (__int64)a2, &v5, a3, &v6);
  if ( v3 < 0
    && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      32,
      &WPP_b34a46856e81362599ad67b631e875d9_Traceguids,
      (unsigned int)v3);
  }
  return (unsigned int)v3;
}

// ==================== 0x180043e54: RdvVmEventMonitor::WaitForTimeout(uint) ====================
__int64 __fastcall RdvVmEventMonitor::WaitForTimeout(RdvVmEventMonitor *this, DWORD a2)
{
  __int64 v4; // rdx
  void *v5; // rdi
  unsigned int v6; // ebx
  unsigned int v8; // [rsp+60h] [rbp+18h] BYREF
  void *EventW; // [rsp+68h] [rbp+20h] BYREF

  v8 = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v5 = EventW;
  if ( EventW != nullptr )
  {
    v6 = RdvVmEventMonitor::InternalWaitForMultipleObjects(this, v4, &EventW, a2, &v8);
    if ( v6 == -2147024638 )
      v6 = 0;
  }
  else
  {
    v6 = 0x8007000E;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 34, &WPP_b34a46856e81362599ad67b631e875d9_Traceguids, 2147942414LL);
    }
  }
  if ( v5 != nullptr )
    CloseHandle(v5);
  return v6;
}

