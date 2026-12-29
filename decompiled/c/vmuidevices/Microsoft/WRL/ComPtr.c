// Binary: vmuidevices.dll
// Group:  Microsoft/WRL/ComPtr.c
// Functions: 4

// ==================== 0x18000d2e0: Microsoft::WRL::ComPtr<IVmServiceAccess>::InternalRelease(void) ====================
unsigned int __fastcall Microsoft::WRL::ComPtr<IVmServiceAccess>::InternalRelease(
        Microsoft::WRL::ComPtr<struct IVmServiceAccess> *this)
{
  unsigned int result; // eax
  __int64 v3; // rcx

  result = 0;
  v3 = *(_QWORD *)this;
  if ( v3 != 0 )
  {
    *(_QWORD *)this = 0;
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}

// ==================== 0x18000f624: Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(void) ====================
unsigned int __fastcall Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(Microsoft::WRL::ComPtr<IUnknown> *this)
{
  unsigned int result; // eax
  __int64 v3; // rcx

  result = 0;
  v3 = *(_QWORD *)this;
  if ( v3 != 0 )
  {
    *(_QWORD *)this = 0;
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}

// ==================== 0x18001d010: Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>(void) ====================
// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>(Microsoft::WRL::ComPtr<IUnknown> *this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(this);
}

// ==================== 0x180024320: Microsoft::WRL::ComPtr<IVmServiceAccess>::~ComPtr<IVmServiceAccess>(void) ====================
// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IVmServiceAccess>::~ComPtr<IVmServiceAccess>(
        Microsoft::WRL::ComPtr<struct IVmServiceAccess> *this)
{
  Microsoft::WRL::ComPtr<IVmServiceAccess>::InternalRelease(this);
}

