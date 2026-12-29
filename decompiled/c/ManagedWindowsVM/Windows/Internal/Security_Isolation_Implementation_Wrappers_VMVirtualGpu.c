// Binary: ManagedWindowsVM.exe
// Group:  Windows/Internal/Security_Isolation_Implementation_Wrappers_VMVirtualGpu.c
// Functions: 1

// ==================== 0x1400257d8: Windows::Internal::Security::Isolation::Implementation::Wrappers::VMVirtualGpuOptions::Initialize(Windows::Internal::Security::Isolation::IVMVirtualGpuOptions *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::Wrappers::VMVirtualGpuOptions::Initialize(
        Windows::Internal::Security::Isolation::Implementation::Wrappers::VMVirtualGpuOptions *this,
        struct Windows::Internal::Security::Isolation::IVMVirtualGpuOptions *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  int v7; // ebx
  int v8; // eax
  unsigned int v9; // esi
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v12; // [rsp+38h] [rbp+10h] BYREF
  int v13; // [rsp+40h] [rbp+18h] BYREF

  v13 = 0;
  v4 = (*(__int64 (__fastcall **)(struct Windows::Internal::Security::Isolation::IVMVirtualGpuOptions *, int *))(*(_QWORD *)a2 + 48LL))(
         a2,
         &v13);
  if ( v4 < 0 )
  {
    v5 = 90;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\options.cpp",
      (const char *)(unsigned int)v4,
      v10);
    return (unsigned int)v4;
  }
  if ( v13 != 0 )
  {
    if ( v13 == 1 )
    {
      v7 = 1;
    }
    else
    {
      if ( v13 != 2 )
      {
        v4 = -2147024809;
        v5 = 107;
        goto LABEL_3;
      }
      v7 = 2;
    }
  }
  else
  {
    v7 = 0;
  }
  v12 = 0;
  v8 = (*(__int64 (__fastcall **)(struct Windows::Internal::Security::Isolation::IVMVirtualGpuOptions *, char *))(*(_QWORD *)a2 + 64LL))(
         a2,
         &v12);
  v9 = v8;
  if ( v8 >= 0 )
  {
    *(_BYTE *)this = 1;
    *((_DWORD *)this + 1) = v7;
    *((_BYTE *)this + 8) = v12;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x70,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\options.cpp",
      (const char *)(unsigned int)v8,
      v10);
    return v9;
  }
}

