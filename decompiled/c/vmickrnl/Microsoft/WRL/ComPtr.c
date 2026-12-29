// Binary: vmickrnl.dll
// Group:  Microsoft/WRL/ComPtr.c
// Functions: 2

// ==================== 0x18000b3f0: Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>(Microsoft::WRL::ComPtr<IUnknown> *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 != 0 )
  {
    *(_QWORD *)this = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}

// ==================== 0x18000f780: Microsoft::WRL::ComPtr<IUnknown>::ComPtr<IUnknown>(void) ====================
struct Microsoft::WRL::ComPtr<IUnknown> *__fastcall Microsoft::WRL::ComPtr<IUnknown>::ComPtr<IUnknown>(
        Microsoft::WRL::ComPtr<IUnknown> *this)
{
  *(_QWORD *)this = 0;
  return this;
}

