// Binary: ManagedWindowsVM.exe
// Group:  Microsoft/WRL/ComPtr.c
// Functions: 1

// ==================== 0x140004d40: Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>>::~ComPtr<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>>(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>>::~ComPtr<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>>(
        Microsoft::WRL::ComPtr<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>> *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 != 0 )
  {
    *(_QWORD *)this = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}

