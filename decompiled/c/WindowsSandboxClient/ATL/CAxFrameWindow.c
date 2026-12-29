// Binary: WindowsSandboxClient.exe
// Group:  ATL/CAxFrameWindow.c
// Functions: 5

// ==================== 0x14000bf60: ATL::CAxFrameWindow::SetMenu(HMENU__ *,void *,HWND__ *) ====================
__int64 __fastcall ATL::CAxFrameWindow::SetMenu(ATL::CAxFrameWindow *this, HMENU a2, void *a3, HWND a4)
{
  return 0;
}

// ==================== 0x1400104a0: ATL::CAxFrameWindow::GetWindow(HWND__ * *) ====================
__int64 __fastcall ATL::CAxFrameWindow::GetWindow(ATL::CAxFrameWindow *this, HWND *a2)
{
  unsigned __int16 v5; // ax
  __int64 v6; // rdx
  unsigned __int16 v7; // [rsp+20h] [rbp-38h]

  if ( a2 == nullptr )
    return 2147500035LL;
  if ( *((_QWORD *)this - 8) == 0 )
  {
    if ( qword_14003D050 == 0 )
      qword_14003D050 = 0;
    v5 = ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>(
           (__int64)this,
           (__int64)a2,
           (__int64)&`ATL::CWindowImpl<ATL::CAxFrameWindow,ATL::CWindow,ATL::CWinTraits<1442840576,0>>::GetWndClassInfo'::`2'::wc,
           (_QWORD *)this - 1,
           v7);
    ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::Create(
      (HMENU)this - 18,
      v6,
      nullptr,
      L"AXWIN Frame Window",
      0xCF0000u,
      0,
      nullptr,
      v5);
  }
  *a2 = *((HWND *)this - 8);
  return 0;
}

// ==================== 0x140014a50: ATL::CAxFrameWindow::RequestBorderSpace(tagRECT const *) ====================
__int64 __fastcall ATL::CAxFrameWindow::RequestBorderSpace(ATL::CAxFrameWindow *this, const tagRECT *a2)
{
  return 2147746209LL;
}

// ==================== 0x140014af0: ATL::CAxFrameWindow::SetActiveObject(IOleInPlaceActiveObject *,wchar_t const *) ====================
__int64 __fastcall ATL::CAxFrameWindow::SetActiveObject(
        ATL::CAxFrameWindow *this,
        IOleInPlaceActiveObject *a2,
        const wchar_t *a3)
{
  __int64 v5; // rcx

  if ( *((IOleInPlaceActiveObject **)this + 2) != a2 )
  {
    if ( a2 != nullptr )
      ((void (__fastcall *)(IOleInPlaceActiveObject *))a2->lpVtbl->AddRef)(a2);
    v5 = *((_QWORD *)this + 2);
    if ( v5 != 0 )
      (*(void (__fastcall **)(__int64, IOleInPlaceActiveObject *, const wchar_t *))(*(_QWORD *)v5 + 16LL))(v5, a2, a3);
    *((_QWORD *)this + 2) = a2;
  }
  return 0;
}

// ==================== 0x140015f00: ATL::CAxFrameWindow::TranslateAcceleratorW(tagMSG *,ushort) ====================
__int64 __fastcall ATL::CAxFrameWindow::TranslateAcceleratorW(ATL::CAxFrameWindow *this, tagMSG *a2)
{
  return 1;
}

