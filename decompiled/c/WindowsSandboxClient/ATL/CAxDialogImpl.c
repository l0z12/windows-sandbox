// Binary: WindowsSandboxClient.exe
// Group:  ATL/CAxDialogImpl.c
// Functions: 3

// ==================== 0x14000d990: ATL::CAxDialogImpl<Sandbox::Client::RemoteSession,ATL::CWindow>::CreateActiveXControls(uint) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall ATL::CAxDialogImpl<Sandbox::Client::RemoteSession,ATL::CWindow>::CreateActiveXControls(
        HWND *this,
        unsigned __int16 a2)
{
  const WCHAR *v3; // rbx
  HRSRC ResourceW; // rax
  unsigned __int16 *v5; // rdi
  signed int inited; // r14d
  HGLOBAL Resource; // rax
  HRSRC v8; // rax
  HGLOBAL v9; // rax
  const DLGTEMPLATE *v10; // rax
  __int16 style_high; // r12
  unsigned __int16 *p_cy; // rcx
  unsigned __int16 v13; // r13
  DLGITEMTEMPLATE *FirstDlgItem; // rsi
  HWND Window; // rbx
  unsigned __int16 v16; // r11
  int id; // r10d
  DLGITEMTEMPLATE *v18; // rax
  DLGITEMTEMPLATE *v19; // r15
  DLGITEMTEMPLATE *v20; // r13
  const void *v21; // r14
  unsigned __int16 *v22; // rcx
  __int64 v23; // rdx
  unsigned int v24; // eax
  IStream *v25; // rcx
  unsigned int v26; // edi
  HGLOBAL v27; // rax
  void *v28; // rbx
  void *v29; // rax
  errno_t v30; // eax
  wchar_t *v31; // rdi
  __int16 *p_cx; // rax
  const wchar_t *v33; // r14
  __int16 x; // cx
  int v35; // r9d
  __int16 *v36; // rcx
  __int16 y; // dx
  HMENU hMenu; // rcx
  DWORD dwExtendedStyle; // r13d
  _DWORD *p_x; // r9
  IUnknown **v41; // r9
  __int16 style; // ax
  __int16 v43; // ax
  unsigned __int16 v44; // ax
  __int16 v46; // [rsp+60h] [rbp-39h]
  unsigned __int16 v47; // [rsp+62h] [rbp-37h]
  LPSTREAM ppstm; // [rsp+68h] [rbp-31h] BYREF
  HWND v49; // [rsp+70h] [rbp-29h]
  BSTR bstrString; // [rsp+78h] [rbp-21h] BYREF
  HWND *v51; // [rsp+80h] [rbp-19h]
  DLGITEMTEMPLATE *v52; // [rsp+88h] [rbp-11h]
  unsigned __int16 *v53; // [rsp+90h] [rbp-9h]
  HWND v54; // [rsp+98h] [rbp-1h] BYREF
  struct tagRECT Rect; // [rsp+A0h] [rbp+7h] BYREF

  v51 = this;
  v3 = (const WCHAR *)a2;
  ResourceW = FindResourceW(hModule, (LPCWSTR)a2, (LPCWSTR)0xF0);
  v5 = nullptr;
  v53 = nullptr;
  inited = 0;
  if ( ResourceW != nullptr )
  {
    Resource = LoadResource(hModule, ResourceW);
    if ( Resource != nullptr )
    {
      v5 = (unsigned __int16 *)LockResource(Resource);
      v53 = v5;
    }
  }
  v8 = FindResourceW(hModule, v3, (LPCWSTR)5);
  if ( v8 != nullptr )
  {
    v9 = LoadResource(hModule, v8);
    if ( v9 == nullptr || (v10 = (const DLGTEMPLATE *)LockResource(v9)) == nullptr )
      return (unsigned int)ATL::AtlHresultFromLastError();
    style_high = HIWORD(v10->style);
    p_cy = (unsigned __int16 *)&v10->cy;
    if ( style_high != -1 )
      p_cy = &v10->cdit;
    v13 = *p_cy;
    v47 = *p_cy;
    FirstDlgItem = ATL::_DialogSplitHelper::FindFirstDlgItem(v10);
    Window = GetWindow(*(this + 1), 5u);
    v49 = Window;
    v16 = 0;
    v46 = 0;
    if ( v13 != 0 )
    {
      while ( 1 )
      {
        if ( style_high == -1 )
        {
          id = *(DWORD *)((char *)&FirstDlgItem[1].style + 2);
          v18 = (DLGITEMTEMPLATE *)((char *)FirstDlgItem + 24);
        }
        else
        {
          id = FirstDlgItem->id;
          v18 = FirstDlgItem + 1;
        }
        v19 = FirstDlgItem + 1;
        v20 = (DLGITEMTEMPLATE *)((char *)FirstDlgItem + 24);
        v52 = (DLGITEMTEMPLATE *)((char *)FirstDlgItem + 24);
        if ( LOWORD(v18->style) == 123 )
        {
          v21 = nullptr;
          v22 = v5;
          if ( v5 == nullptr )
            goto LABEL_17;
          while ( 1 )
          {
            v23 = *((unsigned int *)v22 + 1);
            if ( *v22 == id )
              break;
            v22 = (unsigned __int16 *)((char *)v22 + v23 + 8);
            if ( v22 == nullptr )
              goto LABEL_17;
          }
          if ( v22[1] == 888 )
          {
LABEL_17:
            v24 = 0;
          }
          else
          {
            v21 = v22 + 1;
            v24 = v23 + 6;
          }
          v25 = nullptr;
          ppstm = nullptr;
          if ( v24 != 0 )
          {
            v26 = v24;
            v27 = GlobalAlloc(0x42u, v24);
            v28 = v27;
            if ( v27 == nullptr )
            {
              inited = -2147024882;
              if ( ppstm != nullptr )
                (*(void (__fastcall **)(LPSTREAM))(*(_QWORD *)ppstm + 16LL))(ppstm);
              return (unsigned int)inited;
            }
            v29 = GlobalLock(v27);
            v30 = memcpy_s_0(v29, v26, v21, v26);
            if ( v30 != 0 )
            {
              if ( v30 == 12 )
                ATL::AtlThrowImpl(-2147024882);
              if ( v30 == 22 || v30 == 34 )
                ATL::AtlThrowImpl(-2147024809);
              if ( v30 != 80 )
                ATL::AtlThrowImpl(-2147467259);
            }
            GlobalUnlock(v28);
            CreateStreamOnHGlobal(v28, true, &ppstm);
            v25 = ppstm;
            Window = v49;
          }
          bstrString = nullptr;
          inited = ATL::_DialogSplitHelper::ParseInitData(v25, &bstrString);
          v31 = bstrString;
          if ( inited >= 0 )
          {
            AtlAxWinInit();
            p_cx = &FirstDlgItem->cx;
            if ( style_high == -1 )
            {
              v33 = (const wchar_t *)&FirstDlgItem[1].dwExtendedStyle + 1;
              x = *p_cx;
            }
            else
            {
              v33 = (const wchar_t *)&FirstDlgItem[1];
              x = FirstDlgItem->x;
            }
            v35 = x;
            Rect.left = x;
            v36 = &FirstDlgItem->cy;
            if ( style_high == -1 )
              y = *v36;
            else
              y = FirstDlgItem->y;
            Rect.top = y;
            if ( style_high == -1 )
              p_cx = (__int16 *)&FirstDlgItem->id;
            Rect.right = v35 + *p_cx;
            if ( style_high == -1 )
              v36 = (__int16 *)&FirstDlgItem[1];
            Rect.bottom = y + *v36;
            MapDialogRect(v51[1], &Rect);
            if ( style_high == -1 )
            {
              hMenu = (HMENU)*(unsigned int *)((char *)&FirstDlgItem[1].style + 2);
              dwExtendedStyle = FirstDlgItem->dwExtendedStyle;
              p_x = &FirstDlgItem->x;
            }
            else
            {
              hMenu = (HMENU)FirstDlgItem->id;
              dwExtendedStyle = 0;
              p_x = &FirstDlgItem->style;
            }
            Window = CreateWindowExW(
                       dwExtendedStyle,
                       L"AtlAxWinLic80",
                       nullptr,
                       *p_x | 0x10000u,
                       Rect.left,
                       Rect.top,
                       Rect.right - Rect.left,
                       Rect.bottom - Rect.top,
                       v51[1],
                       hMenu,
                       hInstance,
                       nullptr);
            v54 = Window;
            if ( Window != nullptr )
            {
              if ( style_high == -1 && FirstDlgItem->style != 0 )
                SetWindowContextHelpId(Window, FirstDlgItem->style);
              inited = ATL::CAxWindow2T<ATL::CWindow>::CreateControlLic(
                         (ATL::CAxWindow2T<class ATL::CWindow> *)&v54,
                         v33,
                         ppstm,
                         v41,
                         v31);
              if ( inited < 0 )
              {
                SysFreeString(v31);
                if ( ppstm != nullptr )
                  (*(void (__fastcall **)(LPSTREAM))(*(_QWORD *)ppstm + 16LL))(ppstm);
                return (unsigned int)inited;
              }
              SetWindowPos(Window, (HWND)((unsigned __int64)v49 & -(__int64)(v46 != 0)), 0, 0, 0, 0, 0x13u);
              v49 = Window;
            }
            else
            {
              inited = ATL::AtlHresultFromLastError();
              Window = v49;
            }
            v20 = v52;
          }
          SysFreeString(v31);
          if ( ppstm != nullptr )
            (*(void (__fastcall **)(LPSTREAM))(*(_QWORD *)ppstm + 16LL))(ppstm);
        }
        else
        {
          if ( v16 == 0 )
            goto LABEL_56;
          Window = GetWindow(Window, 2u);
          v49 = Window;
        }
        v16 = v46;
LABEL_56:
        if ( style_high == -1 )
          v19 = v20;
        if ( LOWORD(v19->style) == 0xFFFF )
        {
          v19 = (DLGITEMTEMPLATE *)((char *)v19 + 4);
        }
        else
        {
          do
          {
            style = v19->style;
            v19 = (DLGITEMTEMPLATE *)((char *)v19 + 2);
          }
          while ( style != 0 );
        }
        if ( LOWORD(v19->style) == 0xFFFF )
        {
          v19 = (DLGITEMTEMPLATE *)((char *)v19 + 4);
        }
        else
        {
          do
          {
            v43 = v19->style;
            v19 = (DLGITEMTEMPLATE *)((char *)v19 + 2);
          }
          while ( v43 != 0 );
        }
        v44 = v19->style;
        if ( LOWORD(v19->style) != 0 && style_high != -1 )
          v44 -= 2;
        FirstDlgItem = (DLGITEMTEMPLATE *)(((unsigned __int64)&v19->dwExtendedStyle + v44 + 1) & 0xFFFFFFFFFFFFFFFCuLL);
        v46 = ++v16;
        if ( v16 >= v47 )
          return (unsigned int)inited;
        v5 = v53;
      }
    }
  }
  return (unsigned int)inited;
}

// ==================== 0x14000ee40: ATL::CAxDialogImpl<Sandbox::Client::RemoteSession,ATL::CWindow>::DialogProc(HWND__ *,uint,unsigned __int64,__int64) ====================
static __int64 __fastcall ATL::CAxDialogImpl<Sandbox::Client::RemoteSession,ATL::CWindow>::DialogProc(
        HWND *a1,
        unsigned int a2,
        unsigned __int64 a3,
        __int64 a4)
{
  int v8; // eax
  unsigned __int16 v9; // si

  if ( a2 != 272 )
    return ATL::CDialogImplBaseT<ATL::CWindow>::DialogProc((HWND)a1, a2, a3, a4);
  v8 = (*((__int64 (__fastcall **)(HWND *, __int64))*a1 + 4))(a1, 102);
  v9 = v8;
  if ( v8 >= 0 )
    return ATL::CDialogImplBaseT<ATL::CWindow>::DialogProc((HWND)a1, a2, a3, a4);
  DestroyWindow(a1[1]);
  SetLastError(v9);
  return 0;
}

// ==================== 0x14000fa20: ATL::CAxDialogImpl<Sandbox::Client::RemoteSession,ATL::CWindow>::GetDialogProc(void) ====================
__int64 (__fastcall *__fastcall ATL::CAxDialogImpl<Sandbox::Client::RemoteSession,ATL::CWindow>::GetDialogProc(
        ATL::CAxDialogImpl<class Sandbox::Client::RemoteSession, class ATL::CWindow> *this))(HWND *a1, unsigned int a2, unsigned __int64 a3, __int64 a4)
{
  return ATL::CAxDialogImpl<Sandbox::Client::RemoteSession,ATL::CWindow>::DialogProc;
}

