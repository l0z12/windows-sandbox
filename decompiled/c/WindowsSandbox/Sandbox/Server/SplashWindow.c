// Binary: WindowsSandbox.exe
// Group:  Sandbox/Server/SplashWindow.c
// Functions: 4

// ==================== 0x14000c5b0: Sandbox::Server::SplashWindow::~SplashWindow(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Sandbox::Server::SplashWindow::~SplashWindow(Sandbox::Server::SplashWindow *this)
{
  void **v2; // rdi
  _WORD *v3; // rax
  _DWORD *v4; // rcx
  AtlThunkData_t *v5; // rcx

  *(_QWORD *)this = &Sandbox::Server::SplashWindow::`vftable';
  v2 = (void **)((char *)this + 96);
  if ( *((_BYTE *)this + 89) != 0 )
  {
    *((_BYTE *)this + 89) = 0;
    v3 = *v2;
    *((_QWORD *)this + 13) = *((_QWORD *)this + 12);
    *v3 = 0;
    v4 = (_DWORD *)((char *)this + 128);
    *v4 = 1;
    WakeByAddressAll(v4);
  }
  DeleteObject(*((HGDIOBJ *)this + 9));
  if ( *v2 != v2 + 2 )
    operator delete(*v2);
  v5 = *((AtlThunkData_t **)this + 5);
  if ( v5 != nullptr )
    AtlThunk_FreeData(v5);
}

// ==================== 0x1400102d0: Sandbox::Server::SplashWindow::ProcessWindowMessage(HWND__ *,uint,unsigned __int64,__int64,__int64 &,ulong) ====================
__int64 __fastcall Sandbox::Server::SplashWindow::ProcessWindowMessage(
        Sandbox::Server::SplashWindow *this,
        HWND a2,
        int a3,
        UINT_PTR a4,
        __int64 a5,
        __int64 *a6,
        unsigned int CompareAddress)
{
  __int64 v7; // rbx
  HWND Parent; // rax
  const char *v10; // r9
  int v11; // edx
  int fixed; // eax
  const char *v14; // r9
  __int64 v15; // rdx
  _DWORD *v16; // rsi
  const char *v17; // r9
  int v18; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v7 = 0;
  if ( CompareAddress == 0 )
  {
    switch ( a3 )
    {
      case 16:
        Parent = GetParent(*((HWND *)this + 1));
        if ( !PostMessageW(Parent, 0x43Cu, 0, 0) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x45,
            (unsigned int)"windows\\containers\\disposablevm\\exe\\splashwindow.cpp",
            v10);
        *((_BYTE *)this + 88) = 0;
        v11 = 0;
LABEL_6:
        ShowWindow(*((HWND *)this + 1), v11);
        goto LABEL_7;
      case 275:
        KillTimer(*((HWND *)this + 1), a4);
        if ( *((_BYTE *)this + 88) == 0 )
          goto LABEL_7;
        v11 = 1;
        goto LABEL_6;
      case 736:
        *((_DWORD *)this + 20) = 100 * WORD1(a4) / 96;
        fixed = Sandbox::Server::SplashWindow::FixWindowDpi(this);
        if ( fixed < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xEE,
            (unsigned int)"windows\\containers\\disposablevm\\exe\\splashwindow.cpp",
            (const char *)(unsigned int)fixed,
            v18);
        goto LABEL_7;
      case 17:
        if ( *((_BYTE *)this + 89) == 0 )
        {
          v7 = 1;
          goto LABEL_7;
        }
        if ( ShutdownBlockReasonCreate(*((HWND *)this + 1), *((LPCWSTR *)this + 12)) )
        {
LABEL_7:
          *a6 = v7;
          return 1;
        }
        v15 = 110;
LABEL_18:
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)v15,
          (unsigned int)"windows\\containers\\disposablevm\\exe\\splashwindow.cpp",
          v14);
        goto LABEL_7;
      case 22:
        if ( *((_BYTE *)this + 89) == 0 )
          goto LABEL_7;
        v16 = (_DWORD *)((char *)this + 128);
        while ( *v16 == 0 )
        {
          CompareAddress = 0;
          if ( !WaitOnAddress(v16, &CompareAddress, 4u, 0xFFFFFFFF) )
          {
            if ( GetLastError() != 1460 )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0xBF6,
                (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/resource.h",
                v17);
            break;
          }
        }
        if ( ShutdownBlockReasonDestroy(*((HWND *)this + 1)) )
          goto LABEL_7;
        v15 = 153;
        goto LABEL_18;
      default:
        break;
    }
  }
  return 0;
}

// ==================== 0x14001dc10: Sandbox::Server::SplashWindow::FixWindowDpi(void) ====================
__int64 __fastcall Sandbox::Server::SplashWindow::FixWindowDpi(Sandbox::Server::SplashWindow *this)
{
  unsigned int v1; // edx
  unsigned int v3; // kr08_4
  unsigned int v4; // esi
  unsigned int cy; // r14d
  int v6; // eax
  unsigned int LastError; // ebx
  int v9; // eax
  __m128i *i; // rax
  __m128i v11; // xmm3
  const char *v12; // r9
  int v13; // [rsp+20h] [rbp-79h]
  void *Block[2]; // [rsp+40h] [rbp-59h] BYREF
  __int64 v15; // [rsp+50h] [rbp-49h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v1 = 620 * *((_DWORD *)this + 20);
  v15 = -1;
  *(__m128i *)Block = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v3 = v1;
  v4 = v1 / 0x64;
  cy = 300 * *((_DWORD *)this + 20) / 0x64u;
  v6 = Sandbox::Common::SystemDisplays::Refresh((Sandbox::Common::SystemDisplays *)Block);
  LastError = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFE,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\splashwindow.cpp",
      (const char *)(unsigned int)v6,
      v13);
LABEL_3:
    if ( Block[0] != (void *)-1LL )
    {
      Block[1] = Block[0];
      operator delete(Block[0]);
    }
    return LastError;
  }
  v9 = *((_DWORD *)this + 21);
  if ( v9 != 0 )
  {
    i = (__m128i *)((char *)Block[0] + 104 * (unsigned int)(v9 - 1));
  }
  else
  {
    for ( i = (__m128i *)Block[0]; i != Block[1]; i = (__m128i *)((char *)i + 104) )
    {
      if ( (i[2].m128i_i8[4] & 1) != 0 )
        goto LABEL_13;
    }
    i = (__m128i *)Block[0];
  }
LABEL_13:
  v11 = i[1];
  if ( !SetWindowPos(
          *((HWND *)this + 1),
          nullptr,
          (int)(_mm_srli_si128(v11, 8).m128i_i32[1] - v11.m128i_i32[1] - v4) / 2 + v11.m128i_i32[1],
          v11.m128i_i32[2] + (int)(i[2].m128i_i32[0] - v11.m128i_i32[2] - cy) / 2,
          v3 / 0x64,
          cy,
          4u) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x10E,
                  (unsigned int)"windows\\containers\\disposablevm\\exe\\splashwindow.cpp",
                  v12);
    goto LABEL_3;
  }
  RedrawWindow(*((HWND *)this + 1), nullptr, nullptr, 0x101u);
  if ( Block[0] != (void *)-1LL )
  {
    Block[1] = Block[0];
    operator delete(Block[0]);
  }
  return 0;
}

// ==================== 0x14001ddd8: Sandbox::Server::SplashWindow::Show(ulong) ====================
__int64 __fastcall Sandbox::Server::SplashWindow::Show(Sandbox::Server::SplashWindow *this, UINT a2)
{
  signed int LastError; // eax
  const char *v5; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *((_BYTE *)this + 88) = 1;
  if ( SetTimer(*((HWND *)this + 1), 0, a2, nullptr) == 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0x168,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\splashwindow.cpp",
      (const char *)(unsigned int)LastError,
      (int)"Splash window timer failed to start.",
      v5);
    ShowWindow(*((HWND *)this + 1), 1);
  }
  return 0;
}

