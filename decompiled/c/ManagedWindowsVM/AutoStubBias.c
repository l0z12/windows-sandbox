// Binary: ManagedWindowsVM.exe
// Group:  AutoStubBias.c
// Functions: 1

// ==================== 0x14000bbdc: AutoStubBias<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>>::~AutoStubBias<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>>(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall AutoStubBias<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>>::~AutoStubBias<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>>(
        LPSTREAM *this)
{
  LPSTREAM v2; // rcx

  if ( *((int *)this + 2) >= 0 )
  {
    (*(void (__fastcall **)(LPSTREAM, _QWORD, _QWORD, _QWORD))(*(_QWORD *)*this + 40LL))(*this, 0, 0, 0);
    CoReleaseMarshalData(*this);
  }
  v2 = *this;
  if ( *this != nullptr )
  {
    *this = nullptr;
    (*(void (__fastcall **)(LPSTREAM))(*(_QWORD *)v2 + 16LL))(v2);
  }
}

