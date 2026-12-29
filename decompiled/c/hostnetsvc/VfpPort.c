// Binary: hostnetsvc.dll
// Group:  VfpPort.c
// Functions: 1

// ==================== 0x1800a7c74: VfpPort::SlbClearSnatEvent(ushort,ushort,_OVERLAPPED &,void * &) ====================
void __fastcall VfpPort::SlbClearSnatEvent(VfpPort *this, __int64 a2, __int64 a3, _OVERLAPPED *a4, void **a5)
{
  HANDLE v6; // rbx

  HNSTraceProvider::TraceEnter("VfpPort::SlbClearSnatEvent", 0x864u);
  v6 = *a5;
  CancelIoEx(*a5, a4);
  CloseHandle(v6);
  *a5 = nullptr;
  HNSTraceProvider::TraceSuccess("VfpPort::SlbClearSnatEvent", 0x86Eu);
}

