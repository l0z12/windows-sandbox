// Binary: IsolationProxy.exe
// Group:  Microsoft/WRL/ComPtr.c
// Functions: 1

// ==================== 0x140008440: Microsoft::WRL::ComPtr<IComSessionProxyCallback>::~ComPtr<IComSessionProxyCallback>(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::WRL::ComPtr<IComSessionProxyCallback>::~ComPtr<IComSessionProxyCallback>(
        Microsoft::WRL::ComPtr<struct IComSessionProxyCallback> *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 != 0 )
  {
    *(_QWORD *)this = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}

