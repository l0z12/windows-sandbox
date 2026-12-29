// Binary: ManagedWindowsVM.exe
// Group:  Windows/Internal/COperationLambdaVar.c
// Functions: 3

// ==================== 0x14001c070: Windows::Internal::COperationLambdaVar<0,<lambda_725be1bb26140f0c00c0243964c1e761> &,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference> >::Run ====================
__int64 __fastcall Windows::Internal::COperationLambdaVar<0,<lambda_725be1bb26140f0c00c0243964c1e761> &,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference> >::Run(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4)
{
  if ( a3 >= 0 )
    a3 = *(_DWORD *)(a1 + 24);
  if ( a2 == 1 && a3 >= 0 )
    return (unsigned int)<lambda_725be1bb26140f0c00c0243964c1e761>::operator()(a1 + 8, a4);
  return (unsigned int)a3;
}

// ==================== 0x14001c0b0: Windows::Internal::COperationLambdaVar<0,<lambda_dc37afd8032053f4815c00228a25d2f1> &,Windows::Internal::CNoResult>::Run ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::COperationLambdaVar<0,<lambda_dc37afd8032053f4815c00228a25d2f1> &,Windows::Internal::CNoResult>::Run(
        __int64 a1,
        int a2,
        int a3)
{
  int v3; // ebx
  int v4; // eax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a3;
  if ( a3 >= 0 )
    v3 = *(_DWORD *)(a1 + 16);
  if ( a2 == 1 && v3 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 160LL))(*(_QWORD *)(a1 + 8));
    v3 = v4;
    if ( v4 >= 0 )
      return 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD31,
        (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
        (const char *)(unsigned int)v4,
        v6);
  }
  return (unsigned int)v3;
}

// ==================== 0x14001c110: Windows::Internal::COperationLambdaVar<0,<lambda_f46bf7600b36afc6ba095afd565aed6f> &,Windows::Internal::CNoResult>::Run ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::COperationLambdaVar<0,<lambda_f46bf7600b36afc6ba095afd565aed6f> &,Windows::Internal::CNoResult>::Run(
        __int64 a1,
        int a2,
        int a3)
{
  int v3; // ebx
  int v4; // eax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a3;
  if ( a3 >= 0 )
    v3 = *(_DWORD *)(a1 + 16);
  if ( a2 == 1 && v3 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 56LL))(*(_QWORD *)(a1 + 8));
    v3 = v4;
    if ( v4 >= 0 )
      return 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12F,
        (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
        (const char *)(unsigned int)v4,
        v6);
  }
  return (unsigned int)v3;
}

