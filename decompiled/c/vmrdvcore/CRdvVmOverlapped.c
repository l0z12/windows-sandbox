// Binary: vmrdvcore.dll
// Group:  CRdvVmOverlapped.c
// Functions: 3

// ==================== 0x180047f74: CRdvVmOverlapped::~CRdvVmOverlapped(void) ====================
void __fastcall CRdvVmOverlapped::~CRdvVmOverlapped(CRdvVmOverlapped *this)
{
  void *v2; // rcx

  v2 = *((void **)this + 3);
  if ( v2 != nullptr )
  {
    CloseHandle(v2);
    *((_QWORD *)this + 3) = 0;
  }
}

// ==================== 0x1800486ec: CRdvVmOverlapped::OverlappedCancel(void *) ====================
__int64 __fastcall CRdvVmOverlapped::OverlappedCancel(LPOVERLAPPED lpOverlapped, HANDLE hFile)
{
  signed int LastError; // eax
  unsigned int v5; // ebx
  signed int v6; // eax
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  __int64 v8; // rdx
  DWORD NumberOfBytesTransferred; // [rsp+40h] [rbp+18h] BYREF

  NumberOfBytesTransferred = 0;
  LastError = GetLastError();
  v5 = LastError;
  if ( LastError > 0 )
    v5 = (unsigned __int16)LastError | 0x80070000;
  if ( CancelIo(hFile) )
  {
    if ( !GetOverlappedResult(lpOverlapped->hEvent, lpOverlapped, &NumberOfBytesTransferred, true) )
    {
      v6 = GetLastError();
      if ( v6 > 0 )
        v6 = (unsigned __int16)v6 | 0x80070000;
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 19;
        goto LABEL_17;
      }
    }
  }
  else
  {
    v6 = GetLastError();
    if ( v6 > 0 )
      v6 = (unsigned __int16)v6 | 0x80070000;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 18;
LABEL_17:
      WPP_SF_d(*((_QWORD *)v7 + 2), v8, &WPP_bb1a188930bb3678a5d09e31854a3fd2_Traceguids, (unsigned int)v6);
    }
  }
  return v5;
}

// ==================== 0x180048aec: CRdvVmOverlapped::Renew(void) ====================
__int64 __fastcall CRdvVmOverlapped::Renew(CRdvVmOverlapped *this)
{
  unsigned int v2; // ebx
  void *v3; // rcx
  HANDLE EventW; // rax

  v2 = 0;
  if ( *((_DWORD *)this + 8) != 0 )
  {
    v3 = *((void **)this + 3);
    if ( v3 != nullptr )
      CloseHandle(v3);
  }
  *(_OWORD *)this = 0;
  *((_OWORD *)this + 1) = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  *((_QWORD *)this + 3) = EventW;
  if ( EventW != nullptr )
  {
    *((_DWORD *)this + 8) = 1;
  }
  else
  {
    v2 = 0x8007000E;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 11, &WPP_bb1a188930bb3678a5d09e31854a3fd2_Traceguids, 2147942414LL);
    }
  }
  return v2;
}

