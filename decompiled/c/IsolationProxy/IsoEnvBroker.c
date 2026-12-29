// Binary: IsolationProxy.exe
// Group:  IsoEnvBroker.c
// Functions: 1

// ==================== 0x14001c4f8: IsoEnvBroker::IsRunningOnCloudPc(void) ====================
char __fastcall IsoEnvBroker::IsRunningOnCloudPc(IsoEnvBroker *this)
{
  bool v1; // al
  BOOL fPending; // [rsp+60h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+68h] [rbp+10h] BYREF
  int pvData; // [rsp+70h] [rbp+18h] BYREF

  fPending = false;
  if ( !__std_init_once_begin_initialize(&stru_14002BE98, 0, &fPending, nullptr) )
    abort();
  if ( fPending )
  {
    pcbData = 4;
    pvData = 0;
    v1 = RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows365",
           L"IsW365Environment",
           0x10010u,
           nullptr,
           &pvData,
           &pcbData) == 0
      && pcbData == 4
      && pvData != 0;
    byte_14002BEA0 = v1;
    if ( !InitOnceComplete(&stru_14002BE98, 0, nullptr) )
      _std_init_once_link_alternate_names_and_abort();
  }
  return byte_14002BEA0;
}

