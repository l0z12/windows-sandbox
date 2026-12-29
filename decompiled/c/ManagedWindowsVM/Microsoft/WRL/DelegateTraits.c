// Binary: ManagedWindowsVM.exe
// Group:  Microsoft/WRL/DelegateTraits.c
// Functions: 1

// ==================== 0x140012404: Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(long) ====================
// Hidden C++ exception states: #wind=1
static void __fastcall Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( (int)RoGetMatchingRestrictedErrorInfo(a1, &v2) >= 0 )
    SetRestrictedErrorInfo(v2);
  v1 = v2;
  if ( v2 != 0 )
  {
    v2 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
}

