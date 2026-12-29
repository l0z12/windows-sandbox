// Binary: rdpcorets.dll
// Group:  TCntPtr.c
// Functions: 1

// ==================== 0x180028b04: TCntPtr<CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks>::SafeRelease(void) ====================
void __fastcall TCntPtr<CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks>::SafeRelease(
        TCntPtr<class CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks> *this)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)this;
  if ( *(_QWORD *)this != 0 )
  {
    *(_QWORD *)this = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v1 + 48) + 16LL))(v1 + 48);
  }
}

