// Binary: ntoskrnl.exe
// Group:  nt_crossvm.c
// Functions: 25

// ==================== 0x1406b6250: ZwAcquireCrossVmMutant ====================
__int64 ZwAcquireCrossVmMutant()
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}


// ==================== 0x1406b6a90: ZwCreateCrossVmEvent ====================
__int64 ZwCreateCrossVmEvent()
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}


// ==================== 0x1406b6ab0: ZwCreateCrossVmMutant ====================
__int64 ZwCreateCrossVmMutant()
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}


// ==================== 0x1407090e0: ExpGetExtensionHostForCrossVmObject ====================
__int64 __fastcall ExpGetExtensionHostForCrossVmObject(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 v4; // rcx

  result = ExGetExtensionTable(ExpCrossVmIntExtensionHostRoot);
  if ( result != 0 )
  {
    v4 = ExpCrossVmIntExtensionHostRoot;
LABEL_3:
    *a2 = v4;
    return result;
  }
  result = ExGetExtensionTable(ExpCrossVmIntExtensionHostGuest);
  if ( result != 0 )
  {
    v4 = ExpCrossVmIntExtensionHostGuest;
    goto LABEL_3;
  }
  return result;
}


// ==================== 0x140798380: RtlConstructCrossVmMutexPath ====================
// Alternative name is 'RtlConstructCrossVmEventPath'
__int64 RtlConstructCrossVmMutexPath()
{
  return RtlpConstructCrossVmObjectPath();
}


// ==================== 0x140798398: RtlpConstructCrossVmObjectPath ====================
__int64 __fastcall RtlpConstructCrossVmObjectPath(UNICODE_STRING *a1, __int64 a2, unsigned __int64 a3)
{
  wchar_t *Buffer; // rdi
  NTSTATUS appended; // ebx
  __int64 v8; // r8
  UNICODE_STRING Destination; // [rsp+20h] [rbp-30h] BYREF
  UNICODE_STRING Source; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-10h] BYREF

  Destination = 0;
  Destination.MaximumLength = 112;
  Source = 0;
  UnicodeString = 0;
  if ( a3 != 0 )
    Destination.MaximumLength = 190;
  Destination.Buffer = (wchar_t *)ExAllocatePool2(
                                    0x100u,
                                    (((unsigned __int128)-(__int128)a3 >> 64) & 0x4E) + 112,
                                    0x67727453u);
  Buffer = Destination.Buffer;
  if ( Destination.Buffer != nullptr )
  {
    appended = RtlAppendUnicodeStringToString(&Destination, &stru_14000B760);
    if ( appended < 0 )
      goto LABEL_14;
    appended = RtlAppendUnicodeToString(&Destination, L"\\");
    if ( appended < 0 )
      goto LABEL_14;
    if ( a3 != 0 )
    {
      LOBYTE(v8) = 1;
      appended = RtlStringFromGUIDEx(a3, &Source, v8);
      if ( appended < 0 )
        goto LABEL_14;
      appended = RtlAppendUnicodeStringToString(&Destination, &Source);
      if ( appended < 0 )
        goto LABEL_14;
      appended = RtlAppendUnicodeToString(&Destination, L"\\");
      if ( appended < 0 )
        goto LABEL_14;
    }
    LOBYTE(v8) = 1;
    appended = RtlStringFromGUIDEx(a2, &UnicodeString, v8);
    if ( appended < 0 || (appended = RtlAppendUnicodeStringToString(&Destination, &UnicodeString)) < 0 )
    {
LABEL_14:
      Buffer = Destination.Buffer;
    }
    else
    {
      Buffer = nullptr;
      *a1 = Destination;
    }
  }
  else
  {
    appended = -1073741801;
  }
  RtlFreeAnsiString(&Source);
  RtlFreeAnsiString(&UnicodeString);
  if ( Buffer != nullptr )
    ExFreePool(Buffer);
  return (unsigned int)appended;
}


// ==================== 0x1407d2e20: NtCreateCrossVmEvent ====================
__int64 __fastcall NtCreateCrossVmEvent(_QWORD *a1, int a2, int a3, int a4, __int64 a5, __int64 a6)
{
  char PreviousMode; // di
  __int64 v9; // rdx
  int CrossVmEvent; // edx
  __int64 v12; // [rsp+48h] [rbp-10h] BYREF

  v12 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode != 0 )
  {
    v9 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)a1 < 0x7FFFFFFF0000LL )
      v9 = (__int64)a1;
    *(_QWORD *)v9 = *(_QWORD *)v9;
  }
  CrossVmEvent = ExpCreateCrossVmEvent((unsigned int)&v12, a2, a3, a4, a5, a6, PreviousMode);
  if ( CrossVmEvent >= 0 )
    *a1 = v12;
  return (unsigned int)CrossVmEvent;
}


// ==================== 0x1407d71b0: ExWnfCrossVmCallback ====================
__int64 __fastcall ExWnfCrossVmCallback(__int64 a1, __int64 a2, void *a3, int a4)
{
  if ( a4 != 0 )
    return ExpNtUpdateWnfStateData(a3, nullptr, 0, 0, a2 != 0);
  else
    return ExpNtDeleteWnfStateData(a3, 0, a2 != 0);
}


// ==================== 0x1407dba70: NtAcquireCrossVmMutant ====================
__int64 __fastcall NtAcquireCrossVmMutant(void *a1, unsigned __int64 a2)
{
  KPROCESSOR_MODE PreviousMode; // r14
  __int64 *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  NTSTATUS v7; // edi
  __int64 ExtensionHostForCrossVmObject; // rsi
  __int64 v9; // r8
  PVOID v10; // rbx
  __int64 *v11; // rdx
  __int64 v12[5]; // [rsp+30h] [rbp-28h] BYREF
  PVOID Object; // [rsp+70h] [rbp+18h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  v14 = 0;
  if ( ExCrossVmMutantObjectType == nullptr )
    return 3221225508LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v4 = (__int64 *)a2;
  if ( a2 != 0 && PreviousMode != 0 )
  {
    v5 = 0x7FFFFFFF0000LL;
    if ( a2 < 0x7FFFFFFF0000LL )
      v5 = a2;
    v14 = *(_QWORD *)v5;
    v4 = &v14;
  }
  Object = nullptr;
  v7 = ObReferenceObjectByHandle(a1, 0x100000u, ExCrossVmMutantObjectType, PreviousMode, &Object, nullptr);
  if ( v7 >= 0 )
  {
    v12[0] = 0;
    ExtensionHostForCrossVmObject = ExpGetExtensionHostForCrossVmObject(v6, v12);
    if ( ExtensionHostForCrossVmObject != 0 )
    {
      LOBYTE(v9) = PreviousMode;
      v11 = v4;
      v10 = Object;
      v7 = guard_dispatch_icall_no_overrides(Object, v11, v9);
    }
    else
    {
      v7 = -1073741822;
      v10 = Object;
    }
    if ( ExtensionHostForCrossVmObject != 0 )
      ExReleaseExtensionTable(v12[0]);
    ObfDereferenceObject(v10);
  }
  return (unsigned int)v7;
}


// ==================== 0x1407dbb90: NtCreateCrossVmMutant ====================
__int64 __fastcall NtCreateCrossVmMutant(_QWORD *a1, int a2, int a3, int a4, __int64 a5, __int64 a6)
{
  char PreviousMode; // di
  __int64 v9; // rdx
  int CrossVmMutant; // edx
  __int64 v12; // [rsp+48h] [rbp-10h] BYREF

  v12 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode != 0 )
  {
    v9 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)a1 < 0x7FFFFFFF0000LL )
      v9 = (__int64)a1;
    *(_QWORD *)v9 = *(_QWORD *)v9;
  }
  CrossVmMutant = ExpCreateCrossVmMutant((unsigned int)&v12, a2, a3, a4, a5, a6, PreviousMode);
  if ( CrossVmMutant >= 0 )
    *a1 = v12;
  return (unsigned int)CrossVmMutant;
}


// ==================== 0x1407dd36c: ExpCreateCrossVmEvent ====================
__int64 __fastcall ExpCreateCrossVmEvent(_QWORD *a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v7; // rdi
  int v10; // ebx
  __int64 v12; // [rsp+40h] [rbp-28h] BYREF

  v12 = 0;
  v7 = ExpCrossVmIntExtensionHostRoot;
  if ( a6 == 0 )
    v7 = ExpCrossVmIntExtensionHostGuest;
  if ( ExGetExtensionTable(v7) != 0 )
  {
    v10 = guard_dispatch_icall_no_overrides(&v12, a2, a3);
    if ( v10 >= 0 )
      *a1 = v12;
    ExReleaseExtensionTable(v7);
  }
  else
  {
    return (unsigned int)-1073741822;
  }
  return (unsigned int)v10;
}


// ==================== 0x1407dd430: ExpCreateCrossVmMutant ====================
__int64 __fastcall ExpCreateCrossVmMutant(_QWORD *a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v7; // rdi
  int v10; // ebx
  __int64 v12; // [rsp+40h] [rbp-28h] BYREF

  v12 = 0;
  v7 = ExpCrossVmIntExtensionHostRoot;
  if ( a6 == 0 )
    v7 = ExpCrossVmIntExtensionHostGuest;
  if ( ExGetExtensionTable(v7) != 0 )
  {
    v10 = guard_dispatch_icall_no_overrides(&v12, a2, a3);
    if ( v10 >= 0 )
      *a1 = v12;
    ExReleaseExtensionTable(v7);
  }
  else
  {
    return (unsigned int)-1073741822;
  }
  return (unsigned int)v10;
}


// ==================== 0x1407dd500: ExpCrossVmIntHostCallback ====================
__int64 __fastcall ExpCrossVmIntHostCallback(int a1, _QWORD *a2)
{
  __int64 v2; // rdi
  __int64 ExtensionTable; // rbx
  __int64 v4; // r8
  __int64 v6; // [rsp+68h] [rbp+20h] BYREF

  if ( a1 == 1 )
  {
    v2 = *a2;
    ExtensionTable = ExGetExtensionTable(*a2);
    if ( ExtensionTable != 0 )
    {
      if ( (int)guard_dispatch_icall_no_overrides(
                  ExpObCloseCrossVmEvent,
                  ExpObDeleteCrossVmEvent,
                  &ExCrossVmEventObjectType) >= 0
        && (int)guard_dispatch_icall_no_overrides(
                  ExpObCloseCrossVmMutant,
                  ExpObDeleteCrossVmMutant,
                  &ExCrossVmMutantObjectType) >= 0 )
      {
        if ( v2 == ExpCrossVmIntExtensionHostGuest && *(_QWORD *)(ExtensionTable + 128) != 0 )
          guard_dispatch_icall_no_overrides(ExWnfCrossVmCallback, 0, v4);
        if ( v2 == ExpCrossVmIntExtensionHostRoot && *(_QWORD *)(ExtensionTable + 128) != 0 )
        {
          guard_dispatch_icall_no_overrides(ExWnfCrossVmCallback, 1, v4);
          v6 = qword_140EF75B8;
          if ( (int)ZwUpdateWnfStateData(&WNF_CMFC_HOST_OS_FEATURE_CONFIGURATION_CHANGED, &v6, 8) >= 0 )
            byte_140EF773B = 1;
        }
      }
      ExReleaseExtensionTable(v2);
    }
  }
  return 0;
}


// ==================== 0x1407dd61c: ExpCrossVmWnfPull ====================
__int64 __fastcall ExpCrossVmWnfPull(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned int v6; // ebx

  v3 = ExpCrossVmIntExtensionHostGuest;
  if ( ExGetExtensionTable(ExpCrossVmIntExtensionHostGuest) != 0 )
  {
    v6 = guard_dispatch_icall_no_overrides(a1, ExpWnfPopulateStateDataRemoteCallback, a3);
    ExReleaseExtensionTable(v3);
  }
  else
  {
    return (unsigned int)-1073741822;
  }
  return v6;
}


// ==================== 0x1407dd690: ExpObCloseCrossVmEvent ====================
__int64 __fastcall ExpObCloseCrossVmEvent(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v7[3]; // [rsp+30h] [rbp-18h] BYREF

  v7[0] = 0;
  result = ExpGetExtensionHostForCrossVmObject(a1, v7);
  if ( result != 0 )
  {
    guard_dispatch_icall_no_overrides(a1, a2, a3);
    return ExReleaseExtensionTable(v7[0]);
  }
  return result;
}


// ==================== 0x1407dd700: ExpObCloseCrossVmMutant ====================
__int64 __fastcall ExpObCloseCrossVmMutant(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v7[3]; // [rsp+30h] [rbp-18h] BYREF

  v7[0] = 0;
  result = ExpGetExtensionHostForCrossVmObject(a1, v7);
  if ( result != 0 )
  {
    guard_dispatch_icall_no_overrides(a1, a2, a3);
    return ExReleaseExtensionTable(v7[0]);
  }
  return result;
}


// ==================== 0x1407dd770: ExpObDeleteCrossVmEvent ====================
__int64 __fastcall ExpObDeleteCrossVmEvent(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  result = ExpGetExtensionHostForCrossVmObject(a1, &v5);
  if ( result != 0 )
  {
    guard_dispatch_icall_no_overrides(a1, v3, v4);
    return ExReleaseExtensionTable(v5);
  }
  return result;
}


// ==================== 0x1407dd7c0: ExpObDeleteCrossVmMutant ====================
__int64 __fastcall ExpObDeleteCrossVmMutant(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  result = ExpGetExtensionHostForCrossVmObject(a1, &v5);
  if ( result != 0 )
  {
    guard_dispatch_icall_no_overrides(a1, v3, v4);
    return ExReleaseExtensionTable(v5);
  }
  return result;
}


// ==================== 0x1407dd804: ExpPulseCrossVmEvent ====================
__int64 __fastcall ExpPulseCrossVmEvent(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  unsigned int v5; // ebx
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  if ( ExpGetExtensionHostForCrossVmObject(a1, &v7) != 0 )
  {
    v5 = guard_dispatch_icall_no_overrides(a1, a2, v4);
    ExReleaseExtensionTable(v7);
  }
  else
  {
    return (unsigned int)-1073741822;
  }
  return v5;
}


// ==================== 0x1407dd860: ExpReleaseCrossVmMutant ====================
__int64 __fastcall ExpReleaseCrossVmMutant(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  unsigned int v5; // ebx
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  if ( ExpGetExtensionHostForCrossVmObject(a1, &v7) != 0 )
  {
    v5 = guard_dispatch_icall_no_overrides(a1, a2, v4);
    ExReleaseExtensionTable(v7);
  }
  else
  {
    return (unsigned int)-1073741822;
  }
  return v5;
}


// ==================== 0x1407dd8bc: ExpResetCrossVmEvent ====================
__int64 __fastcall ExpResetCrossVmEvent(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  unsigned int v5; // ebx
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  if ( ExpGetExtensionHostForCrossVmObject(a1, &v7) != 0 )
  {
    v5 = guard_dispatch_icall_no_overrides(a1, a2, v4);
    ExReleaseExtensionTable(v7);
  }
  else
  {
    return (unsigned int)-1073741822;
  }
  return v5;
}


// ==================== 0x140996010: ExpSetCrossVmEvent ====================
__int64 __fastcall ExpSetCrossVmEvent(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rdi
  unsigned int v6; // ebx

  if ( ExGetExtensionTable(ExpCrossVmIntExtensionHostRoot) != 0 )
  {
    v5 = ExpCrossVmIntExtensionHostRoot;
  }
  else
  {
    if ( ExGetExtensionTable(ExpCrossVmIntExtensionHostGuest) == 0 )
      return (unsigned int)-1073741822;
    v5 = ExpCrossVmIntExtensionHostGuest;
  }
  v6 = guard_dispatch_icall_no_overrides(a1, a2, v4);
  ExReleaseExtensionTable(v5);
  return v6;
}


// ==================== 0x140a806dc: ExpCrossVmWnfPush ====================
__int64 __fastcall ExpCrossVmWnfPush(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned int v6; // ebx

  v3 = ExpCrossVmIntExtensionHostRoot;
  if ( a2 != 0 )
    v3 = ExpCrossVmIntExtensionHostGuest;
  if ( ExGetExtensionTable(v3) != 0 )
  {
    v6 = guard_dispatch_icall_no_overrides(0, a2, a3);
    ExReleaseExtensionTable(v3);
  }
  else
  {
    return (unsigned int)-1073741822;
  }
  return v6;
}


// ==================== 0x140acefc4: ExpQueryCrossVmEvent ====================
__int64 __fastcall ExpQueryCrossVmEvent(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  unsigned int v7; // ebx

  if ( ExGetExtensionTable(ExpCrossVmIntExtensionHostRoot) != 0 )
  {
    v6 = ExpCrossVmIntExtensionHostRoot;
  }
  else
  {
    if ( ExGetExtensionTable(ExpCrossVmIntExtensionHostGuest) == 0 )
      return (unsigned int)-1073741822;
    v6 = ExpCrossVmIntExtensionHostGuest;
  }
  v7 = guard_dispatch_icall_no_overrides(a1, a2, a3);
  ExReleaseExtensionTable(v6);
  return v7;
}


// ==================== 0x140c589b4: ExpInitializeCrossVmIntegration ====================
void __fastcall ExpInitializeCrossVmIntegration(__int64 a1, __int64 a2)
{
  int v2; // [rsp+20h] [rbp-40h] BYREF
  __int64 v3; // [rsp+28h] [rbp-38h]
  _QWORD v4[4]; // [rsp+30h] [rbp-30h] BYREF
  __int64 *v5; // [rsp+50h] [rbp-10h]

  if ( HvlHypervisorConnected != 0 )
  {
    v2 = 1;
    v3 = 0;
    v4[1] = &v2;
    v4[3] = ExpCrossVmIntHostCallback;
    v4[2] = 512;
    if ( (HvlpFlags & 2) != 0 )
    {
      v4[0] = 65551;
      v5 = &ExpCrossVmIntExtensionHostRoot;
      if ( (int)ExRegisterHost(&ExpCrossVmIntExtensionHostRoot, a2, v4) < 0 )
        ExpCrossVmIntExtensionHostRoot = 0;
    }
    else
    {
      v4[0] = 65552;
      v5 = &ExpCrossVmIntExtensionHostGuest;
      if ( (int)ExRegisterHost(&ExpCrossVmIntExtensionHostGuest, a2, v4) < 0 )
        ExpCrossVmIntExtensionHostGuest = 0;
    }
  }
}

