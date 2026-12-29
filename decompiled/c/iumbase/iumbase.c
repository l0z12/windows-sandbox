// Binary: iumbase.dll
// Group:  iumbase.c
// Functions: 43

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


// ==================== 0x1800012c0: AssignMemoryToSocDomain ====================
__int64 __fastcall AssignMemoryToSocDomain(__int64 a1, __int64 a2, unsigned int a3, int a4, int a5, int a6, int a7)
{
  NTSTATUS v7; // eax
  _QWORD v9[3]; // [rsp+40h] [rbp-18h] BYREF

  v9[0] = 0;
  v7 = IumAssignMemoryToSocDomain(v9, a1, a2, a3, a4, a5, a6, a7);
  if ( v7 >= 0 )
    return v9[0];
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v7);
  return 0;
}


// ==================== 0x180001340: AwaitSmc ====================
__int64 AwaitSmc()
{
  NTSTATUS v0; // eax

  v0 = IumAwaitSmc();
  if ( v0 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v0);
  return 0;
}


// ==================== 0x180001380: CreateSecureDevice ====================
__int64 __fastcall CreateSecureDevice(__int64 a1)
{
  NTSTATUS v1; // eax
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v1 = IumCreateSecureDevice(a1, &v3);
  if ( v1 >= 0 )
    return v3;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v1);
  return 0;
}


// ==================== 0x1800013d0: CreateSecureSection ====================
__int64 __fastcall CreateSecureSection(__int64 a1, unsigned int a2, int a3, __int64 a4, int a5)
{
  NTSTATUS SecureSection; // eax
  _QWORD v7[3]; // [rsp+30h] [rbp-18h] BYREF

  v7[0] = 0;
  SecureSection = IumCreateSecureSection(v7, a1, a4, a2, a3, a5);
  if ( SecureSection >= 0 )
    return v7[0];
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(SecureSection);
  return 0;
}


// ==================== 0x180001430: CreateSecureSectionSpecifyPages ====================
__int64 __fastcall CreateSecureSectionSpecifyPages(__int64 a1, __int64 a2, unsigned int a3, int a4, int a5, int a6)
{
  NTSTATUS SecureSectionSpecifyPages; // eax
  _QWORD v8[3]; // [rsp+40h] [rbp-18h] BYREF

  v8[0] = 0;
  SecureSectionSpecifyPages = IumCreateSecureSectionSpecifyPages(v8, a1, a2, a3, a4, a5, a6);
  if ( SecureSectionSpecifyPages >= 0 )
    return v8[0];
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(SecureSectionSpecifyPages);
  return 0;
}


// ==================== 0x1800014a0: DecryptData ====================
int __fastcall DecryptData(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5, _DWORD *a6)
{
  int v11; // eax
  _WORD v12[12]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v13; // [rsp+38h] [rbp-70h]
  __int64 v14; // [rsp+40h] [rbp-68h]
  __int64 v15; // [rsp+58h] [rbp-50h]
  __int64 v16; // [rsp+60h] [rbp-48h]
  __int64 v17; // [rsp+78h] [rbp-30h]
  int v18; // [rsp+88h] [rbp-20h]

  if ( a5 == nullptr )
    return -805306355;
  memset_0(v12, 0, 0x80u);
  v15 = a1;
  v12[0] = 1;
  v13 = a2;
  v16 = a3;
  v14 = a4;
  v11 = IumCrypto(v12);
  *a5 = v17;
  if ( v11 >= 0 && a6 != nullptr )
    *a6 = v18;
  return v11 | 0x10000000;
}


// ==================== 0x180001570: DecryptISKBoundData ====================
int __fastcall DecryptISKBoundData(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int result; // eax
  _WORD v10[12]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v11; // [rsp+38h] [rbp-70h]
  __int64 v12; // [rsp+40h] [rbp-68h]
  __int64 v13; // [rsp+58h] [rbp-50h]
  __int64 v14; // [rsp+60h] [rbp-48h]
  __int64 v15; // [rsp+78h] [rbp-30h]

  if ( a5 == nullptr )
    return -805306355;
  memset_0(v10, 0, 0x80u);
  v13 = a1;
  v10[0] = 2;
  v11 = a2;
  v14 = a3;
  v12 = a4;
  result = IumCrypto(v10) | 0x10000000;
  *a5 = v15;
  return result;
}


// ==================== 0x180001620: DmaMapMemory ====================
__int64 __fastcall DmaMapMemory(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6, __int64 a7)
{
  NTSTATUS v7; // eax
  ULONG v9; // eax

  if ( a1 != 0 && a2 != 0 && a6 != 0 && a7 != 0 && a5 == 0 )
  {
    v7 = IumDmaMapMemory(a1, a2);
    if ( v7 >= 0 )
      return 0;
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v7);
  }
  else
  {
    v9 = RtlNtStatusToDosError(-1073741811);
    RtlSetLastWin32Error(v9);
  }
  return 0;
}


// ==================== 0x1800016d0: EmitSmc ====================
__int64 EmitSmc()
{
  NTSTATUS v0; // eax

  v0 = IumEmitSmc();
  if ( v0 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v0);
  return 0;
}


// ==================== 0x180001710: EncryptData ====================
int __fastcall EncryptData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7,
        unsigned __int16 a8)
{
  int result; // eax
  _BYTE v13[4]; // [rsp+20h] [rbp-88h] BYREF
  int v14; // [rsp+24h] [rbp-84h]
  __int64 v15; // [rsp+38h] [rbp-70h]
  __int64 v16; // [rsp+40h] [rbp-68h]
  __int64 v17; // [rsp+50h] [rbp-58h]
  __int64 v18; // [rsp+58h] [rbp-50h]
  __int64 v19; // [rsp+60h] [rbp-48h]
  __int64 v20; // [rsp+70h] [rbp-38h]
  __int64 v21; // [rsp+78h] [rbp-30h]

  if ( a7 == nullptr )
    return -805306355;
  memset_0(v13, 0, 0x80u);
  v14 = a8;
  v19 = a5;
  v16 = a6;
  v18 = a1;
  v15 = a2;
  v20 = a3;
  v17 = a4;
  result = IumCrypto(v13) | 0x10000000;
  *a7 = v21;
  return result;
}


// ==================== 0x1800017e0: FlushSecureSectionBuffers ====================
__int64 FlushSecureSectionBuffers()
{
  NTSTATUS v0; // eax

  v0 = IumFlushSecureSectionBuffers();
  if ( v0 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v0);
  return 0;
}


// ==================== 0x180001820: GetDmaEnabler ====================
__int64 __fastcall GetDmaEnabler(__int64 a1, __int64 a2)
{
  NTSTATUS DmaEnabler; // eax
  ULONG v4; // eax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0;
  if ( a1 != 0 && a2 != 0 )
  {
    DmaEnabler = IumGetDmaEnabler(a1, a2, &v5);
    if ( DmaEnabler >= 0 )
      return v5;
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(DmaEnabler);
  }
  else
  {
    v4 = RtlNtStatusToDosError(-1073741811);
    RtlSetLastWin32Error(v4);
  }
  return 0;
}


// ==================== 0x180001890: GetExposedSecureSection ====================
__int64 __fastcall GetExposedSecureSection(__int64 a1)
{
  NTSTATUS ExposedSecureSection; // eax
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  ExposedSecureSection = IumGetExposedSecureSection(&v3, a1);
  if ( ExposedSecureSection >= 0 )
    return v3;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(ExposedSecureSection);
  return 0;
}


// ==================== 0x1800018e0: GetFipsModeFromIumKernelState ====================
__int64 __fastcall GetFipsModeFromIumKernelState(__int64 a1)
{
  ULONG v2; // eax
  NTSTATUS v4; // eax
  _WORD v5[16]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v6; // [rsp+40h] [rbp-68h]
  __int64 v7; // [rsp+60h] [rbp-48h]

  v5[1] = 0;
  if ( a1 == 0 )
  {
    v2 = RtlNtStatusToDosError(-1073741811);
    RtlSetLastWin32Error(v2);
    return 0;
  }
  memset_0(v5, 0, 0x80u);
  v7 = a1;
  v5[0] = 5;
  v6 = 1;
  v4 = IumCrypto(v5);
  if ( v4 < 0 )
  {
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v4);
    return 0;
  }
  return 1;
}


// ==================== 0x180001980: GetSecureIdentityKey ====================
__int64 __fastcall GetSecureIdentityKey(__int64 a1, __int64 *a2)
{
  NTSTATUS Idk; // eax
  ULONG v4; // eax
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = *a2;
  Idk = IumGetIdk(0, a1, &v6);
  if ( Idk >= 0 )
  {
    *a2 = v6;
    return 1;
  }
  else
  {
    if ( Idk == -1073741789 )
      *a2 = v6;
    v4 = RtlNtStatusToDosError(Idk);
    RtlSetLastWin32Error(v4);
    return 0;
  }
}


// ==================== 0x180001a00: GetSecureIdentitySigningKey ====================
__int64 __fastcall GetSecureIdentitySigningKey(__int64 a1, __int64 *a2)
{
  NTSTATUS Idk; // eax
  ULONG v4; // eax
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = *a2;
  Idk = IumGetIdk(1, a1, &v6);
  if ( Idk >= 0 )
  {
    *a2 = v6;
    return 1;
  }
  else
  {
    if ( Idk == -1073741789 )
      *a2 = v6;
    v4 = RtlNtStatusToDosError(Idk);
    RtlSetLastWin32Error(v4);
    return 0;
  }
}


// ==================== 0x180001a80: GetSeedFromIumKernelState ====================
__int64 __fastcall GetSeedFromIumKernelState(__int64 a1, __int64 a2, _QWORD *a3)
{
  ULONG v6; // eax
  NTSTATUS v8; // eax
  _WORD v9[16]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v10; // [rsp+40h] [rbp-68h]
  __int64 v11; // [rsp+60h] [rbp-48h]
  __int64 v12; // [rsp+90h] [rbp-18h]

  v9[1] = 0;
  if ( a3 == nullptr )
  {
    v6 = RtlNtStatusToDosError(-1073741811);
    RtlSetLastWin32Error(v6);
    return 0;
  }
  memset_0(v9, 0, 0x80u);
  v11 = a1;
  v9[0] = 4;
  v10 = a2;
  v8 = IumCrypto(v9);
  if ( v8 < 0 )
  {
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v8);
    return 0;
  }
  *a3 = v12;
  return 1;
}


// ==================== 0x180001b50: GetSignedReport ====================
int __fastcall GetSignedReport(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6,
        __int64 a7,
        __int64 *a8,
        int a9)
{
  __int64 *v9; // rdi
  __int64 *v12; // rbx
  int v13; // eax
  _WORD v15[2]; // [rsp+28h] [rbp-51h] BYREF
  int v16; // [rsp+2Ch] [rbp-4Dh]
  __int64 v17; // [rsp+40h] [rbp-39h]
  __int64 v18; // [rsp+58h] [rbp-21h]
  __int64 v19; // [rsp+60h] [rbp-19h]
  __int64 v20; // [rsp+68h] [rbp-11h]
  __int64 v21; // [rsp+70h] [rbp-9h]
  unsigned __int64 *v22; // [rsp+78h] [rbp-1h]
  __int64 v23; // [rsp+80h] [rbp+7h]
  __int64 v24; // [rsp+88h] [rbp+Fh]

  v9 = (__int64 *)a6;
  if ( a6 == 0 )
    return -805306355;
  v12 = a8;
  if ( a8 == nullptr )
    return -805306355;
  a6 = __PAIR64__(a2, a1);
  memset_0(v15, 0, 0x80u);
  v19 = a3;
  v15[0] = 3;
  v17 = a4;
  v22 = &a6;
  v20 = a5;
  v23 = *v9;
  v21 = a7;
  v24 = *v12;
  v16 = a9;
  v18 = 8;
  v13 = IumCrypto(v15);
  if ( (int)(v13 + 0x80000000) < 0 || v13 == -1073741789 )
  {
    *v9 = v23;
    *v12 = v24;
  }
  return v13 | 0x10000000;
}


// ==================== 0x180001c50: GetTaggedData ====================
__int64 __fastcall GetTaggedData(__int64 a1)
{
  return a1 + *(unsigned int *)(a1 + 12);
}


// ==================== 0x180001c60: GetTaggedDataSize ====================
__int64 __fastcall GetTaggedDataSize(__int64 a1)
{
  return *(unsigned int *)(a1 + 8);
}


// ==================== 0x180001c70: GetTpmBindingInfo ====================
__int64 __fastcall GetTpmBindingInfo(__int64 a1, __int64 *a2)
{
  int v5; // edx
  _WORD v6[32]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v7; // [rsp+60h] [rbp-48h]
  __int64 v8; // [rsp+78h] [rbp-30h]

  if ( a2 == nullptr )
    return 3489660941LL;
  memset_0(v6, 0, 0x80u);
  v7 = a1;
  v6[0] = 6;
  v8 = *a2;
  v5 = IumCrypto(v6);
  if ( (int)(v5 + 0x80000000) >= 0 && v5 != -1073741789 )
    return v5 | 0x10000000u;
  *a2 = v8;
  return (v5 | 0x10000000) & (unsigned int)-(v5 != 0);
}


// ==================== 0x180001d20: IsSecureProcess ====================
__int64 IsSecureProcess()
{
  return NtCurrentPeb()->ProcessParameters->Flags >> 31;
}


// ==================== 0x180001d40: MapSecureIo ====================
__int64 __fastcall MapSecureIo(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  NTSTATUS v5; // eax
  _QWORD v7[3]; // [rsp+30h] [rbp-18h] BYREF

  v7[0] = 0;
  v5 = IumMapSecureIo(a1, a2, a4, a3, a5, v7);
  if ( v5 >= 0 )
    return v7[0];
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v5);
  return 0;
}


// ==================== 0x180001da0: OpenCurrentExtension ====================
__int64 OpenCurrentExtension()
{
  NTSTATUS v0; // eax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v0 = IumOpenCurrentExtension(&v2);
  if ( v0 >= 0 )
    return v2;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v0);
  return 0;
}


// ==================== 0x180001df0: OpenSecureSection ====================
__int64 __fastcall OpenSecureSection(__int64 a1)
{
  NTSTATUS v1; // eax
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v1 = IumOpenSecureSection(&v3, a1);
  if ( v1 >= 0 )
    return v3;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v1);
  return 0;
}


// ==================== 0x180001e40: PostMailbox ====================
__int64 PostMailbox()
{
  NTSTATUS v0; // eax
  ULONG v1; // eax

  v0 = IumPostMailbox();
  if ( v0 >= 0 )
    return 1;
  v1 = RtlNtStatusToDosError(v0);
  RtlSetLastWin32Error(v1);
  return 0;
}


// ==================== 0x180001e90: ProtectSecureIo ====================
__int64 __fastcall ProtectSecureIo(__int64 a1, __int64 a2)
{
  NTSTATUS v2; // eax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v4 = a1;
  v2 = IumProtectSecureIo(&v4, &v5);
  if ( v2 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v2);
  return 0;
}


// ==================== 0x180001ee0: QuerySecureDeviceInformation ====================
__int64 __fastcall QuerySecureDeviceInformation(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG v3; // eax
  NTSTATUS SecureDeviceInformation; // eax

  if ( a3 == 0 )
  {
    v3 = RtlNtStatusToDosError(-1073741811);
    RtlSetLastWin32Error(v3);
    return 0;
  }
  SecureDeviceInformation = IumQuerySecureDeviceInformation();
  if ( SecureDeviceInformation < 0 )
  {
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(SecureDeviceInformation);
    return 0;
  }
  return 1;
}


// ==================== 0x180001f40: SecureProcessUsesAttestedKeys ====================
__int64 SecureProcessUsesAttestedKeys()
{
  return (unsigned __int8)IumEnclaveUsesAttestedKeys();
}


// ==================== 0x180001f60: SecureStorageGet ====================
__int64 SecureStorageGet()
{
  NTSTATUS v0; // eax
  ULONG v1; // eax

  v0 = IumSecureStorageGet();
  if ( v0 >= 0 )
    return 1;
  v1 = RtlNtStatusToDosError(v0);
  RtlSetLastWin32Error(v1);
  return 0;
}


// ==================== 0x180001fb0: SecureStoragePut ====================
__int64 SecureStoragePut()
{
  NTSTATUS v0; // eax
  ULONG v1; // eax

  v0 = IumSecureStoragePut();
  if ( v0 >= 0 )
    return 1;
  v1 = RtlNtStatusToDosError(v0);
  RtlSetLastWin32Error(v1);
  return 0;
}


// ==================== 0x180002000: SetDmaTargetProperties ====================
__int64 __fastcall SetDmaTargetProperties(__int64 a1, __int64 a2)
{
  ULONG v2; // eax
  NTSTATUS v4; // eax

  if ( a2 == 0 )
  {
    v2 = RtlNtStatusToDosError(-1073741811);
    RtlSetLastWin32Error(v2);
    return 0;
  }
  v4 = IumSetDmaTargetProperties();
  if ( v4 < 0 )
  {
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v4);
    return 0;
  }
  return 1;
}


// ==================== 0x180002060: SetPolicyExtension ====================
__int64 SetPolicyExtension()
{
  NTSTATUS v0; // eax

  v0 = IumSetPolicyExtension();
  if ( v0 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v0);
  return 0;
}


// ==================== 0x1800020a0: UnmapSecureIo ====================
__int64 UnmapSecureIo()
{
  NTSTATUS v0; // eax

  v0 = IumUnmapSecureIo();
  if ( v0 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v0);
  return 0;
}


// ==================== 0x1800020e0: UpdateSecureDeviceState ====================
__int64 UpdateSecureDeviceState()
{
  NTSTATUS updated; // eax

  updated = IumUpdateSecureDeviceState();
  if ( updated >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(updated);
  return 0;
}


// ==================== 0x180002120: VbsVmSysCall ====================
int __fastcall VbsVmSysCall(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v9; // eax
  _WORD v11[12]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v12; // [rsp+38h] [rbp-70h]
  __int64 v13; // [rsp+40h] [rbp-68h]
  __int64 v14; // [rsp+58h] [rbp-50h]
  __int64 v15; // [rsp+60h] [rbp-48h]
  __int64 v16; // [rsp+78h] [rbp-30h]

  memset_0(v11, 0, 0x80u);
  v14 = a1;
  v11[0] = 8;
  v12 = a2;
  v15 = a3;
  v13 = a4;
  v9 = IumCrypto(v11);
  if ( a5 != nullptr )
    *a5 = v16;
  return v9 | 0x10000000;
}


// ==================== 0x1800021c0: VerifyEnclaveAttestationReport ====================
int __fastcall VerifyEnclaveAttestationReport(int a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rbx
  _WORD v6[12]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v7; // [rsp+38h] [rbp-70h]
  __int64 v8; // [rsp+58h] [rbp-50h]

  v3 = a3;
  if ( a1 != 16 || a2 == 0 || a3 == 0 )
    return -2147024809;
  memset_0(v6, 0, 0x80u);
  v8 = a2;
  v6[0] = 7;
  v7 = v3;
  return IumCrypto(v6) | 0x10000000;
}

