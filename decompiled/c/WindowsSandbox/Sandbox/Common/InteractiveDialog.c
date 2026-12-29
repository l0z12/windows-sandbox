// Binary: WindowsSandbox.exe
// Group:  Sandbox/Common/InteractiveDialog.c
// Functions: 5

// ==================== 0x14000c024: Sandbox::Common::InteractiveDialog::~InteractiveDialog(void) ====================
void __fastcall Sandbox::Common::InteractiveDialog::~InteractiveDialog(Sandbox::Common::InteractiveDialog *this)
{
  void *v1; // rcx

  v1 = *((void **)this + 1);
  if ( v1 != nullptr )
    LocalFree(v1);
}

// ==================== 0x140021748: Sandbox::Common::InteractiveDialog::InteractiveDialog(void) ====================
// Hidden C++ exception states: #wind=1
Sandbox::Common::InteractiveDialog *__fastcall Sandbox::Common::InteractiveDialog::InteractiveDialog(
        Sandbox::Common::InteractiveDialog *this,
        __int64 a2,
        wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *a3)
{
  int ResourceString; // eax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  *(_BYTE *)this = 0;
  *((_QWORD *)this + 1) = 0;
  hMem = nullptr;
  ResourceString = Sandbox::Common::GetResourceString(
                     0x61u,
                     (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)&hMem,
                     a3);
  if ( ResourceString < 0 )
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      (void *)0xDF,
      (unsigned int)"windows\\containers\\disposablevm\\common\\sclutilities.cpp",
      (const char *)(unsigned int)ResourceString,
      v6);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::operator=(
    (Sandbox::Common::InteractiveDialog *)((char *)this + 8),
    (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)&hMem);
  if ( hMem != nullptr )
    LocalFree(hMem);
  return this;
}

// ==================== 0x1400217cc: Sandbox::Common::InteractiveDialog::DisplayError(wchar_t const *) ====================
void __fastcall Sandbox::Common::InteractiveDialog::DisplayError(LPCWSTR *this, const wchar_t *a2)
{
  int v2; // ebx
  signed int LastError; // eax
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)this == 0 )
  {
    v2 = MessageBoxW(nullptr, a2, *(this + 1), 0x40010u);
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    if ( v2 == 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x11D,
        (unsigned int)"windows\\containers\\disposablevm\\common\\sclutilities.cpp",
        (const char *)(unsigned int)LastError,
        v4);
  }
}

// ==================== 0x140021834: Sandbox::Common::InteractiveDialog::DisplayErrorHr(wchar_t const *,long) ====================
// Hidden C++ exception states: #wind=2
void __fastcall Sandbox::Common::InteractiveDialog::DisplayErrorHr(LPCWSTR *this, wchar_t *a2, int a3)
{
  DWORD v6; // eax
  Sandbox::Common *v7; // rcx
  __int64 v8; // rsi
  BOOL IsSawModeEnabled; // r13d
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *v10; // r8
  int ResourceString; // eax
  void *v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rcx
  size_t v15; // rax
  wchar_t *v16; // rax
  wchar_t *v17; // rsi
  int v18; // eax
  int v19; // edi
  signed int LastError; // eax
  int v21; // eax
  int v22; // r8d
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *v23; // r8
  int v24; // eax
  void *v25; // rdi
  int lpBuffer; // [rsp+20h] [rbp-30h]
  int lpBuffera; // [rsp+20h] [rbp-30h]
  unsigned __int64 v28; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  size_t Size; // [rsp+90h] [rbp+40h] BYREF
  HLOCAL hMem; // [rsp+A8h] [rbp+58h] BYREF

  if ( *(_BYTE *)this == 0 )
  {
    if ( a3 >= 0 )
    {
      Sandbox::Common::InteractiveDialog::DisplayError(this, a2);
      return;
    }
    hMem = nullptr;
    v6 = FormatMessageW(0x1300u, nullptr, a3, 0, (LPWSTR)&hMem, 0, nullptr);
    v8 = v6;
    if ( v6 == 0 )
      v8 = 1;
    IsSawModeEnabled = Sandbox::Common::IsSawModeEnabled(v7);
    Size = 0;
    ResourceString = Sandbox::Common::GetResourceString(
                       IsSawModeEnabled + 2103,
                       (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)&Size,
                       v10);
    if ( ResourceString < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x168,
        (unsigned int)"windows\\containers\\disposablevm\\common\\sclutilities.cpp",
        (const char *)(unsigned int)ResourceString,
        lpBuffer);
    v12 = (void *)Size;
    v13 = -1;
    do
      ++v13;
    while ( *(_WORD *)(Size + 2 * v13) != 0 );
    v14 = -1;
    do
      ++v14;
    while ( a2[v14] != 0 );
    v28 = v8 + 22 + v13 + v14;
    v15 = 2 * v28;
    if ( !is_mul_ok(v28, 2u) )
      v15 = -1;
    Size = v15;
    v16 = (wchar_t *)operator new[](v15, (const std::nothrow_t *)&std::nothrow);
    v17 = v16;
    if ( v16 != nullptr )
    {
      memset_0(v16, 0, Size);
      lpBuffera = a3;
      v18 = StringCchPrintfW(v17, v28, L"%s\n\nError 0x%x. %s\n%s", a2);
      if ( v18 >= 0 )
      {
        if ( IsSawModeEnabled )
        {
          if ( *(_BYTE *)this == 0 )
          {
            v19 = MessageBoxW(nullptr, v17, *(this + 1), 0x40030u);
            LastError = GetLastError();
            if ( LastError > 0 )
              LastError = (unsigned __int16)LastError | 0x80070000;
            if ( v19 == 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xFF,
                (unsigned int)"windows\\containers\\disposablevm\\common\\sclutilities.cpp",
                (const char *)(unsigned int)LastError,
                a3);
          }
        }
        else
        {
          LOBYTE(Size) = 0;
          v21 = Sandbox::Common::InteractiveDialog::PromptYesNo(
                  (Sandbox::Common::InteractiveDialog *)this,
                  v17,
                  (bool *)&Size);
          if ( v21 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x185,
              (unsigned int)"windows\\containers\\disposablevm\\common\\sclutilities.cpp",
              (const char *)(unsigned int)v21,
              a3);
          if ( (_BYTE)Size != 0
            && (int)Sandbox::Common::LaunchFeedbackHub((Sandbox::Common *)a2, (const wchar_t *)(unsigned int)a3, v22) < 0 )
          {
            Size = 0;
            v24 = Sandbox::Common::GetResourceString(
                    0x839u,
                    (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)&Size,
                    v23);
            if ( v24 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x18D,
                (unsigned int)"windows\\containers\\disposablevm\\common\\sclutilities.cpp",
                (const char *)(unsigned int)v24,
                lpBuffera);
            v25 = (void *)Size;
            Sandbox::Common::InteractiveDialog::DisplayError(this, (const wchar_t *)Size);
            if ( v25 != nullptr )
              LocalFree(v25);
          }
        }
        operator delete(v17);
        if ( v12 != nullptr )
          LocalFree(v12);
        goto LABEL_39;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x17A,
        (unsigned int)"windows\\containers\\disposablevm\\common\\sclutilities.cpp",
        (const char *)(unsigned int)v18,
        a3);
    }
    else
    {
      v17 = nullptr;
    }
    Sandbox::Common::InteractiveDialog::DisplayError(this, a2);
    if ( v17 != nullptr )
      operator delete(v17);
    if ( v12 != nullptr )
      LocalFree(v12);
LABEL_39:
    if ( hMem != nullptr )
      LocalFree(hMem);
  }
}

// ==================== 0x140021d4c: Sandbox::Common::InteractiveDialog::PromptYesNo(wchar_t const *,bool *) ====================
__int64 __fastcall Sandbox::Common::InteractiveDialog::PromptYesNo(LPCWSTR *this, const wchar_t *a2, bool *a3)
{
  int v4; // eax
  signed int LastError; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)this != 0 )
    return 0;
  v4 = MessageBoxW(nullptr, a2, *(this + 1), 0x40034u);
  if ( v4 != 0 )
  {
    *a3 = v4 == 6;
    return 0;
  }
  LastError = GetLastError();
  v6 = LastError;
  if ( LastError > 0 )
    v6 = (unsigned __int16)LastError | 0x80070000;
  if ( (v6 & 0x80000000) != 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EA,
      (unsigned int)"windows\\containers\\disposablevm\\common\\sclutilities.cpp",
      (const char *)v6,
      v8);
  return v6;
}

