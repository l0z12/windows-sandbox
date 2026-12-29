// Binary: computestorage.dll
// Group:  Microsoft/WRL/ComPtr.c
// Functions: 1

// ==================== 0x18001d0c0: Microsoft::WRL::ComPtr<IFlightSettingsAPIBroker>::~ComPtr<IFlightSettingsAPIBroker>(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::WRL::ComPtr<IFlightSettingsAPIBroker>::~ComPtr<IFlightSettingsAPIBroker>(
        Microsoft::WRL::ComPtr<struct IFlightSettingsAPIBroker> *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 != 0 )
  {
    *(_QWORD *)this = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}

