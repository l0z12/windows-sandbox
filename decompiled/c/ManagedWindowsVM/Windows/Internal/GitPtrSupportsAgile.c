// Binary: ManagedWindowsVM.exe
// Group:  Windows/Internal/GitPtrSupportsAgile.c
// Functions: 1

// ==================== 0x140009c24: Windows::Internal::GitPtrSupportsAgile<Windows::Internal::INilDelegate>::Initialize<Windows::Internal::INilDelegate>(Windows::Internal::INilDelegate *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::GitPtrSupportsAgile<Windows::Internal::INilDelegate>::Initialize<Windows::Internal::INilDelegate>(
        Windows::Internal::GitPtrSupportsAgile<struct Windows::Internal::INilDelegate> *this,
        struct Windows::Internal::INilDelegate *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // rcx

  v4 = *(_QWORD *)this;
  v5 = 0;
  *(_QWORD *)this = 0;
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v6 = *(_QWORD *)this;
  if ( a2 != nullptr )
  {
    if ( v6 != 0 )
    {
      *(_QWORD *)this = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    return (unsigned int)RoGetAgileReference(0, &GUID_2fafaaf9_2986_48ee_919d_98f66edf0a31, a2, this);
  }
  else
  {
    *(_QWORD *)this = 0;
    if ( v6 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v5;
}

