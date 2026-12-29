// Binary: WindowsSandbox.exe
// Group:  ATL/CWindowImplBaseT.c
// Functions: 4

// ==================== 0x14000e810: ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::GetWindowProc(void) ====================
__int64 (*__fastcall ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::GetWindowProc(
        ATL::CWindowImplBaseT<class ATL::CWindow, class ATL::CWinTraits<1442840576, 0>> *this))(HWND, unsigned int, unsigned __int64, __int64)
{
  return ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::WindowProc;
}

// ==================== 0x140014ac0: ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::WindowProc(HWND__ *,uint,unsigned __int64,__int64) ====================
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

// ==================== 0x14001b734: ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::Create(HWND__ *,ATL::_U_RECT,wchar_t const *,ulong,ulong,ATL::_U_MENUorID,ushort,void *) ====================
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
  int v13; // edx
  unsigned int v14; // r8d
  HMENU hMenu; // rcx
  int *v16; // rax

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
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0xC0000005LL, v13, v14);
    JUMPOUT(0x14001B8AELL);
  }
  *((_QWORD *)a1 + 2) = a1;
  *((_DWORD *)a1 + 6) = GetCurrentThreadId();
  EnterCriticalSection(&stru_14004FBA8);
  *((_QWORD *)a1 + 4) = qword_14004FBD0;
  qword_14004FBD0 = (__int64)(a1 + 4);
  LeaveCriticalSection(&stru_14004FBA8);
  hMenu = a7;
  if ( a7 == nullptr && (dwStyle & 0x40000000) != 0 )
    hMenu = a1;
  v16 = (int *)&ATL::CWindow::rcDefault;
  if ( a3 != nullptr )
    v16 = a3;
  return CreateWindowExW(
           dwExStyle,
           (LPCWSTR)a8,
           a4,
           dwStyle,
           *v16,
           v16[1],
           v16[2] - *v16,
           v16[3] - v16[1],
           nullptr,
           hMenu,
           hInstance,
           nullptr);
}

// ==================== 0x14001c3d0: ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::StartWindowProc(HWND__ *,uint,unsigned __int64,__int64) ====================
static __int64 __fastcall ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::StartWindowProc(
        HWND hWnd,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  size_t v8; // rbx
  __int64 v9; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v11; // r8
  __int64 v13; // rax
  void *v14; // rdi
  AtlThunkData_t *Data; // rax
  WNDPROC v16; // rbx

  v8 = 0;
  EnterCriticalSection(&stru_14004FBA8);
  v9 = qword_14004FBD0;
  if ( qword_14004FBD0 != 0 )
  {
    CurrentThreadId = GetCurrentThreadId();
    v11 = 0;
    while ( *(_DWORD *)(v9 + 8) != CurrentThreadId )
    {
      v11 = v9;
      v9 = *(_QWORD *)(v9 + 16);
      if ( v9 == 0 )
        goto LABEL_10;
    }
    if ( v11 != 0 )
      *(_QWORD *)(v11 + 16) = *(_QWORD *)(v9 + 16);
    else
      qword_14004FBD0 = *(_QWORD *)(v9 + 16);
    v8 = *(_QWORD *)v9;
  }
LABEL_10:
  LeaveCriticalSection(&stru_14004FBA8);
  if ( v8 == 0 )
    return 0;
  v13 = *(_QWORD *)v8;
  *(_QWORD *)(v8 + 8) = hWnd;
  v14 = (void *)(*(__int64 (__fastcall **)(size_t))(v13 + 16))(v8);
  Data = *(AtlThunkData_t **)(v8 + 40);
  if ( Data != nullptr || (Data = AtlThunk_AllocateData(), *(_QWORD *)(v8 + 40) = Data, Data != nullptr) )
    AtlThunk_InitData(Data, v14, v8);
  v16 = AtlThunk_DataToCode(*(AtlThunkData_t **)(v8 + 40));
  SetWindowLongPtrW(hWnd, -4, (LONG_PTR)v16);
  return ((__int64 (__fastcall *)(HWND, _QWORD, __int64, __int64))v16)(hWnd, a2, a3, a4);
}

