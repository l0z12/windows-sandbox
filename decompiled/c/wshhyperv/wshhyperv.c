// Binary: wshhyperv.dll
// Group:  wshhyperv.c
// Functions: 22

// ==================== 0x180001010: _DllMainCRTStartupForGS ====================
BOOL __stdcall DllMainCRTStartupForGS(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
  {
    _security_init_cookie();
    LdrDisableThreadCalloutsForDll(hinstDLL);
  }
  return true;
}


// ==================== 0x18000127c: NtTerminateProcess_0 ====================
// attributes: thunk
NTSTATUS __stdcall NtTerminateProcess_0(HANDLE ProcessHandle, NTSTATUS ExitStatus)
{
  return NtTerminateProcess(ProcessHandle, ExitStatus);
}


// ==================== 0x180001288: RtlCaptureContext_0 ====================
// attributes: thunk
void __stdcall RtlCaptureContext_0(PCONTEXT ContextRecord)
{
  RtlCaptureContext(ContextRecord);
}


// ==================== 0x180001294: RtlLookupFunctionEntry_0 ====================
// attributes: thunk
PRUNTIME_FUNCTION __stdcall RtlLookupFunctionEntry_0(
        ULONG64 ControlPc,
        PULONG64 ImageBase,
        PUNWIND_HISTORY_TABLE HistoryTable)
{
  return RtlLookupFunctionEntry(ControlPc, ImageBase, HistoryTable);
}


// ==================== 0x1800012a0: RtlVirtualUnwind_0 ====================
// attributes: thunk
PEXCEPTION_ROUTINE __stdcall RtlVirtualUnwind_0(ULONG HandlerType, ULONG64 ImageBase, ULONG64 ControlPc, PRUNTIME_FUNCTION FunctionEntry, PCONTEXT ContextRecord, PVOID *HandlerData, PULONG64 EstablisherFrame, PKNONVOLATILE_CONTEXT_POINTERS ContextPointers)
{
  return RtlVirtualUnwind(
           HandlerType,
           ImageBase,
           ControlPc,
           FunctionEntry,
           ContextRecord,
           HandlerData,
           EstablisherFrame,
           ContextPointers);
}


// ==================== 0x1800012ac: RtlUnhandledExceptionFilter_0 ====================
// attributes: thunk
LONG __stdcall RtlUnhandledExceptionFilter_0(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  return RtlUnhandledExceptionFilter(ExceptionInfo);
}


// ==================== 0x1800012c0: WSHAddressToString ====================
__int64 __fastcall WSHAddressToString(__int64 a1, unsigned int a2, __int64 a3, void *a4, int *a5)
{
  if ( a1 == 0 || a2 < 0x10 || a5 == nullptr || a4 == nullptr && *a5 != 0 )
    return 10014;
  if ( *(_WORD *)a1 != 34 )
    return 10022;
  memset_0(a4, 0, (unsigned int)*a5);
  if ( StringFromGUID2((const GUID *const)(a1 + 4), (LPOLESTR)a4, *a5) >= 0 )
    return 0;
  else
    return 10014;
}


// ==================== 0x180001350: WSHEnumProtocols ====================
__int64 __fastcall WSHEnumProtocols(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  unsigned int v4; // r10d
  char *v5; // rdx
  signed __int64 v6; // rcx
  __int64 i; // r8
  __int16 v8; // ax
  char *v9; // rcx

  if ( *a4 >= 0x34u )
  {
    *(_DWORD *)a3 = 38;
    *(_DWORD *)(a3 + 4) = 34;
    *(_DWORD *)(a3 + 8) = 36;
    *(_DWORD *)(a3 + 12) = 36;
    v4 = 1;
    *(_DWORD *)(a3 + 16) = 1;
    *(_QWORD *)(a3 + 20) = 1;
    v5 = (char *)(a3 + (unsigned int)*a4 - 12LL);
    *(_QWORD *)(a3 + 32) = v5;
    v6 = (char *)L"Vmbus" - v5;
    for ( i = 6; i != 0; --i )
    {
      if ( i == -2147483640 )
        break;
      v8 = *(_WORD *)&v5[v6];
      if ( v8 == 0 )
        break;
      *(_WORD *)v5 = v8;
      v5 += 2;
    }
    v9 = v5 - 2;
    if ( i != 0 )
      v9 = v5;
    *(_WORD *)v9 = 0;
  }
  else
  {
    v4 = 0xFFFFFFFF;
  }
  *a4 = 52;
  return v4;
}


// ==================== 0x1800013f0: WSHGetBroadcastSockaddr ====================
__int64 __fastcall WSHGetBroadcastSockaddr(__int64 a1, __int64 a2, _DWORD *a3)
{
  if ( *a3 < 0x24u )
    return 10014;
  *a3 = 36;
  *(_WORD *)a2 = 34;
  *(GUID *)(a2 + 4) = HV_GUID_BROADCAST;
  *(GUID *)(a2 + 20) = HV_GUID_ZERO;
  return 0;
}


// ==================== 0x180001430: WSHGetProviderGuid ====================
int __fastcall WSHGetProviderGuid(const wchar_t *a1, _OWORD *a2)
{
  int result; // eax

  if ( a1 == nullptr || a2 == nullptr )
    return 10014;
  result = _wcsicmp(a1, L"Vmbus");
  if ( result != 0 )
    return 10022;
  *a2 = HyperVProviderGuid;
  return result;
}


// ==================== 0x180001480: WSHGetSockaddrType ====================
__int64 __fastcall WSHGetSockaddrType(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 v4; // rdx

  if ( a2 < 0x24 )
    return 10014;
  if ( *(_WORD *)a1 != 34 )
    return 10047;
  if ( *(_QWORD *)(a1 + 4) == 0x4A10DD56E0E16197LL && *(_QWORD *)(a1 + 12) == 0x38A855A1E75E9591LL )
  {
    *a3 = 3;
  }
  else if ( *(_QWORD *)(a1 + 4) == -1 && *(_QWORD *)(a1 + 12) == -1 )
  {
    *a3 = 2;
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 20);
    if ( v4 == 0 )
      v4 = *(_QWORD *)(a1 + 28);
    a3[1] = v4 == 0;
  }
  return 0;
}


// ==================== 0x180001510: WSHGetSocketInformation ====================
__int64 __fastcall WSHGetSocketInformation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        _QWORD *a7,
        _DWORD *a8)
{
  if ( a5 != 65534 || a6 != 1 )
    return 10042;
  if ( a7 != nullptr )
  {
    if ( *a8 < 8u )
      return 10014;
    *a7 = a1;
  }
  *a8 = 8;
  return 0;
}


// ==================== 0x180001560: WSHGetWSAProtocolInfo ====================
__int64 __fastcall WSHGetWSAProtocolInfo(const wchar_t *a1, _QWORD *a2, _DWORD *a3)
{
  if ( a1 == nullptr || a2 == nullptr || a3 == nullptr )
    return 10014;
  if ( _wcsicmp(a1, L"Vmbus") != 0 )
    return 10022;
  *a2 = &Winsock2Protocols;
  *a3 = 1;
  return 0;
}


// ==================== 0x1800015d0: WSHGetWildcardSockaddr ====================
__int64 __fastcall WSHGetWildcardSockaddr(__int64 a1, __int64 a2, _DWORD *a3)
{
  if ( *a3 < 0x24u )
    return 10014;
  *a3 = 36;
  *(_WORD *)a2 = 34;
  *(GUID *)(a2 + 4) = HV_GUID_ZERO;
  *(GUID *)(a2 + 20) = HV_GUID_ZERO;
  return 0;
}


// ==================== 0x180001610: WSHGetWinsockMapping ====================
__int64 __fastcall WSHGetWinsockMapping(_DWORD *a1, unsigned int a2)
{
  if ( a2 >= 0x2C )
  {
    *a1 = 3;
    a1[1] = 3;
    memmove_0(a1 + 2, L"\"", 0x24u);
  }
  return 44;
}


// ==================== 0x180001650: WSHIoctl ====================
__int64 WSHIoctl()
{
  return 10022;
}


// ==================== 0x180001660: WSHJoinLeaf ====================
__int64 __fastcall WSHJoinLeaf(__int64 a1)
{
  return a1 == 0 ? 0x2726 : 0;
}


// ==================== 0x180001680: WSHNotify ====================
__int64 WSHNotify()
{
  return 0;
}


// ==================== 0x180001690: WSHOpenSocket ====================
__int64 __fastcall WSHOpenSocket(
        int a1,
        int a2,
        int a3,
        struct _UNICODE_STRING *DestinationString,
        __int64 a5,
        __int64 a6)
{
  return WSHOpenSocket2(a1, a2, a3, 0, 0, DestinationString, a5, a6);
}


// ==================== 0x1800016d0: WSHOpenSocket2 ====================
__int64 __fastcall WSHOpenSocket2(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        __int64 a4,
        int a5,
        PUNICODE_STRING DestinationString,
        _QWORD *a7,
        _DWORD *a8)
{
  if ( *a1 != 34 || *a2 != 1 || *a3 != 1 || (a5 & 0xFFFFFFFE) != 0 )
    return 10022;
  RtlInitUnicodeString(DestinationString, nullptr);
  *a7 = *(unsigned __int16 *)a1;
  *a8 = 0;
  return 0;
}


// ==================== 0x180001740: WSHSetSocketInformation ====================
__int64 __fastcall WSHSetSocketInformation(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6)
{
  if ( a5 == 65534 )
    return a6 != 1 ? 0x2726 : 0;
  else
    return 10022;
}


// ==================== 0x180001770: WSHStringToAddress ====================
__int64 __fastcall WSHStringToAddress(PCWSTR SourceString, int a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  struct _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0;
  if ( a2 == 34 )
  {
    if ( SourceString == nullptr || a4 == 0 || a5 == nullptr || *a5 < 0x24u )
      return 10014;
    *(_OWORD *)a4 = 0;
    *(_OWORD *)(a4 + 16) = 0;
    *(_DWORD *)(a4 + 32) = 0;
    RtlInitUnicodeString(&DestinationString, SourceString);
    if ( RtlGUIDFromString(&DestinationString, (GUID *)(a4 + 4)) >= 0 )
    {
      *(_WORD *)a4 = 34;
      *a5 = 36;
      return 0;
    }
  }
  return 10022;
}

