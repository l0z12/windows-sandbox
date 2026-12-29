// Binary: WindowsSandboxClient.exe
// Group:  ATL.c
// Functions: 18

// ==================== 0x140007ac8: ATL::AtlAdviseSinkMap<Sandbox::Client::RemoteSession>(Sandbox::Client::RemoteSession *,bool) ====================
// Hidden C++ exception states: #wind=2
const struct ATL::_ATL_EVENT_ENTRY<Sandbox::Client::RemoteSession> *__fastcall ATL::AtlAdviseSinkMap<Sandbox::Client::RemoteSession>(
        HWND *a1,
        char a2)
{
  const struct ATL::_ATL_EVENT_ENTRY<Sandbox::Client::RemoteSession> *result; // rax
  __int64 v5; // rsi
  unsigned int v6; // edi
  char *v7; // r15
  unsigned int *v8; // r14
  HWND DlgItem; // rax
  IUnknown *v10; // rbx
  char *v11; // rdi
  int ObjectSourceInterface; // ebp
  unsigned int v13; // eax
  BOOL v14; // eax
  const _GUID *v15; // rdx

  result = Sandbox::Client::RemoteSession::_GetSinkMap();
  v5 = (__int64)result;
  if ( result != nullptr )
  {
    v6 = 0;
    if ( *((_QWORD *)result + 1) != 0 )
    {
      do
      {
        v7 = (char *)a1 + *(int *)(v5 + 16);
        v8 = (unsigned int *)(v7 + 44);
        if ( (*((_DWORD *)v7 + 11) == -16843010) == a2 )
        {
          v6 = 0x80004005;
          DlgItem = GetDlgItem(a1[1], *(_DWORD *)v5);
          if ( DlgItem == nullptr )
            return (const struct ATL::_ATL_EVENT_ENTRY<Sandbox::Client::RemoteSession> *)v6;
          v10 = (IUnknown *)SendMessageW(DlgItem, ATL::WM_ATLGETCONTROL, 0, 0);
          if ( v10 != nullptr )
          {
            v11 = *(char **)(v5 + 8);
            if ( a2 != 0 )
            {
              if ( *(_DWORD *)v11 == 0
                && *((_DWORD *)v11 + 1) == 0
                && *((_DWORD *)v11 + 2) == 0
                && *((_DWORD *)v11 + 3) == 0 )
              {
                v11 = v7 + 24;
                ObjectSourceInterface = ATL::AtlGetObjectSourceInterface(
                                          v10,
                                          (_GUID *)(v7 + 8),
                                          (_GUID *)(v7 + 24),
                                          (unsigned __int16 *)v7 + 20,
                                          (unsigned __int16 *)v7 + 21);
                if ( ObjectSourceInterface < 0 )
                {
                  ((void (__fastcall *)(IUnknown *))v10->lpVtbl->Release)(v10);
                  return (const struct ATL::_ATL_EVENT_ENTRY<Sandbox::Client::RemoteSession> *)(unsigned int)ObjectSourceInterface;
                }
              }
              if ( *v8 != -16843010 )
                ATL::AtlThrowImpl(-2147467259);
              v13 = ATL::AtlAdvise(v10, (IUnknown *)v7, (const _GUID *)v11, (unsigned int *)v7 + 11);
            }
            else
            {
              v14 = *(_DWORD *)v11 == 0
                 && *((_DWORD *)v11 + 1) == 0
                 && *((_DWORD *)v11 + 2) == 0
                 && *((_DWORD *)v11 + 3) == 0;
              v15 = *(const _GUID **)(v5 + 8);
              if ( v14 )
                v15 = (const _GUID *)(v7 + 24);
              v13 = ATL::AtlUnadvise(v10, v15, *v8);
              *v8 = 0xFEFEFEFE;
            }
            v6 = v13;
          }
          if ( v10 != nullptr )
            ((void (__fastcall *)(IUnknown *))v10->lpVtbl->Release)(v10);
          if ( (v6 & 0x80000000) != 0 )
            return (const struct ATL::_ATL_EVENT_ENTRY<Sandbox::Client::RemoteSession> *)v6;
        }
        v5 += 48;
      }
      while ( *(_QWORD *)(v5 + 8) != 0 );
    }
    return (const struct ATL::_ATL_EVENT_ENTRY<Sandbox::Client::RemoteSession> *)v6;
  }
  return result;
}

// ==================== 0x140007ca8: ATL::AtlConvAllocMemory<wchar_t>(wchar_t * *,int,wchar_t *,int) ====================
void __fastcall ATL::AtlConvAllocMemory<wchar_t>(wchar_t **a1, int a2, wchar_t *a3)
{
  wchar_t *v3; // rbx
  void *v5; // rcx

  v3 = a3;
  if ( a1 == nullptr || a2 < 0 || a3 == nullptr )
    ATL::AtlThrowImpl(-2147024809);
  if ( *a1 == a3 )
  {
    if ( a2 > 128 )
      v3 = (wchar_t *)calloc(a2, 2u);
  }
  else
  {
    v5 = *a1;
    if ( a2 <= 128 )
    {
      free(v5);
    }
    else
    {
      v3 = (wchar_t *)_o__recalloc(v5, a2, 2);
      if ( v3 == nullptr )
        ATL::AtlThrowImpl(-2147024882);
    }
  }
  *a1 = v3;
  if ( v3 == nullptr )
    ATL::AtlThrowImpl(-2147024882);
}

// ==================== 0x140007d6c: ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>(ATL::_ATL_BASE_MODULE70 *,ATL::_ATL_WIN_MODULE70 *,ATL::_ATL_WNDCLASSINFOW *,__int64 (**)(HWND__ *,uint,unsigned __int64,__int64),ATL::AtlModuleRegisterWndClassInfoParamW) ====================
__int64 __fastcall ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        unsigned __int16 a5)
{
  __int64 v7; // rdi
  __int64 v8; // r14
  const WCHAR *v9; // rdx
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  HINSTANCE v15; // rcx
  HINSTANCE v16; // rax
  const WCHAR *v17; // rdi
  HINSTANCE v18; // rcx
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int16 ClassInfo; // ax
  struct tagWNDCLASSEXW wcx; // [rsp+28h] [rbp-61h] BYREF
  struct tagWNDCLASSEXW v25; // [rsp+78h] [rbp-11h] BYREF

  if ( a3 == 0 || a4 == nullptr )
    return 0;
  if ( *(_WORD *)(a3 + 108) == 0 )
  {
    EnterCriticalSection(&stru_14003DEE8);
    if ( *(_WORD *)(a3 + 108) == 0 )
    {
      if ( *(_QWORD *)(a3 + 80) != 0 )
      {
        v7 = *(_QWORD *)(a3 + 64);
        v8 = *(_QWORD *)(a3 + 8);
        memset_0(&wcx, 0, sizeof(wcx));
        v9 = *(const WCHAR **)(a3 + 80);
        wcx.cbSize = 80;
        if ( !GetClassInfoExW(nullptr, v9, &wcx) && !GetClassInfoExW(hInstance, *(LPCWSTR *)(a3 + 80), &wcx) )
        {
          LeaveCriticalSection(&stru_14003DEE8);
          return 0;
        }
        v11 = *(_OWORD *)&wcx.cbClsExtra;
        *(_OWORD *)a3 = *(_OWORD *)&wcx.cbSize;
        v12 = *(_OWORD *)&wcx.hIcon;
        *(_OWORD *)(a3 + 16) = v11;
        v13 = *(_OWORD *)&wcx.hbrBackground;
        *(_OWORD *)(a3 + 32) = v12;
        v14 = *(_OWORD *)&wcx.lpszClassName;
        *(_OWORD *)(a3 + 48) = v13;
        *(_OWORD *)(a3 + 64) = v14;
        *(_QWORD *)(a3 + 88) = *(_QWORD *)(a3 + 8);
        *(_QWORD *)(a3 + 64) = v7;
        *(_QWORD *)(a3 + 8) = v8;
      }
      else
      {
        v15 = hModule;
        if ( *(_DWORD *)(a3 + 104) != 0 )
          v15 = nullptr;
        *(_QWORD *)(a3 + 40) = LoadCursorW(v15, *(LPCWSTR *)(a3 + 96));
      }
      v16 = hInstance;
      *(_DWORD *)(a3 + 4) &= ~0x4000u;
      v17 = *(const WCHAR **)(a3 + 64);
      *(_QWORD *)(a3 + 24) = v16;
      if ( v17 == nullptr )
      {
        v17 = (const WCHAR *)(a3 + 110);
        swprintf_s((wchar_t *const)(a3 + 110), 0x45u, L"ATL:%p", a3);
        *(_QWORD *)(a3 + 64) = a3 + 110;
      }
      v18 = *(HINSTANCE *)(a3 + 24);
      v19 = *(_OWORD *)(a3 + 16);
      *(_OWORD *)&v25.cbSize = *(_OWORD *)a3;
      v20 = *(_OWORD *)(a3 + 32);
      *(_OWORD *)&v25.cbClsExtra = v19;
      v21 = *(_OWORD *)(a3 + 48);
      *(_OWORD *)&v25.hIcon = v20;
      v22 = *(_OWORD *)(a3 + 64);
      *(_OWORD *)&v25.hbrBackground = v21;
      *(_OWORD *)&v25.lpszClassName = v22;
      ClassInfo = GetClassInfoExW(v18, v17, &v25);
      *(_WORD *)(a3 + 108) = ClassInfo;
      if ( ClassInfo == 0 )
      {
        a5 = RegisterClassExW((const WNDCLASSEXW *)a3);
        ATL::CSimpleArray<unsigned short,ATL::CSimpleArrayEqualHelper<unsigned short>>::Add(
          (ATL::CSimpleArray<unsigned short, class ATL::CSimpleArrayEqualHelper<unsigned short>> *)&unk_14003DF18,
          &a5);
        *(_WORD *)(a3 + 108) = a5;
      }
    }
    LeaveCriticalSection(&stru_14003DEE8);
  }
  if ( *(_QWORD *)(a3 + 80) != 0 )
    *a4 = *(_QWORD *)(a3 + 88);
  return *(unsigned __int16 *)(a3 + 108);
}

// ==================== 0x14000c078: ATL::AtlAdvise(IUnknown *,IUnknown *,_GUID const &,ulong *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::AtlAdvise(IUnknown *a1, IUnknown *a2, const _GUID *a3, unsigned int *a4)
{
  int v8; // ebx
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  if ( a1 == nullptr )
    return 2147942487LL;
  v9[0] = 0;
  v10 = 0;
  v8 = ((__int64 (__fastcall *)(IUnknown *, GUID *, _QWORD *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_b196b284_bab4_101a_b69c_00aa00341d07,
         v9);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, const _GUID *, __int64 *))(*(_QWORD *)v9[0] + 32LL))(v9[0], a3, &v10);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(__int64, IUnknown *, unsigned int *))(*(_QWORD *)v10 + 40LL))(v10, a2, a4);
  }
  if ( v10 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  if ( v9[0] != 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9[0] + 16LL))(v9[0]);
  return (unsigned int)v8;
}

// ==================== 0x14000c160: ATL::AtlAxWindowProc2 ====================
// Hidden C++ exception states: #wind=7
LRESULT __fastcall ATL::AtlAxWindowProc2(HWND hWnd, UINT Msg, WPARAM wParam, HWND lParam)
{
  LONG WindowLongW; // eax
  LONG_PTR WindowLongPtrW; // rax
  int v10; // ebx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdx
  __int64 v13; // rax
  void *v14; // rsp
  WCHAR *v15; // rdi
  WCHAR *v16; // rax
  int v18; // eax
  SIZE_T v19; // rbx
  unsigned __int16 *v20; // rcx
  IStream *v21; // rcx
  HGLOBAL v22; // rax
  void *v23; // r14
  void *v24; // rax
  errno_t v25; // eax
  WCHAR *v26; // rcx
  bool v27; // zf
  OLECHAR *v28; // rbx
  __int64 v29; // [rsp+0h] [rbp-40h] BYREF
  WCHAR String[4]; // [rsp+40h] [rbp+0h] BYREF
  __int64 v31; // [rsp+48h] [rbp+8h]
  BSTR bstrString; // [rsp+50h] [rbp+10h] BYREF
  LONG_PTR dwNewLong[3]; // [rsp+58h] [rbp+18h] BYREF

  if ( Msg == 1 )
  {
    OleInitialize(nullptr);
    v10 = GetWindowTextLengthW(hWnd) + 1;
    v11 = 2LL * v10;
    v12 = (v11 + 16) & -(__int64)(v11 < v11 + 16);
    if ( v12 != 0 )
    {
      if ( v12 > 0x400 )
      {
        v16 = (WCHAR *)malloc((v11 + 16) & -(__int64)(v11 < v11 + 16));
        v15 = v16;
        if ( v16 == nullptr )
          goto LABEL_20;
        *(_DWORD *)v16 = 56797;
        goto LABEL_18;
      }
      v13 = v12 + 15;
      if ( v12 + 15 < v12 )
        v13 = 0xFFFFFFFFFFFFFF0LL;
      v14 = alloca(v13 & 0xFFFFFFFFFFFFFFF0uLL);
      v15 = String;
      if ( &v29 != (__int64 *)-64LL )
      {
        wcscpy(String, L"쳌");
LABEL_18:
        v15 += 8;
      }
    }
    else
    {
      v15 = nullptr;
    }
LABEL_20:
    dwNewLong[1] = (LONG_PTR)v15;
    if ( v15 == nullptr )
      return -1;
    GetWindowTextW(hWnd, v15, v10);
    SetWindowTextW(hWnd, &::String);
    dwNewLong[0] = 0;
    v18 = 0;
    v19 = 0;
    if ( lParam != nullptr )
    {
      v20 = *(unsigned __int16 **)lParam;
      if ( *(_QWORD *)lParam != 0 )
      {
        v18 = *v20;
        v19 = *v20;
      }
    }
    v21 = nullptr;
    *(_QWORD *)String = 0;
    if ( v18 != 0 )
    {
      v22 = GlobalAlloc(0x42u, v19);
      v23 = v22;
      if ( v22 == nullptr )
      {
        if ( *(_QWORD *)String != 0 )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)String + 16LL))(*(_QWORD *)String);
        v26 = v15 - 8;
        v27 = *((_DWORD *)v15 - 4) == 56797;
LABEL_52:
        if ( v27 )
          free(v26);
        return -1;
      }
      v24 = GlobalLock(v22);
      v25 = memcpy_s_0(v24, v19, (const void *const)(*(_QWORD *)lParam + 2LL), v19);
      if ( v25 != 0 )
      {
        if ( v25 == 12 )
          ATL::AtlThrowImpl(-2147024882);
        if ( v25 == 22 || v25 == 34 )
          ATL::AtlThrowImpl(-2147024809);
        if ( v25 != 80 )
          ATL::AtlThrowImpl(-2147467259);
      }
      GlobalUnlock(v23);
      CreateStreamOnHGlobal(v23, true, (LPSTREAM *)String);
      v21 = *(IStream **)String;
    }
    bstrString = nullptr;
    if ( (int)ATL::_DialogSplitHelper::ParseInitData(v21, &bstrString) >= 0 )
    {
      dwNewLong[2] = 0;
      v31 = 0;
      v28 = bstrString;
      if ( (int)AtlAxCreateControlLicEx(v15, nullptr, (__int64)&GUID_NULL, 0, (__int64)bstrString) >= 0 )
      {
        if ( (**(int (__fastcall ***)(__int64, GUID *, LONG_PTR *))v31)(
               v31,
               &GUID_3935bda8_4ed9_495c_8650_e01fc1e38a4b,
               dwNewLong) >= 0 )
        {
          SetWindowLongPtrW(hWnd, -21, dwNewLong[0]);
          if ( v31 != 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
          SysFreeString(v28);
          if ( *(_QWORD *)String != 0 )
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)String + 16LL))(*(_QWORD *)String);
          if ( *((_DWORD *)v15 - 4) == 56797 )
            free(v15 - 8);
          return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
        }
        if ( v31 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
        SysFreeString(v28);
        if ( *(_QWORD *)String != 0 )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)String + 16LL))(*(_QWORD *)String);
      }
      else
      {
        if ( v31 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
        SysFreeString(v28);
        if ( *(_QWORD *)String != 0 )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)String + 16LL))(*(_QWORD *)String);
      }
    }
    else
    {
      SysFreeString(bstrString);
      if ( *(_QWORD *)String != 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)String + 16LL))(*(_QWORD *)String);
    }
    v26 = v15 - 8;
    v27 = *((_DWORD *)v15 - 4) == 56797;
    goto LABEL_52;
  }
  if ( Msg == 130 )
  {
    WindowLongPtrW = GetWindowLongPtrW(hWnd, -21);
    if ( WindowLongPtrW != 0 )
      (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)WindowLongPtrW + 16LL))(WindowLongPtrW);
    OleUninitialize();
  }
  else if ( Msg == 528 && (_DWORD)wParam == 1 && (GetWindowLongW(lParam, -20) & 0x10000) != 0 )
  {
    WindowLongW = GetWindowLongW(hWnd, -20);
    SetWindowLongW(hWnd, -20, WindowLongW | 0x10000);
  }
  return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
}

// ==================== 0x14000c620: ATL::AtlAxWindowProc ====================
// Hidden C++ exception states: #wind=6
LRESULT __fastcall ATL::AtlAxWindowProc(HWND hWnd, UINT Msg, WPARAM wParam, HWND lParam)
{
  LONG WindowLongW; // eax
  LONG_PTR WindowLongPtrW; // rax
  int v10; // esi
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdx
  __int64 v13; // rax
  void *v14; // rsp
  WCHAR *v15; // rbx
  WCHAR *v16; // rax
  int v18; // eax
  SIZE_T v19; // rsi
  unsigned __int16 *v20; // rcx
  HGLOBAL v21; // rax
  void *v22; // r14
  void *v23; // rax
  errno_t v24; // eax
  WCHAR *v25; // rcx
  bool v26; // zf
  __int64 v27; // [rsp+0h] [rbp-40h] BYREF
  WCHAR String[4]; // [rsp+40h] [rbp+0h] BYREF
  __int64 v29; // [rsp+48h] [rbp+8h]
  LONG_PTR dwNewLong[3]; // [rsp+50h] [rbp+10h] BYREF

  if ( Msg == 1 )
  {
    OleInitialize(nullptr);
    v10 = GetWindowTextLengthW(hWnd) + 1;
    v11 = 2LL * v10;
    v12 = (v11 + 16) & -(__int64)(v11 < v11 + 16);
    if ( v12 != 0 )
    {
      if ( v12 > 0x400 )
      {
        v16 = (WCHAR *)malloc((v11 + 16) & -(__int64)(v11 < v11 + 16));
        v15 = v16;
        if ( v16 == nullptr )
          goto LABEL_20;
        *(_DWORD *)v16 = 56797;
        goto LABEL_18;
      }
      v13 = v12 + 15;
      if ( v12 + 15 < v12 )
        v13 = 0xFFFFFFFFFFFFFF0LL;
      v14 = alloca(v13 & 0xFFFFFFFFFFFFFFF0uLL);
      v15 = String;
      if ( &v27 != (__int64 *)-64LL )
      {
        wcscpy(String, L"쳌");
LABEL_18:
        v15 += 8;
      }
    }
    else
    {
      v15 = nullptr;
    }
LABEL_20:
    dwNewLong[1] = (LONG_PTR)v15;
    if ( v15 == nullptr )
      return -1;
    GetWindowTextW(hWnd, v15, v10);
    SetWindowTextW(hWnd, &::String);
    dwNewLong[0] = 0;
    v18 = 0;
    v19 = 0;
    if ( lParam != nullptr )
    {
      v20 = *(unsigned __int16 **)lParam;
      if ( *(_QWORD *)lParam != 0 )
      {
        v18 = *v20;
        v19 = *v20;
      }
    }
    *(_QWORD *)String = 0;
    if ( v18 != 0 )
    {
      v21 = GlobalAlloc(0x42u, v19);
      v22 = v21;
      if ( v21 == nullptr )
      {
        if ( *(_QWORD *)String != 0 )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)String + 16LL))(*(_QWORD *)String);
        v25 = v15 - 8;
        v26 = *((_DWORD *)v15 - 4) == 56797;
LABEL_48:
        if ( v26 )
          free(v25);
        return -1;
      }
      v23 = GlobalLock(v21);
      v24 = memcpy_s_0(v23, v19, (const void *const)(*(_QWORD *)lParam + 2LL), v19);
      if ( v24 != 0 )
      {
        if ( v24 == 12 )
          ATL::AtlThrowImpl(-2147024882);
        if ( v24 == 22 || v24 == 34 )
          ATL::AtlThrowImpl(-2147024809);
        if ( v24 != 80 )
          ATL::AtlThrowImpl(-2147467259);
      }
      GlobalUnlock(v22);
      CreateStreamOnHGlobal(v22, true, (LPSTREAM *)String);
    }
    dwNewLong[2] = 0;
    v29 = 0;
    if ( (int)AtlAxCreateControlLicEx(v15, nullptr, (__int64)&GUID_NULL, 0, 0) >= 0 )
    {
      if ( (**(int (__fastcall ***)(__int64, GUID *, LONG_PTR *))v29)(
             v29,
             &GUID_b6ea2050_048a_11d1_82b9_00c04fb9942e,
             dwNewLong) >= 0 )
      {
        SetWindowLongPtrW(hWnd, -21, dwNewLong[0]);
        if ( v29 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
        if ( *(_QWORD *)String != 0 )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)String + 16LL))(*(_QWORD *)String);
        if ( *((_DWORD *)v15 - 4) == 56797 )
          free(v15 - 8);
        return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
      }
      if ( v29 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
      if ( *(_QWORD *)String != 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)String + 16LL))(*(_QWORD *)String);
    }
    else
    {
      if ( v29 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
      if ( *(_QWORD *)String != 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)String + 16LL))(*(_QWORD *)String);
    }
    v25 = v15 - 8;
    v26 = *((_DWORD *)v15 - 4) == 56797;
    goto LABEL_48;
  }
  if ( Msg == 130 )
  {
    WindowLongPtrW = GetWindowLongPtrW(hWnd, -21);
    if ( WindowLongPtrW != 0 )
      (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)WindowLongPtrW + 16LL))(WindowLongPtrW);
    OleUninitialize();
  }
  else if ( Msg == 528 && (_DWORD)wParam == 1 && (GetWindowLongW(lParam, -20) & 0x10000) != 0 )
  {
    WindowLongW = GetWindowLongW(hWnd, -20);
    SetWindowLongW(hWnd, -20, WindowLongW | 0x10000);
  }
  return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
}

// ==================== 0x14000ca58: ATL::AtlGetFuncInfoFromId(ITypeInfo *,_GUID const &,long,ulong,ATL::_ATL_FUNC_INFO &) ====================
__int64 __fastcall ATL::AtlGetFuncInfoFromId(
        ITypeInfo *a1,
        const _GUID *a2,
        int a3,
        __int64 a4,
        struct ATL::_ATL_FUNC_INFO *a5)
{
  __int64 result; // rax
  struct ITypeInfoVtbl *lpVtbl; // rax
  int v9; // edi
  const _GUID *v10; // r8
  int v11; // ebp
  struct ATL::_ATL_FUNC_INFO *v12; // r14
  __int64 v13; // rdi
  unsigned __int16 *v14; // rsi
  unsigned __int16 v15; // dx
  unsigned __int16 UserDefinedType; // ax
  __int16 v17; // dx
  __int64 v18; // [rsp+50h] [rbp+8h] BYREF
  const _GUID *v19; // [rsp+58h] [rbp+10h] BYREF

  v19 = a2;
  if ( a1 == nullptr )
    return 2147942487LL;
  lpVtbl = a1->lpVtbl;
  v19 = nullptr;
  v18 = 0;
  result = ((__int64 (__fastcall *)(ITypeInfo *, __int64 *))lpVtbl->GetTypeAttr)(a1, &v18);
  if ( (int)result >= 0 )
  {
    v9 = 0;
    if ( *(_WORD *)(v18 + 48) != 0 )
    {
      while ( 1 )
      {
        result = ((__int64 (__fastcall *)(ITypeInfo *, _QWORD, const _GUID **))a1->lpVtbl->GetFuncDesc)(
                   a1,
                   (unsigned int)v9,
                   &v19);
        if ( (int)result < 0 )
          break;
        if ( v19->Data1 != a3 )
        {
          ((void (__fastcall *)(ITypeInfo *))a1->lpVtbl->ReleaseFuncDesc)(a1);
          ++v9;
          v19 = nullptr;
          if ( v9 < *(unsigned __int16 *)(v18 + 48) )
            continue;
        }
        goto LABEL_8;
      }
    }
    else
    {
LABEL_8:
      ((void (__fastcall *)(ITypeInfo *))a1->lpVtbl->ReleaseTypeAttr)(a1);
      v10 = v19;
      if ( v19 != nullptr && (__int16)v19[2].Data2 <= 8 )
      {
        v11 = 0;
        v12 = a5;
        if ( (__int16)v19[2].Data2 > 0 )
        {
          v13 = 0;
          v14 = (unsigned __int16 *)((char *)a5 + 8);
          do
          {
            v15 = *(_WORD *)(v13 + *(_QWORD *)&v10[1].Data1 + 8);
            *v14 = v15;
            if ( v15 == 26 )
            {
              v15 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)&v10[1].Data1 + v13) + 8LL) | 0x4000;
              *v14 = v15;
            }
            if ( v15 == 29 )
            {
              UserDefinedType = ATL::AtlGetUserDefinedType(a1, *(_DWORD *)(*(_QWORD *)&v10[1].Data1 + v13));
              v10 = v19;
              *v14 = UserDefinedType;
            }
            ++v11;
            ++v14;
            v13 += 32;
          }
          while ( v11 < (__int16)v10[2].Data2 );
        }
        v17 = *(_WORD *)v10[3].Data4;
        if ( v17 == 22 )
        {
          v17 = 3;
        }
        else
        {
          switch ( *(_WORD *)v10[3].Data4 )
          {
            case 0x17:
              v17 = 19;
              break;
            case 0x18:
              v17 = 0;
              break;
            case 0x19:
              v17 = 10;
              break;
            default:
              break;
          }
        }
        *((_WORD *)v12 + 2) = v17;
        *(_DWORD *)v12 = v10[2].Data1;
        *((_WORD *)v12 + 3) = v10[2].Data2;
        ((void (__fastcall *)(ITypeInfo *, const _GUID *))a1->lpVtbl->ReleaseFuncDesc)(a1, v10);
        return 0;
      }
      else
      {
        return 2147500037LL;
      }
    }
  }
  return result;
}

// ==================== 0x14000cc24: ATL::AtlGetObjectSourceInterface(IUnknown *,_GUID *,_GUID *,ushort *,ushort *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::AtlGetObjectSourceInterface(
        IUnknown *a1,
        _GUID *a2,
        _GUID *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  int v9; // ebx
  _GUID *v10; // rdx
  unsigned int v11; // edi
  __int64 v13; // [rsp+30h] [rbp-61h] BYREF
  int v14; // [rsp+38h] [rbp-59h] BYREF
  unsigned int v15; // [rsp+3Ch] [rbp-55h] BYREF
  __int64 v16; // [rsp+40h] [rbp-51h] BYREF
  __int64 v17; // [rsp+48h] [rbp-49h] BYREF
  __int64 v18; // [rsp+50h] [rbp-41h] BYREF
  __int64 v19; // [rsp+58h] [rbp-39h] BYREF
  __int64 v20; // [rsp+60h] [rbp-31h] BYREF
  __int64 v21; // [rsp+68h] [rbp-29h] BYREF
  __int64 v22; // [rsp+70h] [rbp-21h] BYREF
  _GUID *v23; // [rsp+78h] [rbp-19h] BYREF
  _GUID *v24; // [rsp+80h] [rbp-11h] BYREF
  __int128 v25; // [rsp+88h] [rbp-9h] BYREF

  if ( a2 == nullptr || a3 == nullptr || a4 == nullptr || a5 == nullptr )
    return 2147500035LL;
  *a2 = GUID_NULL;
  *a3 = GUID_NULL;
  *a4 = 0;
  *a5 = 0;
  v9 = -2147467259;
  if ( a1 != nullptr )
  {
    v22 = 0;
    v9 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_00020400_0000_0000_c000_000000000046,
           &v22);
    if ( v9 >= 0 )
    {
      v21 = 0;
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v22 + 32LL))(v22, 0, 0, &v21);
      if ( v9 >= 0 )
      {
        v17 = 0;
        v9 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v21 + 144LL))(v21, &v17, 0);
        if ( v9 >= 0 )
        {
          v23 = nullptr;
          v9 = (*(__int64 (__fastcall **)(__int64, _GUID **))(*(_QWORD *)v17 + 56LL))(v17, &v23);
          if ( v9 >= 0 )
          {
            v10 = v23;
            if ( v23 == nullptr )
            {
              *a2 = 0;
              *(_DWORD *)_o__errno() = 22;
              invalid_parameter_noinfo();
              ATL::AtlThrowImpl(-2147024809);
            }
            *a2 = *v23;
            *a4 = *(_WORD *)v10[1].Data4;
            *a5 = *(_WORD *)&v10[1].Data4[2];
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 96LL))(v17);
            v20 = 0;
            if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
                   a1,
                   &GUID_a6bc3ac0_dbaa_11ce_9de3_00aa004bb851,
                   &v20) >= 0
              && v20 != 0 )
            {
              v9 = (*(__int64 (__fastcall **)(__int64, __int64, _GUID *))(*(_QWORD *)v20 + 32LL))(v20, 1, a3);
            }
            else
            {
              v13 = 0;
              v19 = 0;
              v25 = 0;
              v9 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
                     a1,
                     &GUID_0000010c_0000_0000_c000_000000000046,
                     &v19);
              if ( v9 >= 0 )
              {
                v9 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v19 + 24LL))(v19, &v25);
                if ( v9 >= 0 )
                {
                  v9 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v17 + 48LL))(
                         v17,
                         &v25,
                         &v13);
                  if ( v9 >= 0 )
                  {
                    v16 = 0;
                    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 24LL))(v13, &v16);
                    if ( v16 != 0 )
                    {
                      v15 = 0;
                      v11 = 0;
                      if ( *(_WORD *)(v16 + 52) != 0 )
                      {
                        while ( 1 )
                        {
                          v14 = 0;
                          v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v13 + 72LL))(
                                 v13,
                                 v11,
                                 &v14);
                          if ( v9 >= 0 && v14 == 3 )
                            break;
                          if ( (int)++v11 >= *(unsigned __int16 *)(v16 + 52) )
                            goto LABEL_30;
                        }
                        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v13 + 64LL))(
                               v13,
                               v11,
                               &v15);
                        if ( v9 >= 0 )
                        {
                          v18 = 0;
                          v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v13 + 112LL))(
                                 v13,
                                 v15,
                                 &v18);
                          if ( v9 >= 0 )
                          {
                            v24 = nullptr;
                            if ( (*(int (__fastcall **)(__int64, _GUID **))(*(_QWORD *)v18 + 24LL))(v18, &v24) >= 0
                              && v24 != nullptr )
                            {
                              *a3 = *v24;
                              (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 152LL))(v18);
                            }
                          }
                          if ( v18 != 0 )
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
                        }
                      }
LABEL_30:
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 152LL))(v13);
                    }
                  }
                }
              }
              if ( v19 != 0 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
              if ( v13 != 0 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
            }
            if ( v20 != 0 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
          }
        }
        if ( v17 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      if ( v21 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    if ( v22 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return (unsigned int)v9;
}

// ==================== 0x14000d028: ATL::AtlGetUserDefinedType(ITypeInfo *,ulong) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::AtlGetUserDefinedType(ITypeInfo *a1, __int64 a2)
{
  unsigned __int16 UserDefinedType; // bx
  int v3; // eax
  __int64 v4; // rdx
  int v5; // ecx
  int v6; // ecx
  ITypeInfo *v8; // [rsp+30h] [rbp+10h] BYREF
  __int64 v9; // [rsp+40h] [rbp+20h] BYREF

  if ( a1 == nullptr )
    ATL::AtlThrowImpl(-2147024809);
  v8 = nullptr;
  UserDefinedType = 29;
  if ( ((int (__fastcall *)(ITypeInfo *, __int64, ITypeInfo **))a1->lpVtbl->GetRefTypeInfo)(a1, a2, &v8) < 0 )
  {
    if ( v8 != nullptr )
      ((void (__fastcall *)(ITypeInfo *))v8->lpVtbl->Release)(v8);
    return UserDefinedType;
  }
  v9 = 0;
  v3 = ((__int64 (__fastcall *)(ITypeInfo *, __int64 *))v8->lpVtbl->GetTypeAttr)(v8, &v9);
  v4 = v9;
  if ( v3 < 0 )
    goto LABEL_19;
  if ( v9 != 0 )
  {
    v5 = *(_DWORD *)(v9 + 44);
    if ( v5 == 6 || v5 == 0 )
    {
      if ( *(_WORD *)(v9 + 72) == 29 )
      {
        UserDefinedType = ATL::AtlGetUserDefinedType(v8, *(_DWORD *)(v9 + 64));
        v4 = v9;
      }
      else if ( v5 != 0 )
      {
        v6 = v5 - 3;
        if ( v6 != 0 )
        {
          if ( v6 == 1 )
            UserDefinedType = 9;
          else
            UserDefinedType = *(_WORD *)(v9 + 72);
        }
        else
        {
          UserDefinedType = 13;
        }
      }
      else
      {
        UserDefinedType = 3;
      }
    }
LABEL_19:
    if ( v4 != 0 )
      ((void (__fastcall *)(ITypeInfo *))v8->lpVtbl->ReleaseTypeAttr)(v8);
  }
  if ( v8 != nullptr )
    ((void (__fastcall *)(ITypeInfo *, __int64))v8->lpVtbl->Release)(v8, v4);
  return UserDefinedType;
}

// ==================== 0x14000d13c: ATL::AtlHresultFromLastError(void) ====================
signed int __fastcall ATL::AtlHresultFromLastError()
{
  signed int result; // eax

  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}

// ==================== 0x14000d164: ATL::AtlModuleAddTermFunc(ATL::_ATL_MODULE70 *,void (*)(unsigned __int64),unsigned __int64) ====================
__int64 __fastcall ATL::AtlModuleAddTermFunc(struct ATL::_ATL_MODULE70 *a1, void (*a2)(unsigned __int64), __int64 a3)
{
  __int64 v3; // rbx
  struct ATL::_ATL_MODULE70 *v4; // r14
  unsigned int v5; // edi
  _QWORD *v7; // rsi
  _QWORD *v9; // [rsp+48h] [rbp+10h]

  v3 = a3;
  v4 = a1;
  v5 = 0;
  if ( a1 == nullptr )
    return 2147942487LL;
  try
  {
    v7 = operator new(0x18u);
    v9 = v7;
  }
  catch ( ... )
  {
    v5 = 0;
    v3 = a3;
    v4 = a1;
    v7 = v9;
  }
  if ( v7 != nullptr )
  {
    *v7 = ATL::CComTypeInfoHolder::Cleanup;
    v7[1] = v3;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)v4 + 16));
    v7[2] = *((_QWORD *)v4 + 1);
    *((_QWORD *)v4 + 1) = v7;
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v4 + 16));
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}

// ==================== 0x14000d21c: ATL::AtlPixelToHiMetric(tagSIZE const *,tagSIZE *) ====================
void __fastcall ATL::AtlPixelToHiMetric(const tagSIZE *a1, tagSIZE *a2)
{
  HDC DC; // rdi
  int DeviceCaps; // ebx
  int v6; // esi

  if ( a1 == nullptr || a2 == nullptr )
    ATL::AtlThrowImpl(-2147467261);
  DC = GetDC(nullptr);
  DeviceCaps = GetDeviceCaps(DC, 88);
  v6 = GetDeviceCaps(DC, 90);
  ReleaseDC(nullptr, DC);
  a2->cx = MulDiv(2540, a1->cx, DeviceCaps);
  a2->cy = MulDiv(2540, a1->cy, v6);
}

// ==================== 0x14000d300: ATL::AtlThrowImpl(long) ====================
void __fastcall __noreturn ATL::AtlThrowImpl(int a1)
{
  char pExceptionObject; // [rsp+38h] [rbp+10h] BYREF

  ATL::CAtlException::CAtlException((ATL::CAtlException *)&pExceptionObject, a1);
  throw (ATL::CAtlException *)&pExceptionObject;
}

// ==================== 0x14000d328: ATL::AtlThrowLastWin32(void) ====================
void __fastcall __noreturn ATL::AtlThrowLastWin32()
{
  signed int LastError; // eax

  LastError = GetLastError();
  if ( LastError > 0 )
    LastError = (unsigned __int16)LastError | 0x80070000;
  ATL::AtlThrowImpl(LastError);
}

// ==================== 0x14000d354: ATL::AtlUnadvise(IUnknown *,_GUID const &,ulong) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::AtlUnadvise(IUnknown *a1, const _GUID *a2, unsigned int a3)
{
  int v6; // ebx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  if ( a1 == nullptr )
    return 2147942487LL;
  v8 = 0;
  v7 = 0;
  v6 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_b196b284_bab4_101a_b69c_00aa00341d07,
         &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, const _GUID *, __int64 *))(*(_QWORD *)v8 + 32LL))(v8, a2, &v7);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 48LL))(v7, a3);
  }
  if ( v7 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  if ( v8 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v6;
}

// ==================== 0x14000ea98: ATL::CreateNormalizedObject ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::CreateNormalizedObject(WCHAR *lpszProgID, __int64 a2, LPVOID *a3, _BYTE *a4, BSTR pbstr)
{
  unsigned int ClassObject; // edi
  GUID *v10; // rcx
  unsigned int Instance; // eax
  LPWSTR v12; // rsi
  LPWSTR v13; // rax
  __int64 v14; // rax
  HRESULT v15; // eax
  LPVOID v16; // [rsp+40h] [rbp-58h] BYREF
  GUID pclsid; // [rsp+48h] [rbp-50h] BYREF

  if ( a3 == nullptr )
    return 2147500035LL;
  *a3 = nullptr;
  pclsid = 0;
  ClassObject = 0x80004005;
  *a4 = 0;
  if ( lpszProgID != nullptr && *lpszProgID != 0 )
  {
    if ( ((*lpszProgID - 77) & 0xFFDF) != 0
      || ((lpszProgID[1] - 83) & 0xFFDF) != 0
      || ((lpszProgID[2] - 72) & 0xFFDF) != 0
      || ((lpszProgID[3] - 84) & 0xFFDF) != 0
      || ((lpszProgID[4] - 77) & 0xFFDF) != 0
      || ((lpszProgID[5] - 76) & 0xFFDF) != 0
      || lpszProgID[6] != 58 )
    {
      v12 = lpszProgID;
LABEL_15:
      if ( *v12 == 0 )
      {
LABEL_21:
        v14 = -1;
        do
          ++v14;
        while ( lpszProgID[v14] != 0 );
        if ( (int)v14 >= 255 )
          return ClassObject;
        v15 = *lpszProgID == 123 ? CLSIDFromString(lpszProgID, &pclsid) : CLSIDFromProgID(lpszProgID, &pclsid);
        ClassObject = v15;
        if ( v15 < 0 )
          return ClassObject;
        if ( SysStringLen(pbstr) != 0 )
        {
          v16 = nullptr;
          ClassObject = CoGetClassObject(&pclsid, 1u, nullptr, &GUID_b196b28f_bab4_101a_b69c_00aa00341d07, &v16);
          if ( (ClassObject & 0x80000000) == 0 )
            ClassObject = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, GUID *, BSTR, LPVOID *))(*(_QWORD *)v16 + 56LL))(
                            v16,
                            0,
                            0,
                            &GUID_00000000_0000_0000_c000_000000000046,
                            pbstr,
                            a3);
          if ( v16 != nullptr )
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v16 + 16LL))(v16);
          return ClassObject;
        }
        return (unsigned int)CoCreateInstance(&pclsid, nullptr, 1u, &GUID_00000000_0000_0000_c000_000000000046, a3);
      }
      v13 = (LPWSTR)L":";
      while ( 1 )
      {
        if ( *v13 == 0 )
        {
LABEL_20:
          v12 = CharNextW(v12);
          if ( v12 != nullptr )
            goto LABEL_15;
          goto LABEL_21;
        }
        if ( *v12 == *v13 )
          break;
        v13 = CharNextW(v13);
        if ( v13 == nullptr )
          goto LABEL_20;
      }
      if ( CharNextW(v12) == nullptr )
        goto LABEL_21;
      v10 = &GUID_8856f961_340a_11d0_a96b_00c04fd705a2;
    }
    else
    {
      v10 = &GUID_25336920_03f9_11cf_8fd0_00aa00686f13;
    }
    Instance = CoCreateInstance(v10, nullptr, 1u, &GUID_00000000_0000_0000_c000_000000000046, a3);
    *a4 = 1;
    return Instance;
  }
  return 0;
}

// ==================== 0x140016574: ATL::_AtlRaiseException(ulong,ulong) ====================
void __fastcall ATL::_AtlRaiseException(DWORD a1)
{
  RaiseException(a1, 1u, 0, nullptr);
}

// ==================== 0x14001a11c: ATL::_AtlGetStringResourceImage(HINSTANCE__ *,HRSRC__ *,uint) ====================
const struct ATL::ATLSTRINGRESOURCEIMAGE *__fastcall ATL::_AtlGetStringResourceImage(
        HINSTANCE hModule,
        HRSRC hResInfo,
        char a3)
{
  HGLOBAL Resource; // rax
  unsigned __int64 v7; // rbx
  char *v8; // rcx
  int v9; // edi

  Resource = LoadResource(hModule, hResInfo);
  if ( Resource != nullptr )
  {
    v7 = (unsigned __int64)LockResource(Resource);
    if ( v7 != 0 )
    {
      v8 = (char *)(v7 + SizeofResource(hModule, hResInfo));
      v9 = a3 & 0xF;
      if ( v9 != 0 )
      {
        while ( v7 < (unsigned __int64)v8 )
        {
          v7 += 2LL * *(unsigned __int16 *)v7 + 2;
          if ( --v9 == 0 )
            goto LABEL_6;
        }
      }
      else
      {
LABEL_6:
        if ( v7 < (unsigned __int64)v8 )
          return (const struct ATL::ATLSTRINGRESOURCEIMAGE *)(v7 & -(__int64)(*(_WORD *)v7 != 0));
      }
    }
  }
  return nullptr;
}

