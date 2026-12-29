// Binary: ManagedWindowsVM.exe
// Group:  Windows/Internal/CMarshaledInterfaceResult.c
// Functions: 2

// ==================== 0x14000ed64: Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>::Close(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>::Close(
        RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rsi
  __int64 *v3; // rax
  __int64 v4; // rdi
  char *v5; // rax
  __int64 v6; // rbx
  char v7; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+28h] [rbp-10h] BYREF

  v2 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  v3 = (__int64 *)(this + 2);
  v4 = 0;
  if ( &v7 != (char *)(this + 2) )
  {
    v4 = *v3;
    *v3 = 0;
  }
  v5 = (char *)(this + 3);
  v6 = 0;
  if ( &v8 != v5 )
  {
    v6 = *(_QWORD *)v5;
    *(_QWORD *)v5 = 0;
  }
  ReleaseSRWLockExclusive(v2);
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  if ( v6 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
}

// ==================== 0x140014664: Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>::Get(Windows::Internal::Security::Isolation::IVMRunningReference * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>::Get(
        RTL_SRWLOCK *this,
        LPVOID *a2)
{
  _DWORD *v4; // rsi
  __int64 v5; // rdi
  _DWORD *v6; // rbx
  _DWORD *v7; // r14
  __int64 v8; // rbx
  unsigned int InterfaceAndReleaseStream; // ebx
  _DWORD *v10; // rbx
  IStream *v11; // rcx

  v4 = nullptr;
  v5 = 0;
  AcquireSRWLockShared(this + 4);
  v6 = *((_DWORD **)this + 3);
  if ( v6 != nullptr )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 8LL))(*((_QWORD *)this + 3));
    v4 = v6;
  }
  v7 = v4;
  v8 = *((_QWORD *)this + 2);
  if ( v8 != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 8LL))(*((_QWORD *)this + 2));
    v5 = v8;
  }
  ReleaseSRWLockShared(this + 4);
  *a2 = nullptr;
  if ( v5 != 0 )
  {
    InterfaceAndReleaseStream = (*(__int64 (__fastcall **)(__int64, GUID *, LPVOID *))(*(_QWORD *)v5 + 24LL))(
                                  v5,
                                  &GUID_e8960f26_000d_58c9_bb8f_e738efe7ade6,
                                  a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    if ( v4 != nullptr )
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    if ( v4 != nullptr )
    {
      v10 = v4 + 6;
      if ( v4[6] == 2 )
        (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 8LL))(v4);
      else
        v4 = nullptr;
      *a2 = nullptr;
      if ( *v10 == 2 )
      {
        if ( *((_QWORD *)v7 + 4) != 0 )
          InterfaceAndReleaseStream = (*(__int64 (__fastcall **)(_QWORD, GUID *, LPVOID *))(**((_QWORD **)v7 + 4) + 24LL))(
                                        *((_QWORD *)v7 + 4),
                                        &GUID_e8960f26_000d_58c9_bb8f_e738efe7ade6,
                                        a2);
        else
          InterfaceAndReleaseStream = 0x80070057;
      }
      else
      {
        v11 = *((IStream **)v7 + 2);
        *((_QWORD *)v7 + 2) = 0;
        InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(v11, &GUID_e8960f26_000d_58c9_bb8f_e738efe7ade6, a2);
      }
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    else
    {
      InterfaceAndReleaseStream = 0;
    }
    if ( v4 != nullptr )
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return InterfaceAndReleaseStream;
}

