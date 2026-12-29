// Binary: WindowsSandbox.exe
// Group:  Sandbox/Server/ProgressWindow.c
// Functions: 7

// ==================== 0x1400101a0: Sandbox::Server::ProgressWindow::ProcessWindowMessage(HWND__ *,uint,unsigned __int64,__int64,__int64 &,ulong) ====================
__int64 __fastcall Sandbox::Server::ProgressWindow::ProcessWindowMessage(
        Sandbox::Server::ProgressWindow *this,
        HWND a2,
        unsigned __int64 a3,
        HDC a4,
        __int64 a5,
        __int64 *a6,
        unsigned int a7)
{
  unsigned int v7; // ebx
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rdx
  int *v12; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v7 = 0;
  if ( a7 == 0 )
  {
    switch ( (_DWORD)a3 )
    {
      case 0x10:
        *a6 = Sandbox::Server::ProgressWindow::OnClose(this, (unsigned int)a2, a3, (__int64)a4, v12);
        return 1;
      case 0x113:
        a7 = 1;
        v9 = Sandbox::Server::ProgressWindow::OnTimer(
               this,
               (unsigned int)a2,
               (unsigned __int64)a4,
               (__int64)a4,
               (int *)&a7);
        LOBYTE(v7) = a7 != 0;
        *a6 = v9;
        return v7;
      case 0x2E0:
        *((_DWORD *)this + 24) = 100 * WORD1(a4) / 96;
        v10 = Sandbox::Server::ProgressWindow::RedrawWindow(this);
        if ( v10 >= 0 )
        {
LABEL_15:
          *a6 = 0;
          return 1;
        }
        v11 = 159;
LABEL_14:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v11,
          (unsigned int)"windows\\containers\\disposablevm\\exe\\progresswindow.cpp",
          (const char *)(unsigned int)v10,
          (int)v12);
        goto LABEL_15;
      case 0x1A:
        if ( a4 != (HDC)42 )
          goto LABEL_15;
        v10 = Sandbox::Server::ProgressWindow::RedrawWindow(this);
        if ( v10 >= 0 )
          goto LABEL_15;
        v11 = 199;
        goto LABEL_14;
      case 0x138:
        SetBkMode(a4, 1);
        *a6 = (__int64)GetStockObject(5);
        return 1;
      default:
        break;
    }
  }
  return 0;
}

// ==================== 0x14001b8b8: Sandbox::Server::ProgressWindow::Create(void) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Sandbox::Server::ProgressWindow::Create(Sandbox::Server::ProgressWindow *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdi
  unsigned __int16 v5; // ax
  __int64 v6; // rdx
  const char *v7; // r9
  _QWORD *v8; // rdx
  int SystemMetrics; // esi
  int v10; // edi
  HMODULE ModuleHandleW; // rax
  HANDLE ImageW; // rax
  const char *v13; // r9
  HWND Window; // rax
  const char *v15; // r9
  const char *v16; // r9
  HWND v17; // rax
  const char *v18; // r9
  LPCWSTR *v19; // rax
  const char *v20; // r9
  _QWORD *v21; // rdx
  int v22; // eax
  const char *v23; // r9
  __int64 result; // rax
  int cy; // [rsp+20h] [rbp-78h]
  __int64 v26; // [rsp+60h] [rbp-38h] BYREF
  __int64 v27; // [rsp+68h] [rbp-30h] BYREF
  int X[4]; // [rsp+70h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  *(_OWORD *)X = 0;
  try
  {
    v4 = *(_QWORD *)ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>(
                      (ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *)&v26,
                      (const wchar_t *)0x61);
    if ( qword_14004F050 == 0 )
      qword_14004F050 = 0;
    v5 = ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>(
           v3,
           v2,
           (__int64)&`ATL::CWindowImpl<Sandbox::Server::ProgressWindow,ATL::CWindow,ATL::CWinTraits<1442840576,0>>::GetWndClassInfo'::`2'::wc,
           (_QWORD *)this + 8);
    ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::Create(
      (HMENU)this,
      v6,
      X,
      (const WCHAR *)(v4 & -(__int64)(v4 != 0)),
      0x80CC0000,
      0x40100u,
      nullptr,
      v5);
    v8 = (_QWORD *)(v26 - 24);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v26 - 24 + 16), 0xFFFFFFFF) <= 1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    if ( *((_QWORD *)this + 1) == 0 )
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x179,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\progresswindow.cpp",
        v7);
    SystemMetrics = GetSystemMetrics(50);
    v10 = GetSystemMetrics(49);
    ModuleHandleW = GetModuleHandleW(nullptr);
    ImageW = LoadImageW(ModuleHandleW, (LPCWSTR)0x64, 1u, v10, SystemMetrics, 0);
    if ( ImageW == nullptr )
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x184,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\progresswindow.cpp",
        v13);
    SendMessageW(*((HWND *)this + 1), 0x80u, 0, (LPARAM)ImageW);
    Window = CreateWindowExW(
               0,
               L"msctls_progress32",
               &pwszBaseUri,
               0x50000008u,
               X[0],
               X[1],
               X[2] - X[0],
               X[3] - X[1],
               *((HWND *)this + 1),
               nullptr,
               hInstance,
               nullptr);
    *((_QWORD *)this + 10) = Window;
    if ( Window == nullptr )
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x193,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\progresswindow.cpp",
        v15);
    if ( SendMessageW(Window, 0x40Au, 1u, 20) == -1 )
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x197,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\progresswindow.cpp",
        v16);
    v17 = CreateWindowExW(
            0,
            L"STATIC",
            &pwszBaseUri,
            0x50000000u,
            X[0],
            X[1],
            X[2] - X[0],
            X[3] - X[1],
            *((HWND *)this + 1),
            nullptr,
            hInstance,
            nullptr);
    *((_QWORD *)this + 9) = v17;
    if ( v17 == nullptr )
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x1A3,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\progresswindow.cpp",
        v18);
    v19 = (LPCWSTR *)ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>(
                       (ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *)&v27,
                       (const wchar_t *)0x89A);
    if ( !SetWindowTextW(*((HWND *)this + 9), *v19) )
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x1A7,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\progresswindow.cpp",
        v20);
    v21 = (_QWORD *)(v27 - 24);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v27 - 24 + 16), 0xFFFFFFFF) <= 1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v21 + 8LL))(*v21);
    *((_DWORD *)this + 24) = 100 * (unsigned int)GetDpiForWindow(*((_QWORD *)this + 1)) / 0x60;
    v22 = Sandbox::Server::ProgressWindow::RedrawWindow(this);
    if ( v22 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1AC,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\progresswindow.cpp",
        (const char *)(unsigned int)v22,
        cy);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1B0,
                           (unsigned int)"windows\\containers\\disposablevm\\exe\\progresswindow.cpp",
                           v23);
  }
  return result;
}

// ==================== 0x14001bc88: Sandbox::Server::ProgressWindow::Hide(void) ====================
__int64 __fastcall Sandbox::Server::ProgressWindow::Hide(Sandbox::Server::ProgressWindow *this)
{
  *((_BYTE *)this + 100) = 0;
  ShowWindow(*((HWND *)this + 1), 0);
  return 0;
}

// ==================== 0x14001bdb4: Sandbox::Server::ProgressWindow::OnClose(uint,unsigned __int64,__int64,int &) ====================
__int64 __fastcall Sandbox::Server::ProgressWindow::OnClose(HWND *this)
{
  int v2; // eax
  HWND Parent; // rax
  const char *v5; // r9
  __int64 v6; // rdx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+48h] [rbp+20h]

  v2 = Sandbox::Server::ProgressWindow::Hide((Sandbox::Server::ProgressWindow *)this);
  if ( v2 < 0 )
  {
    try
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x43,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\progresswindow.cpp",
        (const char *)(unsigned int)v2,
        v7);
    }
    catch ( ... )
    {
      *(_QWORD *)(v6 + 72) = (int)wil::details::in1diag3::Return_CaughtException(
                                    retaddr,
                                    (void *)0x4B,
                                    (unsigned int)"windows\\containers\\disposablevm\\exe\\progresswindow.cpp",
                                    v5);
      return v9;
    }
  }
  Parent = GetParent(*(this + 1));
  PostMessageW(Parent, 0x401u, 0, 0);
  return 0;
}

// ==================== 0x14001be28: Sandbox::Server::ProgressWindow::OnTimer(uint,unsigned __int64,__int64,int &) ====================
__int64 __fastcall Sandbox::Server::ProgressWindow::OnTimer(HWND *this, __int64 a2, UINT_PTR a3, __int64 a4, int *a5)
{
  KillTimer(*(this + 1), a3);
  if ( *((_BYTE *)this + 100) != 0 )
    ShowWindow(*(this + 1), 1);
  *a5 = 1;
  return 0;
}

// ==================== 0x14001be84: Sandbox::Server::ProgressWindow::RedrawWindow(void) ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Sandbox::Server::ProgressWindow::RedrawWindow(Sandbox::Server::ProgressWindow *this)
{
  unsigned int v2; // ebx
  unsigned int cy; // esi
  int v4; // eax
  __m128i *i; // rax
  const char *v6; // r9
  int v7; // r8d
  unsigned int v8; // r13d
  int v9; // ebx
  unsigned int v10; // r15d
  int v11; // r14d
  const char *v12; // r9
  const char *v13; // r9
  HFONT v14; // rsi
  const char *v15; // r9
  void *v16; // r12
  DWORD LastError; // ebx
  const char *v18; // r9
  int v20; // [rsp+20h] [rbp-2F8h]
  int v21; // [rsp+40h] [rbp-2D8h]
  void *Block[2]; // [rsp+48h] [rbp-2D0h] BYREF
  __int64 v23; // [rsp+58h] [rbp-2C0h]
  struct tagRECT Rect; // [rsp+60h] [rbp-2B8h] BYREF
  int pvParam; // [rsp+E0h] [rbp-238h] BYREF
  _BYTE v26[404]; // [rsp+E4h] [rbp-234h] BYREF
  LOGFONTW lf; // [rsp+278h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+0h]

  v2 = 420 * *((_DWORD *)this + 24) / 0x64u;
  cy = 220 * *((_DWORD *)this + 24) / 0x64u;
  *(__m128i *)Block = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v23 = -1;
  v4 = Sandbox::Common::SystemDisplays::Refresh((Sandbox::Common::SystemDisplays *)Block);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x10F,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\progresswindow.cpp",
      (const char *)(unsigned int)v4,
      v20);
  for ( i = (__m128i *)Block[0]; i != Block[1]; i = (__m128i *)((char *)i + 104) )
  {
    if ( (i[2].m128i_i8[4] & 1) != 0 )
      goto LABEL_7;
  }
  i = (__m128i *)Block[0];
LABEL_7:
  if ( !SetWindowPos(
          *((HWND *)this + 1),
          nullptr,
          HIDWORD(i[1].m128i_i64[0]) + (int)(HIDWORD(i[1].m128i_i64[1]) - HIDWORD(i[1].m128i_i64[0]) - v2) / 2,
          i[1].m128i_i64[1] + (int)(_mm_cvtsi128_si32(i[2]) - i[1].m128i_i64[1] - cy) / 2,
          v2,
          cy,
          4u) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x11A,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\progresswindow.cpp",
      v6);
  RedrawWindow(*((HWND *)this + 1), nullptr, nullptr, 0x101u);
  Rect = 0;
  GetClientRect(*((HWND *)this + 1), &Rect);
  v7 = *((_DWORD *)this + 24);
  v8 = 380 * v7 / 0x64u;
  v9 = (int)(v8 + Rect.right) / 2 - v8;
  v21 = v9;
  v10 = 20 * v7 / 0x64u;
  v11 = Rect.bottom - 2 * v10;
  if ( !SetWindowPos(*((HWND *)this + 10), nullptr, v9, v11, v8, v10, 0) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x12E,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\progresswindow.cpp",
      v12);
  RedrawWindow(*((HWND *)this + 10), nullptr, nullptr, 0x101u);
  memset_0(v26, 0, 0x1F4u);
  pvParam = 504;
  if ( !SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x136,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\progresswindow.cpp",
      v13);
  v14 = CreateFontIndirectW(&lf);
  v16 = *((void **)this + 11);
  if ( v16 != nullptr )
  {
    LastError = GetLastError();
    DeleteObject(v16);
    SetLastError(LastError);
    v9 = v21;
  }
  *((_QWORD *)this + 11) = v14;
  if ( v14 == nullptr )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x139,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\progresswindow.cpp",
      v15);
  SendMessageW(*((HWND *)this + 9), 0x30u, (WPARAM)v14, 1);
  if ( !SetWindowPos(*((HWND *)this + 9), nullptr, v9, v10, v8, v11 - v10, 0) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x14C,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\progresswindow.cpp",
      v18);
  RedrawWindow(*((HWND *)this + 9), nullptr, nullptr, 0x101u);
  if ( Block[0] != (void *)-1LL )
  {
    Block[1] = Block[0];
    operator delete(Block[0]);
  }
  return 0;
}

// ==================== 0x14001c34c: Sandbox::Server::ProgressWindow::Show(ulong) ====================
__int64 __fastcall Sandbox::Server::ProgressWindow::Show(Sandbox::Server::ProgressWindow *this)
{
  const char *v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_BYTE *)this + 100) = 1;
  if ( SetTimer(*((HWND *)this + 1), 0, 0x7D0u, nullptr) == 0 )
  {
    wil::details::in1diag3::Log_GetLastErrorMsg(
      retaddr,
      (void *)0x1CF,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\progresswindow.cpp",
      "Progress window timer failed to start.",
      v3);
    ShowWindow(*((HWND *)this + 1), 1);
  }
  return 0;
}

