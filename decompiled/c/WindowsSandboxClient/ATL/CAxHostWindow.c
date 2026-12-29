// Binary: WindowsSandboxClient.exe
// Group:  ATL/CAxHostWindow.c
// Functions: 90

// ==================== 0x14000ae68: ATL::CAxHostWindow::~CAxHostWindow(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall ATL::CAxHostWindow::~CAxHostWindow(BSTR *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  AtlThunkData_t *v14; // rcx

  SysFreeString(*(this + 47));
  v2 = (__int64)*(this + 45);
  if ( v2 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = (__int64)*(this + 44);
  if ( v3 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = (__int64)*(this + 31);
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = (__int64)*(this + 30);
  if ( v5 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = (__int64)*(this + 29);
  if ( v6 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  v7 = (__int64)*(this + 28);
  if ( v7 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  v8 = (__int64)*(this + 27);
  if ( v8 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  v9 = (__int64)*(this + 26);
  if ( v9 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  v10 = (__int64)*(this + 25);
  if ( v10 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  v11 = (__int64)*(this + 24);
  if ( v11 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  v12 = (__int64)*(this + 21);
  if ( v12 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  v13 = (__int64)*(this + 15);
  if ( v13 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  v14 = (AtlThunkData_t *)*(this + 5);
  if ( v14 != nullptr )
    AtlThunk_FreeData(v14);
}

// ==================== 0x14000b6d4: ATL::CAxHostWindow::ActivateAx(IUnknown *,bool,IStream *) ====================
// Hidden C++ exception states: #wind=9
__int64 __fastcall ATL::CAxHostWindow::ActivateAx(ATL::CAxHostWindow *this, IUnknown *a2, char a3, IStream *a4)
{
  __int64 v9; // rcx
  int v10; // esi
  _QWORD *v11; // r15
  _DWORD *v12; // rbx
  void (__fastcall ***v13)(_QWORD, GUID *, __int64 **); // rax
  __int64 v14; // r8
  void (__fastcall ***v15)(_QWORD, GUID *, _QWORD *); // r9
  __int64 *v16; // rdx
  void (__fastcall ***v17)(_QWORD, GUID *, __int64 **); // r9
  __int64 *v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  void (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // r9
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rdx
  void (__fastcall ***v25)(_QWORD, GUID *, __int64 **); // rax
  __int64 v26; // r8
  void (__fastcall ***v27)(_QWORD, GUID *, _QWORD *); // r9
  __int64 *v28; // rdx
  _QWORD *v29; // rdi
  int v30; // eax
  void (__fastcall ***v31)(_QWORD, GUID *, __int64 *); // rax
  void (__fastcall ***v32)(_QWORD, GUID *, _QWORD *); // r9
  __int64 v33; // rdx
  int *v34; // r13
  HDC DC; // rbx
  int DeviceCaps; // edi
  int v37; // esi
  void (__fastcall ***v38)(_QWORD, GUID *, __int64 **); // rax
  __int64 v39; // rbx
  void (__fastcall *v40)(__int64, __int64); // rdi
  __int64 v41; // rax
  __int64 v42; // [rsp+40h] [rbp-20h] BYREF
  __int64 v43; // [rsp+48h] [rbp-18h] BYREF
  __int64 v44; // [rsp+50h] [rbp-10h] BYREF
  __int64 *v45; // [rsp+98h] [rbp+38h] BYREF

  if ( a2 == nullptr )
    return 0;
  if ( *((IUnknown **)this + 24) != a2 )
  {
    ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
    v9 = *((_QWORD *)this + 24);
    if ( v9 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    *((_QWORD *)this + 24) = a2;
  }
  v10 = 0;
  v11 = (_QWORD *)((char *)this + 200);
  ((void (__fastcall *)(IUnknown *, GUID *, char *))a2->lpVtbl->QueryInterface)(
    a2,
    &GUID_00000112_0000_0000_c000_000000000046,
    (char *)this + 200);
  if ( *((_QWORD *)this + 25) == 0 )
    goto LABEL_65;
  v12 = (_DWORD *)((char *)this + 288);
  (*(void (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 25) + 176LL))(
    *((_QWORD *)this + 25),
    1,
    (char *)this + 288);
  if ( (*((_DWORD *)this + 72) & 0x20000) != 0 )
  {
    v13 = (void (__fastcall ***)(_QWORD, GUID *, __int64 **))(*(__int64 (__fastcall **)(ATL::CAxHostWindow *))(*(_QWORD *)this + 32LL))(this);
    v15 = (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))v13;
    v16 = nullptr;
    v45 = nullptr;
    if ( v13 != nullptr )
    {
      (**v13)(v13, &GUID_00000118_0000_0000_c000_000000000046, &v45);
      v16 = v45;
    }
    (*(void (__fastcall **)(_QWORD, __int64 *, __int64, void (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*(_QWORD *)*v11 + 24LL))(
      *v11,
      v16,
      v14,
      v15);
    if ( v45 != nullptr )
      (*(void (__fastcall **)(__int64 *))(*v45 + 16))(v45);
  }
  if ( a3 != 0 )
  {
LABEL_40:
    if ( (*v12 & 0x20000) == 0 )
    {
      v25 = (void (__fastcall ***)(_QWORD, GUID *, __int64 **))(*(__int64 (__fastcall **)(ATL::CAxHostWindow *))(*(_QWORD *)this + 32LL))(this);
      v27 = (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))v25;
      v28 = nullptr;
      v45 = nullptr;
      if ( v25 != nullptr )
      {
        (**v25)(v25, &GUID_00000118_0000_0000_c000_000000000046, &v45);
        v28 = v45;
      }
      (*(void (__fastcall **)(_QWORD, __int64 *, __int64, void (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*(_QWORD *)*v11 + 24LL))(
        *v11,
        v28,
        v26,
        v27);
      if ( v45 != nullptr )
        (*(void (__fastcall **)(__int64 *))(*v45 + 16))(v45);
    }
    *((_DWORD *)this + 68) = 0;
    v29 = (_QWORD *)((char *)this + 224);
    v10 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, char *))*v11)(
            *v11,
            &GUID_3af24292_0c96_11ce_a0cf_00aa00600ab8,
            (char *)this + 224);
    if ( v10 >= 0 )
    {
      v30 = 7;
    }
    else
    {
      v10 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, char *))*v11)(
              *v11,
              &GUID_00000127_0000_0000_c000_000000000046,
              (char *)this + 224);
      if ( v10 < 0 )
      {
        v10 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, char *))*v11)(
                *v11,
                &GUID_0000010d_0000_0000_c000_000000000046,
                (char *)this + 224);
        if ( v10 >= 0 )
          *((_DWORD *)this + 68) = 1;
        goto LABEL_52;
      }
      v30 = 3;
    }
    *((_DWORD *)this + 68) = v30;
LABEL_52:
    v31 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))(*(__int64 (__fastcall **)(ATL::CAxHostWindow *))(*(_QWORD *)this + 32LL))(this);
    v32 = v31;
    v33 = 0;
    v42 = 0;
    if ( v31 != nullptr )
    {
      (**v31)(v31, &GUID_0000010f_0000_0000_c000_000000000046, &v42);
      v33 = v42;
    }
    (*(void (__fastcall **)(_QWORD, __int64, char *, void (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*(_QWORD *)*v11 + 152LL))(
      *v11,
      v33,
      (char *)this + 284,
      v32);
    if ( *v29 != 0 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(*(_QWORD *)*v29 + 56LL))(*v29, 1, 0, v42);
    (*(void (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*v11 + 40LL))(*v11, L"AXWIN", 0);
    if ( (*v12 & 0x400) == 0 )
    {
      GetClientRect(*((HWND *)this + 1), (LPRECT)((char *)this + 308));
      v34 = (int *)((char *)this + 300);
      *((_DWORD *)this + 75) = *((_DWORD *)this + 79) - *((_DWORD *)this + 77);
      *((_DWORD *)this + 76) = *((_DWORD *)this + 80) - *((_DWORD *)this + 78);
      ATL::AtlPixelToHiMetric((const tagSIZE *)((char *)this + 300), (tagSIZE *)((char *)this + 292));
      (*(void (__fastcall **)(_QWORD, __int64, char *))(*(_QWORD *)*v11 + 136LL))(*v11, 1, (char *)this + 292);
      (*(void (__fastcall **)(_QWORD, __int64, char *))(*(_QWORD *)*v11 + 144LL))(*v11, 1, (char *)this + 292);
      if ( this == (ATL::CAxHostWindow *)-292LL || this == (ATL::CAxHostWindow *)-300LL )
        ATL::AtlThrowImpl(-2147467261);
      DC = GetDC(nullptr);
      DeviceCaps = GetDeviceCaps(DC, 88);
      v37 = GetDeviceCaps(DC, 90);
      ReleaseDC(nullptr, DC);
      *v34 = MulDiv(DeviceCaps, *((_DWORD *)this + 73), 2540);
      *((_DWORD *)this + 76) = MulDiv(v37, *((_DWORD *)this + 74), 2540);
      *((_DWORD *)this + 79) = *v34 + *((_DWORD *)this + 77);
      *((_DWORD *)this + 80) = *((_DWORD *)this + 78) + *((_DWORD *)this + 76);
      v38 = (void (__fastcall ***)(_QWORD, GUID *, __int64 **))(*(__int64 (__fastcall **)(ATL::CAxHostWindow *))(*(_QWORD *)this + 32LL))(this);
      v45 = nullptr;
      if ( v38 != nullptr )
        (**v38)(v38, &GUID_00000118_0000_0000_c000_000000000046, &v45);
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v11 + 88LL))(*v11, 4294967291LL);
      RedrawWindow(*((HWND *)this + 1), nullptr, nullptr, 0x507u);
      if ( v45 != nullptr )
        (*(void (__fastcall **)(__int64 *))(*v45 + 16))(v45);
    }
    if ( v42 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
LABEL_65:
    v44 = 0;
    ((void (__fastcall *)(IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
      a2,
      &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
      &v44);
    v39 = v44;
    if ( v44 != 0 )
    {
      v40 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v44 + 24LL);
      v41 = (*(__int64 (__fastcall **)(ATL::CAxHostWindow *))(*(_QWORD *)this + 32LL))(this);
      v40(v39, v41);
      v39 = v44;
    }
    if ( v39 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
    return (unsigned int)v10;
  }
  v17 = (void (__fastcall ***)(_QWORD, GUID *, __int64 **))*v11;
  v18 = nullptr;
  v45 = nullptr;
  if ( v17 != nullptr )
  {
    (**v17)(v17, &GUID_7fd52380_4e07_101b_ae2d_08002b2ec713, &v45);
    v18 = v45;
  }
  if ( v18 != nullptr )
  {
    v19 = *v18;
    if ( a4 != nullptr )
      v20 = (*(__int64 (__fastcall **)(__int64 *, IStream *))(v19 + 40))(v18, a4);
    else
      v20 = (*(__int64 (**)(void))(v19 + 64))();
    v10 = v20;
    v18 = v45;
  }
  else
  {
    if ( a4 == nullptr )
      goto LABEL_38;
    v21 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*v11;
    v22 = 0;
    v43 = 0;
    if ( v21 != nullptr )
    {
      (**v21)(v21, &GUID_00000109_0000_0000_c000_000000000046, &v43);
      v18 = v45;
      v22 = v43;
    }
    if ( v22 != 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, IStream *))(*(_QWORD *)v22 + 40LL))(v22, a4);
      v18 = v45;
      v22 = v43;
    }
    if ( v22 != 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      v18 = v45;
    }
  }
  if ( v10 >= 0 )
  {
LABEL_38:
    if ( v18 != nullptr )
      (*(void (__fastcall **)(__int64 *))(*v18 + 16))(v18);
    goto LABEL_40;
  }
  if ( (*v12 & 0x20000) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v11 + 24LL))(*v11, 0);
    v18 = v45;
  }
  *v12 = 0;
  v23 = *v11;
  if ( *v11 != 0 )
  {
    *v11 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    v18 = v45;
  }
  v24 = *((_QWORD *)this + 24);
  if ( v24 != 0 )
  {
    *((_QWORD *)this + 24) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    v18 = v45;
  }
  if ( v18 != nullptr )
    (*(void (__fastcall **)(__int64 *))(*v18 + 16))(v18);
  return (unsigned int)v10;
}

// ==================== 0x14000d420: ATL::CAxHostWindow::AttachControl(IUnknown *,HWND__ *) ====================
__int64 __fastcall ATL::CAxHostWindow::AttachControl(ATL::CAxHostWindow *this, IUnknown *a2, HWND a3)
{
  ATL::CAxHostWindow *v3; // rbx
  int v7; // edi
  HWND v8; // rcx
  char v9; // r14
  HWND v10; // rcx

  v3 = (ATL::CAxHostWindow *)((char *)this - 72);
  v7 = 1;
  ATL::CAxHostWindow::ReleaseAll((ATL::CAxHostWindow *)((char *)this - 72));
  v8 = *((HWND *)this - 8);
  v9 = 0;
  if ( v8 != nullptr && v8 != a3 )
  {
    RedrawWindow(v8, nullptr, nullptr, 0x507u);
    ATL::CAxHostWindow::ReleaseWindow(v3);
  }
  if ( IsWindow(a3) )
  {
    if ( *((HWND *)this - 8) != a3 )
    {
      ATL::CAxHostWindow::SubclassWindow((size_t)v3, a3);
      v9 = 1;
    }
    v7 = ATL::CAxHostWindow::ActivateAx(v3, a2, 1, nullptr);
    if ( v7 < 0 )
    {
      ATL::CAxHostWindow::ReleaseAll(v3);
      v10 = *((HWND *)this - 8);
      if ( v10 != nullptr )
      {
        RedrawWindow(v10, nullptr, nullptr, 0x507u);
        if ( v9 != 0 )
          ATL::CAxHostWindow::ReleaseWindow(v3);
      }
    }
  }
  return (unsigned int)v7;
}

// ==================== 0x14000d520: ATL::CAxHostWindow::CanWindowlessActivate(void) ====================
_BOOL8 __fastcall ATL::CAxHostWindow::CanWindowlessActivate(ATL::CAxHostWindow *this)
{
  return (*((_DWORD *)this + 62) & 1) == 0;
}

// ==================== 0x14000d7f0: ATL::CAxHostWindow::ContextSensitiveHelp(int) ====================
__int64 __fastcall ATL::CAxHostWindow::ContextSensitiveHelp(ATL::CAxHostWindow *this)
{
  return 2147500033LL;
}

// ==================== 0x14000df50: ATL::CAxHostWindow::CreateControl(wchar_t const *,HWND__ *,IStream *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CAxHostWindow::CreateControl(ATL::CAxHostWindow *this, const wchar_t *a2, HWND a3, IStream *a4)
{
  unsigned int v4; // ebx
  __int64 v6; // [rsp+60h] [rbp+8h] BYREF

  v6 = 0;
  v4 = (*(__int64 (__fastcall **)(ATL::CAxHostWindow *, const wchar_t *, HWND, IStream *, __int64 *, GUID *, _QWORD, _QWORD))(*(_QWORD *)this + 80LL))(
         this,
         a2,
         a3,
         a4,
         &v6,
         &GUID_NULL,
         0,
         0);
  if ( v6 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v4;
}

// ==================== 0x14000dfb0: ATL::CAxHostWindow::CreateControlEx(wchar_t const *,HWND__ *,IStream *,IUnknown * *,_GUID const &,IUnknown *) ====================
__int64 __fastcall ATL::CAxHostWindow::CreateControlEx(
        ATL::CAxHostWindow *this,
        const wchar_t *a2,
        HWND a3,
        IStream *a4,
        IUnknown **a5,
        const _GUID *a6,
        IUnknown *a7)
{
  return (*(__int64 (__fastcall **)(ATL::CAxHostWindow *, const wchar_t *, HWND, IStream *, IUnknown **, const _GUID *, IUnknown *, _QWORD))(*(_QWORD *)this + 80LL))(
           this,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           0);
}

// ==================== 0x14000e170: ATL::CAxHostWindow::CreateControlLic(wchar_t const *,HWND__ *,IStream *,wchar_t *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CAxHostWindow::CreateControlLic(
        ATL::CAxHostWindow *this,
        const wchar_t *a2,
        HWND a3,
        IStream *a4,
        wchar_t *a5)
{
  unsigned int v5; // ebx
  __int64 v7; // [rsp+60h] [rbp+8h] BYREF

  v7 = 0;
  v5 = (*(__int64 (__fastcall **)(ATL::CAxHostWindow *, const wchar_t *, HWND, IStream *, __int64 *, GUID *, _QWORD, wchar_t *))(*(_QWORD *)this + 80LL))(
         this,
         a2,
         a3,
         a4,
         &v7,
         &GUID_NULL,
         0,
         a5);
  if ( v7 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v5;
}

// ==================== 0x14000e1e0: ATL::CAxHostWindow::CreateControlLicEx(wchar_t const *,HWND__ *,IStream *,IUnknown * *,_GUID const &,IUnknown *,wchar_t *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CAxHostWindow::CreateControlLicEx(
        ATL::CAxHostWindow *this,
        const wchar_t *a2,
        HWND a3,
        IStream *a4,
        IUnknown **a5,
        const _GUID *a6,
        IUnknown *a7,
        wchar_t *a8)
{
  int NormalizedObject; // ebx
  ATL::CAxHostWindow *v13; // r12
  HWND v14; // rcx
  HWND Parent; // rax
  int v16; // eax
  int v17; // ecx
  HWND v18; // rcx
  char v19; // [rsp+41h] [rbp-50h]
  IStream *v20; // [rsp+48h] [rbp-49h]
  LPSTREAM ppstm; // [rsp+50h] [rbp-41h]
  WCHAR ClassName; // [rsp+70h] [rbp-21h] BYREF

  v20 = a4;
  ppstm = (LPSTREAM)a8;
  if ( a5 == nullptr )
    return 2147500035LL;
  *a5 = nullptr;
  NormalizedObject = 1;
  v19 = 0;
  v13 = (ATL::CAxHostWindow *)((char *)this - 72);
  ATL::CAxHostWindow::ReleaseAll((ATL::CAxHostWindow *)((char *)this - 72));
  v14 = *((HWND *)this - 8);
  if ( v14 != nullptr && v14 != a3 )
  {
    RedrawWindow(v14, nullptr, nullptr, 0x507u);
    ATL::CAxHostWindow::ReleaseWindow(v13);
  }
  if ( IsWindow(a3) )
  {
    if ( *((HWND *)this - 8) != a3 )
    {
      ATL::CAxHostWindow::SubclassWindow((size_t)v13, a3);
      v19 = 1;
    }
    if ( *((_DWORD *)this + 67) == 0 )
    {
      Parent = GetParent(*((HWND *)this - 8));
      if ( GetClassNameW(Parent, &ClassName, 8) == 0 || (v16 = lstrcmpW(&ClassName, L"#32770"), v17 = 15, v16 != 0) )
        v17 = 5;
      *((_DWORD *)this + 67) = GetSysColor(v17);
    }
    NormalizedObject = ATL::CreateNormalizedObject(a2, (BSTR)ppstm);
    if ( NormalizedObject >= 0 )
      NormalizedObject = ATL::CAxHostWindow::ActivateAx(v13, *a5, 0, v20);
    *(__m128i *)((char *)this + 184) = *(__m128i *)a6;
    if ( NormalizedObject < 0 )
      goto LABEL_21;
    if ( *a5 != nullptr && a7 != nullptr )
      ATL::AtlAdvise(*a5, a7, (const _GUID *)((char *)this + 184), (unsigned int *)this + 51);
    if ( *((_QWORD *)this + 15) == 0 )
    {
LABEL_21:
      ATL::CAxHostWindow::ReleaseAll(v13);
      v18 = *((HWND *)this - 8);
      if ( v18 != nullptr )
      {
        RedrawWindow(v18, nullptr, nullptr, 0x507u);
        if ( NormalizedObject < 0 && v19 != 0 )
          ATL::CAxHostWindow::ReleaseWindow(v13);
      }
    }
  }
  return (unsigned int)NormalizedObject;
}

// ==================== 0x14000f030: ATL::CAxHostWindow::EnableModeless(int) ====================
__int64 __fastcall ATL::CAxHostWindow::EnableModeless(ATL::CAxHostWindow *this, int a2)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // rdx

  v2 = *((_QWORD *)this + 13);
  result = 0;
  if ( v2 != 0 )
  {
    v4 = (unsigned int)-a2;
    LOWORD(v4) = -((_DWORD)v4 != 0);
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 96LL))(v2, v4);
  }
  return result;
}

// ==================== 0x14000f060: ATL::CAxHostWindow::EnumObjects(ulong,IEnumUnknown * *) ====================
__int64 __fastcall ATL::CAxHostWindow::EnumObjects(ATL::CAxHostWindow *this, __int64 a2, IEnumUnknown **a3)
{
  IEnumUnknown **v3; // rsi
  ATL::CAxHostWindow *v4; // r14
  _QWORD *v6; // rbx
  IUnknown *v7; // r9
  int v8; // r14d
  IUnknown *v9; // [rsp+30h] [rbp-28h] BYREF
  IUnknown *v10; // [rsp+38h] [rbp-20h] BYREF
  _QWORD *v13; // [rsp+78h] [rbp+20h]

  v3 = a3;
  v4 = this;
  if ( a3 == nullptr )
    return 2147500035LL;
  try
  {
    *a3 = nullptr;
    v6 = operator new(0x40u);
    v6[1] = 0;
    v6[4] = 0;
    v6[3] = 0;
    v6[2] = 0;
    *((_DWORD *)v6 + 10) = 0;
    *((_DWORD *)v6 + 12) = 0;
    *v6 = &ATL::CComObject<ATL::CComEnum<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>,ATL::CComSingleThreadModel>>::`vftable';
    (*(void (__fastcall **)(ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 8LL))(ATL::_pAtlModule);
    v13 = v6;
  }
  catch ( ... )
  {
    v4 = this;
    v3 = a3;
    v6 = v13;
  }
  if ( v6 == nullptr )
    return 2147942414LL;
  v9 = *((IUnknown **)v4 + 11);
  v7 = (IUnknown *)(*(__int64 (__fastcall **)(__int64))(*((_QWORD *)v4 - 13) + 32LL))((__int64)v4 - 104);
  v8 = ATL::CComEnumImpl<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>>::Init(
         (ATL::CComEnumImpl<IEnumUnknown, &struct __s_GUID const _GUID_00000100_0000_0000_c000_000000000046, IUnknown *, class ATL::_CopyInterface<IUnknown>> *)v6,
         &v9,
         &v10,
         v7,
         (enum ATL::CComEnumFlags)3);
  if ( v8 < 0
    || (v8 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, IEnumUnknown **))*v6)(
               v6,
               &GUID_00000100_0000_0000_c000_000000000046,
               v3)) < 0 )
  {
    (*(void (__fastcall **)(_QWORD *, __int64))(*v6 + 56LL))(v6, 1);
  }
  return (unsigned int)v8;
}

// ==================== 0x14000f420: ATL::CAxHostWindow::FilterDataObject(IDataObject *,IDataObject * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CAxHostWindow::FilterDataObject(ATL::CAxHostWindow *this, IDataObject *a2, IDataObject **a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 == nullptr )
    return 2147500035LL;
  *a3 = nullptr;
  v6 = 1;
  v7 = *((_QWORD *)this + 13);
  if ( v7 != 0 )
  {
    v9 = 0;
    v6 = (*(__int64 (__fastcall **)(__int64, IDataObject *, __int64 *))(*(_QWORD *)v7 + 168LL))(v7, a2, &v9);
    v8 = v9;
    if ( v9 != 0 )
    {
      v6 = (**((__int64 (__fastcall ***)(char *, GUID *, IDataObject **))this - 9))(
             (char *)this - 72,
             &GUID_0000010e_0000_0000_c000_000000000046,
             a3);
      v8 = v9;
    }
    if ( v6 < 0 || *a3 == nullptr )
      v6 = 1;
    if ( v8 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}

// ==================== 0x14000f780: ATL::CAxHostWindow::FireAmbientPropertyChange(long) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::CAxHostWindow::FireAmbientPropertyChange(ATL::CAxHostWindow *this, unsigned int a2)
{
  unsigned int v3; // ebx
  void (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // r9
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v4 = *((void (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 24);
  v5 = 0;
  v7 = 0;
  if ( v4 != nullptr )
  {
    (**v4)(v4, &GUID_b196b288_bab4_101a_b69c_00aa00341d07, &v7);
    v5 = v7;
  }
  if ( v5 != 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 40LL))(v5, a2);
    v5 = v7;
  }
  if ( v5 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return v3;
}

// ==================== 0x14000f800: ATL::CAxHostWindow::GetCapture(void) ====================
_BOOL8 __fastcall ATL::CAxHostWindow::GetCapture(ATL::CAxHostWindow *this)
{
  return (*((_DWORD *)this + 48) & 0x10) == 0;
}

// ==================== 0x14000f820: ATL::CAxHostWindow::GetContainer(IOleContainer * *) ====================
__int64 __fastcall ATL::CAxHostWindow::GetContainer(ATL::CAxHostWindow *this, IOleContainer **a2)
{
  __int64 result; // rax
  __int64 (__fastcall ***v5)(_QWORD, GUID *, IOleContainer **); // rcx

  result = 2147500035LL;
  if ( a2 != nullptr )
  {
    *a2 = nullptr;
    v5 = *((__int64 (__fastcall ****)(_QWORD, GUID *, IOleContainer **))this + 5);
    if ( v5 == nullptr )
      return (**((__int64 (__fastcall ***)(char *, GUID *, IOleContainer **))this - 1))(
               (char *)this - 8,
               &GUID_0000011b_0000_0000_c000_000000000046,
               a2);
    result = (**v5)(v5, &GUID_0000011b_0000_0000_c000_000000000046, a2);
    if ( (int)result < 0 )
      return (**((__int64 (__fastcall ***)(char *, GUID *, IOleContainer **))this - 1))(
               (char *)this - 8,
               &GUID_0000011b_0000_0000_c000_000000000046,
               a2);
  }
  return result;
}

// ==================== 0x14000f8a0: ATL::CAxHostWindow::GetDC(tagRECT const *,ulong,HDC__ * *) ====================
__int64 __fastcall ATL::CAxHostWindow::GetDC(HWND *this, const tagRECT *a2, char a3, HDC *a4)
{
  HDC DC; // rax
  HWND v9; // rcx
  HDC CompatibleDC; // rdi
  HBITMAP CompatibleBitmap; // rax
  HBITMAP v12; // r14
  HDC v13; // rcx
  HGDIOBJ v14; // rax
  struct tagRECT Rect; // [rsp+20h] [rbp-38h] BYREF

  if ( a4 == nullptr )
    return 2147500035LL;
  if ( *((_BYTE *)this + 96) != 0 )
  {
    DC = GetDC(*(this - 10));
    *a4 = DC;
    if ( DC != nullptr )
    {
      *((_BYTE *)this + 96) = 0;
      if ( (a3 & 1) != 0 )
        return 0;
      v9 = *(this - 10);
      Rect = 0;
      GetClientRect(v9, &Rect);
      if ( (a3 & 4) != 0 )
      {
        CompatibleDC = CreateCompatibleDC(*a4);
        if ( CompatibleDC != nullptr )
        {
          CompatibleBitmap = CreateCompatibleBitmap(*a4, Rect.right - Rect.left, Rect.bottom - Rect.top);
          v12 = CompatibleBitmap;
          v13 = CompatibleDC;
          if ( CompatibleBitmap == nullptr )
          {
LABEL_11:
            DeleteDC(v13);
            goto LABEL_13;
          }
          v14 = SelectObject(CompatibleDC, CompatibleBitmap);
          if ( v14 == nullptr )
          {
            DeleteObject(v12);
            v13 = CompatibleDC;
            goto LABEL_11;
          }
          DeleteObject(v14);
          *(this + 11) = (HWND)*a4;
          *a4 = CompatibleDC;
        }
      }
LABEL_13:
      if ( (a3 & 2) != 0 )
        FillRect(*a4, &Rect, (HBRUSH)6);
      return 0;
    }
  }
  return 2147500037LL;
}

// ==================== 0x14000fa30: ATL::CAxHostWindow::GetDropTarget(IDropTarget *,IDropTarget * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CAxHostWindow::GetDropTarget(ATL::CAxHostWindow *this, IDropTarget *a2, IDropTarget **a3)
{
  int v5; // ebx
  __int64 v6; // rcx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, IDropTarget **); // rcx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, IDropTarget **); // [rsp+40h] [rbp+18h] BYREF

  if ( a3 == nullptr )
    return 2147500035LL;
  *a3 = nullptr;
  v5 = -2147467263;
  v6 = *((_QWORD *)this + 13);
  if ( v6 != 0 )
  {
    v8 = nullptr;
    v5 = (*(__int64 (__fastcall **)(__int64, IDropTarget *, _QWORD))(*(_QWORD *)v6 + 144LL))(v6, a2, &v8);
    v7 = v8;
    if ( v8 != nullptr )
    {
      v5 = (**v8)(v8, &GUID_00000122_0000_0000_c000_000000000046, a3);
      v7 = v8;
    }
    if ( v5 < 0 || *a3 == nullptr )
      v5 = 1;
    if ( v7 != nullptr )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IDropTarget **)))(*v7)[2])(v7);
  }
  return (unsigned int)v5;
}

// ==================== 0x14000fae0: ATL::CAxHostWindow::GetExtendedControl(IDispatch * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CAxHostWindow::GetExtendedControl(ATL::CAxHostWindow *this, IDispatch **a2)
{
  if ( a2 != nullptr )
    return (***((__int64 (__fastcall ****)(_QWORD, GUID *, IDispatch **))this + 13))(
             *((_QWORD *)this + 13),
             &GUID_00020400_0000_0000_c000_000000000046,
             a2);
  else
    return 2147500035LL;
}

// ==================== 0x14000fb20: ATL::CAxHostWindow::GetExternal(IDispatch * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CAxHostWindow::GetExternal(ATL::CAxHostWindow *this, IDispatch **a2)
{
  __int64 result; // rax
  __int64 v4; // r8
  __int64 v5; // rcx

  if ( a2 == nullptr )
    return 2147500035LL;
  *a2 = nullptr;
  v4 = *((_QWORD *)this + 13);
  if ( v4 != 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 152LL))(*((_QWORD *)this + 13));
    if ( (int)result < 0 || *a2 == nullptr )
      return 2147500034LL;
  }
  else
  {
    *a2 = *((IDispatch **)this + 12);
    v5 = *((_QWORD *)this + 12);
    if ( v5 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  return result;
}

// ==================== 0x14000fb90: ATL::CAxHostWindow::GetFocus(void) ====================
_BOOL8 __fastcall ATL::CAxHostWindow::GetFocus(ATL::CAxHostWindow *this)
{
  return (*((_DWORD *)this + 48) & 0x20) == 0;
}

// ==================== 0x14000fd80: ATL::CAxHostWindow::GetHostInfo(_DOCHOSTUIINFO *) ====================
__int64 __fastcall ATL::CAxHostWindow::GetHostInfo(ATL::CAxHostWindow *this, _DOCHOSTUIINFO *a2)
{
  __int64 v3; // r9

  if ( a2 == nullptr )
    return 2147500035LL;
  v3 = *((_QWORD *)this + 13);
  if ( v3 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, DWORD *, DWORD *))(*(_QWORD *)v3 + 64LL))(
             *((_QWORD *)this + 13),
             &a2->dwFlags,
             &a2->dwDoubleClick);
  a2->dwFlags = *((_DWORD *)this + 56);
  a2->dwDoubleClick = *((_DWORD *)this + 57);
  return 0;
}

// ==================== 0x14000ffa0: ATL::CAxHostWindow::GetOptionKeyPath(wchar_t * *,ulong) ====================
__int64 __fastcall ATL::CAxHostWindow::GetOptionKeyPath(ATL::CAxHostWindow *this, wchar_t **a2)
{
  int v4; // ebx
  __int64 v6; // rcx
  __int64 v7; // rbp
  void *v8; // rbx
  _WORD *v9; // r8
  __int64 v10; // rax

  v4 = 1;
  if ( a2 == nullptr )
    return 2147500035LL;
  *a2 = nullptr;
  v6 = *((_QWORD *)this + 13);
  if ( v6 != 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 136LL))(v6);
    if ( v4 < 0 || *a2 == nullptr )
      return 1;
  }
  else if ( SysStringLen(*((BSTR *)this + 29)) != 0 )
  {
    v7 = SysStringByteLen(*((BSTR *)this + 29));
    v8 = CoTaskMemAlloc(v7 + 2);
    if ( v8 == nullptr )
      return 2147942414LL;
    v9 = *((_WORD **)this + 29);
    if ( v9 != nullptr )
    {
      v10 = -1;
      do
        ++v10;
      while ( v9[v10] != 0 );
    }
    else
    {
      LODWORD(v10) = 0;
    }
    if ( memcpy_s_0(v8, (v7 & 0xFFFFFFFFFFFFFFFEuLL) + 2, v9, 2LL * ((int)v10 + 1)) != 0 )
      return 2147500037LL;
    *a2 = (wchar_t *)v8;
    return 0;
  }
  return (unsigned int)v4;
}

// ==================== 0x140010540: ATL::CAxHostWindow::GetWindow(HWND__ * *) ====================
__int64 __fastcall ATL::CAxHostWindow::GetWindow(ATL::CAxHostWindow *this, HWND *a2)
{
  *a2 = *((HWND *)this - 10);
  return 0;
}

// ==================== 0x1400105f0: ATL::CAxHostWindow::GetWindowContext(IOleInPlaceFrame * *,IOleInPlaceUIWindow * *,tagRECT *,tagRECT *,tagOIFI *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CAxHostWindow::GetWindowContext(
        ATL::CAxHostWindow *this,
        IOleInPlaceFrame **a2,
        IOleInPlaceUIWindow **a3,
        tagRECT *a4,
        tagRECT *lpRect,
        tagOIFI *a6)
{
  UINT v10; // edi
  _QWORD *v11; // rbp
  _QWORD *v12; // r15
  tagOIFI *v13; // rbx
  ATL::CComObject<ATL::CAxFrameWindow> *paccel; // [rsp+58h] [rbp+10h] BYREF

  v10 = 0;
  if ( a2 != nullptr )
    *a2 = nullptr;
  if ( a3 != nullptr )
    *a3 = nullptr;
  if ( a2 == nullptr || a3 == nullptr || a4 == nullptr || lpRect == nullptr )
    return 2147500035LL;
  v11 = (_QWORD *)((char *)this + 120);
  if ( *((_QWORD *)this + 15) == 0 )
  {
    paccel = nullptr;
    ATL::CComObject<ATL::CAxFrameWindow>::CreateInstance(&paccel);
    (**((void (__fastcall ***)(char *, GUID *, _QWORD *))paccel + 9))(
      (char *)paccel + 72,
      &GUID_00000116_0000_0000_c000_000000000046,
      v11);
  }
  v12 = (_QWORD *)((char *)this + 128);
  if ( *((_QWORD *)this + 16) == 0 )
  {
    paccel = nullptr;
    ATL::CComObject<ATL::CAxUIWindow>::CreateInstance(&paccel);
    (**((void (__fastcall ***)(char *, GUID *, char *))paccel + 9))(
      (char *)paccel + 72,
      &GUID_00000115_0000_0000_c000_000000000046,
      (char *)this + 128);
  }
  *a2 = (IOleInPlaceFrame *)*v11;
  if ( *v11 != 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v11 + 8LL))(*v11);
  *a3 = (IOleInPlaceUIWindow *)*v12;
  if ( *v12 != 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v12 + 8LL))(*v12);
  GetClientRect(*((HWND *)this - 10), a4);
  GetClientRect(*((HWND *)this - 10), lpRect);
  if ( *((_QWORD *)this + 30) == 0 )
  {
    LODWORD(paccel) = 0;
    WORD2(paccel) = 0;
    *((_QWORD *)this + 30) = CreateAcceleratorTableW((LPACCEL)&paccel, 1);
  }
  v13 = a6;
  a6->cb = 32;
  v13->fMDIApp = (*((_DWORD *)this + 48) & 4) != 0;
  v13->hwndFrame = GetParent(*((HWND *)this - 10));
  v13->haccel = *((HACCEL *)this + 30);
  LOBYTE(v10) = *((_QWORD *)this + 30) != 0;
  v13->cAccelEntries = v10;
  return 0;
}

// ==================== 0x140010a70: ATL::CAxHostWindow::HideUI(void) ====================
__int64 __fastcall ATL::CAxHostWindow::HideUI(ATL::CAxHostWindow *this)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 13);
  result = 0;
  if ( v1 != 0 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 80LL))(v1);
  return result;
}

// ==================== 0x140010f90: ATL::CAxHostWindow::InvalidateRect(tagRECT const *,int) ====================
__int64 __fastcall ATL::CAxHostWindow::InvalidateRect(HWND *this, const tagRECT *a2, BOOL a3)
{
  InvalidateRect(*(this - 10), a2, a3);
  return 0;
}

// ==================== 0x140010fc0: ATL::CAxHostWindow::InvalidateRgn(HRGN__ *,int) ====================
__int64 __fastcall ATL::CAxHostWindow::InvalidateRgn(HWND *this, HRGN a2, BOOL a3)
{
  InvalidateRgn(*(this - 10), a2, a3);
  return 0;
}

// ==================== 0x1400111b0: ATL::CAxHostWindow::Invoke(long,_GUID const &,ulong,ushort,tagDISPPARAMS *,tagVARIANT *,tagEXCEPINFO *,uint *) ====================
int __fastcall ATL::CAxHostWindow::Invoke(
        ATL::CAxHostWindow *this,
        unsigned int a2,
        const _GUID *a3,
        unsigned int a4,
        unsigned __int16 a5,
        tagDISPPARAMS *a6,
        tagVARIANT *a7,
        tagEXCEPINFO *a8,
        unsigned int *a9)
{
  int result; // eax
  __int64 v14; // rcx
  int v15; // [rsp+20h] [rbp-58h]

  result = ATL::IDispatchImpl<IAxWinAmbientDispatchEx,&__s_GUID const _GUID_b2d0778b_ac99_4c58_a5c8_e7724e5316b5,&public: static _GUID ATL::CAtlModule::m_libid,65535,65535,ATL::CComTypeInfoHolder>::Invoke(
             this,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8,
             a9);
  if ( result == -2147352573 || result == -2147319765 )
  {
    v14 = *((_QWORD *)this + 2);
    if ( v14 != 0 )
    {
      LOWORD(v15) = a5;
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, const _GUID *, _QWORD, int, tagDISPPARAMS *, tagVARIANT *, tagEXCEPINFO *, unsigned int *))(*(_QWORD *)v14 + 48LL))(
                 v14,
                 a2,
                 a3,
                 a4,
                 v15,
                 a6,
                 a7,
                 a8,
                 a9);
      if ( result >= 0 && (a5 & 4) != 0 )
        return ATL::CAxHostWindow::FireAmbientPropertyChange((ATL::CAxHostWindow *)((char *)this - 152), a2);
    }
  }
  return result;
}

// ==================== 0x140011700: ATL::CAxHostWindow::LockContainer(int) ====================
__int64 __fastcall ATL::CAxHostWindow::LockContainer(ATL::CAxHostWindow *this, char a2)
{
  *((_DWORD *)this + 44) ^= ((unsigned __int8)*((_DWORD *)this + 44) ^ (unsigned __int8)(a2 << 7)) & 0x80;
  return 0;
}

// ==================== 0x140011cb0: ATL::CAxHostWindow::OnDefWindowMessage(uint,unsigned __int64,__int64,__int64 *) ====================
__int64 __fastcall ATL::CAxHostWindow::OnDefWindowMessage(
        WNDPROC *this,
        UINT a2,
        WPARAM a3,
        LPARAM lParam,
        __int64 *a5)
{
  *a5 = CallWindowProcW(*(this - 3), (HWND)*(this - 10), a2, a3, lParam);
  return 0;
}

// ==================== 0x140011cf0: ATL::CAxHostWindow::OnDocWindowActivate(int) ====================
__int64 __fastcall ATL::CAxHostWindow::OnDocWindowActivate(ATL::CAxHostWindow *this, int a2)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // rdx

  v2 = *((_QWORD *)this + 13);
  result = 0;
  if ( v2 != 0 )
  {
    v4 = (unsigned int)-a2;
    LOWORD(v4) = -((_DWORD)v4 != 0);
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 104LL))(v2, v4);
  }
  return result;
}

// ==================== 0x140011d60: ATL::CAxHostWindow::OnFinalMessage(HWND__ *) ====================
void __fastcall ATL::CAxHostWindow::OnFinalMessage(ATL::CAxHostWindow *this, HWND a2)
{
  __int64 v2; // rax

  v2 = (*(__int64 (__fastcall **)(ATL::CAxHostWindow *, HWND))(*(_QWORD *)this + 32LL))(this, a2);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
}

// ==================== 0x140011d90: ATL::CAxHostWindow::OnFocus(int) ====================
__int64 __fastcall ATL::CAxHostWindow::OnFocus(ATL::CAxHostWindow *this, char a2)
{
  *((_DWORD *)this + 46) ^= ((unsigned __int8)*((_DWORD *)this + 46) ^ (unsigned __int8)(32 * a2)) & 0x20;
  return 0;
}

// ==================== 0x140011db0: ATL::CAxHostWindow::OnFrameWindowActivate(int) ====================
__int64 __fastcall ATL::CAxHostWindow::OnFrameWindowActivate(ATL::CAxHostWindow *this, int a2)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // rdx

  v2 = *((_QWORD *)this + 13);
  result = 0;
  if ( v2 != 0 )
  {
    v4 = (unsigned int)-a2;
    LOWORD(v4) = -((_DWORD)v4 != 0);
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 112LL))(v2, v4);
  }
  return result;
}

// ==================== 0x140011de0: ATL::CAxHostWindow::OnInPlaceActivate(void) ====================
__int64 __fastcall ATL::CAxHostWindow::OnInPlaceActivate(ATL::CAxHostWindow *this)
{
  void (__fastcall ***v2)(_QWORD, GUID *, char *); // rcx

  *((_DWORD *)this + 48) |= 1u;
  OleLockRunning(*((LPUNKNOWN *)this + 14), true, false);
  v2 = *((void (__fastcall ****)(_QWORD, GUID *, char *))this + 14);
  *((_DWORD *)this + 48) &= ~8u;
  (**v2)(v2, &GUID_00000113_0000_0000_c000_000000000046, (char *)this + 144);
  return 0;
}

// ==================== 0x140011e40: ATL::CAxHostWindow::OnInPlaceActivateEx(int *,ulong) ====================
__int64 __fastcall ATL::CAxHostWindow::OnInPlaceActivateEx(ATL::CAxHostWindow *this, int *a2, char a3)
{
  _QWORD *v5; // rsi
  int (__fastcall ***v6)(_QWORD, GUID *, char *); // rcx
  void (__fastcall ***v7)(_QWORD, GUID *, char *); // rcx

  *((_DWORD *)this + 48) |= 1u;
  OleLockRunning(*((LPUNKNOWN *)this + 14), true, false);
  v5 = (_QWORD *)((char *)this + 144);
  if ( (a3 & 1) == 0
    || (v6 = *((int (__fastcall ****)(_QWORD, GUID *, char *))this + 14),
        *((_DWORD *)this + 48) |= 8u,
        (**v6)(v6, &GUID_1c2056cc_5ef4_101b_8bc8_00aa003e3b29, (char *)this + 144) < 0) )
  {
    v7 = *((void (__fastcall ****)(_QWORD, GUID *, char *))this + 14);
    *((_DWORD *)this + 48) &= ~8u;
    (**v7)(v7, &GUID_00000113_0000_0000_c000_000000000046, (char *)this + 144);
  }
  if ( *v5 != 0 )
    (*(void (__fastcall **)(_QWORD, char *, char *))(*(_QWORD *)*v5 + 56LL))(
      *v5,
      (char *)this + 220,
      (char *)this + 220);
  return 0;
}

// ==================== 0x140011f00: ATL::CAxHostWindow::OnInPlaceDeactivate(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CAxHostWindow::OnInPlaceDeactivate(ATL::CAxHostWindow *this)
{
  __int64 v1; // rdx

  *((_DWORD *)this + 48) &= ~1u;
  v1 = *((_QWORD *)this + 18);
  if ( v1 != 0 )
  {
    *((_QWORD *)this + 18) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return 0;
}

// ==================== 0x140011f40: ATL::CAxHostWindow::OnPaint(uint,unsigned __int64,__int64,int &) ====================
__int64 __fastcall ATL::CAxHostWindow::OnPaint(ATL::CAxHostWindow *this, __int64 a2, __int64 a3, __int64 a4, int *a5)
{
  HDC v6; // rsi
  HWND v7; // rcx
  HBITMAP CompatibleBitmap; // r14
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rdi
  HGDIOBJ v11; // r15
  HBRUSH SolidBrush; // rax
  HBRUSH v13; // r12
  HBITMAP v14; // rcx
  HDC v16; // rsi
  HWND v17; // rcx
  HBRUSH v18; // rax
  HBRUSH v19; // rdi
  struct tagRECT Rect; // [rsp+60h] [rbp-41h] BYREF
  struct tagPAINTSTRUCT Paint; // [rsp+70h] [rbp-31h] BYREF

  if ( *((_QWORD *)this + 28) != 0 )
  {
    if ( (*((_BYTE *)this + 280) & 8) != 0 )
    {
      memset_0(&Paint, 0, sizeof(Paint));
      v6 = BeginPaint(*((HWND *)this + 1), &Paint);
      if ( v6 != nullptr )
      {
        v7 = *((HWND *)this + 1);
        Rect = 0;
        GetClientRect(v7, &Rect);
        CompatibleBitmap = CreateCompatibleBitmap(v6, Rect.right - Rect.left, Rect.bottom - Rect.top);
        if ( CompatibleBitmap != nullptr )
        {
          CompatibleDC = CreateCompatibleDC(v6);
          hdcSrc = CompatibleDC;
          if ( CompatibleDC != nullptr )
          {
            v11 = SelectObject(CompatibleDC, CompatibleBitmap);
            if ( v11 != nullptr )
            {
              SolidBrush = CreateSolidBrush(*((_DWORD *)this + 85));
              v13 = SolidBrush;
              if ( SolidBrush != nullptr )
              {
                FillRect(hdcSrc, &Rect, SolidBrush);
                DeleteObject(v13);
                (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 28) + 24LL))(
                  *((_QWORD *)this + 28),
                  1,
                  0xFFFFFFFFLL);
                BitBlt(v6, 0, 0, Rect.right, Rect.bottom, hdcSrc, 0, 0, 0xCC0020u);
              }
              SelectObject(hdcSrc, v11);
            }
            DeleteDC(hdcSrc);
          }
          v14 = CompatibleBitmap;
          goto LABEL_17;
        }
        goto LABEL_18;
      }
    }
    else
    {
      *a5 = 0;
    }
    return 0;
  }
  memset_0(&Paint, 0, sizeof(Paint));
  v16 = BeginPaint(*((HWND *)this + 1), &Paint);
  if ( v16 == nullptr )
    return 0;
  v17 = *((HWND *)this + 1);
  Rect = 0;
  GetClientRect(v17, &Rect);
  v18 = CreateSolidBrush(*((_DWORD *)this + 85));
  v19 = v18;
  if ( v18 != nullptr )
  {
    FillRect(v16, &Rect, v18);
    v14 = (HBITMAP)v19;
LABEL_17:
    DeleteObject(v14);
  }
LABEL_18:
  EndPaint(*((HWND *)this + 1), &Paint);
  return 1;
}

// ==================== 0x140012200: ATL::CAxHostWindow::OnPosRectChange(tagRECT const *) ====================
__int64 __fastcall ATL::CAxHostWindow::OnPosRectChange(ATL::CAxHostWindow *this, __m128i *a2)
{
  HWND v4; // rcx
  HWND Parent; // rax
  HWND v6; // rbx
  struct tagPOINT Point[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 == nullptr )
    return 2147500035LL;
  v4 = *((HWND *)this - 10);
  *(__m128i *)&Point[0].x = *a2;
  if ( ClientToScreen(v4, Point) )
    ClientToScreen(*((HWND *)this - 10), &Point[1]);
  Parent = GetParent(*((HWND *)this - 10));
  v6 = Parent;
  if ( Parent != nullptr && ScreenToClient(Parent, Point) )
    ScreenToClient(v6, &Point[1]);
  MoveWindow(*((HWND *)this - 10), Point[0].x, Point[0].y, Point[1].x - Point[0].x, Point[1].y - Point[0].y, true);
  return 0;
}

// ==================== 0x1400122fc: ATL::CAxHostWindow::OnSetFocus(uint,unsigned __int64,__int64,int &) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::CAxHostWindow::OnSetFocus(
        ATL::CAxHostWindow *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int *a5)
{
  int v6; // ecx
  void (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rax
  __int64 v8; // rcx
  HWND Window; // rcx
  HWND Focus; // rax
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  v12 = a4;
  v6 = *((_DWORD *)this + 70);
  *((_DWORD *)this + 70) = v6 | 0x20;
  if ( (v6 & 0x40) == 0 )
  {
    if ( *((_QWORD *)this + 25) != 0 && (v6 & 2) == 0 )
    {
      v12 = 0;
      v7 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))(*(__int64 (__fastcall **)(ATL::CAxHostWindow *))(*(_QWORD *)this + 32LL))(this);
      (**v7)(v7, &GUID_00000118_0000_0000_c000_000000000046, &v12);
      v8 = v12;
      if ( v12 != 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64, _DWORD, _QWORD, char *))(**((_QWORD **)this + 25)
                                                                                         + 88LL))(
          *((_QWORD *)this + 25),
          4294967292LL,
          0,
          v12,
          0,
          *((_QWORD *)this + 1),
          (char *)this + 308);
        v8 = v12;
      }
      if ( v8 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( (*((_BYTE *)this + 280) & 8) != 0 )
    {
      Window = *((HWND *)this + 1);
LABEL_12:
      SetFocus(Window);
      goto LABEL_13;
    }
    Focus = GetFocus();
    if ( !IsChild(*((HWND *)this + 1), Focus) )
    {
      Window = GetWindow(*((HWND *)this + 1), 5u);
      goto LABEL_12;
    }
  }
LABEL_13:
  *a5 = 0;
  return 0;
}

// ==================== 0x140012440: ATL::CAxHostWindow::OnUIActivate(void) ====================
__int64 __fastcall ATL::CAxHostWindow::OnUIActivate(ATL::CAxHostWindow *this)
{
  *((_DWORD *)this + 48) |= 2u;
  return 0;
}

// ==================== 0x140012460: ATL::CAxHostWindow::OnUIDeactivate(int) ====================
__int64 __fastcall ATL::CAxHostWindow::OnUIDeactivate(ATL::CAxHostWindow *this)
{
  *((_DWORD *)this + 48) &= ~2u;
  return 0;
}

// ==================== 0x140012890: ATL::CAxHostWindow::ProcessWindowMessage(HWND__ *,uint,unsigned __int64,__int64,__int64 &,ulong) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall ATL::CAxHostWindow::ProcessWindowMessage(
        ATL::CAxHostWindow *this,
        signed __int64 a2,
        __int64 a3,
        __int64 a4,
        LPARAM lParam,
        __int64 *a6,
        unsigned int a7)
{
  WPARAM v7; // r12
  unsigned int v8; // r14d
  __int64 v10; // rbx
  bool v11; // zf
  __int64 v12; // rax
  char *v13; // r12
  __int64 v14; // rcx
  __int64 v15; // rcx
  void (__fastcall ***v16)(_QWORD, GUID *, _QWORD *); // rax
  __int64 v17; // rcx
  int v18; // ecx
  __int64 v19; // rcx
  unsigned int v20; // r10d
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // ecx
  unsigned int v24; // r10d
  __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v33; // rdi
  void (__fastcall ***v34)(_QWORD, GUID *, _QWORD *); // r9
  __int64 v35; // rcx
  _QWORD v36[2]; // [rsp+40h] [rbp-10h] BYREF

  v7 = a4;
  v8 = a3;
  v10 = 0;
  if ( a7 != 0 )
    return 0;
  if ( (_DWORD)a3 == 20 )
  {
    v11 = *((_QWORD *)this + 28) == 0;
    *a6 = 1;
    goto LABEL_4;
  }
  if ( (_DWORD)a3 != 15 )
  {
    switch ( (_DWORD)a3 )
    {
      case 5:
        v13 = (char *)this + 308;
        *((_DWORD *)this + 79) = (__int16)lParam + *((_DWORD *)this + 77);
        *((_DWORD *)this + 80) = SWORD1(lParam) + *((_DWORD *)this + 78);
        *((_DWORD *)this + 75) = (__int16)lParam;
        *((_DWORD *)this + 76) = SWORD1(lParam);
        ATL::AtlPixelToHiMetric((const tagSIZE *)((char *)this + 300), (tagSIZE *)((char *)this + 292));
        v14 = *((_QWORD *)this + 25);
        if ( v14 != 0 )
          (*(void (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v14 + 136LL))(v14, 1, (char *)this + 292);
        v15 = *((_QWORD *)this + 29);
        if ( v15 != 0 )
          (*(void (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v15 + 56LL))(v15, v13, v13);
        if ( (*((_BYTE *)this + 280) & 8) != 0 )
          (*(void (__fastcall **)(char *, _QWORD, __int64))(*((_QWORD *)this + 11) + 200LL))((char *)this + 88, 0, 1);
        v7 = a4;
        break;
      case 7:
        a7 = 1;
        v12 = ATL::CAxHostWindow::OnSetFocus(this, a2, a3, a4, (int *)&a7);
        goto LABEL_28;
      case 8:
        *((_DWORD *)this + 70) &= ~0x20u;
        break;
      case 0x21:
        if ( (*((_DWORD *)this + 72) & 0x4000) != 0 )
        {
          if ( *((_QWORD *)this + 25) != 0 && (*((_BYTE *)this + 280) & 1) == 0 )
          {
            v36[0] = 0;
            v16 = (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))(*(__int64 (__fastcall **)(ATL::CAxHostWindow *, signed __int64))(*(_QWORD *)this + 32LL))(
                                                                     this,
                                                                     a2);
            (**v16)(v16, &GUID_00000118_0000_0000_c000_000000000046, v36);
            v17 = v36[0];
            if ( v36[0] != 0 )
            {
              (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _DWORD, _QWORD, char *))(**((_QWORD **)this + 25)
                                                                                              + 88LL))(
                *((_QWORD *)this + 25),
                4294967291LL,
                0,
                v36[0],
                0,
                *((_QWORD *)this + 1),
                (char *)this + 308);
              v17 = v36[0];
            }
            if ( v17 != 0 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
        }
        else
        {
          ATL::CAxHostWindow::OnSetFocus(this, a2, a3, a4, (int *)&a7);
        }
        break;
      default:
        goto LABEL_32;
    }
    *a6 = 0;
    goto LABEL_32;
  }
  a7 = 1;
  v12 = ATL::CAxHostWindow::OnPaint(this, a2, a3, a4, (int *)&a7);
LABEL_28:
  *a6 = v12;
  v11 = a7 == 0;
LABEL_4:
  if ( !v11 )
    return 1;
LABEL_32:
  if ( (*((_DWORD *)this + 70) & 8) == 0 || v8 - 512 > 0xE )
    goto LABEL_56;
  v18 = *((_DWORD *)this + 70) & 0x10;
  a2 = v18 != 0 ? 3 : 0;
  a7 = v18 != 0 ? 3 : 0;
  if ( v18 == 0 )
  {
    v19 = *((_QWORD *)this + 28);
    if ( v19 == 0 )
      goto LABEL_56;
    LODWORD(v36[0]) = (__int16)lParam;
    HIDWORD(v36[0]) = SWORD1(lParam);
    (*(void (__fastcall **)(__int64, __int64, char *, _QWORD, _DWORD, unsigned int *))(*(_QWORD *)v19 + 96LL))(
      v19,
      1,
      (char *)this + 308,
      v36[0],
      0,
      &a7);
    a2 = a7;
  }
  if ( (_DWORD)a2 == 3 )
  {
    v20 = 512;
    if ( v8 == 512 )
      goto LABEL_39;
    v20 = 514;
    if ( v8 == 514
      || (v20 = 517, v8 == 517)
      || (v20 = 520, v8 == 520)
      || (v20 = 513, v8 == 513)
      || (v20 = 516, v8 == 516)
      || (v20 = 519, v8 == 519)
      || (v20 = 515, v8 == 515)
      || (v20 = 518, v8 == 518) )
    {
LABEL_39:
      a2 = 0;
      v36[0] = 0;
      if ( (*((_BYTE *)this + 280) & 9) == 9 )
      {
        v21 = *((_QWORD *)this + 29);
        if ( v21 == 0 )
          goto LABEL_55;
        (*(void (__fastcall **)(__int64, _QWORD, WPARAM, LPARAM, _QWORD *))(*(_QWORD *)v21 + 72LL))(
          v21,
          v20,
          v7,
          lParam,
          v36);
LABEL_54:
        a2 = v36[0];
      }
LABEL_55:
      *a6 = a2;
      goto LABEL_56;
    }
    if ( v8 == 521 )
    {
      a2 = 0;
      v36[0] = 0;
      if ( (*((_BYTE *)this + 280) & 9) != 9 )
        goto LABEL_55;
      v22 = *((_QWORD *)this + 29);
      if ( v22 == 0 )
        goto LABEL_55;
      (*(void (__fastcall **)(__int64, __int64, WPARAM, LPARAM, _QWORD *))(*(_QWORD *)v22 + 72LL))(
        v22,
        521,
        v7,
        lParam,
        v36);
      goto LABEL_54;
    }
  }
LABEL_56:
  v23 = *((_DWORD *)this + 70);
  if ( (*((_BYTE *)this + 280) & 0x28) != 0x28 )
    goto LABEL_95;
  v24 = 256;
  if ( v8 == 256
    || (v24 = 257, v8 == 257)
    || (v24 = 258, v8 == 258)
    || (v24 = 259, v8 == 259)
    || (v24 = 260, v8 == 260)
    || (v24 = 261, v8 == 261)
    || (v24 = 263, v8 == 263) )
  {
    v25 = 0;
    v36[0] = 0;
    if ( (v23 & 9) == 9 )
    {
      v26 = *((_QWORD *)this + 29);
      if ( v26 != 0 )
      {
        v27 = (*(__int64 (__fastcall **)(__int64, _QWORD, WPARAM, LPARAM, _QWORD *))(*(_QWORD *)v26 + 72LL))(
                v26,
                v24,
                v7,
                lParam,
                v36);
        goto LABEL_61;
      }
    }
    goto LABEL_86;
  }
  switch ( v8 )
  {
    case 0x53u:
      v25 = 0;
      v36[0] = 0;
      if ( (v23 & 9) == 9 )
      {
        v28 = *((_QWORD *)this + 29);
        if ( v28 != 0 )
        {
LABEL_85:
          v27 = (*(__int64 (__fastcall **)(__int64, _QWORD, WPARAM, LPARAM, _QWORD *))(*(_QWORD *)v28 + 72LL))(
                  v28,
                  v8,
                  v7,
                  lParam,
                  v36);
LABEL_61:
          v11 = v27 == 1;
          v25 = v36[0];
          if ( !v11 )
          {
LABEL_62:
            *a6 = v25;
            return 1;
          }
        }
      }
LABEL_86:
      *a6 = v25;
      goto LABEL_97;
    case 0x1Fu:
    case 0x209u:
      v25 = 0;
      v36[0] = 0;
      if ( (v23 & 9) == 9 )
      {
        v28 = *((_QWORD *)this + 29);
        if ( v28 != 0 )
          goto LABEL_85;
      }
      goto LABEL_86;
    case 0x286u:
      v25 = 0;
      v36[0] = 0;
      if ( (v23 & 9) == 9 )
      {
        v29 = *((_QWORD *)this + 29);
        if ( v29 != 0 )
        {
          v11 = (*(unsigned int (__fastcall **)(__int64, __int64, WPARAM, LPARAM, _QWORD *))(*(_QWORD *)v29 + 72LL))(
                  v29,
                  646,
                  v7,
                  lParam,
                  v36) == 1;
          v25 = v36[0];
          if ( !v11 )
            goto LABEL_62;
        }
      }
      *a6 = v25;
      goto LABEL_89;
    default:
      break;
  }
  if ( v8 < 0x281 )
  {
LABEL_95:
    if ( v8 == 2 )
    {
      v31 = (*(__int64 (__fastcall **)(ATL::CAxHostWindow *, signed __int64))(*(_QWORD *)this + 32LL))(this, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 8LL))(v31);
      CallWindowProcW(*((WNDPROC *)this + 8), *((HWND *)this + 1), 2u, v7, lParam);
      ATL::CAxHostWindow::ReleaseAll(this);
      *a6 = 0;
    }
    goto LABEL_97;
  }
  if ( v8 <= 0x291 )
  {
LABEL_89:
    a2 = 0;
    v36[0] = 0;
    if ( (*((_BYTE *)this + 280) & 9) == 9 )
    {
      v30 = *((_QWORD *)this + 29);
      if ( v30 != 0 )
      {
        if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, WPARAM, LPARAM, _QWORD *))(*(_QWORD *)v30 + 72LL))(
               v30,
               v8,
               v7,
               lParam,
               v36) != 1 )
        {
          v25 = v36[0];
          goto LABEL_62;
        }
        a2 = v36[0];
      }
    }
    *a6 = a2;
    goto LABEL_95;
  }
LABEL_97:
  if ( (*((_BYTE *)this + 336) & 8) != 0 )
  {
    a7 = 1;
    *a6 = ATL::CAxHostWindow::ReflectNotifications(this, v8, v7, lParam, (int *)&a7);
    if ( a7 != 0 )
      return 1;
  }
  if ( v8 == ATL::WM_ATLGETHOST )
  {
    v10 = (*(__int64 (__fastcall **)(ATL::CAxHostWindow *, signed __int64))(*(_QWORD *)this + 32LL))(this, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
LABEL_102:
    *a6 = v10;
    return 1;
  }
  if ( v8 == ATL::WM_ATLGETCONTROL )
  {
    v33 = *((_QWORD *)this + 24);
    if ( v33 != 0 )
      (*(void (__fastcall **)(__int64, signed __int64))(*(_QWORD *)v33 + 8LL))(v33, a2);
    *a6 = v33;
    return 1;
  }
  if ( v8 == 895 )
  {
    v34 = *((void (__fastcall ****)(_QWORD, GUID *, _QWORD *))this + 24);
    v35 = 0;
    v36[0] = 0;
    if ( v34 != nullptr )
    {
      (**v34)(v34, &GUID_00000117_0000_0000_c000_000000000046, v36);
      v35 = v36[0];
    }
    if ( v35 != 0 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64, LPARAM))(*(_QWORD *)v35 + 40LL))(v35, lParam) == 0 )
      {
        if ( v36[0] != 0 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v36[0] + 16LL))(v36[0]);
        v10 = 1;
        goto LABEL_102;
      }
      v35 = v36[0];
    }
    if ( v35 != 0 )
      (*(void (__fastcall **)(__int64, signed __int64))(*(_QWORD *)v35 + 16LL))(v35, a2);
    goto LABEL_102;
  }
  return 0;
}

// ==================== 0x140013340: ATL::CAxHostWindow::QueryControl(_GUID const &,void * *) ====================
__int64 __fastcall ATL::CAxHostWindow::QueryControl(ATL::CAxHostWindow *this, const _GUID *a2, void **a3)
{
  __int64 result; // rax
  __int64 (__fastcall ***v4)(_QWORD, const _GUID *); // rcx

  result = 2147500035LL;
  if ( a3 != nullptr )
  {
    v4 = *((__int64 (__fastcall ****)(_QWORD, const _GUID *))this + 15);
    if ( v4 != nullptr )
    {
      return (**v4)(v4, a2);
    }
    else
    {
      *a3 = nullptr;
      return 2147745796LL;
    }
  }
  return result;
}

// ==================== 0x140013580: ATL::CAxHostWindow::QueryService(_GUID const &,_GUID const &,void * *) ====================
__int64 __fastcall ATL::CAxHostWindow::QueryService(
        ATL::CAxHostWindow *this,
        const _GUID *a2,
        const _GUID *a3,
        void **a4)
{
  __int64 result; // rax
  __int64 v5; // rcx

  if ( a4 == nullptr )
    return 2147500035LL;
  *a4 = nullptr;
  result = 2147500034LL;
  v5 = *((_QWORD *)this + 29);
  if ( v5 != 0 )
    return (*(__int64 (__fastcall **)(__int64, const _GUID *, const _GUID *))(*(_QWORD *)v5 + 24LL))(v5, a2, a3);
  return result;
}

// ==================== 0x140013e14: ATL::CAxHostWindow::ReflectNotifications(uint,unsigned __int64,__int64,int &) ====================
LRESULT __fastcall ATL::CAxHostWindow::ReflectNotifications(
        ATL::CAxHostWindow *this,
        unsigned int a2,
        WPARAM a3,
        LPARAM a4,
        int *a5)
{
  __int64 v5; // rdi
  HWND DlgItem; // rax
  int v12; // edx
  HWND v13; // rcx
  __int64 v14; // r8
  int v15; // ecx
  __int64 v16; // rcx
  _QWORD v17[3]; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0;
  switch ( a2 )
  {
    case 0x2Bu:
      DlgItem = *(HWND *)(a4 + 24);
      if ( *(_DWORD *)a4 == 1 )
      {
        if ( !IsWindow(*(HWND *)(a4 + 24)) )
          goto LABEL_14;
        DlgItem = *(HWND *)(a4 + 24);
      }
      break;
    case 0x2Cu:
      if ( *(_DWORD *)a4 == 1 )
        goto LABEL_14;
      v12 = *(_DWORD *)(a4 + 4);
      v13 = *((HWND *)this + 1);
      goto LABEL_21;
    case 0x2Du:
      DlgItem = *(HWND *)(a4 + 16);
      break;
    case 0x2Eu:
    case 0x2Fu:
    case 0x114u:
    case 0x115u:
    case 0x132u:
    case 0x133u:
    case 0x134u:
    case 0x135u:
    case 0x136u:
    case 0x137u:
    case 0x138u:
LABEL_12:
      DlgItem = (HWND)a4;
      break;
    case 0x39u:
      DlgItem = *(HWND *)(a4 + 8);
      break;
    case 0x4Eu:
      DlgItem = *(HWND *)a4;
      break;
    case 0x111u:
      DlgItem = (HWND)(a4 & -(__int64)(a4 != 0));
      break;
    case 0x210u:
      v14 = *((_QWORD *)this + 6);
      if ( v14 != 0 )
        CallWindowProcW(
          *((WNDPROC *)this + 8),
          *((HWND *)this + 1),
          *(_DWORD *)(v14 + 8),
          *(_QWORD *)(v14 + 16),
          *(_QWORD *)(v14 + 24));
      if ( (unsigned __int16)a3 == 1 || (unsigned __int16)a3 == 2 )
        goto LABEL_12;
      v13 = *((HWND *)this + 1);
      v12 = WORD1(a3);
LABEL_21:
      DlgItem = GetDlgItem(v13, v12);
      break;
    default:
LABEL_14:
      *a5 = 0;
      return 1;
  }
  if ( DlgItem == nullptr )
    goto LABEL_14;
  v15 = *((_DWORD *)this + 70);
  if ( (v15 & 8) == 0 )
    return SendMessageW(DlgItem, a2 + 0x2000, a3, a4);
  v17[0] = 0;
  if ( (v15 & 1) != 0 )
  {
    v16 = *((_QWORD *)this + 29);
    if ( v16 != 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, WPARAM, LPARAM, _QWORD *))(*(_QWORD *)v16 + 72LL))(
        v16,
        a2 + 0x2000,
        a3,
        a4,
        v17);
      return v17[0];
    }
  }
  return v5;
}

// ==================== 0x1400142d8: ATL::CAxHostWindow::ReleaseAll(void) ====================
// Hidden C++ exception states: #wind=2
void __fastcall ATL::CAxHostWindow::ReleaseAll(ATL::CAxHostWindow *this)
{
  int v2; // eax
  __int64 v3; // rcx
  unsigned int v4; // r8d
  __int64 v5; // rcx
  void (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  HACCEL v14; // rcx
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 70);
  if ( (v2 & 0x40) == 0 )
  {
    *((_DWORD *)this + 70) = v2 | 0x40;
    v3 = *((_QWORD *)this + 28);
    if ( v3 != 0 )
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v3 + 56LL))(v3, 1, 0);
    v4 = *((_DWORD *)this + 69);
    if ( v4 != -842150451 )
    {
      ATL::AtlUnadvise(*((IUnknown **)this + 24), (const _GUID *)this + 16, v4);
      *((_DWORD *)this + 69) = -842150451;
    }
    v5 = *((_QWORD *)this + 25);
    if ( v5 != 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 160LL))(v5, *((unsigned int *)this + 71));
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 25) + 48LL))(*((_QWORD *)this + 25), 1);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 25) + 24LL))(*((_QWORD *)this + 25), 0);
    }
    v6 = *((void (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 24);
    if ( v6 != nullptr )
    {
      v15 = 0;
      (**v6)(v6, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352, &v15);
      v7 = v15;
      if ( v15 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 24LL))(v15, 0);
        v7 = v15;
      }
      if ( v7 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    v8 = *((_QWORD *)this + 28);
    if ( v8 != 0 )
    {
      *((_QWORD *)this + 28) = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    *((_DWORD *)this + 68) = 0;
    v9 = *((_QWORD *)this + 29);
    if ( v9 != 0 )
    {
      *((_QWORD *)this + 29) = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v10 = *((_QWORD *)this + 25);
    if ( v10 != 0 )
    {
      *((_QWORD *)this + 25) = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v11 = *((_QWORD *)this + 24);
    if ( v11 != 0 )
    {
      *((_QWORD *)this + 24) = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    v12 = *((_QWORD *)this + 27);
    if ( v12 != 0 )
    {
      *((_QWORD *)this + 27) = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v13 = *((_QWORD *)this + 26);
    if ( v13 != 0 )
    {
      *((_QWORD *)this + 26) = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    *((_DWORD *)this + 70) &= 0xFFFFFFA4;
    v14 = *((HACCEL *)this + 41);
    if ( v14 != nullptr )
    {
      DestroyAcceleratorTable(v14);
      *((_QWORD *)this + 41) = 0;
    }
  }
}

// ==================== 0x1400144f0: ATL::CAxHostWindow::ReleaseDC(HDC__ *) ====================
__int64 __fastcall ATL::CAxHostWindow::ReleaseDC(ATL::CAxHostWindow *this, HDC a2)
{
  bool v2; // zf
  HWND v5; // rcx
  struct tagRECT Rect; // [rsp+50h] [rbp-28h] BYREF

  v2 = *((_QWORD *)this + 11) == 0;
  *((_BYTE *)this + 96) = 1;
  if ( !v2 )
  {
    v5 = *((HWND *)this - 10);
    Rect = 0;
    GetClientRect(v5, &Rect);
    BitBlt(
      *((HDC *)this + 11),
      Rect.left,
      Rect.top,
      Rect.right - Rect.left,
      Rect.bottom - Rect.top,
      a2,
      0,
      0,
      0xCC0020u);
    DeleteDC(a2);
    a2 = *((HDC *)this + 11);
  }
  ReleaseDC(*((HWND *)this - 10), a2);
  return 0;
}

// ==================== 0x1400145d0: ATL::CAxHostWindow::ReleaseWindow(void) ====================
void __fastcall ATL::CAxHostWindow::ReleaseWindow(ATL::CAxHostWindow *this)
{
  __int64 v2; // rax

  if ( (*((_BYTE *)this + 336) & 0x10) != 0 )
  {
    AtlThunk_DataToCode(*((AtlThunkData_t **)this + 5));
    GetWindowLongPtrW(*((HWND *)this + 1), -4);
    if ( SetWindowLongPtrW(*((HWND *)this + 1), -4, *((_QWORD *)this + 8)) != 0 )
    {
      *((_QWORD *)this + 8) = DefWindowProcW;
      v2 = *((_QWORD *)this + 1);
      *((_QWORD *)this + 1) = 0;
      if ( v2 != 0 )
        *((_DWORD *)this + 84) &= ~0x10u;
    }
  }
  else
  {
    DestroyWindow(*((HWND *)this + 1));
  }
}

// ==================== 0x140014a80: ATL::CAxHostWindow::ResizeBorder(tagRECT const *,IOleInPlaceUIWindow *,int) ====================
__int64 __fastcall ATL::CAxHostWindow::ResizeBorder(
        ATL::CAxHostWindow *this,
        const tagRECT *a2,
        IOleInPlaceUIWindow *a3,
        int a4)
{
  __int64 v4; // rcx
  __int64 result; // rax
  __int16 v6; // [rsp+30h] [rbp-18h]

  v4 = *((_QWORD *)this + 13);
  result = 0;
  if ( v4 != 0 )
  {
    v6 = -(a4 != 0);
    return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, LONG, IOleInPlaceUIWindow *, __int16))(*(_QWORD *)v4 + 120LL))(
             v4,
             (unsigned int)a2->left,
             (unsigned int)a2->top,
             (unsigned int)a2->right,
             a2->bottom,
             a3,
             v6);
  }
  return result;
}

// ==================== 0x140014b50: ATL::CAxHostWindow::SetCapture(int) ====================
__int64 __fastcall ATL::CAxHostWindow::SetCapture(HWND *this, int a2)
{
  if ( a2 != 0 )
  {
    SetCapture(*(this - 10));
    *((_DWORD *)this + 48) |= 0x10u;
  }
  else
  {
    ReleaseCapture();
    *((_DWORD *)this + 48) &= ~0x10u;
  }
  return 0;
}

// ==================== 0x140014ba0: ATL::CAxHostWindow::SetExternalDispatch(IDispatch *) ====================
__int64 __fastcall ATL::CAxHostWindow::SetExternalDispatch(ATL::CAxHostWindow *this, IDispatch *a2)
{
  __int64 v4; // rcx

  if ( *((IDispatch **)this + 21) != a2 )
  {
    if ( a2 != nullptr )
      ((void (__fastcall *)(IDispatch *))a2->lpVtbl->AddRef)(a2);
    v4 = *((_QWORD *)this + 21);
    if ( v4 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    *((_QWORD *)this + 21) = a2;
  }
  return 0;
}

// ==================== 0x140014c00: ATL::CAxHostWindow::SetExternalUIHandler(IDocHostUIHandlerDispatch *) ====================
__int64 __fastcall ATL::CAxHostWindow::SetExternalUIHandler(
        ATL::CAxHostWindow *this,
        struct IDocHostUIHandlerDispatch *a2)
{
  __int64 v4; // rcx

  if ( *((struct IDocHostUIHandlerDispatch **)this + 22) != a2 )
  {
    if ( a2 != nullptr )
      (*(void (__fastcall **)(struct IDocHostUIHandlerDispatch *))(*(_QWORD *)a2 + 8LL))(a2);
    v4 = *((_QWORD *)this + 22);
    if ( v4 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    *((_QWORD *)this + 22) = a2;
  }
  return 0;
}

// ==================== 0x140014c60: ATL::CAxHostWindow::SetFocus(int) ====================
__int64 __fastcall ATL::CAxHostWindow::SetFocus(ATL::CAxHostWindow *this, char a2)
{
  *((_DWORD *)this + 48) ^= ((unsigned __int8)*((_DWORD *)this + 48) ^ (unsigned __int8)(32 * a2)) & 0x20;
  return 0;
}

// ==================== 0x140014c80: ATL::CAxHostWindow::SetSite(IUnknown *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CAxHostWindow::SetSite(ATL::CAxHostWindow *this, IUnknown *a2)
{
  __int64 v4; // rdi
  unsigned int v5; // ebp
  __int64 (__fastcall ***v6)(_QWORD, GUID *, char *); // rcx
  __int64 *v7; // rdi
  __int64 v8; // rcx

  v4 = (__int64)this + 8;
  if ( this == nullptr )
    v4 = 120;
  if ( *(IUnknown **)v4 != a2 )
  {
    if ( a2 != nullptr )
      ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
    if ( *(_QWORD *)v4 != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v4 + 16LL))(*(_QWORD *)v4);
    *(_QWORD *)v4 = a2;
  }
  v5 = 0;
  v6 = *((__int64 (__fastcall ****)(_QWORD, GUID *, char *))this + 1);
  v7 = (__int64 *)((char *)this + 248);
  if ( v6 != nullptr )
    v5 = (**v6)(v6, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, (char *)this + 248);
  if ( a2 == nullptr )
  {
    v8 = *v7;
    if ( *v7 != 0 )
    {
      *v7 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return v5;
}

// ==================== 0x140014d50: ATL::CAxHostWindow::ShowContextMenu(ulong,tagPOINT *,IUnknown *,IDispatch *) ====================
__int64 __fastcall ATL::CAxHostWindow::ShowContextMenu(
        ATL::CAxHostWindow *this,
        __int64 a2,
        tagPOINT *a3,
        IUnknown *a4,
        IDispatch *a5)
{
  int v5; // eax
  __int64 v6; // rcx
  __int64 result; // rax
  unsigned int v8; // [rsp+50h] [rbp+8h] BYREF

  v5 = *((_DWORD *)this + 48);
  v6 = *((_QWORD *)this + 13);
  result = (v5 & 0x20) != 0;
  v8 = result;
  if ( v6 != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, IUnknown *, IDispatch *, unsigned int *))(*(_QWORD *)v6 + 56LL))(
      v6,
      a2,
      (unsigned int)a3->x,
      (unsigned int)a3->y,
      a4,
      a5,
      &v8);
    return v8;
  }
  return result;
}

// ==================== 0x140014db0: ATL::CAxHostWindow::ShowObject(void) ====================
__int64 __fastcall ATL::CAxHostWindow::ShowObject(HWND *this)
{
  HDC DC; // rdi
  __int64 v4; // rcx

  DC = GetDC(*(this - 9));
  if ( DC == nullptr )
    return 2147500037LL;
  v4 = (__int64)*(this + 18);
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, 1, 0xFFFFFFFFLL);
  ReleaseDC(*(this - 9), DC);
  return 0;
}

// ==================== 0x140014e60: ATL::CAxHostWindow::ShowUI(ulong,IOleInPlaceActiveObject *,IOleCommandTarget *,IOleInPlaceFrame *,IOleInPlaceUIWindow *) ====================
__int64 __fastcall ATL::CAxHostWindow::ShowUI(
        ATL::CAxHostWindow *this,
        __int64 a2,
        IOleInPlaceActiveObject *a3,
        IOleCommandTarget *a4,
        IOleInPlaceFrame *a5,
        IOleInPlaceUIWindow *a6)
{
  int v6; // eax
  __int64 v7; // rcx
  __int64 result; // rax
  unsigned int v9; // [rsp+50h] [rbp+8h] BYREF

  v6 = *((_DWORD *)this + 48);
  v7 = *((_QWORD *)this + 13);
  result = (v6 & 0x40) != 0;
  v9 = result;
  if ( v7 != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, IOleInPlaceActiveObject *, IOleCommandTarget *, IOleInPlaceFrame *, IOleInPlaceUIWindow *, unsigned int *))(*(_QWORD *)v7 + 72LL))(
      v7,
      a2,
      a3,
      a4,
      a5,
      a6,
      &v9);
    return v9;
  }
  return result;
}

// ==================== 0x140015d7c: ATL::CAxHostWindow::SubclassWindow(HWND__ *) ====================
void __fastcall ATL::CAxHostWindow::SubclassWindow(size_t FirstParameter, HWND hWnd)
{
  void *v4; // rbp
  int v5; // edi
  AtlThunkData_t *Data; // rax
  WNDPROC v7; // rax
  LONG_PTR v8; // rax

  v4 = (void *)(*(__int64 (__fastcall **)(size_t))(*(_QWORD *)FirstParameter + 16LL))(FirstParameter);
  v5 = 0;
  Data = *(AtlThunkData_t **)(FirstParameter + 40);
  if ( Data != nullptr || (Data = AtlThunk_AllocateData(), *(_QWORD *)(FirstParameter + 40) = Data, Data != nullptr) )
  {
    AtlThunk_InitData(Data, v4, FirstParameter);
    v7 = AtlThunk_DataToCode(*(AtlThunkData_t **)(FirstParameter + 40));
    v8 = SetWindowLongPtrW(hWnd, -4, (LONG_PTR)v7);
    if ( v8 != 0 )
    {
      *(_QWORD *)(FirstParameter + 64) = v8;
      v5 = 16;
      *(_QWORD *)(FirstParameter + 8) = hWnd;
    }
  }
  *(_DWORD *)(FirstParameter + 336) = v5 | *(_DWORD *)(FirstParameter + 336) & 0xFFFFFFEF;
}

// ==================== 0x140015f10: ATL::CAxHostWindow::TranslateAcceleratorW(tagMSG *,_GUID const *,ulong) ====================
__int64 __fastcall ATL::CAxHostWindow::TranslateAcceleratorW(
        ATL::CAxHostWindow *this,
        tagMSG *a2,
        const _GUID *a3,
        int a4)
{
  __int64 v4; // rdi
  __int64 result; // rax
  void (__fastcall *v8)(__int64, HWND, _QWORD, WPARAM, LPARAM, OLECHAR *, int, unsigned int *); // rbp
  OLECHAR *v9; // rbx
  unsigned int v10[4]; // [rsp+50h] [rbp-C8h] BYREF
  OLECHAR sz[64]; // [rsp+60h] [rbp-B8h] BYREF

  v4 = *((_QWORD *)this + 13);
  result = 1;
  v10[0] = 1;
  if ( v4 != 0 )
  {
    v8 = *(void (__fastcall **)(__int64, HWND, _QWORD, WPARAM, LPARAM, OLECHAR *, int, unsigned int *))(*(_QWORD *)v4 + 128LL);
    StringFromGUID2(a3, sz, 64);
    v9 = SysAllocString(sz);
    if ( v9 == nullptr )
      ATL::AtlThrowImpl(-2147024882);
    v8(v4, a2->hwnd, a2->message, a2->wParam, a2->lParam, v9, a4, v10);
    SysFreeString(v9);
    return v10[0];
  }
  return result;
}

// ==================== 0x140016010: ATL::CAxHostWindow::TranslateUrl(ulong,wchar_t *,wchar_t * *) ====================
__int64 __fastcall ATL::CAxHostWindow::TranslateUrl(
        ATL::CAxHostWindow *this,
        unsigned int a2,
        wchar_t *a3,
        wchar_t **a4)
{
  int v7; // edi
  __int64 v8; // r14
  __int64 (__fastcall *v9)(__int64, _QWORD, OLECHAR *, BSTR *); // rdi
  OLECHAR *v10; // rbx
  SIZE_T v11; // rbx
  wchar_t *v12; // rax
  errno_t v13; // eax
  BSTR pbstr; // [rsp+68h] [rbp+20h] BYREF

  if ( a4 == nullptr )
    return 2147500035LL;
  *a4 = nullptr;
  v7 = 1;
  v8 = *((_QWORD *)this + 13);
  if ( v8 == 0 )
    return (unsigned int)v7;
  pbstr = nullptr;
  v9 = *(__int64 (__fastcall **)(__int64, _QWORD, OLECHAR *, BSTR *))(*(_QWORD *)v8 + 160LL);
  if ( a3 != nullptr )
  {
    v10 = SysAllocString(a3);
    if ( v10 == nullptr )
      goto LABEL_22;
  }
  else
  {
    v10 = nullptr;
  }
  v7 = v9(v8, a2, v10, &pbstr);
  SysFreeString(v10);
  if ( v7 >= 0 && SysStringLen(pbstr) != 0 )
  {
    v11 = 2 * SysStringLen(pbstr) + 2;
    v12 = (wchar_t *)CoTaskMemAlloc(v11);
    *a4 = v12;
    if ( v12 == nullptr )
    {
      SysFreeString(pbstr);
      return 2147942414LL;
    }
    v13 = memcpy_s_0(v12, v11, pbstr, v11);
    switch ( v13 )
    {
      case 0:
      case 80:
        goto LABEL_18;
      case 12:
LABEL_22:
        ATL::AtlThrowImpl(-2147024882);
      case 22:
      case 34:
        ATL::AtlThrowImpl(-2147024809);
      default:
        ATL::AtlThrowImpl(-2147467259);
    }
  }
  v7 = 1;
LABEL_18:
  SysFreeString(pbstr);
  return (unsigned int)v7;
}

// ==================== 0x1400161f0: ATL::CAxHostWindow::UpdateUI(void) ====================
__int64 __fastcall ATL::CAxHostWindow::UpdateUI(ATL::CAxHostWindow *this)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 13);
  result = 0;
  if ( v1 != 0 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 88LL))(v1);
  return result;
}

// ==================== 0x1400171e0: ATL::CAxHostWindow::get_AllowContextMenu(short *) ====================
__int64 __fastcall ATL::CAxHostWindow::get_AllowContextMenu(ATL::CAxHostWindow *this, __int16 *a2)
{
  if ( a2 == nullptr )
    return 2147500035LL;
  *a2 = -((*((_DWORD *)this + 46) & 0x20) != 0);
  return 0;
}

// ==================== 0x140017210: ATL::CAxHostWindow::get_AllowShowUI(short *) ====================
__int64 __fastcall ATL::CAxHostWindow::get_AllowShowUI(ATL::CAxHostWindow *this, __int16 *a2)
{
  if ( a2 == nullptr )
    return 2147500035LL;
  *a2 = -((*((_DWORD *)this + 46) & 0x40) != 0);
  return 0;
}

// ==================== 0x140017240: ATL::CAxHostWindow::get_AllowWindowlessActivation(short *) ====================
__int64 __fastcall ATL::CAxHostWindow::get_AllowWindowlessActivation(ATL::CAxHostWindow *this, __int16 *a2)
{
  if ( a2 == nullptr )
    return 2147500035LL;
  *a2 = -((*((_DWORD *)this + 46) & 1) != 0);
  return 0;
}

// ==================== 0x140017270: ATL::CAxHostWindow::get_BackColor(ulong *) ====================
__int64 __fastcall ATL::CAxHostWindow::get_BackColor(ATL::CAxHostWindow *this, unsigned int *a2)
{
  if ( a2 == nullptr )
    return 2147500035LL;
  *a2 = *((_DWORD *)this + 47);
  return 0;
}

// ==================== 0x140017290: ATL::CAxHostWindow::get_DisplayAsDefault(short *) ====================
__int64 __fastcall ATL::CAxHostWindow::get_DisplayAsDefault(ATL::CAxHostWindow *this, __int16 *a2)
{
  if ( a2 == nullptr )
    return 2147500035LL;
  *a2 = -((*((_DWORD *)this + 46) & 4) != 0);
  return 0;
}

// ==================== 0x1400172c0: ATL::CAxHostWindow::get_DocHostDoubleClickFlags(ulong *) ====================
__int64 __fastcall ATL::CAxHostWindow::get_DocHostDoubleClickFlags(ATL::CAxHostWindow *this, unsigned int *a2)
{
  if ( a2 == nullptr )
    return 2147500035LL;
  *a2 = *((_DWORD *)this + 55);
  return 0;
}

// ==================== 0x1400172e0: ATL::CAxHostWindow::get_DocHostFlags(ulong *) ====================
__int64 __fastcall ATL::CAxHostWindow::get_DocHostFlags(ATL::CAxHostWindow *this, unsigned int *a2)
{
  if ( a2 == nullptr )
    return 2147500035LL;
  *a2 = *((_DWORD *)this + 54);
  return 0;
}

// ==================== 0x140017300: ATL::CAxHostWindow::get_Font(IFontDisp * *) ====================
// Hidden C++ exception states: #wind=1
int __fastcall ATL::CAxHostWindow::get_Font(ATL::CAxHostWindow *this, LPVOID *a2)
{
  LPVOID *v5; // rbx
  HGDIOBJ StockObject; // rdi
  int v7; // r12d
  HWND v8; // rcx
  HDC v9; // rax
  HDC v10; // rdi
  int DeviceCaps; // r15d
  HWND v12; // rcx
  HWND DesktopWindow; // rax
  HDC DC; // rax
  struct tagFONTDESC FontDesc; // [rsp+20h] [rbp-69h] BYREF
  _DWORD pv[4]; // [rsp+50h] [rbp-39h] BYREF
  SHORT v17; // [rsp+60h] [rbp-29h]
  unsigned __int8 v18; // [rsp+64h] [rbp-25h]
  unsigned __int8 v19; // [rsp+65h] [rbp-24h]
  unsigned __int8 v20; // [rsp+66h] [rbp-23h]
  unsigned __int8 v21; // [rsp+67h] [rbp-22h]
  char v22; // [rsp+6Ch] [rbp-1Dh] BYREF

  if ( a2 == nullptr )
    return -2147467261;
  *a2 = nullptr;
  v5 = (LPVOID *)((char *)this + 200);
  if ( *((_QWORD *)this + 25) != 0 )
    goto LABEL_15;
  StockObject = GetStockObject(17);
  if ( StockObject == nullptr )
  {
    StockObject = GetStockObject(13);
    if ( StockObject == nullptr )
      return ATL::AtlHresultFromLastError();
  }
  memset_0(pv, 0, 0x5Cu);
  GetObjectW(StockObject, 92, pv);
  *(&FontDesc.cbSizeofstruct + 1) = 0;
  FontDesc.cbSizeofstruct = 40;
  FontDesc.lpstrName = (LPOLESTR)&v22;
  FontDesc.sWeight = v17;
  FontDesc.sCharset = v21;
  FontDesc.fItalic = v18;
  FontDesc.fUnderline = v19;
  FontDesc.fStrikethrough = v20;
  v7 = -pv[0];
  if ( pv[0] >= 0 )
    v7 = pv[0];
  v8 = *((HWND *)this - 18);
  if ( v8 == nullptr )
  {
    DesktopWindow = GetDesktopWindow();
    DC = GetDC(DesktopWindow);
    v10 = DC;
    if ( DC != nullptr )
    {
      DeviceCaps = GetDeviceCaps(DC, 90);
      v12 = GetDesktopWindow();
      goto LABEL_14;
    }
    return ATL::AtlHresultFromLastError();
  }
  v9 = GetDC(v8);
  v10 = v9;
  if ( v9 == nullptr )
    return ATL::AtlHresultFromLastError();
  DeviceCaps = GetDeviceCaps(v9, 90);
  v12 = *((HWND *)this - 18);
LABEL_14:
  ReleaseDC(v12, v10);
  FontDesc.cySize.int64 = (unsigned int)(720000 * v7 / DeviceCaps);
  OleCreateFontIndirect(&FontDesc, &GUID_bef6e003_a874_101a_8bba_00aa00300cab, v5);
LABEL_15:
  *a2 = *v5;
  if ( *v5 != nullptr )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)*v5 + 8LL))(*v5);
  return 0;
}

// ==================== 0x140017520: ATL::CAxHostWindow::get_ForeColor(ulong *) ====================
__int64 __fastcall ATL::CAxHostWindow::get_ForeColor(ATL::CAxHostWindow *this, unsigned int *a2)
{
  if ( a2 == nullptr )
    return 2147500035LL;
  *a2 = *((_DWORD *)this + 48);
  return 0;
}

// ==================== 0x140017540: ATL::CAxHostWindow::get_LocaleID(ulong *) ====================
__int64 __fastcall ATL::CAxHostWindow::get_LocaleID(ATL::CAxHostWindow *this, unsigned int *a2)
{
  if ( a2 == nullptr )
    return 2147500035LL;
  *a2 = *((_DWORD *)this + 49);
  return 0;
}

// ==================== 0x140017560: ATL::CAxHostWindow::get_MessageReflect(short *) ====================
__int64 __fastcall ATL::CAxHostWindow::get_MessageReflect(ATL::CAxHostWindow *this, __int16 *a2)
{
  if ( a2 == nullptr )
    return 2147500035LL;
  *a2 = -((*((_DWORD *)this + 46) & 8) != 0);
  return 0;
}

// ==================== 0x140017590: ATL::CAxHostWindow::get_OptionKeyPath(wchar_t * *) ====================
__int64 __fastcall ATL::CAxHostWindow::get_OptionKeyPath(ATL::CAxHostWindow *this, wchar_t **a2)
{
  wchar_t *v4; // rcx
  OLECHAR *v5; // rbx
  int v6; // edi

  if ( a2 == nullptr )
    return 2147500035LL;
  v4 = *((wchar_t **)this + 28);
  *a2 = v4;
  if ( v4 != nullptr )
  {
    v5 = SysAllocString(v4);
    if ( v5 == nullptr )
      ATL::AtlThrowImpl(-2147024882);
  }
  else
  {
    v5 = nullptr;
  }
  v6 = VarBstrCmp(*((BSTR *)this + 28), v5, 0x400u, 0) - 1;
  SysFreeString(v5);
  return v6 != 0 ? 0x8007000E : 0;
}

// ==================== 0x140017630: ATL::CAxHostWindow::get_ShowGrabHandles(short *) ====================
__int64 __fastcall ATL::CAxHostWindow::get_ShowGrabHandles(ATL::CAxHostWindow *this, __int16 *a2)
{
  *a2 = 0;
  return 0;
}

// ==================== 0x140017640: ATL::CAxHostWindow::get_ShowHatching(short *) ====================
__int64 __fastcall ATL::CAxHostWindow::get_ShowHatching(ATL::CAxHostWindow *this, __int16 *a2)
{
  __int64 result; // rax

  result = 0;
  if ( a2 == nullptr )
    return 2147500035LL;
  *a2 = 0;
  return result;
}

// ==================== 0x140017660: ATL::CAxHostWindow::get_UserMode(short *) ====================
__int64 __fastcall ATL::CAxHostWindow::get_UserMode(ATL::CAxHostWindow *this, __int16 *a2)
{
  if ( a2 == nullptr )
    return 2147500035LL;
  *a2 = -((*((_DWORD *)this + 46) & 2) != 0);
  return 0;
}

// ==================== 0x140017690: ATL::CAxHostWindow::put_AllowContextMenu(short) ====================
__int64 __fastcall ATL::CAxHostWindow::put_AllowContextMenu(ATL::CAxHostWindow *this, char a2)
{
  *((_DWORD *)this + 46) ^= ((unsigned __int8)*((_DWORD *)this + 46) ^ (unsigned __int8)(32 * a2)) & 0x20;
  return 0;
}

// ==================== 0x1400176c0: ATL::CAxHostWindow::put_AllowShowUI(short) ====================
__int64 __fastcall ATL::CAxHostWindow::put_AllowShowUI(ATL::CAxHostWindow *this, char a2)
{
  *((_DWORD *)this + 46) ^= ((unsigned __int8)*((_DWORD *)this + 46) ^ (unsigned __int8)(a2 << 6)) & 0x40;
  return 0;
}

// ==================== 0x1400176f0: ATL::CAxHostWindow::put_AllowWindowlessActivation(short) ====================
__int64 __fastcall ATL::CAxHostWindow::put_AllowWindowlessActivation(ATL::CAxHostWindow *this, unsigned __int8 a2)
{
  *((_DWORD *)this + 46) ^= ((unsigned __int8)*((_DWORD *)this + 46) ^ a2) & 1;
  return 0;
}

// ==================== 0x140017720: ATL::CAxHostWindow::put_BackColor(ulong) ====================
__int64 __fastcall ATL::CAxHostWindow::put_BackColor(ATL::CAxHostWindow *this, int a2)
{
  *((_DWORD *)this + 47) = a2;
  ATL::CAxHostWindow::FireAmbientPropertyChange((ATL::CAxHostWindow *)((char *)this - 152), 0xFFFFFD43);
  (*(void (__fastcall **)(char *, _QWORD, _QWORD))(*((_QWORD *)this - 8) + 200LL))((char *)this - 64, 0, 0);
  return 0;
}

// ==================== 0x140017770: ATL::CAxHostWindow::put_DisplayAsDefault(short) ====================
__int64 __fastcall ATL::CAxHostWindow::put_DisplayAsDefault(ATL::CAxHostWindow *this, char a2)
{
  *((_DWORD *)this + 46) ^= ((unsigned __int8)*((_DWORD *)this + 46) ^ (unsigned __int8)(4 * a2)) & 4;
  ATL::CAxHostWindow::FireAmbientPropertyChange((ATL::CAxHostWindow *)((char *)this - 152), 0xFFFFFD37);
  return 0;
}

// ==================== 0x1400177c0: ATL::CAxHostWindow::put_DocHostDoubleClickFlags(ulong) ====================
__int64 __fastcall ATL::CAxHostWindow::put_DocHostDoubleClickFlags(ATL::CAxHostWindow *this, int a2)
{
  *((_DWORD *)this + 55) = a2;
  return 0;
}

// ==================== 0x1400177d0: ATL::CAxHostWindow::put_DocHostFlags(ulong) ====================
__int64 __fastcall ATL::CAxHostWindow::put_DocHostFlags(ATL::CAxHostWindow *this, int a2)
{
  *((_DWORD *)this + 54) = a2;
  ATL::CAxHostWindow::FireAmbientPropertyChange((ATL::CAxHostWindow *)((char *)this - 152), 0xFFFFFFFF);
  return 0;
}

// ==================== 0x140017800: ATL::CAxHostWindow::put_Font(IFontDisp *) ====================
__int64 __fastcall ATL::CAxHostWindow::put_Font(ATL::CAxHostWindow *this, IFontDisp *a2)
{
  __int64 v4; // rcx

  if ( *((IFontDisp **)this + 25) != a2 )
  {
    if ( a2 != nullptr )
      ((void (__fastcall *)(IFontDisp *))a2->lpVtbl->AddRef)(a2);
    v4 = *((_QWORD *)this + 25);
    if ( v4 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    *((_QWORD *)this + 25) = a2;
  }
  ATL::CAxHostWindow::FireAmbientPropertyChange((ATL::CAxHostWindow *)((char *)this - 152), 0xFFFFFD41);
  return 0;
}

// ==================== 0x140017880: ATL::CAxHostWindow::put_ForeColor(ulong) ====================
__int64 __fastcall ATL::CAxHostWindow::put_ForeColor(ATL::CAxHostWindow *this, int a2)
{
  *((_DWORD *)this + 48) = a2;
  ATL::CAxHostWindow::FireAmbientPropertyChange((ATL::CAxHostWindow *)((char *)this - 152), 0xFFFFFD40);
  return 0;
}

// ==================== 0x1400178b0: ATL::CAxHostWindow::put_LocaleID(ulong) ====================
__int64 __fastcall ATL::CAxHostWindow::put_LocaleID(ATL::CAxHostWindow *this, int a2)
{
  *((_DWORD *)this + 49) = a2;
  ATL::CAxHostWindow::FireAmbientPropertyChange((ATL::CAxHostWindow *)((char *)this - 152), 0xFFFFFD3F);
  return 0;
}

// ==================== 0x1400178e0: ATL::CAxHostWindow::put_MessageReflect(short) ====================
__int64 __fastcall ATL::CAxHostWindow::put_MessageReflect(ATL::CAxHostWindow *this, char a2)
{
  *((_DWORD *)this + 46) ^= ((unsigned __int8)*((_DWORD *)this + 46) ^ (unsigned __int8)(8 * a2)) & 8;
  ATL::CAxHostWindow::FireAmbientPropertyChange((ATL::CAxHostWindow *)((char *)this - 152), 0xFFFFFD3E);
  return 0;
}

// ==================== 0x140017930: ATL::CAxHostWindow::put_OptionKeyPath(wchar_t *) ====================
__int64 __fastcall ATL::CAxHostWindow::put_OptionKeyPath(ATL::CAxHostWindow *this, wchar_t *a2)
{
  OLECHAR *v4; // rcx
  BSTR v5; // rax
  OLECHAR *v6; // rbx
  int v7; // edi

  v4 = *((OLECHAR **)this + 28);
  if ( a2 == v4 )
  {
    if ( a2 != nullptr )
    {
LABEL_4:
      v6 = SysAllocString(a2);
      if ( v6 != nullptr )
        goto LABEL_9;
LABEL_10:
      ATL::AtlThrowImpl(-2147024882);
    }
  }
  else
  {
    SysFreeString(v4);
    if ( a2 != nullptr )
    {
      v5 = SysAllocString(a2);
      *((_QWORD *)this + 28) = v5;
      if ( v5 == nullptr )
        goto LABEL_10;
      goto LABEL_4;
    }
    *((_QWORD *)this + 28) = 0;
  }
  v6 = nullptr;
LABEL_9:
  v7 = VarBstrCmp(*((BSTR *)this + 28), v6, 0x400u, 0) - 1;
  SysFreeString(v6);
  return v7 != 0 ? 0x8007000E : 0;
}

// ==================== 0x140017a00: ATL::CAxHostWindow::put_UserMode(short) ====================
__int64 __fastcall ATL::CAxHostWindow::put_UserMode(ATL::CAxHostWindow *this, char a2)
{
  *((_DWORD *)this + 46) ^= ((unsigned __int8)*((_DWORD *)this + 46) ^ (unsigned __int8)(2 * a2)) & 2;
  ATL::CAxHostWindow::FireAmbientPropertyChange((ATL::CAxHostWindow *)((char *)this - 152), 0xFFFFFD3B);
  return 0;
}

