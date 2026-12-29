// Binary: VmComputeAgent.exe
// Group:  ComputeService/Diagnostics/DiagnosticPolicy.c
// Functions: 2

// ==================== 0x1400643d0: ComputeService::Diagnostics::DiagnosticPolicy::QueryPolicyValue(ComputeService::Diagnostics::DiagnosticPolicyType) ====================
__int64 __fastcall ComputeService::Diagnostics::DiagnosticPolicy::QueryPolicyValue(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rax

  if ( a3 == 0 )
  {
    v3 = *(_QWORD *)(a1 + 8);
    goto LABEL_6;
  }
  if ( a3 == 1 )
  {
    v3 = *(_QWORD *)(a1 + 16);
LABEL_6:
    *(_BYTE *)(a2 + 8) = 1;
    *(_QWORD *)a2 = v3;
    return a2;
  }
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}

// ==================== 0x140064400: ComputeService::Diagnostics::DiagnosticPolicy::RefreshPolicy(void) ====================
void __fastcall ComputeService::Diagnostics::DiagnosticPolicy::RefreshPolicy(
        ComputeService::Diagnostics::DiagnosticPolicy *this)
{
  void ***v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned int v5; // [rsp+30h] [rbp-28h] BYREF
  void **v6; // [rsp+38h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-18h]

  v2 = *((void ****)this + 3);
  hKey = nullptr;
  v6 = &ComputeService::ComputeSystemSettingsStore::`vftable';
  if ( v2 == nullptr )
  {
    if ( !ComputeService::MachineLocalSettingsStore::OpenImpl(
            (ComputeService::MachineLocalSettingsStore *)&v6,
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Virtualization\\Containers",
            L"Diagnostics",
            0x20019u) )
      goto LABEL_12;
    v2 = &v6;
  }
  v5 = 0;
  if ( ((unsigned __int8 (__fastcall *)(void ***, const wchar_t *, unsigned int *))(*v2)[7])(
         v2,
         L"OperationHistorySize",
         &v5) != 0 )
  {
    v3 = 0x200000;
    if ( v5 < 0x200000uLL )
      v3 = v5;
    *((_QWORD *)this + 1) = v3;
  }
  v5 = 0;
  if ( ((unsigned __int8 (__fastcall *)(void ***, const wchar_t *, unsigned int *))(*v2)[7])(
         v2,
         L"RetiredSystemHistorySize",
         &v5) != 0 )
  {
    v4 = 5242880;
    if ( v5 < 0x500000uLL )
      v4 = v5;
    *((_QWORD *)this + 2) = v4;
  }
LABEL_12:
  if ( hKey != nullptr )
    RegCloseKey(hKey);
}

