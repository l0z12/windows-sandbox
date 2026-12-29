// Binary: WindowsSandbox.exe
// Group:  Sandbox/Server/Validation.c
// Functions: 1

// ==================== 0x140020798: Sandbox::Server::Validation::PerformRuntimeValidation(Sandbox::Common::InteractiveDialog &,DisposableVmProvider::WindowsSandboxExe &,long *) ====================
__int64 __fastcall Sandbox::Server::Validation::PerformRuntimeValidation(
        Sandbox::Server::Validation *this,
        Sandbox::Common::InteractiveDialog *a2,
        DisposableVmProvider::WindowsSandboxExe *a3,
        int *a4)
{
  bool v5; // r15
  char v6; // r14
  __int64 v8; // rdx
  const wchar_t **v9; // rax
  HANDLE Mutex; // rbx
  HRESULT v11; // eax
  bool v12; // r12
  HRESULT v18; // eax
  Sandbox::Common *v19; // rcx
  signed int LastError; // eax
  unsigned int v21; // ebx
  const wchar_t **v23; // rax
  _QWORD *v24; // rdx
  int v25; // [rsp+20h] [rbp-40h]
  const char *v26; // [rsp+28h] [rbp-38h]
  bool v27; // [rsp+30h] [rbp-30h] BYREF
  bool v28; // [rsp+31h] [rbp-2Fh] BYREF
  bool v29; // [rsp+32h] [rbp-2Eh] BYREF
  DWORD v30[2]; // [rsp+38h] [rbp-28h] BYREF
  DWORD pdwValue; // [rsp+40h] [rbp-20h] BYREF
  __int128 v32; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  *(_QWORD *)v30 = a2;
  v5 = true;
  *(_DWORD *)a3 = -2147467259;
  v27 = true;
  v6 = 1;
  if ( GetActiveProcessorCount(0xFFFFu) < 2 )
  {
    *(_DWORD *)a3 = -2147024277;
    v8 = 2028;
LABEL_3:
    v9 = (const wchar_t **)ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>(
                             (ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *)v30,
                             (const wchar_t *)v8);
    Sandbox::Common::InteractiveDialog::DisplayError(this, *v9);
    goto LABEL_29;
  }
  Mutex = CreateMutexExW(nullptr, L"WindowsSandboxMutex", 0, 0x1F0001u);
  if ( Mutex != nullptr )
  {
    GetLastError();
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      &Sandbox::Server::Validation::g_singleInstanceMutex,
      Mutex);
  }
  if ( GetLastError() == 183 )
  {
    v6 = 0;
    v27 = false;
  }
  else
  {
    LastError = GetLastError();
    v21 = LastError;
    if ( LastError > 0 )
      v21 = (unsigned __int16)LastError | 0x80070000;
    if ( (v21 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xFB,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\validation.cpp",
        (const char *)v21,
        (int)"Failed to create mutex for single instance check.",
        v26);
      return v21;
    }
  }
  pdwValue = 0;
  v11 = SLGetWindowsInformationDWORD(L"Microsoft-Windows-Sandbox-Enabled", &pdwValue);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x68,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\validation.cpp",
      (const char *)(unsigned int)v11,
      v25);
  v12 = pdwValue != 0;
  v28 = pdwValue != 0;
  if ( (unsigned __int8)HviIsHypervisorVendorMicrosoft() == 0 )
    goto LABEL_14;
  v32 = 0;
  if ( (unsigned __int8)HviIsHypervisorMicrosoftCompatible() != 0 )
  {
    _RAX = 1073741827;
    __asm { cpuid }
    *(_QWORD *)&v32 = __PAIR64__(_RBX, _RAX);
    *((_QWORD *)&v32 + 1) = __PAIR64__(_RDX, _RCX);
  }
  if ( (v32 & 0x100000000000LL) == 0 )
LABEL_14:
    v5 = false;
  v29 = v5;
  DisposableVmProvider::WindowsSandboxExe::RuntimeValidation<bool &,bool &,bool &>(
    *(DisposableVmProvider::WindowsSandboxExe **)v30,
    &v27,
    &v29,
    &v28);
  if ( v6 == 0 )
  {
    v30[0] = 0;
    v18 = SLGetWindowsInformationDWORD(L"TerminalServices-RemoteConnectionManager-WVD-Enabled", v30);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x87,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\validation.cpp",
        (const char *)(unsigned int)v18,
        v25);
    if ( v30[0] == 0 && !Sandbox::Common::IsSawModeEnabled(v19) )
    {
      *(_DWORD *)a3 = -2147024713;
      v8 = 2006;
      goto LABEL_3;
    }
  }
  if ( !v12 )
  {
    *(_DWORD *)a3 = -2147024846;
    v8 = 2017;
    goto LABEL_3;
  }
  if ( !v5 )
  {
    *(_DWORD *)a3 = -1070264320;
    v23 = (const wchar_t **)ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>(
                              (ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *)v30,
                              (const wchar_t *)0x7D7);
    Sandbox::Common::InteractiveDialog::DisplayErrorHr(this, *v23, -1070264320);
LABEL_29:
    v24 = (_QWORD *)(*(_QWORD *)v30 - 24LL);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)v30 - 24LL + 16), 0xFFFFFFFF) <= 1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v24 + 8LL))(*v24);
    return 0;
  }
  *(_DWORD *)a3 = 0;
  return 0;
}

