// Binary: ManagedWindowsVM.exe
// Group:  Microsoft/WRL/ErrorPropagationPolicyTraits.c
// Functions: 1

// ==================== 0x140013fc4: Microsoft::WRL::ErrorPropagationPolicyTraits<-1>::FireProgressErrorPropagationPolicyFilter(long,IUnknown *,void *) ====================
// Hidden C++ exception states: #wind=1
static __int64 __fastcall Microsoft::WRL::ErrorPropagationPolicyTraits<-1>::FireProgressErrorPropagationPolicyFilter(
        __int64 a1,
        IUnknown *a2,
        void *a3)
{
  int v4; // ebx
  int MatchingRestrictedErrorInfo; // ecx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  v4 = a1;
  if ( (_DWORD)a1 == -2147417848
    || (_DWORD)a1 == -2147023174
    || (_DWORD)a1 == -1996357631
    || (_DWORD)a1 == -2147418105
    || (_DWORD)a1 == -2147418094 )
  {
    RoTransformError(a1, 0, 0);
    v4 = 0;
  }
  if ( (unsigned int)IsErrorPropagationEnabled() != 0 )
  {
    if ( v4 < 0 )
    {
      v9 = 0;
      MatchingRestrictedErrorInfo = RoGetMatchingRestrictedErrorInfo((unsigned int)v4, &v9);
      if ( MatchingRestrictedErrorInfo >= 0 )
        MatchingRestrictedErrorInfo = RoReportFailedDelegate(a2, v9);
      v6 = 0;
      if ( MatchingRestrictedErrorInfo < 0 )
        v6 = v4;
      v4 = v6;
      v7 = v9;
      if ( v9 != 0 )
      {
        v9 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
  }
  else if ( v4 < 0 )
  {
    RoTransformError((unsigned int)v4, 0, 0);
    return 0;
  }
  return (unsigned int)v4;
}

