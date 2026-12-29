// Binary: WindowsSandboxClient.exe
// Group:  ATL/CWindowImplBaseT.c
// Functions: 4

// ==================== 0x14000d800: ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::Create(HWND__ *,ATL::_U_RECT,wchar_t const *,ulong,ulong,ATL::_U_MENUorID,ushort,void *) ====================
HWND __fastcall ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::Create(
        HMENU a1,
        __int64 a2,
        int *a3,
        const WCHAR *a4,
        DWORD dwStyle,
        DWORD dwExStyle,
        HMENU a7,
        unsigned __int16 a8)
{
  AtlThunkData_t *Data; // rax
  unsigned int v13; // edx
  HMENU hMenu; // rcx
  int *v15; // rax

  Data = *((AtlThunkData_t **)a1 + 5);
  if ( Data == nullptr )
  {
    Data = AtlThunk_AllocateData();
    *((_QWORD *)a1 + 5) = Data;
    if ( Data == nullptr )
    {
      SetLastError(0xEu);
      return nullptr;
    }
  }
  AtlThunk_InitData(Data, nullptr, 0);
  if ( a8 == 0 )
    return nullptr;
  if ( a1 == (HMENU)-16LL || a1 == nullptr )
  {
    ATL::_AtlRaiseException(0xC0000005, v13);
    JUMPOUT(0x14000D97ALL);
  }
  *((_QWORD *)a1 + 2) = a1;
  *((_DWORD *)a1 + 6) = GetCurrentThreadId();
  EnterCriticalSection(&stru_14003DEE8);
  *((_QWORD *)a1 + 4) = qword_14003DF10;
  qword_14003DF10 = (__int64)(a1 + 4);
  LeaveCriticalSection(&stru_14003DEE8);
  hMenu = a7;
  if ( a7 == nullptr && (dwStyle & 0x40000000) != 0 )
    hMenu = a1;
  v15 = (int *)&ATL::CWindow::rcDefault;
  if ( a3 != nullptr )
    v15 = a3;
  return CreateWindowExW(
           dwExStyle,
           (LPCWSTR)a8,
           a4,
           dwStyle,
           *v15,
           v15[1],
           v15[2] - *v15,
           v15[3] - v15[1],
           nullptr,
           hMenu,
           hInstance,
           nullptr);
}

// ==================== 0x1400107c0: ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::GetWindowProc(void) ====================
__int64 (*__fastcall ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::GetWindowProc(
        ATL::CWindowImplBaseT<class ATL::CWindow, class ATL::CWinTraits<1442840576, 0>> *this))(HWND, unsigned int, unsigned __int64, __int64)
{
  return ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::WindowProc;
}

// ==================== 0x1400151a0: ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::StartWindowProc(HWND__ *,uint,unsigned __int64,__int64) ====================
static _QWORD *__fastcall ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::StartWindowProc(
        ATL::CAtlWinModule *hWnd,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *result; // rax
  size_t v9; // rbx
  void *v10; // rsi
  AtlThunkData_t *Data; // rax
  WNDPROC v12; // rbx

  result = ATL::CAtlWinModule::ExtractCreateWndData(hWnd);
  v9 = (size_t)result;
  if ( result != nullptr )
  {
    result[1] = hWnd;
    v10 = (void *)(*(__int64 (__fastcall **)(_QWORD *))(*result + 16LL))(result);
    Data = *(AtlThunkData_t **)(v9 + 40);
    if ( Data != nullptr || (Data = AtlThunk_AllocateData(), *(_QWORD *)(v9 + 40) = Data, Data != nullptr) )
      AtlThunk_InitData(Data, v10, v9);
    v12 = AtlThunk_DataToCode(*(AtlThunkData_t **)(v9 + 40));
    SetWindowLongPtrW((HWND)hWnd, -4, (LONG_PTR)v12);
    return (_QWORD *)((__int64 (__fastcall *)(ATL::CAtlWinModule *, _QWORD, __int64, __int64))v12)(hWnd, a2, a3, a4);
  }
  return result;
}

// ==================== 0x140016240: ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::WindowProc(HWND__ *,uint,unsigned __int64,__int64) ====================
static LRESULT __fastcall ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::WindowProc(
        HWND a1,
        UINT a2,
        WPARAM a3,
        LPARAM a4)
{
  __int64 v4; // rdi
  __int64 v6; // rdx
  unsigned int (__fastcall **v10)(HWND, __int64, _QWORD, WPARAM, LPARAM, LRESULT *, _DWORD); // rax
  unsigned int (__fastcall *v11)(HWND, __int64, _QWORD, WPARAM, LPARAM, LRESULT *, _DWORD); // rax
  LONG_PTR WindowLongPtrW; // rsi
  int v13; // eax
  __int64 v14; // rdx
  __int64 v16; // [rsp+40h] [rbp-40h] BYREF
  UINT v17; // [rsp+48h] [rbp-38h]
  WPARAM v18; // [rsp+50h] [rbp-30h]
  LPARAM v19; // [rsp+58h] [rbp-28h]
  int v20; // [rsp+60h] [rbp-20h]
  int v21; // [rsp+64h] [rbp-1Ch]
  int v22; // [rsp+68h] [rbp-18h]
  int v23; // [rsp+70h] [rbp-10h]
  int v24; // [rsp+74h] [rbp-Ch]
  LRESULT v25; // [rsp+A0h] [rbp+20h] BYREF

  v4 = *((_QWORD *)a1 + 6);
  v6 = *((_QWORD *)a1 + 1);
  v20 = 0;
  v22 = 0;
  v21 = 0;
  v25 = 0;
  *((_QWORD *)a1 + 6) = &v16;
  v10 = *(unsigned int (__fastcall ***)(HWND, __int64, _QWORD, WPARAM, LPARAM, LRESULT *, _DWORD))a1;
  v19 = a4;
  v11 = *v10;
  v18 = a3;
  v23 = 56;
  v24 = 1;
  v16 = v6;
  v17 = a2;
  if ( v11(a1, v6, a2, a3, a4, &v25, 0) == 0 )
  {
    if ( a2 == 130 )
    {
      WindowLongPtrW = GetWindowLongPtrW(*((HWND *)a1 + 1), -4);
      v25 = CallWindowProcW(*((WNDPROC *)a1 + 8), *((HWND *)a1 + 1), 0x82u, a3, a4);
      if ( *((LRESULT (__stdcall **)(HWND, UINT, WPARAM, LPARAM))a1 + 8) != DefWindowProcW
        && GetWindowLongPtrW(*((HWND *)a1 + 1), -4) == WindowLongPtrW )
      {
        SetWindowLongPtrW(*((HWND *)a1 + 1), -4, *((_QWORD *)a1 + 8));
      }
      *((_DWORD *)a1 + 14) |= 1u;
    }
    else
    {
      v25 = CallWindowProcW(*((WNDPROC *)a1 + 8), *((HWND *)a1 + 1), a2, a3, a4);
    }
  }
  v13 = *((_DWORD *)a1 + 14);
  if ( (v13 & 1) == 0 || v4 != 0 )
  {
    *((_QWORD *)a1 + 6) = v4;
  }
  else
  {
    v14 = *((_QWORD *)a1 + 1);
    *((_QWORD *)a1 + 1) = 0;
    *((_QWORD *)a1 + 6) = 0;
    *((_DWORD *)a1 + 14) = v13 & 0xFFFFFFFE;
    (*(void (__fastcall **)(HWND, __int64))(*(_QWORD *)a1 + 24LL))(a1, v14);
  }
  return v25;
}

