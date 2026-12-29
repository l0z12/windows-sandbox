// Binary: WindowsSandbox.exe
// Group:  Sandbox/Server/SecureProcess.c
// Functions: 4

// ==================== 0x14000c4d8: Sandbox::Server::SecureProcess::~SecureProcess(void) ====================
void __fastcall Sandbox::Server::SecureProcess::~SecureProcess(struct _TP_WAIT **this, _PROCESS_INFORMATION *a2)
{
  Sandbox::Server::SecureProcess *v2; // rbx
  int v3; // eax
  struct _TP_WAIT *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (Sandbox::Server::SecureProcess *)this;
  if ( *(this + 4) != nullptr )
  {
    v3 = DeleteAppContainerProfile(*this);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x39,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\SecureProcess.h",
        (const char *)(unsigned int)v3,
        v8);
    this = (struct _TP_WAIT **)v2;
    if ( *((_QWORD *)v2 + 10) != 0 )
    {
      Sandbox::Server::SecureProcess::Shutdown(v2);
      this = (struct _TP_WAIT **)v2;
    }
  }
  v4 = *(this + 10);
  if ( v4 != nullptr )
    CloseThreadpoolWait(v4);
  wil::details::CloseProcessInformation((Sandbox::Server::SecureProcess *)((char *)v2 + 56), a2);
  v5 = *((void **)v2 + 6);
  *((_QWORD *)v2 + 6) = 0;
  if ( v5 != nullptr )
    operator delete(v5);
  v6 = *((void **)v2 + 5);
  *((_QWORD *)v2 + 5) = 0;
  if ( v6 != nullptr )
    operator delete(v6);
  v7 = *((void **)v2 + 4);
  if ( v7 != nullptr )
    LocalFree(v7);
  if ( *(Sandbox::Server::SecureProcess **)v2 != (Sandbox::Server::SecureProcess *)((char *)v2 + 16) )
    operator delete(*(void **)v2);
}

// ==================== 0x14001d4bc: Sandbox::Server::SecureProcess::Initialize(_GUID const &,bool,bool,bool) ====================
__int64 __fastcall Sandbox::Server::SecureProcess::Initialize(
        Sandbox::Server::SecureProcess *this,
        _GUID *a2,
        const _GUID *a3,
        bool a4,
        bool a5)
{
  BOOL v5; // r12d
  int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rdx
  bool v12; // r14
  _DWORD *v13; // rbx
  unsigned int v14; // edi
  unsigned __int64 v15; // r15
  _DWORD *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  _DWORD *v19; // r14
  void *v20; // r15
  __int64 v21; // r12
  unsigned __int64 v22; // r15
  void *v23; // rax
  _DWORD *v24; // rax
  int v25; // eax
  unsigned int v26; // ebx
  void *v27; // rcx
  _QWORD *v28; // rax
  _QWORD *v29; // rbx
  HLOCAL v30; // rcx
  unsigned int v31; // eax
  void *v32; // rcx
  void *v33; // rcx
  HLOCAL hMem; // [rsp+28h] [rbp-41h] BYREF
  wchar_t v35[4]; // [rsp+30h] [rbp-39h] BYREF
  Sandbox::Server *v36[2]; // [rsp+38h] [rbp-31h] BYREF
  _WORD v37[8]; // [rsp+48h] [rbp-21h] BYREF
  wchar_t *v38; // [rsp+58h] [rbp-11h] BYREF
  _WORD *v39; // [rsp+60h] [rbp-9h]
  _WORD v40[8]; // [rsp+68h] [rbp-1h] BYREF
  void *Block[2]; // [rsp+78h] [rbp+Fh] BYREF
  _WORD v42[8]; // [rsp+88h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+57h]
  unsigned int v44; // [rsp+D8h] [rbp+6Fh] BYREF

  v5 = a4;
  if ( (_BYTE)a3 == 0 )
    return 0;
  v37[0] = 0;
  v36[0] = (Sandbox::Server *)v37;
  v40[0] = 0;
  v36[1] = (Sandbox::Server *)v37;
  v38 = v40;
  v39 = v40;
  v7 = tlx::assign_guid<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>((tlx *)&v38, (wchar_t *)a2, a3, a4);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAF,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\secureprocess.cpp",
      (const char *)(unsigned int)v7,
      (int)hMem);
LABEL_10:
    if ( v38 != v40 )
      operator delete(v38);
    v10 = 311;
    goto LABEL_13;
  }
  v42[0] = 0;
  Block[0] = v42;
  Block[1] = v42;
  if ( !utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(
          (utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>> *)Block,
          L"WindowsSandbox-",
          0xFu) )
  {
    v9 = 178;
    goto LABEL_8;
  }
  if ( !utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::append(
          (utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>> *)Block,
          v38,
          v39 - v38) )
  {
    v9 = 179;
LABEL_8:
    v8 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\secureprocess.cpp",
      (const char *)0x8007000ELL,
      (int)hMem);
    if ( Block[0] != v42 )
      operator delete(Block[0]);
    goto LABEL_10;
  }
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::operator=(
    (utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>> *)v36,
    (utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>> *)Block);
  if ( Block[0] != v42 )
    operator delete(Block[0]);
  if ( v38 != v40 )
    operator delete(v38);
  v12 = a5;
  v13 = nullptr;
  v14 = a5 + v5;
  if ( v14 != 0 )
  {
    v15 = 784LL * v14;
    if ( !is_mul_ok(28LL * v14, 0x1Cu) )
      v15 = -1;
    v16 = operator new[](v15, (const std::nothrow_t *)&std::nothrow);
    v13 = v16;
    if ( v16 == nullptr )
    {
      v8 = 0x8007000E;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x64,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\secureprocess.cpp",
        (const char *)0x8007000ELL,
        (int)hMem);
      v10 = 321;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\secureprocess.cpp",
        (const char *)v8,
        (int)hMem);
LABEL_14:
      if ( (_WORD *)v36[0] != v37 )
        operator delete(v36[0]);
      return v8;
    }
    memset_0(v16, 0, v15);
    v17 = 0;
    if ( v5 )
    {
      *v13 = 1281;
      v17 = 1;
      v13[1] = 251658240;
      v13[2] = 3;
      v13[3] = 787448254;
      v13[4] = 1207972858;
      v13[5] = -736333674;
      v13[6] = 1059886964;
    }
    if ( v12 )
    {
      v18 = 7 * v17;
      v13[v18] = 1281;
      v13[v18 + 1] = 251658240;
      v13[v18 + 2] = 3;
      v13[v18 + 3] = -449693833;
      v13[v18 + 4] = 1331427702;
      v13[v18 + 5] = 1186551195;
      v13[v18 + 6] = 1148109977;
    }
  }
  *(_QWORD *)v35 = 0;
  v19 = nullptr;
  v44 = v14;
  v20 = v13;
  if ( v14 != 0 )
  {
    v21 = v14;
    v22 = (unsigned __int64)v14 << 8;
    v23 = operator new[](v22, (const std::nothrow_t *)&std::nothrow);
    *(_QWORD *)v35 = v23;
    if ( v23 == nullptr )
    {
      v8 = 0x8007000E;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x48,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\secureprocess.cpp",
        (const char *)0x8007000ELL,
        (int)hMem);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x147,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\secureprocess.cpp",
        (const char *)0x8007000ELL,
        (int)hMem);
      if ( v13 == nullptr )
        goto LABEL_14;
      v27 = v13;
      goto LABEL_46;
    }
    memset_0(v23, 0, v22);
    v19 = *(_DWORD **)v35;
    v20 = v13;
    v24 = *(_DWORD **)v35;
    do
    {
      *(_QWORD *)v24 = v13;
      v13 += 7;
      v24[2] = 4;
      v24 += 4;
      --v21;
    }
    while ( v21 != 0 );
  }
  v25 = Sandbox::Server::CreateOrOpenAppContainer(
          v36[0],
          v35,
          (const struct wistd::unique_ptr<_SID_AND_ATTRIBUTES [0], struct wistd::default_delete<_SID_AND_ATTRIBUTES [0]>> *)&v44,
          (const unsigned int *)&hMem,
          nullptr);
  v26 = v25;
  if ( v25 >= 0 )
  {
    v28 = operator new(0x18u, (const std::nothrow_t *)&std::nothrow);
    v29 = v28;
    if ( v28 != nullptr )
    {
      v30 = hMem;
      *(_OWORD *)v28 = 0;
      v28[2] = 0;
      v31 = v44;
      *v29 = v30;
      v29[1] = v19;
      *((_DWORD *)v29 + 4) = v31;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::operator=(
        (Sandbox::Server::SecureProcess *)((char *)this + 32),
        (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)&hMem);
      utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::operator=(
        this,
        (utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>> *)v36);
      v32 = *((void **)this + 5);
      *((_QWORD *)this + 5) = v29;
      if ( v32 != nullptr )
        operator delete(v32);
      v33 = *((void **)this + 6);
      *((_QWORD *)this + 6) = v20;
      if ( v33 != nullptr )
        operator delete(v33);
      if ( hMem != nullptr )
        LocalFree(hMem);
      if ( (_WORD *)v36[0] != v37 )
        operator delete(v36[0]);
      return 0;
    }
    v8 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x156,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\secureprocess.cpp",
      (const char *)0x8007000ELL,
      (int)hMem);
    if ( hMem != nullptr )
      LocalFree(hMem);
    if ( v19 != nullptr )
      operator delete(v19);
    if ( v20 == nullptr )
      goto LABEL_14;
    v27 = v20;
LABEL_46:
    operator delete(v27);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x151,
    (unsigned int)"windows\\containers\\disposablevm\\exe\\secureprocess.cpp",
    (const char *)(unsigned int)v25,
    (int)hMem);
  if ( hMem != nullptr )
    LocalFree(hMem);
  if ( v19 != nullptr )
    operator delete(v19);
  if ( v20 != nullptr )
    operator delete(v20);
  if ( (_WORD *)v36[0] != v37 )
    operator delete(v36[0]);
  return v26;
}

// ==================== 0x14001d9fc: Sandbox::Server::SecureProcess::Shutdown(void) ====================
void __fastcall Sandbox::Server::SecureProcess::Shutdown(Sandbox::Server::SecureProcess *this)
{
  struct _TP_WAIT *v2; // rcx
  struct _TP_WAIT *v3; // rsi
  DWORD LastError; // ebx
  void *v5; // rcx
  unsigned int v6; // eax
  unsigned int v7; // r8d
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((struct _TP_WAIT **)this + 10);
  if ( v2 != nullptr )
  {
    SetThreadpoolWait(v2, nullptr, nullptr);
    WaitForThreadpoolWaitCallbacks(*((PTP_WAIT *)this + 10), true);
    v3 = *((struct _TP_WAIT **)this + 10);
    if ( v3 != nullptr )
    {
      LastError = GetLastError();
      CloseThreadpoolWait(v3);
      SetLastError(LastError);
    }
    *((_QWORD *)this + 10) = 0;
    v5 = *((void **)this + 7);
    *((_QWORD *)this + 11) = 0;
    *((_QWORD *)this + 12) = 0;
    v6 = NtTerminateProcess(v5, -2147023673);
    if ( (int)(v6 + 0x80000000) >= 0 && v6 != -1073741558 )
      wil::details::in1diag3::Log_NtStatus(retaddr, (void *)0x80000000LL, v7, (const char *)v6, v8);
  }
}

// ==================== 0x14001dad0: Sandbox::Server::SecureProcess::TerminateWaitCallback(_TP_CALLBACK_INSTANCE * const,void * const,_TP_WAIT * const,long) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Sandbox::Server::SecureProcess::TerminateWaitCallback(
        PTP_CALLBACK_INSTANCE Instance,
        _QWORD *Context,
        PTP_WAIT Wait,
        const char *WaitResult)
{
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    if ( Context[11] == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x2BE,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\secureprocess.cpp",
        WaitResult);
    ((void (__fastcall *)(_QWORD, _QWORD))Context[11])(Context[12], Context[7]);
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2EC,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\secureprocess.cpp",
      v4);
  }
}

