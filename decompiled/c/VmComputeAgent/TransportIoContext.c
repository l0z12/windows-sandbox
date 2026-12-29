// Binary: VmComputeAgent.exe
// Group:  TransportIoContext.c
// Functions: 2

// ==================== 0x140051248: TransportIoContext::~TransportIoContext(void) ====================
void __fastcall TransportIoContext::~TransportIoContext(TransportIoContext *this, unsigned __int64 a2)
{
  void *v3; // rcx
  const char *v4; // r9
  void *v5; // rcx
  volatile signed __int32 *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *((void **)this + 7);
  if ( v3 != nullptr && !CloseHandle(v3) )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x9DD,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v4);
  v5 = *((void **)this + 3);
  if ( v5 != nullptr )
    operator delete(v5, a2);
  v6 = *((volatile signed __int32 **)this + 1);
  if ( v6 != nullptr && _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
}

// ==================== 0x140054cc4: TransportIoContext::Clear(void) ====================
void __fastcall TransportIoContext::Clear(TransportIoContext *this)
{
  void *v2; // rcx
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  v2 = *((void **)this + 7);
  if ( v2 != nullptr && !ResetEvent(v2) )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x9D8,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v3);
  *((_BYTE *)this + 72) = 0;
  *((_BYTE *)this + 73) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_DWORD *)this + 30) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  *(_OWORD *)((char *)this + 104) = 0;
  *((_DWORD *)this + 32) = 0;
  *((_QWORD *)this + 17) = 0;
}

