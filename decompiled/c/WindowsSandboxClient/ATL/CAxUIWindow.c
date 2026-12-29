// Binary: WindowsSandboxClient.exe
// Group:  ATL/CAxUIWindow.c
// Functions: 1

// ==================== 0x140010560: ATL::CAxUIWindow::GetWindow(HWND__ * *) ====================
__int64 __fastcall ATL::CAxUIWindow::GetWindow(ATL::CAxUIWindow *this, HWND *a2)
{
  unsigned __int16 v4; // ax
  __int64 v5; // rdx
  unsigned __int16 v7; // [rsp+20h] [rbp-38h]

  if ( *((_QWORD *)this - 8) == 0 )
  {
    if ( qword_14003D150 == 0 )
      qword_14003D150 = 0;
    v4 = ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>(
           (__int64)this,
           (__int64)a2,
           (__int64)&`ATL::CWindowImpl<ATL::CAxUIWindow,ATL::CWindow,ATL::CWinTraits<1442840576,0>>::GetWndClassInfo'::`2'::wc,
           (_QWORD *)this - 1,
           v7);
    ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::Create(
      (HMENU)this - 18,
      v5,
      nullptr,
      L"AXWIN UI Window",
      0xCF0000u,
      0,
      nullptr,
      v4);
  }
  *a2 = *((HWND *)this - 8);
  return 0;
}

