// Binary: vmrdvcore.dll
// Group:  CRdvVmChannelIo.c
// Functions: 10

// ==================== 0x18003ed30: CRdvVmChannelIo::Release(void) ====================
unsigned int __fastcall CRdvVmChannelIo::Release(CRdvVmChannelIo *this)
{
  return (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
}

// ==================== 0x180047efc: CRdvVmChannelIo::~CRdvVmChannelIo(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall CRdvVmChannelIo::~CRdvVmChannelIo(CRdvVmChannelIo *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CRdvVmTransactionTbl::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 1) = &CRdvVmChannelIo::`vftable'{for `CTSUnknownImpl'};
  *((_QWORD *)this + 4) = &CRdvVmChannelIo::`vftable'{for `CTSObjBase'};
  if ( (*((_DWORD *)this + 10) & 6) == 2 )
    CRdvVmChannelIo::Terminate(this);
  v2 = *((_QWORD *)this + 7);
  if ( v2 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  *((_QWORD *)this + 4) = &CTSObjBase::`vftable';
  *((_DWORD *)this + 10) |= 8u;
  *((_QWORD *)this + 1) = &CTSUnknownImpl::`vftable';
}

// ==================== 0x180048010: CRdvVmChannelIo::Close(void *) ====================
__int64 __fastcall CRdvVmChannelIo::Close(CRdvVmChannelIo *this, void *a2)
{
  int v4; // esi
  struct _RTL_CRITICAL_SECTION *v5; // rbx
  char v6; // di
  char v7; // di

  v4 = -2147467259;
  v5 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 72);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  EnterCriticalSection(v5);
  v6 = *((_BYTE *)this + 64);
  LeaveCriticalSection(v5);
  if ( (v6 & 2) != 0 || (EnterCriticalSection(v5), v7 = *((_BYTE *)this + 64), LeaveCriticalSection(v5), (v7 & 1) != 0) )
  {
    EnterCriticalSection(v5);
    *((_BYTE *)this + 64) |= 4u;
    LeaveCriticalSection(v5);
    v4 = 0;
  }
  LeaveCriticalSection(v5);
  if ( v4 >= 0 )
  {
    v4 = CRdvVmChannelIo::IoCancel(this, a2);
    if ( v4 >= 0 )
    {
      EnterCriticalSection(v5);
      EnterCriticalSection(v5);
      *((_BYTE *)this + 64) = 0;
      LeaveCriticalSection(v5);
      LeaveCriticalSection(v5);
    }
    else if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        42,
        &WPP_bb1a188930bb3678a5d09e31854a3fd2_Traceguids,
        (unsigned int)v4);
    }
  }
  return (unsigned int)v4;
}

// ==================== 0x180048180: CRdvVmChannelIo::CreateInstance(RdvVmEventMonitor *,CRdvVmChannelIo * *) ====================
// Hidden C++ exception states: #wind=2
static __int64 __fastcall CRdvVmChannelIo::CreateInstance(RdvVmEventMonitor *a1, CRdvVmChannelIo **a2)
{
  CRdvVmChannelIo *v4; // rax
  CRdvVmChannelIo *v5; // rdi
  char *v6; // rax
  __int64 v7; // rcx
  HMODULE LibraryW; // rax
  unsigned int v9; // esi

  v4 = (CRdvVmChannelIo *)operator new(0x80u);
  v5 = v4;
  if ( v4 != nullptr )
  {
    v6 = (char *)v4 + 8;
    *(_QWORD *)v6 = &CTSUnknownImpl::`vftable';
    *((_DWORD *)v6 + 4) = 0;
    *((_QWORD *)v6 + 1) = v6;
    *((_DWORD *)v5 + 10) = 1;
    *(_QWORD *)v5 = &CRdvVmTransactionTbl::`vftable'{for `IUnknown'};
    *(_QWORD *)v6 = &CRdvVmChannelIo::`vftable'{for `CTSUnknownImpl'};
    *((_QWORD *)v5 + 4) = &CRdvVmChannelIo::`vftable'{for `CTSObjBase'};
    *((_DWORD *)v5 + 12) = 0;
    *((_QWORD *)v5 + 7) = 0;
    *((_BYTE *)v5 + 64) = 0;
    *((_QWORD *)v5 + 14) = 0;
    *((_QWORD *)v5 + 15) = 0;
    (*(void (__fastcall **)(CRdvVmChannelIo *))(*(_QWORD *)v5 + 8LL))(v5);
    if ( *((RdvVmEventMonitor **)v5 + 7) != a1 )
    {
      if ( a1 != nullptr )
        (*(void (__fastcall **)(RdvVmEventMonitor *))(*(_QWORD *)a1 + 8LL))(a1);
      v7 = *((_QWORD *)v5 + 7);
      if ( v7 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      *((_QWORD *)v5 + 7) = a1;
    }
    InitializeCriticalSection((LPCRITICAL_SECTION)((char *)v5 + 72));
    LibraryW = LoadLibraryW(L"kernel32.dll");
    *((_QWORD *)v5 + 14) = LibraryW;
    if ( LibraryW != nullptr )
      *((_QWORD *)v5 + 15) = GetProcAddress(LibraryW, "CancelIoEx");
    *((_DWORD *)v5 + 10) |= 2u;
    v9 = 0;
  }
  else
  {
    v9 = 0x8007000E;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 23, &WPP_bb1a188930bb3678a5d09e31854a3fd2_Traceguids, 2147942414LL);
    }
    v5 = nullptr;
  }
  *a2 = v5;
  return v9;
}

// ==================== 0x180048310: CRdvVmChannelIo::FlagSetting(tagRDVVM_FLAG_SETTING,uchar) ====================
__int64 __fastcall CRdvVmChannelIo::FlagSetting(CRdvVmChannelIo *this, enum tagRDVVM_FLAG_SETTING a2, char a3)
{
  unsigned int v5; // esi

  v5 = 1;
  switch ( a2 )
  {
    case 0:
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
      v5 = (unsigned __int8)(a3 & *((_BYTE *)this + 64));
      goto LABEL_11;
    case 1:
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
      *((_BYTE *)this + 64) &= ~a3;
      goto LABEL_11;
    case 2:
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
      *((_BYTE *)this + 64) |= a3;
      goto LABEL_11;
    case 3:
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
      *((_BYTE *)this + 64) = 0;
LABEL_11:
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
      return v5;
    case 4:
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
      *((_BYTE *)this + 64) = 0;
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
      return 0;
    default:
      return v5;
  }
}

// ==================== 0x180048400: CRdvVmChannelIo::IoCancel(void *) ====================
__int64 __fastcall CRdvVmChannelIo::IoCancel(CRdvVmChannelIo *this, char *a2)
{
  unsigned int v2; // edi
  DWORD v5; // r14d
  unsigned int v6; // r15d
  void (__fastcall *v7)(char *, _QWORD); // rax
  __int64 v8; // r9
  RdVhd::Uvhd::CDirectoryHelper *v9; // rcx
  __int64 v10; // rdx

  v2 = 0;
  v5 = 5;
  v6 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v8 = 2147549183LL;
    v2 = 0x8000FFFF;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 36;
      goto LABEL_26;
    }
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)this + 12, 0x80000000);
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 37, &WPP_bb1a188930bb3678a5d09e31854a3fd2_Traceguids);
    }
    v7 = *((void (__fastcall **)(char *, _QWORD))this + 15);
    if ( v7 != nullptr )
      v7(a2, 0);
    while ( (*((_DWORD *)this + 12) & 0x7FFFFFFF) != 0 && v6 < 0xBB8 )
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          38,
          &WPP_bb1a188930bb3678a5d09e31854a3fd2_Traceguids,
          *((_DWORD *)this + 12) & 0x7FFFFFFF);
      }
      Sleep(v5);
      v6 += v5;
      v5 *= 2;
    }
    if ( (*((_DWORD *)this + 12) & 0x7FFFFFFF) == 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)this + 12, 0x7FFFFFFFu);
      return v2;
    }
    v8 = 2147942658LL;
    v2 = 0x80070102;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 39;
LABEL_26:
      WPP_SF_d(*((_QWORD *)v9 + 2), v10, &WPP_bb1a188930bb3678a5d09e31854a3fd2_Traceguids, v8);
    }
  }
  return v2;
}

// ==================== 0x180048580: CRdvVmChannelIo::IoStart(ulong) ====================
__int64 __fastcall CRdvVmChannelIo::IoStart(CRdvVmChannelIo *this)
{
  struct _RTL_CRITICAL_SECTION *v1; // rbx
  char v3; // di
  char v4; // di
  __int64 v5; // r9
  unsigned int v6; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  __int64 v8; // rdx
  char v9; // di
  signed __int32 v10; // edx

  v1 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 72);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  v3 = *((_BYTE *)this + 64);
  LeaveCriticalSection(v1);
  if ( (v3 & 2) != 0 || (EnterCriticalSection(v1), v4 = *((_BYTE *)this + 64), LeaveCriticalSection(v1), (v4 & 1) != 0) )
  {
    EnterCriticalSection(v1);
    v9 = *((_BYTE *)this + 64);
    LeaveCriticalSection(v1);
    if ( (v9 & 4) != 0 )
    {
      v5 = 2147943517LL;
      v6 = 0x8007045D;
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 32;
        goto LABEL_20;
      }
    }
    else
    {
      v6 = 0;
      while ( 1 )
      {
        v10 = *((_DWORD *)this + 12);
        if ( v10 < 0 )
          break;
        if ( v10 == _InterlockedCompareExchange((volatile signed __int32 *)this + 12, v10 + 1, v10) )
          return v6;
      }
      v6 = 0x8007050B;
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 33;
        v5 = 2147943691LL;
        goto LABEL_20;
      }
    }
  }
  else
  {
    v5 = 2147943517LL;
    v6 = 0x8007045D;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 31;
LABEL_20:
      WPP_SF_d(*((_QWORD *)v7 + 2), v8, &WPP_bb1a188930bb3678a5d09e31854a3fd2_Traceguids, v5);
    }
  }
  return v6;
}

// ==================== 0x180048800: CRdvVmChannelIo::Read(void *,ulong,void *,uint,ulong &,uint) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall CRdvVmChannelIo::Read(
        CRdvVmChannelIo *this,
        char *hFile,
        __int64 a3,
        void *a4,
        unsigned int a5,
        unsigned int *lpNumberOfBytesRead)
{
  int v9; // esi
  RdVhd::Uvhd::CDirectoryHelper *v10; // rcx
  __int64 v11; // rdx
  char v12; // di
  char v13; // di
  BOOL v14; // edi
  signed int LastError; // eax
  signed int v16; // eax
  struct _OVERLAPPED Overlapped; // [rsp+38h] [rbp-28h] BYREF
  int v19; // [rsp+58h] [rbp-8h]

  v19 = 0;
  memset(&Overlapped, 0, sizeof(Overlapped));
  v9 = CRdvVmOverlapped::Renew((CRdvVmOverlapped *)&Overlapped);
  if ( v9 < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = 51;
LABEL_6:
      WPP_SF_d(*((_QWORD *)v10 + 2), v11, &WPP_bb1a188930bb3678a5d09e31854a3fd2_Traceguids, (unsigned int)v9);
      goto LABEL_35;
    }
    goto LABEL_35;
  }
  v9 = CRdvVmChannelIo::IoStart(this);
  if ( v9 >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
    v12 = *((_BYTE *)this + 64);
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
    if ( (v12 & 2) == 0
      || (EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72)),
          v13 = *((_BYTE *)this + 64),
          LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 72)),
          (v13 & 4) != 0) )
    {
      v9 = -2147024875;
    }
    else if ( (unsigned __int64)(hFile - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      v9 = -2147024890;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          53,
          &WPP_bb1a188930bb3678a5d09e31854a3fd2_Traceguids,
          2147942406LL);
      }
    }
    else
    {
      v14 = ReadFile(hFile, a4, 0x4000u, lpNumberOfBytesRead, &Overlapped);
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
      if ( v14 )
        goto LABEL_34;
      LastError = GetLastError();
      v9 = LastError;
      if ( LastError > 0 )
        v9 = (unsigned __int16)LastError | 0x80070000;
      if ( v9 != -2147023899 )
        goto LABEL_34;
      v9 = RdvVmEventMonitor::WaitForSingleObject(*((RdvVmEventMonitor **)this + 7), Overlapped.hEvent, 0xFFFFFFFF);
      if ( v9 >= 0 )
      {
        if ( !GetOverlappedResult(Overlapped.hEvent, &Overlapped, lpNumberOfBytesRead, false) )
        {
          v16 = GetLastError();
          v9 = v16;
          if ( v16 > 0 )
            v9 = (unsigned __int16)v16 | 0x80070000;
        }
        goto LABEL_34;
      }
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 54, &WPP_bb1a188930bb3678a5d09e31854a3fd2_Traceguids);
      }
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
      CRdvVmOverlapped::OverlappedCancel(&Overlapped, hFile);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
LABEL_34:
    _InterlockedDecrement((volatile signed __int32 *)this + 12);
    goto LABEL_35;
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v11 = 52;
    goto LABEL_6;
  }
LABEL_35:
  CRdvVmOverlapped::~CRdvVmOverlapped((CRdvVmOverlapped *)&Overlapped);
  return (unsigned int)v9;
}

// ==================== 0x180048b98: CRdvVmChannelIo::Terminate(void) ====================
__int64 __fastcall CRdvVmChannelIo::Terminate(CRdvVmChannelIo *this)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v3; // rcx
  HMODULE v4; // rcx

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 72);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  LeaveCriticalSection(v2);
  v3 = *((_QWORD *)this + 7);
  if ( v3 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    *((_QWORD *)this + 7) = 0;
  }
  v4 = *((HMODULE *)this + 14);
  if ( v4 != nullptr )
  {
    FreeLibrary(v4);
    *((_QWORD *)this + 14) = 0;
  }
  DeleteCriticalSection(v2);
  *((_DWORD *)this + 10) |= 4u;
  return 0;
}

// ==================== 0x180048c24: CRdvVmChannelIo::Write(void *,ulong,void const *,uint,ulong &,uint) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall CRdvVmChannelIo::Write(
        CRdvVmChannelIo *this,
        char *hFile,
        __int64 a3,
        const void *a4,
        DWORD nNumberOfBytesToWrite,
        unsigned int *lpNumberOfBytesWritten)
{
  int v8; // esi
  RdVhd::Uvhd::CDirectoryHelper *v9; // rcx
  __int64 v10; // rdx
  char v11; // di
  char v12; // di
  BOOL v13; // edi
  signed int LastError; // eax
  signed int v15; // eax
  struct _OVERLAPPED Overlapped; // [rsp+38h] [rbp-28h] BYREF
  int v18; // [rsp+58h] [rbp-8h]

  v18 = 0;
  memset(&Overlapped, 0, sizeof(Overlapped));
  v8 = CRdvVmOverlapped::Renew((CRdvVmOverlapped *)&Overlapped);
  if ( v8 < 0 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 45;
LABEL_6:
      WPP_SF_d(*((_QWORD *)v9 + 2), v10, &WPP_bb1a188930bb3678a5d09e31854a3fd2_Traceguids, (unsigned int)v8);
      goto LABEL_36;
    }
    goto LABEL_36;
  }
  v8 = CRdvVmChannelIo::IoStart(this);
  if ( v8 >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
    v11 = *((_BYTE *)this + 64);
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
    if ( (v11 & 2) == 0
      || (EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72)),
          v12 = *((_BYTE *)this + 64),
          LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 72)),
          (v12 & 4) != 0) )
    {
      v8 = -2147024875;
    }
    else if ( (unsigned __int64)(hFile - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      v8 = -2147024890;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          47,
          &WPP_bb1a188930bb3678a5d09e31854a3fd2_Traceguids,
          2147942406LL);
      }
    }
    else
    {
      v13 = WriteFile(hFile, a4, nNumberOfBytesToWrite, lpNumberOfBytesWritten, &Overlapped);
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
      if ( v13 )
        goto LABEL_35;
      LastError = GetLastError();
      v8 = LastError;
      if ( LastError > 0 )
        v8 = (unsigned __int16)LastError | 0x80070000;
      if ( v8 != -2147023899 )
        goto LABEL_35;
      v8 = RdvVmEventMonitor::WaitForSingleObject(*((RdvVmEventMonitor **)this + 7), Overlapped.hEvent, 0xFFFFFFFF);
      if ( v8 >= 0 )
      {
        if ( !GetOverlappedResult(Overlapped.hEvent, &Overlapped, lpNumberOfBytesWritten, false)
          || nNumberOfBytesToWrite != *lpNumberOfBytesWritten )
        {
          v15 = GetLastError();
          v8 = v15;
          if ( v15 > 0 )
            v8 = (unsigned __int16)v15 | 0x80070000;
        }
        goto LABEL_35;
      }
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 48, &WPP_bb1a188930bb3678a5d09e31854a3fd2_Traceguids);
      }
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
      CRdvVmOverlapped::OverlappedCancel(&Overlapped, hFile);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
LABEL_35:
    _InterlockedDecrement((volatile signed __int32 *)this + 12);
    goto LABEL_36;
  }
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v10 = 46;
    goto LABEL_6;
  }
LABEL_36:
  CRdvVmOverlapped::~CRdvVmOverlapped((CRdvVmOverlapped *)&Overlapped);
  return (unsigned int)v8;
}

