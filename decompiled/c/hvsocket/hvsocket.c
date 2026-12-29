// Binary: hvsocket.sys
// Group:  hvsocket.c
// Functions: 304

// ==================== 0x1400010d0: TlDefaultRequestQueryDispatchEndpoint_0 ====================
// attributes: thunk
__int64 TlDefaultRequestQueryDispatchEndpoint_0()
{
  return TlDefaultRequestQueryDispatchEndpoint();
}

// ==================== 0x1400010f0: TlDefaultRequestResume_0 ====================
// attributes: thunk
__int64 TlDefaultRequestResume_0()
{
  return TlDefaultRequestResume();
}

// ==================== 0x140001110: TlDefaultRequestConnectAndSend_0 ====================
// attributes: thunk
__int64 TlDefaultRequestConnectAndSend_0()
{
  return TlDefaultRequestConnectAndSend();
}

// ==================== 0x140001130: TlDefaultRequestMessage_0 ====================
// attributes: thunk
__int64 TlDefaultRequestMessage_0()
{
  return TlDefaultRequestMessage();
}

// ==================== 0x140001150: TlDefaultRequestQueryDispatch_0 ====================
// attributes: thunk
__int64 TlDefaultRequestQueryDispatch_0()
{
  return TlDefaultRequestQueryDispatch();
}

// ==================== 0x140001164: HvSocketFindHostedSiloByVmId ====================
__int64 __fastcall HvSocketFindHostedSiloByVmId(__int64 a1, _QWORD *a2, __int64 a3)
{
  unsigned int v6; // ebp
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rdi
  int v11; // eax
  __int128 v12; // xmm1
  __int128 v13; // xmm0

  v6 = 0xC0000225;
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  LOBYTE(v8) = 1;
  while ( 1 )
  {
    v9 = VmbusTlEnumerateObjectTable(v7, a1 + 1376, v8);
    v10 = v9;
    if ( v9 == 0 )
      break;
    if ( (*(_DWORD *)(v9 + 152) & 1) != 0
      && *(_QWORD *)(v9 + 120) == *a2
      && *(_QWORD *)(v9 + 128) == a2[1]
      && *(_QWORD *)(v9 + 136) == 0
      && *(_QWORD *)(v9 + 144) == 0 )
    {
      KeEnterCriticalRegion();
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v10 + 16));
      v11 = *(_DWORD *)(v10 + 152);
      v12 = *(_OWORD *)(v10 + 120);
      *(_OWORD *)a3 = *(_OWORD *)(v10 + 104);
      v13 = *(_OWORD *)(v10 + 136);
      *(_OWORD *)(a3 + 16) = v12;
      *(_OWORD *)(a3 + 32) = v13;
      *(_DWORD *)(a3 + 48) = v11;
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v10 + 16));
      KeLeaveCriticalRegion();
      v6 = 0;
      break;
    }
    v8 = 0;
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  KeLeaveCriticalRegion();
  return v6;
}

// ==================== 0x1400012a0: VmbusTlAllocateForAvlTable ====================
PVOID __fastcall VmbusTlAllocateForAvlTable(struct _RTL_AVL_TABLE *Table, CLONG ByteSize)
{
  return ExAllocatePool2(64, ByteSize, 1768975958);
}

// ==================== 0x1400012d0: VmbusTlCompareGuids ====================
__int64 __fastcall VmbusTlCompareGuids(struct _RTL_AVL_TABLE *Table, PVOID FirstStruct, PVOID SecondStruct)
{
  int v3; // eax
  __int64 v4; // rcx
  __int64 result; // rax

  v3 = memcmp(FirstStruct, SecondStruct, 0x10u);
  v4 = v3;
  if ( v3 > 0 )
    return 1;
  result = 2;
  if ( v4 < 0 )
    return 0;
  return result;
}

// ==================== 0x140001310: VmbusTlComparePointers ====================
__int64 __fastcall VmbusTlComparePointers(struct _RTL_AVL_TABLE *Table, PVOID FirstStruct, PVOID SecondStruct)
{
  int v3; // eax
  __int64 v4; // rcx
  __int64 result; // rax

  v3 = memcmp(FirstStruct, SecondStruct, 8u);
  v4 = v3;
  if ( v3 > 0 )
    return 1;
  result = 2;
  if ( v4 < 0 )
    return 0;
  return result;
}

// ==================== 0x140001350: VmbusTlCreateObject ====================
__int64 __fastcall VmbusTlCreateObject(unsigned int a1, __int64 a2, _QWORD *a3)
{
  PVOID Pool2; // rax
  void *v7; // rdi
  unsigned int v8; // ebx
  int v9; // eax

  Pool2 = ExAllocatePool2(64, a2, 1768975958);
  v7 = Pool2;
  if ( Pool2 != nullptr )
  {
    v9 = VmbusTlInitializeObject(a1, a2, 1, Pool2);
    v8 = v9;
    if ( v9 >= 0 )
    {
      *a3 = v7;
      return 0;
    }
    else
    {
      if ( dword_140014058 != 0 )
        HvsocketTraceError("VmbusTlCreateObject", 130, (unsigned int)v9, "Failed to initialize object.");
      ExFreePoolWithTag(v7, 0x69706E56u);
    }
  }
  else
  {
    v8 = 0xC000009A;
    if ( dword_140014058 != 0 )
      HvsocketTraceError("VmbusTlCreateObject", 123, 3221225626LL, "Out of memory.");
  }
  return v8;
}

// ==================== 0x14000142c: VmbusTlCreateObjectFromLookasideList ====================
__int64 __fastcall VmbusTlCreateObjectFromLookasideList(unsigned int a1, struct _NPAGED_LOOKASIDE_LIST *a2, _QWORD *a3)
{
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 v8; // rdx
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  int v12; // eax
  unsigned int v13; // esi

  if ( a2->L.Size < 0x68 )
  {
    v6 = 0xC0000023;
    if ( dword_140014058 == 0 )
      return v6;
    v7 = "LookAsideList invalid.";
    v8 = 163;
LABEL_4:
    HvsocketTraceError("VmbusTlCreateObjectFromLookasideList", v8, v6, v7);
    return v6;
  }
  v10 = ExAllocateFromNPagedLookasideList(a2);
  v11 = v10;
  if ( v10 == nullptr )
  {
    v6 = 0xC0000017;
    if ( dword_140014058 == 0 )
      return v6;
    v7 = "No list passed in.";
    v8 = 172;
    goto LABEL_4;
  }
  v12 = VmbusTlInitializeObject(a1, a2->L.Size, 2, v10);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v11[12] = a2;
    *a3 = v11;
    return 0;
  }
  else
  {
    if ( dword_140014058 != 0 )
      HvsocketTraceError("VmbusTlCreateObjectFromLookasideList", 182, (unsigned int)v12, "Failed to initialize object.");
    ExFreeToNPagedLookasideList(a2, v11);
    return v13;
  }
}

// ==================== 0x14000152c: VmbusTlDeleteObjectFromTable ====================
BOOLEAN __fastcall VmbusTlDeleteObjectFromTable(__int64 a1, struct _RTL_AVL_TABLE *a2, void *a3, __int64 a4)
{
  BOOLEAN v5; // di
  signed __int64 v6; // rax
  bool v7; // cc
  signed __int64 v8; // rax
  void (__fastcall *v9)(__int64); // rax

  v5 = RtlDeleteElementGenericTableAvl(a2, a3);
  if ( v5 != 0 )
  {
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (unsigned int)"VmbusTlDeleteObjectFromTable",
        400,
        a4,
        *(_QWORD *)(a4 + 8),
        (__int64)&Timeout);
    v6 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a4 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v7 = v6 <= 1;
    v8 = v6 - 1;
    if ( v7 )
    {
      if ( v8 != 0 )
        __fastfail(0xEu);
      v9 = *(void (__fastcall **)(__int64))(a4 + 80);
      if ( v9 != nullptr )
        v9(a4);
      if ( *(_DWORD *)(a4 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)a4, 0x69706E56u);
      }
      else if ( *(_DWORD *)(a4 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(a4 + 96), (PVOID)a4);
      }
    }
  }
  return v5;
}

// ==================== 0x140001600: VmbusTlEnumerateObjectTable ====================
__int64 __fastcall VmbusTlEnumerateObjectTable(__int64 a1, struct _RTL_AVL_TABLE *a2, BOOLEAN a3)
{
  _QWORD *v3; // rcx
  __int64 result; // rax

  v3 = RtlEnumerateGenericTableAvl(a2, a3);
  result = 0;
  if ( v3 != nullptr )
    return v3[2];
  return result;
}

// ==================== 0x140001630: VmbusTlFindAndReferenceObjectInTable ====================
__int64 __fastcall VmbusTlFindAndReferenceObjectInTable(__int64 a1, struct _RTL_AVL_TABLE *a2, void *a3, char a4)
{
  __int64 v4; // rbx
  _QWORD *v9; // rax
  signed __int64 v10; // rax
  unsigned __int64 i; // rcx
  signed __int64 v12; // rtt

  v4 = 0;
  if ( a4 == 0 )
  {
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  }
  v9 = RtlLookupElementGenericTableAvl(a2, a3);
  if ( v9 != nullptr )
  {
    v4 = v9[2];
    _m_prefetchw((const void *)(v4 + 8));
    v10 = *(_QWORD *)(v4 + 8);
    for ( i = v10 + 1; i > 1; i = v10 + 1 )
    {
      v12 = v10;
      v10 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 8), i, v10);
      if ( v12 == v10 )
        goto LABEL_11;
    }
    if ( i != 1 )
      __fastfail(0xEu);
    v4 = 0;
  }
LABEL_11:
  if ( a4 == 0 )
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
    KeLeaveCriticalRegion();
  }
  return v4;
}

// ==================== 0x140001710: VmbusTlFreeForAvlTable ====================
void __fastcall VmbusTlFreeForAvlTable(struct _RTL_AVL_TABLE *Table, PVOID Buffer)
{
  ExFreePoolWithTag(Buffer, 0x69706E56u);
}

// ==================== 0x140001734: VmbusTlInitializeObject ====================
__int64 __fastcall VmbusTlInitializeObject(int a1, size_t a2, int a3, int *a4)
{
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 v9; // rdx

  if ( a1 > 11 )
  {
    v7 = 0xC000000D;
    if ( dword_140014058 == 0 )
      return v7;
    v8 = "Invalid object type.";
    v9 = 69;
LABEL_4:
    HvsocketTraceError("VmbusTlInitializeObject", v9, v7, v8);
    return v7;
  }
  if ( a2 <= 0x60 )
  {
    v7 = 0xC0000023;
    if ( dword_140014058 == 0 )
      return v7;
    v8 = "Insufficient object buffer for header.";
    v9 = 75;
    goto LABEL_4;
  }
  memset(a4, 0, a2);
  *((_QWORD *)a4 + 3) = 0;
  a4[8] = 0;
  *((_QWORD *)a4 + 1) = 1;
  a4[4] = 1;
  KeInitializeEvent((PRKEVENT)(a4 + 10), SynchronizationEvent, 0);
  KeInitializeSpinLock((PKSPIN_LOCK)a4 + 9);
  *a4 = a1;
  a4[22] = a3;
  return 0;
}

// ==================== 0x140001804: VmbusTlInitializeObjectTable ====================
void __fastcall VmbusTlInitializeObjectTable(PVOID TableContext, PRTL_AVL_TABLE Table)
{
  RtlInitializeGenericTableAvl(
    Table,
    (PRTL_AVL_COMPARE_ROUTINE)VmbusTlCompareGuids,
    (PRTL_AVL_ALLOCATE_ROUTINE)VmbusTlAllocateForAvlTable,
    (PRTL_AVL_FREE_ROUTINE)VmbusTlFreeForAvlTable,
    TableContext);
}

// ==================== 0x140001840: VmbusTlInsertObjectToTable ====================
__int64 __fastcall VmbusTlInsertObjectToTable(__int64 a1, struct _RTL_AVL_TABLE *a2, __m128i *a3, __int64 a4, char a5)
{
  __m128i v9; // xmm0
  _QWORD *inserted; // rax
  int v11; // edi
  signed __int64 v12; // rax
  bool v13; // cc
  signed __int64 v14; // rax
  void (__fastcall *v15)(__int64); // rax
  unsigned int v16; // eax
  signed __int64 v17; // rax
  signed __int64 v18; // rax
  void (__fastcall *v19)(__int64); // rax
  unsigned __int8 NewElement[8]; // [rsp+30h] [rbp-58h] BYREF
  __m128i Buffer; // [rsp+38h] [rbp-50h] BYREF
  __int64 v23; // [rsp+48h] [rbp-40h]

  Buffer = 0u;
  NewElement[0] = 0;
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (unsigned int)"VmbusTlInsertObjectToTable",
      319,
      a4,
      *(_QWORD *)(a4 + 8),
      (__int64)"Reference object");
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a4 + 8)) <= 1 )
    __fastfail(0xEu);
  if ( a5 == 0 )
  {
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  }
  v9 = *a3;
  v23 = a4;
  Buffer = v9;
  inserted = RtlInsertElementGenericTableAvl(a2, &Buffer, 0x18u, NewElement);
  if ( inserted == nullptr )
  {
    v11 = -1073741801;
    goto LABEL_24;
  }
  if ( NewElement[0] == 0 )
  {
    if ( inserted[2] != a4 )
    {
      v11 = -1073741771;
      goto LABEL_24;
    }
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (unsigned int)"VmbusTlInsertObjectToTable",
        347,
        a4,
        *(_QWORD *)(a4 + 8),
        (__int64)&Timeout);
    v12 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a4 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v13 = v12 <= 1;
    v14 = v12 - 1;
    if ( v13 )
    {
      if ( v14 != 0 )
        __fastfail(0xEu);
      v15 = *(void (__fastcall **)(__int64))(a4 + 80);
      if ( v15 != nullptr )
        v15(a4);
      if ( *(_DWORD *)(a4 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)a4, 0x69706E56u);
      }
      else if ( *(_DWORD *)(a4 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(a4 + 96), (PVOID)a4);
      }
    }
  }
  v11 = 0;
LABEL_24:
  if ( a5 == 0 )
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
    KeLeaveCriticalRegion();
  }
  if ( v11 < 0 )
  {
    v16 = dword_140014058;
    if ( dword_140014058 != 0 )
    {
      HvsocketTraceGuidError("VmbusTlInsertObjectToTable", 363, (unsigned int)v11, a3);
      v16 = dword_140014058;
    }
    if ( v16 > 4 )
      HvsocketTraceReferenceCount(
        (unsigned int)"VmbusTlInsertObjectToTable",
        364,
        a4,
        *(_QWORD *)(a4 + 8),
        (__int64)&Timeout);
    v17 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a4 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v13 = v17 <= 1;
    v18 = v17 - 1;
    if ( v13 )
    {
      if ( v18 != 0 )
        __fastfail(0xEu);
      v19 = *(void (__fastcall **)(__int64))(a4 + 80);
      if ( v19 != nullptr )
        v19(a4);
      if ( *(_DWORD *)(a4 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)a4, 0x69706E56u);
      }
      else if ( *(_DWORD *)(a4 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(a4 + 96), (PVOID)a4);
      }
    }
  }
  return (unsigned int)v11;
}

// ==================== 0x140001ad8: Feature_2850687290__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_2850687290__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2850687290__private_featureState & 0x10) != 0 )
    return Feature_2850687290__private_featureState & 1;
  else
    return Feature_2850687290__private_IsEnabledFallback((unsigned int)Feature_2850687290__private_featureState, 3);
}

// ==================== 0x140001b10: Feature_2850687290__private_IsEnabledFallback ====================
__int64 __fastcall Feature_2850687290__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &wil_details_featureDescriptors_a);
}

// ==================== 0x140001b2c: HvSocketBeginProcessingConnection ====================
char __fastcall HvSocketBeginProcessingConnection(__int64 a1)
{
  char v2; // bp
  __int64 v3; // rbx
  KIRQL v4; // bl

  v2 = 0;
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  v3 = *(_QWORD *)(a1 + 952);
  if ( v3 != 0 )
  {
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v3 + 16));
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 72));
    v2 = HvSocketBeginProcessingConnectionLocked(a1);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 72), v4);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 952) + 16LL));
    KeLeaveCriticalRegion();
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  KeLeaveCriticalRegion();
  return v2;
}

// ==================== 0x140001c24: HvSocketBeginProcessingConnectionLocked ====================
char __fastcall HvSocketBeginProcessingConnectionLocked(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 296) != 0 || (*(_DWORD *)(a1 + 516) & 0x280) != 0 )
    return 0;
  VmbusTlConnectCancelTimer((PVOID)a1);
  VmbusTlRemoveCancellable(*(_QWORD *)(a1 + 112), a1);
  HvSocketUnPendConnectionLocked(a1);
  *(_DWORD *)(a1 + 516) |= 0x80u;
  return 1;
}

// ==================== 0x140001c78: HvSocketPendConnection ====================
__int64 __fastcall HvSocketPendConnection(char *P, unsigned int a2)
{
  __int64 v4; // rbx
  KIRQL v6; // bl
  int v7; // r14d

  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(P + 16));
  v4 = *((_QWORD *)P + 119);
  if ( v4 != 0 )
  {
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v4 + 16));
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)P + 9);
    v7 = HvSocketPendConnectionLocked(P, a2);
    KeReleaseSpinLock((PKSPIN_LOCK)P + 9, v6);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*((_QWORD *)P + 119) + 16LL));
    KeLeaveCriticalRegion();
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(P + 16));
    KeLeaveCriticalRegion();
    if ( v7 >= 0 )
      VmbusTlConnectQueueTimer(P);
    return (unsigned int)v7;
  }
  else
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(P + 16));
    KeLeaveCriticalRegion();
    return 3221225860LL;
  }
}

// ==================== 0x140001da8: HvSocketPendConnectionLocked ====================
__int64 __fastcall HvSocketPendConnectionLocked(__int64 a1, int a2)
{
  int v2; // eax
  __int64 *v4; // rax
  __int64 *v5; // rcx
  __int64 **v6; // rdx
  __int64 v7; // rcx
  __int64 **v8; // rdx
  unsigned int v9; // eax
  __int64 *v10; // rax
  __int64 *v11; // rcx
  __int64 **v12; // rdx
  __int64 v13; // rcx
  __int64 **v14; // rdx

  v2 = *(_DWORD *)(a1 + 516);
  if ( (v2 & 0x280) != 0 || (v2 & 0x30) != 0 || a2 == 0 )
    return 3221225860LL;
  if ( a2 == 2 )
  {
    v4 = (__int64 *)(a1 + 120);
    v5 = *(__int64 **)(a1 + 120);
    if ( (__int64 *)v5[1] == v4 )
    {
      v6 = (__int64 **)v4[1];
      if ( *v6 == v4 )
      {
        *v6 = v5;
        v5[1] = (__int64)v6;
        v4[1] = (__int64)v4;
        *v4 = (__int64)v4;
        v7 = *(_QWORD *)(a1 + 952) + 288LL;
        v8 = *(__int64 ***)(*(_QWORD *)(a1 + 952) + 296LL);
        if ( *v8 == (__int64 *)v7 )
        {
          *v4 = v7;
          v4[1] = (__int64)v8;
          *v8 = v4;
          *(_QWORD *)(v7 + 8) = v4;
          v9 = *(_DWORD *)(a1 + 516) & 0xFFFFFFCF | 0x20;
LABEL_14:
          *(_DWORD *)(a1 + 516) = v9;
          if ( (unsigned int)dword_140014058 > 4 )
            HvsocketTraceReferenceCount(
              (unsigned int)"HvSocketPendConnectionLocked",
              304,
              a1,
              *(_QWORD *)(a1 + 304),
              (__int64)"Pending connection.");
          if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 304)) <= 1 )
            __fastfail(0xEu);
          return 0;
        }
      }
    }
    goto LABEL_19;
  }
  if ( a2 == 1 )
  {
    v10 = (__int64 *)(a1 + 120);
    v11 = *(__int64 **)(a1 + 120);
    if ( (__int64 *)v11[1] == v10 )
    {
      v12 = (__int64 **)v10[1];
      if ( *v12 == v10 )
      {
        *v12 = v11;
        v11[1] = (__int64)v12;
        v10[1] = (__int64)v10;
        *v10 = (__int64)v10;
        v13 = *(_QWORD *)(a1 + 952) + 272LL;
        v14 = *(__int64 ***)(*(_QWORD *)(a1 + 952) + 280LL);
        if ( *v14 == (__int64 *)v13 )
        {
          *v10 = v13;
          v10[1] = (__int64)v14;
          *v14 = v10;
          *(_QWORD *)(v13 + 8) = v10;
          v9 = *(_DWORD *)(a1 + 516) & 0xFFFFFFCF | 0x10;
          goto LABEL_14;
        }
      }
    }
LABEL_19:
    __fastfail(3u);
  }
  if ( dword_140014058 != 0 )
    HvsocketTraceEndpointError("HvSocketPendConnectionLocked", 300, 3221225485LL, a1);
  return 3221225485LL;
}

// ==================== 0x140001f3c: HvSocketUnPendConnectionLocked ====================
__int64 __fastcall HvSocketUnPendConnectionLocked(__int64 a1)
{
  __int64 result; // rax
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD *v5; // rdx
  __int64 v6; // rcx
  __int64 **v7; // rdx
  signed __int64 v8; // rax
  bool v9; // cc

  result = *(unsigned int *)(a1 + 516);
  if ( (result & 0x30) != 0 )
  {
    v3 = (__int64 *)(a1 + 120);
    v4 = *(_QWORD *)(a1 + 120);
    if ( *(__int64 **)(v4 + 8) != v3
      || (__int64 *)*(v5 = (_QWORD *)v3[1]) != v3
      || (*v5 = v4,
          *(_QWORD *)(v4 + 8) = v5,
          v3[1] = (__int64)v3,
          *v3 = (__int64)v3,
          v6 = *(_QWORD *)(a1 + 952) + 312LL,
          *(v7 = *(__int64 ***)(*(_QWORD *)(a1 + 952) + 320LL)) != (__int64 *)v6) )
    {
      __fastfail(3u);
    }
    *v3 = v6;
    v3[1] = (__int64)v7;
    *v7 = v3;
    *(_QWORD *)(v6 + 8) = v3;
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (unsigned int)"HvSocketUnPendConnectionLocked",
        371,
        a1,
        *(_QWORD *)(a1 + 304),
        (__int64)"Pending connection.");
    v8 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 304), 0xFFFFFFFFFFFFFFFFuLL);
    v9 = v8 <= 1;
    result = v8 - 1;
    if ( v9 )
    {
      if ( result != 0 )
        __fastfail(0xEu);
      if ( dword_140014058 != 0 )
        HvsocketTraceEndpointEvent("VmbusTlDereferenceEndpointInternal cleaning up the endpoint.", a1, 9);
      result = VmbusTlQueueEndpointAction(a1, a1 + 200, 9);
    }
    *(_DWORD *)(a1 + 516) &= 0xFFFFFFCF;
  }
  return result;
}

// ==================== 0x140002048: VmbusTlActivateConnectEndpoint ====================
char __fastcall VmbusTlActivateConnectEndpoint(__int64 a1)
{
  char v3; // di

  if ( *(_DWORD *)(a1 + 1000) == 1 )
    return 1;
  v3 = 0;
  if ( *(_BYTE *)(a1 + 533) != 0 )
  {
    VmbusTlIndicateDisconnectEventToClient();
    *(_BYTE *)(a1 + 533) = 0;
  }
  else
  {
    *(_DWORD *)(a1 + 1000) = 1;
    return 1;
  }
  return v3;
}

// ==================== 0x1400020a0: VmbusTlCommonCancelConnection ====================
void __fastcall VmbusTlCommonCancelConnection(KSPIN_LOCK *P, __int64 a2, char a3)
{
  KSPIN_LOCK v3; // rax
  __int64 (*v7)(void); // rax
  int v8; // eax
  char v9; // bl
  KIRQL v10; // al
  KIRQL v11; // bl

  v3 = P[102];
  if ( v3 == 0 || (v7 = *(__int64 (**)(void))(v3 + 136)) == nullptr || (v8 = v7(), v9 = v8 >= 0, v8 < 0) )
    v9 = VmbusTlConnectComplete(P);
  v10 = KeAcquireSpinLockRaiseToDpc(P + 9);
  if ( v9 != 0 )
    *((_DWORD *)P + 129) |= 0x100u;
  *((_DWORD *)P + 259) = v9 == 0 ? 0xC0000001 : 0;
  KeReleaseSpinLock(P + 9, v10);
  if ( a2 != 0 && *(_QWORD *)a2 != 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD))a2)(*(_QWORD *)(a2 + 8), *((unsigned int *)P + 259));
  if ( v9 != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(P[14] + 1272));
  }
  else if ( a3 != 0 )
  {
    v11 = KeAcquireSpinLockRaiseToDpc(P + 9);
    VmbusTlDisconnectAbort(P);
    KeReleaseSpinLock(P + 9, v11);
  }
}

// ==================== 0x1400021c4: VmbusTlCommonConnectCompletion ====================
void __fastcall VmbusTlCommonConnectCompletion(__int64 a1, int a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // bp
  __int64 v6; // rdx
  signed __int64 v7; // rax
  bool v8; // cc
  signed __int64 v9; // rax
  __int64 v10; // rcx

  v2 = (KSPIN_LOCK *)(a1 + 72);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 72));
  if ( (*(_DWORD *)(a1 + 516) & 0x40) != 0 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  *(_DWORD *)(a1 + 516) |= 0x40u;
  *(_DWORD *)(a1 + 1032) = a2;
  if ( a2 < 0 )
  {
    HvSocketCompleteDisconnectRequest(a1, 3221225860LL, a1 + 544);
    HvSocketCompleteDisconnectRequest(a1, 0, a1 + 608);
    KeReleaseSpinLock(v2, v5);
    v10 = *(_QWORD *)(a1 + 112);
    if ( (*(_DWORD *)(a1 + 516) & 2) != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 1312));
    else
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 1320));
  }
  else
  {
    if ( VmbusTlActivateConnectEndpoint(a1) != 0 )
    {
      LOBYTE(v6) = 1;
      VmbusTlpActivateDeliveryQueue(a1, v6);
    }
    else
    {
      if ( (*(_DWORD *)(a1 + 528) & 0x800) != 0 )
      {
        if ( (unsigned int)dword_140014058 > 4 )
          HvsocketTraceReferenceCount(
            (unsigned int)"VmbusTlCommonConnectCompletion",
            593,
            a1,
            *(_QWORD *)(a1 + 304),
            (__int64)"Connection reference.");
        v7 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 304), 0xFFFFFFFFFFFFFFFFuLL);
        v8 = v7 <= 1;
        v9 = v7 - 1;
        if ( v8 )
        {
          if ( v9 != 0 )
            __fastfail(0xEu);
          if ( dword_140014058 != 0 )
            HvsocketTraceEndpointEvent("VmbusTlDereferenceEndpointInternal cleaning up the endpoint.", a1, 9);
          VmbusTlQueueEndpointAction(a1, a1 + 200, 9);
        }
      }
      if ( dword_140014058 != 0 )
        HvsocketTraceEndpointMessage("Endpoint connected, but aborted.", a1);
    }
    KeReleaseSpinLock(v2, v5);
  }
}

// ==================== 0x140002368: VmbusTlCommonPrepareSuccessfulConnection ====================
__int64 __fastcall VmbusTlCommonPrepareSuccessfulConnection(__int64 a1)
{
  volatile signed __int64 *v1; // rbx
  __int64 result; // rax

  v1 = (volatile signed __int64 *)(a1 + 304);
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (unsigned int)"VmbusTlCommonPrepareSuccessfulConnection",
      544,
      a1,
      *v1,
      (__int64)"Connection reference.");
  result = _InterlockedIncrement64(v1);
  if ( result <= 1 )
    __fastfail(0xEu);
  return result;
}

// ==================== 0x1400023c8: VmbusTlConnectCancelTimer ====================
char __fastcall VmbusTlConnectCancelTimer(char *P)
{
  signed __int64 v2; // rax
  bool v3; // cc
  signed __int64 v4; // rax
  void (__fastcall *v5)(char *); // rax

  if ( KeCancelTimer((PKTIMER)(P + 336)) == 0 )
    return 0;
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (unsigned int)"VmbusTlConnectCancelTimer",
      948,
      (_DWORD)P,
      *((_QWORD *)P + 1),
      (__int64)&Timeout);
  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)P + 1, 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v2 <= 1;
  v4 = v2 - 1;
  if ( v3 )
  {
    if ( v4 != 0 )
      __fastfail(0xEu);
    v5 = *((void (__fastcall **)(char *))P + 10);
    if ( v5 != nullptr )
      v5(P);
    if ( *((_DWORD *)P + 22) == 1 )
    {
      ExFreePoolWithTag(P, 0x69706E56u);
    }
    else if ( *((_DWORD *)P + 22) == 2 )
    {
      ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)P + 12), P);
    }
  }
  return 1;
}

// ==================== 0x140002494: VmbusTlConnectComplete ====================
bool __fastcall VmbusTlConnectComplete(char *P, int *a2)
{
  int v2; // r14d
  KSPIN_LOCK *v3; // r13
  KIRQL v5; // di
  int v6; // r12d
  int v7; // r15d
  __int64 v8; // rbx
  bool v9; // bl
  void (__fastcall *v10)(_QWORD, _QWORD, char *, __int64 (__fastcall **)()); // rax
  int v11; // edx
  __int64 v12; // rax
  struct _KPROCESS *v13; // rcx
  unsigned int ProcessId; // eax
  __int64 v15; // rcx
  int v16; // r8d
  int v17; // r9d
  __int64 v18; // rax
  __int64 v19; // rax
  void (__fastcall *v20)(char *); // rax
  bool result; // al
  char v22; // [rsp+30h] [rbp-89h] BYREF
  bool v23; // [rsp+31h] [rbp-88h]
  int v24; // [rsp+34h] [rbp-85h] BYREF
  __int64 v25; // [rsp+38h] [rbp-81h] BYREF
  char *v26; // [rsp+40h] [rbp-79h] BYREF
  int *v27; // [rsp+48h] [rbp-71h]
  __int64 v28[16]; // [rsp+50h] [rbp-69h] BYREF

  v2 = *a2;
  v3 = (KSPIN_LOCK *)(P + 72);
  v27 = a2;
  v22 = 0;
  v24 = v2;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)P + 9);
  VmbusTlConnectCancelTimer(P);
  VmbusTlRemoveCancellable(*((_QWORD *)P + 14), P);
  v6 = *((_DWORD *)P + 129);
  v7 = *((_DWORD *)P + 258);
  v23 = (v6 & 0x200) == 0;
  *((_DWORD *)P + 129) = v6 | 0x200;
  KeReleaseSpinLock(v3, v5);
  if ( (v6 & 0x200) != 0 )
    goto LABEL_52;
  if ( (v6 & 0x30) != 0 )
  {
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(P + 16));
    v8 = *((_QWORD *)P + 119);
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 16));
    LOBYTE(v8) = KeAcquireSpinLockRaiseToDpc(v3);
    HvSocketUnPendConnectionLocked((__int64)P);
    KeReleaseSpinLock(v3, v8);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*((_QWORD *)P + 119) + 16LL));
    KeLeaveCriticalRegion();
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(P + 16));
    KeLeaveCriticalRegion();
  }
  if ( (*((_DWORD *)P + 129) & 2) != 0 )
  {
    if ( v2 >= 0 )
    {
      VmbusTlInboundConnectComplete(P, &v24);
      v2 = v24;
      v9 = v24 < 0;
      goto LABEL_14;
    }
  }
  else
  {
    if ( v2 >= 0 )
      VmbusTlCommonPrepareSuccessfulConnection((__int64)P);
    v10 = *((void (__fastcall **)(_QWORD, _QWORD, char *, __int64 (__fastcall **)()))P + 84);
    if ( v10 != nullptr )
    {
      v10(*((_QWORD *)P + 85), (unsigned int)v2, P, VmbusTlProviderConnectDispatch);
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)P + 14) + 1288LL), 1u);
      v2 = v24;
      if ( v24 == 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)P + 14) + 1292LL), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)P + 14) + 1316LL), 1u);
        v2 = 0;
      }
      VmbusTlEndpointClearPendingConnectRequest(P);
    }
  }
  v9 = v22;
LABEL_14:
  VmbusTlCommonConnectCompletion((__int64)P, v2);
  if ( v2 >= 0 )
  {
    if ( (unsigned int)dword_140014058 > 5 )
    {
      v13 = *((struct _KPROCESS **)P + 34);
      v28[4] = (__int64)"A Hyper-V socket connection has been established.";
      v28[5] = 50;
      ProcessId = (unsigned int)PsGetProcessId(v13);
      v28[9] = 16;
      v15 = ProcessId;
      v28[6] = (__int64)&v25;
      v28[8] = (__int64)(P + 140);
      v28[10] = (__int64)(P + 156);
      v28[12] = (__int64)&v26;
      LOBYTE(ProcessId) = (*((_DWORD *)P + 129) & 2) != 0;
      v25 = v15;
      v22 = ProcessId;
      v28[7] = 8;
      v28[14] = (__int64)&v22;
      v28[13] = 8;
      v28[11] = 16;
      v26 = P;
      v28[15] = 1;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_140014058, (int)&dword_140011F06, v16, v17, 8u, (__int64)v28);
    }
    goto LABEL_32;
  }
  if ( dword_140014058 != 0 )
    HvsocketTraceEndpointGuidError((unsigned int)"VmbusTlConnectComplete", 759, v2, (_DWORD)P, (__int64)(P + 140));
  if ( !v9 )
  {
    P[296] = 1;
    if ( (unsigned int)dword_140014058 <= 4 )
    {
LABEL_22:
      v12 = _InterlockedDecrement64((volatile signed __int64 *)P + 38);
      if ( v12 <= 0 )
      {
        if ( v12 != 0 )
          __fastfail(0xEu);
        if ( dword_140014058 != 0 )
          HvsocketTraceEndpointEvent("VmbusTlDereferenceEndpointInternal cleaning up the endpoint.", P, 9);
        VmbusTlQueueEndpointAction(P, P + 200, 9);
      }
      goto LABEL_32;
    }
    v11 = 773;
LABEL_21:
    HvsocketTraceReferenceCount(
      (unsigned int)"VmbusTlConnectComplete",
      v11,
      (_DWORD)P,
      *((_QWORD *)P + 38),
      (__int64)"Initial reference.");
    goto LABEL_22;
  }
  if ( P[296] == 0 )
  {
    P[296] = 1;
    if ( (unsigned int)dword_140014058 <= 4 )
      goto LABEL_22;
    v11 = 769;
    goto LABEL_21;
  }
LABEL_32:
  v7 = *((_DWORD *)P + 258);
  if ( (*((_DWORD *)P + 129) & 8) != 0 )
  {
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (unsigned int)"VmbusTlConnectComplete",
        800,
        (_DWORD)P,
        *((_QWORD *)P + 38),
        (__int64)"Pending setup connection.");
    v18 = _InterlockedDecrement64((volatile signed __int64 *)P + 38);
    if ( v18 <= 0 )
    {
      if ( v18 != 0 )
        __fastfail(0xEu);
      if ( dword_140014058 != 0 )
        HvsocketTraceEndpointEvent("VmbusTlDereferenceEndpointInternal cleaning up the endpoint.", P, 9);
      VmbusTlQueueEndpointAction(P, P + 200, 9);
    }
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (unsigned int)"VmbusTlConnectComplete",
        801,
        (_DWORD)P,
        *((_QWORD *)P + 1),
        (__int64)&Timeout);
    v19 = _InterlockedDecrement64((volatile signed __int64 *)P + 1);
    if ( v19 <= 0 )
    {
      if ( v19 != 0 )
        __fastfail(0xEu);
      v20 = *((void (__fastcall **)(char *))P + 10);
      if ( v20 != nullptr )
        v20(P);
      if ( *((_DWORD *)P + 22) == 1 )
      {
        ExFreePoolWithTag(P, 0x69706E56u);
      }
      else if ( *((_DWORD *)P + 22) == 2 )
      {
        ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)P + 12), P);
      }
    }
  }
LABEL_52:
  result = v23;
  *v27 = v7;
  return result;
}

// ==================== 0x1400029b4: VmbusTlConnectQueueTimer ====================
void __fastcall VmbusTlConnectQueueTimer(char *P)
{
  KIRQL v2; // bp
  volatile signed __int64 *v3; // rdi
  signed __int64 v4; // rax
  bool v5; // cc
  signed __int64 v6; // rax
  void (__fastcall *v7)(char *); // rax

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)P + 9);
  if ( (*((_DWORD *)P + 129) & 0x200) == 0 )
  {
    v3 = (volatile signed __int64 *)(P + 8);
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (unsigned int)"VmbusTlConnectQueueTimer",
        920,
        (_DWORD)P,
        *v3,
        (__int64)"Reference object");
    if ( _InterlockedIncrement64(v3) <= 1 )
      __fastfail(0xEu);
    if ( KeSetTimer((PKTIMER)(P + 336), *(LARGE_INTEGER *)(P + 176), (PKDPC)(P + 400)) != 0 )
    {
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount((unsigned int)"VmbusTlConnectQueueTimer", 925, (_DWORD)P, *v3, (__int64)&Timeout);
      v4 = _InterlockedExchangeAdd64(v3, 0xFFFFFFFFFFFFFFFFuLL);
      v5 = v4 <= 1;
      v6 = v4 - 1;
      if ( v5 )
      {
        if ( v6 != 0 )
          __fastfail(0xEu);
        v7 = *((void (__fastcall **)(char *))P + 10);
        if ( v7 != nullptr )
          v7(P);
        if ( *((_DWORD *)P + 22) == 1 )
        {
          ExFreePoolWithTag(P, 0x69706E56u);
        }
        else if ( *((_DWORD *)P + 22) == 2 )
        {
          ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)P + 12), P);
        }
      }
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)P + 9, v2);
}

// ==================== 0x140002b20: VmbusTlConnectTimeoutDpc ====================
void __fastcall VmbusTlConnectTimeoutDpc(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  signed __int64 v5; // rax
  bool v6; // cc
  signed __int64 v7; // rax
  void (__fastcall *v8)(PVOID); // rax

  VmbusTlAllocateAndQueueEndpointAction(DeferredContext, 8);
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (unsigned int)"VmbusTlConnectTimeoutDpc",
      841,
      (_DWORD)DeferredContext,
      *((_QWORD *)DeferredContext + 1),
      (__int64)&Timeout);
  v5 = _InterlockedExchangeAdd64((volatile signed __int64 *)DeferredContext + 1, 0xFFFFFFFFFFFFFFFFuLL);
  v6 = v5 <= 1;
  v7 = v5 - 1;
  if ( v6 )
  {
    if ( v7 != 0 )
      __fastfail(0xEu);
    v8 = *((void (__fastcall **)(PVOID))DeferredContext + 10);
    if ( v8 != nullptr )
      v8(DeferredContext);
    if ( *((_DWORD *)DeferredContext + 22) == 1 )
    {
      ExFreePoolWithTag(DeferredContext, 0x69706E56u);
    }
    else if ( *((_DWORD *)DeferredContext + 22) == 2 )
    {
      ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)DeferredContext + 12), DeferredContext);
    }
  }
}

// ==================== 0x140002be0: VmbusTlConnectionCloseEndpoint ====================
__int64 __fastcall VmbusTlConnectionCloseEndpoint(__int64 a1, __int64 a2)
{
  KIRQL v4; // bl

  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 112) + 1244LL));
  if ( (*(_DWORD *)(a1 + 528) & 3) == 0 || *(_WORD *)(a1 + 524) == 0 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 72));
    VmbusTlDisconnectAbort(a1);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 72), v4);
  }
  return VmbusTlCommonProviderCloseEndpoint(a1, a2);
}

// ==================== 0x140002c70: VmbusTlConnectionDestructor ====================
__int64 __fastcall VmbusTlConnectionDestructor(__int64 a1)
{
  __int64 v1; // rbx
  signed __int64 v3; // rax
  bool v4; // cc
  signed __int64 v5; // rax
  void (__fastcall *v6)(__int64); // rax
  __int64 v7; // rbx
  signed __int64 v8; // rax
  signed __int64 v9; // rax
  void (__fastcall *v10)(__int64); // rax
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 1024);
  *(_QWORD *)(a1 + 1024) = 0;
  if ( v1 != 0 )
  {
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (unsigned int)"VmbusTlConnectionDestructor",
        135,
        v1,
        *(_QWORD *)(v1 + 8),
        (__int64)&Timeout);
    v3 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v4 = v3 <= 1;
    v5 = v3 - 1;
    if ( v4 )
    {
      if ( v5 != 0 )
        __fastfail(0xEu);
      v6 = *(void (__fastcall **)(__int64))(v1 + 80);
      if ( v6 != nullptr )
        v6(v1);
      if ( *(_DWORD *)(v1 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v1, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v1 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v1 + 96), (PVOID)v1);
      }
    }
  }
  v7 = *(_QWORD *)(a1 + 1016);
  if ( v7 != 0 )
  {
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (unsigned int)"VmbusTlConnectionDestructor",
        140,
        *(_QWORD *)(a1 + 1016),
        *(_QWORD *)(v7 + 8),
        (__int64)&Timeout);
    v8 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v4 = v8 <= 1;
    v9 = v8 - 1;
    if ( v4 )
    {
      if ( v9 != 0 )
        __fastfail(0xEu);
      v10 = *(void (__fastcall **)(__int64))(v7 + 80);
      if ( v10 != nullptr )
        v10(v7);
      if ( *(_DWORD *)(v7 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v7, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v7 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v7 + 96), (PVOID)v7);
      }
    }
    *(_QWORD *)(a1 + 1016) = 0;
  }
  result = VmbusProviderContext;
  _InterlockedIncrement((volatile signed __int32 *)(VmbusProviderContext + 1220));
  return result;
}

// ==================== 0x140002df8: VmbusTlEndpointClearPendingConnectRequest ====================
void __fastcall VmbusTlEndpointClearPendingConnectRequest(char *P)
{
  volatile signed __int64 *v1; // rdi
  signed __int64 v3; // rax
  bool v4; // cc
  signed __int64 v5; // rax
  signed __int64 v6; // rax
  signed __int64 v7; // rax
  void (__fastcall *v8)(char *); // rax

  *((_QWORD *)P + 84) = 0;
  v1 = (volatile signed __int64 *)(P + 304);
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (unsigned int)"VmbusTlEndpointClearPendingConnectRequest",
      192,
      (_DWORD)P,
      *v1,
      (__int64)"Client outbound connect request");
  v3 = _InterlockedExchangeAdd64(v1, 0xFFFFFFFFFFFFFFFFuLL);
  v4 = v3 <= 1;
  v5 = v3 - 1;
  if ( v4 )
  {
    if ( v5 != 0 )
      __fastfail(0xEu);
    if ( dword_140014058 != 0 )
      HvsocketTraceEndpointEvent("VmbusTlDereferenceEndpointInternal cleaning up the endpoint.", P, 9);
    VmbusTlQueueEndpointAction(P, P + 200, 9);
  }
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (unsigned int)"VmbusTlEndpointClearPendingConnectRequest",
      193,
      (_DWORD)P,
      *((_QWORD *)P + 1),
      (__int64)&Timeout);
  v6 = _InterlockedExchangeAdd64((volatile signed __int64 *)P + 1, 0xFFFFFFFFFFFFFFFFuLL);
  v4 = v6 <= 1;
  v7 = v6 - 1;
  if ( v4 )
  {
    if ( v7 != 0 )
      __fastfail(0xEu);
    v8 = *((void (__fastcall **)(char *))P + 10);
    if ( v8 != nullptr )
      v8(P);
    if ( *((_DWORD *)P + 22) == 1 )
    {
      ExFreePoolWithTag(P, 0x69706E56u);
    }
    else if ( *((_DWORD *)P + 22) == 2 )
    {
      ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)P + 12), P);
    }
  }
}

// ==================== 0x140002f38: VmbusTlInboundConnectComplete ====================
__int64 __fastcall VmbusTlInboundConnectComplete(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  unsigned int v5; // ecx
  signed __int64 v6; // rax
  bool v7; // cc

  VmbusTlCommonPrepareSuccessfulConnection(a1);
  result = VmbusTlNotifyListenerAccept(*(_QWORD *)(a1 + 1024), a1);
  *a2 = result;
  if ( (int)result < 0 )
  {
    v5 = dword_140014058;
    if ( dword_140014058 != 0 )
    {
      HvsocketTraceEndpointError("VmbusTlInboundConnectComplete", 642, (unsigned int)result, a1);
      v5 = dword_140014058;
    }
    if ( v5 > 4 )
      HvsocketTraceReferenceCount(
        (unsigned int)"VmbusTlCommonRevertSuccessfulConnection",
        556,
        a1,
        *(_QWORD *)(a1 + 304),
        (__int64)"Connection reference.");
    v6 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 304), 0xFFFFFFFFFFFFFFFFuLL);
    v7 = v6 <= 1;
    result = v6 - 1;
    if ( v7 )
    {
      if ( result != 0 )
        __fastfail(0xEu);
      if ( dword_140014058 != 0 )
        HvsocketTraceEndpointEvent("VmbusTlDereferenceEndpointInternal cleaning up the endpoint.", a1, 9);
      return VmbusTlQueueEndpointAction(a1, a1 + 200, 9);
    }
  }
  return result;
}

// ==================== 0x140003024: VmbusTlSetupConnectionId ====================
__int64 __fastcall VmbusTlSetupConnectionId(UUID *a1)
{
  NTSTATUS v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  UUID Uuid; // [rsp+20h] [rbp-28h] BYREF

  Uuid = a1[29];
  if ( Uuid.Data1 != 0u
    || Uuid.Data2 != 0u
    || Uuid.Data3 != 0u
    || *(_QWORD *)Uuid.Data4 != 0
    || (v2 = ExUuidCreate(&Uuid), v3 = v2, v2 >= 0) )
  {
    v2 = VmbusTlSetEndpointId(a1, &Uuid);
    v3 = v2;
    if ( v2 < 0 && dword_140014058 != 0 )
    {
      v4 = 527;
      goto LABEL_9;
    }
  }
  else if ( dword_140014058 != 0 )
  {
    v4 = 519;
LABEL_9:
    HvsocketTraceEndpointError("VmbusTlSetupConnectionId", v4, (unsigned int)v2, a1);
  }
  return v3;
}

// ==================== 0x1400030e4: wil_details_FeatureReporting_RecordUsageInCache ====================
__int64 __fastcall wil_details_FeatureReporting_RecordUsageInCache(
        __int64 a1,
        volatile signed __int32 *a2,
        int a3,
        int a4)
{
  int v7; // r8d
  unsigned __int32 v8; // eax
  BOOL v9; // ecx
  unsigned __int32 v10; // ett
  int v11; // edx
  signed __int32 v12; // eax
  int v13; // ebx
  char v14; // r9
  signed __int32 v15; // r8d
  signed __int32 v16; // ett
  signed __int32 v17; // ecx
  BOOL v18; // edi
  unsigned int v19; // eax
  char v20; // r9
  int v21; // edx
  int v22; // r8d
  unsigned int v23; // edx
  unsigned int v24; // r8d
  bool v25; // zf
  signed __int32 v26; // eax
  signed __int32 v27; // ecx
  BOOL v28; // ebp
  unsigned int v29; // eax
  char v30; // di
  int v31; // r9d
  unsigned int v32; // r8d
  unsigned int v33; // r9d
  signed __int32 v34; // eax

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( a3 != 0 )
  {
    if ( a3 == 1 )
      goto LABEL_32;
    if ( a3 == 2 || a3 == 3 )
      goto LABEL_17;
    if ( a3 != 4 )
    {
      if ( a3 == 5 )
      {
LABEL_32:
        v17 = *a2;
        v18 = a3 == 5;
        do
        {
          *(_DWORD *)(a1 + 4) = 0;
          v19 = v17 | 1;
          v20 = v17;
          if ( ((v17 & 0x400000) != 0) != v18 )
          {
            if ( ((v19 >> 15) & 0x7F) != 0 )
            {
              *(_DWORD *)(a1 + 4) = (v19 >> 15) & 0x7F;
              v21 = 5;
              if ( a3 != 1 )
                v21 = 1;
              v19 = v17 & 0xFFC07FFE | 1;
              *(_DWORD *)(a1 + 8) = v21;
            }
            v22 = 0;
            if ( a3 == 5 )
              v22 = 0x400000;
            v19 = v19 & 0xFFBFFFFF | v22;
          }
          v23 = (v19 >> 15) & 0x7F;
          v24 = v23 + 1;
          if ( v23 + 1 > 0x7F || v24 < v23 )
          {
            v24 = 1;
            *(_DWORD *)(a1 + 8) = a3;
            *(_DWORD *)(a1 + 4) = v23;
          }
          v26 = _InterlockedCompareExchange(a2, v19 ^ (v19 ^ (v24 << 15)) & 0x3F8000, v17);
          v25 = v17 == v26;
          v17 = v26;
        }
        while ( !v25 );
        *(_DWORD *)a1 = (v20 & 1) == 0;
LABEL_58:
        *(_DWORD *)(a1 + 16) = 0;
        return a1;
      }
      if ( (unsigned int)(a3 - 6) >= 2 )
      {
        v7 = a3 - 320;
        if ( v7 >= 64 )
          goto LABEL_16;
        v8 = *((_DWORD *)a2 + 1);
        do
        {
          v9 = (v8 & 0x10) != 0 && ((v8 >> 5) & 0x3F) == v7;
          *(_DWORD *)(a1 + 16) = v9;
          v10 = v8;
          v8 = _InterlockedCompareExchange(
                 a2 + 1,
                 v8 ^ ((unsigned __int16)v8 ^ (unsigned __int16)(32 * v7)) & 0x7E0 | 0x10,
                 v8);
        }
        while ( v10 != v8 );
        if ( *(_DWORD *)(a1 + 16) == 0 )
        {
LABEL_16:
          *(_DWORD *)(a1 + 8) = a3;
          *(_DWORD *)(a1 + 4) = 1;
          *(_DWORD *)(a1 + 12) = a4;
        }
        return a1;
      }
LABEL_17:
      switch ( a3 )
      {
        case 2:
          v11 = 2;
          break;
        case 3:
          v11 = 8;
          break;
        case 6:
          v11 = 4;
          break;
        default:
          v11 = 16;
          break;
      }
      v12 = *a2;
      v13 = 1;
      do
      {
        v14 = v12;
        *(_DWORD *)(a1 + 16) = (v12 | v11) == v12;
        v15 = v12 | v11 | 1;
        if ( (v12 | v11) == v12 )
          v15 = v12 | v11;
        v16 = v12;
        v12 = _InterlockedCompareExchange(a2, v15, v12);
      }
      while ( v16 != v12 );
      if ( (v15 & 1) == 0 || (v14 & 1) != 0 )
        v13 = 0;
      *(_DWORD *)a1 = v13;
      return a1;
    }
  }
  v27 = *a2;
  v28 = a3 == 4;
  do
  {
    *(_DWORD *)(a1 + 4) = 0;
    v29 = v27 | 1;
    v30 = v27;
    if ( ((v27 & 0x4000) != 0) != v28 )
    {
      if ( ((v29 >> 5) & 0x1FF) != 0 )
      {
        *(_DWORD *)(a1 + 4) = (v29 >> 5) & 0x1FF;
        *(_DWORD *)(a1 + 8) = a3 == 0 ? 4 : 0;
        v29 = v27 & 0xFFFFC01E | 1;
      }
      v31 = 0;
      if ( a3 == 4 )
        v31 = 0x4000;
      v29 = v29 & 0xFFFFBFFF | v31;
    }
    v32 = (v29 >> 5) & 0x1FF;
    v33 = v32 + 1;
    if ( v32 + 1 > 0x1FF || v33 < v32 )
    {
      LOWORD(v33) = 1;
      *(_DWORD *)(a1 + 8) = a3;
      *(_DWORD *)(a1 + 4) = v32;
    }
    v34 = _InterlockedCompareExchange(a2, v29 ^ ((unsigned __int16)v29 ^ (unsigned __int16)(32 * v33)) & 0x3FE0, v27);
    v25 = v27 == v34;
    v27 = v34;
  }
  while ( !v25 );
  *(_DWORD *)a1 = (v30 & 1) == 0;
  goto LABEL_58;
}

// ==================== 0x1400033d8: wil_details_FeatureReporting_ReportUsageToService ====================
__int64 (__fastcall *__fastcall wil_details_FeatureReporting_ReportUsageToService(
        __int64 a1,
        __int64 a2,
        int a3))(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD)
{
  unsigned int v3; // ebx
  __int64 v5; // r8
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  int v7; // [rsp+70h] [rbp+18h] BYREF

  v7 = a3;
  v3 = a2 & 1;
  if ( a3 != 0 )
  {
    switch ( a3 )
    {
      case 1:
        v5 = 4 * (unsigned int)!(a2 & 1);
        goto LABEL_17;
      case 2:
        v5 = 4 * (unsigned int)!(a2 & 1) + 1;
        goto LABEL_17;
      case 3:
        v5 = 4 * (unsigned int)!(a2 & 1) + 2;
        goto LABEL_17;
      case 4:
        v5 = 4 * (unsigned int)!(a2 & 1) + 3;
        goto LABEL_17;
      case 5:
        v5 = 2 * (unsigned int)!(a2 & 1) + 8;
        goto LABEL_17;
      case 6:
        v5 = 2 * (unsigned int)!(a2 & 1) + 9;
        goto LABEL_17;
      default:
        break;
    }
    if ( (unsigned __int8)(a3 - 100) <= 0x31u )
    {
      v5 = (unsigned __int8)(a3 - 100) + ((a2 & 1) != 0 ? 100 : 150);
      goto LABEL_17;
    }
  }
  v5 = 255;
LABEL_17:
  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil_details_FeatureReporting_ReportUsageToServiceDirect(
                                                                                                     a1,
                                                                                                     a2,
                                                                                                     v5);
  if ( (_DWORD)result != 0 )
  {
    result = g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook != nullptr )
      return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))g_wil_details_pfnFeatureLoggingHook(*(unsigned int *)(a1 + 24), *(_QWORD *)(a1 + 16), 0, v3, &v7, 0, 0, 1);
  }
  return result;
}

// ==================== 0x140003500: wil_details_FeatureReporting_ReportUsageToServiceDirect ====================
__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, unsigned int a3)
{
  __int16 v3; // bx
  __int64 v6; // rax
  unsigned int v7; // edi
  int v9; // [rsp+30h] [rbp-68h] BYREF
  int v10; // [rsp+34h] [rbp-64h]
  _BYTE v11[24]; // [rsp+38h] [rbp-60h] BYREF
  __int128 v12; // [rsp+50h] [rbp-48h] BYREF
  __int64 v13; // [rsp+60h] [rbp-38h]

  v3 = a2;
  v6 = wil_details_FeatureReporting_RecordUsageInCache(
         (__int64)v11,
         *(volatile signed __int32 **)(a1 + 8),
         a3,
         SHIDWORD(a2));
  v7 = 0;
  v12 = *(_OWORD *)v6;
  v13 = *(_QWORD *)(v6 + 16);
  if ( g_wil_details_recordFeatureUsage != nullptr )
    g_wil_details_recordFeatureUsage(*(unsigned int *)(a1 + 24), a3, 1, *(_QWORD *)(a1 + 8), &v12);
  if ( (v3 & 0x400) != 0 && a3 != 254 )
  {
    v9 = *(_DWORD *)(a1 + 24);
    v10 = (unsigned __int16)a3;
    if ( (v3 & 0x800) != 0 )
      HIWORD(v10) |= 1u;
    RtlNotifyFeatureUsage(&v9);
  }
  LOBYTE(v7) = (_DWORD)v13 == 0;
  return v7;
}

// ==================== 0x1400035f0: wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r15
  signed __int32 v4; // ebx
  char v5; // cl
  BOOL v6; // r14d
  bool v7; // cf
  bool v8; // zf
  __int64 v9; // rcx
  int v10; // edi
  int v11; // edx
  int v12; // edx
  int v13; // ecx
  BOOL v14; // eax
  int v15; // ecx
  int v16; // eax
  int v17; // edi
  int v18; // r8d
  int v19; // esi
  int v20; // eax
  int v21; // r13d
  unsigned int ***v22; // r15
  BOOL v23; // edi
  unsigned int **v24; // rcx
  char v25; // al
  int v26; // eax
  unsigned int v27; // esi
  signed __int32 v28; // eax
  char i; // cl
  signed __int32 v30; // edi
  signed __int32 v31; // eax
  unsigned int v33; // [rsp+20h] [rbp-60h]
  __int64 v34; // [rsp+28h] [rbp-58h]
  __int64 v35; // [rsp+30h] [rbp-50h]
  __int64 v38; // [rsp+48h] [rbp-38h] BYREF
  __int128 v39; // [rsp+50h] [rbp-30h]
  __int64 v40; // [rsp+60h] [rbp-20h]
  __int64 v41; // [rsp+68h] [rbp-18h] BYREF
  int v42; // [rsp+70h] [rbp-10h]

  v33 = 0;
  v3 = a3;
  v4 = a2;
  HIDWORD(v34) = HIDWORD(a2);
  if ( g_wil_details_ensureSubscribedToFeatureConfigurationChanges != nullptr )
    v33 = g_wil_details_ensureSubscribedToFeatureConfigurationChanges();
  v5 = *(_BYTE *)(v3 + 28) - 2;
  v39 = 0;
  v6 = true;
  v7 = v5 == 0;
  v8 = v5 == 1;
  v9 = *(unsigned int *)(v3 + 24);
  v38 = 0;
  v10 = 0;
  v40 = 0;
  v41 = 0;
  v42 = 0;
  v11 = RtlQueryFeatureConfiguration(v9, !v7 && !v8, &v38, &v41);
  if ( v11 != 0 )
  {
    v13 = 0;
    v14 = false;
    v8 = v11 == 279;
    v12 = v39;
    if ( v8 )
    {
      v10 = 1;
      v15 = ((v41 & 0x8000000000LL) != 0) << 10;
      goto LABEL_9;
    }
  }
  else
  {
    v10 = 1;
    v12 = (HIDWORD(v41) >> 4) & 3;
    v13 = (v41 & 0x8000000000LL) != 0;
    LODWORD(v39) = v12;
    v14 = (v41 & 0x4000000000LL) != 0;
  }
  v15 = v13 << 10;
  if ( v14 )
  {
    v16 = 2048;
    goto LABEL_10;
  }
LABEL_9:
  v16 = 0;
LABEL_10:
  v17 = -v10;
  v18 = v16 | v15 | (((unsigned __int8)v12 & (unsigned __int8)-(v17 != 0) & 3) << 7);
  if ( ((unsigned __int8)v12 & (unsigned __int8)-(v17 != 0) & 3) != 0 )
  {
    v20 = 0;
    if ( v12 == 2 )
      v20 = 64;
    v19 = v20 | v18;
  }
  else
  {
    v19 = v18 | (*(_BYTE *)(v3 + 31) != 0 ? 0x40 : 0);
  }
  if ( (v19 & 0xC00) == 0xC00 )
  {
    v21 = 1;
  }
  else
  {
    v21 = 0;
    if ( (v19 & 0x40) == 0 )
      goto LABEL_36;
  }
  v22 = *(unsigned int ****)(v3 + 32);
  v23 = true;
  if ( v22 != nullptr )
  {
    while ( 1 )
    {
      v24 = *v22;
      if ( *v22 == nullptr )
        break;
      if ( *((_BYTE *)v24 + 30) != 0 || *((_BYTE *)v24 + 29) != 0 )
      {
        if ( *((_BYTE *)v24 + 31) == 0 )
        {
          v23 = false;
          break;
        }
        v23 = true;
        ++v22;
      }
      else
      {
        v35 = **v24;
        if ( (v35 & 2) != 0 )
          v25 = **v24;
        else
          v25 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*v24, v35, v24);
        v23 = (v25 & 1) != 0;
        ++v22;
        if ( (v25 & 1) == 0 )
          break;
      }
    }
  }
  v3 = a3;
  if ( v21 != 0 && !v23 )
    v19 &= ~0x400u;
  if ( (v19 & 0x40) != 0 && v23 )
  {
    v26 = 1;
    goto LABEL_37;
  }
LABEL_36:
  v26 = 0;
LABEL_37:
  v27 = v26 | v19 & 0xFFFFFFFE;
  if ( *(_BYTE *)(v3 + 28) == 0 )
    v6 = v33 != 0;
  v28 = v4;
  for ( i = v4; ; i = v28 )
  {
    LODWORD(v34) = v28;
    v30 = v28;
    if ( v6 )
    {
      LODWORD(v34) = v28;
      if ( (i & 2) == 0 )
      {
        v30 = v28 ^ (v28 ^ v27) & 0x9C1 | 0x40002;
        LODWORD(v34) = v30;
      }
    }
    v31 = v30;
    if ( (v4 & 4) == 0 )
    {
      v30 = v30 ^ ((unsigned __int16)v30 ^ (unsigned __int16)v27) & 0x400 | 4;
      LODWORD(v34) = v31 ^ ((unsigned __int16)v31 ^ (unsigned __int16)v27) & 0x400 | 4;
    }
    v28 = _InterlockedCompareExchange(a1, v30, v4);
    if ( v4 == v28 )
      break;
    v4 = v28;
  }
  if ( (v4 & 4) == 0 && g_wil_details_subscribeFeatureStateCacheToConfigurationChanges != nullptr )
    g_wil_details_subscribeFeatureStateCacheToConfigurationChanges(a1, *(unsigned __int8 *)(a3 + 28), v33);
  if ( !v6 )
    LODWORD(v34) = v30 ^ (v27 ^ v30) & 0x9C1;
  return v34;
}

// ==================== 0x1400038a8: wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath ====================
void __fastcall wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(char a1, int a2, __int64 a3)
{
  volatile signed __int32 *v3; // r9
  unsigned int v5; // r10d
  signed __int32 v6; // eax
  signed __int32 v7; // r8d
  volatile signed __int32 v8; // edx
  int v9; // ecx

  v3 = *(volatile signed __int32 **)a3;
  if ( a2 != 3 )
  {
    if ( a2 != 4 )
      return;
    v5 = 32;
  }
  else
  {
    v5 = 16;
  }
  if ( *(_BYTE *)(a3 + 30) != 0 || *(_BYTE *)(a3 + 29) != 0 )
  {
    _InterlockedOr(v3, v5);
  }
  else
  {
    v6 = *v3;
    v7 = *v3;
    v8 = *v3;
    if ( (*v3 & 2) != 0 )
    {
      v9 = a1 & 1;
      do
      {
        if ( (v8 & 1) != v9 )
          break;
        v6 = _InterlockedCompareExchange(v3, v6 | v5, v7);
        if ( v7 == v6 )
          break;
        v7 = v6;
        LOBYTE(v8) = v6;
      }
      while ( (v6 & 2) != 0 );
    }
  }
}

// ==================== 0x14000390c: wil_details_IsEnabledFallback ====================
__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, int a2, volatile signed __int32 **a3)
{
  char v5; // bl
  __int64 v6; // rdi

  v5 = a1;
  if ( (a1 & 2) != 0 )
  {
    v6 = (unsigned int)a1;
  }
  else
  {
    v6 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1, (__int64)a3);
    v5 = v6;
  }
  if ( a2 != 0 )
  {
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, v6, a2);
    if ( (unsigned int)(a2 - 3) <= 1 )
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
  }
  return v5 & 1;
}

// ==================== 0x1400039a0: VmbusTlIsContainerPartition ====================
char __fastcall VmbusTlIsContainerPartition(__int64 a1)
{
  char v1; // dl

  v1 = 0;
  if ( (*(_QWORD *)(a1 + 296) != 0x4F790D3590DB8B89LL || *(_QWORD *)(a1 + 304) != 0xCDB7C80AEA49E98CuLL)
    && *(_BYTE *)(a1 + 312) == 0 )
  {
    return 1;
  }
  return v1;
}

// ==================== 0x1400039d8: Feature_Servicing_HvSocketIndicationsRace__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_Servicing_HvSocketIndicationsRace__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_HvSocketIndicationsRace__private_featureState & 0x10) != 0 )
    return Feature_Servicing_HvSocketIndicationsRace__private_featureState & 1;
  else
    return Feature_Servicing_HvSocketIndicationsRace__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_HvSocketIndicationsRace__private_featureState,
             3);
}

// ==================== 0x140003a10: Feature_Servicing_HvSocketIndicationsRace__private_IsEnabledFallback ====================
__int64 __fastcall Feature_Servicing_HvSocketIndicationsRace__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_Servicing_HvSocketIndicationsRace__private_descriptor);
}

// ==================== 0x140003a2c: VmbusTlDecrementIndicationCount ====================
__int64 __fastcall VmbusTlDecrementIndicationCount(__int64 a1, _QWORD *a2)
{
  int v3; // ecx
  bool v4; // zf
  int v5; // eax

  v3 = 0;
  while ( a2 != nullptr )
  {
    a2 = (_QWORD *)*a2;
    ++v3;
  }
  v4 = *(_DWORD *)(a1 + 944) == v3;
  *(_DWORD *)(a1 + 944) -= v3;
  if ( v4 )
  {
    v5 = *(_DWORD *)(a1 + 528);
    if ( (v5 & 0x200) != 0 && (v5 & 0x400) == 0 )
    {
      *(_DWORD *)(a1 + 528) = v5 | 0x400;
      VmbusTlQueueEndpointAction(a1, a1 + 1040, 7);
    }
  }
  return *(unsigned int *)(a1 + 944);
}

// ==================== 0x140003a94: VmbusTlDeliverDataIndications ====================
void __fastcall VmbusTlDeliverDataIndications(__int64 a1, char a2)
{
  signed __int32 v4; // ett
  __int64 v5; // r15
  _DWORD *v6; // r13
  int v7; // ebx
  KIRQL v8; // al
  char v9; // di
  __int64 *v10; // r12
  KIRQL v11; // al
  int v12; // edi
  __int128 v13; // xmm1
  _QWORD *v14; // r13
  __int64 v15; // rax
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  _QWORD *v22; // rdi
  _QWORD *v23; // r12
  int v24; // eax
  int v25; // eax
  KIRQL v26; // r8
  __int64 v27; // rdx
  _QWORD *v28; // rcx
  __int64 v29; // rdx
  _QWORD *v30; // rax
  __int64 *v31; // rcx
  __int64 **v32; // rax
  int v33; // edi
  KIRQL v34; // r15
  bool v35; // r12
  KIRQL v36; // al
  char v37; // bl
  KIRQL v38; // al
  signed __int32 v39[8]; // [rsp+0h] [rbp-F8h] BYREF
  _DWORD *v40; // [rsp+20h] [rbp-D8h]
  __int64 v41; // [rsp+28h] [rbp-D0h]
  _QWORD v42[24]; // [rsp+30h] [rbp-C8h] BYREF
  char v43; // [rsp+118h] [rbp+20h]

  memset(v42, 0, 0x88u);
  if ( KeGetCurrentIrql() < 2u )
  {
    v5 = 0;
    if ( a2 != 0 )
    {
      *(_OWORD *)(a1 + 1160) = 0;
      *(_OWORD *)(a1 + 1176) = 0;
      *(_OWORD *)(a1 + 1192) = 0;
      *(_QWORD *)(a1 + 1208) = 0;
      _InterlockedOr(v39, 0);
      *(_DWORD *)(a1 + 860) &= ~0x80000000;
    }
    v6 = (_DWORD *)(a1 + 852);
    while ( 1 )
    {
      v40 = v6;
      v7 = 0;
      v43 = 0;
      v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 824));
      if ( *(_BYTE *)(a1 + 856) != 0 || (unsigned int)(*v6 - 1) <= 1 )
      {
        v9 = 0;
      }
      else
      {
        v9 = 1;
        *(_BYTE *)(a1 + 856) = 1;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 824), v8);
      if ( v9 == 0 )
        return;
      v10 = (__int64 *)(a1 + 832);
      do
      {
        v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 824));
        v12 = *v6;
        if ( (__int64 *)*v10 != v10 )
          v5 = *v10 - 40;
        v41 = *(_QWORD *)(a1 + 864);
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 824), v11);
        if ( v5 == 0 )
          break;
        v13 = *(_OWORD *)(v5 + 16);
        v14 = nullptr;
        *(_OWORD *)v42 = *(_OWORD *)v5;
        v15 = *(_QWORD *)(v5 + 128);
        v16 = *(_OWORD *)(v5 + 32);
        *(_OWORD *)&v42[2] = v13;
        v17 = *(_OWORD *)(v5 + 48);
        *(_OWORD *)&v42[4] = v16;
        v18 = *(_OWORD *)(v5 + 64);
        *(_OWORD *)&v42[6] = v17;
        v19 = *(_OWORD *)(v5 + 80);
        *(_OWORD *)&v42[8] = v18;
        v20 = *(_OWORD *)(v5 + 96);
        *(_OWORD *)&v42[10] = v19;
        v21 = *(_OWORD *)(v5 + 112);
        *(_OWORD *)&v42[12] = v20;
        *(_OWORD *)&v42[14] = v21;
        v42[16] = v15;
        if ( v12 != 0 )
        {
          v22 = (_QWORD *)v5;
          v23 = nullptr;
          do
          {
            v24 = VmbusTlFulfillReceiveRequest(a1, v22);
            v7 = v24;
            if ( v22[3] != 0 )
              break;
            v23 = v22;
            v22 = (_QWORD *)*v22;
            if ( v24 == -1073741300 )
              break;
          }
          while ( v22 != nullptr );
          v14 = (_QWORD *)v5;
          if ( v23 != nullptr )
          {
            *v23 = 0;
            VmbusTlpReleaseIndicationList(a1, v5, 0);
            v14 = v22;
          }
          if ( v22 != nullptr )
          {
            if ( v7 == -1073741300 )
            {
              VmbusTlpReleaseIndicationList(a1, v22, 0);
              v14 = nullptr;
            }
            else
            {
              v25 = VmbusTlIndicateDataToClient(a1, v22);
              v7 = v25;
              if ( v25 < 0 )
              {
                if ( dword_140014058 != 0 )
                  HvsocketTraceEndpointError("VmbusTlDeliverSingleDataIndicationList", 690, (unsigned int)v25, a1);
              }
              else
              {
                v14 = nullptr;
                v7 = 0;
              }
            }
          }
          else if ( v7 != -1073741300 )
          {
            v7 = 0;
          }
          v10 = (__int64 *)(a1 + 832);
        }
        else
        {
          VmbusTlpReleaseIndicationList(a1, v5, 0);
          v7 = 0;
        }
        v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 824));
        v27 = *v10 - 40;
        if ( v27 == v5 && *(_QWORD *)(v27 + 56) == v42[7] )
        {
          v28 = (_QWORD *)(v5 + 40);
          v29 = *(_QWORD *)(v5 + 40);
          if ( *(_QWORD *)(v29 + 8) != v5 + 40 || (_QWORD *)*(v30 = *(_QWORD **)(v5 + 48)) != v28 )
LABEL_70:
            __fastfail(3u);
          *v30 = v29;
          *(_QWORD *)(v29 + 8) = v30;
          *(_QWORD *)(v5 + 48) = v5 + 40;
          *v28 = v28;
        }
        v5 = 0;
        if ( v14 != nullptr )
        {
          v31 = (__int64 *)*v10;
          v32 = (__int64 **)(v14 + 5);
          if ( *(__int64 **)(*v10 + 8) != v10 )
            goto LABEL_70;
          *v32 = v31;
          v14[6] = v10;
          v31[1] = (__int64)v32;
          *v10 = (__int64)v32;
        }
        v6 = v40;
        v33 = *v40;
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 824), v26);
      }
      while ( v7 >= 0 || v33 == 0 );
      v34 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 824));
      *(_BYTE *)(a1 + 856) = 0;
      if ( v7 == -1073741285 )
      {
        if ( v41 > *(_QWORD *)(a1 + 864) )
        {
          v7 = 0;
LABEL_48:
          v35 = *(_QWORD *)(a1 + 832) != a1 + 832;
          goto LABEL_58;
        }
      }
      else if ( v7 >= 0 )
      {
        goto LABEL_48;
      }
      if ( dword_140014058 != 0 )
        HvsocketTraceEndpointError("VmbusTlDeliverDataIndications", 922, (unsigned int)v7, a1);
      if ( *(_DWORD *)(a1 + 852) == 3 )
      {
        if ( v7 == -1073741300 )
        {
          *(_DWORD *)(a1 + 852) = 0;
          goto LABEL_48;
        }
        *(_DWORD *)(a1 + 852) = 2;
        v43 = 1;
      }
      else if ( (unsigned int)Feature_Servicing_HvSocketIndicationsRace__private_IsEnabledDeviceUsageNoInline() != 0
             && *(_DWORD *)(a1 + 852) == 0 )
      {
        goto LABEL_48;
      }
      v35 = false;
LABEL_58:
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 824), v34);
      v5 = 0;
      if ( v43 == 0 || v7 == -1073741300 )
      {
        if ( !v35 )
        {
          if ( v7 == -1073741300 )
            VmbusTlCommonOppositeEndpointDisconnectRequest(a1);
          return;
        }
      }
      else
      {
        v36 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 928));
        v37 = v35;
        if ( *(_QWORD *)(a1 + 912) != a1 + 912 )
          v37 = 1;
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 928), v36);
        if ( v37 == 0 )
          return;
        v38 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 824));
        if ( *(_DWORD *)(a1 + 852) == 2 )
          *(_DWORD *)(a1 + 852) = 3;
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 824), v38);
      }
    }
  }
  v4 = *(_DWORD *)(a1 + 860) & 0x7FFFFFFF;
  if ( v4 == _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 860), (v4 + 1) | 0x80000000, v4) )
    VmbusTlQueueEndpointAction(a1, a1 + 1160, 1);
}

// ==================== 0x140003f74: VmbusTlFulfillReceiveRequest ====================
__int64 __fastcall VmbusTlFulfillReceiveRequest(__int64 a1, __int64 a2)
{
  int v4; // ebx
  _QWORD *v5; // r15
  __int64 v6; // r8
  bool v7; // r13
  _QWORD *v8; // rsi
  unsigned int v9; // r12d
  __int64 v10; // r8
  unsigned int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  _QWORD v16[2]; // [rsp+30h] [rbp-10h] BYREF
  KIRQL NewIrql; // [rsp+80h] [rbp+40h]
  int v18; // [rsp+88h] [rbp+48h]

  v16[1] = v16;
  v16[0] = v16;
  if ( *(_QWORD *)(a2 + 24) != 0 )
  {
    v4 = -1073741807;
    v18 = -1073741807;
  }
  else
  {
    v4 = -1073741300;
    v18 = -1073741300;
    if ( dword_140014058 != 0 )
      HvsocketTraceEndpointError("VmbusTlFulfillReceiveRequest", 419, 3221225996LL, a1);
  }
  v5 = (_QWORD *)(a1 + 912);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 928));
  v7 = *(_QWORD *)a2 == 0;
  while ( 1 )
  {
    v8 = (_QWORD *)*v5;
    if ( (_QWORD *)*v5 == v5 )
      break;
    if ( v4 == -1073741300 )
    {
      LOBYTE(v6) = v7;
      v8[9] = 0;
      VmbusTlpDeferReceiveCompletionList(v8 - 13, v16, v6);
    }
    else
    {
      if ( *(_QWORD *)(a2 + 24) >= v8[9] )
        v9 = *((_DWORD *)v8 + 18);
      else
        v9 = *(_DWORD *)(a2 + 24);
      VmbusTlReadWriteChainedMdl(*(_QWORD *)(a2 + 8), *(_DWORD *)(a2 + 16), v8[7], *((_DWORD *)v8 + 16), v9, 3);
      *(_DWORD *)(a2 + 16) += v9;
      *(_QWORD *)(a2 + 64) += v9;
      *(_QWORD *)(a2 + 24) -= v9;
      *((_DWORD *)v8 + 16) += v9;
      v8[9] -= v9;
      v8[10] += v9;
      if ( dword_140014058 != 0 )
        HvsocketTraceEndpointUlongMessage("Endpoint read received bytes.", a1, v9);
      LOBYTE(v10) = v7;
      VmbusTlpDeferReceiveCompletionList(v8 - 13, v16, v10);
      if ( *(_QWORD *)(a2 + 24) == 0 )
        break;
    }
  }
  v11 = v18;
  if ( (_QWORD *)*v5 != v5 && v18 != -1073741300 )
    v11 = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 928), NewIrql);
  v12 = v16[0];
  v13 = *(_QWORD *)v16[0];
  if ( *(_QWORD **)(v16[0] + 8LL) != v16 )
LABEL_22:
    __fastfail(3u);
  v14 = v16[0];
  while ( 1 )
  {
    if ( *(_QWORD *)(v13 + 8) != v14 )
      goto LABEL_22;
    v16[0] = v13;
    *(_QWORD *)(v13 + 8) = v16;
    if ( (_QWORD *)v12 == v16 )
      return v11;
    *(_QWORD *)(v12 + 8) = v12;
    *(_QWORD *)v12 = v12;
    IofCompleteRequest(*(PIRP *)(v12 + 120), 0);
    v12 = v16[0];
    v14 = v16[0];
    v13 = *(_QWORD *)v16[0];
    if ( *(_QWORD **)(v16[0] + 8LL) != v16 )
      goto LABEL_22;
  }
}

// ==================== 0x14000416c: VmbusTlIndicateDataToClient ====================
__int64 __fastcall VmbusTlIndicateDataToClient(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebp
  _QWORD *v3; // rax
  int v5; // ebx
  _QWORD *v6; // rax
  KSPIN_LOCK *v7; // r14
  int v8; // eax
  KIRQL v9; // al
  __int64 v10; // r15
  KIRQL v11; // al
  int v12; // ebx
  unsigned int v13; // ebx
  __int64 v14; // r8
  KIRQL v15; // al
  __int128 v17; // [rsp+20h] [rbp-58h] BYREF
  _QWORD *v18; // [rsp+30h] [rbp-48h]
  __int64 v19; // [rsp+38h] [rbp-40h]
  __int128 v20; // [rsp+40h] [rbp-38h]
  __int64 v21; // [rsp+50h] [rbp-28h]

  v2 = 0;
  DWORD1(v17) = 0;
  v3 = a2;
  if ( a2 != nullptr )
  {
    do
    {
      v2 += *((_DWORD *)v3 + 6);
      v3 = (_QWORD *)*v3;
    }
    while ( v3 != nullptr );
    v5 = 0;
    v6 = a2;
    do
    {
      v6 = (_QWORD *)*v6;
      ++v5;
    }
    while ( v6 != nullptr );
  }
  else
  {
    v5 = 0;
  }
  v7 = (KSPIN_LOCK *)(a1 + 824);
  v21 = 0;
  v8 = *(_DWORD *)(a1 + 848);
  v18 = a2;
  v17 = 0;
  LODWORD(v17) = v8;
  v19 = v2;
  v20 = 0;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 824));
  v10 = v5;
  *(_QWORD *)(a1 + 864) += v5;
  KeReleaseSpinLock(v7, v9);
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 72));
  v12 = *(_DWORD *)(a1 + 1000);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 72), v11);
  if ( v12 != 1 )
  {
    v13 = 0xC000021B;
    if ( dword_140014058 == 0 )
    {
LABEL_16:
      v15 = KeAcquireSpinLockRaiseToDpc(v7);
      *(_QWORD *)(a1 + 864) -= v10;
      KeReleaseSpinLock(v7, v15);
      return v13;
    }
    HvsocketTraceEndpointError("VmbusTlIndicateDataToClient", 550, 3221226011LL, a1);
LABEL_13:
    if ( dword_140014058 != 0 )
    {
      HvsocketTraceEndpointError("VmbusTlIndicateDataToClient", 570, v13, a1);
      if ( dword_140014058 != 0 )
        HvsocketTraceEndpointUlongMessage("Data rejected by AFD.", a1, v2);
    }
    goto LABEL_16;
  }
  v13 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)(a1 + 992) + 16LL))(*(_QWORD *)(a1 + 1008), &v17);
  if ( (v13 & 0x80000000) != 0 )
    goto LABEL_13;
  if ( v18 != nullptr )
  {
    LOBYTE(v14) = 1;
    VmbusTlpReleaseIndicationList(a1, v18, v14);
  }
  return v13;
}

// ==================== 0x14000432c: VmbusTlQueueAndDeliverData ====================
__int64 __fastcall VmbusTlQueueAndDeliverData(__int64 a1, _QWORD *a2)
{
  char v2; // bl
  signed __int64 v5; // r8
  _QWORD *i; // rcx
  KIRQL v7; // al
  int v8; // edx
  _QWORD *j; // rcx
  KIRQL v10; // al
  _QWORD *v11; // r8
  _QWORD *v12; // rcx
  KIRQL v13; // bl
  unsigned int v14; // ebx

  v2 = 1;
  v5 = _InterlockedIncrement64((volatile signed __int64 *)(a1 + 872));
  for ( i = a2; i != nullptr; i = (_QWORD *)*i )
  {
    i[8] = 0;
    i[6] = i + 5;
    i[5] = i + 5;
    i[7] = v5;
    i[4] = a1;
    *((_BYTE *)i + 128) = 0;
  }
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 72));
  v8 = 0;
  for ( j = a2; j != nullptr; ++v8 )
    j = (_QWORD *)*j;
  *(_DWORD *)(a1 + 944) += v8;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 72), v7);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 824));
  if ( *(_DWORD *)(a1 + 852) != 0 )
  {
    v11 = *(_QWORD **)(a1 + 840);
    v12 = a2 + 5;
    if ( *v11 != a1 + 832 )
      __fastfail(3u);
    *v12 = a1 + 832;
    v2 = 0;
    a2[6] = v11;
    *v11 = v12;
    *(_QWORD *)(a1 + 840) = v12;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 824), v10);
  if ( v2 != 0 )
  {
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 72));
    VmbusTlDecrementIndicationCount(a1, a2);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 72), v13);
    v14 = 0xC000021B;
    if ( dword_140014058 != 0 )
    {
      HvsocketTraceEndpointError("VmbusTlQueueData", 1094, 3221226011LL, a1);
      if ( dword_140014058 != 0 )
        HvsocketTraceEndpointError("VmbusTlQueueAndDeliverData", 1026, 3221226011LL, a1);
    }
  }
  else
  {
    v14 = 0;
    VmbusTlDeliverDataIndications(a1, 0);
  }
  return v14;
}

// ==================== 0x1400044d4: VmbusTlReadWriteChainedMdl ====================
__int64 __fastcall VmbusTlReadWriteChainedMdl(
        __int64 *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        int a6)
{
  unsigned int v7; // r14d
  int v8; // edx
  unsigned int v9; // r11d
  unsigned int v12; // ebp
  char *v13; // r10
  char *v14; // rax
  unsigned int v15; // r9d
  unsigned int v16; // edi
  int v17; // eax
  unsigned int v18; // esi
  char *v20; // rdx
  char *v21; // rcx

  v7 = 0;
  v8 = a5;
  v9 = a4;
  v12 = a4;
  if ( a2 + a5 == 0 )
    return 0;
  while ( v7 + *((_DWORD *)a1 + 10) < a2 )
  {
LABEL_21:
    v7 += *((_DWORD *)a1 + 10);
    a1 = (__int64 *)*a1;
    if ( v7 >= a2 + a5 )
      return 0;
  }
  if ( (*((_BYTE *)a1 + 10) & 5) != 0 )
  {
    v13 = (char *)a1[3];
  }
  else
  {
    v14 = (char *)MmMapLockedPagesSpecifyCache((PMDL)a1, 0, MmCached, nullptr, 0, ExDefaultMdlProtection | 0x40000010u);
    v9 = a4;
    v13 = v14;
    v8 = a5;
  }
  if ( v13 != nullptr )
  {
    v15 = v7 < a2 ? a2 - v7 : 0;
    v16 = v8 + v9 - v12;
    if ( v16 >= *((_DWORD *)a1 + 10) - v15 )
      v16 = *((_DWORD *)a1 + 10) - v15;
    switch ( a6 )
    {
      case 1:
        v20 = &v13[v15];
        v21 = (char *)(a3 + v12);
        break;
      case 2:
        v20 = (char *)(a3 + v12);
        v21 = &v13[v15];
        break;
      case 3:
        v17 = VmbusTlReadWriteChainedMdl(a3, v12, (_DWORD)v13, v15, v16, 2);
        v18 = v17;
        if ( v17 < 0 )
        {
          if ( dword_140014058 != 0 )
            HvsocketTraceError("VmbusTlReadWriteChainedMdl", 145, (unsigned int)v17, "Failed to readwrite the MDL.");
          return v18;
        }
LABEL_19:
        v9 = a4;
        v8 = a5;
      default:
        v12 += v16;
        goto LABEL_21;
    }
    memmove(v21, v20, v16);
    goto LABEL_19;
  }
  if ( dword_140014058 != 0 )
    HvsocketTraceError("VmbusTlReadWriteChainedMdl", 99, 3221225626LL, "No MDL address.");
  return 3221225626LL;
}

// ==================== 0x140004688: VmbusTlpActivateDeliveryQueue ====================
void __fastcall VmbusTlpActivateDeliveryQueue(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // al
  int v6; // ecx
  char v7; // di

  v2 = (KSPIN_LOCK *)(a1 + 824);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 824));
  v6 = *(_DWORD *)(a1 + 852);
  v7 = 1;
  if ( (unsigned int)(v6 - 2) <= 1 || a2 != 0 && v6 == 1 )
    *(_DWORD *)(a1 + 852) = 3;
  else
    v7 = *(_BYTE *)(a1 + 856);
  KeReleaseSpinLock(v2, v5);
  if ( v7 != 0 )
  {
    VmbusTlDeliverDataIndications(a1, 0);
  }
  else if ( dword_140014058 != 0 )
  {
    HvsocketTraceEndpointUlongMessage(
      "VmbusTlpActivateDeliveryQueue: Delivery queue not processing.",
      a1,
      *(unsigned int *)(a1 + 852));
  }
}

// ==================== 0x140004748: VmbusTlpDeferReceiveCompletionList ====================
void __fastcall VmbusTlpDeferReceiveCompletionList(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v4; // rdx
  __int64 v5; // rax
  _QWORD *v6; // r8
  _QWORD *v7; // rax

  if ( a3 != 0 && (*(_DWORD *)(a1 + 152) & 2) == 0 || *(_QWORD *)(a1 + 176) == 0 )
  {
    v4 = (_QWORD *)(a1 + 104);
    v5 = *(_QWORD *)(a1 + 104);
    if ( *(_QWORD *)(v5 + 8) != a1 + 104 )
      goto LABEL_11;
    v6 = *(_QWORD **)(a1 + 112);
    if ( (_QWORD *)*v6 != v4 )
      goto LABEL_11;
    *v6 = v5;
    *(_QWORD *)(v5 + 8) = v6;
    if ( _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(a1 + 224) + 104LL), 0) == 0 )
    {
      *(_QWORD *)(a1 + 112) = a1 + 104;
      *v4 = v4;
      return;
    }
    v7 = *(_QWORD **)(a2 + 8);
    if ( *v7 != a2 )
LABEL_11:
      __fastfail(3u);
    *v4 = a2;
    *(_QWORD *)(a1 + 112) = v7;
    *v7 = v4;
    *(_QWORD *)(a2 + 8) = v4;
  }
}

// ==================== 0x1400047c4: VmbusTlpReleaseIndicationList ====================
void __fastcall VmbusTlpReleaseIndicationList(KSPIN_LOCK *a1, _QWORD *a2, char a3)
{
  KSPIN_LOCK *v3; // rbx
  KIRQL v7; // al
  _QWORD *v8; // r9
  KIRQL v9; // r8
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  int v12; // edx
  _QWORD *i; // rax
  KSPIN_LOCK v14; // rsi
  KIRQL v15; // bl
  _QWORD *j; // rcx
  signed __int64 v17; // rax
  bool v18; // cc
  signed __int64 v19; // rax
  void (__fastcall *v20)(KSPIN_LOCK); // rax

  v3 = a1 + 103;
  v7 = KeAcquireSpinLockRaiseToDpc(a1 + 103);
  v8 = a2 + 5;
  v9 = v7;
  v10 = a2[5];
  if ( *(_QWORD **)(v10 + 8) != a2 + 5 || (_QWORD *)*(v11 = (_QWORD *)a2[6]) != v8 )
    __fastfail(3u);
  *v11 = v10;
  *(_QWORD *)(v10 + 8) = v11;
  a2[6] = a2 + 5;
  *v8 = v8;
  if ( a3 != 0 )
  {
    v12 = 0;
    for ( i = a2; i != nullptr; ++v12 )
      i = (_QWORD *)*i;
    a1[108] -= v12;
  }
  KeReleaseSpinLock(v3, v9);
  v14 = a1[102];
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (unsigned int)"VmbusTlpReleaseIndicationList",
      295,
      a1[102],
      *(_QWORD *)(v14 + 8),
      (__int64)"Reference object");
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v14 + 8)) <= 1 )
    __fastfail(0xEu);
  v15 = KeAcquireSpinLockRaiseToDpc(a1 + 9);
  VmbusTlDecrementIndicationCount((__int64)a1, a2);
  KeReleaseSpinLock(a1 + 9, v15);
  for ( j = a2; j != nullptr; j = (_QWORD *)*j )
  {
    *((_DWORD *)j + 4) -= *((_DWORD *)j + 16);
    j[3] += j[8];
  }
  (*(void (__fastcall **)(KSPIN_LOCK, KSPIN_LOCK *, _QWORD *))(v14 + 160))(v14, a1, a2);
  VmbusTlpActivateDeliveryQueue((__int64)a1, 0);
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (unsigned int)"VmbusTlpReleaseIndicationList",
      321,
      v14,
      *(_QWORD *)(v14 + 8),
      (__int64)&Timeout);
  v17 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 8), 0xFFFFFFFFFFFFFFFFuLL);
  v18 = v17 <= 1;
  v19 = v17 - 1;
  if ( v18 )
  {
    if ( v19 != 0 )
      __fastfail(0xEu);
    v20 = *(void (__fastcall **)(KSPIN_LOCK))(v14 + 80);
    if ( v20 != nullptr )
      v20(v14);
    if ( *(_DWORD *)(v14 + 88) == 1 )
    {
      ExFreePoolWithTag((PVOID)v14, 0x69706E56u);
    }
    else if ( *(_DWORD *)(v14 + 88) == 2 )
    {
      ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v14 + 96), (PVOID)v14);
    }
  }
}

// ==================== 0x1400049d8: Feature_1299437882__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_1299437882__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1299437882__private_featureState & 0x10) != 0 )
    return Feature_1299437882__private_featureState & 1;
  else
    return Feature_1299437882__private_IsEnabledFallback((unsigned int)Feature_1299437882__private_featureState, 3);
}

// ==================== 0x140004a10: Feature_1299437882__private_IsEnabledFallback ====================
__int64 __fastcall Feature_1299437882__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_1299437882__private_descriptor);
}

// ==================== 0x140004a2c: HvSocketCompleteDisconnectRequest ====================
_UNKNOWN **__fastcall HvSocketCompleteDisconnectRequest(__int64 a1, unsigned int a2, __int64 a3)
{
  _UNKNOWN **result; // rax
  void (__fastcall *v4)(_QWORD, _QWORD, _QWORD); // rbp
  volatile signed __int64 *v8; // rbx
  signed __int64 v9; // rax
  bool v10; // cc
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = &retaddr;
  v4 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))a3;
  *(_QWORD *)a3 = 0;
  if ( v4 != nullptr )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 72));
    v4(*(_QWORD *)(a3 + 8), a2, *(_QWORD *)(a3 + 56));
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 72));
    v8 = (volatile signed __int64 *)(a1 + 304);
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (unsigned int)"HvSocketCompleteDisconnectRequest",
        193,
        a1,
        *v8,
        (__int64)"Disconnect request.");
    v9 = _InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL);
    v10 = v9 <= 1;
    result = (_UNKNOWN **)(v9 - 1);
    if ( v10 )
    {
      if ( result != nullptr )
        __fastfail(0xEu);
      if ( dword_140014058 != 0 )
        HvsocketTraceEndpointEvent("VmbusTlDereferenceEndpointInternal cleaning up the endpoint.", a1, 9);
      return (_UNKNOWN **)VmbusTlQueueEndpointAction(a1, a1 + 200, 9);
    }
  }
  return result;
}

// ==================== 0x140004b40: VmbusTlConnectionDisconnect ====================
__int64 __fastcall VmbusTlConnectionDisconnect(__int64 a1, __int128 *a2)
{
  signed __int64 v4; // rax
  unsigned __int64 i; // rcx
  signed __int64 v6; // rtt
  KIRQL v8; // r15
  int IsEnabledDeviceUsageNoInline; // eax
  int v10; // ecx
  unsigned int v11; // edi
  _BYTE *Pool2; // rax
  _BYTE *v13; // r14
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  const char *v16; // rax
  int v17; // edx
  __int128 v18; // xmm1
  __int128 v19; // xmm1
  const char *v20; // rax
  int v21; // edx
  __int128 v22; // xmm1
  int v23; // eax
  signed __int64 v24; // rax
  bool v25; // cc
  signed __int64 v26; // rax

  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (unsigned int)"VmbusTlConnectionDisconnect",
      333,
      a1,
      *(_QWORD *)(a1 + 304),
      (__int64)"Disconnect function guard.");
  _m_prefetchw((const void *)(a1 + 304));
  v4 = *(_QWORD *)(a1 + 304);
  for ( i = v4 + 1; ; i = v4 + 1 )
  {
    if ( i <= 1 )
    {
      if ( i != 1 )
        __fastfail(0xEu);
      if ( dword_140014058 != 0 )
        HvsocketTraceEndpointMessage("VmbusTlTryReferenceEndpointInternal failed to reference the endpoint.", a1);
      return 3221225860LL;
    }
    v6 = v4;
    v4 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 304), i, v4);
    if ( v6 == v4 )
      break;
  }
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 72));
  if ( (*(_DWORD *)(a1 + 528) & 0x102) != 0 )
    goto LABEL_46;
  IsEnabledDeviceUsageNoInline = Feature_1299437882__private_IsEnabledDeviceUsageNoInline();
  v10 = a2[1] & 1;
  if ( IsEnabledDeviceUsageNoInline == 0 )
  {
    if ( v10 != 0 )
    {
      *(_OWORD *)(a1 + 608) = *a2;
      *(_OWORD *)(a1 + 624) = a2[1];
      *(_OWORD *)(a1 + 640) = a2[2];
      v19 = a2[3];
      *(_DWORD *)(a1 + 528) |= 2u;
      *(_OWORD *)(a1 + 656) = v19;
      if ( (unsigned int)dword_140014058 > 4 )
      {
        v20 = "Abort request.";
        v21 = 423;
LABEL_39:
        HvsocketTraceReferenceCount(
          (unsigned int)"VmbusTlConnectionDisconnect",
          v21,
          a1,
          *(_QWORD *)(a1 + 304),
          (__int64)v20);
      }
    }
    else
    {
      if ( (*(_DWORD *)(a1 + 528) & 1) != 0 )
        goto LABEL_46;
      if ( *(_BYTE *)(a1 + 532) != 0 )
        goto LABEL_17;
      *(_OWORD *)(a1 + 544) = *a2;
      *(_OWORD *)(a1 + 560) = a2[1];
      *(_OWORD *)(a1 + 576) = a2[2];
      v22 = a2[3];
      *(_DWORD *)(a1 + 528) |= 1u;
      *(_OWORD *)(a1 + 592) = v22;
      if ( (unsigned int)dword_140014058 > 4 )
      {
        v20 = "Disconnect request.";
        v21 = 444;
        goto LABEL_39;
      }
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 304)) <= 1 )
      __fastfail(0xEu);
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 112) + 1300LL), 1u);
    v23 = VmbusTlAllocateAndQueueEndpointAction(a1, 3);
    v11 = v23;
    if ( v23 < 0 )
    {
      if ( dword_140014058 != 0 )
        HvsocketTraceEndpointError("VmbusTlConnectionDisconnect", 456, (unsigned int)v23, a1);
      VmbusTlDisconnectAbort(a1);
      v11 = 0xC0000241;
    }
    goto LABEL_47;
  }
  if ( v10 != 0 )
    goto LABEL_18;
  if ( (*(_DWORD *)(a1 + 528) & 1) != 0 )
  {
LABEL_46:
    v11 = 0xC0000184;
    goto LABEL_47;
  }
  if ( *(_BYTE *)(a1 + 532) == 0 )
  {
LABEL_18:
    Pool2 = ExAllocatePool2(64, 56, 1768975958);
    v13 = Pool2;
    if ( Pool2 == nullptr )
    {
      if ( dword_140014058 != 0 )
        HvsocketTraceEndpointError("VmbusTlConnectionDisconnect", 377, 3221225495LL, a1);
      VmbusTlDisconnectAbort(a1);
      v11 = 0xC0000241;
      goto LABEL_47;
    }
    Pool2[48] = 1;
    v14 = *a2;
    if ( (a2[1] & 1) != 0 )
    {
      *(_OWORD *)(a1 + 608) = v14;
      *(_OWORD *)(a1 + 624) = a2[1];
      *(_OWORD *)(a1 + 640) = a2[2];
      v15 = a2[3];
      *(_DWORD *)(a1 + 528) |= 2u;
      *(_OWORD *)(a1 + 656) = v15;
      if ( (unsigned int)dword_140014058 > 4 )
      {
        v16 = "Abort request.";
        v17 = 395;
LABEL_28:
        HvsocketTraceReferenceCount(
          (unsigned int)"VmbusTlConnectionDisconnect",
          v17,
          a1,
          *(_QWORD *)(a1 + 304),
          (__int64)v16);
      }
    }
    else
    {
      *(_OWORD *)(a1 + 544) = v14;
      *(_OWORD *)(a1 + 560) = a2[1];
      *(_OWORD *)(a1 + 576) = a2[2];
      v18 = a2[3];
      *(_DWORD *)(a1 + 528) |= 1u;
      *(_OWORD *)(a1 + 592) = v18;
      if ( (unsigned int)dword_140014058 > 4 )
      {
        v16 = "Disconnect request.";
        v17 = 403;
        goto LABEL_28;
      }
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 304)) <= 1 )
      __fastfail(0xEu);
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 112) + 1300LL), 1u);
    VmbusTlQueueEndpointAction(a1, v13, 3);
    v11 = 259;
    goto LABEL_47;
  }
LABEL_17:
  v11 = 0xC000020D;
LABEL_47:
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 72), v8);
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (unsigned int)"VmbusTlConnectionDisconnect",
      464,
      a1,
      *(_QWORD *)(a1 + 304),
      (__int64)"Disconnect function guard.");
  v24 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 304), 0xFFFFFFFFFFFFFFFFuLL);
  v25 = v24 <= 1;
  v26 = v24 - 1;
  if ( v25 )
  {
    if ( v26 != 0 )
      __fastfail(0xEu);
    if ( dword_140014058 != 0 )
      HvsocketTraceEndpointEvent("VmbusTlDereferenceEndpointInternal cleaning up the endpoint.", a1, 9);
    VmbusTlQueueEndpointAction(a1, a1 + 200, 9);
  }
  return v11;
}

// ==================== 0x140004fb0: VmbusTlDisconnectIoRequestComplete ====================
void __fastcall VmbusTlDisconnectIoRequestComplete(__int64 a1, __int64 a2, __int64 a3)
{
  *(_QWORD *)(a1 + 600) = a3;
}

// ==================== 0x140004fc0: VmbusTlDisconnectRequestIoRequestComplete ====================
void __fastcall VmbusTlDisconnectRequestIoRequestComplete(__int64 a1, int a2)
{
  KIRQL v4; // bp

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 72));
  if ( a2 < 0 )
  {
    if ( dword_140014058 != 0 )
      HvsocketTraceEndpointError("VmbusTlDisconnectRequestIoRequestComplete", 493, (unsigned int)a2, a1);
    VmbusTlDisconnectAbort(a1);
  }
  else
  {
    VmbusTlTransitionDisconnectState(a1, 2);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 72), v4);
}

// ==================== 0x140005058: VmbusTlIndicateDisconnectEventToClient ====================
void __fastcall VmbusTlIndicateDisconnectEventToClient(__int64 a1)
{
  int v1; // edx
  int v3; // ecx
  bool v4; // zf
  unsigned int v5; // edx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 528);
  if ( (v1 & 0x60) != 0x40 )
  {
    v3 = *(_DWORD *)(a1 + 1000);
    if ( v3 != 0 )
    {
      if ( v3 == 1 )
      {
        v4 = *(_BYTE *)(a1 + 532) == 0;
        v6 = 2;
        if ( v4 )
        {
          v5 = v1 & 0xFFFFFF9F | 0x20;
        }
        else
        {
          v6 = 3;
          v5 = v1 & 0xFFFFFF9F | 0x40;
          *(_DWORD *)(a1 + 1000) = 2;
        }
        *(_DWORD *)(a1 + 528) = v5;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 72));
        (*(void (__fastcall **)(_QWORD, int *))(*(_QWORD *)(a1 + 992) + 8LL))(*(_QWORD *)(a1 + 1008), &v6);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 72));
      }
    }
    else
    {
      *(_BYTE *)(a1 + 533) = 1;
    }
  }
}

// ==================== 0x140005110: VmbusTlProcessClientDisconnectRequest ====================
void __fastcall VmbusTlProcessClientDisconnectRequest(__int64 a1, char a2)
{
  KSPIN_LOCK *v4; // rsi
  KIRQL v5; // bp
  signed int v6; // edi
  int v7[22]; // [rsp+20h] [rbp-68h] BYREF

  if ( a2 != 0 )
    *(_QWORD *)(a1 + 600) = 0;
  if ( (*(_DWORD *)(a1 + 516) & 0x40) == 0 )
  {
    VmbusTlCommonCancelConnection((KSPIN_LOCK *)a1, 0, 1);
    return;
  }
  v4 = (KSPIN_LOCK *)(a1 + 72);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 72));
  if ( *(int *)(a1 + 1032) >= 0 )
  {
    if ( a2 != 0 && *(_BYTE *)(*(_QWORD *)(a1 + 816) + 116LL) != 0 )
    {
      if ( *(_QWORD *)(a1 + 568) != 0 )
      {
        memset(v7, 0, sizeof(v7));
        *(_QWORD *)&v7[4] = a1;
        *(_QWORD *)v7 = VmbusTlDisconnectIoRequestComplete;
        v7[6] = *(_DWORD *)(a1 + 560);
        *(_QWORD *)&v7[8] = *(_QWORD *)(a1 + 568);
        v7[10] = *(_DWORD *)(a1 + 576);
        *(_QWORD *)&v7[12] = *(_QWORD *)(a1 + 584);
        KeReleaseSpinLock(v4, v5);
        v6 = VmbusTlConnectionSend(a1, (int)v7);
        v5 = KeAcquireSpinLockRaiseToDpc(v4);
        if ( v6 < 0 )
        {
          if ( dword_140014058 != 0 )
            HvsocketTraceEndpointError("VmbusTlProcessClientDisconnectRequest", 291, (unsigned int)v6, a1);
          HvSocketCompleteDisconnectRequest(a1, v6, a1 + 544);
          goto LABEL_14;
        }
        if ( v6 != 259 )
          *(_QWORD *)(a1 + 600) = *(_QWORD *)&v7[16];
      }
      VmbusTlTransitionDisconnectState(a1, 1);
      goto LABEL_15;
    }
LABEL_14:
    VmbusTlDisconnectAbort(a1);
    goto LABEL_15;
  }
  HvSocketCompleteDisconnectRequest(a1, 0xC0000184, a1 + 544);
  HvSocketCompleteDisconnectRequest(a1, 0, a1 + 608);
LABEL_15:
  KeReleaseSpinLock(v4, v5);
}

// ==================== 0x1400052dc: VmbusTlSendConsumptionNoticeImpl ====================
void __fastcall VmbusTlSendConsumptionNoticeImpl(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  KIRQL v5; // bl
  __int64 (__fastcall *v6)(__int64); // rax
  int v7; // eax
  KIRQL v8; // bl

  v3 = *(_QWORD *)(a1 + 816);
  LOBYTE(a3) = 1;
  CancelIosInQueue(a1, a1 + 912, a3);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 72));
  VmbusTlTransitionDisconnectState(a1, 18);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 72), v5);
  if ( v3 != 0 )
  {
    v6 = *(__int64 (__fastcall **)(__int64))(v3 + 176);
    if ( v6 != nullptr )
    {
      v7 = v6(a1);
      if ( v7 < 0 )
      {
        if ( dword_140014058 != 0 )
          HvsocketTraceEndpointError("VmbusTlSendConsumptionNoticeImpl", 559, (unsigned int)v7, a1);
        v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 72));
        VmbusTlDisconnectAbort(a1);
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 72), v8);
      }
    }
  }
}

// ==================== 0x1400053c0: VmbusTlSendDisconnectRequestImpl ====================
void __fastcall VmbusTlSendDisconnectRequestImpl(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebp
  KIRQL v4; // bl
  int v5[22]; // [rsp+20h] [rbp-68h] BYREF

  memset(v5, 0, sizeof(v5));
  *(_QWORD *)&v5[4] = a1;
  *(_QWORD *)v5 = VmbusTlDisconnectRequestIoRequestComplete;
  v5[6] = -268435455;
  v2 = VmbusTlConnectionSend(a1, (int)v5);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( dword_140014058 != 0 )
      HvsocketTraceEndpointError("VmbusTlSendDisconnectRequestImpl", 519, (unsigned int)v2, a1);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 72));
    HvSocketCompleteDisconnectRequest(a1, v3, a1 + 544);
    VmbusTlDisconnectAbort(a1);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 72), v4);
  }
}

// ==================== 0x140005494: VmbusTlShutdownTransport ====================
void __fastcall VmbusTlShutdownTransport(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  KIRQL v6; // al
  KIRQL v7; // si
  int v8; // edx

  LOBYTE(a3) = 1;
  CancelIosInQueue(a1, a1 + 912, a3);
  LOBYTE(v4) = 1;
  CancelIosInQueue(v5, a1 + 880, v4);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 824));
  *(_DWORD *)(a1 + 852) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 824), v6);
  VmbusTlDeliverDataIndications(a1, 0);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 72));
  v8 = *(_DWORD *)(a1 + 528);
  if ( *(int *)(a1 + 944) <= 0 )
  {
    if ( (v8 & 0x400) == 0 )
    {
      *(_DWORD *)(a1 + 528) = v8 | 0x400;
      VmbusTlQueueEndpointAction(a1, a1 + 1040, 7);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 528) = v8 | 0x200;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 72), v7);
}

// ==================== 0x140005580: VmbusTlCommonOppositeEndpointDisconnectRequest ====================
void __fastcall VmbusTlCommonOppositeEndpointDisconnectRequest(__int64 a1)
{
  KIRQL v2; // bl

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 72));
  VmbusTlTransitionDisconnectState(a1, 17);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 72), v2);
}

// ==================== 0x1400055dc: VmbusTlDisconnectAbort ====================
__int64 __fastcall VmbusTlDisconnectAbort(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 532) == 0 && (*(_DWORD *)(a1 + 528) & 0x100) == 0 )
  {
    *(_BYTE *)(a1 + 532) = 1;
    *(_DWORD *)(a1 + 520) = 255;
    *(_DWORD *)(a1 + 524) = 255;
    VmbusTlTransitionDisconnectState(a1, 18);
    return VmbusTlTransitionDisconnectState(a1, 3);
  }
  return result;
}

// ==================== 0x140005638: VmbusTlIsDisconnectAbortive ====================
char __fastcall VmbusTlIsDisconnectAbortive(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  __int64 v2; // rbx
  KIRQL v3; // al

  v1 = (KSPIN_LOCK *)(a1 + 72);
  v2 = a1;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 72));
  LOBYTE(v2) = *(_BYTE *)(v2 + 532);
  KeReleaseSpinLock(v1, v3);
  return v2;
}

// ==================== 0x140005684: VmbusTlTransitionDisconnectState ====================
void __fastcall VmbusTlTransitionDisconnectState(__int64 a1, int a2, int a3, int a4)
{
  int v6; // ecx
  int v7; // edi
  int v8; // edi
  int v9; // edi
  int v10; // edi
  int v11; // edi
  int v12; // edi
  int v13; // eax
  int v14; // eax
  bool v15; // cf
  int v16; // eax
  __int64 v17; // rdx
  int v18; // edx
  char v19; // al
  signed __int64 v20; // rax
  bool v21; // cc
  signed __int64 v22; // rax
  signed __int32 v23; // ett
  int v24; // eax
  __int64 v25; // rdx
  int v26; // [rsp+30h] [rbp-69h] BYREF
  int v27; // [rsp+34h] [rbp-65h] BYREF
  int v28; // [rsp+38h] [rbp-61h] BYREF
  __int64 v29; // [rsp+40h] [rbp-59h] BYREF
  __int64 v30[16]; // [rsp+50h] [rbp-49h] BYREF

  while ( 1 )
  {
    v6 = dword_140014058;
    if ( (unsigned int)dword_140014058 > 5 )
    {
      v29 = a1;
      v30[4] = (__int64)&v29;
      v26 = *(_DWORD *)(a1 + 520);
      v30[6] = (__int64)&v26;
      v27 = *(_DWORD *)(a1 + 524);
      v30[8] = (__int64)&v27;
      v30[10] = (__int64)&v28;
      v30[12] = a1 + 140;
      v30[14] = a1 + 156;
      v30[5] = 8;
      v30[7] = 4;
      v30[9] = 4;
      v28 = a2;
      v30[11] = 4;
      v30[13] = 16;
      v30[15] = 16;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_140014058, (int)&dword_140012003, a3, a4, 8u, (__int64)v30);
      v6 = dword_140014058;
    }
    v7 = a2 - 1;
    if ( v7 == 0 )
      break;
    v8 = v7 - 1;
    if ( v8 != 0 )
    {
      v9 = v8 - 1;
      if ( v9 != 0 )
      {
        v10 = v9 - 1;
        if ( v10 == 0 )
        {
          if ( *(_DWORD *)(a1 + 520) != 3 )
          {
            if ( v6 == 0 )
              return;
            v17 = 140;
            goto LABEL_50;
          }
          *(_DWORD *)(a1 + 520) = 4;
          goto LABEL_24;
        }
        v11 = v10 - 13;
        if ( v11 == 0 )
        {
          if ( *(_DWORD *)(a1 + 524) == 0 )
          {
            *(_DWORD *)(a1 + 524) = 17;
            v24 = VmbusTlAllocateAndQueueEndpointAction(a1, 5);
            if ( v24 < 0 )
            {
              if ( dword_140014058 != 0 )
              {
                v25 = 152;
                goto LABEL_55;
              }
              goto LABEL_56;
            }
          }
          return;
        }
        v12 = v11 - 1;
        if ( v12 != 0 )
        {
          if ( v12 != 1 )
            __fastfail(5u);
          if ( *(_DWORD *)(a1 + 524) != 18 )
          {
            if ( v6 == 0 )
              return;
            v17 = 179;
            goto LABEL_50;
          }
          *(_DWORD *)(a1 + 524) = 19;
LABEL_24:
          v18 = *(_DWORD *)(a1 + 528);
          if ( (v18 & 0x100) == 0 && (v18 & 0x18) == 0x18 )
          {
            v19 = *(_BYTE *)(a1 + 532);
            *(_DWORD *)(a1 + 528) = v18 | 0x100;
            HvSocketCompleteDisconnectRequest(a1, v19 != 0 ? 0xC0000241 : 0, a1 + 544);
            HvSocketCompleteDisconnectRequest(a1, 0, a1 + 608);
            *(_DWORD *)(a1 + 528) |= 0x800u;
            if ( (*(_DWORD *)(a1 + 516) & 0x40) != 0 && *(int *)(a1 + 1032) >= 0 )
            {
              if ( (unsigned int)dword_140014058 > 4 )
                HvsocketTraceReferenceCount(
                  (unsigned int)"VmbusTlShutdownStreamComplete",
                  258,
                  a1,
                  *(_QWORD *)(a1 + 304),
                  (__int64)"Connection reference.");
              v20 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 304), 0xFFFFFFFFFFFFFFFFuLL);
              v21 = v20 <= 1;
              v22 = v20 - 1;
              if ( v21 )
              {
                if ( v22 != 0 )
                  __fastfail(0xEu);
                if ( dword_140014058 != 0 )
                  HvsocketTraceEndpointEvent("VmbusTlDereferenceEndpointInternal cleaning up the endpoint.", a1, 9);
                VmbusTlQueueEndpointAction(a1, a1 + 200, 9);
              }
            }
            v23 = *(_DWORD *)(a1 + 1152) & 0x7FFFFFFF;
            if ( v23 == _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1152), (v23 + 1) | 0x80000000, v23) )
              VmbusTlQueueEndpointAction(a1, a1 + 1096, 6);
          }
          return;
        }
        v13 = *(_DWORD *)(a1 + 524);
        if ( v13 != 17 && v13 != 255 )
        {
          if ( v6 == 0 )
            return;
          v17 = 167;
LABEL_50:
          HvsocketTraceEndpointError("VmbusTlTransitionDisconnectState", v17, 3221225860LL, a1);
          return;
        }
        *(_DWORD *)(a1 + 528) |= 0x10u;
        *(_DWORD *)(a1 + 524) = 18;
        VmbusTlIndicateDisconnectEventToClient(a1);
        a2 = 19;
      }
      else
      {
        v14 = *(_DWORD *)(a1 + 520);
        if ( v14 != 2 && v14 != 255 )
        {
          if ( v6 == 0 )
            return;
          v17 = 128;
          goto LABEL_50;
        }
        *(_DWORD *)(a1 + 528) |= 8u;
        v15 = *(_BYTE *)(a1 + 532) != 0;
        *(_DWORD *)(a1 + 520) = 3;
        HvSocketCompleteDisconnectRequest(a1, v15 ? 0xC0000241 : 0, a1 + 544);
        a2 = 4;
      }
    }
    else
    {
      if ( *(_DWORD *)(a1 + 520) != 1 )
        return;
      v16 = *(_DWORD *)(a1 + 528);
      *(_DWORD *)(a1 + 520) = 2;
      if ( (v16 & 4) == 0 )
        return;
      a2 = 3;
    }
  }
  if ( *(_DWORD *)(a1 + 520) == 0 )
  {
    *(_DWORD *)(a1 + 520) = 1;
    v24 = VmbusTlAllocateAndQueueEndpointAction(a1, 4);
    if ( v24 < 0 )
    {
      if ( dword_140014058 != 0 )
      {
        v25 = 105;
LABEL_55:
        HvsocketTraceEndpointError("VmbusTlTransitionDisconnectState", v25, (unsigned int)v24, a1);
      }
LABEL_56:
      VmbusTlDisconnectAbort(a1);
    }
  }
}

// ==================== 0x140005ac0: HvSocketIsPassthruRequest ====================
char __fastcall HvSocketIsPassthruRequest(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  _QWORD *v4; // rdx
  bool v6; // zf
  __int64 v7; // r8
  __int64 v8; // r10
  int v9; // eax
  _OWORD v11[3]; // [rsp+20h] [rbp-48h] BYREF
  int v12; // [rsp+50h] [rbp-18h]

  v4 = (_QWORD *)(a2 + 4);
  if ( *v4 == 0x4A10DD56E0E16197LL && v4[1] == 0x38A855A1E75E9591LL )
    return 0;
  v12 = 0;
  v6 = *v4 == 0x480CD03FA42E7CDALL;
  memset(v11, 0, sizeof(v11));
  if ( v6 && v4[1] == 0x78B8AB20DEA4C29CLL )
  {
    if ( VmbusTlIsContainerPartition(a3) == 0 )
      return 0;
    v9 = HvSocketSearchAddressInfoBySiloId(v8, v7 + 296, v11);
  }
  else
  {
    v9 = HvSocketLookupSystemId(a1, v4, v11);
  }
  if ( v9 < 0 || (v12 & 1) == 0 )
    return 0;
  *a4 = v11[0];
  return 1;
}

// ==================== 0x140005b70: VmbusTlAllocateAndQueueEndpointAction ====================
__int64 __fastcall VmbusTlAllocateAndQueueEndpointAction(__int64 a1, unsigned int a2)
{
  _BYTE *Pool2; // rax

  Pool2 = ExAllocatePool2(64, 56, 1768975958);
  if ( Pool2 != nullptr )
  {
    Pool2[48] = 1;
    VmbusTlQueueEndpointAction(a1, Pool2, a2);
    return 259;
  }
  else
  {
    if ( dword_140014058 != 0 )
      HvsocketTraceEndpointError("VmbusTlAllocateAndQueueEndpointAction", 72, 3221225495LL, a1);
    return 3221225495LL;
  }
}

// ==================== 0x140005c00: VmbusTlAuthenticateConnectSockAddress ====================
__int64 __fastcall VmbusTlAuthenticateConnectSockAddress(__int64 a1, __int64 a2, struct _KPROCESS *a3)
{
  void *v6; // rsi
  int v7; // r15d
  __int64 v8; // rax
  __int64 v9; // rbx
  int v10; // edi
  void *v11; // rax
  unsigned int ProcessId; // eax
  int v13; // edx
  signed __int64 v14; // rax
  bool v15; // cc
  signed __int64 v16; // rax
  void (__fastcall *v17)(__int64); // rax

  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  v6 = *(void **)(a1 + 440);
  v7 = a2 + 20;
  v8 = VmbusTlFindAndReferenceService(a1, a2 + 20);
  v9 = v8;
  if ( v8 == 0 )
    goto LABEL_7;
  if ( *(_BYTE *)(v8 + 128) != 0 )
  {
    v11 = *(void **)(v8 + 136);
    if ( v11 != nullptr )
    {
      v6 = v11;
      goto LABEL_8;
    }
LABEL_7:
    if ( v6 == nullptr )
    {
      if ( *(_QWORD *)(a2 + 4) == 0x480CD03FA42E7CDALL && *(_QWORD *)(a2 + 12) == 0x78B8AB20DEA4C29CLL
        || *(_QWORD *)(a2 + 4) == 0x4223727636BD0C5CLL && *(_QWORD *)(a2 + 12) == 0x68C554B6037DBA88LL
        || *(_QWORD *)(a2 + 4) == 0x4A10DD56E0E16197LL && *(_QWORD *)(a2 + 12) == 0x38A855A1E75E9591LL )
      {
        v10 = VmbusTlEndpointAccessCheck(a3, *(PSECURITY_DESCRIPTOR *)(*(_QWORD *)(a1 + 264) + 1504LL));
        if ( v10 >= 0 || dword_140014058 == 0 )
          goto LABEL_26;
        v13 = 916;
      }
      else
      {
        v10 = -1073741661;
        if ( dword_140014058 == 0 )
          goto LABEL_26;
        v13 = 928;
      }
      HvsocketTraceServiceError((unsigned int)"VmbusTlAuthenticateConnectSockAddress", v13, v10, v7, a1 + 296);
      goto LABEL_26;
    }
LABEL_8:
    v10 = VmbusTlEndpointAccessCheck(a3, v6);
    if ( v10 < 0 && dword_140014058 != 0 )
    {
      if ( a3 != nullptr )
        ProcessId = (unsigned int)PsGetProcessId(a3);
      else
        ProcessId = 0;
      HvsocketTraceGuidULongError((unsigned int)"VmbusTlAuthenticateConnectSockAddress", 898, v10, v7, ProcessId);
    }
LABEL_26:
    if ( v9 == 0 )
      goto LABEL_38;
    goto LABEL_27;
  }
  v10 = -1073741436;
  if ( dword_140014058 != 0 )
    HvsocketTraceServiceError((unsigned int)"VmbusTlAuthenticateConnectSockAddress", 872, -1073741436, v7, a1 + 296);
LABEL_27:
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (unsigned int)"VmbusTlAuthenticateConnectSockAddress",
      941,
      v9,
      *(_QWORD *)(v9 + 8),
      (__int64)&Timeout);
  v14 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 8), 0xFFFFFFFFFFFFFFFFuLL);
  v15 = v14 <= 1;
  v16 = v14 - 1;
  if ( v15 )
  {
    if ( v16 != 0 )
      __fastfail(0xEu);
    v17 = *(void (__fastcall **)(__int64))(v9 + 80);
    if ( v17 != nullptr )
      v17(v9);
    if ( *(_DWORD *)(v9 + 88) == 1 )
    {
      ExFreePoolWithTag((PVOID)v9, 0x69706E56u);
    }
    else if ( *(_DWORD *)(v9 + 88) == 2 )
    {
      ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v9 + 96), (PVOID)v9);
    }
  }
LABEL_38:
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  KeLeaveCriticalRegion();
  return (unsigned int)v10;
}

// ==================== 0x140005ea0: VmbusTlCommonProviderCloseEndpoint ====================
__int64 __fastcall VmbusTlCommonProviderCloseEndpoint(__m128i *a1, __m128i *a2)
{
  signed __int64 v3; // rax
  bool v4; // cc
  signed __int64 v5; // rax

  a1[16] = *a2;
  if ( dword_140014058 != 0 )
    HvsocketTraceEndpointMessage("Closing endpoint.", a1);
  a1[18].m128i_i8[8] = 1;
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (unsigned int)"VmbusTlCommonProviderCloseEndpoint",
      152,
      (_DWORD)a1,
      a1[19].m128i_i64[0],
      (__int64)"Initial reference.");
  v3 = _InterlockedExchangeAdd64(a1[19].m128i_i64, 0xFFFFFFFFFFFFFFFFuLL);
  v4 = v3 <= 1;
  v5 = v3 - 1;
  if ( v4 )
  {
    if ( v5 != 0 )
      __fastfail(0xEu);
    if ( dword_140014058 != 0 )
      HvsocketTraceEndpointEvent("VmbusTlDereferenceEndpointInternal cleaning up the endpoint.", a1, 9);
    VmbusTlQueueEndpointAction(a1, &a1[12].m128i_u64[1], 9);
  }
  return 259;
}

// ==================== 0x140005f70: VmbusTlEndpointActionWorkQueueRoutine ====================
void __fastcall VmbusTlEndpointActionWorkQueueRoutine(PVOID *P, __int64 a2, __int64 a3)
{
  PVOID *v4; // rdi
  PVOID *v5; // rsi
  __int64 v6; // rbx
  char v7; // r15
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  _QWORD *v13; // rdx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  __int64 v17; // rax
  void (__fastcall *v18)(_QWORD, _QWORD); // rax
  signed __int64 v19; // rax
  bool v20; // cc
  signed __int64 v21; // rax
  void (__fastcall *v22)(__int64); // rax
  int v23; // r8d
  int v24; // r9d
  struct _KPROCESS *v25; // rcx
  unsigned int ProcessId; // eax
  bool v27; // al
  signed __int64 v28; // rax
  signed __int64 v29; // rax
  void (__fastcall *v30)(__int64); // rax
  bool v31; // [rsp+38h] [rbp-79h] BYREF
  __int64 v32; // [rsp+40h] [rbp-71h] BYREF
  __m128i v33; // [rsp+48h] [rbp-69h]
  __m128i v34; // [rsp+58h] [rbp-59h]
  PVOID v35; // [rsp+68h] [rbp-49h]
  __int64 v36[5]; // [rsp+78h] [rbp-39h] BYREF
  int v37; // [rsp+A0h] [rbp-11h]
  int v38; // [rsp+A4h] [rbp-Dh]
  __int64 *v39; // [rsp+A8h] [rbp-9h]
  int v40; // [rsp+B0h] [rbp-1h]
  int v41; // [rsp+B4h] [rbp+3h]
  int v43; // [rsp+C0h] [rbp+Fh]
  int v44; // [rsp+C4h] [rbp+13h]
  int v46; // [rsp+D0h] [rbp+1Fh]
  int v47; // [rsp+D4h] [rbp+23h]
  bool *v48; // [rsp+D8h] [rbp+27h]
  int v49; // [rsp+E0h] [rbp+2Fh]
  int v50; // [rsp+E4h] [rbp+33h]

  do
  {
    v4 = P;
    v5 = P;
    P = (PVOID *)*P;
    v6 = (__int64)v4[2];
    v7 = *((_BYTE *)v4 + 48);
    if ( dword_140014058 != 0 )
      HvsocketTraceEndpointEvent("VmbusTlEndpointActionWorkQueueRoutine", v4[2], *((unsigned int *)v4 + 2));
    v8 = *((_DWORD *)v5 + 2);
    if ( v8 > 6 )
    {
      v14 = v8 - 7;
      if ( v14 != 0 )
      {
        v15 = v14 - 1;
        if ( v15 != 0 )
        {
          v16 = v15 - 1;
          if ( v16 != 0 )
          {
            if ( v16 == 1 )
            {
              if ( (unsigned int)Feature_2850687290__private_IsEnabledDeviceUsageNoInline() != 0 )
              {
                KeEnterCriticalRegion();
                ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v6 + 704));
                v17 = *(_QWORD *)(v6 + 816);
                *(_BYTE *)(v6 + 760) = 1;
                if ( v17 != 0 && *(_QWORD *)(v6 + 696) != 0 )
                  (*(void (**)(void))(*(_QWORD *)(v17 + 568) + 80LL))();
                ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v6 + 704));
                KeLeaveCriticalRegion();
              }
              else if ( *(_QWORD *)(v6 + 696) != 0 )
              {
                (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(v6 + 816) + 568LL) + 80LL))();
              }
            }
          }
          else
          {
            if ( dword_140014058 != 0 )
              HvsocketTraceEndpointMessage("VmbusTlCommonEndpointCleanup: Cleaning up endpoint.", v6);
            if ( *(_DWORD *)(v6 + 104) == 2 )
              VmbusTlShutdownTransport(v6, a2, a3);
            if ( *(_DWORD *)(v6 + 104) == 3 )
              VmbusTlDissociateListenerFromPartition(v6);
            v18 = *(void (__fastcall **)(_QWORD, _QWORD))(v6 + 256);
            if ( v18 != nullptr )
              v18(*(_QWORD *)(v6 + 264), 0);
            if ( dword_140014058 != 0 )
              HvsocketTraceEndpointMessage("VmbusTlCommonEndpointCleanup: connection aborted.", v6);
            if ( (unsigned int)dword_140014058 > 4 )
              HvsocketTraceReferenceCount(
                (unsigned int)"VmbusTlCommonEndpointCleanup",
                552,
                v6,
                *(_QWORD *)(v6 + 8),
                (__int64)&Timeout);
            v19 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 8), 0xFFFFFFFFFFFFFFFFuLL);
            v20 = v19 <= 1;
            v21 = v19 - 1;
            if ( v20 )
            {
              if ( v21 != 0 )
                __fastfail(0xEu);
              v22 = *(void (__fastcall **)(__int64))(v6 + 80);
              if ( v22 != nullptr )
                v22(v6);
              if ( *(_DWORD *)(v6 + 88) == 1 )
              {
                ExFreePoolWithTag((PVOID)v6, 0x69706E56u);
              }
              else if ( *(_DWORD *)(v6 + 88) == 2 )
              {
                ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v6 + 96), (PVOID)v6);
              }
            }
          }
        }
        else
        {
          HvSocketConnectionTimeOut((PVOID)v6);
        }
      }
      else if ( *(_QWORD *)(v6 + 816) != 0 )
      {
        KeWaitForSingleObject((PVOID)(v6 + 792), Executive, 0, 0, nullptr);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v6 + 816) + 168LL))(v6);
        v25 = *(struct _KPROCESS **)(v6 + 272);
        if ( v25 != nullptr )
          ProcessId = (unsigned int)PsGetProcessId(v25);
        else
          ProcessId = 0;
        if ( (unsigned int)dword_140014058 > 5 )
        {
          v38 = 0;
          v41 = 0;
          v44 = 0;
          v47 = 0;
          v50 = 0;
          v32 = ProcessId;
          v39 = &v32;
          v27 = (*(_DWORD *)(v6 + 516) & 2) != 0;
          v36[4] = (__int64)"A Hyper-V socket connection has disconnected.";
          v31 = v27;
          v43 = 16;
          v48 = &v31;
          v46 = 16;
          v37 = 46;
          v40 = 8;
          v49 = 1;
          tlgWriteTransfer_EtwWriteTransfer((int)&dword_140014058, (int)&dword_140011F89, v23, v24, 7u, (__int64)v36);
        }
        VmbusTlDissociateConnectionFromPartition(v6);
      }
    }
    else if ( v8 == 6 )
    {
      VmbusTlShutdownTransport(v6, a2, a3);
    }
    else
    {
      v9 = v8 - 1;
      if ( v9 != 0 )
      {
        v10 = v9 - 1;
        if ( v10 != 0 )
        {
          v11 = v10 - 1;
          if ( v11 != 0 )
          {
            v12 = v11 - 1;
            if ( v12 != 0 )
            {
              if ( v12 == 1 )
                VmbusTlSendConsumptionNoticeImpl(v6, a2, a3);
            }
            else
            {
              VmbusTlSendDisconnectRequestImpl(v6);
            }
          }
          else
          {
            VmbusTlProcessClientDisconnectRequest(v6, *((_BYTE *)v5 + 24));
          }
        }
        else
        {
          v13 = v4[5];
          v33 = *(__m128i *)(v5 + 3);
          v34 = v33;
          v35 = v5[5];
          VmbusTlpReleaseIndicationList((KSPIN_LOCK *)v6, v13, 1);
          ((void (__fastcall *)(unsigned __int64, _QWORD))v33.m128i_i64[0])(_mm_srli_si128(v33, 8).m128i_u64[0], 0);
        }
      }
      else
      {
        VmbusTlDeliverDataIndications(v6, 1);
      }
    }
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (unsigned int)"VmbusTlEndpointActionWorkQueueRoutine",
        642,
        v6,
        *(_QWORD *)(v6 + 8),
        (__int64)&Timeout);
    v28 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v20 = v28 <= 1;
    v29 = v28 - 1;
    if ( v20 )
    {
      if ( v29 != 0 )
        __fastfail(0xEu);
      v30 = *(void (__fastcall **)(__int64))(v6 + 80);
      if ( v30 != nullptr )
        v30(v6);
      if ( *(_DWORD *)(v6 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v6, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v6 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v6 + 96), (PVOID)v6);
      }
    }
    if ( v7 != 0 )
      ExFreePoolWithTag(v5, 0x69706E56u);
  }
  while ( P != nullptr );
}

// ==================== 0x140006470: VmbusTlEndpointDestructor ====================
__int64 __fastcall VmbusTlEndpointDestructor(__int64 a1)
{
  int v2; // ecx
  ULONG_PTR v3; // rdi
  struct _KPROCESS *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rbx
  signed __int64 v7; // rax
  bool v8; // cc
  signed __int64 v9; // rax
  void (__fastcall *v10)(__int64); // rax
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 104);
  switch ( v2 )
  {
    case 1:
      v3 = 336;
      break;
    case 2:
      v3 = 1216;
      VmbusTlConnectionDestructor(a1);
      break;
    case 3:
      v3 = 432;
      break;
    default:
      v3 = 0;
      break;
  }
  v4 = *(struct _KPROCESS **)(a1 + 272);
  if ( v4 != nullptr )
  {
    PsReturnPoolQuota(v4, (POOL_TYPE)512, v3);
    ObfDereferenceObject(*(PVOID *)(a1 + 272));
    _InterlockedAdd64((volatile signed __int64 *)(VmbusProviderContext + 1352), -(__int64)v3);
    _InterlockedDecrement64((volatile signed __int64 *)(VmbusProviderContext + 1360));
    *(_QWORD *)(a1 + 272) = 0;
  }
  v5 = *(_QWORD *)(a1 + 112);
  if ( v5 != 0 )
  {
    NetioInsertWorkQueue(v5 + 1024, *(_QWORD *)(a1 + 192));
    v6 = *(_QWORD *)(a1 + 112);
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (unsigned int)"VmbusTlEndpointDestructor",
        274,
        v6,
        *(_QWORD *)(v6 + 8),
        (__int64)&Timeout);
    v7 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v8 = v7 <= 1;
    v9 = v7 - 1;
    if ( v8 )
    {
      if ( v9 != 0 )
        __fastfail(0xEu);
      v10 = *(void (__fastcall **)(__int64))(v6 + 80);
      if ( v10 != nullptr )
        v10(v6);
      if ( *(_DWORD *)(v6 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v6, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v6 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v6 + 96), (PVOID)v6);
      }
    }
  }
  result = VmbusProviderContext;
  _InterlockedIncrement((volatile signed __int32 *)(VmbusProviderContext + 1216));
  return result;
}

// ==================== 0x1400065f0: VmbusTlEndpointWorkQueueDestructor ====================
void __fastcall VmbusTlEndpointWorkQueueDestructor(PVOID *P)
{
  PVOID *v2; // rbx

  do
  {
    v2 = P;
    P = (PVOID *)*P;
    NetioShutdownWorkQueue(v2 + 1);
    ExFreePoolWithTag(v2, 0x69706E56u);
  }
  while ( P != nullptr );
}

// ==================== 0x140006640: VmbusTlQueueEndpointAction ====================
__int64 __fastcall VmbusTlQueueEndpointAction(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // ebx
  int v8; // ebx

  v5 = a3;
  if ( dword_140014058 != 0 )
    HvsocketTraceEndpointEvent("VmbusTlQueueEndpointAction", a1, a3);
  *(_DWORD *)(a2 + 8) = v5;
  *(_QWORD *)(a2 + 16) = a1;
  if ( a4 != 0 )
  {
    v8 = v5 - 2;
    if ( v8 != 0 )
    {
      if ( v8 == 1 )
        *(_BYTE *)(a2 + 24) = *(_BYTE *)a4;
    }
    else
    {
      *(_OWORD *)(a2 + 24) = *(_OWORD *)a4;
      *(_QWORD *)(a2 + 40) = *(_QWORD *)(a4 + 16);
    }
  }
  else
  {
    *(_OWORD *)(a2 + 24) = 0;
    *(_QWORD *)(a2 + 40) = 0;
  }
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (unsigned int)"VmbusTlQueueEndpointAction",
      128,
      a1,
      *(_QWORD *)(a1 + 8),
      (__int64)"Reference object");
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8)) <= 1 )
    __fastfail(0xEu);
  return NetioInsertWorkQueue(*(_QWORD *)(a1 + 192) + 8LL, a2);
}

// ==================== 0x140006738: Feature_1853237561__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_1853237561__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1853237561__private_featureState & 0x10) != 0 )
    return Feature_1853237561__private_featureState & 1;
  else
    return Feature_1853237561__private_IsEnabledFallback((unsigned int)Feature_1853237561__private_featureState, 3);
}

// ==================== 0x140006770: Feature_1853237561__private_IsEnabledFallback ====================
__int64 __fastcall Feature_1853237561__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_1853237561__private_descriptor);
}

// ==================== 0x14000678c: HvSocketAcceptIncomingConnection ====================
__int64 __fastcall HvSocketAcceptIncomingConnection(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebp
  __int64 v5; // r14
  unsigned int ProcessId; // edi
  KIRQL v7; // al
  KIRQL v8; // r15
  struct _KPROCESS *v9; // rcx
  struct _KPROCESS *v10; // rcx
  void *v11; // rcx
  unsigned int v12; // eax
  __int64 v13; // rbx
  signed __int64 v14; // rax
  bool v15; // cc
  signed __int64 v16; // rax
  void (__fastcall *v17)(__int64); // rax
  unsigned int v19; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0xC0000001;
  v19 = 0xC0000001;
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 16));
  v5 = *(_QWORD *)(a2 + 952);
  ProcessId = 0;
  if ( v5 == 0 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    if ( dword_140014058 != 0 )
      HvsocketTraceEndpointError("HvSocketAcceptIncomingConnection", 341, 3221225473LL, a2);
    goto LABEL_33;
  }
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v5 + 16));
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 72));
  v8 = v7;
  if ( *(_BYTE *)(a2 + 296) != 0 || (*(_DWORD *)(a2 + 516) & 0x280) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 72), v7);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 952) + 16LL));
    KeLeaveCriticalRegion();
LABEL_33:
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 16));
    KeLeaveCriticalRegion();
    return v2;
  }
  v9 = *(struct _KPROCESS **)(a1 + 272);
  if ( v9 != nullptr )
  {
    if ( PsChargeProcessPoolQuota(v9, (POOL_TYPE)512, 0x4C0u) < 0 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 72), v8);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 952) + 16LL));
      KeLeaveCriticalRegion();
      v2 = 0xC0000017;
      if ( dword_140014058 != 0 )
      {
        v10 = *(struct _KPROCESS **)(a1 + 272);
        if ( v10 != nullptr )
          ProcessId = (unsigned int)PsGetProcessId(v10);
        HvsocketTraceGuidULongError(
          (unsigned int)"HvSocketAcceptIncomingConnection",
          370,
          -1073741801,
          a1 + 156,
          ProcessId);
      }
      goto LABEL_33;
    }
    v11 = *(void **)(a1 + 272);
    *(_QWORD *)(a2 + 272) = v11;
    ObfReferenceObject(v11);
    _InterlockedAdd64((volatile signed __int64 *)(VmbusProviderContext + 1352), 0x4C0u);
    _InterlockedAdd64((volatile signed __int64 *)(VmbusProviderContext + 1360), 1u);
  }
  HvSocketBeginProcessingConnectionLocked(a2);
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (unsigned int)"HvSocketAcceptIncomingConnection",
      384,
      a1,
      *(_QWORD *)(a1 + 8),
      (__int64)"Reference object");
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8)) <= 1 )
    __fastfail(0xEu);
  *(_QWORD *)(a2 + 1024) = a1;
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 72), v8);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 952) + 16LL));
  KeLeaveCriticalRegion();
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 16));
  KeLeaveCriticalRegion();
  v12 = VmbusTlAcceptConnection(*(_QWORD *)(a2 + 1016), a2);
  v13 = *(_QWORD *)(a2 + 1016);
  v2 = v12;
  v19 = v12;
  if ( v13 != 0 )
  {
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (unsigned int)"HvSocketAcceptIncomingConnection",
        405,
        v13,
        *(_QWORD *)(v13 + 8),
        (__int64)&Timeout);
    v14 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v15 = v14 <= 1;
    v16 = v14 - 1;
    if ( v15 )
    {
      if ( v16 != 0 )
        __fastfail(0xEu);
      v17 = *(void (__fastcall **)(__int64))(v13 + 80);
      if ( v17 != nullptr )
        v17(v13);
      if ( *(_DWORD *)(v13 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v13, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v13 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v13 + 96), (PVOID)v13);
      }
    }
    v2 = v19;
    *(_QWORD *)(a2 + 1016) = 0;
  }
  if ( v2 != 259 )
  {
    VmbusTlConnectComplete((char *)a2, (int *)&v19);
    return v19;
  }
  return v2;
}

// ==================== 0x140006b4c: VmbusTlNotifyListenerAccept ====================
__int64 __fastcall VmbusTlNotifyListenerAccept(__int64 a1, __int64 a2)
{
  signed __int64 v4; // rax
  unsigned __int64 i; // rcx
  signed __int64 v6; // rtt
  unsigned int v7; // edi
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // rdx
  signed __int64 v15; // rax
  bool v16; // cc
  signed __int64 v17; // rax
  _QWORD v18[10]; // [rsp+30h] [rbp-49h] BYREF
  __int128 v19; // [rsp+80h] [rbp+7h] BYREF
  __int128 v20; // [rsp+90h] [rbp+17h]
  int v21; // [rsp+A0h] [rbp+27h]

  memset(v18, 0, sizeof(v18));
  v21 = 0;
  v19 = 0;
  v20 = 0;
  if ( *(_BYTE *)(a1 + 296) != 0 )
  {
LABEL_12:
    v7 = 0xC0000236;
    if ( dword_140014058 != 0 )
      HvsocketTraceEndpointError("VmbusTlNotifyListenerAccept", 208, 3221226038LL, a1);
    return v7;
  }
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (unsigned int)"VmbusTlNotifyListenerAccept",
      206,
      a1,
      *(_QWORD *)(a1 + 304),
      (__int64)"Reference for inbound Connection notify listener.");
  _m_prefetchw((const void *)(a1 + 304));
  v4 = *(_QWORD *)(a1 + 304);
  for ( i = v4 + 1; ; i = v4 + 1 )
  {
    if ( i <= 1 )
    {
      if ( i != 1 )
        __fastfail(0xEu);
      if ( dword_140014058 != 0 )
        HvsocketTraceEndpointMessage("VmbusTlTryReferenceEndpointInternal failed to reference the endpoint.", a1);
      goto LABEL_12;
    }
    v6 = v4;
    v4 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 304), i, v4);
    if ( v6 == v4 )
      break;
  }
  v9 = *(_OWORD *)(a2 + 136);
  v10 = *(_OWORD *)(a2 + 152);
  v21 = *(_DWORD *)(a2 + 168);
  v19 = v9;
  v20 = v10;
  memset(v18, 0, sizeof(v18));
  v11 = *(_QWORD *)(a1 + 352);
  v18[2] = &v19;
  v18[4] = a2;
  v18[3] = a2 + 480;
  v18[5] = VmbusTlProviderConnectDispatch;
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)(a1 + 336) + 8LL))(v11, v18);
  v7 = v12;
  if ( v12 < 0 )
  {
    if ( dword_140014058 != 0 )
    {
      v13 = (unsigned int)v12;
      v14 = 250;
      goto LABEL_22;
    }
  }
  else if ( *(_BYTE *)(a2 + 296) != 0 )
  {
    v7 = 0xC0000236;
    if ( dword_140014058 != 0 )
    {
      v13 = 3221226038LL;
      v14 = 237;
LABEL_22:
      HvsocketTraceEndpointError("VmbusTlNotifyListenerAccept", v14, v13, a1);
    }
  }
  else
  {
    *(_QWORD *)(a2 + 1008) = v18[7];
    *(_QWORD *)(a2 + 992) = v18[8];
  }
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (unsigned int)"VmbusTlNotifyListenerAccept",
      253,
      a1,
      *(_QWORD *)(a1 + 304),
      (__int64)"Reference for inbound Connection notify listener.");
  v15 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 304), 0xFFFFFFFFFFFFFFFFuLL);
  v16 = v15 <= 1;
  v17 = v15 - 1;
  if ( v16 )
  {
    if ( v17 != 0 )
      __fastfail(0xEu);
    if ( dword_140014058 != 0 )
      HvsocketTraceEndpointEvent("VmbusTlDereferenceEndpointInternal cleaning up the endpoint.", a1, 9);
    VmbusTlQueueEndpointAction(a1, a1 + 200, 9, 0);
  }
  return v7;
}

// ==================== 0x140006dc0: VmbusTlLoopbackDisconnect ====================
void __fastcall VmbusTlLoopbackDisconnect(__int64 a1)
{
  KIRQL v2; // al
  __int64 v3; // rsi
  __int64 v4; // rbp
  KIRQL v5; // al
  int v6; // ebx
  __int64 v7; // rax
  void (__fastcall *v8)(__int64); // rax
  __int64 v9; // rax
  void (__fastcall *v10)(__int64); // rax

  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 72));
  v3 = *(_QWORD *)(a1 + 696);
  *(_QWORD *)(a1 + 696) = 0;
  if ( v3 != 0 )
  {
    v4 = *(_QWORD *)(v3 + 104);
    *(_QWORD *)(v3 + 104) = 0;
  }
  else
  {
    v4 = 0;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 72), v2);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  KeLeaveCriticalRegion();
  if ( v4 != 0 )
  {
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 72));
    v6 = *(_DWORD *)(v4 + 524);
    KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 72), v5);
    if ( v6 != 19 )
      VmbusTlCommonCancelConnection((KSPIN_LOCK *)v4, 0, 1);
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (unsigned int)"VmbusTlLoopbackDisconnect",
        486,
        v4,
        *(_QWORD *)(v4 + 8),
        (__int64)&Timeout);
    v7 = _InterlockedDecrement64((volatile signed __int64 *)(v4 + 8));
    if ( v7 <= 0 )
    {
      if ( v7 != 0 )
        __fastfail(0xEu);
      v8 = *(void (__fastcall **)(__int64))(v4 + 80);
      if ( v8 != nullptr )
        v8(v4);
      if ( *(_DWORD *)(v4 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v4, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v4 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v4 + 96), (PVOID)v4);
      }
    }
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 112) + 1344LL));
  }
  if ( v3 != 0 )
  {
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (unsigned int)"VmbusTlLoopbackDisconnect",
        495,
        v3,
        *(_QWORD *)(v3 + 8),
        (__int64)&Timeout);
    v9 = _InterlockedDecrement64((volatile signed __int64 *)(v3 + 8));
    if ( v9 <= 0 )
    {
      if ( v9 != 0 )
        __fastfail(0xEu);
      v10 = *(void (__fastcall **)(__int64))(v3 + 80);
      if ( v10 != nullptr )
        v10(v3);
      if ( *(_DWORD *)(v3 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v3, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v3 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v3 + 96), (PVOID)v3);
      }
    }
  }
}

// ==================== 0x140006fec: VmbusTlLoopbackInitLookAsideList ====================
void __fastcall VmbusTlLoopbackInitLookAsideList(struct _NPAGED_LOOKASIDE_LIST *a1)
{
  ExInitializeNPagedLookasideList(a1, nullptr, nullptr, ExDefaultNonPagedPoolType | 0x200, 0x90u, 0x69706E56u, 0);
}

// ==================== 0x140007040: VmbusTlLoopbackIoRequestCompleted ====================
__int64 __fastcall VmbusTlLoopbackIoRequestCompleted(__int64 a1, __int64 a2, PVOID *a3)
{
  VmbusTlConnectIoRequestCompleted(a3[16], a3);
  return 3221225494LL;
}

// ==================== 0x140007070: VmbusTlLoopbackNotifyReceiveConsumed ====================
__int64 __fastcall VmbusTlLoopbackNotifyReceiveConsumed(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rbp
  __int64 v5; // rdi
  KIRQL v6; // al
  KIRQL v7; // bl
  int v8; // r8d
  int v9; // r9d
  signed __int64 v10; // rax
  bool v11; // cc
  signed __int64 v12; // rax
  void (__fastcall *v13)(__int64); // rax

  v2 = VmbusTlLoopbackReferenceEndpointDeliveryQueue();
  v3 = v2;
  if ( v2 != 0 )
  {
    v5 = *(_QWORD *)(v2 + 104);
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 72));
    *(_DWORD *)(v5 + 528) |= 4u;
    v7 = v6;
    VmbusTlTransitionDisconnectState(v5, 3, v8, v9);
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 72), v7);
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (unsigned int)"VmbusTlLoopbackNotifyReceiveConsumed",
        522,
        v3,
        *(_QWORD *)(v3 + 8),
        (__int64)&Timeout);
    v10 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v11 = v10 <= 1;
    v12 = v10 - 1;
    if ( v11 )
    {
      if ( v12 != 0 )
        __fastfail(0xEu);
      v13 = *(void (__fastcall **)(__int64))(v3 + 80);
      if ( v13 != nullptr )
        v13(v3);
      if ( *(_DWORD *)(v3 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v3, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v3 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v3 + 96), (PVOID)v3);
      }
    }
    return 0;
  }
  else
  {
    if ( dword_140014058 != 0 )
      HvsocketTraceEndpointError("VmbusTlLoopbackNotifyReceiveConsumed", 513, 3221225860LL, a1);
    return 3221225860LL;
  }
}

// ==================== 0x1400071b0: VmbusTlLoopbackProcessIoRequest ====================
__int64 __fastcall VmbusTlLoopbackProcessIoRequest(int a1, __int64 a2)
{
  int v4; // ebx

  v4 = 259;
  if ( *(_DWORD *)(a2 + 120) == 1 )
  {
    v4 = VmbusTlLoopbackSend();
    if ( v4 < 0 )
    {
      if ( dword_140014058 != 0 )
        HvsocketTraceEndpointIoRequestError(
          (unsigned int)"VmbusTlLoopbackProcessIoRequest",
          369,
          v4,
          a1,
          *(_QWORD *)(a2 + 240));
    }
    else
    {
      return 259;
    }
  }
  else
  {
    _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(a2 + 224) + 104LL), (__int64)&VmbusTlCommonCancelIoRequest);
  }
  return (unsigned int)v4;
}

// ==================== 0x14000723c: VmbusTlLoopbackReferenceEndpointDeliveryQueue ====================
__int64 __fastcall VmbusTlLoopbackReferenceEndpointDeliveryQueue(__int64 a1)
{
  KSPIN_LOCK *v1; // rbx
  KIRQL v3; // al
  __int64 v4; // rdi
  KIRQL v5; // bp

  v1 = (KSPIN_LOCK *)(a1 + 72);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 72));
  v4 = *(_QWORD *)(a1 + 696);
  v5 = v3;
  if ( v4 != 0 )
  {
    if ( (unsigned int)dword_140014058 > 4 )
    {
      HvsocketTraceReferenceCount(
        (unsigned int)"VmbusTlLoopbackReferenceEndpointDeliveryQueue",
        597,
        *(_QWORD *)(a1 + 696),
        *(_QWORD *)(v4 + 8),
        (__int64)"Reference object");
      v1 = (KSPIN_LOCK *)(a1 + 72);
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v4 + 8)) <= 1 )
      __fastfail(0xEu);
  }
  KeReleaseSpinLock(v1, v5);
  return v4;
}

// ==================== 0x140007300: VmbusTlLoopbackReleaseReceiveIndications ====================
__int64 __fastcall VmbusTlLoopbackReleaseReceiveIndications(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rbx
  signed __int64 v4; // rax
  bool v5; // cc
  signed __int64 v6; // rax
  void (__fastcall *v7)(__int64); // rax

  v3 = a3[17];
  *(_QWORD *)(v3 + 200) = *(_QWORD *)(v3 + 184);
  *(_DWORD *)(*(_QWORD *)(v3 + 224) + 48LL) = 0;
  ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*(_QWORD *)(a2 + 112) + 896LL), a3);
  IofCompleteRequest(*(PIRP *)(v3 + 224), 2);
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (unsigned int)"VmbusTlLoopbackReleaseReceiveIndications",
      433,
      v3,
      *(_QWORD *)(v3 + 8),
      (__int64)&Timeout);
  v4 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 8), 0xFFFFFFFFFFFFFFFFuLL);
  v5 = v4 <= 1;
  v6 = v4 - 1;
  if ( v5 )
  {
    if ( v6 != 0 )
      __fastfail(0xEu);
    v7 = *(void (__fastcall **)(__int64))(v3 + 80);
    if ( v7 != nullptr )
      v7(v3);
    if ( *(_DWORD *)(v3 + 88) == 1 )
    {
      ExFreePoolWithTag((PVOID)v3, 0x69706E56u);
    }
    else if ( *(_DWORD *)(v3 + 88) == 2 )
    {
      ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v3 + 96), (PVOID)v3);
    }
  }
  return 0;
}

// ==================== 0x1400073f8: VmbusTlLoopbackSend ====================
__int64 __fastcall VmbusTlLoopbackSend(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  int v5; // ebp
  _QWORD *v6; // rax
  _QWORD *v7; // r12
  volatile signed __int64 *v8; // rsi
  int v9; // eax
  unsigned int v10; // eax
  signed __int64 v11; // rax
  bool v12; // cc
  signed __int64 v13; // rax
  void (__fastcall *v14)(__int64); // rax
  signed __int64 v15; // rax
  signed __int64 v16; // rax
  void (__fastcall *v17)(__int64); // rax

  v4 = VmbusTlLoopbackReferenceEndpointDeliveryQueue(a1);
  if ( v4 != 0 )
  {
    v6 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*(_QWORD *)(a1 + 112) + 896LL));
    v7 = v6;
    if ( v6 != nullptr )
    {
      memset(v6, 0, 0x90u);
      v8 = (volatile signed __int64 *)(a2 + 8);
      v7[4] = *(_QWORD *)(v4 + 104);
      v7[17] = a2;
      v7[3] = *(_QWORD *)(a2 + 184);
      v7[1] = *(_QWORD *)(*(_QWORD *)(a2 + 224) + 8LL);
      v9 = *(_DWORD *)(a2 + 176);
      *v7 = 0;
      *((_DWORD *)v7 + 4) = v9;
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount((unsigned int)"VmbusTlLoopbackSend", 324, a2, *v8, (__int64)"Reference object");
      if ( _InterlockedIncrement64(v8) <= 1 )
        __fastfail(0xEu);
      v5 = VmbusTlQueueAndDeliverData(*(_QWORD *)(v4 + 104), v7);
      if ( v5 < 0 )
      {
        v10 = dword_140014058;
        if ( dword_140014058 != 0 )
        {
          HvsocketTraceEndpointGuidError(
            (unsigned int)"VmbusTlLoopbackSend",
            331,
            v5,
            a1,
            *(_QWORD *)(v4 + 104) + 464LL);
          v10 = dword_140014058;
        }
        if ( v10 > 4 )
          HvsocketTraceReferenceCount((unsigned int)"VmbusTlLoopbackSend", 332, a2, *v8, (__int64)&Timeout);
        v11 = _InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL);
        v12 = v11 <= 1;
        v13 = v11 - 1;
        if ( v12 )
        {
          if ( v13 != 0 )
            __fastfail(0xEu);
          v14 = *(void (__fastcall **)(__int64))(a2 + 80);
          if ( v14 != nullptr )
            v14(a2);
          if ( *(_DWORD *)(a2 + 88) == 1 )
          {
            ExFreePoolWithTag((PVOID)a2, 0x69706E56u);
          }
          else if ( *(_DWORD *)(a2 + 88) == 2 )
          {
            ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(a2 + 96), (PVOID)a2);
          }
        }
        ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*(_QWORD *)(a1 + 112) + 896LL), v7);
      }
    }
    else
    {
      v5 = -1073741801;
      if ( dword_140014058 != 0 )
        HvsocketTraceEndpointError("VmbusTlLoopbackSend", 298, 3221225495LL, a1);
    }
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount((unsigned int)"VmbusTlLoopbackSend", 339, v4, *(_QWORD *)(v4 + 8), (__int64)&Timeout);
    v15 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v4 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v12 = v15 <= 1;
    v16 = v15 - 1;
    if ( v12 )
    {
      if ( v16 != 0 )
        __fastfail(0xEu);
      v17 = *(void (__fastcall **)(__int64))(v4 + 80);
      if ( v17 != nullptr )
        v17(v4);
      if ( *(_DWORD *)(v4 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v4, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v4 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v4 + 96), (PVOID)v4);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741247;
  }
  return (unsigned int)v5;
}

// ==================== 0x1400076c0: VmbusTlLoopbackSetEndpointDeliveryQueue ====================
void __fastcall VmbusTlLoopbackSetEndpointDeliveryQueue(__int64 a1, __int64 a2)
{
  KIRQL v4; // al

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 72));
  *(_QWORD *)(a1 + 696) = a2;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 72), v4);
}

// ==================== 0x140007718: VmbusTlLoopbackSetupPartitionTransport ====================
void __fastcall VmbusTlLoopbackSetupPartitionTransport(_OWORD *a1)
{
  a1[7] = HvsocketTlLoopbackInterface;
  a1[8] = *(_OWORD *)&off_14000F080;
  a1[9] = *(_OWORD *)&off_14000F090;
  a1[10] = *(_OWORD *)&off_14000F0A0;
  a1[11] = *(_OWORD *)&off_14000F0B0;
  a1[12] = xmmword_14000F0C0;
}

// ==================== 0x140007774: VmbusTlApplyPartitionSuspendState ====================
_QWORD *__fastcall VmbusTlApplyPartitionSuspendState(__int64 a1, _QWORD **a2, char a3)
{
  _QWORD *result; // rax
  _QWORD *v7; // rcx
  volatile signed __int64 *v8; // rbx
  void (__fastcall *v9)(volatile signed __int64 *); // rax
  signed __int64 v10; // rax
  bool v11; // cc
  signed __int64 v12; // rax
  void (__fastcall *v13)(volatile signed __int64 *); // rax

  while ( 1 )
  {
    result = *a2;
    if ( *a2 == a2 )
      break;
    if ( (_QWORD **)result[1] != a2 || (v7 = (_QWORD *)*result, *(_QWORD **)(*result + 8LL) != result) )
      __fastfail(3u);
    *a2 = v7;
    v8 = result - 96;
    v7[1] = a2;
    result[1] = result;
    *result = result;
    if ( a3 != 0 )
      v9 = *(void (__fastcall **)(volatile signed __int64 *))(a1 + 192);
    else
      v9 = *(void (__fastcall **)(volatile signed __int64 *))(a1 + 200);
    if ( v9 != nullptr )
      v9(v8);
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (unsigned int)"VmbusTlApplyPartitionSuspendState",
        2177,
        (_DWORD)v8,
        *((_QWORD *)v8 + 1),
        (__int64)&Timeout);
    v10 = _InterlockedExchangeAdd64(v8 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    v11 = v10 <= 1;
    v12 = v10 - 1;
    if ( v11 )
    {
      if ( v12 != 0 )
        __fastfail(0xEu);
      v13 = *((void (__fastcall **)(volatile signed __int64 *))v8 + 10);
      if ( v13 != nullptr )
        v13(v8);
      if ( *((_DWORD *)v8 + 22) == 1 )
      {
        ExFreePoolWithTag((PVOID)v8, 0x69706E56u);
      }
      else if ( *((_DWORD *)v8 + 22) == 2 )
      {
        ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v8 + 12), (PVOID)v8);
      }
    }
  }
  return result;
}

// ==================== 0x1400078b4: VmbusTlAuthenticateListenSockAddress ====================
__int64 __fastcall VmbusTlAuthenticateListenSockAddress(__int64 a1, __int64 a2, struct _KPROCESS *a3)
{
  void *v6; // rbp
  int v7; // r15d
  __int64 v8; // rax
  __int64 v9; // rbx
  int v10; // edi
  void *v11; // rax
  unsigned int ProcessId; // eax
  int v13; // edx
  signed __int64 v14; // rax
  bool v15; // cc
  signed __int64 v16; // rax
  void (__fastcall *v17)(__int64); // rax

  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  v6 = *(void **)(a1 + 448);
  v7 = a2 + 20;
  v8 = VmbusTlFindAndReferenceService(a1, a2 + 20);
  v9 = v8;
  if ( v8 == 0 )
    goto LABEL_7;
  if ( *(_BYTE *)(v8 + 128) != 0 )
  {
    v11 = *(void **)(v8 + 144);
    if ( v11 != nullptr )
    {
      v6 = v11;
      goto LABEL_8;
    }
LABEL_7:
    if ( v6 == nullptr )
    {
      if ( *(_QWORD *)(a2 + 4) == 0x480CD03FA42E7CDALL && *(_QWORD *)(a2 + 12) == 0x78B8AB20DEA4C29CLL
        || *(_QWORD *)(a2 + 4) == 0x4223727636BD0C5CLL && *(_QWORD *)(a2 + 12) == 0x68C554B6037DBA88LL )
      {
        v10 = VmbusTlEndpointAccessCheck(a3, *(PSECURITY_DESCRIPTOR *)(*(_QWORD *)(a1 + 264) + 1504LL));
        if ( v10 < 0 && dword_140014058 != 0 )
        {
          if ( a3 != nullptr )
            ProcessId = (unsigned int)PsGetProcessId(a3);
          else
            ProcessId = 0;
          v13 = 2267;
          goto LABEL_14;
        }
      }
      else
      {
        v10 = -1073741661;
        if ( dword_140014058 != 0 )
          HvsocketTraceServiceError(
            (unsigned int)"VmbusTlAuthenticateListenSockAddress",
            2280,
            -1073741661,
            v7,
            a1 + 296);
      }
LABEL_27:
      if ( v9 == 0 )
        goto LABEL_39;
      goto LABEL_28;
    }
LABEL_8:
    v10 = VmbusTlEndpointAccessCheck(a3, v6);
    if ( v10 < 0 && dword_140014058 != 0 )
    {
      if ( a3 != nullptr )
        ProcessId = (unsigned int)PsGetProcessId(a3);
      else
        ProcessId = 0;
      v13 = 2251;
LABEL_14:
      HvsocketTraceGuidULongError((unsigned int)"VmbusTlAuthenticateListenSockAddress", v13, v10, v7, ProcessId);
      goto LABEL_27;
    }
    goto LABEL_27;
  }
  v10 = -1073741436;
  if ( dword_140014058 != 0 )
    HvsocketTraceServiceError((unsigned int)"VmbusTlAuthenticateListenSockAddress", 2219, -1073741436, v7, a1 + 296);
LABEL_28:
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (unsigned int)"VmbusTlAuthenticateListenSockAddress",
      2294,
      v9,
      *(_QWORD *)(v9 + 8),
      (__int64)&Timeout);
  v14 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 8), 0xFFFFFFFFFFFFFFFFuLL);
  v15 = v14 <= 1;
  v16 = v14 - 1;
  if ( v15 )
  {
    if ( v16 != 0 )
      __fastfail(0xEu);
    v17 = *(void (__fastcall **)(__int64))(v9 + 80);
    if ( v17 != nullptr )
      v17(v9);
    if ( *(_DWORD *)(v9 + 88) == 1 )
    {
      ExFreePoolWithTag((PVOID)v9, 0x69706E56u);
    }
    else if ( *(_DWORD *)(v9 + 88) == 2 )
    {
      ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v9 + 96), (PVOID)v9);
    }
  }
LABEL_39:
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  KeLeaveCriticalRegion();
  return (unsigned int)v10;
}

// ==================== 0x140007b4c: VmbusTlAuthenticateWildcardListen ====================
__int64 __fastcall VmbusTlAuthenticateWildcardListen(__int64 a1, __int64 a2, struct _KPROCESS *a3)
{
  unsigned int ProcessId; // edi
  int v5; // r14d
  char v6; // r15
  __int64 v10; // rsi
  void *v11; // rdx
  unsigned int v12; // eax
  signed __int64 v13; // rax
  bool v14; // cc
  signed __int64 v15; // rax
  void (__fastcall *v16)(__int64); // rax

  ProcessId = 0;
  v5 = 0;
  v6 = 0;
  if ( (unsigned __int8)HvSocketGetAzureFeatureSetEnabled() != 0 )
  {
    if ( dword_140014058 != 0 )
    {
      if ( a3 != nullptr )
        ProcessId = (unsigned int)PsGetProcessId(a3);
      HvsocketTraceGuidULongError((unsigned int)"VmbusTlAuthenticateWildcardListen", 2331, -1073741304, a2, ProcessId);
    }
    return 3221225992LL;
  }
  else
  {
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
    v10 = VmbusTlFindAndReferenceWildcardDescriptor(a1, a2);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
    KeLeaveCriticalRegion();
    if ( v10 == 0 )
      goto LABEL_28;
    v11 = *(void **)(v10 + 128);
    if ( v11 != nullptr )
    {
      v5 = VmbusTlEndpointAccessCheck(a3, v11);
      if ( v5 < 0 && dword_140014058 != 0 )
      {
        if ( a3 != nullptr )
          v12 = (unsigned int)PsGetProcessId(a3);
        else
          v12 = 0;
        HvsocketTraceGuidULongError((unsigned int)"VmbusTlAuthenticateWildcardListen", 2347, v5, a2, v12);
      }
      v6 = 1;
    }
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (unsigned int)"VmbusTlAuthenticateWildcardListen",
        2351,
        v10,
        *(_QWORD *)(v10 + 8),
        (__int64)&Timeout);
    v13 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v10 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v14 = v13 <= 1;
    v15 = v13 - 1;
    if ( v14 )
    {
      if ( v15 != 0 )
        __fastfail(0xEu);
      v16 = *(void (__fastcall **)(__int64))(v10 + 80);
      if ( v16 != nullptr )
        v16(v10);
      if ( *(_DWORD *)(v10 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v10, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v10 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v10 + 96), (PVOID)v10);
      }
    }
    if ( v6 == 0 )
    {
LABEL_28:
      v5 = VmbusTlEndpointAccessCheck(a3, *(PSECURITY_DESCRIPTOR *)(a1 + 1504));
      if ( v5 < 0 && dword_140014058 != 0 )
      {
        if ( a3 != nullptr )
          ProcessId = (unsigned int)PsGetProcessId(a3);
        HvsocketTraceGuidULongError((unsigned int)"VmbusTlAuthenticateWildcardListen", 2363, v5, a2, ProcessId);
      }
    }
    return (unsigned int)v5;
  }
}

// ==================== 0x140007d7c: VmbusTlDisconnectPartitionEndpoints ====================
void __fastcall VmbusTlDisconnectPartitionEndpoints(__int64 a1, __int64 a2)
{
  char v2; // r14
  bool v3; // bp
  PNPAGED_LOOKASIDE_LIST *v4; // rsi
  PNPAGED_LOOKASIDE_LIST *i; // rbx
  PNPAGED_LOOKASIDE_LIST *v6; // rdi
  PNPAGED_LOOKASIDE_LIST v7; // rax
  PNPAGED_LOOKASIDE_LIST *v8; // rcx
  signed __int64 v9; // rax
  bool v10; // cc
  signed __int64 v11; // rax
  void (__fastcall *v12)(PNPAGED_LOOKASIDE_LIST *); // rax

  v2 = a2;
  v3 = *(_BYTE *)(a1 + 456) != 0 && *(_BYTE *)(a1 + 457) == 0;
  v4 = (PNPAGED_LOOKASIDE_LIST *)(a1 + 424);
  for ( i = *(PNPAGED_LOOKASIDE_LIST **)(a1 + 424); i != v4; i = (PNPAGED_LOOKASIDE_LIST *)*i )
  {
    v6 = i - 12;
    LOBYTE(a2) = v3;
    VmbusTlCloseServiceEndpoints(i - 12, a2);
    if ( v2 != 0 )
    {
      v7 = *i;
      if ( (PNPAGED_LOOKASIDE_LIST *)(*i)->L.ListHead.Region != i
        || *(v8 = (PNPAGED_LOOKASIDE_LIST *)i[1]) != (PNPAGED_LOOKASIDE_LIST)i )
      {
        __fastfail(3u);
      }
      *v8 = v7;
      v7->L.ListHead.Region = (ULONGLONG)v8;
      i[1] = (PNPAGED_LOOKASIDE_LIST)i;
      *i = (PNPAGED_LOOKASIDE_LIST)i;
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount(
          (unsigned int)"VmbusTlDisconnectPartitionEndpoints",
          2092,
          (_DWORD)i - 96,
          (unsigned int)v6[1],
          (__int64)&Timeout);
      v9 = _InterlockedExchangeAdd64((volatile signed __int64 *)v6 + 1, 0xFFFFFFFFFFFFFFFFuLL);
      v10 = v9 <= 1;
      v11 = v9 - 1;
      if ( v10 )
      {
        if ( v11 != 0 )
          __fastfail(0xEu);
        v12 = (void (__fastcall *)(PNPAGED_LOOKASIDE_LIST *))v6[10];
        if ( v12 != nullptr )
          v12(i - 12);
        if ( *((_DWORD *)v6 + 22) == 1 )
        {
          ExFreePoolWithTag(i - 12, 0x69706E56u);
        }
        else if ( *((_DWORD *)v6 + 22) == 2 )
        {
          ExFreeToNPagedLookasideList(*i, i - 12);
        }
      }
      i = v4;
    }
  }
}

// ==================== 0x140007ecc: VmbusTlMapSystemIdToPartitionId ====================
char __fastcall VmbusTlMapSystemIdToPartitionId(__int64 a1, __int64 a2, __m128i *a3)
{
  _BYTE v5[16]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v6[6]; // [rsp+30h] [rbp-48h] BYREF
  int v7; // [rsp+60h] [rbp-18h]

  memset(v6, 0, sizeof(v6));
  v7 = 0;
  if ( (int)HvSocketLookupSystemId(a1, a2, v6) < 0 )
    return 0;
  *a3 = *(__m128i *)HvsocketAddressInfoToPartitionId(v5, v6);
  return 1;
}

// ==================== 0x140007f40: VmbusTlReferencePartitionSuspendEndpoints ====================
__int64 __fastcall VmbusTlReferencePartitionSuspendEndpoints(__int64 a1, __int64 a2)
{
  struct _RTL_AVL_TABLE *v3; // rsi
  BOOLEAN i; // r8
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  __int64 result; // rax
  __int64 v8; // rbx

  v3 = (struct _RTL_AVL_TABLE *)(a1 + 320);
  for ( i = 1; ; i = 0 )
  {
    result = VmbusTlEnumerateObjectTable(a1, v3, i);
    v8 = result;
    if ( result == 0 )
      break;
    if ( *(_BYTE *)(result + 185) != 0 )
    {
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount(
          (unsigned int)"VmbusTlReferencePartitionSuspendEndpoints",
          2140,
          result,
          *(_QWORD *)(result + 8),
          (__int64)"Reference object");
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v8 + 8)) <= 1 )
        __fastfail(0xEu);
      v5 = *(_QWORD **)(a2 + 8);
      v6 = (_QWORD *)(v8 + 768);
      if ( *v5 != a2 )
        __fastfail(3u);
      *v6 = a2;
      v6[1] = v5;
      *v5 = v6;
      *(_QWORD *)(a2 + 8) = v6;
    }
  }
  return result;
}

// ==================== 0x140008004: VmbusTlResumePartitionEndpoints ====================
void __fastcall VmbusTlResumePartitionEndpoints(__int64 a1)
{
  _QWORD *v1; // rsi
  _QWORD *i; // rbx
  _QWORD *j; // rdi
  void (*v4)(void); // rax

  v1 = (_QWORD *)(a1 + 424);
  for ( i = *(_QWORD **)(a1 + 424); i != v1; i = (_QWORD *)*i )
  {
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(i - 10));
    for ( j = (_QWORD *)i[27]; j != i + 27; j = (_QWORD *)*j )
    {
      if ( *((_BYTE *)j + 65) != 0 )
      {
        v4 = *(void (**)(void))(j[87] + 200LL);
        if ( v4 != nullptr )
          v4();
      }
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(i - 10));
    KeLeaveCriticalRegion();
  }
}

// ==================== 0x1400080c4: VmbusTlSetEndpointId ====================
__int64 __fastcall VmbusTlSetEndpointId(__m128i *a1, __m128i *a2)
{
  __int64 v4; // rbx
  int inserted; // ebx

  if ( dword_140014058 != 0 )
    HvsocketTraceEndpointGuidMessage("VmbusTlSetEndpointId", a1, a2);
  v4 = a1[51].m128i_i64[0];
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v4 + 16));
  inserted = VmbusTlInsertObjectToTable(
               a1[51].m128i_i64[0],
               (struct _RTL_AVL_TABLE *)(a1[51].m128i_i64[0] + 320),
               a2,
               (__int64)a1,
               1);
  if ( inserted < 0 )
  {
    if ( inserted == -1073741771 )
      inserted = -1073741302;
    if ( dword_140014058 != 0 )
      HvsocketTraceEndpointError("VmbusTlSetEndpointId", 153, (unsigned int)inserted, a1);
  }
  else
  {
    a1[29] = *a2;
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1[51].m128i_i64[0] + 16));
  KeLeaveCriticalRegion();
  return (unsigned int)inserted;
}

// ==================== 0x1400081b4: Feature_2904235321__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_2904235321__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2904235321__private_featureState & 0x10) != 0 )
    return Feature_2904235321__private_featureState & 1;
  else
    return Feature_2904235321__private_IsEnabledFallback((unsigned int)Feature_2904235321__private_featureState, 3);
}

// ==================== 0x1400081ec: Feature_2904235321__private_IsEnabledFallback ====================
__int64 __fastcall Feature_2904235321__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_2904235321__private_descriptor);
}

// ==================== 0x140008210: VmbusTlProviderReleaseIndicationList ====================
__int64 __fastcall VmbusTlProviderReleaseIndicationList(__int64 a1, __int64 a2)
{
  VmbusTlQueueEndpointAction(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 32LL), *(_QWORD *)(a2 + 16) + 80LL, 2, a2);
  return 259;
}

// ==================== 0x140008240: VmbusTlRemoveCancellable ====================
__int64 __fastcall VmbusTlRemoveCancellable(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v2; // rsi
  unsigned int v4; // edi
  KIRQL v5; // bp
  __int64 v6; // rbx
  signed __int64 v7; // rax
  bool v8; // cc
  signed __int64 v9; // rax
  void (__fastcall *v10)(__int64); // rax
  __int64 Buffer; // [rsp+48h] [rbp+10h] BYREF

  Buffer = a2;
  v2 = (KSPIN_LOCK *)(a1 + 72);
  v4 = 0xC0000225;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 72));
  if ( RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 1080), &Buffer) != 0 )
  {
    v6 = Buffer;
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (unsigned int)"VmbusTlRemoveCancellable",
        729,
        Buffer,
        *(_QWORD *)(Buffer + 8),
        (__int64)&Timeout);
    v7 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v8 = v7 <= 1;
    v9 = v7 - 1;
    if ( v8 )
    {
      if ( v9 != 0 )
        __fastfail(0xEu);
      v10 = *(void (__fastcall **)(__int64))(v6 + 80);
      if ( v10 != nullptr )
        v10(v6);
      if ( *(_DWORD *)(v6 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v6, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v6 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v6 + 96), (PVOID)v6);
      }
    }
    v4 = 0;
  }
  KeReleaseSpinLock(v2, v5);
  return v4;
}

// ==================== 0x140008360: VmbusTlSetCancellable ====================
__int64 __fastcall VmbusTlSetCancellable(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v4; // si
  _QWORD *inserted; // rax
  unsigned int v6; // ebx
  unsigned __int8 NewElement; // [rsp+40h] [rbp+8h] BYREF
  __int64 Buffer; // [rsp+48h] [rbp+10h] BYREF

  Buffer = a2;
  v2 = (KSPIN_LOCK *)(a1 + 72);
  NewElement = 0;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 72));
  inserted = RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 1080), &Buffer, 8u, &NewElement);
  if ( inserted == nullptr )
  {
    v6 = 0xC0000017;
    if ( dword_140014058 != 0 )
      HvsocketTraceError(
        "VmbusTlSetCancellable",
        681,
        3221225495LL,
        "RtlInsertElementGenericTableAvl failed with no memory.");
    goto LABEL_13;
  }
  if ( NewElement != 0 )
  {
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (unsigned int)"VmbusTlSetCancellable",
        699,
        Buffer,
        *(_QWORD *)(Buffer + 8),
        (__int64)"Reference object");
    if ( _InterlockedIncrement64((volatile signed __int64 *)(Buffer + 8)) <= 1 )
      __fastfail(0xEu);
  }
  else if ( *inserted != Buffer )
  {
    v6 = 0xC0000035;
    if ( dword_140014058 != 0 )
      HvsocketTraceEndpointError("VmbusTlSetCancellable", 688, 3221225525LL, Buffer);
LABEL_13:
    KeReleaseSpinLock(v2, v4);
    return v6;
  }
  v6 = 0;
  goto LABEL_13;
}

// ==================== 0x14000849c: VmbusTlStartCancelConnection ====================
__int64 __fastcall VmbusTlStartCancelConnection(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v2; // rsi
  unsigned int v4; // edi
  KIRQL v5; // bp
  __int64 v6; // rbx
  __int64 Buffer; // [rsp+48h] [rbp+10h] BYREF

  Buffer = a2;
  v2 = (KSPIN_LOCK *)(a1 + 72);
  v4 = 0xC0000225;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 72));
  if ( RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 1080), &Buffer) != 0 )
  {
    v6 = Buffer;
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (unsigned int)"VmbusTlStartCancelConnection",
        767,
        Buffer,
        *(_QWORD *)(Buffer + 304),
        (__int64)"Cancel reference.");
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v6 + 304)) <= 1 )
      __fastfail(0xEu);
    v4 = 0;
  }
  KeReleaseSpinLock(v2, v5);
  return v4;
}

// ==================== 0x140008574: CancelIosInQueue ====================
void __fastcall CancelIosInQueue(__int64 a1, __int64 a2, char a3)
{
  KSPIN_LOCK *v3; // rbp
  KIRQL v6; // si
  _QWORD *v7; // rax
  __int64 v8; // rcx
  volatile signed __int64 *v9; // rbx
  _QWORD *v10; // rdx
  signed __int64 v11; // rax
  bool v12; // cc
  signed __int64 v13; // rax
  void (__fastcall *v14)(volatile signed __int64 *); // rax

  v3 = (KSPIN_LOCK *)(a2 + 16);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 16));
  if ( a3 != 0 )
    *(_BYTE *)(a2 + 24) = 1;
  while ( 1 )
  {
    v7 = *(_QWORD **)a2;
    if ( *(_QWORD *)a2 == a2 )
      break;
    v8 = *v7;
    v9 = v7 - 13;
    if ( *(_QWORD **)(*v7 + 8LL) != v7 || (_QWORD *)*(v10 = (_QWORD *)v7[1]) != v7 )
      __fastfail(3u);
    *v10 = v8;
    *(_QWORD *)(v8 + 8) = v10;
    v7[1] = v7;
    *v7 = v7;
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (unsigned int)"CancelIosInQueue",
        829,
        (_DWORD)v9,
        *((_QWORD *)v9 + 1),
        (__int64)"Reference object");
    if ( _InterlockedIncrement64(v9 + 1) <= 1 )
      __fastfail(0xEu);
    KeReleaseSpinLock(v3, v6);
    IoCancelIrp(*((PIRP *)v9 + 28));
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (unsigned int)"CancelIosInQueue",
        835,
        (_DWORD)v9,
        *((_QWORD *)v9 + 1),
        (__int64)&Timeout);
    v11 = _InterlockedExchangeAdd64(v9 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    v12 = v11 <= 1;
    v13 = v11 - 1;
    if ( v12 )
    {
      if ( v13 != 0 )
        __fastfail(0xEu);
      v14 = *((void (__fastcall **)(volatile signed __int64 *))v9 + 10);
      if ( v14 != nullptr )
        v14(v9);
      if ( *((_DWORD *)v9 + 22) == 1 )
      {
        ExFreePoolWithTag((PVOID)v9, 0x69706E56u);
      }
      else if ( *((_DWORD *)v9 + 22) == 2 )
      {
        ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v9 + 12), (PVOID)v9);
      }
    }
    v6 = KeAcquireSpinLockRaiseToDpc(v3);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 16), v6);
}

// ==================== 0x140008730: CancelPendingIos ====================
void __fastcall CancelPendingIos(__int64 a1, char a2)
{
  __int64 v4; // rcx

  CancelIosInQueue(a1, a1 + 912, a2);
  CancelIosInQueue(v4, a1 + 880, a2);
}

// ==================== 0x140008770: VmbusTlCommonCancelIoRequest ====================
void __fastcall VmbusTlCommonCancelIoRequest(__int64 a1, IRP *a2)
{
  IoReleaseCancelSpinLock(a2->CancelIrql);
  a2->IoStatus.Status = -1073741247;
  IofCompleteRequest(a2, 2);
}

// ==================== 0x1400087b0: VmbusTlCompleteIoRequestToClient ====================
char *__fastcall VmbusTlCompleteIoRequestToClient(__int64 a1, _OWORD *a2, unsigned int a3)
{
  __int64 v3; // rcx
  char *result; // rax
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  char v12; // [rsp+30h] [rbp-118h] BYREF
  int v13; // [rsp+A8h] [rbp-A0h]
  __int64 (__fastcall *v14)(__int64, _QWORD, __int64); // [rsp+B8h] [rbp-90h]
  __int64 v15; // [rsp+C0h] [rbp-88h]
  __int64 v16; // [rsp+C8h] [rbp-80h]
  __int64 v17; // [rsp+E8h] [rbp-60h]
  __int64 v18; // [rsp+F0h] [rbp-58h]
  __int64 v19; // [rsp+F8h] [rbp-50h]
  char v20; // [rsp+128h] [rbp-20h]

  v3 = 2;
  result = &v12;
  do
  {
    v5 = a2[1];
    *(_OWORD *)result = *a2;
    v6 = a2[2];
    *((_OWORD *)result + 1) = v5;
    v7 = a2[3];
    *((_OWORD *)result + 2) = v6;
    v8 = a2[4];
    *((_OWORD *)result + 3) = v7;
    v9 = a2[5];
    *((_OWORD *)result + 4) = v8;
    v10 = a2[6];
    *((_OWORD *)result + 5) = v9;
    v11 = a2[7];
    a2 += 8;
    *((_OWORD *)result + 6) = v10;
    result += 128;
    *((_OWORD *)result - 1) = v11;
    --v3;
  }
  while ( v3 != 0 );
  if ( v20 == 0 )
  {
    if ( v13 == 1 )
      return (char *)v14(v16, a3, v19);
    else
      return (char *)((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))v14)(v15, a3, v17, v18);
  }
  return result;
}

// ==================== 0x140008874: VmbusTlConnectIoRequestCompleted ====================
__int64 __fastcall VmbusTlConnectIoRequestCompleted(char *P, _OWORD *a2)
{
  _QWORD *v2; // rsi
  KSPIN_LOCK *v5; // rbp
  KIRQL v6; // al
  __int64 v7; // r8
  _QWORD *v8; // rdx
  __int64 v9; // rcx
  volatile signed __int32 *v10; // rax
  KSPIN_LOCK *v11; // rbp
  KIRQL v12; // al
  __int64 v13; // r8
  _QWORD *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  void (__fastcall *v17)(_OWORD *); // rax
  __int64 v18; // rax
  __int64 v19; // rax
  void (__fastcall *v20)(char *); // rax

  v2 = (_QWORD *)a2 + 13;
  if ( *((_DWORD *)a2 + 30) == 1 )
  {
    v5 = (KSPIN_LOCK *)(P + 896);
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)P + 112);
    v7 = *v2;
    if ( *(_QWORD **)(*v2 + 8LL) == v2 )
    {
      v8 = (_QWORD *)v2[1];
      if ( (_QWORD *)*v8 == v2 )
      {
        *v8 = v7;
        *(_QWORD *)(v7 + 8) = v8;
        v2[1] = v2;
        *v2 = v2;
        KeReleaseSpinLock(v5, v6);
        VmbusTlCompleteIoRequestToClient(v9, a2, *(_DWORD *)(*((_QWORD *)a2 + 28) + 48LL));
        if ( *(_DWORD *)(*((_QWORD *)a2 + 28) + 48LL) == 0 )
          _InterlockedAdd64((volatile signed __int64 *)(*((_QWORD *)P + 14) + 1184LL), *((_QWORD *)a2 + 25));
        v10 = (volatile signed __int32 *)(*((_QWORD *)P + 14) + 1336LL);
        goto LABEL_21;
      }
    }
LABEL_52:
    __fastfail(3u);
  }
  v11 = (KSPIN_LOCK *)(P + 928);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)P + 116);
  v13 = *v2;
  if ( *(_QWORD **)(*v2 + 8LL) != v2 )
    goto LABEL_52;
  v14 = (_QWORD *)v2[1];
  if ( (_QWORD *)*v14 != v2 )
    goto LABEL_52;
  *v14 = v13;
  *(_QWORD *)(v13 + 8) = v14;
  v2[1] = v2;
  *v2 = v2;
  KeReleaseSpinLock(v11, v12);
  if ( (unsigned int)(*((_DWORD *)P + 131) - 17) <= 2 )
  {
    v15 = *(unsigned int *)(*((_QWORD *)a2 + 28) + 48LL);
    if ( ((_DWORD)v15 == -1073741247 || (_DWORD)v15 == -1073741536) && VmbusTlIsDisconnectAbortive((__int64)P) == 0 )
      *(_DWORD *)(*((_QWORD *)a2 + 28) + 48LL) = 0;
  }
  VmbusTlCompleteIoRequestToClient(v15, a2, *(_DWORD *)(*((_QWORD *)a2 + 28) + 48LL));
  if ( *((_DWORD *)a2 + 30) == 2 && (*(_DWORD *)(*((_QWORD *)a2 + 28) + 48LL) != 0 || *((_QWORD *)a2 + 23) != 0) )
    VmbusTlpActivateDeliveryQueue((__int64)P, 0);
  if ( *(_DWORD *)(*((_QWORD *)a2 + 28) + 48LL) == 0 )
    _InterlockedAdd64((volatile signed __int64 *)(*((_QWORD *)P + 14) + 1192LL), *((_QWORD *)a2 + 23));
  v10 = (volatile signed __int32 *)(*((_QWORD *)P + 14) + 1340LL);
LABEL_21:
  _InterlockedIncrement(v10);
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (unsigned int)"VmbusTlConnectIoRequestCompleted",
      776,
      (_DWORD)a2,
      *((_QWORD *)a2 + 1),
      (__int64)&Timeout);
  v16 = _InterlockedDecrement64((volatile signed __int64 *)a2 + 1);
  if ( v16 <= 0 )
  {
    if ( v16 != 0 )
      __fastfail(0xEu);
    v17 = *((void (__fastcall **)(_OWORD *))a2 + 10);
    if ( v17 != nullptr )
      v17(a2);
    if ( *((_DWORD *)a2 + 22) == 1 )
    {
      ExFreePoolWithTag(a2, 0x69706E56u);
    }
    else if ( *((_DWORD *)a2 + 22) == 2 )
    {
      ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)a2 + 12), a2);
    }
  }
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (unsigned int)"VmbusTlConnectIoRequestCompleted",
      782,
      (_DWORD)P,
      *((_QWORD *)P + 38),
      (__int64)"Pending I/O request guard.");
  v18 = _InterlockedDecrement64((volatile signed __int64 *)P + 38);
  if ( v18 <= 0 )
  {
    if ( v18 != 0 )
      __fastfail(0xEu);
    if ( dword_140014058 != 0 )
      HvsocketTraceEndpointEvent("VmbusTlDereferenceEndpointInternal cleaning up the endpoint.", P, 9);
    VmbusTlQueueEndpointAction((__int64)P, (__int64)(P + 200), 9, 0);
  }
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (unsigned int)"VmbusTlConnectIoRequestCompleted",
      787,
      (_DWORD)P,
      *((_QWORD *)P + 1),
      (__int64)&Timeout);
  v19 = _InterlockedDecrement64((volatile signed __int64 *)P + 1);
  if ( v19 <= 0 )
  {
    if ( v19 != 0 )
      __fastfail(0xEu);
    v20 = *((void (__fastcall **)(char *))P + 10);
    if ( v20 != nullptr )
      v20(P);
    if ( *((_DWORD *)P + 22) == 1 )
    {
      ExFreePoolWithTag(P, 0x69706E56u);
    }
    else if ( *((_DWORD *)P + 22) == 2 )
    {
      ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)P + 12), P);
    }
  }
  return 0;
}

// ==================== 0x140008bec: VmbusTlConnectProcessIoRequestLocked ====================
__int64 __fastcall VmbusTlConnectProcessIoRequestLocked(__int64 a1, int a2, __int64 a3, __int64 a4, KIRQL NewIrql)
{
  __int64 v5; // rdi
  int v10; // esi
  signed __int64 v11; // rax
  bool v12; // cc
  signed __int64 v13; // rax
  _QWORD *v14; // rax
  char *v15; // rdx
  __int64 v16; // xmm1_8
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rax
  PVOID v23; // rbp
  _QWORD *v24; // r14
  __int64 v25; // rcx
  __int64 v26; // rax
  KIRQL v27; // r12
  _QWORD *v28; // rax
  char v29; // r14
  PVOID v30; // rbp
  signed __int64 v31; // rax
  signed __int64 v32; // rax
  PNPAGED_LOOKASIDE_LIST *v33; // rbp
  void (__fastcall *v34)(PVOID); // rax
  signed __int64 v35; // rax
  signed __int64 v36; // rax
  void (__fastcall *v37)(__int64); // rax
  PVOID Entry; // [rsp+30h] [rbp-48h] BYREF
  __int64 v40; // [rsp+38h] [rbp-40h]
  __int64 v41; // [rsp+40h] [rbp-38h]

  Entry = nullptr;
  v5 = *(_QWORD *)(a1 + 816);
  if ( *(_DWORD *)(a1 + 520) == 4 && *(_DWORD *)(a1 + 524) == 19 || v5 == 0 )
  {
    v10 = -1073741616;
    if ( dword_140014058 != 0 )
      HvsocketTraceEndpointError("VmbusTlConnectProcessIoRequestLocked", 459, 3221225680LL, a1);
  }
  else
  {
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (unsigned int)"VmbusTlConnectProcessIoRequestLocked",
        453,
        v5,
        *(_QWORD *)(v5 + 8),
        (__int64)"Reference object");
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v5 + 8)) <= 1 )
      __fastfail(0xEu);
    v10 = 0;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 72), NewIrql);
  if ( v10 >= 0 )
  {
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (unsigned int)"VmbusTlConnectProcessIoRequestLocked",
        471,
        a1,
        *(_QWORD *)(a1 + 304),
        (__int64)"Dispatch call guard.");
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 304)) <= 1 )
      __fastfail(0xEu);
    if ( (int)VmbusTlCreateIoRequest(*(_QWORD *)(v5 + 104), *(_QWORD *)(a1 + 112), &Entry) < 0 )
    {
      v10 = -1073741670;
      if ( dword_140014058 != 0 )
        HvsocketTraceEndpointError("VmbusTlConnectProcessIoRequestLocked", 481, 3221225626LL, a1);
LABEL_19:
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount(
          (unsigned int)"VmbusTlConnectProcessIoRequestLocked",
          659,
          a1,
          *(_QWORD *)(a1 + 304),
          (__int64)"Dispatch call guard.");
      v11 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 304), 0xFFFFFFFFFFFFFFFFuLL);
      v12 = v11 <= 1;
      v13 = v11 - 1;
      if ( v12 )
      {
        if ( v13 != 0 )
          __fastfail(0xEu);
        if ( dword_140014058 != 0 )
          HvsocketTraceEndpointEvent("VmbusTlDereferenceEndpointInternal cleaning up the endpoint.", a1, 9);
        VmbusTlQueueEndpointAction(a1, a1 + 200, 9, 0);
      }
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount(
          (unsigned int)"VmbusTlConnectProcessIoRequestLocked",
          660,
          v5,
          *(_QWORD *)(v5 + 8),
          (__int64)&Timeout);
      v35 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 8), 0xFFFFFFFFFFFFFFFFuLL);
      v12 = v35 <= 1;
      v36 = v35 - 1;
      if ( v12 )
      {
        if ( v36 != 0 )
          __fastfail(0xEu);
        v37 = *(void (__fastcall **)(__int64))(v5 + 80);
        if ( v37 != nullptr )
          v37(v5);
        if ( *(_DWORD *)(v5 + 88) == 1 )
        {
          ExFreePoolWithTag((PVOID)v5, 0x69706E56u);
        }
        else if ( *(_DWORD *)(v5 + 88) == 2 )
        {
          ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v5 + 96), (PVOID)v5);
        }
      }
      return (unsigned int)v10;
    }
    v14 = Entry;
    *((_DWORD *)Entry + 30) = a2;
    v14[16] = a1;
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (unsigned int)"VmbusTlConnectProcessIoRequestLocked",
        489,
        a1,
        *(_QWORD *)(a1 + 304),
        (__int64)"Pending I/O request guard.");
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 304)) <= 1 )
      __fastfail(0xEu);
    v15 = (char *)Entry;
    *(_OWORD *)((char *)Entry + 136) = *(_OWORD *)a3;
    *(_OWORD *)(v15 + 152) = *(_OWORD *)(a3 + 16);
    *(_OWORD *)(v15 + 168) = *(_OWORD *)(a3 + 32);
    *(_OWORD *)(v15 + 184) = *(_OWORD *)(a3 + 48);
    *(_OWORD *)(v15 + 200) = *(_OWORD *)(a3 + 64);
    if ( a2 == 1 )
    {
      v16 = *(_QWORD *)(a3 + 80);
      v40 = 0;
      *((_QWORD *)v15 + 27) = v16;
      v17 = *((_QWORD *)v15 + 28);
      v18 = *(_QWORD *)(a3 + 32);
      v41 = a3;
      *(_QWORD *)(v17 + 8) = v18;
      v19 = *(_QWORD *)(*((_QWORD *)v15 + 28) + 184LL);
      v20 = *(_DWORD *)(a3 + 48);
      *(_BYTE *)(v19 - 72) = 4;
    }
    else
    {
      v21 = *((_QWORD *)v15 + 28);
      v22 = *(_QWORD *)(a3 + 24);
      v41 = 0;
      v40 = a3;
      *(_QWORD *)(v21 + 8) = v22;
      v19 = *(_QWORD *)(*((_QWORD *)v15 + 28) + 184LL);
      v20 = *(_DWORD *)(a3 + 40);
      *(_BYTE *)(v19 - 72) = 3;
    }
    *(_DWORD *)(v19 - 64) = v20;
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (unsigned int)"VmbusTlConnectProcessIoRequestLocked",
        514,
        a1,
        *(_QWORD *)(a1 + 8),
        (__int64)"Reference object");
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8)) <= 1 )
      __fastfail(0xEu);
    v23 = Entry;
    v24 = (char *)Entry + 104;
    *((_QWORD *)Entry + 14) = (char *)Entry + 104;
    *v24 = v24;
    v25 = *(_QWORD *)(*((_QWORD *)v23 + 28) + 184LL);
    *(_QWORD *)(v25 - 16) = *(_QWORD *)(v5 + 152);
    *(_QWORD *)(v25 - 8) = v23;
    *(_BYTE *)(v25 - 69) = -32;
    v26 = *((_QWORD *)v23 + 28);
    --*(_BYTE *)(v26 + 67);
    *(_QWORD *)(v26 + 184) -= 72LL;
    v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a4 + 16));
    if ( *(_BYTE *)(a4 + 24) != 0 )
    {
      v10 = -1073741616;
      if ( dword_140014058 != 0 )
        HvsocketTraceEndpointError("VmbusTlConnectProcessIoRequestLocked", 542, 3221225680LL, a1);
    }
    else
    {
      v10 = (*(__int64 (__fastcall **)(__int64, PVOID))(v5 + 144))(a1, v23);
      if ( v10 == 259 )
      {
        v28 = *(_QWORD **)(a4 + 8);
        if ( *v28 != a4 )
          __fastfail(3u);
        *v24 = a4;
        v24[1] = v28;
        *v28 = v24;
        *(_QWORD *)(a4 + 8) = v24;
      }
    }
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (unsigned int)"VmbusTlConnectProcessIoRequestLocked",
        574,
        (_DWORD)v23,
        *((_QWORD *)v23 + 1),
        (__int64)"Reference object");
    v29 = 1;
    if ( _InterlockedIncrement64((volatile signed __int64 *)v23 + 1) <= 1 )
      __fastfail(0xEu);
    KeReleaseSpinLock((PKSPIN_LOCK)(a4 + 16), v27);
    v30 = Entry;
    switch ( v10 )
    {
      case -1073741616:
        if ( a2 == 2 )
        {
          *((_QWORD *)Entry + 23) = 0;
          v10 = 0;
        }
        else
        {
          v29 = 0;
          if ( a2 == 1 )
            *((_QWORD *)Entry + 25) = 0;
        }
        goto LABEL_49;
      case -1073741802:
        v10 = 259;
        break;
      case 259:
        break;
      default:
        v29 = 0;
LABEL_49:
        *(_DWORD *)(*((_QWORD *)v30 + 28) + 48LL) = v10;
        if ( v10 < 0 && dword_140014058 != 0 )
          HvsocketTraceEndpointIoRequestError(
            (unsigned int)"VmbusTlConnectProcessIoRequestLocked",
            609,
            v10,
            a1,
            *((_QWORD *)v30 + 30));
        if ( a2 == 2 )
        {
          *(_QWORD *)(v40 + 48) = *((_QWORD *)v30 + 23);
        }
        else if ( a2 == 1 )
        {
          *(_QWORD *)(v41 + 64) = *((_QWORD *)v30 + 25);
          if ( v10 == -1073741811 )
            *((_BYTE *)v30 + 248) = 1;
        }
        (*(void (__fastcall **)(_QWORD, _QWORD, PVOID))(v5 + 152))(0, *((_QWORD *)v30 + 28), v30);
        if ( a2 == 2 && v10 == 0 && *((_QWORD *)v30 + 23) == 0 && v29 == 0 )
        {
          VmbusTlCommonOppositeEndpointDisconnectRequest(a1);
          v29 = 1;
        }
        if ( *((_BYTE *)v30 + 248) == 0 )
          v10 = 259;
        goto LABEL_59;
    }
    v29 = 0;
LABEL_59:
    if ( a2 == 2 && v29 == 0 )
      VmbusTlpActivateDeliveryQueue(a1, 0);
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (unsigned int)"VmbusTlConnectProcessIoRequestLocked",
        655,
        (_DWORD)v30,
        *((_QWORD *)v30 + 1),
        (__int64)&Timeout);
    v31 = _InterlockedExchangeAdd64((volatile signed __int64 *)v30 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    v12 = v31 <= 1;
    v32 = v31 - 1;
    if ( v12 )
    {
      if ( v32 != 0 )
        __fastfail(0xEu);
      v33 = (PNPAGED_LOOKASIDE_LIST *)Entry;
      v34 = *((void (__fastcall **)(PVOID))Entry + 10);
      if ( v34 != nullptr )
        v34(Entry);
      if ( *((_DWORD *)v33 + 22) == 1 )
      {
        ExFreePoolWithTag(v33, 0x69706E56u);
      }
      else if ( *((_DWORD *)v33 + 22) == 2 )
      {
        ExFreeToNPagedLookasideList(v33[12], v33);
      }
    }
    goto LABEL_19;
  }
  return (unsigned int)v10;
}

// ==================== 0x140009300: VmbusTlConnectionReceive ====================
__int64 __fastcall VmbusTlConnectionReceive(__int64 a1, __int64 a2)
{
  KIRQL NewIrql; // bp
  unsigned int v5; // edi
  signed __int64 v6; // rax
  bool v7; // cc
  signed __int64 v8; // rax

  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 72));
  if ( *(_BYTE *)(a1 + 532) == 0 )
  {
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (unsigned int)"VmbusTlConnectionReceive",
        276,
        a1,
        *(_QWORD *)(a1 + 304),
        (__int64)"Function guard.");
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 304)) <= 1 )
      __fastfail(0xEu);
    if ( *(_DWORD *)(a1 + 524) != 0 )
    {
      *(_QWORD *)(a2 + 48) = 0;
      v5 = 0;
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 72), NewIrql);
    }
    else
    {
      v5 = VmbusTlConnectProcessIoRequestLocked(a1, 2, a2, a1 + 912, NewIrql);
      if ( v5 != 0 )
      {
LABEL_10:
        if ( (v5 & 0x80000000) != 0 )
        {
          if ( dword_140014058 != 0 )
            HvsocketTraceEndpointError("VmbusTlConnectionReceive", 322, v5, a1);
        }
        else
        {
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 112) + 1332LL), 1u);
        }
        if ( (unsigned int)dword_140014058 > 4 )
          HvsocketTraceReferenceCount(
            (unsigned int)"VmbusTlConnectionReceive",
            325,
            a1,
            *(_QWORD *)(a1 + 304),
            (__int64)"Function guard.");
        v6 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 304), 0xFFFFFFFFFFFFFFFFuLL);
        v7 = v6 <= 1;
        v8 = v6 - 1;
        if ( v7 )
        {
          if ( v8 != 0 )
            __fastfail(0xEu);
          if ( dword_140014058 != 0 )
            HvsocketTraceEndpointEvent("VmbusTlDereferenceEndpointInternal cleaning up the endpoint.", a1, 9);
          VmbusTlQueueEndpointAction(a1, a1 + 200, 9, 0);
        }
        return v5;
      }
    }
    _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 112) + 1192LL), *(_QWORD *)(a2 + 48));
    goto LABEL_10;
  }
  v5 = 0xC000020D;
  if ( dword_140014058 != 0 )
    HvsocketTraceEndpointError("VmbusTlConnectionReceive", 284, 3221225997LL, a1);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 72), NewIrql);
  return v5;
}

// ==================== 0x1400094f0: VmbusTlConnectionSend ====================
__int64 __fastcall VmbusTlConnectionSend(__int64 a1, __int64 a2)
{
  KIRQL NewIrql; // r14
  unsigned int v6; // edi
  __int64 v7; // rax
  signed __int64 v8; // rax
  bool v9; // cc
  signed __int64 v10; // rax

  if ( *(_QWORD *)(a2 + 48) == 0 && (*(_DWORD *)(a2 + 24) & 0xF0000001) == 0 )
    return 0;
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 72));
  if ( *(_BYTE *)(a1 + 532) != 0 )
  {
    v6 = 0xC000020D;
    if ( dword_140014058 != 0 )
      HvsocketTraceEndpointError("VmbusTlConnectionSend", 215, 3221225997LL, a1);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 72), NewIrql);
    return v6;
  }
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (unsigned int)"VmbusTlConnectionSend",
      210,
      a1,
      *(_QWORD *)(a1 + 304),
      (__int64)"Function guard.");
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 304)) <= 1 )
    __fastfail(0xEu);
  v6 = VmbusTlConnectProcessIoRequestLocked(a1, 1, a2, a1 + 880, NewIrql);
  v7 = a1 + 112;
  if ( v6 != 0 )
  {
    if ( (v6 & 0x80000000) != 0 )
    {
      if ( dword_140014058 != 0 )
        HvsocketTraceEndpointError("VmbusTlConnectionSend", 244, v6, a1);
      goto LABEL_15;
    }
  }
  else
  {
    _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)v7 + 1184LL), *(_QWORD *)(a2 + 64));
  }
  _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v7 + 1328LL), 1u);
LABEL_15:
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (unsigned int)"VmbusTlConnectionSend",
      247,
      a1,
      *(_QWORD *)(a1 + 304),
      (__int64)"Function guard.");
  v8 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 304), 0xFFFFFFFFFFFFFFFFuLL);
  v9 = v8 <= 1;
  v10 = v8 - 1;
  if ( v9 )
  {
    if ( v10 != 0 )
      __fastfail(0xEu);
    if ( dword_140014058 != 0 )
      HvsocketTraceEndpointEvent("VmbusTlDereferenceEndpointInternal cleaning up the endpoint.", a1, 9);
    VmbusTlQueueEndpointAction(a1, a1 + 200, 9, 0);
  }
  return v6;
}

// ==================== 0x1400096d0: VmbusTlCreateIoRequest ====================
__int64 __fastcall VmbusTlCreateIoRequest(__int64 a1, struct _NPAGED_LOOKASIDE_LIST *a2, PVOID *a3)
{
  int v5; // eax
  unsigned int v6; // edi
  const char *v7; // r9
  __int64 v8; // rdx
  volatile signed __int64 *v9; // rbx
  signed __int64 v10; // rax
  bool v11; // cc
  signed __int64 v12; // rax
  PNPAGED_LOOKASIDE_LIST *v13; // rbx
  void (__fastcall *v14)(PVOID); // rax
  _QWORD *v15; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // rcx
  signed __int64 v18; // rax
  PVOID Entry; // [rsp+48h] [rbp+10h] BYREF
  __int64 v21; // [rsp+58h] [rbp+20h] BYREF

  v21 = 0;
  Entry = nullptr;
  v5 = VmbusTlCreateObjectFromLookasideList(2u, a2 + 2, &Entry);
  v6 = v5;
  if ( v5 < 0 )
  {
    if ( dword_140014058 == 0 )
      goto LABEL_8;
    v7 = "Failed to create IoLookAsideList.";
    v8 = 121;
    goto LABEL_7;
  }
  v5 = VmbusTlCreateIrp(a1, &v21);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v15 = Entry;
    v16 = v21;
    *((_QWORD *)Entry + 10) = VmbusTlIoRequestDestructor;
    v15[28] = *(_QWORD *)(v16 + 96);
    v15[29] = v16;
    v17 = Entry;
    v18 = _InterlockedIncrement64(&VmbusTlIoRequestId);
    *a3 = Entry;
    v17[30] = v18;
    v17[14] = v17 + 13;
    v17[13] = v17 + 13;
    return v6;
  }
  if ( dword_140014058 != 0 )
  {
    v7 = "Failed to create IRP.";
    v8 = 129;
LABEL_7:
    HvsocketTraceError("VmbusTlCreateIoRequest", v8, (unsigned int)v5, v7);
  }
LABEL_8:
  v9 = (volatile signed __int64 *)Entry;
  if ( Entry != nullptr )
  {
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (unsigned int)"VmbusTlCreateIoRequest",
        147,
        (_DWORD)Entry,
        *((_QWORD *)Entry + 1),
        (__int64)&Timeout);
    v10 = _InterlockedExchangeAdd64(v9 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    v11 = v10 <= 1;
    v12 = v10 - 1;
    if ( v11 )
    {
      if ( v12 != 0 )
        __fastfail(0xEu);
      v13 = (PNPAGED_LOOKASIDE_LIST *)Entry;
      v14 = *((void (__fastcall **)(PVOID))Entry + 10);
      if ( v14 != nullptr )
        v14(Entry);
      if ( *((_DWORD *)v13 + 22) == 1 )
      {
        ExFreePoolWithTag(v13, 0x69706E56u);
      }
      else if ( *((_DWORD *)v13 + 22) == 2 )
      {
        ExFreeToNPagedLookasideList(v13[12], v13);
      }
    }
  }
  return v6;
}

// ==================== 0x140009878: VmbusTlCreateIrp ====================
__int64 __fastcall VmbusTlCreateIrp(__int64 a1, _QWORD *a2)
{
  CCHAR v2; // cl
  PIRP Irp; // rax
  IRP *v5; // rdi
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rax
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_BYTE *)(a1 + 76);
  v10 = 0;
  Irp = IoAllocateIrp(v2, 0);
  v5 = Irp;
  if ( Irp != nullptr )
  {
    Irp->RequestorMode = 0;
    v7 = VmbusTlCreateObject(3u, 104, &v10);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v8 = v10;
      *a2 = v10;
      v6 = 0;
      *(_QWORD *)(v8 + 80) = VmbusTlIrpDestructor;
      *(_QWORD *)(v8 + 96) = v5;
    }
    else
    {
      if ( dword_140014058 != 0 )
        HvsocketTraceError("VmbusTlCreateIrp", 70, (unsigned int)v7, "Failed to create IRP.");
      IoFreeIrp(v5);
    }
  }
  else
  {
    v6 = 0xC000009A;
    if ( dword_140014058 != 0 )
      HvsocketTraceError("VmbusTlCreateIrp", 61, 3221225626LL, "Failed to allocated IRP.");
  }
  return v6;
}

// ==================== 0x140009960: VmbusTlIoRequestDestructor ====================
void __fastcall VmbusTlIoRequestDestructor(__int64 a1)
{
  __int64 v1; // rbx
  signed __int64 v3; // rax
  bool v4; // cc
  signed __int64 v5; // rax
  void (__fastcall *v6)(__int64); // rax

  v1 = *(_QWORD *)(a1 + 232);
  if ( v1 != 0 )
  {
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (unsigned int)"VmbusTlIoRequestDestructor",
        176,
        *(_QWORD *)(a1 + 232),
        *(_QWORD *)(v1 + 8),
        (__int64)&Timeout);
    v3 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v4 = v3 <= 1;
    v5 = v3 - 1;
    if ( v4 )
    {
      if ( v5 != 0 )
        __fastfail(0xEu);
      v6 = *(void (__fastcall **)(__int64))(v1 + 80);
      if ( v6 != nullptr )
        v6(v1);
      if ( *(_DWORD *)(v1 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v1, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v1 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v1 + 96), (PVOID)v1);
      }
    }
    *(_QWORD *)(a1 + 224) = 0;
    *(_QWORD *)(a1 + 232) = 0;
  }
}

// ==================== 0x140009a40: VmbusTlIrpDestructor ====================
void __fastcall VmbusTlIrpDestructor(__int64 a1)
{
  IoFreeIrp(*(PIRP *)(a1 + 96));
}

// ==================== 0x140009a60: VmbusTlAssociateConnectionToService ====================
__int64 __fastcall VmbusTlAssociateConnectionToService(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rdx
  _QWORD *v5; // rcx
  __int64 result; // rax

  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 16));
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  *(_QWORD *)(a2 + 952) = a1;
  v4 = *(_QWORD **)(a1 + 320);
  v5 = (_QWORD *)(a2 + 120);
  if ( *v4 != a1 + 312 )
    __fastfail(3u);
  *v5 = a1 + 312;
  *(_QWORD *)(a2 + 128) = v4;
  *v4 = v5;
  *(_QWORD *)(a1 + 320) = v5;
  ++*(_DWORD *)(a1 + 304);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  KeLeaveCriticalRegion();
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 16));
  KeLeaveCriticalRegion();
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (unsigned int)"VmbusTlAssociateConnectionToService",
      223,
      a1,
      *(_QWORD *)(a1 + 8),
      (__int64)"Reference object");
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8)) <= 1 )
    __fastfail(0xEu);
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (unsigned int)"VmbusTlAssociateConnectionToService",
      224,
      a2,
      *(_QWORD *)(a2 + 8),
      (__int64)"Reference object");
  result = _InterlockedIncrement64((volatile signed __int64 *)(a2 + 8));
  if ( result <= 1 )
    __fastfail(0xEu);
  return result;
}

// ==================== 0x140009bd4: VmbusTlAssociateListenerToService ====================
__int64 __fastcall VmbusTlAssociateListenerToService(__int64 a1, __int64 a2)
{
  __int64 v5; // rbp
  unsigned int v6; // edi

  if ( *(_QWORD *)(a2 + 360) != 0 )
  {
    if ( dword_140014058 != 0 )
      HvsocketTraceServiceError((unsigned int)"VmbusTlAssociateListenerToService", 130, -1073741811, a1 + 112, a2 + 408);
    return 3221225485LL;
  }
  else
  {
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
    v5 = a2 + 408;
    if ( (int)VmbusTlInsertObjectToTable(a1, (struct _RTL_AVL_TABLE *)(a1 + 168), (__m128i *)(a2 + 408), a2, 1) < 0 )
    {
      v6 = 0xC000020A;
      if ( dword_140014058 != 0 )
        HvsocketTraceServiceError((unsigned int)"VmbusTlAssociateListenerToService", 152, -1073741302, a1 + 112, v5);
    }
    else
    {
      *(_QWORD *)(a2 + 360) = a1;
      *(_BYTE *)(a2 + 172) = 1;
      ++*(_DWORD *)(a1 + 164);
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount(
          (unsigned int)"VmbusTlAssociateListenerToService",
          146,
          a1,
          *(_QWORD *)(a1 + 8),
          (__int64)"Reference object");
      if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8)) <= 1 )
        __fastfail(0xEu);
      v6 = 0;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
    KeLeaveCriticalRegion();
    return v6;
  }
}

// ==================== 0x140009d38: VmbusTlCloseServiceEndpoints ====================
void __fastcall VmbusTlCloseServiceEndpoints(__int64 a1, char a2)
{
  struct _FAST_MUTEX *v4; // r13
  __int64 v5; // rcx
  __int64 i; // rax
  __int64 v7; // rcx
  KSPIN_LOCK *j; // rbx
  void (__fastcall *v9)(__int64); // rax
  _QWORD *v10; // r14
  _QWORD *v11; // rax
  __int64 v12; // r15
  KIRQL v13; // bl
  _QWORD *v14; // r14
  __int64 v15; // rbp
  KIRQL v16; // bl
  int v17; // [rsp+50h] [rbp+8h] BYREF

  KeEnterCriticalRegion();
  v4 = (struct _FAST_MUTEX *)(a1 + 16);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  for ( i = VmbusTlEnumerateObjectTable(v5, (struct _RTL_AVL_TABLE *)(a1 + 168), 1u);
        i != 0;
        i = VmbusTlEnumerateObjectTable(v7, (struct _RTL_AVL_TABLE *)(a1 + 168), 0) )
  {
    if ( a2 == 0 || *(_BYTE *)(i + 185) == 0 )
    {
      if ( *(_QWORD *)(i + 336) != 0 )
      {
        if ( dword_140014058 != 0 )
          HvsocketTraceMessage("VmbusTlCloseServiceEndpoints: Unable to cancel listener.", a1 + 112);
      }
      else
      {
        *(_BYTE *)(i + 424) = 1;
      }
    }
  }
  for ( j = *(KSPIN_LOCK **)(a1 + 312); j != (KSPIN_LOCK *)(a1 + 312); j = (KSPIN_LOCK *)*j )
  {
    if ( a2 != 0 && *((_BYTE *)j + 65) != 0 )
    {
      if ( (unsigned int)Feature_2850687290__private_IsEnabledDeviceUsageNoInline() == 0 )
      {
        v9 = *(void (__fastcall **)(__int64))(j[87] + 192);
        if ( v9 != nullptr )
          v9((__int64)(j - 15));
      }
    }
    else
    {
      VmbusTlCommonCancelConnection(j - 15, 0, 1);
    }
  }
  v10 = (_QWORD *)(a1 + 272);
  v11 = *(_QWORD **)(a1 + 272);
  if ( v11 != (_QWORD *)(a1 + 272) )
  {
    do
    {
      v12 = (__int64)(v11 - 15);
      if ( a2 == 0 || *(_BYTE *)(v12 + 185) == 0 )
      {
        KeEnterCriticalRegion();
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v12 + 16));
        v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v12 + 72));
        HvSocketUnPendConnectionLocked(v12);
        KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 72), v13);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v12 + 16));
        KeLeaveCriticalRegion();
        VmbusTlCommonCancelConnection((KSPIN_LOCK *)v12, 0, 1);
      }
      v11 = (_QWORD *)*v10;
    }
    while ( (_QWORD *)*v10 != v10 );
  }
  v14 = (_QWORD *)(a1 + 288);
  while ( (_QWORD *)*v14 != v14 )
  {
    v15 = *v14 - 120LL;
    if ( a2 == 0 || *(_BYTE *)(v15 + 185) == 0 )
    {
      KeEnterCriticalRegion();
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v15 + 16));
      v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v15 + 72));
      HvSocketUnPendConnectionLocked(v15);
      KeReleaseSpinLock((PKSPIN_LOCK)(v15 + 72), v16);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v15 + 16));
      KeLeaveCriticalRegion();
      v17 = -1073741258;
      VmbusTlConnectComplete((char *)v15, &v17);
      if ( v17 >= 0 )
        VmbusTlCommonCancelConnection((KSPIN_LOCK *)v15, 0, 1);
    }
  }
  ExReleaseFastMutexUnsafe(v4);
  KeLeaveCriticalRegion();
}

// ==================== 0x140009fd0: VmbusTlDissociateConnectionFromService ====================
void __fastcall VmbusTlDissociateConnectionFromService(char *P)
{
  __int64 v1; // rbx
  _QWORD *v3; // rax
  __int64 v4; // rdx
  _QWORD *v5; // rcx
  __int64 v6; // rbx
  signed __int64 v7; // rax
  bool v8; // cc
  signed __int64 v9; // rax
  void (__fastcall *v10)(__int64); // rax
  signed __int64 v11; // rax
  signed __int64 v12; // rax
  void (__fastcall *v13)(char *); // rax

  v1 = *((_QWORD *)P + 119);
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v1 + 16));
  v3 = P + 120;
  v4 = *((_QWORD *)P + 15);
  if ( *(char **)(v4 + 8) != P + 120 || (_QWORD *)*(v5 = *((_QWORD **)P + 16)) != v3 )
    __fastfail(3u);
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  *((_QWORD *)P + 16) = P + 120;
  *v3 = v3;
  --*(_DWORD *)(*((_QWORD *)P + 119) + 304LL);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*((_QWORD *)P + 119) + 16LL));
  KeLeaveCriticalRegion();
  v6 = *((_QWORD *)P + 119);
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (unsigned int)"VmbusTlDissociateConnectionFromService",
      248,
      *((_QWORD *)P + 119),
      *(_QWORD *)(v6 + 8),
      (__int64)&Timeout);
  v7 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 8), 0xFFFFFFFFFFFFFFFFuLL);
  v8 = v7 <= 1;
  v9 = v7 - 1;
  if ( v8 )
  {
    if ( v9 != 0 )
      __fastfail(0xEu);
    v10 = *(void (__fastcall **)(__int64))(v6 + 80);
    if ( v10 != nullptr )
      v10(v6);
    if ( *(_DWORD *)(v6 + 88) == 1 )
    {
      ExFreePoolWithTag((PVOID)v6, 0x69706E56u);
    }
    else if ( *(_DWORD *)(v6 + 88) == 2 )
    {
      ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v6 + 96), (PVOID)v6);
    }
  }
  *((_QWORD *)P + 119) = 0;
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (unsigned int)"VmbusTlDissociateConnectionFromService",
      255,
      (_DWORD)P,
      *((_QWORD *)P + 1),
      (__int64)&Timeout);
  v11 = _InterlockedExchangeAdd64((volatile signed __int64 *)P + 1, 0xFFFFFFFFFFFFFFFFuLL);
  v8 = v11 <= 1;
  v12 = v11 - 1;
  if ( v8 )
  {
    if ( v12 != 0 )
      __fastfail(0xEu);
    v13 = *((void (__fastcall **)(char *))P + 10);
    if ( v13 != nullptr )
      v13(P);
    if ( *((_DWORD *)P + 22) == 1 )
    {
      ExFreePoolWithTag(P, 0x69706E56u);
    }
    else if ( *((_DWORD *)P + 22) == 2 )
    {
      ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)P + 12), P);
    }
  }
}

// ==================== 0x14000a1b0: VmbusTlDissociateEndpointFromService ====================
void __fastcall VmbusTlDissociateEndpointFromService(char *P)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  int v4; // eax
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rax
  void (__fastcall *v10)(__int64); // rax
  void (__fastcall *v11)(__int64); // rax

  v2 = 0;
  v3 = 0;
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(P + 16));
  v4 = *((_DWORD *)P + 26);
  if ( v4 == 3 )
  {
    v3 = *((_QWORD *)P + 45);
    v2 = *((_QWORD *)P + 46);
    if ( v3 != 0 )
    {
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount(
          (unsigned int)"VmbusTlDissociateEndpointFromService",
          68,
          *((_QWORD *)P + 45),
          *(_QWORD *)(v3 + 8),
          (__int64)"Reference object");
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v3 + 8)) <= 1 )
        __fastfail(0xEu);
    }
    VmbusTlDissociateListenerFromService(P);
  }
  else if ( v4 == 2 )
  {
    v3 = *((_QWORD *)P + 119);
    v2 = *((_QWORD *)P + 102);
    if ( v3 != 0 )
    {
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount(
          (unsigned int)"VmbusTlDissociateEndpointFromService",
          80,
          *((_QWORD *)P + 119),
          *(_QWORD *)(v3 + 8),
          (__int64)"Reference object");
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v3 + 8)) <= 1 )
        __fastfail(0xEu);
    }
    VmbusTlDissociateConnectionFromService(P);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(P + 16));
  KeLeaveCriticalRegion();
  if ( v3 != 0 )
  {
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 16));
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v3 + 16));
    if ( *(_DWORD *)(v3 + 156) == 1
      && RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v3 + 168)) != 0
      && *(_QWORD *)(v3 + 272) == v3 + 272
      && *(_QWORD *)(v3 + 288) == v3 + 288
      && *(_QWORD *)(v3 + 312) == v3 + 312 )
    {
      v5 = (_QWORD *)(v3 + 96);
      v6 = *(_QWORD *)(v3 + 96);
      if ( v6 != v3 + 96 )
      {
        if ( *(_QWORD **)(v6 + 8) != v5 || (_QWORD *)*(v7 = *(_QWORD **)(v3 + 104)) != v5 )
          __fastfail(3u);
        *v7 = v6;
        *(_QWORD *)(v6 + 8) = v7;
        *(_QWORD *)(v3 + 104) = v3 + 96;
        *v5 = v5;
        if ( (unsigned int)dword_140014058 > 4 )
          HvsocketTraceReferenceCount(
            (unsigned int)"VmbusTlDissociateEndpointFromService",
            106,
            v3,
            *(_QWORD *)(v3 + 8),
            (__int64)&Timeout);
        v8 = _InterlockedDecrement64((volatile signed __int64 *)(v3 + 8));
        if ( v8 <= 0 )
        {
          if ( v8 != 0 )
            __fastfail(0xEu);
          v10 = *(void (__fastcall **)(__int64))(v3 + 80);
          if ( v10 != nullptr )
            v10(v3);
          if ( *(_DWORD *)(v3 + 88) == 1 )
          {
            ExFreePoolWithTag((PVOID)v3, 0x69706E56u);
          }
          else if ( *(_DWORD *)(v3 + 88) == 2 )
          {
            ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v3 + 96), (PVOID)v3);
          }
        }
      }
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v3 + 16));
    KeLeaveCriticalRegion();
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 16));
    KeLeaveCriticalRegion();
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (unsigned int)"VmbusTlDissociateEndpointFromService",
        110,
        v3,
        *(_QWORD *)(v3 + 8),
        (__int64)&Timeout);
    v9 = _InterlockedDecrement64((volatile signed __int64 *)(v3 + 8));
    if ( v9 <= 0 )
    {
      if ( v9 != 0 )
        __fastfail(0xEu);
      v11 = *(void (__fastcall **)(__int64))(v3 + 80);
      if ( v11 != nullptr )
        v11(v3);
      if ( *(_DWORD *)(v3 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v3, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v3 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v3 + 96), (PVOID)v3);
      }
    }
  }
}

// ==================== 0x14000a520: VmbusTlDissociateListenerFromService ====================
void __fastcall VmbusTlDissociateListenerFromService(_QWORD *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rcx
  signed __int64 v4; // rax
  bool v5; // cc
  signed __int64 v6; // rax
  void (__fastcall *v7)(__int64); // rax

  v1 = a1[45];
  if ( v1 != 0 )
  {
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v1 + 16));
    if ( VmbusTlDeleteObjectFromTable(v3, (struct _RTL_AVL_TABLE *)(v1 + 168), a1 + 51, (__int64)a1) != 0 )
    {
      --*(_DWORD *)(v1 + 164);
      a1[42] = 0;
      a1[45] = 0;
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v1 + 16));
      KeLeaveCriticalRegion();
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount(
          (unsigned int)"VmbusTlDissociateListenerFromService",
          188,
          v1,
          *(_QWORD *)(v1 + 8),
          (__int64)&Timeout);
      v4 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 8), 0xFFFFFFFFFFFFFFFFuLL);
      v5 = v4 <= 1;
      v6 = v4 - 1;
      if ( v5 )
      {
        if ( v6 != 0 )
          __fastfail(0xEu);
        v7 = *(void (__fastcall **)(__int64))(v1 + 80);
        if ( v7 != nullptr )
          v7(v1);
        if ( *(_DWORD *)(v1 + 88) == 1 )
        {
          ExFreePoolWithTag((PVOID)v1, 0x69706E56u);
        }
        else if ( *(_DWORD *)(v1 + 88) == 2 )
        {
          ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v1 + 96), (PVOID)v1);
        }
      }
    }
    else
    {
      if ( dword_140014058 != 0 )
        HvsocketTraceServiceError(
          (unsigned int)"VmbusTlDissociateListenerFromService",
          192,
          -1073741823,
          v1 + 112,
          (__int64)(a1 + 51));
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v1 + 16));
      KeLeaveCriticalRegion();
    }
  }
  else if ( dword_140014058 != 0 )
  {
    HvsocketTraceEndpointGuidError(
      (unsigned int)"VmbusTlDissociateListenerFromService",
      198,
      -1073741275,
      (_DWORD)a1,
      (__int64)(a1 + 51));
  }
}

// ==================== 0x14000a6ec: VmbusTlFindAndReferenceServiceListener ====================
__int64 __fastcall VmbusTlFindAndReferenceServiceListener(__int64 a1, void *a2, __int64 *a3)
{
  __int64 v6; // rax
  unsigned int v7; // ebx

  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  v6 = VmbusTlFindAndReferenceObjectInTable(a1, (struct _RTL_AVL_TABLE *)(a1 + 168), a2, 1);
  if ( v6 != 0 )
  {
    *a3 = v6;
    v7 = 0;
  }
  else
  {
    v7 = 0xC0000225;
    if ( dword_140014058 != 0 )
      HvsocketTraceServiceError(
        (unsigned int)"VmbusTlFindAndReferenceServiceListener",
        294,
        -1073741275,
        a1 + 112,
        (__int64)a2);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  KeLeaveCriticalRegion();
  return v7;
}

// ==================== 0x14000a7b0: VmbusTlServiceDestructor ====================
void __fastcall VmbusTlServiceDestructor(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = *(void **)(a1 + 136);
  if ( v2 != nullptr )
    ExFreePoolWithTag(v2, 0);
  v3 = *(void **)(a1 + 144);
  if ( v3 != nullptr )
    ExFreePoolWithTag(v3, 0);
}

// ==================== 0x14000a7fc: VmbusTlUpdateService ====================
__int64 __fastcall VmbusTlUpdateService(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // r14
  void *v6; // rcx
  _QWORD *v8; // rdi
  void *v9; // rcx
  char v10; // al
  __int64 result; // rax
  __int64 v12; // rdx
  __int64 v13; // r9

  v4 = (_QWORD *)(a3 + 144);
  v6 = *(void **)(a3 + 144);
  if ( v6 != nullptr )
    ExFreePoolWithTag(v6, 0);
  v8 = (_QWORD *)(a3 + 136);
  v9 = *(void **)(a3 + 136);
  if ( v9 != nullptr )
    ExFreePoolWithTag(v9, 0);
  *(_BYTE *)(a3 + 128) = *(_BYTE *)(a1 + 16);
  v10 = *(_BYTE *)(a1 + 40);
  *v4 = 0;
  *v8 = 0;
  *(_BYTE *)(a3 + 152) = v10;
  LOBYTE(a4) = 1;
  LOBYTE(a2) = 1;
  result = SeCaptureSecurityDescriptor(*(_QWORD *)(a1 + 32), a2, 1, a4, v4);
  if ( (int)result >= 0 )
  {
    LOBYTE(v13) = 1;
    LOBYTE(v12) = 1;
    return SeCaptureSecurityDescriptor(*(_QWORD *)(a1 + 24), v12, 1, v13, v8);
  }
  return result;
}

// ==================== 0x14000a8cc: HvsocketTraceEndpointError ====================
void __fastcall HvsocketTraceEndpointError(const int *a1, int a2, int a3, __int64 a4)
{
  __int64 v4; // rax
  int v5; // eax
  int v6; // [rsp+30h] [rbp-29h] BYREF
  int v7; // [rsp+34h] [rbp-25h] BYREF
  __int64 v8; // [rsp+38h] [rbp-21h] BYREF
  __int64 v9[5]; // [rsp+40h] [rbp-19h] BYREF
  int v10; // [rsp+68h] [rbp+Fh]
  int v11; // [rsp+6Ch] [rbp+13h]
  int *v12; // [rsp+70h] [rbp+17h]
  __int64 v13; // [rsp+78h] [rbp+1Fh]
  int *v14; // [rsp+80h] [rbp+27h]
  __int64 v15; // [rsp+88h] [rbp+2Fh]
  __int64 *v16; // [rsp+90h] [rbp+37h]
  __int64 v17; // [rsp+98h] [rbp+3Fh]

  if ( (unsigned int)dword_140014058 > 5 )
  {
    if ( a1 != nullptr )
    {
      v4 = -1;
      do
        ++v4;
      while ( *((_BYTE *)a1 + v4) != 0 );
      v5 = v4 + 1;
    }
    else
    {
      a1 = &unk_14000F645;
      v5 = 1;
    }
    v10 = v5;
    v12 = &v6;
    v14 = &v7;
    v16 = &v8;
    v9[4] = (__int64)a1;
    v6 = a2;
    v11 = 0;
    v13 = 4;
    v7 = a3;
    v15 = 4;
    v8 = a4;
    v17 = 8;
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_140014058, (int)&dword_1400124C8, a3, a4, 6u, (__int64)v9);
  }
}

// ==================== 0x14000a9a0: HvsocketTraceEndpointEvent ====================
void __fastcall HvsocketTraceEndpointEvent(const int *a1, __int64 a2, int a3)
{
  __int64 v3; // rax
  int v4; // eax
  int v5; // [rsp+30h] [rbp-19h] BYREF
  __int64 v6; // [rsp+38h] [rbp-11h] BYREF
  __int64 v7[5]; // [rsp+40h] [rbp-9h] BYREF
  int v8; // [rsp+68h] [rbp+1Fh]
  int v9; // [rsp+6Ch] [rbp+23h]
  __int64 *v10; // [rsp+70h] [rbp+27h]
  __int64 v11; // [rsp+78h] [rbp+2Fh]
  int *v12; // [rsp+80h] [rbp+37h]
  __int64 v13; // [rsp+88h] [rbp+3Fh]

  if ( (unsigned int)dword_140014058 > 5 )
  {
    if ( a1 != nullptr )
    {
      v3 = -1;
      do
        ++v3;
      while ( *((_BYTE *)a1 + v3) != 0 );
      v4 = v3 + 1;
    }
    else
    {
      a1 = &unk_14000F645;
      v4 = 1;
    }
    v8 = v4;
    v10 = &v6;
    v12 = &v5;
    v7[4] = (__int64)a1;
    v6 = a2;
    v9 = 0;
    v11 = 8;
    v5 = a3;
    v13 = 4;
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_140014058, (int)&dword_140012323, a3, 0, 5u, (__int64)v7);
  }
}

// ==================== 0x14000aa60: HvsocketTraceEndpointGuidError ====================
void __fastcall HvsocketTraceEndpointGuidError(const int *a1, int a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax
  int v6; // eax
  int v7; // [rsp+30h] [rbp-41h] BYREF
  int v8; // [rsp+34h] [rbp-3Dh] BYREF
  __int64 v9; // [rsp+38h] [rbp-39h] BYREF
  __int64 v10[5]; // [rsp+40h] [rbp-31h] BYREF
  int v11; // [rsp+68h] [rbp-9h]
  int v12; // [rsp+6Ch] [rbp-5h]
  int *v13; // [rsp+70h] [rbp-1h]
  __int64 v14; // [rsp+78h] [rbp+7h]
  int *v15; // [rsp+80h] [rbp+Fh]
  __int64 v16; // [rsp+88h] [rbp+17h]
  __int64 *v17; // [rsp+90h] [rbp+1Fh]
  __int64 v18; // [rsp+98h] [rbp+27h]
  __int64 v19; // [rsp+A0h] [rbp+2Fh]
  __int64 v20; // [rsp+A8h] [rbp+37h]

  if ( (unsigned int)dword_140014058 > 5 )
  {
    if ( a1 != nullptr )
    {
      v5 = -1;
      do
        ++v5;
      while ( *((_BYTE *)a1 + v5) != 0 );
      v6 = v5 + 1;
    }
    else
    {
      a1 = &unk_14000F645;
      v6 = 1;
    }
    v11 = v6;
    v13 = &v7;
    v15 = &v8;
    v17 = &v9;
    v19 = a5;
    v10[4] = (__int64)a1;
    v7 = a2;
    v12 = 0;
    v14 = 4;
    v8 = a3;
    v16 = 4;
    v9 = a4;
    v18 = 8;
    v20 = 16;
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_140014058, (int)&dword_14001253F, a3, a4, 7u, (__int64)v10);
  }
}

// ==================== 0x14000ab44: HvsocketTraceEndpointGuidMessage ====================
void __fastcall HvsocketTraceEndpointGuidMessage(const int *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  int v4; // eax
  __int64 v5; // [rsp+30h] [rbp-19h] BYREF
  __int64 v6[5]; // [rsp+40h] [rbp-9h] BYREF
  int v7; // [rsp+68h] [rbp+1Fh]
  int v8; // [rsp+6Ch] [rbp+23h]
  __int64 *v9; // [rsp+70h] [rbp+27h]
  __int64 v10; // [rsp+78h] [rbp+2Fh]
  __int64 v11; // [rsp+80h] [rbp+37h]
  __int64 v12; // [rsp+88h] [rbp+3Fh]

  if ( (unsigned int)dword_140014058 > 5 )
  {
    if ( a1 != nullptr )
    {
      v3 = -1;
      do
        ++v3;
      while ( *((_BYTE *)a1 + v3) != 0 );
      v4 = v3 + 1;
    }
    else
    {
      a1 = &unk_14000F645;
      v4 = 1;
    }
    v7 = v4;
    v9 = &v5;
    v6[4] = (__int64)a1;
    v5 = a2;
    v8 = 0;
    v10 = 8;
    v11 = a3;
    v12 = 16;
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_140014058, (int)&dword_14001248E, a3, 0, 5u, (__int64)v6);
  }
}

// ==================== 0x14000abfc: HvsocketTraceEndpointIoRequestError ====================
void __fastcall HvsocketTraceEndpointIoRequestError(const int *a1, int a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax
  int v6; // eax
  int v7; // [rsp+30h] [rbp-51h] BYREF
  int v8; // [rsp+34h] [rbp-4Dh] BYREF
  __int64 v9; // [rsp+38h] [rbp-49h] BYREF
  __int64 v10; // [rsp+40h] [rbp-41h] BYREF
  __int64 v11[5]; // [rsp+50h] [rbp-31h] BYREF
  int v12; // [rsp+78h] [rbp-9h]
  int v13; // [rsp+7Ch] [rbp-5h]
  int *v14; // [rsp+80h] [rbp-1h]
  __int64 v15; // [rsp+88h] [rbp+7h]
  int *v16; // [rsp+90h] [rbp+Fh]
  __int64 v17; // [rsp+98h] [rbp+17h]
  __int64 *v18; // [rsp+A0h] [rbp+1Fh]
  __int64 v19; // [rsp+A8h] [rbp+27h]
  __int64 *v20; // [rsp+B0h] [rbp+2Fh]
  __int64 v21; // [rsp+B8h] [rbp+37h]

  if ( (unsigned int)dword_140014058 > 5 )
  {
    if ( a1 != nullptr )
    {
      v5 = -1;
      do
        ++v5;
      while ( *((_BYTE *)a1 + v5) != 0 );
      v6 = v5 + 1;
    }
    else
    {
      a1 = &unk_14000F645;
      v6 = 1;
    }
    v12 = v6;
    v14 = &v7;
    v16 = &v8;
    v18 = &v9;
    v10 = a5;
    v20 = &v10;
    v11[4] = (__int64)a1;
    v7 = a2;
    v13 = 0;
    v15 = 4;
    v8 = a3;
    v17 = 4;
    v9 = a4;
    v19 = 8;
    v21 = 8;
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_140014058, (int)&dword_1400123D7, a3, a4, 7u, (__int64)v11);
  }
}

// ==================== 0x14000ace8: HvsocketTraceEndpointMessage ====================
void __fastcall HvsocketTraceEndpointMessage(const int *a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rax
  int v5; // eax
  __int64 v6; // [rsp+30h] [rbp-68h] BYREF
  __int64 v7[5]; // [rsp+40h] [rbp-58h] BYREF
  int v8; // [rsp+68h] [rbp-30h]
  int v9; // [rsp+6Ch] [rbp-2Ch]
  __int64 *v10; // [rsp+70h] [rbp-28h]
  __int64 v11; // [rsp+78h] [rbp-20h]

  if ( (unsigned int)dword_140014058 > 5 )
  {
    if ( a1 != nullptr )
    {
      v4 = -1;
      do
        ++v4;
      while ( *((_BYTE *)a1 + v4) != 0 );
      v5 = v4 + 1;
    }
    else
    {
      a1 = &unk_14000F645;
      v5 = 1;
    }
    v8 = v5;
    v10 = &v6;
    v7[4] = (__int64)a1;
    v6 = a2;
    v9 = 0;
    v11 = 8;
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_140014058, (int)&dword_14001245A, 0, a4, 4u, (__int64)v7);
  }
}

// ==================== 0x14000ad9c: HvsocketTraceEndpointUlongMessage ====================
void __fastcall HvsocketTraceEndpointUlongMessage(const int *a1, __int64 a2, int a3)
{
  __int64 v3; // rax
  int v4; // eax
  int v5; // [rsp+30h] [rbp-19h] BYREF
  __int64 v6; // [rsp+38h] [rbp-11h] BYREF
  __int64 v7[5]; // [rsp+40h] [rbp-9h] BYREF
  int v8; // [rsp+68h] [rbp+1Fh]
  int v9; // [rsp+6Ch] [rbp+23h]
  __int64 *v10; // [rsp+70h] [rbp+27h]
  __int64 v11; // [rsp+78h] [rbp+2Fh]
  int *v12; // [rsp+80h] [rbp+37h]
  __int64 v13; // [rsp+88h] [rbp+3Fh]

  if ( (unsigned int)dword_140014058 > 5 )
  {
    if ( a1 != nullptr )
    {
      v3 = -1;
      do
        ++v3;
      while ( *((_BYTE *)a1 + v3) != 0 );
      v4 = v3 + 1;
    }
    else
    {
      a1 = &unk_14000F645;
      v4 = 1;
    }
    v8 = v4;
    v10 = &v6;
    v12 = &v5;
    v7[4] = (__int64)a1;
    v6 = a2;
    v9 = 0;
    v11 = 8;
    v5 = a3;
    v13 = 4;
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_140014058, (int)&dword_1400121D3, a3, 0, 5u, (__int64)v7);
  }
}

// ==================== 0x14000ae5c: HvsocketTraceError ====================
void __fastcall HvsocketTraceError(const int *a1, int a2, int a3, const int *a4)
{
  const int *v4; // r10
  __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // ecx
  int v8; // eax
  int v9; // [rsp+30h] [rbp-29h] BYREF
  int v10; // [rsp+34h] [rbp-25h] BYREF
  __int64 v11[5]; // [rsp+40h] [rbp-19h] BYREF
  int v12; // [rsp+68h] [rbp+Fh]
  int v13; // [rsp+6Ch] [rbp+13h]
  int *v14; // [rsp+70h] [rbp+17h]
  __int64 v15; // [rsp+78h] [rbp+1Fh]
  int *v16; // [rsp+80h] [rbp+27h]
  __int64 v17; // [rsp+88h] [rbp+2Fh]
  const int *v18; // [rsp+90h] [rbp+37h]
  int v19; // [rsp+98h] [rbp+3Fh]
  int v20; // [rsp+9Ch] [rbp+43h]

  v4 = a1;
  if ( (unsigned int)dword_140014058 > 5 )
  {
    v5 = -1;
    if ( a1 != nullptr )
    {
      v6 = -1;
      do
        ++v6;
      while ( *((_BYTE *)v4 + v6) != 0 );
      v7 = v6 + 1;
    }
    else
    {
      v4 = &unk_14000F645;
      v7 = 1;
    }
    v12 = v7;
    v14 = &v9;
    v16 = &v10;
    v11[4] = (__int64)v4;
    v13 = 0;
    v9 = a2;
    v15 = 4;
    v10 = a3;
    v17 = 4;
    if ( a4 != nullptr )
    {
      do
        ++v5;
      while ( *((_BYTE *)a4 + v5) != 0 );
      v8 = v5 + 1;
    }
    else
    {
      a4 = &unk_14000F645;
      v8 = 1;
    }
    v19 = v8;
    v18 = a4;
    v20 = 0;
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_140014058, (int)&dword_14001235C, a3, (int)a4, 6u, (__int64)v11);
  }
}

// ==================== 0x14000af4c: HvsocketTraceGuidError ====================
void __fastcall HvsocketTraceGuidError(const int *a1, int a2, int a3, __int64 a4)
{
  __int64 v4; // rax
  int v5; // eax
  int v6; // [rsp+30h] [rbp-29h] BYREF
  int v7; // [rsp+34h] [rbp-25h] BYREF
  __int64 v8[5]; // [rsp+40h] [rbp-19h] BYREF
  int v9; // [rsp+68h] [rbp+Fh]
  int v10; // [rsp+6Ch] [rbp+13h]
  int *v11; // [rsp+70h] [rbp+17h]
  __int64 v12; // [rsp+78h] [rbp+1Fh]
  int *v13; // [rsp+80h] [rbp+27h]
  __int64 v14; // [rsp+88h] [rbp+2Fh]
  __int64 v15; // [rsp+90h] [rbp+37h]
  __int64 v16; // [rsp+98h] [rbp+3Fh]

  if ( (unsigned int)dword_140014058 > 5 )
  {
    if ( a1 != nullptr )
    {
      v4 = -1;
      do
        ++v4;
      while ( *((_BYTE *)a1 + v4) != 0 );
      v5 = v4 + 1;
    }
    else
    {
      a1 = &unk_14000F645;
      v5 = 1;
    }
    v9 = v5;
    v11 = &v6;
    v13 = &v7;
    v8[4] = (__int64)a1;
    v6 = a2;
    v10 = 0;
    v12 = 4;
    v7 = a3;
    v14 = 4;
    v15 = a4;
    v16 = 16;
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_140014058, (int)&dword_14001250A, a3, a4, 6u, (__int64)v8);
  }
}

// ==================== 0x14000b018: HvsocketTraceGuidULongError ====================
void __fastcall HvsocketTraceGuidULongError(const int *a1, int a2, int a3, __int64 a4, int a5)
{
  __int64 v5; // rax
  int v6; // eax
  int v7; // [rsp+30h] [rbp-41h] BYREF
  int v8; // [rsp+34h] [rbp-3Dh] BYREF
  int v9; // [rsp+38h] [rbp-39h] BYREF
  __int64 v10[5]; // [rsp+40h] [rbp-31h] BYREF
  int v11; // [rsp+68h] [rbp-9h]
  int v12; // [rsp+6Ch] [rbp-5h]
  int *v13; // [rsp+70h] [rbp-1h]
  __int64 v14; // [rsp+78h] [rbp+7h]
  int *v15; // [rsp+80h] [rbp+Fh]
  __int64 v16; // [rsp+88h] [rbp+17h]
  __int64 v17; // [rsp+90h] [rbp+1Fh]
  __int64 v18; // [rsp+98h] [rbp+27h]
  int *v19; // [rsp+A0h] [rbp+2Fh]
  __int64 v20; // [rsp+A8h] [rbp+37h]

  if ( (unsigned int)dword_140014058 > 5 )
  {
    if ( a1 != nullptr )
    {
      v5 = -1;
      do
        ++v5;
      while ( *((_BYTE *)a1 + v5) != 0 );
      v6 = v5 + 1;
    }
    else
    {
      a1 = &unk_14000F645;
      v6 = 1;
    }
    v11 = v6;
    v13 = &v7;
    v15 = &v8;
    v9 = a5;
    v19 = &v9;
    v10[4] = (__int64)a1;
    v7 = a2;
    v12 = 0;
    v14 = 4;
    v8 = a3;
    v16 = 4;
    v17 = a4;
    v18 = 16;
    v20 = 4;
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_140014058, (int)&dword_140012587, a3, a4, 7u, (__int64)v10);
  }
}

// ==================== 0x14000b0fc: HvsocketTraceMessage ====================
void __fastcall HvsocketTraceMessage(const int *a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rax
  int v5; // eax
  __int64 v6[5]; // [rsp+30h] [rbp-58h] BYREF
  int v7; // [rsp+58h] [rbp-30h]
  int v8; // [rsp+5Ch] [rbp-2Ch]
  __int64 v9; // [rsp+60h] [rbp-28h]
  __int64 v10; // [rsp+68h] [rbp-20h]

  if ( (unsigned int)dword_140014058 > 5 )
  {
    if ( a1 != nullptr )
    {
      v4 = -1;
      do
        ++v4;
      while ( *((_BYTE *)a1 + v4) != 0 );
      v5 = v4 + 1;
    }
    else
    {
      a1 = &unk_14000F645;
      v5 = 1;
    }
    v7 = v5;
    v6[4] = (__int64)a1;
    v9 = a2;
    v8 = 0;
    v10 = 16;
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_140014058, (int)&dword_1400122AB, 0, a4, 4u, (__int64)v6);
  }
}

// ==================== 0x14000b1a0: HvsocketTraceReferenceCount ====================
void __fastcall HvsocketTraceReferenceCount(const int *a1, int a2, __int64 a3, __int64 a4, const int *a5)
{
  const int *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // ecx
  int v11; // eax
  int v12; // [rsp+30h] [rbp-51h] BYREF
  __int64 v13; // [rsp+38h] [rbp-49h] BYREF
  __int64 v14; // [rsp+40h] [rbp-41h] BYREF
  __int64 v15[9]; // [rsp+50h] [rbp-31h] BYREF
  int v16; // [rsp+98h] [rbp+17h]
  int v17; // [rsp+9Ch] [rbp+1Bh]
  const int *v18; // [rsp+A0h] [rbp+1Fh]
  int v19; // [rsp+A8h] [rbp+27h]
  int v20; // [rsp+ACh] [rbp+2Bh]
  int *v21; // [rsp+B0h] [rbp+2Fh]
  __int64 v22; // [rsp+B8h] [rbp+37h]

  if ( (unsigned int)dword_140014058 > 5 )
  {
    v7 = a5;
    v15[4] = (__int64)&v13;
    v15[6] = (__int64)&v14;
    v8 = -1;
    v13 = a3;
    v15[5] = 8;
    v14 = a4;
    v15[7] = 8;
    if ( a5 != nullptr )
    {
      v9 = -1;
      do
        ++v9;
      while ( *((_BYTE *)a5 + v9) != 0 );
      v10 = v9 + 1;
    }
    else
    {
      v7 = &unk_14000F645;
      v10 = 1;
    }
    v15[8] = (__int64)v7;
    v16 = v10;
    v17 = 0;
    if ( a1 != nullptr )
    {
      do
        ++v8;
      while ( *((_BYTE *)a1 + v8) != 0 );
      v11 = v8 + 1;
    }
    else
    {
      a1 = &unk_14000F645;
      v11 = 1;
    }
    v19 = v11;
    v18 = a1;
    v21 = &v12;
    v20 = 0;
    v12 = a2;
    v22 = 4;
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_140014058, (int)&dword_140012257, 0, a4, 7u, (__int64)v15);
  }
}

// ==================== 0x14000b2ac: HvsocketTraceServiceError ====================
void __fastcall HvsocketTraceServiceError(const int *a1, int a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax
  int v6; // eax
  int v7; // [rsp+30h] [rbp-41h] BYREF
  int v8; // [rsp+34h] [rbp-3Dh] BYREF
  __int64 v9[5]; // [rsp+40h] [rbp-31h] BYREF
  int v10; // [rsp+68h] [rbp-9h]
  int v11; // [rsp+6Ch] [rbp-5h]
  int *v12; // [rsp+70h] [rbp-1h]
  __int64 v13; // [rsp+78h] [rbp+7h]
  int *v14; // [rsp+80h] [rbp+Fh]
  __int64 v15; // [rsp+88h] [rbp+17h]
  __int64 v16; // [rsp+90h] [rbp+1Fh]
  __int64 v17; // [rsp+98h] [rbp+27h]
  __int64 v18; // [rsp+A0h] [rbp+2Fh]
  __int64 v19; // [rsp+A8h] [rbp+37h]

  if ( (unsigned int)dword_140014058 > 5 )
  {
    if ( a1 != nullptr )
    {
      v5 = -1;
      do
        ++v5;
      while ( *((_BYTE *)a1 + v5) != 0 );
      v6 = v5 + 1;
    }
    else
    {
      a1 = &unk_14000F645;
      v6 = 1;
    }
    v10 = v6;
    v12 = &v7;
    v14 = &v8;
    v18 = a5;
    v9[4] = (__int64)a1;
    v7 = a2;
    v11 = 0;
    v13 = 4;
    v8 = a3;
    v15 = 4;
    v16 = a4;
    v17 = 16;
    v19 = 16;
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_140014058, (int)&dword_1400122D2, a3, a4, 7u, (__int64)v9);
  }
}

// ==================== 0x14000b388: HvsocketTraceServiceMessage ====================
__int64 __fastcall HvsocketTraceServiceMessage(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 result; // rax
  _QWORD v5[10]; // [rsp+30h] [rbp-68h] BYREF

  if ( (unsigned int)dword_140014058 > 5 )
  {
    v5[6] = a2;
    v5[4] = "Transient service created.";
    v5[5] = 27;
    v5[7] = 16;
    v5[8] = a3;
    v5[9] = 16;
    return tlgWriteTransfer_EtwWriteTransfer((int)&dword_140014058, (int)&dword_140012394, a3, a4, 5u, (__int64)v5);
  }
  return result;
}

// ==================== 0x14000b41c: HvsocketTraceULongError ====================
void __fastcall HvsocketTraceULongError(const int *a1, int a2, int a3, int a4)
{
  __int64 v4; // rax
  int v5; // eax
  int v6; // [rsp+30h] [rbp-29h] BYREF
  int v7; // [rsp+34h] [rbp-25h] BYREF
  int v8; // [rsp+38h] [rbp-21h] BYREF
  __int64 v9[5]; // [rsp+40h] [rbp-19h] BYREF
  int v10; // [rsp+68h] [rbp+Fh]
  int v11; // [rsp+6Ch] [rbp+13h]
  int *v12; // [rsp+70h] [rbp+17h]
  __int64 v13; // [rsp+78h] [rbp+1Fh]
  int *v14; // [rsp+80h] [rbp+27h]
  __int64 v15; // [rsp+88h] [rbp+2Fh]
  int *v16; // [rsp+90h] [rbp+37h]
  __int64 v17; // [rsp+98h] [rbp+3Fh]

  if ( (unsigned int)dword_140014058 > 5 )
  {
    if ( a1 != nullptr )
    {
      v4 = -1;
      do
        ++v4;
      while ( *((_BYTE *)a1 + v4) != 0 );
      v5 = v4 + 1;
    }
    else
    {
      a1 = &unk_14000F645;
      v5 = 1;
    }
    v10 = v5;
    v12 = &v6;
    v14 = &v7;
    v16 = &v8;
    v9[4] = (__int64)a1;
    v6 = a2;
    v11 = 0;
    v13 = 4;
    v7 = a3;
    v15 = 4;
    v8 = a4;
    v17 = 4;
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_140014058, (int)&dword_140012424, a3, a4, 6u, (__int64)v9);
  }
}

// ==================== 0x14000b4f0: HvSocketFillInterface ====================
__int64 (__fastcall *__fastcall HvSocketFillInterface(__int64 a1))(PVOID P)
{
  *(_DWORD *)a1 = 4;
  *(_QWORD *)(a1 + 8) = HvSocketProviderSetupPartition;
  *(_QWORD *)(a1 + 16) = HvSocketProviderCleanupPartition;
  *(_QWORD *)(a1 + 24) = HvSocketProviderResetPartition;
  *(_QWORD *)(a1 + 32) = HvSocketProviderPausePartition;
  *(_QWORD *)(a1 + 40) = HvSocketProviderResumePartition;
  *(_QWORD *)(a1 + 48) = HvSocketProviderConnectNotification;
  *(_QWORD *)(a1 + 56) = &VmbusTlXPartProcessNewConnection;
  *(_QWORD *)(a1 + 64) = VmbusTlXPartProcessConnectResult;
  return VmbusTlXPartProcessConnectResult;
}

// ==================== 0x14000b558: HvSocketInitializeWorkQueues ====================
__int64 __fastcall HvSocketInitializeWorkQueues(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 *i; // rbx
  int v4; // eax
  unsigned int v5; // esi

  v1 = (__int64 *)(a1 + 128);
  for ( i = *(__int64 **)(a1 + 128); ; i = (__int64 *)*i )
  {
    if ( i == v1 )
      return 0;
    if ( *((_BYTE *)i + 256) == 0 )
      break;
LABEL_5:
    ;
  }
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(i - 33));
  v4 = NetioInitializeWorkQueue(i + 26, VmbusTlConnectRequestWorkQueueRoutine, 0, *(_QWORD *)(a1 + 184));
  v5 = v4;
  if ( v4 >= 0 )
  {
    *((_BYTE *)i + 256) = 1;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(i - 33));
    KeLeaveCriticalRegion();
    goto LABEL_5;
  }
  if ( dword_140014058 != 0 )
    HvsocketTraceGuidError((const int *)"HvSocketInitializeWorkQueues", 889, v4, (__int64)(i + 2));
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(i - 33));
  KeLeaveCriticalRegion();
  return v5;
}

// ==================== 0x14000b670: HvSocketProviderDestructor ====================
void __fastcall HvSocketProviderDestructor(__int64 a1)
{
  void *v2; // rcx

  if ( *(_BYTE *)(a1 + 1072) != 0 )
    NetioShutdownWorkQueue(a1 + 1024);
  ExDeleteNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(a1 + 256));
  ExDeleteNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(a1 + 384));
  ExDeleteNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(a1 + 512));
  ExDeleteNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(a1 + 640));
  ExDeleteNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(a1 + 768));
  ExDeleteNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(a1 + 896));
  v2 = *(void **)(a1 + 1504);
  if ( v2 != nullptr )
    ExFreePoolWithTag(v2, 0);
  VmbusProviderContext = 0;
}

// ==================== 0x14000b744: wil_details_RecordCachedUsage ====================
_DWORD *__fastcall wil_details_RecordCachedUsage(int a1, unsigned __int32 *a2)
{
  unsigned __int32 v4; // eax
  unsigned __int32 v5; // ett
  unsigned __int32 v6; // edx
  unsigned int v7; // ecx
  char *v8; // r8
  unsigned __int32 v9; // eax
  _DWORD *result; // rax
  __int64 v11; // r8
  _DWORD v12[2]; // [rsp+28h] [rbp-40h] BYREF
  char v13; // [rsp+30h] [rbp-38h] BYREF

  _m_prefetchw(a2);
  v4 = *a2;
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)a2, v4 & 0xFFC0401E, v4);
  }
  while ( v5 != v4 );
  v6 = v4;
  v7 = (v4 >> 1) & 0xF;
  if ( v7 != 0 )
  {
    _m_prefetchw(a2 + 1);
    v7 &= ~_InterlockedOr((volatile signed __int32 *)a2 + 1, v7);
  }
  v8 = (char *)v12;
  if ( (v7 & 1) != 0 )
  {
    v12[0] = a1;
    v8 = &v13;
    v12[1] = 65538;
  }
  if ( (v7 & 2) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65542;
    v8 += 8;
  }
  if ( (v7 & 4) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65539;
    v8 += 8;
  }
  if ( v7 >= 8 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65543;
    v8 += 8;
  }
  if ( ((v4 >> 5) & 0x1FF) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_WORD *)v8 + 3) = (v4 >> 5) & 0x1FF;
    *((_WORD *)v8 + 2) = 4 * ((v4 & 0x4000) != 0);
    v8 += 8;
  }
  v9 = v4 >> 15;
  if ( ((v6 >> 15) & 0x7F) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_WORD *)v8 + 3) = v9 & 0x7F;
    *((_WORD *)v8 + 2) = 4 * ((v6 & 0x400000) != 0) + 1;
    v8 += 8;
  }
  result = v12;
  v11 = (v8 - (char *)v12) >> 3;
  if ( v11 > 0 )
    return (_DWORD *)RtlRecordFeatureUsage(v12, v11);
  return result;
}

// ==================== 0x14000b8a0: wil_details_RecordFeatureUsageReporting ====================
void __fastcall wil_details_RecordFeatureUsageReporting(int a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v5; // rbx

  v5 = a5;
  if ( *a5 != 0
    && _InterlockedExchange(&g_wil_details_featureUsageCached, 1) == 0
    && g_wil_details_featureUsageProvider != 0 )
  {
    RtlArmFeatureUsageProviderFlushNotification(g_wil_details_featureUsageProvider, 1);
  }
  if ( v5[1] != 0 )
  {
    WORD2(a5) = *((_WORD *)v5 + 4);
    HIWORD(a5) = *((_WORD *)v5 + 2);
    LODWORD(a5) = a1;
    RtlRecordFeatureUsage(&a5, 1);
  }
}

// ==================== 0x14000b924: VmbusTlXPartCheckSetupAllowed ====================
__int64 __fastcall VmbusTlXPartCheckSetupAllowed(__int64 a1)
{
  __int64 v2; // rbx
  struct _FAST_MUTEX *v3; // rcx
  unsigned int v4; // ebx

  if ( *(_BYTE *)(a1 + 760) != 0 )
    return 3221225996LL;
  v2 = *(_QWORD *)(a1 + 816);
  if ( v2 == 0 )
    return 3221225488LL;
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 16));
  v3 = (struct _FAST_MUTEX *)(v2 + 16);
  v4 = *(_BYTE *)(v2 + 457) != 0 ? 0xC000023C : 0;
  ExReleaseFastMutexUnsafe(v3);
  KeLeaveCriticalRegion();
  return v4;
}

// ==================== 0x14000b9b0: VmbusTlXPartClosePipeForGracefulShutdown ====================
__int64 __fastcall VmbusTlXPartClosePipeForGracefulShutdown(__int64 a1)
{
  KIRQL v2; // al
  int v3; // ecx
  char v4; // bl
  int v5; // ebx

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 72));
  if ( *(_DWORD *)(a1 + 520) != 0
    && *(_DWORD *)(a1 + 524) != 0
    && *(_BYTE *)(a1 + 532) == 0
    && ((v3 = *(_DWORD *)(a1 + 528)) & 0x80u) == 0 )
  {
    v4 = 1;
    *(_DWORD *)(a1 + 528) = v3 | 0x80;
  }
  else
  {
    v4 = 0;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 72), v2);
  if ( v4 != 0 )
  {
    v5 = VmbusTlAllocateAndQueueEndpointAction(a1, 0xAu);
    if ( v5 < 0 && dword_140014058 != 0 )
      HvsocketTraceEndpointGuidError((const int *)"VmbusTlXPartClosePipeForGracefulShutdown", 683, v5, a1, a1 + 140);
  }
  else
  {
    return 0;
  }
  return (unsigned int)v5;
}

// ==================== 0x14000ba80: VmbusTlXPartDestroyChannelInfo ====================
LONG_PTR __fastcall VmbusTlXPartDestroyChannelInfo(__int64 a1)
{
  return ObfDereferenceObject(*(PVOID *)(a1 + 104));
}

// ==================== 0x14000baa0: VmbusTlXPartDisconnect ====================
void __fastcall VmbusTlXPartDisconnect(__int64 a1)
{
  __int64 v2; // rdi

  if ( (unsigned int)Feature_2850687290__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 704));
    *(_BYTE *)(a1 + 760) = 1;
  }
  v2 = *(_QWORD *)(a1 + 816);
  if ( *(_QWORD *)(a1 + 696) != 0 )
  {
    if ( (unsigned int)Feature_2850687290__private_IsEnabledDeviceUsageNoInline() != 0 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v2 + 568) + 80LL))(*(_QWORD *)(a1 + 696));
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v2 + 568) + 8LL))(*(_QWORD *)(a1 + 696));
    }
    else
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 816) + 568LL) + 80LL))(*(_QWORD *)(a1 + 696));
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 816) + 568LL) + 8LL))(*(_QWORD *)(a1 + 696));
    }
    *(_QWORD *)(a1 + 696) = 0;
  }
  if ( (unsigned int)Feature_2850687290__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 704));
    KeLeaveCriticalRegion();
  }
}

// ==================== 0x14000bba0: VmbusTlXPartIndicateReceive ====================
__int64 __fastcall VmbusTlXPartIndicateReceive(__int64 a1, __int64 a2, int a3, unsigned int a4, __int64 a5)
{
  __int64 v6; // rsi
  _QWORD *v9; // rax
  void *v10; // rbx
  int v12; // esi

  v6 = a4;
  v9 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*(_QWORD *)(a1 + 112) + 768LL));
  v10 = v9;
  if ( v9 != nullptr )
  {
    *v9 = 0;
    v9[1] = a2;
    *((_DWORD *)v9 + 4) = a3;
    v9[3] = v6;
    v9[9] = a5;
    v12 = VmbusTlQueueAndDeliverData(a1, v9);
    if ( v12 < 0 )
    {
      if ( dword_140014058 != 0 )
        HvsocketTraceEndpointError((const int *)"VmbusTlXPartIndicateReceive", 1420, -1073741801, a1);
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*(_QWORD *)(a1 + 112) + 768LL), v10);
    }
    return (unsigned int)v12;
  }
  else
  {
    if ( dword_140014058 != 0 )
      HvsocketTraceEndpointError((const int *)"VmbusTlXPartIndicateReceive", 1406, -1073741801, a1);
    return 3221225495LL;
  }
}

// ==================== 0x14000bc98: VmbusTlXPartInitLookAsideList ====================
void __fastcall VmbusTlXPartInitLookAsideList(struct _NPAGED_LOOKASIDE_LIST *a1)
{
  ExInitializeNPagedLookasideList(a1, nullptr, nullptr, ExDefaultNonPagedPoolType | 0x200, 0x88u, 0x69706E56u, 0);
}

// ==================== 0x14000bce0: VmbusTlXPartIoRequestCompleted ====================
__int64 __fastcall VmbusTlXPartIoRequestCompleted(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  __int64 v5; // rsi
  int v6; // eax
  KIRQL v7; // bl

  v3 = *(_DWORD *)(a2 + 48);
  v5 = *(_QWORD *)(a3 + 128);
  if ( v3 == -1073741647 || v3 == -1073741536 )
    *(_DWORD *)(a2 + 48) = -1073741247;
  if ( *(_DWORD *)(a3 + 120) == 1 )
    *(_QWORD *)(a3 + 200) = *(_QWORD *)(a2 + 56);
  VmbusTlConnectIoRequestCompleted((char *)v5, (_OWORD *)a3);
  v6 = VmbusTlXPartClosePipeForGracefulShutdown(v5);
  if ( v6 < 0 )
  {
    if ( dword_140014058 != 0 )
      HvsocketTraceEndpointIoRequestError(
        (const int *)"VmbusTlXPartIoRequestCompleted",
        1017,
        v6,
        v5,
        *(_QWORD *)(a3 + 240));
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 72));
    VmbusTlDisconnectAbort(v5);
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 72), v7);
  }
  return 3221225494LL;
}

// ==================== 0x14000bdb0: VmbusTlXPartOnPipeClose ====================
void __fastcall VmbusTlXPartOnPipeClose(__int64 a1)
{
  KIRQL v2; // al
  bool v3; // di

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 72));
  v3 = *(_DWORD *)(a1 + 520) == 4 && *(_DWORD *)(a1 + 524) == 19;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 72), v2);
  if ( !v3 )
    VmbusTlCommonCancelConnection((KSPIN_LOCK *)a1, 0, 1);
}

// ==================== 0x14000be30: VmbusTlXPartOnPipePause ====================
void __fastcall VmbusTlXPartOnPipePause(__int64 a1)
{
  KIRQL v2; // al
  KIRQL v3; // bl
  int v4; // r8d
  int v5; // r9d

  if ( *(_DWORD *)(a1 + 784) != 1 )
  {
    if ( VmbusTlIsDisconnectAbortive(a1) == 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 816) + 568LL) + 40LL))(*(_QWORD *)(a1 + 696));
    v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 72));
    *(_DWORD *)(a1 + 528) |= 4u;
    v3 = v2;
    VmbusTlTransitionDisconnectState(a1, 3, v4, v5);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 72), v3);
  }
}

// ==================== 0x14000bed0: VmbusTlXPartPausePipe ====================
void __fastcall VmbusTlXPartPausePipe(__int64 a1)
{
  if ( (unsigned int)Feature_2850687290__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 704));
    if ( *(_BYTE *)(a1 + 760) == 0 && *(_QWORD *)(a1 + 696) != 0 )
      (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(a1 + 816) + 568LL) + 104LL))();
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 704));
    KeLeaveCriticalRegion();
  }
  else if ( *(_QWORD *)(a1 + 696) != 0 )
  {
    (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(a1 + 816) + 568LL) + 104LL))();
  }
}

// ==================== 0x14000bf90: VmbusTlXPartProcessIoRequest ====================
__int64 __fastcall VmbusTlXPartProcessIoRequest(__int64 a1, __int64 a2)
{
  int v4; // ebx

  if ( *(_DWORD *)(a2 + 120) == 1 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 816) + 568LL) + 56LL))(
           *(_QWORD *)(a1 + 696),
           *(_QWORD *)(a2 + 224));
    if ( v4 < 0 && dword_140014058 != 0 )
      HvsocketTraceEndpointIoRequestError(
        (const int *)"VmbusTlXPartProcessIoRequest",
        926,
        v4,
        a1,
        *(_QWORD *)(a2 + 240));
    if ( v4 == -1073741647 )
    {
      v4 = -1073741300;
      if ( dword_140014058 != 0 )
        HvsocketTraceEndpointIoRequestError(
          (const int *)"VmbusTlXPartProcessIoRequest",
          938,
          -1073741300,
          a1,
          *(_QWORD *)(a2 + 240));
    }
  }
  else
  {
    v4 = 259;
    _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(a2 + 224) + 104LL), (__int64)VmbusTlCommonCancelIoRequest);
  }
  return (unsigned int)v4;
}

// ==================== 0x14000c080: VmbusTlXPartReleaseReceiveIndications ====================
__int64 __fastcall VmbusTlXPartReleaseReceiveIndications(__int64 a1, __int64 a2, _QWORD *a3)
{
  (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(a1 + 568) + 64LL))(*(_QWORD *)(a2 + 696), a3[9]);
  a3[9] = 0;
  ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*(_QWORD *)(a2 + 112) + 768LL), a3);
  return 0;
}

// ==================== 0x14000c0e0: VmbusTlXPartResumePipe ====================
void __fastcall VmbusTlXPartResumePipe(__int64 a1)
{
  if ( (unsigned int)Feature_2850687290__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 704));
    if ( *(_BYTE *)(a1 + 760) == 0 && *(_QWORD *)(a1 + 696) != 0 )
      (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(a1 + 816) + 568LL) + 112LL))();
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 704));
    KeLeaveCriticalRegion();
  }
  else if ( *(_QWORD *)(a1 + 696) != 0 )
  {
    (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(a1 + 816) + 568LL) + 112LL))();
  }
}

// ==================== 0x14000c1a0: VmbusTlXPartRootCancelConnect ====================
__int64 __fastcall VmbusTlXPartRootCancelConnect(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  unsigned int v3; // esi
  KIRQL v4; // al
  __int64 v5; // rbx
  KIRQL v6; // r14
  signed __int64 v7; // rax
  bool v8; // cc
  signed __int64 v9; // rax
  void (__fastcall *v10)(__int64); // rax

  v1 = (KSPIN_LOCK *)(a1 + 72);
  v3 = 0xC0000001;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 72));
  v5 = *(_QWORD *)(a1 + 688);
  v6 = v4;
  if ( v5 != 0 )
  {
    if ( (unsigned int)dword_140014058 > 4 )
    {
      HvsocketTraceReferenceCount(
        (const int *)"VmbusTlXPartRootCancelConnect",
        508,
        *(_QWORD *)(a1 + 688),
        *(_QWORD *)(v5 + 8),
        (const int *)"Reference object");
      v1 = (KSPIN_LOCK *)(a1 + 72);
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v5 + 8)) <= 1 )
      __fastfail(0xEu);
  }
  KeReleaseSpinLock(v1, v6);
  if ( v5 != 0 )
  {
    v3 = IoCancelIrp(*(PIRP *)(v5 + 96)) == 0 ? 0xC0000001 : 0;
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"VmbusTlXPartRootCancelConnect",
        519,
        v5,
        *(_QWORD *)(v5 + 8),
        (const int *)&Timeout);
    v7 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v8 = v7 <= 1;
    v9 = v7 - 1;
    if ( v8 )
    {
      if ( v9 != 0 )
        __fastfail(0xEu);
      v10 = *(void (__fastcall **)(__int64))(v5 + 80);
      if ( v10 != nullptr )
        v10(v5);
      if ( *(_DWORD *)(v5 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v5, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v5 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v5 + 96), (PVOID)v5);
      }
    }
  }
  return v3;
}

// ==================== 0x14000c320: VmbusTlXPartRootConnectRequestCompleted ====================
__int64 __fastcall VmbusTlXPartRootConnectRequestCompleted(__int64 a1, __int64 a2, __int64 a3)
{
  KIRQL v4; // al
  char v5; // bp
  __int64 v6; // rdi
  char v7; // bp
  signed __int64 v8; // rax
  bool v9; // cc
  signed __int64 v10; // rax
  void (__fastcall *v11)(__int64); // rax
  int v12; // eax
  int v14; // [rsp+48h] [rbp+10h] BYREF

  v14 = *(_DWORD *)(a2 + 48);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 72));
  v5 = *(_BYTE *)(a3 + 516);
  v6 = *(_QWORD *)(a3 + 688);
  *(_QWORD *)(a3 + 688) = 0;
  v7 = v5 & 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 72), v4);
  if ( v6 != 0 )
  {
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"VmbusTlXPartRootConnectRequestCompleted",
        466,
        v6,
        *(_QWORD *)(v6 + 8),
        (const int *)&Timeout);
    v8 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v9 = v8 <= 1;
    v10 = v8 - 1;
    if ( v9 )
    {
      if ( v10 != 0 )
        __fastfail(0xEu);
      v11 = *(void (__fastcall **)(__int64))(v6 + 80);
      if ( v11 != nullptr )
        v11(v6);
      if ( *(_DWORD *)(v6 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v6, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v6 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v6 + 96), (PVOID)v6);
      }
    }
  }
  if ( v7 != 0 )
  {
    v12 = v14;
    if ( v14 == -1073741536 )
      v12 = -1073741643;
    v14 = v12;
  }
  VmbusTlConnectComplete((char *)a3, &v14);
  return 3221225494LL;
}

// ==================== 0x14000c460: VmbusTlXPartSendConsumptionNotice ====================
__int64 __fastcall VmbusTlXPartSendConsumptionNotice(__int64 a1)
{
  return VmbusTlXPartClosePipeForGracefulShutdown(a1);
}

// ==================== 0x14000c478: VmbusTlXPartSetupPartitionTransport ====================
unsigned __int64 __fastcall VmbusTlXPartSetupPartitionTransport(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx
  __int64 (__fastcall *v3)(); // rax
  unsigned __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 568);
  *(_OWORD *)(a1 + 112) = HvsocketTlXPartInterfacePrototype;
  *(_OWORD *)(a1 + 128) = *(_OWORD *)&off_14000F130;
  *(_OWORD *)(a1 + 144) = *(_OWORD *)&off_14000F140;
  *(_OWORD *)(a1 + 160) = *(_OWORD *)&off_14000F150;
  *(_OWORD *)(a1 + 176) = *(_OWORD *)off_14000F160;
  *(_OWORD *)(a1 + 192) = *(_OWORD *)off_14000F170;
  v2 = *(_QWORD *)(v1 + 88);
  v3 = VmbusTlXPartRootSetupConnection;
  *(_DWORD *)(a1 + 112) = v2 != 0 ? 4 : 0;
  if ( v2 == 0 )
    v3 = (__int64 (__fastcall *)())&VmbusTlXPartChildSetupConnection;
  *(_QWORD *)(a1 + 120) = v3;
  result = (unsigned __int64)VmbusTlXPartRootCancelConnect & -(__int64)(v2 != 0);
  *(_QWORD *)(a1 + 136) = result;
  return result;
}

// ==================== 0x14000c520: VmbusTlWildcardDescriptorDestructor ====================
void __fastcall VmbusTlWildcardDescriptorDestructor(__int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 128);
  if ( v1 != nullptr )
    ExFreePoolWithTag(v1, 0);
}

// ==================== 0x14000c54c: MicrosoftTelemetryAssertTriggeredNoArgsKM ====================
__int64 MicrosoftTelemetryAssertTriggeredNoArgsKM()
{
  void *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker(retaddr, 0, 0);
}

// ==================== 0x14000c57c: MicrosoftTelemetryAssertTriggeredWorker ====================
void __fastcall MicrosoftTelemetryAssertTriggeredWorker(unsigned __int64 a1)
{
  KIRQL v2; // al
  __int64 *v3; // rcx
  KIRQL v4; // r15
  __int64 *v5; // rdi
  unsigned __int64 *Pool2; // rax
  __int64 v7; // rbx
  ULONG TimeIncrement; // eax
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int16 v13; // cx
  unsigned int v14; // r12d
  unsigned int v15; // r14d
  unsigned __int64 v16; // rcx
  unsigned int v17; // ebx
  int v18; // eax
  unsigned int v19; // r13d
  int v20; // edi
  char v21; // al
  int v22; // r15d
  KIRQL CurrentIrql; // al
  int v24; // r8d
  int v25; // r9d
  int v26; // edi
  int v27; // r8d
  int v28; // r9d
  KIRQL v30; // al
  __int64 *v31; // rcx
  int v32; // [rsp+58h] [rbp-B0h] BYREF
  int v33; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v34; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v35; // [rsp+64h] [rbp-A4h] BYREF
  unsigned int v36; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v37; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v38; // [rsp+70h] [rbp-98h] BYREF
  __int64 v39[4]; // [rsp+78h] [rbp-90h] BYREF
  int *v40; // [rsp+98h] [rbp-70h]
  int v41; // [rsp+A0h] [rbp-68h]
  int v42; // [rsp+A4h] [rbp-64h]
  int *v43; // [rsp+A8h] [rbp-60h]
  int v44; // [rsp+B0h] [rbp-58h]
  int v45; // [rsp+B4h] [rbp-54h]
  int *v46; // [rsp+B8h] [rbp-50h]
  int v47; // [rsp+C0h] [rbp-48h]
  int v48; // [rsp+C4h] [rbp-44h]
  int *v49; // [rsp+C8h] [rbp-40h]
  int v50; // [rsp+D0h] [rbp-38h]
  int v51; // [rsp+D4h] [rbp-34h]
  const char *v52; // [rsp+D8h] [rbp-30h]
  int v53; // [rsp+E0h] [rbp-28h]
  int v54; // [rsp+E4h] [rbp-24h]
  int *v55; // [rsp+E8h] [rbp-20h]
  int v56; // [rsp+F0h] [rbp-18h]
  int v57; // [rsp+F4h] [rbp-14h]
  int *v58; // [rsp+F8h] [rbp-10h]
  int v59; // [rsp+100h] [rbp-8h]
  int v60; // [rsp+104h] [rbp-4h]
  int *v61; // [rsp+108h] [rbp+0h]
  __int64 v62; // [rsp+110h] [rbp+8h]
  const char *v63; // [rsp+118h] [rbp+10h]
  __int64 v64; // [rsp+120h] [rbp+18h]

  if ( _InterlockedExchangeAdd(&g_AssertsOperational, 0) == 0 )
    return;
  v2 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
  v3 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
  v4 = v2;
  if ( &g_MicrosoftTelemetryAssertsTriggeredList == (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
  {
LABEL_5:
    Pool2 = (unsigned __int64 *)ExAllocatePool2(66, 48, 1953657665);
    v5 = (__int64 *)Pool2;
    if ( Pool2 == nullptr )
    {
LABEL_43:
      KeReleaseSpinLock(&g_AssertSpinLock, v4);
      return;
    }
    v7 = MEMORY[0xFFFFF78000000320];
    *Pool2 = a1;
    TimeIncrement = KeQueryTimeIncrement();
    v5[2] = 0;
    *((_DWORD *)v5 + 6) = 0;
    v5[1] = ((__int64)((unsigned __int128)(v7 * TimeIncrement * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
          + ((unsigned __int64)((unsigned __int128)(v7 * TimeIncrement * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
          - 60001;
    v9 = v5 + 4;
    v10 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
      __fastfail(3u);
    *v9 = g_MicrosoftTelemetryAssertsTriggeredList;
    v5[5] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    *(_QWORD *)(v10 + 8) = v9;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)(v5 + 4);
  }
  else
  {
    while ( 1 )
    {
      v5 = v3 - 4;
      if ( *(v3 - 4) == a1 )
        break;
      v3 = (__int64 *)*v3;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList == v3 )
        goto LABEL_5;
    }
  }
  ++*((_DWORD *)v5 + 4);
  ++*((_DWORD *)v5 + 5);
  v11 = MEMORY[0xFFFFF78000000320];
  v12 = v11 * KeQueryTimeIncrement() / 10000;
  if ( (unsigned __int64)(v12 - v5[1]) <= 0xEA60 )
    goto LABEL_43;
  v13 = *(_WORD *)(0x140000018LL + MEMORY[0x14000003C]);
  if ( v13 == 267 || v13 == 523 )
  {
    v14 = *(_DWORD *)(0x140000008LL + MEMORY[0x14000003C]);
    v15 = *(_DWORD *)(0x140000050LL + MEMORY[0x14000003C]);
  }
  else
  {
    v14 = 0;
    v15 = 0;
  }
  if ( a1 < 0x140000000LL || (v16 = 0x140000000LL + v15) <= 0x140000000LL || a1 > v16 )
    v17 = 0;
  else
    v17 = a1 - 0x40000000;
  v18 = *((_DWORD *)v5 + 5);
  v19 = *((_DWORD *)v5 + 4);
  v5[1] = v12;
  v20 = *((_DWORD *)v5 + 6);
  v32 = v18;
  KeReleaseSpinLock(&g_AssertSpinLock, v4);
  if ( (unsigned int)dword_140018040 > 5
    && ((qword_140018050 & 0x400000000000LL) == 0 || (qword_140018058 & 0x400000000000LL) != qword_140018058
      ? (v21 = 0)
      : (v21 = 1),
        v21 != 0) )
  {
    v22 = v32;
    v42 = 0;
    v45 = 0;
    v48 = 0;
    v51 = 0;
    v54 = 0;
    v57 = 0;
    v60 = 0;
    v40 = &v33;
    v43 = (int *)&v34;
    v46 = (int *)&v35;
    v49 = (int *)&v36;
    v55 = (int *)&v37;
    v58 = &v32;
    v33 = 10;
    v41 = 4;
    v34 = v17;
    v44 = 4;
    v35 = v14;
    v47 = 4;
    v36 = v15;
    v50 = 4;
    v52 = "<unknown>";
    v53 = 10;
    v37 = v19;
    v56 = 4;
    v59 = 4;
    CurrentIrql = KeGetCurrentIrql();
    v62 = 4;
    v38 = CurrentIrql;
    v61 = &v38;
    v63 = "<unknown>";
    v64 = 10;
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_140018040, (int)&dword_140012713, v24, v25, 0xBu, (__int64)v39);
  }
  else
  {
    v22 = v32;
  }
  if ( dword_140018078 != 0 && v20 == 0 && KeGetCurrentIrql() == 0 )
  {
    v26 = DbgkWerCaptureLiveKernelDump(L"TELASSERT", 465, v17, 0, v14, v15, 0, 0, 0);
    if ( (unsigned int)dword_140018040 > 5
      && (qword_140018050 & 0x400000000000LL) != 0
      && (qword_140018058 & 0x400000000000LL) == qword_140018058 )
    {
      v42 = 0;
      v45 = 0;
      v48 = 0;
      v51 = 0;
      v54 = 0;
      v57 = 0;
      v60 = 0;
      v40 = &v38;
      v43 = (int *)&v37;
      v46 = (int *)&v36;
      v49 = (int *)&v35;
      v52 = "<unknown>";
      v55 = (int *)&v34;
      v58 = &v33;
      v61 = &v32;
      v38 = 10;
      v41 = 4;
      v44 = 4;
      v47 = 4;
      v50 = 4;
      v53 = 10;
      v56 = 4;
      v59 = 4;
      v62 = 4;
      v37 = v17;
      v36 = v14;
      v35 = v15;
      v34 = v19;
      v33 = v22;
      v32 = v26;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_140018040, (int)&dword_140012780, v27, v28, 0xAu, (__int64)v39);
    }
    if ( v26 == 0 )
    {
      v30 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
      v31 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
      v4 = v30;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList != (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
      {
        while ( *(v31 - 4) != a1 )
        {
          v31 = (__int64 *)*v31;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v31 )
            goto LABEL_43;
        }
        ++*((_DWORD *)v31 - 2);
      }
      goto LABEL_43;
    }
  }
}

// ==================== 0x14000cac0: DvAppendList ====================
_QWORD *__fastcall DvAppendList(_QWORD *a1, __int64 a2)
{
  _QWORD *v2; // r8
  _QWORD *v3; // r9
  _QWORD *v4; // r10
  _QWORD *result; // rax

  v2 = *(_QWORD **)a2;
  if ( *(_QWORD *)a2 != a2 )
  {
    v3 = *(_QWORD **)(a2 + 8);
    if ( v2[1] != a2
      || *v3 != a2
      || (*v3 = v2, v2[1] = v3, v4 = (_QWORD *)a1[1], *(_QWORD **)(*a1 + 8LL) != a1)
      || (_QWORD *)*v4 != a1
      || *(_QWORD **)(*v2 + 8LL) != v2
      || (_QWORD *)*v3 != v2 )
    {
      __fastfail(3u);
    }
    *v4 = v2;
    a1[1] = v2[1];
    result = (_QWORD *)v2[1];
    *result = a1;
    v2[1] = v4;
    *(_QWORD *)(a2 + 8) = a2;
    *(_QWORD *)a2 = a2;
  }
  return result;
}

// ==================== 0x14000cb40: _guard_check_icall_nop ====================
void guard_check_icall_nop()
{
  ;
}

// ==================== 0x14000cbf0: __cpu_features_init ====================
__int64 _cpu_features_init()
{
  int v5; // r9d
  char v7; // r8
  char v17; // dl

  _RAX = 0;
  __asm { cpuid }
  v5 = _RAX;
  _RAX = 1;
  v7 = 0;
  __asm { cpuid }
  if ( (_RCX & 0x100000) != 0 )
  {
    v7 = 8;
    if ( (_RCX & 0x8000000) != 0 && (_RCX & 0x10000000) != 0 )
    {
      __asm { xgetbv }
      v7 = 8;
      if ( (_RAX & 6) == 6 )
        v7 = 12;
    }
  }
  _RAX = 7;
  if ( v5 >= 7 )
  {
    __asm { cpuid }
    v17 = v7 | 2;
    if ( (_RBX & 0x200) == 0 )
      v17 = v7;
    v7 = v17;
    if ( (_RBX & 0x20) != 0 && (v17 & 4) != 0 )
      v7 = v17 | 0x10;
  }
  _isa_info = v7 | 1;
  return 0;
}

// ==================== 0x14000cd60: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}

// ==================== 0x14000cda0: memcmp ====================
int __cdecl memcmp(const void *Buf1, const void *Buf2, size_t Size)
{
  signed __int64 v3; // rdx
  bool v4; // cf
  size_t v6; // r9
  unsigned __int64 v7; // rax
  size_t v8; // r9

  v3 = (_BYTE *)Buf2 - (_BYTE *)Buf1;
  if ( Size < 8 )
    goto LABEL_6;
  for ( ; ((unsigned __int8)Buf1 & 7) != 0; --Size )
  {
    v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
    if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
      return -v4 - (v4 - 1);
    Buf1 = (char *)Buf1 + 1;
  }
  if ( Size >> 3 == 0 )
  {
LABEL_6:
    if ( Size == 0 )
      return 0;
    while ( 1 )
    {
      v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
      if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 1;
      if ( --Size == 0 )
        return 0;
    }
    return -v4 - (v4 - 1);
  }
  v6 = Size >> 5;
  if ( Size >> 5 != 0 )
  {
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      v7 = *((_QWORD *)Buf1 + 1);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 8) )
        goto LABEL_24;
      v7 = *((_QWORD *)Buf1 + 2);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 16) )
        goto LABEL_23;
      v7 = *((_QWORD *)Buf1 + 3);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 24) )
      {
        Buf1 = (char *)Buf1 + 8;
LABEL_23:
        Buf1 = (char *)Buf1 + 8;
LABEL_24:
        Buf1 = (char *)Buf1 + 8;
        break;
      }
      Buf1 = (char *)Buf1 + 32;
      if ( --v6 == 0 )
      {
        Size &= 0x1Fu;
        goto LABEL_18;
      }
    }
  }
  else
  {
LABEL_18:
    v8 = Size >> 3;
    if ( Size >> 3 == 0 )
      goto LABEL_6;
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 8;
      if ( --v8 == 0 )
      {
        Size &= 7u;
        goto LABEL_6;
      }
    }
  }
  v4 = _byteswap_uint64(v7) < _byteswap_uint64(*(_QWORD *)((char *)Buf1 + v3));
  return -v4 - (v4 - 1);
}

// ==================== 0x14000cec0: memmove ====================
void *__cdecl memmove(void *a1, const void *Src, size_t Size)
{
  void *result; // rax
  __int64 v4; // r11
  __int64 v5; // rdx
  __int128 v6; // xmm1
  bool v7; // cf
  signed __int64 v8; // rdx
  char v9; // r11
  _BYTE *v10; // rcx
  char v11; // r11
  char *v12; // r11
  signed __int64 v13; // rdx
  __m128 v14; // xmm0
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  __m128 v17; // xmm1
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r9
  __int128 v20; // xmm1
  __int128 v21; // xmm2
  __int128 v22; // xmm3
  __m128 v23; // xmm4
  unsigned __int64 j; // r9
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r9
  __m128 v27; // xmm1
  __m128 v28; // xmm2
  __m128 v29; // xmm3
  __m128 v30; // xmm4
  char *v31; // rcx
  __int128 v32; // xmm0
  unsigned __int64 v33; // rcx
  size_t v34; // r8
  _OWORD *v35; // r11
  __int128 v36; // xmm1
  size_t v37; // r9
  __int128 v38; // xmm1
  __int128 v39; // xmm2
  __int128 v40; // xmm3
  __int128 v41; // xmm4
  size_t i; // r9
  size_t v43; // r8

  result = a1;
  if ( Size < 8 )
  {
    if ( Size != 0 )
    {
      v7 = Src < a1;
      v8 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 )
      {
        v10 = (char *)a1 + Size;
        do
        {
          v11 = v10[v8 - 1];
          --v10;
          --Size;
          *v10 = v11;
        }
        while ( Size != 0 );
      }
      else
      {
        do
        {
          v9 = *((_BYTE *)a1 + v8);
          a1 = (char *)a1 + 1;
          --Size;
          *((char *)a1 - 1) = v9;
        }
        while ( Size != 0 );
      }
    }
  }
  else if ( Size > 0x10 )
  {
    if ( Size > 0x20 )
    {
      v12 = (char *)Src + Size;
      v7 = Src < a1;
      v13 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 && v12 > a1 )
      {
        v31 = (char *)a1 + Size;
        v32 = *(_OWORD *)&v31[v13 - 16];
        v33 = (unsigned __int64)(v31 - 16);
        v34 = Size - 16;
        if ( (v33 & 0xF) != 0 )
        {
          v35 = (_OWORD *)v33;
          v33 &= 0xFFFFFFFFFFFFFFF0uLL;
          v36 = *(_OWORD *)(v33 + v13);
          *v35 = v32;
          v32 = v36;
          v34 = v33 - (_QWORD)result;
        }
        v37 = v34 >> 6;
        if ( v34 >> 6 != 0 )
        {
          v34 &= 0x3Fu;
          do
          {
            v38 = *(_OWORD *)(v33 + v13 - 16);
            v39 = *(_OWORD *)(v33 + v13 - 32);
            v40 = *(_OWORD *)(v33 + v13 - 48);
            v41 = *(_OWORD *)(v33 + v13 - 64);
            *(_OWORD *)v33 = v32;
            v33 -= 64LL;
            --v37;
            *(_OWORD *)(v33 + 48) = v38;
            *(_OWORD *)(v33 + 32) = v39;
            *(_OWORD *)(v33 + 16) = v40;
            v32 = v41;
          }
          while ( v37 != 0 );
        }
        for ( i = v34 >> 4; i != 0; --i )
        {
          *(_OWORD *)v33 = v32;
          v32 = *(_OWORD *)(v33 + v13 - 16);
          v33 -= 16LL;
        }
        v43 = v34 & 0xF;
        if ( v43 != 0 )
          *(_OWORD *)(v33 - v43) = *(_OWORD *)(v33 - v43 + v13);
        *(_OWORD *)v33 = v32;
      }
      else
      {
        v14 = *(__m128 *)((char *)a1 + v13);
        v15 = (unsigned __int64)a1 + 16;
        if ( (v15 & 0xF) != 0 )
        {
          v16 = v15 & 0xFFFFFFFFFFFFFFF0uLL;
          v17 = *(__m128 *)(v16 + v13);
          *(__m128 *)result = v14;
          v14 = v17;
          v15 = v16 + 16;
        }
        v18 = (unsigned __int64)result + Size - v15;
        v19 = v18 >> 6;
        if ( v18 >> 6 != 0 )
        {
          if ( v19 > 0x1000 )
          {
            v26 = v18 >> 6;
            v18 &= 0x3Fu;
            _mm_prefetch((const char *)(v15 + v13 + 64), 0);
            do
            {
              v27 = *(__m128 *)(v15 + v13);
              v28 = *(__m128 *)(v15 + v13 + 16);
              v29 = *(__m128 *)(v15 + v13 + 32);
              v30 = *(__m128 *)(v15 + v13 + 48);
              _mm_stream_ps((float *)(v15 - 16), v14);
              v15 += 64LL;
              _mm_prefetch((const char *)(v15 + v13 + 64), 0);
              --v26;
              _mm_stream_ps((float *)(v15 - 64), v27);
              _mm_stream_ps((float *)(v15 - 48), v28);
              _mm_stream_ps((float *)(v15 - 32), v29);
              v14 = v30;
            }
            while ( v26 != 0 );
            _mm_sfence();
          }
          else
          {
            v18 &= 0x3Fu;
            do
            {
              v20 = *(_OWORD *)(v15 + v13);
              v21 = *(_OWORD *)(v15 + v13 + 16);
              v22 = *(_OWORD *)(v15 + v13 + 32);
              v23 = *(__m128 *)(v15 + v13 + 48);
              *(__m128 *)(v15 - 16) = v14;
              v15 += 64LL;
              --v19;
              *(_OWORD *)(v15 - 64) = v20;
              *(_OWORD *)(v15 - 48) = v21;
              *(_OWORD *)(v15 - 32) = v22;
              v14 = v23;
            }
            while ( v19 != 0 );
          }
        }
        for ( j = v18 >> 4; j != 0; --j )
        {
          *(__m128 *)(v15 - 16) = v14;
          v14 = *(__m128 *)(v15 + v13);
          v15 += 16LL;
        }
        v25 = v18 & 0xF;
        if ( v25 != 0 )
          *(_OWORD *)(v15 + v25 - 16) = *(_OWORD *)(v15 + v25 - 16 + v13);
        *(__m128 *)(v15 - 16) = v14;
      }
    }
    else
    {
      v6 = *(_OWORD *)((char *)Src + Size - 16);
      *(_OWORD *)a1 = *(_OWORD *)Src;
      *(_OWORD *)((char *)a1 + Size - 16) = v6;
    }
  }
  else
  {
    v4 = *(_QWORD *)Src;
    v5 = *(_QWORD *)((char *)Src + Size - 8);
    *(_QWORD *)a1 = v4;
    *(_QWORD *)((char *)a1 + Size - 8) = v5;
  }
  return result;
}

// ==================== 0x14000d1c0: memset ====================
void *__cdecl memset(void *a1, int Val, size_t Size)
{
  void *result; // rax
  __int64 v4; // rdx
  __int128 v5; // xmm0
  char *v6; // r8
  _OWORD *v7; // rdx
  _OWORD *v8; // r9
  size_t v9; // r8
  _OWORD *v10; // r9
  size_t v11; // r8
  _DWORD *v12; // r9
  size_t v13; // r8

  result = a1;
  v4 = 0x101010101010101LL * (unsigned __int8)Val;
  *(_QWORD *)&v5 = v4;
  *((_QWORD *)&v5 + 1) = v4;
  if ( Size >= 0x40 )
  {
    if ( (_isa_info & 2) != 0 && Size >= 0x320 )
      return _memset_repmovs();
    *(_OWORD *)a1 = v5;
    v6 = (char *)a1 + Size;
    a1 = (void *)(((unsigned __int64)a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
    Size = v6 - (_BYTE *)a1;
    if ( Size >= 0x40 )
    {
      v7 = (char *)a1 + Size - 16;
      v8 = (_OWORD *)(((unsigned __int64)a1 + Size - 48) & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = Size >> 6;
      do
      {
        *(_OWORD *)a1 = v5;
        *((_OWORD *)a1 + 1) = v5;
        a1 = (char *)a1 + 64;
        --v9;
        *((_OWORD *)a1 - 2) = v5;
        *((_OWORD *)a1 - 1) = v5;
      }
      while ( v9 != 0 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *v7 = v5;
      return result;
    }
LABEL_9:
    v10 = (char *)a1 + Size - 16;
    *(_OWORD *)a1 = v5;
    v11 = (Size & 0x20) >> 1;
    *v10 = v5;
    *(_OWORD *)((char *)a1 + v11) = v5;
    *(_OWORD *)((char *)v10 - v11) = v5;
    return result;
  }
  if ( Size >= 0x10 )
    goto LABEL_9;
  if ( Size < 4 )
  {
    if ( Size != 0 )
    {
      *(_BYTE *)a1 = v4;
      if ( Size != 1 )
        *(_WORD *)((char *)a1 + Size - 2) = v4;
    }
  }
  else
  {
    v12 = (char *)a1 + Size - 4;
    *(_DWORD *)a1 = v4;
    v13 = (Size & 8) >> 1;
    *v12 = v4;
    *(_DWORD *)((char *)a1 + v13) = v4;
    *(_DWORD *)((char *)v12 - v13) = v4;
  }
  return result;
}

// ==================== 0x14000d300: __memset_repmovs ====================
__int64 __fastcall _memset_repmovs(_OWORD *a1, __int64 a2, __int64 a3)
{
  __int128 v3; // xmm0
  __int64 result; // rax

  if ( (_isa_info & 1) == 0 )
    result = _memset_query();
  *a1 = v3;
  a1[1] = v3;
  a1[2] = v3;
  a1[3] = v3;
  memset(
    (void *)((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL),
    v3,
    (unsigned __int64)a1 + a3 - ((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL));
  return result;
}

// ==================== 0x14000d380: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}

// ==================== 0x14000d400: __memset_spec_ermsb ====================
__int64 __fastcall _memset_spec_ermsb(char *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int128 v5; // xmm0
  char *v6; // r8
  char *v7; // rdx
  _OWORD *v8; // r9
  unsigned __int64 v9; // r8
  char *v10; // r9
  unsigned __int64 v11; // r8
  char *v12; // r9
  unsigned __int64 v13; // r8

  result = (__int64)a1;
  v4 = 0x101010101010101LL * a2;
  *(_QWORD *)&v5 = v4;
  *((_QWORD *)&v5 + 1) = v4;
  if ( a3 >= 0x40 )
  {
    if ( a3 >= 0x320 )
      return _memset_spec_ermsb_repmovsb();
    *(_OWORD *)a1 = v5;
    v6 = &a1[a3];
    a1 = (char *)((unsigned __int64)(a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
    a3 = v6 - a1;
    if ( a3 >= 0x40 )
    {
      v7 = &a1[a3 - 16];
      v8 = (_OWORD *)((unsigned __int64)&a1[a3 - 48] & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = a3 >> 6;
      do
      {
        *(_OWORD *)a1 = v5;
        *((_OWORD *)a1 + 1) = v5;
        a1 += 64;
        --v9;
        *((_OWORD *)a1 - 2) = v5;
        *((_OWORD *)a1 - 1) = v5;
      }
      while ( v9 != 0 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *(_OWORD *)v7 = v5;
      return result;
    }
LABEL_8:
    v10 = &a1[a3 - 16];
    *(_OWORD *)a1 = v5;
    v11 = (a3 & 0x20) >> 1;
    *(_OWORD *)v10 = v5;
    *(_OWORD *)&a1[v11] = v5;
    *(_OWORD *)&v10[-v11] = v5;
    return result;
  }
  if ( a3 >= 0x10 )
    goto LABEL_8;
  if ( a3 < 4 )
  {
    if ( a3 != 0 )
    {
      *a1 = v4;
      if ( a3 != 1 )
        *(_WORD *)&a1[a3 - 2] = v4;
    }
  }
  else
  {
    v12 = &a1[a3 - 4];
    *(_DWORD *)a1 = v4;
    v13 = (a3 & 8) >> 1;
    *(_DWORD *)v12 = v4;
    *(_DWORD *)&a1[v13] = v4;
    *(_DWORD *)&v12[-v13] = v4;
  }
  return result;
}

// ==================== 0x14000d540: __memset_spec_ermsb_repmovsb ====================
void __fastcall _memset_spec_ermsb_repmovsb(_OWORD *a1, __int64 a2, __int64 a3)
{
  __int128 v3; // xmm0

  *a1 = v3;
  a1[1] = v3;
  a1[2] = v3;
  a1[3] = v3;
  memset(
    (void *)((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL),
    v3,
    (unsigned __int64)a1 + a3 - ((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL));
}

// ==================== 0x14000d5c0: __memset_spec_plain ====================
_OWORD *__fastcall _memset_spec_plain(_OWORD *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  _OWORD *result; // rax
  __int64 v4; // rdx
  __int128 v5; // xmm0
  char *v6; // r8
  _OWORD *v7; // rdx
  _OWORD *v8; // r9
  unsigned __int64 v9; // r8
  _OWORD *v10; // r9
  unsigned __int64 v11; // r8
  _DWORD *v12; // r9
  unsigned __int64 v13; // r8

  result = a1;
  v4 = 0x101010101010101LL * a2;
  *(_QWORD *)&v5 = v4;
  *((_QWORD *)&v5 + 1) = v4;
  if ( a3 >= 0x40 )
  {
    *a1 = v5;
    v6 = (char *)a1 + a3;
    a1 = (_OWORD *)((unsigned __int64)(a1 + 1) & 0xFFFFFFFFFFFFFFF0uLL);
    a3 = v6 - (char *)a1;
    if ( a3 >= 0x40 )
    {
      v7 = (_OWORD *)((char *)a1 + a3 - 16);
      v8 = (_OWORD *)(((unsigned __int64)a1 + a3 - 48) & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = a3 >> 6;
      do
      {
        *a1 = v5;
        a1[1] = v5;
        a1 += 4;
        --v9;
        *(a1 - 2) = v5;
        *(a1 - 1) = v5;
      }
      while ( v9 != 0 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *v7 = v5;
      return result;
    }
LABEL_7:
    v10 = (_OWORD *)((char *)a1 + a3 - 16);
    *a1 = v5;
    v11 = (a3 & 0x20) >> 1;
    *v10 = v5;
    *(_OWORD *)((char *)a1 + v11) = v5;
    *(_OWORD *)((char *)v10 - v11) = v5;
    return result;
  }
  if ( a3 >= 0x10 )
    goto LABEL_7;
  if ( a3 < 4 )
  {
    if ( a3 != 0 )
    {
      *(_BYTE *)a1 = v4;
      if ( a3 != 1 )
        *(_WORD *)((char *)a1 + a3 - 2) = v4;
    }
  }
  else
  {
    v12 = (_DWORD *)((char *)a1 + a3 - 4);
    *(_DWORD *)a1 = v4;
    v13 = (a3 & 8) >> 1;
    *v12 = v4;
    *(_DWORD *)((char *)a1 + v13) = v4;
    *(_DWORD *)((char *)v12 - v13) = v4;
  }
  return result;
}

// ==================== 0x14000e020: memset$thunk$772440563353939046 ====================
// attributes: thunk
void *__cdecl memset$thunk$772440563353939046(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x140019008: VmbusTlEndpointAccessCheck ====================
__int64 __fastcall VmbusTlEndpointAccessCheck(PEPROCESS Process, PSECURITY_DESCRIPTOR SecurityDescriptor)
{
  int ProcessId; // edi
  struct _GENERIC_MAPPING *GenericMapping; // rax
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+50h] [rbp-20h] BYREF
  int AccessStatus; // [rsp+A0h] [rbp+30h] BYREF
  DWORD GrantedAccess; // [rsp+A8h] [rbp+38h] BYREF

  ProcessId = 0;
  GrantedAccess = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  SeCaptureSubjectContextEx(nullptr, Process, &SubjectContext);
  SeLockSubjectContext(&SubjectContext);
  AccessStatus = 0;
  GenericMapping = IoGetFileObjectGenericMapping();
  LOBYTE(SecurityDescriptor) = SeAccessCheck(
                                 SecurityDescriptor,
                                 &SubjectContext,
                                 1u,
                                 0x12019Fu,
                                 0,
                                 nullptr,
                                 GenericMapping,
                                 1,
                                 &GrantedAccess,
                                 &AccessStatus);
  SeUnlockSubjectContext(&SubjectContext);
  SeReleaseSubjectContext(&SubjectContext);
  if ( (_BYTE)SecurityDescriptor == 0 && dword_140014058 != 0 )
  {
    if ( Process != nullptr )
      ProcessId = (unsigned int)PsGetProcessId(Process);
    HvsocketTraceULongError((const int *)"VmbusTlEndpointAccessCheck", 49, AccessStatus, ProcessId);
  }
  return (unsigned int)AccessStatus;
}

// ==================== 0x140019120: HvSocketAddressInfoDestructor ====================
void __fastcall HvSocketAddressInfoDestructor(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  void *v4; // rbx
  int v5; // ebp
  __int128 v7; // xmm1
  __int64 v8; // r14
  __int128 v9; // xmm0
  __int64 v10; // rbx
  signed __int64 v11; // rax
  bool v12; // cc
  signed __int64 v13; // rax
  void (__fastcall *v14)(__int64); // rax
  _BYTE v15[16]; // [rsp+30h] [rbp-78h] BYREF
  __int128 v16; // [rsp+40h] [rbp-68h] BYREF
  __int128 v17; // [rsp+50h] [rbp-58h]
  __int128 v18; // [rsp+60h] [rbp-48h]
  int v19; // [rsp+70h] [rbp-38h]
  __m128i v20; // [rsp+78h] [rbp-30h] BYREF

  v4 = (void *)(a1 + 104);
  v5 = *(_DWORD *)(a1 + 152);
  v7 = *(_OWORD *)(a1 + 120);
  v8 = *(_QWORD *)(a1 + 96);
  v16 = *(_OWORD *)(a1 + 104);
  v19 = v5;
  v9 = *(_OWORD *)(a1 + 136);
  v17 = v7;
  v18 = v9;
  if ( dword_140014058 != 0 )
    HvsocketTraceMessage((const int *)"Deleting address info.", a1 + 104, a3, a4);
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 16));
  RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(a1 + 96) + 1376LL), v4);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 16));
  KeLeaveCriticalRegion();
  if ( (v5 & 1) == 0 || v17 == 0 )
  {
    v20 = *(__m128i *)HvsocketAddressInfoToPartitionId(v15, &v16);
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 16));
    v10 = HvSocketFindAndReferenceUninitializedPartition(v8, &v20);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 16));
    KeLeaveCriticalRegion();
    if ( v10 != 0 )
    {
      VmbusTlCleanupPartition((PVOID)v10);
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount(
          (const int *)"HvSocketAddressInfoDestructor",
          215,
          v10,
          *(_QWORD *)(v10 + 8),
          (const int *)&Timeout);
      v11 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v10 + 8), 0xFFFFFFFFFFFFFFFFuLL);
      v12 = v11 <= 1;
      v13 = v11 - 1;
      if ( v12 )
      {
        if ( v13 != 0 )
          __fastfail(0xEu);
        v14 = *(void (__fastcall **)(__int64))(v10 + 80);
        if ( v14 != nullptr )
          v14(v10);
        if ( *(_DWORD *)(v10 + 88) == 1 )
        {
          ExFreePoolWithTag((PVOID)v10, 0x69706E56u);
        }
        else if ( *(_DWORD *)(v10 + 88) == 2 )
        {
          ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v10 + 96), (PVOID)v10);
        }
      }
    }
  }
}

// ==================== 0x140019340: HvSocketCreateAddressInfo ====================
__int64 __fastcall HvSocketCreateAddressInfo(__int64 a1, __m128i *a2, char a3, _QWORD *a4)
{
  bool v5; // zf
  unsigned int v9; // esi
  struct _RTL_AVL_TABLE *v10; // r12
  void *v11; // rax
  void *v12; // rcx
  int inserted; // eax
  char *v15; // rbp
  int v16; // edx
  __int64 v17; // r8
  int v18; // r9d
  __int64 v19; // r8
  int UninitializedPartition; // eax
  signed __int64 v21; // rax
  bool v22; // cc
  signed __int64 v23; // rax
  PNPAGED_LOOKASIDE_LIST *v24; // rdi
  void (__fastcall *v25)(PVOID); // rax
  PVOID Entry; // [rsp+30h] [rbp-88h] BYREF
  _QWORD *v27; // [rsp+38h] [rbp-80h]
  _QWORD v28[6]; // [rsp+40h] [rbp-78h] BYREF
  int v29; // [rsp+70h] [rbp-48h]

  v5 = a2->m128i_i64[0] == 0;
  v27 = a4;
  if ( (!v5 || a2->m128i_i64[1] != 0)
    && (a2->m128i_i64[0] != -1 || a2->m128i_i64[1] != -1)
    && (a2->m128i_i64[0] != 0x4F790D3590DB8B89LL || a2->m128i_i64[1] != 0xCDB7C80AEA49E98CuLL)
    && (a2->m128i_i64[0] != 0x4A10DD56E0E16197LL || a2->m128i_i64[1] != 0x38A855A1E75E9591LL)
    && (a2->m128i_i64[0] != 0x4223727636BD0C5CLL || a2->m128i_i64[1] != 0x68C554B6037DBA88LL)
    && (a2->m128i_i64[0] != 0x480CD03FA42E7CDALL || a2->m128i_i64[1] != 0x78B8AB20DEA4C29CLL) )
  {
    v10 = (struct _RTL_AVL_TABLE *)(a1 + 1376);
    v11 = (void *)VmbusTlFindAndReferenceObjectInTable(a1, (struct _RTL_AVL_TABLE *)(a1 + 1376), a2, 0);
    Entry = v11;
    v12 = v11;
    if ( v11 == nullptr )
    {
      if ( a3 == 0 )
        goto LABEL_23;
      v29 = 0;
      memset(v28, 0, sizeof(v28));
      if ( (int)HvSocketGetVmAddressInfo(a1, a2, v28) < 0 )
        v11 = nullptr;
      else
        v11 = (void *)VmbusTlFindAndReferenceObjectInTable(a1, v10, v28, 0);
      Entry = v11;
      v12 = v11;
    }
    if ( v12 != nullptr )
    {
      *a4 = v11;
      return 0;
    }
LABEL_23:
    inserted = VmbusTlCreateObject(0xAu, 160, &Entry);
    v15 = (char *)Entry;
    v9 = inserted;
    if ( inserted >= 0 )
    {
      *((_QWORD *)Entry + 10) = HvSocketAddressInfoDestructor;
      *((_QWORD *)v15 + 12) = a1;
      *(__m128i *)(v15 + 104) = *a2;
      *(__m128i *)(v15 + 120) = *a2;
      inserted = VmbusTlInsertObjectToTable(a1, v10, a2, (__int64)v15, 0);
      v9 = inserted;
      if ( inserted >= 0 )
      {
        if ( a3 != 0 )
        {
          KeEnterCriticalRegion();
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
          if ( (unsigned __int8)HvSocketPartitionExists(a1, a2) == 0 )
          {
            LOBYTE(v19) = a3;
            UninitializedPartition = HvSocketCreateUninitializedPartition(a1, a2, v19);
            v9 = UninitializedPartition;
            if ( UninitializedPartition < 0 )
            {
              if ( dword_140014058 != 0 )
                HvsocketTraceGuidError(
                  (const int *)"HvSocketCreateAddressInfo",
                  147,
                  UninitializedPartition,
                  (__int64)a2);
              ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
              KeLeaveCriticalRegion();
              goto LABEL_39;
            }
          }
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
          KeLeaveCriticalRegion();
        }
        *v27 = v15;
        if ( dword_140014058 != 0 )
          HvsocketTraceMessage((const int *)"Created address info.", (__int64)a2, v17, v18);
        goto LABEL_39;
      }
      if ( dword_140014058 == 0 )
      {
LABEL_39:
        if ( v15 != nullptr )
        {
          if ( (unsigned int)dword_140014058 > 4 )
            HvsocketTraceReferenceCount(
              (const int *)"HvSocketCreateAddressInfo",
              167,
              (__int64)v15,
              *((_QWORD *)v15 + 1),
              (const int *)&Timeout);
          v21 = _InterlockedExchangeAdd64((volatile signed __int64 *)v15 + 1, 0xFFFFFFFFFFFFFFFFuLL);
          v22 = v21 <= 1;
          v23 = v21 - 1;
          if ( v22 )
          {
            if ( v23 != 0 )
              __fastfail(0xEu);
            v24 = (PNPAGED_LOOKASIDE_LIST *)Entry;
            v25 = *((void (__fastcall **)(PVOID))Entry + 10);
            if ( v25 != nullptr )
              v25(Entry);
            if ( *((_DWORD *)v24 + 22) == 1 )
            {
              ExFreePoolWithTag(v24, 0x69706E56u);
            }
            else if ( *((_DWORD *)v24 + 22) == 2 )
            {
              ExFreeToNPagedLookasideList(v24[12], v24);
            }
          }
        }
        return v9;
      }
      v16 = 131;
    }
    else
    {
      if ( dword_140014058 == 0 )
        goto LABEL_39;
      v16 = 108;
    }
    HvsocketTraceGuidError((const int *)"HvSocketCreateAddressInfo", v16, inserted, (__int64)a2);
    goto LABEL_39;
  }
  v9 = 0xC000000D;
  if ( dword_140014058 != 0 )
    HvsocketTraceGuidError((const int *)"HvSocketCreateAddressInfo", 72, -1073741811, (__int64)a2);
  return v9;
}

// ==================== 0x1400196e0: HvSocketDeleteAddressInfo ====================
__int64 __fastcall HvSocketDeleteAddressInfo(__int64 P)
{
  signed __int64 v2; // rax
  bool v3; // cc
  signed __int64 v4; // rax
  void (__fastcall *v5)(__int64); // rax

  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (const int *)"HvSocketDeleteAddressInfo",
      234,
      P,
      *(_QWORD *)(P + 8),
      (const int *)&Timeout);
  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)(P + 8), 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v2 <= 1;
  v4 = v2 - 1;
  if ( v3 )
  {
    if ( v4 != 0 )
      __fastfail(0xEu);
    v5 = *(void (__fastcall **)(__int64))(P + 80);
    if ( v5 != nullptr )
      v5(P);
    if ( *(_DWORD *)(P + 88) == 1 )
    {
      ExFreePoolWithTag((PVOID)P, 0x69706E56u);
    }
    else if ( *(_DWORD *)(P + 88) == 2 )
    {
      ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(P + 96), (PVOID)P);
    }
  }
  return 0;
}

// ==================== 0x14001978c: HvSocketFindPassthruPartition ====================
__int64 __fastcall HvSocketFindPassthruPartition(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  __int64 v5; // rcx
  BOOLEAN i; // r8
  __int64 v7; // rax
  __int64 v8; // rdi
  int v9; // eax
  __int128 v10; // xmm1
  __int128 v11; // xmm0

  v4 = 0xC0000225;
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  for ( i = 1; ; i = 0 )
  {
    v7 = VmbusTlEnumerateObjectTable(v5, (struct _RTL_AVL_TABLE *)(a1 + 1376), i);
    v8 = v7;
    if ( v7 == 0 )
      break;
    if ( (*(_DWORD *)(v7 + 152) & 1) != 0 )
    {
      v5 = 0;
      if ( *(_QWORD *)(v7 + 120) == 0
        && *(_QWORD *)(v7 + 128) == 0
        && (*(_QWORD *)(v7 + 136) != 0 || *(_QWORD *)(v7 + 144) != 0) )
      {
        KeEnterCriticalRegion();
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 16));
        v9 = *(_DWORD *)(v8 + 152);
        v10 = *(_OWORD *)(v8 + 120);
        *(_OWORD *)a2 = *(_OWORD *)(v8 + 104);
        v11 = *(_OWORD *)(v8 + 136);
        *(_OWORD *)(a2 + 16) = v10;
        *(_OWORD *)(a2 + 32) = v11;
        *(_DWORD *)(a2 + 48) = v9;
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 16));
        KeLeaveCriticalRegion();
        v4 = 0;
        break;
      }
    }
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  KeLeaveCriticalRegion();
  return v4;
}

// ==================== 0x1400198c4: HvSocketGetVmAddressInfo ====================
__int64 __fastcall HvSocketGetVmAddressInfo(__int64 a1, _QWORD *a2, __int64 a3)
{
  unsigned int v6; // ebp
  __int64 v7; // rcx
  BOOLEAN i; // r8
  __int64 v9; // rax
  __int64 v10; // rdi

  v6 = 0xC0000225;
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  for ( i = 1; ; i = 0 )
  {
    v9 = VmbusTlEnumerateObjectTable(v7, (struct _RTL_AVL_TABLE *)(a1 + 1376), i);
    v10 = v9;
    if ( v9 == 0 )
      break;
    if ( *(_QWORD *)(v9 + 120) == *a2 && *(_QWORD *)(v9 + 128) == a2[1] && (*(_DWORD *)(v9 + 152) & 1) == 0 )
    {
      KeEnterCriticalRegion();
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v10 + 16));
      *(_OWORD *)a3 = *(_OWORD *)(v10 + 104);
      *(_OWORD *)(a3 + 16) = *(_OWORD *)(v10 + 120);
      *(_OWORD *)(a3 + 32) = *(_OWORD *)(v10 + 136);
      *(_DWORD *)(a3 + 48) = *(_DWORD *)(v10 + 152);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v10 + 16));
      KeLeaveCriticalRegion();
      v6 = 0;
      break;
    }
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  KeLeaveCriticalRegion();
  return v6;
}

// ==================== 0x1400199e0: HvSocketGetVmIdFromVmbusHandle ====================
__int64 __fastcall HvSocketGetVmIdFromVmbusHandle(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // edi
  __int64 (__fastcall *v7)(_QWORD, __int64, __int64); // r14

  v6 = 0xC0000001;
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  v7 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64))(a1 + 1496);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  KeLeaveCriticalRegion();
  if ( (v7 == nullptr || ((v6 = v7(*(_QWORD *)(a1 + 176), a2, a3)) & 0x80000000) != 0) && dword_140014058 != 0 )
    HvsocketTraceULongError((const int *)"HvSocketGetVmIdFromVmbusHandle", 359, v6, a2);
  return v6;
}

// ==================== 0x140019aa8: HvSocketLookupSystemId ====================
__int64 __fastcall HvSocketLookupSystemId(__int64 a1, void *a2, __int64 a3)
{
  unsigned int v4; // esi
  __int64 v5; // rdi
  signed __int64 v6; // rax
  bool v7; // cc
  signed __int64 v8; // rax
  void (__fastcall *v9)(__int64); // rax

  v4 = 0;
  v5 = VmbusTlFindAndReferenceObjectInTable(a1, (struct _RTL_AVL_TABLE *)(a1 + 1376), a2, 0);
  if ( v5 != 0 )
  {
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v5 + 16));
    *(_OWORD *)a3 = *(_OWORD *)(v5 + 104);
    *(_OWORD *)(a3 + 16) = *(_OWORD *)(v5 + 120);
    *(_OWORD *)(a3 + 32) = *(_OWORD *)(v5 + 136);
    *(_DWORD *)(a3 + 48) = *(_DWORD *)(v5 + 152);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v5 + 16));
    KeLeaveCriticalRegion();
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"HvSocketLookupSystemId",
        398,
        v5,
        *(_QWORD *)(v5 + 8),
        (const int *)&Timeout);
    v6 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v7 = v6 <= 1;
    v8 = v6 - 1;
    if ( v7 )
    {
      if ( v8 != 0 )
        __fastfail(0xEu);
      v9 = *(void (__fastcall **)(__int64))(v5 + 80);
      if ( v9 != nullptr )
        v9(v5);
      if ( *(_DWORD *)(v5 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v5, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v5 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v5 + 96), (PVOID)v5);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return v4;
}

// ==================== 0x140019bf4: HvSocketSearchAddressInfoBySiloId ====================
__int64 __fastcall HvSocketSearchAddressInfoBySiloId(__int64 a1, _QWORD *a2, __int64 a3)
{
  int v6; // esi
  __int64 v7; // rcx
  BOOLEAN i; // r8
  __int64 v9; // rax
  __int64 v10; // rdi
  int v11; // eax
  __int128 v12; // xmm1
  __int128 v13; // xmm0

  v6 = -1073741275;
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  for ( i = 1; ; i = 0 )
  {
    v9 = VmbusTlEnumerateObjectTable(v7, (struct _RTL_AVL_TABLE *)(a1 + 1376), i);
    v10 = v9;
    if ( v9 == 0 )
      break;
    if ( *(_QWORD *)(v9 + 136) == *a2 && *(_QWORD *)(v9 + 144) == a2[1] )
    {
      KeEnterCriticalRegion();
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v10 + 16));
      v11 = *(_DWORD *)(v10 + 152);
      v12 = *(_OWORD *)(v10 + 120);
      *(_OWORD *)a3 = *(_OWORD *)(v10 + 104);
      v13 = *(_OWORD *)(v10 + 136);
      *(_OWORD *)(a3 + 16) = v12;
      *(_OWORD *)(a3 + 32) = v13;
      *(_DWORD *)(a3 + 48) = v11;
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v10 + 16));
      KeLeaveCriticalRegion();
      v6 = 0;
      break;
    }
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  KeLeaveCriticalRegion();
  if ( v6 < 0 && dword_140014058 != 0 )
    HvsocketTraceGuidError((const int *)"HvSocketSearchAddressInfoBySiloId", 578, v6, (__int64)a2);
  return (unsigned int)v6;
}

// ==================== 0x140019d34: HvSocketSearchAddressInfoByVirtualMachineId ====================
__int64 __fastcall HvSocketSearchAddressInfoByVirtualMachineId(__int64 a1, _QWORD *a2, __int64 a3)
{
  int v6; // esi
  __int64 v7; // rcx
  BOOLEAN i; // r8
  __int64 v9; // rax
  __int64 v10; // rdi
  int v11; // eax
  __int128 v12; // xmm1
  __int128 v13; // xmm0

  v6 = -1073741275;
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  for ( i = 1; ; i = 0 )
  {
    v9 = VmbusTlEnumerateObjectTable(v7, (struct _RTL_AVL_TABLE *)(a1 + 1376), i);
    v10 = v9;
    if ( v9 == 0 )
      break;
    if ( *(_QWORD *)(v9 + 120) == *a2 && *(_QWORD *)(v9 + 128) == a2[1] )
    {
      KeEnterCriticalRegion();
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v10 + 16));
      v11 = *(_DWORD *)(v10 + 152);
      v12 = *(_OWORD *)(v10 + 120);
      *(_OWORD *)a3 = *(_OWORD *)(v10 + 104);
      v13 = *(_OWORD *)(v10 + 136);
      *(_OWORD *)(a3 + 16) = v12;
      *(_OWORD *)(a3 + 32) = v13;
      *(_DWORD *)(a3 + 48) = v11;
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v10 + 16));
      KeLeaveCriticalRegion();
      v6 = 0;
      break;
    }
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  KeLeaveCriticalRegion();
  if ( v6 < 0 && dword_140014058 != 0 )
    HvsocketTraceGuidError((const int *)"HvSocketSearchAddressInfoByVirtualMachineId", 452, v6, (__int64)a2);
  return (unsigned int)v6;
}

// ==================== 0x140019e70: HvSocketUpdateAddressInfo ====================
__int64 __fastcall HvSocketUpdateAddressInfo(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 v4; // r14
  _QWORD *v6; // rsi
  __int64 v7; // rax
  unsigned int v8; // ebx
  __int64 v9; // r9
  int v10; // edx
  __int64 v11; // r8
  int v12; // r9d
  __int64 v13; // r8
  __int64 v14; // rax
  int v15; // eax
  _BYTE v17[16]; // [rsp+20h] [rbp-48h] BYREF
  __m128i v18; // [rsp+30h] [rbp-38h] BYREF

  v2 = a1 + 104;
  v4 = *(_QWORD *)(a1 + 96);
  if ( *(_QWORD *)a2 == *(_QWORD *)(a1 + 104) && *(_QWORD *)(a2 + 8) == *(_QWORD *)(a1 + 112) )
  {
    v6 = (_QWORD *)(a2 + 16);
    v7 = *(_QWORD *)(a2 + 16);
    if ( (v7 != 0 || *(_QWORD *)(a2 + 24) != 0) && (*(_QWORD *)(a2 + 32) != 0 || *(_QWORD *)(a2 + 40) != 0) )
    {
      v8 = 0xC000000D;
      if ( dword_140014058 != 0 )
      {
        v9 = a2 + 16;
        v10 = 272;
        goto LABEL_31;
      }
    }
    else
    {
      if ( v7 != 0 || *(_QWORD *)(a2 + 24) != 0 || *(_QWORD *)(a2 + 32) != 0 || *(_QWORD *)(a2 + 40) != 0 )
      {
        KeEnterCriticalRegion();
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
        *(_OWORD *)v2 = *(_OWORD *)a2;
        *(_OWORD *)(v2 + 16) = *(_OWORD *)(a2 + 16);
        *(_OWORD *)(v2 + 32) = *(_OWORD *)(a2 + 32);
        *(_DWORD *)(v2 + 48) = *(_DWORD *)(a2 + 48);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
        KeLeaveCriticalRegion();
        if ( dword_140014058 != 0 )
          HvsocketTraceMessage((const int *)"Update address info.", a2, v11, v12);
        if ( (*(_DWORD *)(a2 + 48) & 1) == 0 || *v6 == 0 && v6[1] == 0 )
        {
          v18 = 0;
          v18 = *(__m128i *)HvsocketAddressInfoToPartitionId(v17, a2);
          KeEnterCriticalRegion();
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v4 + 16));
          if ( (unsigned __int8)HvSocketPartitionExists(v4, &v18) == 0 )
          {
            v14 = *(_QWORD *)(a2 + 32);
            if ( v14 == 0 )
              v14 = *(_QWORD *)(a2 + 40);
            LOBYTE(v13) = v14 == 0;
            v15 = HvSocketCreateUninitializedPartition(v4, &v18, v13);
            v8 = v15;
            if ( v15 < 0 )
            {
              if ( dword_140014058 != 0 )
                HvsocketTraceGuidError((const int *)"HvSocketUpdateAddressInfo", 309, v15, (__int64)&v18);
              ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v4 + 16));
              KeLeaveCriticalRegion();
              return v8;
            }
          }
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v4 + 16));
          KeLeaveCriticalRegion();
        }
        return 0;
      }
      v8 = 0xC000000D;
      if ( dword_140014058 != 0 )
      {
        v9 = a2;
        v10 = 283;
LABEL_31:
        HvsocketTraceGuidError((const int *)"HvSocketUpdateAddressInfo", v10, -1073741811, v9);
      }
    }
  }
  else
  {
    v8 = 0xC000000D;
    if ( dword_140014058 != 0 )
    {
      v9 = a1 + 104;
      v10 = 261;
      goto LABEL_31;
    }
  }
  return v8;
}

// ==================== 0x14001a108: HvsocketAddressInfoToPartitionId ====================
_OWORD *__fastcall HvsocketAddressInfoToPartitionId(_OWORD *a1, __int64 a2)
{
  __int128 v2; // xmm0

  if ( *(_QWORD *)(a2 + 16) != 0 || *(_QWORD *)(a2 + 24) != 0 )
  {
    v2 = *(_OWORD *)(a2 + 16);
  }
  else
  {
    if ( *(_QWORD *)(a2 + 32) == 0 && *(_QWORD *)(a2 + 40) == 0 )
      __fastfail(3u);
    v2 = *(_OWORD *)(a2 + 32);
  }
  *a1 = v2;
  return a1;
}

// ==================== 0x14001a150: HvSocketConnectionTimeOut ====================
void __fastcall HvSocketConnectionTimeOut(_DWORD *P)
{
  int v2; // edi
  int v3; // r8d
  int v4; // r9d
  struct _KPROCESS *v5; // rcx
  unsigned int ProcessId; // eax
  bool v7; // al
  bool v8; // [rsp+30h] [rbp-39h] BYREF
  __int64 v9; // [rsp+38h] [rbp-31h] BYREF
  __int64 v10[5]; // [rsp+40h] [rbp-29h] BYREF
  int v11; // [rsp+68h] [rbp-1h]
  int v12; // [rsp+6Ch] [rbp+3h]
  __int64 *v13; // [rsp+70h] [rbp+7h]
  int v14; // [rsp+78h] [rbp+Fh]
  int v15; // [rsp+7Ch] [rbp+13h]
  int v17; // [rsp+88h] [rbp+1Fh]
  int v18; // [rsp+8Ch] [rbp+23h]
  int v20; // [rsp+98h] [rbp+2Fh]
  int v21; // [rsp+9Ch] [rbp+33h]
  bool *v22; // [rsp+A0h] [rbp+37h]
  int v23; // [rsp+A8h] [rbp+3Fh]
  int v24; // [rsp+ACh] [rbp+43h]

  v2 = P[129] & 0x30;
  if ( HvSocketBeginProcessingConnection((__int64)P) != 0 )
  {
    P[129] |= 1u;
    v5 = *((struct _KPROCESS **)P + 34);
    if ( v5 != nullptr )
      ProcessId = (unsigned int)PsGetProcessId(v5);
    else
      ProcessId = 0;
    if ( (unsigned int)dword_140014058 > 5 )
    {
      v12 = 0;
      v15 = 0;
      v18 = 0;
      v21 = 0;
      v24 = 0;
      v9 = ProcessId;
      v13 = &v9;
      v7 = (P[129] & 2) != 0;
      v10[4] = (__int64)"A Hyper-V socket connection has timed out.";
      v8 = v7;
      v17 = 16;
      v22 = &v8;
      v20 = 16;
      v11 = 43;
      v14 = 8;
      v23 = 1;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_140014058, (int)&dword_140011E91, v3, v4, 7u, (__int64)v10);
    }
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)P + 14) + 1268LL));
    if ( v2 == 32 )
    {
      LODWORD(v9) = -1073741258;
      VmbusTlConnectComplete((char *)P, (int *)&v9);
    }
    else
    {
      VmbusTlCommonCancelConnection((KSPIN_LOCK *)P, 0, 0);
    }
  }
}

// ==================== 0x14001a2b4: VmbusTlAcceptConnection ====================
__int64 __fastcall VmbusTlAcceptConnection(__int64 a1, __int64 a2)
{
  return (*(__int64 (**)(void))(*(_QWORD *)(a2 + 816) + 128LL))();
}

// ==================== 0x14001a2e0: VmbusTlConnectionIoControlEndpoint ====================
__int64 __fastcall VmbusTlConnectionIoControlEndpoint(__int64 a1, __int64 a2)
{
  int v4; // ecx
  int v5; // ecx
  unsigned int v6; // edi
  signed __int64 v7; // rax
  bool v8; // cc
  signed __int64 v9; // rax

  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (const int *)"VmbusTlConnectionIoControlEndpoint",
      1025,
      a1,
      *(_QWORD *)(a1 + 304),
      (const int *)"Function guard.");
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 304)) <= 1 )
    __fastfail(0xEu);
  v4 = *(_DWORD *)(a2 + 16);
  if ( v4 == 0 )
  {
    if ( *(_DWORD *)(a2 + 24) != 4 )
    {
      v6 = VmbusTlHandleEndpointIoControl(a1, a2);
      goto LABEL_14;
    }
    CancelPendingIos(a1, 0);
LABEL_12:
    v6 = 0;
    goto LABEL_14;
  }
  v5 = v4 - 1;
  if ( v5 == 0 || (unsigned int)(v5 - 1) < 2 )
    goto LABEL_12;
  v6 = 0xC00000BB;
  if ( dword_140014058 != 0 )
    HvsocketTraceEndpointError((const int *)"VmbusTlConnectionIoControlEndpoint", 1068, -1073741637, a1);
LABEL_14:
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (const int *)"VmbusTlConnectionIoControlEndpoint",
      1072,
      a1,
      *(_QWORD *)(a1 + 304),
      (const int *)"Function guard.");
  v7 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 304), 0xFFFFFFFFFFFFFFFFuLL);
  v8 = v7 <= 1;
  v9 = v7 - 1;
  if ( v8 )
  {
    if ( v9 != 0 )
      __fastfail(0xEu);
    if ( dword_140014058 != 0 )
      HvsocketTraceEndpointEvent((const int *)"VmbusTlDereferenceEndpointInternal cleaning up the endpoint.", a1, 9);
    VmbusTlQueueEndpointAction(a1, a1 + 200, 9, 0);
  }
  return v6;
}

// ==================== 0x14001a438: VmbusTlCreateConnection ====================
__int64 __fastcall VmbusTlCreateConnection(__int64 a1, struct _KPROCESS *a2, _QWORD *a3)
{
  int ProcessId; // edi
  int v6; // ebx
  char *v7; // rbx
  _QWORD *v8; // rax
  KSPIN_LOCK *v9; // rcx
  PVOID DeferredContext; // [rsp+48h] [rbp+20h] BYREF

  ProcessId = 0;
  DeferredContext = nullptr;
  v6 = VmbusTlCreateEndpoint(a1, a2, 2, &DeferredContext);
  if ( v6 >= 0 )
  {
    v7 = (char *)DeferredContext;
    v8 = (char *)DeferredContext + 880;
    v9 = (KSPIN_LOCK *)((char *)DeferredContext + 896);
    *((_QWORD *)DeferredContext + 111) = (char *)DeferredContext + 880;
    *v8 = v8;
    KeInitializeSpinLock(v9);
    *((_QWORD *)v7 + 115) = v7 + 912;
    *((_QWORD *)v7 + 114) = v7 + 912;
    KeInitializeSpinLock((PKSPIN_LOCK)v7 + 116);
    *((_QWORD *)v7 + 105) = v7 + 832;
    *((_QWORD *)v7 + 104) = v7 + 832;
    KeInitializeSpinLock((PKSPIN_LOCK)v7 + 103);
    *((_DWORD *)v7 + 213) = 1;
    KeInitializeTimer((PKTIMER)(v7 + 336));
    KeInitializeDpc((PRKDPC)(v7 + 400), (PKDEFERRED_ROUTINE)VmbusTlConnectTimeoutDpc, v7);
    *((GUID *)v7 + 61) = HV_GUID_ZERO;
    if ( (unsigned int)Feature_2850687290__private_IsEnabledDeviceUsageNoInline() != 0 )
    {
      *((_DWORD *)v7 + 176) = 1;
      *((_QWORD *)v7 + 89) = 0;
      *((_DWORD *)v7 + 180) = 0;
      KeInitializeEvent((PRKEVENT)(v7 + 728), SynchronizationEvent, 0);
      *((_QWORD *)v7 + 97) = v7 + 768;
      *((_QWORD *)v7 + 96) = v7 + 768;
    }
    KeInitializeEvent((PRKEVENT)v7 + 33, NotificationEvent, 1u);
    *a3 = v7;
    return 0;
  }
  else if ( dword_140014058 != 0 )
  {
    if ( a2 != nullptr )
      ProcessId = (unsigned int)PsGetProcessId(a2);
    HvsocketTraceULongError((const int *)"VmbusTlCreateConnection", 79, v6, ProcessId);
  }
  return (unsigned int)v6;
}

// ==================== 0x14001a5dc: VmbusTlEndpointSetPendingConnectRequest ====================
__int64 __fastcall VmbusTlEndpointSetPendingConnectRequest(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rdi
  __int64 result; // rax

  a1[84] = a2;
  v3 = a1 + 38;
  a1[85] = a3;
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (const int *)"VmbusTlEndpointSetPendingConnectRequest",
      173,
      (__int64)a1,
      *v3,
      (const int *)"Client outbound connect request");
  if ( _InterlockedIncrement64(v3) <= 1 )
    __fastfail(0xEu);
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (const int *)"VmbusTlEndpointSetPendingConnectRequest",
      174,
      (__int64)a1,
      a1[1],
      (const int *)"Reference object");
  result = _InterlockedIncrement64(a1 + 1);
  if ( result <= 1 )
    __fastfail(0xEu);
  return result;
}

// ==================== 0x14001a6a0: VmbusTlEstablishConnection ====================
__int64 __fastcall VmbusTlEstablishConnection(__int64 a1, __int64 a2, char a3)
{
  int v6; // eax
  __int64 v7; // r8
  unsigned int v8; // edi

  v6 = VmbusTlSetCancellable(a1, a2);
  v8 = v6;
  if ( v6 >= 0 )
  {
    LOBYTE(v7) = a3;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(a2 + 816) + 120LL))(a1, a2, v7);
    if ( v8 == 259 )
      VmbusTlConnectQueueTimer((char *)a2);
  }
  else if ( dword_140014058 != 0 )
  {
    HvsocketTraceEndpointError((const int *)"VmbusTlEstablishConnection", 482, v6, a2);
  }
  KeSetEvent((PRKEVENT)(a2 + 792), 0, 0);
  return v8;
}

// ==================== 0x14001a74c: VmbusTlSetupConnection ====================
__int64 __fastcall VmbusTlSetupConnection(__int64 a1)
{
  __int64 *v2; // rdi
  __int64 result; // rax

  KeResetEvent((PRKEVENT)(a1 + 792));
  *(_DWORD *)(a1 + 516) |= 8u;
  v2 = (__int64 *)(a1 + 304);
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (const int *)"VmbusTlSetupConnection",
      458,
      a1,
      *v2,
      (const int *)"Pending setup connection.");
  if ( _InterlockedIncrement64(v2) <= 1 )
    __fastfail(0xEu);
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (const int *)"VmbusTlSetupConnection",
      459,
      a1,
      *(_QWORD *)(a1 + 8),
      (const int *)"Reference object");
  result = _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8));
  if ( result <= 1 )
    __fastfail(0xEu);
  return result;
}

// ==================== 0x14001a81c: VmbusTlContainerCleanup ====================
void __fastcall VmbusTlContainerCleanup(__int64 P)
{
  signed __int64 v2; // rax
  bool v3; // cc
  signed __int64 v4; // rax
  void (__fastcall *v5)(__int64); // rax

  if ( *(_QWORD *)(P + 1368) != 0 )
  {
    PsUnregisterSiloMonitor();
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"VmbusTlContainerCleanup",
        90,
        P,
        *(_QWORD *)(P + 8),
        (const int *)&Timeout);
    v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)(P + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v3 = v2 <= 1;
    v4 = v2 - 1;
    if ( v3 )
    {
      if ( v4 != 0 )
        __fastfail(0xEu);
      v5 = *(void (__fastcall **)(__int64))(P + 80);
      if ( v5 != nullptr )
        v5(P);
      if ( *(_DWORD *)(P + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)P, 0x69706E56u);
      }
      else if ( *(_DWORD *)(P + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(P + 96), (PVOID)P);
      }
    }
  }
}

// ==================== 0x14001a8e0: VmbusTlContainerInitialize ====================
__int64 __fastcall VmbusTlContainerInitialize(__int64 a1)
{
  __int64 v1; // rax
  _QWORD *v2; // rdi
  __int64 v4; // rdx
  __int64 result; // rax
  int started; // eax
  unsigned int v7; // edi
  char v8; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+31h] [rbp-37h]
  __int16 v10; // [rsp+35h] [rbp-33h]
  char v11; // [rsp+37h] [rbp-31h]
  __int64 (__fastcall *v13)(); // [rsp+40h] [rbp-28h]
  __int64 (__fastcall *v14)(); // [rsp+48h] [rbp-20h]

  v1 = *(_QWORD *)(a1 + 184);
  v2 = (_QWORD *)(a1 + 1368);
  v8 = 1;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v4 = *(_QWORD *)(v1 + 8);
  v13 = VmbusTlSiloCreateCallback;
  v14 = VmbusTlSiloTerminateCallback;
  result = PsRegisterSiloMonitor(&v8, a1 + 1368);
  if ( (int)result >= 0 )
  {
    started = PsStartSiloMonitor(*v2);
    v7 = started;
    if ( started < 0 )
    {
      if ( dword_140014058 != 0 )
        HvsocketTraceError(
          (const int *)"VmbusTlContainerInitialize",
          68,
          started,
          (const int *)"Failed to initialize silo monitor.");
    }
    else
    {
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount(
          (const int *)"VmbusTlContainerInitialize",
          64,
          a1,
          *(_QWORD *)(a1 + 8),
          (const int *)"Reference object");
      if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8)) <= 1 )
        __fastfail(0xEu);
    }
    return v7;
  }
  return result;
}

// ==================== 0x14001aa10: VmbusTlSiloCreateCallback ====================
__int64 VmbusTlSiloCreateCallback()
{
  __int64 v0; // rbx
  __m128i *SiloContainerId; // rax
  unsigned int v2; // ebx
  __int64 v3; // r8
  __m128i v5; // [rsp+50h] [rbp-18h] BYREF
  __int64 v6; // [rsp+78h] [rbp+10h] BYREF

  v6 = 0;
  v0 = VmbusProviderContext;
  SiloContainerId = (__m128i *)PsGetSiloContainerId();
  if ( SiloContainerId != nullptr )
  {
    v3 = *(_QWORD *)(v0 + 184);
    v5 = *SiloContainerId;
    return (unsigned int)VmbusTlpSetupPartition(v0, 0, v3, 0, (__int64)&v5, 0, 0, (__int64)&v6);
  }
  else
  {
    v2 = 0xC000000D;
    if ( dword_140014058 != 0 )
      HvsocketTraceError(
        (const int *)"VmbusTlSiloCreateCallback",
        120,
        -1073741811,
        (const int *)"The host silo should already exist when hvsocket is running.");
  }
  return v2;
}

// ==================== 0x14001aab0: VmbusTlSiloTerminateCallback ====================
void VmbusTlSiloTerminateCallback()
{
  __int64 v0; // rsi
  __int64 SiloContainerId; // rdi
  __int64 v2; // rdi
  signed __int64 v3; // rax
  bool v4; // cc
  signed __int64 v5; // rax
  void (__fastcall *v6)(__int64); // rax

  v0 = VmbusProviderContext;
  SiloContainerId = PsGetSiloContainerId();
  if ( SiloContainerId != 0 )
  {
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v0 + 16));
    v2 = VmbusTlFindAndReferencePartition(v0, SiloContainerId);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v0 + 16));
    KeLeaveCriticalRegion();
    if ( v2 != 0 )
    {
      VmbusTlCleanupPartition((PVOID)v2);
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount(
          (const int *)"VmbusTlSiloTerminateCallback",
          178,
          v2,
          *(_QWORD *)(v2 + 8),
          (const int *)&Timeout);
      v3 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v2 + 8), 0xFFFFFFFFFFFFFFFFuLL);
      v4 = v3 <= 1;
      v5 = v3 - 1;
      if ( v4 )
      {
        if ( v5 != 0 )
          __fastfail(0xEu);
        v6 = *(void (__fastcall **)(__int64))(v2 + 80);
        if ( v6 != nullptr )
          v6(v2);
        if ( *(_DWORD *)(v2 + 88) == 1 )
        {
          ExFreePoolWithTag((PVOID)v2, 0x69706E56u);
        }
        else if ( *(_DWORD *)(v2 + 88) == 2 )
        {
          ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v2 + 96), (PVOID)v2);
        }
      }
    }
  }
  else if ( dword_140014058 != 0 )
  {
    HvsocketTraceError(
      (const int *)"VmbusTlSiloTerminateCallback",
      167,
      -1073741811,
      (const int *)"The host silo should not be terminated while hvsocket is running.");
  }
}

// ==================== 0x14001ac0c: VmbusTlCreateEndpoint ====================
__int64 __fastcall VmbusTlCreateEndpoint(__int64 a1, struct _KPROCESS *a2, int a3, PVOID *a4)
{
  struct _NPAGED_LOOKASIDE_LIST *v8; // rbp
  ULONG_PTR v9; // rdi
  NTSTATUS v10; // r15d
  int ProcessId; // eax
  int v13; // eax
  int v14; // ebp
  __int64 *v15; // rdi
  PVOID Pool2; // rax
  int v17; // edx
  __int64 v18; // r9
  __int64 v19; // r8
  int v20; // r9d
  void *v21; // rcx
  signed __int64 v22; // rax
  bool v23; // cc
  signed __int64 v24; // rax
  PNPAGED_LOOKASIDE_LIST *v25; // rbx
  void (__fastcall *v26)(PVOID); // rax
  _QWORD *v27; // rax
  _QWORD *v30; // rdx
  PVOID Entry; // [rsp+68h] [rbp+10h] BYREF

  Entry = nullptr;
  switch ( a3 )
  {
    case 1:
      v8 = (struct _NPAGED_LOOKASIDE_LIST *)(a1 + 384);
      v9 = 336;
      break;
    case 2:
      v8 = (struct _NPAGED_LOOKASIDE_LIST *)(a1 + 512);
      v9 = 1216;
      break;
    case 3:
      v8 = (struct _NPAGED_LOOKASIDE_LIST *)(a1 + 640);
      v9 = 432;
      break;
    default:
      v8 = nullptr;
      v9 = 0;
      break;
  }
  if ( a2 == nullptr )
  {
LABEL_14:
    v13 = VmbusTlCreateObjectFromLookasideList(1u, v8, &Entry);
    v14 = v13;
    if ( v13 < 0 )
    {
      if ( dword_140014058 != 0 )
        HvsocketTraceError((const int *)"VmbusTlCreateEndpoint", 367, v13, (const int *)"Cannot create endpoint.");
      if ( a2 != nullptr )
      {
        PsReturnPoolQuota(a2, (POOL_TYPE)512, v9);
        ObfDereferenceObject(a2);
        _InterlockedAdd64((volatile signed __int64 *)(VmbusProviderContext + 1352), -(__int64)v9);
        _InterlockedDecrement64((volatile signed __int64 *)(VmbusProviderContext + 1360));
      }
      v15 = (__int64 *)Entry;
      goto LABEL_30;
    }
    v15 = (__int64 *)Entry;
    *((_DWORD *)Entry + 26) = a3;
    v15[34] = (__int64)a2;
    v15[10] = (__int64)VmbusTlEndpointDestructor;
    Pool2 = ExAllocatePool2(64, 56, 1768975958);
    v15[24] = (__int64)Pool2;
    if ( Pool2 != nullptr )
    {
      KeEnterCriticalRegion();
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
      v18 = *(_QWORD *)(a1 + 184);
      if ( v18 != 0 )
        v14 = NetioInitializeWorkQueue(v15[24] + 8, VmbusTlEndpointActionWorkQueueRoutine, 0, v18);
      else
        v14 = -1073741436;
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
      KeLeaveCriticalRegion();
      if ( v14 >= 0 )
      {
        *((_QWORD *)Entry + 39) = MEMORY[0xFFFFF78000000014];
        if ( (unsigned int)dword_140014058 > 4 )
          HvsocketTraceReferenceCount(
            (const int *)"VmbusTlCreateEndpoint",
            433,
            a1,
            *(_QWORD *)(a1 + 8),
            (const int *)"Reference object");
        if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8)) <= 1 )
          __fastfail(0xEu);
        v27 = Entry;
        *((_QWORD *)Entry + 14) = a1;
        v27 += 15;
        v27[1] = v27;
        *v27 = v27;
        _InterlockedAdd((volatile signed __int32 *)(a1 + 1200), 1u);
        if ( a3 != 1 )
        {
          if ( a3 != 2 )
          {
            if ( a3 == 3 )
              _InterlockedAdd((volatile signed __int32 *)(a1 + 1212), 1u);
          }
          else
          {
            _InterlockedAdd((volatile signed __int32 *)(a1 + 1208), 1u);
          }
        }
        else
        {
          _InterlockedAdd((volatile signed __int32 *)(a1 + 1204), 1u);
        }
        v30 = Entry;
        *a4 = Entry;
        v30[38] = 1;
        v30[22] = -300000000;
        if ( dword_140014058 != 0 )
          HvsocketTraceEndpointMessage((const int *)"Endpoint created.", (__int64)v30, v19, v20);
        return 0;
      }
      if ( dword_140014058 == 0 )
      {
LABEL_30:
        if ( v15 != nullptr )
        {
          v21 = (void *)v15[24];
          if ( v21 != nullptr )
          {
            ExFreePoolWithTag(v21, 0x69706E56u);
            v15[24] = 0;
          }
          if ( (unsigned int)dword_140014058 > 4 )
            HvsocketTraceReferenceCount(
              (const int *)"VmbusTlCreateEndpoint",
              486,
              (__int64)v15,
              v15[1],
              (const int *)&Timeout);
          v22 = _InterlockedExchangeAdd64(v15 + 1, 0xFFFFFFFFFFFFFFFFuLL);
          v23 = v22 <= 1;
          v24 = v22 - 1;
          if ( v23 )
          {
            if ( v24 != 0 )
              __fastfail(0xEu);
            v25 = (PNPAGED_LOOKASIDE_LIST *)Entry;
            v26 = *((void (__fastcall **)(PVOID))Entry + 10);
            if ( v26 != nullptr )
              v26(Entry);
            if ( *((_DWORD *)v25 + 22) == 1 )
            {
              ExFreePoolWithTag(v25, 0x69706E56u);
            }
            else if ( *((_DWORD *)v25 + 22) == 2 )
            {
              ExFreeToNPagedLookasideList(v25[12], v25);
            }
          }
        }
        return (unsigned int)v14;
      }
      v17 = 423;
    }
    else
    {
      v14 = -1073741801;
      if ( dword_140014058 == 0 )
        goto LABEL_30;
      v17 = 397;
    }
    HvsocketTraceEndpointError((const int *)"VmbusTlCreateEndpoint", v17, v14, (__int64)v15);
    goto LABEL_30;
  }
  v10 = PsChargeProcessPoolQuota(a2, (POOL_TYPE)512, v9);
  if ( v10 >= 0 )
  {
    ObfReferenceObject(a2);
    _InterlockedAdd64((volatile signed __int64 *)(VmbusProviderContext + 1352), v9);
    _InterlockedAdd64((volatile signed __int64 *)(VmbusProviderContext + 1360), 1u);
    goto LABEL_14;
  }
  if ( dword_140014058 != 0 )
  {
    ProcessId = (unsigned int)PsGetProcessId(a2);
    HvsocketTraceULongError((const int *)"VmbusTlCreateEndpoint", 349, v10, ProcessId);
  }
  return (unsigned int)v10;
}

// ==================== 0x14001b060: VmbusTlEndpointIoControlEndpoint ====================
__int64 __fastcall VmbusTlEndpointIoControlEndpoint(__int64 a1, __int64 a2)
{
  unsigned int v2; // eax
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  unsigned int v8; // edi
  unsigned int SockOptIoControl; // eax
  signed __int64 v10; // rax
  bool v11; // cc
  signed __int64 v12; // rax

  v2 = dword_140014058;
  if ( dword_140014058 != 0 )
  {
    HvsocketTraceEndpointEvent((const int *)"VmbusTlEndpointIoControlEndpoint", a1, *(_DWORD *)(a2 + 16));
    v2 = dword_140014058;
  }
  if ( v2 > 4 )
    HvsocketTraceReferenceCount(
      (const int *)"VmbusTlEndpointIoControlEndpoint",
      183,
      a1,
      *(_QWORD *)(a1 + 304),
      (const int *)"Dispatch call guard.");
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 304)) <= 1 )
    __fastfail(0xEu);
  v5 = *(_DWORD *)(a2 + 16);
  if ( v5 == 0 )
  {
    SockOptIoControl = VmbusTlHandleEndpointIoControl(a1, a2);
    goto LABEL_17;
  }
  v6 = v5 - 1;
  if ( v6 == 0 )
  {
    SockOptIoControl = VmbusTlHandleSetSockOptIoControl(a1, a2);
    goto LABEL_17;
  }
  v7 = v6 - 1;
  if ( v7 == 0 )
  {
    SockOptIoControl = VmbusTlHandleGetSockOptIoControl(a1, a2);
LABEL_17:
    v8 = SockOptIoControl;
    goto LABEL_18;
  }
  if ( v7 == 1 )
  {
    v8 = 0;
  }
  else
  {
    v8 = 0xC00000BB;
    if ( dword_140014058 != 0 )
      HvsocketTraceEndpointError((const int *)"VmbusTlEndpointIoControlEndpoint", 208, -1073741637, a1);
  }
LABEL_18:
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (const int *)"VmbusTlEndpointIoControlEndpoint",
      212,
      a1,
      *(_QWORD *)(a1 + 304),
      (const int *)"Dispatch call guard.");
  v10 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 304), 0xFFFFFFFFFFFFFFFFuLL);
  v11 = v10 <= 1;
  v12 = v10 - 1;
  if ( v11 )
  {
    if ( v12 != 0 )
      __fastfail(0xEu);
    if ( dword_140014058 != 0 )
      HvsocketTraceEndpointEvent((const int *)"VmbusTlDereferenceEndpointInternal cleaning up the endpoint.", a1, 9);
    VmbusTlQueueEndpointAction(a1, a1 + 200, 9, 0);
  }
  return v8;
}

// ==================== 0x14001b1e4: VmbusTlValidateSockAddress ====================
__int64 __fastcall VmbusTlValidateSockAddress(
        __int64 a1,
        __int64 a2,
        int a3,
        struct _KPROCESS *a4,
        char a5,
        __int64 a6)
{
  unsigned int v9; // ebx
  const char *v10; // r9
  int v11; // edx
  _QWORD *v12; // rsi
  int v13; // eax
  __int64 v14; // r9
  int v15; // r8d
  int v16; // edx
  __int64 v17; // rsi
  signed __int64 v18; // rax
  bool v19; // cc
  signed __int64 v20; // rax
  void (__fastcall *v21)(__int64); // rax

  v9 = 0xC0000141;
  if ( *(_WORD *)a2 == 34 )
  {
    if ( *(_WORD *)(a2 + 2) != 0 )
    {
      if ( dword_140014058 == 0 )
        return v9;
      v10 = "Reserved field mismatch.";
      v11 = 689;
      goto LABEL_4;
    }
    v12 = (_QWORD *)(a2 + 4);
    if ( *(_QWORD *)(a2 + 4) == 0 && *(_QWORD *)(a2 + 12) == 0
      || *v12 == 0x4F790D3590DB8B89LL && *(_QWORD *)(a2 + 12) == 0xCDB7C80AEA49E98CuLL )
    {
      if ( dword_140014058 == 0 )
        return v9;
      v10 = "Cannot connect to wildcard addresses.";
      v11 = 699;
      goto LABEL_4;
    }
    v13 = VmbusTlResolvePartitionId(a1, a3, (int)a2 + 4, a5 != 0 ? 2 : 0, a6);
    v9 = v13;
    if ( v13 >= 0 )
    {
      KeEnterCriticalRegion();
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
      v17 = VmbusTlFindAndReferencePartition(a1, a6);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
      KeLeaveCriticalRegion();
      if ( v17 != 0 )
      {
        v9 = VmbusTlAuthenticateConnectSockAddress(v17, a2, a4);
        if ( (v9 & 0x80000000) == 0 )
        {
          v9 = 0;
        }
        else if ( dword_140014058 != 0 )
        {
          HvsocketTraceServiceError((const int *)"VmbusTlValidateSockAddress", 746, v9, a2 + 20, v17 + 296);
        }
        if ( (unsigned int)dword_140014058 > 4 )
          HvsocketTraceReferenceCount(
            (const int *)"VmbusTlValidateSockAddress",
            766,
            v17,
            *(_QWORD *)(v17 + 8),
            (const int *)&Timeout);
        v18 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v17 + 8), 0xFFFFFFFFFFFFFFFFuLL);
        v19 = v18 <= 1;
        v20 = v18 - 1;
        if ( v19 )
        {
          if ( v20 != 0 )
            __fastfail(0xEu);
          v21 = *(void (__fastcall **)(__int64))(v17 + 80);
          if ( v21 != nullptr )
            v21(v17);
          if ( *(_DWORD *)(v17 + 88) == 1 )
          {
            ExFreePoolWithTag((PVOID)v17, 0x69706E56u);
          }
          else if ( *(_DWORD *)(v17 + 88) == 2 )
          {
            ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v17 + 96), (PVOID)v17);
          }
        }
        return v9;
      }
      v9 = 0xC0000141;
      if ( dword_140014058 == 0 )
        return v9;
      v14 = a6;
      v15 = -1073741503;
      v16 = 722;
    }
    else
    {
      if ( dword_140014058 == 0 )
        return v9;
      v14 = (__int64)v12;
      v15 = v13;
      v16 = 711;
    }
    HvsocketTraceGuidError((const int *)"VmbusTlValidateSockAddress", v16, v15, v14);
    return v9;
  }
  if ( dword_140014058 != 0 )
  {
    v10 = "Address family mismatch.";
    v11 = 683;
LABEL_4:
    HvsocketTraceError((const int *)"VmbusTlValidateSockAddress", v11, -1073741503, (const int *)v10);
  }
  return v9;
}

// ==================== 0x14001b474: VmbusTlHandleEndpointIoControl ====================
__int64 __fastcall VmbusTlHandleEndpointIoControl(__int64 a1, __int64 a2)
{
  int v2; // eax

  v2 = *(_DWORD *)(a2 + 24);
  switch ( v2 )
  {
    case 8:
      return VmbusTlHandleTlBindEndpointIoControl();
    case 12:
      *(_BYTE *)(a1 + 172) = 0;
      return 0;
    case 16:
      return VmbusTlHandleTlQueryLocalAddressEndpointIoControl();
    case 20:
      return VmbusTlHandleTlQueryRemoteAddressEndpointIoControl();
    default:
      return 3221225488LL;
  }
}

// ==================== 0x14001b4c0: VmbusTlHandleTlBindEndpointIoControl ====================
__int64 __fastcall VmbusTlHandleTlBindEndpointIoControl(__int64 a1, __int64 a2)
{
  int v2; // r8d
  unsigned int v3; // ebx
  int v4; // edx
  __int64 v5; // rax

  if ( *(_QWORD *)(a2 + 40) >= 0x24u )
  {
    v5 = *(_QWORD *)(a2 + 32);
    if ( *(_WORD *)v5 != 34 )
    {
      v2 = -1073741811;
      v3 = 0xC000000D;
      if ( dword_140014058 == 0 )
        return v3;
      v4 = 80;
      goto LABEL_4;
    }
    if ( *(_BYTE *)(a1 + 172) == 0 )
    {
      v3 = 0;
      *(_OWORD *)(a1 + 136) = *(_OWORD *)v5;
      *(_OWORD *)(a1 + 152) = *(_OWORD *)(v5 + 16);
      *(_DWORD *)(a1 + 168) = *(_DWORD *)(v5 + 32);
      *(_BYTE *)(a1 + 172) = 1;
      return v3;
    }
    v3 = 0xC0000238;
    if ( dword_140014058 != 0 )
    {
      v2 = -1073741256;
      v4 = 85;
      goto LABEL_4;
    }
  }
  else
  {
    v2 = -1073741811;
    v3 = 0xC000000D;
    if ( dword_140014058 != 0 )
    {
      v4 = 71;
LABEL_4:
      HvsocketTraceEndpointError((const int *)"VmbusTlHandleTlBindEndpointIoControl", v4, v2, a1);
    }
  }
  return v3;
}

// ==================== 0x14001b574: VmbusTlHandleTlQueryLocalAddressEndpointIoControl ====================
__int64 __fastcall VmbusTlHandleTlQueryLocalAddressEndpointIoControl(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  int v3; // edx
  bool v4; // cf
  __int64 v5; // rdx

  if ( *(_BYTE *)(a1 + 172) == 0 )
  {
    v2 = 0xC0000239;
    if ( dword_140014058 != 0 )
    {
      v3 = 120;
LABEL_13:
      HvsocketTraceEndpointError((const int *)"VmbusTlHandleTlQueryLocalAddressEndpointIoControl", v3, v2, a1);
      return v2;
    }
    return v2;
  }
  v4 = a2[7] < 0x24u;
  a2[9] = 36;
  if ( !v4 )
  {
    v5 = a2[6];
    *(_DWORD *)v5 = 34;
    *(__m128i *)(v5 + 20) = *(__m128i *)(a1 + 156);
    if ( *(_DWORD *)(a1 + 104) == 2 )
    {
      *(__m128i *)(v5 + 20) = *(__m128i *)(a1 + 464);
    }
    else if ( *(_DWORD *)(a1 + 104) == 3 )
    {
      *(__m128i *)(v5 + 4) = *(__m128i *)(a1 + 140);
      *(__m128i *)(v5 + 20) = *(__m128i *)(a1 + 156);
      return 0;
    }
    *(__m128i *)(v5 + 4) = *(__m128i *)(a1 + 280);
    return 0;
  }
  v2 = 0xC0000206;
  if ( dword_140014058 != 0 )
  {
    v3 = 155;
    goto LABEL_13;
  }
  return v2;
}

// ==================== 0x14001b640: VmbusTlHandleTlQueryRemoteAddressEndpointIoControl ====================
__int64 __fastcall VmbusTlHandleTlQueryRemoteAddressEndpointIoControl(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  int v3; // edx
  bool v4; // cf
  __int64 v5; // rdx
  int v6; // eax

  if ( *(_DWORD *)(a1 + 104) == 2 )
  {
    v4 = a2[7] < 0x24u;
    a2[9] = 36;
    if ( v4 )
    {
      v2 = 0xC0000206;
      if ( dword_140014058 != 0 )
      {
        v3 = 204;
        goto LABEL_11;
      }
    }
    else
    {
      v5 = a2[6];
      if ( *(_DWORD *)(a1 + 104) == 2 )
      {
        *(_OWORD *)v5 = *(_OWORD *)(a1 + 480);
        *(_OWORD *)(v5 + 16) = *(_OWORD *)(a1 + 496);
        v6 = *(_DWORD *)(a1 + 512);
      }
      else
      {
        *(_OWORD *)v5 = *(_OWORD *)(a1 + 136);
        *(_OWORD *)(v5 + 16) = *(_OWORD *)(a1 + 152);
        v6 = *(_DWORD *)(a1 + 168);
      }
      *(_DWORD *)(v5 + 32) = v6;
      return 0;
    }
  }
  else
  {
    v2 = 0xC0000239;
    if ( dword_140014058 != 0 )
    {
      v3 = 181;
LABEL_11:
      HvsocketTraceEndpointError((const int *)"VmbusTlHandleTlQueryRemoteAddressEndpointIoControl", v3, v2, a1);
    }
  }
  return v2;
}

// ==================== 0x14001b700: HvSocketCreateProviderHandle ====================
__int64 __fastcall HvSocketCreateProviderHandle(__int64 a1, __int64 *a2)
{
  *a2 = a1;
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (const int *)"HvSocketCreateProviderHandle",
      44,
      a1,
      *(_QWORD *)(a1 + 8),
      (const int *)"Reference object");
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8)) <= 1 )
    __fastfail(0xEu);
  return 0;
}

// ==================== 0x14001b770: HvSocketDeleteProviderHandle ====================
__int64 __fastcall HvSocketDeleteProviderHandle(__int64 P)
{
  signed __int64 v2; // rax
  bool v3; // cc
  signed __int64 v4; // rax
  void (__fastcall *v5)(__int64); // rax

  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (const int *)"HvSocketDeleteProviderHandle",
      63,
      P,
      *(_QWORD *)(P + 8),
      (const int *)&Timeout);
  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)(P + 8), 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v2 <= 1;
  v4 = v2 - 1;
  if ( v3 )
  {
    if ( v4 != 0 )
      __fastfail(0xEu);
    v5 = *(void (__fastcall **)(__int64))(P + 80);
    if ( v5 != nullptr )
      v5(P);
    if ( *(_DWORD *)(P + 88) == 1 )
    {
      ExFreePoolWithTag((PVOID)P, 0x69706E56u);
    }
    else if ( *(_DWORD *)(P + 88) == 2 )
    {
      ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(P + 96), (PVOID)P);
    }
  }
  return 0;
}

// ==================== 0x14001b820: HvSocketGetPartitionConnections ====================
__int64 __fastcall HvSocketGetPartitionConnections(__int64 a1, __m128i *a2, int a3, __int64 a4, _DWORD *a5)
{
  struct _FAST_MUTEX *v9; // rbx
  const GUID *v10; // rdx
  __int64 v11; // rdi
  unsigned int v12; // ebx
  int v13; // edx
  __int64 *i; // rax
  int Connections; // eax
  signed __int64 v16; // rax
  bool v17; // cc
  signed __int64 v18; // rax
  void (__fastcall *v19)(__int64); // rax
  __m128i v21; // [rsp+30h] [rbp-58h] BYREF

  if ( a2->m128i_i64[0] != 0 || a2->m128i_i64[1] != 0 )
  {
    v21 = 0;
    if ( VmbusTlMapSystemIdToPartitionId(a1, (__int64)a2, &v21) == 0 )
      v21 = *a2;
    KeEnterCriticalRegion();
    v9 = (struct _FAST_MUTEX *)(a1 + 16);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
    v10 = (const GUID *)&v21;
  }
  else
  {
    KeEnterCriticalRegion();
    v9 = (struct _FAST_MUTEX *)(a1 + 16);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
    v10 = &HV_GUID_CHILDREN;
  }
  v11 = VmbusTlFindAndReferencePartition(a1, v10);
  ExReleaseFastMutexUnsafe(v9);
  KeLeaveCriticalRegion();
  if ( v11 != 0 )
  {
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v11 + 16));
    v13 = 0;
    for ( i = *(__int64 **)(v11 + 424); i != (__int64 *)(v11 + 424); i = (__int64 *)*i )
      v13 += *((_DWORD *)i + 52);
    *a5 = v13;
    if ( a3 - 8 >= (unsigned int)(56 * v13) )
    {
      Connections = VmbusTlGetConnections(v11, (unsigned int)(a3 - 8), a4 + 8, a4);
      v12 = Connections;
      if ( Connections < 0 && dword_140014058 != 0 )
        HvsocketTraceGuidError((const int *)"HvSocketGetPartitionConnections", 398, Connections, (__int64)a2);
    }
    else
    {
      v12 = 0xC0000023;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v11 + 16));
    KeLeaveCriticalRegion();
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"HvSocketGetPartitionConnections",
        407,
        v11,
        *(_QWORD *)(v11 + 8),
        (const int *)&Timeout);
    v16 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v17 = v16 <= 1;
    v18 = v16 - 1;
    if ( v17 )
    {
      if ( v18 != 0 )
        __fastfail(0xEu);
      v19 = *(void (__fastcall **)(__int64))(v11 + 80);
      if ( v19 != nullptr )
        v19(v11);
      if ( *(_DWORD *)(v11 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v11, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v11 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v11 + 96), (PVOID)v11);
      }
    }
  }
  else
  {
    v12 = 0xC0000141;
    if ( dword_140014058 != 0 )
      HvsocketTraceGuidError((const int *)"HvSocketGetPartitionConnections", 378, -1073741503, (__int64)a2);
  }
  return v12;
}

// ==================== 0x14001ba90: HvSocketGetPartitionListeners ====================
__int64 __fastcall HvSocketGetPartitionListeners(__int64 a1, __m128i *a2, int a3, __int64 a4, _DWORD *a5)
{
  struct _FAST_MUTEX *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rdi
  unsigned int v12; // ebx
  int v13; // edx
  __int64 *i; // rax
  int Listeners; // eax
  signed __int64 v16; // rax
  bool v17; // cc
  signed __int64 v18; // rax
  void (__fastcall *v19)(__int64); // rax
  __m128i v21; // [rsp+30h] [rbp-58h] BYREF

  if ( a2->m128i_i64[0] != 0 || a2->m128i_i64[1] != 0 )
  {
    v21 = 0;
    if ( VmbusTlMapSystemIdToPartitionId(a1, (__int64)a2, &v21) == 0 )
      v21 = *a2;
    KeEnterCriticalRegion();
    v9 = (struct _FAST_MUTEX *)(a1 + 16);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
    v10 = HvSocketFindAndReferenceAnyPartition(a1, &v21);
  }
  else
  {
    KeEnterCriticalRegion();
    v9 = (struct _FAST_MUTEX *)(a1 + 16);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
    v10 = VmbusTlFindAndReferencePartition(a1, &HV_GUID_CHILDREN);
  }
  v11 = v10;
  ExReleaseFastMutexUnsafe(v9);
  KeLeaveCriticalRegion();
  if ( v11 != 0 )
  {
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v11 + 16));
    v13 = 0;
    for ( i = *(__int64 **)(v11 + 424); i != (__int64 *)(v11 + 424); i = (__int64 *)*i )
      v13 += *((_DWORD *)i + 17);
    *a5 = v13;
    if ( a3 - 8 >= (unsigned int)(56 * v13) )
    {
      Listeners = VmbusTlGetListeners(v11, (unsigned int)(a3 - 8), a4 + 8, a4);
      v12 = Listeners;
      if ( Listeners < 0 && dword_140014058 != 0 )
        HvsocketTraceGuidError((const int *)"HvSocketGetPartitionListeners", 480, Listeners, (__int64)a2);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v11 + 16));
      KeLeaveCriticalRegion();
    }
    else
    {
      v12 = 0xC0000023;
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v11 + 16));
      KeLeaveCriticalRegion();
      if ( dword_140014058 != 0 )
        HvsocketTraceGuidError((const int *)"HvSocketGetPartitionListeners", 473, -1073741789, (__int64)a2);
    }
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"HvSocketGetPartitionListeners",
        488,
        v11,
        *(_QWORD *)(v11 + 8),
        (const int *)&Timeout);
    v16 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v17 = v16 <= 1;
    v18 = v16 - 1;
    if ( v17 )
    {
      if ( v18 != 0 )
        __fastfail(0xEu);
      v19 = *(void (__fastcall **)(__int64))(v11 + 80);
      if ( v19 != nullptr )
        v19(v11);
      if ( *(_DWORD *)(v11 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v11, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v11 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v11 + 96), (PVOID)v11);
      }
    }
  }
  else
  {
    v12 = 0xC0000141;
    if ( dword_140014058 != 0 )
      HvsocketTraceGuidError((const int *)"HvSocketGetPartitionListeners", 459, -1073741503, (__int64)a2);
  }
  return v12;
}

// ==================== 0x14001bd40: HvSocketGetServiceInfo ====================
__int64 __fastcall HvSocketGetServiceInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v7; // rax
  struct _FAST_MUTEX *v8; // rcx
  __int64 v9; // rdi
  unsigned int v10; // ebx
  int ServiceInfo; // eax
  signed __int64 v12; // rax
  bool v13; // cc
  signed __int64 v14; // rax
  void (__fastcall *v15)(__int64); // rax
  __int128 v17; // [rsp+30h] [rbp-58h] BYREF
  __m128i v18; // [rsp+40h] [rbp-48h] BYREF

  v3 = *(_QWORD *)(a1 + 96);
  v18 = 0;
  v18 = (__m128i)*HvsocketAddressInfoToPartitionId(&v17, a1 + 104);
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v3 + 16));
  v7 = HvSocketFindAndReferenceAnyPartition(v3, &v18);
  v8 = (struct _FAST_MUTEX *)(v3 + 16);
  v9 = v7;
  ExReleaseFastMutexUnsafe(v8);
  KeLeaveCriticalRegion();
  if ( v9 != 0 )
  {
    ServiceInfo = VmbusTlGetServiceInfo(v9, a2, a3);
    v10 = ServiceInfo;
    if ( ServiceInfo < 0 && dword_140014058 != 0 )
      HvsocketTraceGuidError((const int *)"HvSocketGetServiceInfo", 320, ServiceInfo, a1 + 120);
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"HvSocketGetServiceInfo",
        327,
        v9,
        *(_QWORD *)(v9 + 8),
        (const int *)&Timeout);
    v12 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v13 = v12 <= 1;
    v14 = v12 - 1;
    if ( v13 )
    {
      if ( v14 != 0 )
        __fastfail(0xEu);
      v15 = *(void (__fastcall **)(__int64))(v9 + 80);
      if ( v15 != nullptr )
        v15(v9);
      if ( *(_DWORD *)(v9 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v9, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v9 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v9 + 96), (PVOID)v9);
      }
    }
  }
  else
  {
    v10 = 0xC0000141;
    if ( dword_140014058 != 0 )
      HvsocketTraceGuidError((const int *)"HvSocketGetServiceInfo", 313, -1073741503, (__int64)&v18);
  }
  return v10;
}

// ==================== 0x14001bef0: HvSocketUpdatePartitionProperties ====================
__int64 __fastcall HvSocketUpdatePartitionProperties(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  __int64 v4; // rax
  struct _FAST_MUTEX *v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // r9
  unsigned int v9; // ebx
  __m128i *v10; // r9
  int v11; // r8d
  int v12; // edx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r9
  void *v16; // rcx
  void *v17; // rcx
  signed __int64 v18; // rax
  bool v19; // cc
  signed __int64 v20; // rax
  void (__fastcall *v21)(__int64); // rax
  PVOID P; // [rsp+30h] [rbp-40h] BYREF
  PVOID v24; // [rsp+38h] [rbp-38h] BYREF
  __int128 v25; // [rsp+40h] [rbp-30h] BYREF
  __m128i v26; // [rsp+50h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a1 + 96);
  P = nullptr;
  v24 = nullptr;
  v26 = 0;
  v26 = (__m128i)*HvsocketAddressInfoToPartitionId(&v25, a1 + 104);
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 16));
  v4 = HvSocketFindAndReferenceAnyPartition(v2, &v26);
  v5 = (struct _FAST_MUTEX *)(v2 + 16);
  v6 = v4;
  ExReleaseFastMutexUnsafe(v5);
  KeLeaveCriticalRegion();
  if ( v6 == 0 )
  {
    v9 = 0xC0000141;
    if ( dword_140014058 == 0 )
      goto LABEL_12;
    v10 = &v26;
    v11 = -1073741503;
    v12 = 102;
    goto LABEL_11;
  }
  LOBYTE(v7) = 1;
  LOBYTE(v8) = 1;
  v13 = SeCaptureSecurityDescriptor(*a2, v7, 1, v8, &P);
  v9 = v13;
  if ( v13 < 0 )
  {
    if ( dword_140014058 == 0 )
      goto LABEL_12;
    v12 = 117;
    goto LABEL_10;
  }
  LOBYTE(v14) = 1;
  LOBYTE(v15) = 1;
  v13 = SeCaptureSecurityDescriptor(a2[1], v14, 1, v15, &v24);
  v9 = v13;
  if ( v13 >= 0 )
  {
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v6 + 16));
    v16 = *(void **)(v6 + 448);
    if ( v16 != nullptr )
      ExFreePoolWithTag(v16, 0);
    v17 = *(void **)(v6 + 440);
    if ( v17 != nullptr )
      ExFreePoolWithTag(v17, 0);
    *(_QWORD *)(v6 + 448) = P;
    *(_QWORD *)(v6 + 440) = v24;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v6 + 16));
    KeLeaveCriticalRegion();
    v9 = 0;
    goto LABEL_23;
  }
  if ( dword_140014058 != 0 )
  {
    v12 = 128;
LABEL_10:
    v11 = v13;
    v10 = (__m128i *)(v6 + 296);
LABEL_11:
    HvsocketTraceGuidError((const int *)"HvSocketUpdatePartitionProperties", v12, v11, (__int64)v10);
  }
LABEL_12:
  if ( P != nullptr )
    ExFreePoolWithTag(P, 0);
  if ( v24 != nullptr )
    ExFreePoolWithTag(v24, 0);
  if ( v6 != 0 )
  {
LABEL_23:
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"HvSocketUpdatePartitionProperties",
        171,
        v6,
        *(_QWORD *)(v6 + 8),
        (const int *)&Timeout);
    v18 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v19 = v18 <= 1;
    v20 = v18 - 1;
    if ( v19 )
    {
      if ( v20 != 0 )
        __fastfail(0xEu);
      v21 = *(void (__fastcall **)(__int64))(v6 + 80);
      if ( v21 != nullptr )
        v21(v6);
      if ( *(_DWORD *)(v6 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v6, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v6 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v6 + 96), (PVOID)v6);
      }
    }
  }
  return v9;
}

// ==================== 0x14001c1b0: HvSocketUpdateProviderProperties ====================
__int64 __fastcall HvSocketUpdateProviderProperties(__int64 a1, __int64 a2)
{
  int updated; // eax
  __m128i v5; // xmm1
  int v6; // eax
  unsigned int v7; // ebx
  __m128i v9; // [rsp+20h] [rbp-28h] BYREF
  __m128i v10; // [rsp+30h] [rbp-18h] BYREF

  if ( *(_DWORD *)(a2 + 32) >= 0x18u && a2 != -40 )
  {
    updated = VmbusTlUpdateWildcardDescriptorList();
    if ( updated < 0 && dword_140014058 != 0 )
      HvsocketTraceError(
        (const int *)"HvSocketUpdateProviderProperties",
        522,
        updated,
        (const int *)"Failed to set HvSocket provider wildcard descriptors.");
  }
  v5 = *(__m128i *)a2;
  v9 = *(__m128i *)(a2 + 16);
  v10 = v5;
  v6 = HvSocketProviderUpdateAddresses(a1, &v10, &v9);
  v7 = v6;
  if ( v6 < 0 && dword_140014058 != 0 )
    HvsocketTraceError(
      (const int *)"HvSocketUpdateProviderProperties",
      531,
      v6,
      (const int *)"Failed to set HvSocket provider addressses.");
  return v7;
}

// ==================== 0x14001c260: HvSocketUpdateServiceInfo ====================
__int64 __fastcall HvSocketUpdateServiceInfo(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v5; // rax
  struct _FAST_MUTEX *v6; // rcx
  __int64 v7; // rdi
  unsigned int v8; // ebx
  int updated; // eax
  signed __int64 v10; // rax
  bool v11; // cc
  signed __int64 v12; // rax
  void (__fastcall *v13)(__int64); // rax
  __int128 v15; // [rsp+30h] [rbp-48h] BYREF
  __m128i v16; // [rsp+40h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(a1 + 96);
  v16 = 0;
  v16 = (__m128i)*HvsocketAddressInfoToPartitionId(&v15, a1 + 104);
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 16));
  v5 = HvSocketFindAndReferenceAnyPartition(v2, &v16);
  v6 = (struct _FAST_MUTEX *)(v2 + 16);
  v7 = v5;
  ExReleaseFastMutexUnsafe(v6);
  KeLeaveCriticalRegion();
  if ( v7 != 0 )
  {
    updated = VmbusTlUpdateServiceInfo(v7, a2);
    v8 = updated;
    if ( updated < 0 && dword_140014058 != 0 )
      HvsocketTraceGuidError((const int *)"HvSocketUpdateServiceInfo", 269, updated, a1 + 120);
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"HvSocketUpdateServiceInfo",
        276,
        v7,
        *(_QWORD *)(v7 + 8),
        (const int *)&Timeout);
    v10 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v11 = v10 <= 1;
    v12 = v10 - 1;
    if ( v11 )
    {
      if ( v12 != 0 )
        __fastfail(0xEu);
      v13 = *(void (__fastcall **)(__int64))(v7 + 80);
      if ( v13 != nullptr )
        v13(v7);
      if ( *(_DWORD *)(v7 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v7, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v7 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v7 + 96), (PVOID)v7);
      }
    }
  }
  else
  {
    v8 = 0xC0000141;
    if ( dword_140014058 != 0 )
      HvsocketTraceGuidError((const int *)"HvSocketUpdateServiceInfo", 262, -1073741503, (__int64)&v16);
  }
  return v8;
}

// ==================== 0x14001c410: HvSocketUpdateServiceTable ====================
__int64 __fastcall HvSocketUpdateServiceTable(__int64 a1, unsigned int *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rax
  struct _FAST_MUTEX *v6; // rcx
  __int64 v7; // rdi
  unsigned int v8; // ebx
  int updated; // eax
  signed __int64 v10; // rax
  bool v11; // cc
  signed __int64 v12; // rax
  void (__fastcall *v13)(__int64); // rax
  __int128 v15; // [rsp+30h] [rbp-48h] BYREF
  __m128i v16; // [rsp+40h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(a1 + 96);
  v16 = 0;
  v16 = (__m128i)*HvsocketAddressInfoToPartitionId(&v15, a1 + 104);
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 16));
  v5 = HvSocketFindAndReferenceAnyPartition(v2, &v16);
  v6 = (struct _FAST_MUTEX *)(v2 + 16);
  v7 = v5;
  ExReleaseFastMutexUnsafe(v6);
  KeLeaveCriticalRegion();
  if ( v7 != 0 )
  {
    updated = VmbusTlUpdateServiceTable(v7, a2 + 2, *a2);
    v8 = updated;
    if ( updated < 0 && dword_140014058 != 0 )
      HvsocketTraceGuidError((const int *)"HvSocketUpdateServiceTable", 219, updated, a1 + 120);
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"HvSocketUpdateServiceTable",
        226,
        v7,
        *(_QWORD *)(v7 + 8),
        (const int *)&Timeout);
    v10 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v11 = v10 <= 1;
    v12 = v10 - 1;
    if ( v11 )
    {
      if ( v12 != 0 )
        __fastfail(0xEu);
      v13 = *(void (__fastcall **)(__int64))(v7 + 80);
      if ( v13 != nullptr )
        v13(v7);
      if ( *(_DWORD *)(v7 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v7, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v7 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v7 + 96), (PVOID)v7);
      }
    }
  }
  else
  {
    v8 = 0xC0000141;
    if ( dword_140014058 != 0 )
      HvsocketTraceGuidError((const int *)"HvSocketUpdateServiceTable", 209, -1073741503, (__int64)&v16);
  }
  return v8;
}

// ==================== 0x14001c5c0: HvSocketListenerProcessPendingConnectionsList ====================
void __fastcall HvSocketListenerProcessPendingConnectionsList(int a1, __int64 a2)
{
  int ProcessId; // ebx
  int v4; // ebp
  int v5; // r15d
  int v6; // r12d
  int v7; // r13d
  _QWORD *v8; // rsi
  int v9; // r14d
  signed __int64 v10; // rcx
  bool v11; // cc
  signed __int64 v12; // rcx
  PNPAGED_LOOKASIDE_LIST *v13; // rsi
  void (__fastcall *v14)(PVOID); // rax
  struct _KPROCESS *v15; // rcx
  PVOID Entry; // [rsp+68h] [rbp+10h] BYREF

  ProcessId = 0;
  v4 = a1;
  Entry = nullptr;
  if ( *(_QWORD *)(a2 + 336) != 0 )
  {
    v5 = a2 + 392;
    v6 = a2 + 156;
    v7 = a2 + 376;
    while ( (unsigned __int8)HvSocketGetPendingInboundConnection(a1, v7, v6, v5, (__int64)&Entry) != 0 )
    {
      v8 = Entry;
      v9 = HvSocketAcceptIncomingConnection(a2, (__int64)Entry);
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount(
          (const int *)"HvSocketListenerProcessPendingConnectionsList",
          298,
          (__int64)v8,
          v8[1],
          (const int *)&Timeout);
      v10 = _InterlockedExchangeAdd64(v8 + 1, 0xFFFFFFFFFFFFFFFFuLL);
      v11 = v10 <= 1;
      v12 = v10 - 1;
      if ( v11 )
      {
        if ( v12 != 0 )
          __fastfail(0xEu);
        v13 = (PNPAGED_LOOKASIDE_LIST *)Entry;
        v14 = *((void (__fastcall **)(PVOID))Entry + 10);
        if ( v14 != nullptr )
          v14(Entry);
        if ( *((_DWORD *)v13 + 22) == 1 )
        {
          ExFreePoolWithTag(v13, 0x69706E56u);
        }
        else if ( *((_DWORD *)v13 + 22) == 2 )
        {
          ExFreeToNPagedLookasideList(v13[12], v13);
        }
      }
      if ( v9 == -1073741801 )
      {
        if ( dword_140014058 != 0 )
        {
          v15 = *(struct _KPROCESS **)(a2 + 272);
          if ( v15 != nullptr )
            ProcessId = (unsigned int)PsGetProcessId(v15);
          HvsocketTraceULongError(
            (const int *)"HvSocketListenerProcessPendingConnectionsList",
            304,
            -1073741801,
            ProcessId);
        }
        return;
      }
      a1 = v4;
    }
  }
  else if ( dword_140014058 != 0 )
  {
    HvsocketTraceEndpointGuidMessage((const int *)"ListenEventDispatch is NULL.", a2, a2 + 156);
  }
}

// ==================== 0x14001c770: VmbusTlConnectRequestWorkQueueRoutine ====================
__int64 __fastcall VmbusTlConnectRequestWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rcx
  __int64 result; // rax

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    result = VmbusTlProcessConnectRequestWorkItem(v2 - 11);
  }
  while ( a1 != nullptr );
  return result;
}

// ==================== 0x14001c79c: VmbusTlCreateListenEndpoint ====================
__int64 __fastcall VmbusTlCreateListenEndpoint(__int64 a1, struct _KPROCESS *a2, char **a3)
{
  int ProcessId; // ebx
  int Endpoint; // edi
  char *v7; // rax
  char *v9; // [rsp+48h] [rbp+20h] BYREF

  ProcessId = 0;
  v9 = nullptr;
  Endpoint = VmbusTlCreateEndpoint(a1, a2, 3, (PVOID *)&v9);
  if ( Endpoint >= 0 )
  {
    v7 = v9;
    Endpoint = 0;
    *a3 = v9;
    *(GUID *)(v7 + 392) = HV_GUID_ZERO;
    *(GUID *)(v7 + 408) = HV_GUID_ZERO;
  }
  else if ( dword_140014058 != 0 )
  {
    if ( a2 != nullptr )
      ProcessId = (unsigned int)PsGetProcessId(a2);
    HvsocketTraceULongError((const int *)"VmbusTlCreateListenEndpoint", 113, Endpoint, ProcessId);
  }
  return (unsigned int)Endpoint;
}

// ==================== 0x14001c850: VmbusTlListenerIoControlEndpoint ====================
__int64 __fastcall VmbusTlListenerIoControlEndpoint(__int64 a1, __int64 a2)
{
  unsigned int v2; // eax
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  unsigned int v8; // edi
  int SockOptIoControl; // eax
  signed __int64 v10; // rax
  bool v11; // cc
  signed __int64 v12; // rax

  v2 = dword_140014058;
  if ( dword_140014058 != 0 )
  {
    HvsocketTraceEndpointEvent((const int *)"VmbusTlListenerIoControlEndpoint", a1, *(_DWORD *)(a2 + 16));
    v2 = dword_140014058;
  }
  if ( v2 > 4 )
    HvsocketTraceReferenceCount(
      (const int *)"VmbusTlListenerIoControlEndpoint",
      146,
      a1,
      *(_QWORD *)(a1 + 304),
      (const int *)"Dispatch call guard.");
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 304)) <= 1 )
    __fastfail(0xEu);
  v5 = *(_DWORD *)(a2 + 16);
  if ( v5 == 0 )
  {
    SockOptIoControl = VmbusTlHandleEndpointIoControl(a1, a2);
LABEL_16:
    v8 = SockOptIoControl;
    if ( SockOptIoControl >= 0 )
      goto LABEL_19;
    goto LABEL_17;
  }
  v6 = v5 - 1;
  if ( v6 == 0 )
  {
    SockOptIoControl = VmbusTlHandleSetSockOptIoControl(a1, a2);
    goto LABEL_16;
  }
  v7 = v6 - 1;
  if ( v7 == 0 )
  {
    SockOptIoControl = VmbusTlHandleGetSockOptIoControl(a1, a2);
    goto LABEL_16;
  }
  if ( v7 == 1 )
  {
    v8 = 0;
    goto LABEL_19;
  }
  v8 = 0xC00000BB;
LABEL_17:
  if ( dword_140014058 != 0 )
    HvsocketTraceEndpointError((const int *)"VmbusTlListenerIoControlEndpoint", 175, v8, a1);
LABEL_19:
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (const int *)"VmbusTlListenerIoControlEndpoint",
      178,
      a1,
      *(_QWORD *)(a1 + 304),
      (const int *)"Dispatch call guard.");
  v10 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 304), 0xFFFFFFFFFFFFFFFFuLL);
  v11 = v10 <= 1;
  v12 = v10 - 1;
  if ( v11 )
  {
    if ( v12 != 0 )
      __fastfail(0xEu);
    if ( dword_140014058 != 0 )
      HvsocketTraceEndpointEvent((const int *)"VmbusTlDereferenceEndpointInternal cleaning up the endpoint.", a1, 9);
    VmbusTlQueueEndpointAction(a1, a1 + 200, 9, 0);
  }
  return v8;
}

// ==================== 0x14001c9d8: VmbusTlProcessConnectRequestWorkItem ====================
void __fastcall VmbusTlProcessConnectRequestWorkItem(_QWORD *P)
{
  int v2; // r14d
  NTSTATUS v3; // eax
  __int64 *v4; // rdi
  __int64 v5; // rcx
  __m128i v6; // xmm0
  __int64 v7; // rcx
  int v8; // r8d
  int v9; // r9d
  int v10; // edi
  __m128i *v11; // rsi
  __int64 v12; // rcx
  int v13; // ecx
  __int64 v14; // rax
  __int64 v15; // rcx
  void (__fastcall *v16)(__int64, __m128i *, __m128i *, _QWORD); // rax
  __m128i v17; // xmm1
  __int64 v18; // rdi
  __int64 v19; // rax
  void (__fastcall *v20)(__int64); // rax
  __int64 v21; // rdi
  __int64 v22; // rax
  void (__fastcall *v23)(__int64); // rax
  int v24; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v25; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v26; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD v27[3]; // [rsp+70h] [rbp-90h] BYREF
  int v28; // [rsp+A0h] [rbp-60h]
  __m128i v29; // [rsp+A8h] [rbp-58h] BYREF
  __m128i v30; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v31; // [rsp+C8h] [rbp-38h]
  __int128 v32; // [rsp+D8h] [rbp-28h]
  int v33; // [rsp+E8h] [rbp-18h]
  UUID Uuid; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v35[5]; // [rsp+100h] [rbp+0h] BYREF
  int v36; // [rsp+128h] [rbp+28h]
  int v37; // [rsp+12Ch] [rbp+2Ch]
  int v39; // [rsp+138h] [rbp+38h]
  int v40; // [rsp+13Ch] [rbp+3Ch]
  __m128i *v41; // [rsp+140h] [rbp+40h]
  int v42; // [rsp+148h] [rbp+48h]
  int v43; // [rsp+14Ch] [rbp+4Ch]
  int *v44; // [rsp+150h] [rbp+50h]
  int v45; // [rsp+158h] [rbp+58h]
  int v46; // [rsp+15Ch] [rbp+5Ch]

  v2 = 1;
  v29 = 0;
  Uuid = 0;
  if ( P[6] != 0 || P[7] != 0 )
  {
    Uuid = *((UUID *)P + 3);
  }
  else
  {
    v3 = ExUuidCreate(&Uuid);
    if ( v3 < 0 )
    {
      if ( dword_140014058 != 0 )
        HvsocketTraceGuidError((const int *)"VmbusTlProcessConnectRequestWorkItem", 1014, v3, (__int64)(P + 4));
      goto LABEL_32;
    }
  }
  if ( *((_BYTE *)P + 64) == 0 )
  {
    if ( P[2] != 0 || P[3] != 0 )
    {
      v4 = P + 10;
      if ( (unsigned int)Feature_1853237561__private_IsEnabledDeviceUsageNoInline() != 0 )
      {
        v7 = *v4;
        v33 = 0;
        v30 = 0;
        v31 = 0;
        v32 = 0;
        if ( (int)HvSocketLookupSystemId(v7, P + 2, (__int64)&v30) < 0 || (v33 & 1) == 0 || v31 != *(_OWORD *)P )
        {
          v10 = -1073741790;
          v11 = (__m128i *)(P + 4);
LABEL_28:
          if ( (unsigned int)dword_140014058 > 5 )
          {
            v37 = 0;
            v40 = 0;
            v43 = 0;
            v46 = 0;
            v35[4] = (__int64)"A Hyper-V socket connection request failed.";
            v14 = P[9];
            v36 = 44;
            v39 = 16;
            v42 = 16;
            v44 = &v24;
            v41 = v11;
            v24 = v10;
            v45 = 4;
            tlgWriteTransfer_EtwWriteTransfer((int)&dword_140014058, (int)&dword_14001211D, v8, v9, 6u, (__int64)v35);
          }
          v15 = P[9];
          v16 = *(void (__fastcall **)(__int64, __m128i *, __m128i *, _QWORD))(v15 + 184);
          if ( v16 != nullptr )
          {
            v17 = *((__m128i *)P + 3);
            v25 = *v11;
            v26 = v17;
            v16(v15, &v26, &v25, (unsigned int)v10);
          }
          goto LABEL_32;
        }
        v6 = v30;
      }
      else
      {
        v6 = *((__m128i *)P + 1);
      }
      v2 = 13;
    }
    else
    {
      v4 = P + 10;
      v5 = P[10];
      memset(v27, 0, sizeof(v27));
      v28 = 0;
      if ( (int)HvSocketGetVmAddressInfo(v5, P, (__int64)v27) < 0 )
        goto LABEL_25;
      v6 = (__m128i)v27[0];
    }
    goto LABEL_24;
  }
  v4 = P + 10;
  v12 = P[10];
  v2 = 17;
  v33 = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  if ( (int)HvSocketFindHostedSiloByVmId(v12, P, (__int64)&v30) >= 0
    || (int)HvSocketGetVmAddressInfo(*v4, P, (__int64)&v30) >= 0 )
  {
    v6 = v30;
LABEL_24:
    v29 = v6;
  }
LABEL_25:
  v13 = v2 | 0x20;
  v11 = (__m128i *)(P + 4);
  if ( *((_BYTE *)P + 65) != 2 )
    v13 = v2;
  v10 = VmbusTlProcessNewConnection(
          *v4,
          0,
          (unsigned int)&HV_GUID_CHILDREN,
          (_DWORD)P,
          (__int64)&v29,
          (__int64)(P + 4),
          (__int64)&Uuid,
          v13);
  if ( v10 < 0 )
    goto LABEL_28;
LABEL_32:
  v18 = P[9];
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (const int *)"VmbusTlProcessConnectRequestWorkItem",
      1138,
      P[9],
      *(_QWORD *)(v18 + 8),
      (const int *)&Timeout);
  v19 = _InterlockedDecrement64((volatile signed __int64 *)(v18 + 8));
  if ( v19 <= 0 )
  {
    if ( v19 != 0 )
      __fastfail(0xEu);
    v20 = *(void (__fastcall **)(__int64))(v18 + 80);
    if ( v20 != nullptr )
      v20(v18);
    if ( *(_DWORD *)(v18 + 88) == 1 )
    {
      ExFreePoolWithTag((PVOID)v18, 0x69706E56u);
    }
    else if ( *(_DWORD *)(v18 + 88) == 2 )
    {
      ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v18 + 96), (PVOID)v18);
    }
  }
  v21 = P[10];
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (const int *)"VmbusTlProcessConnectRequestWorkItem",
      1143,
      P[10],
      *(_QWORD *)(v21 + 8),
      (const int *)&Timeout);
  v22 = _InterlockedDecrement64((volatile signed __int64 *)(v21 + 8));
  if ( v22 <= 0 )
  {
    if ( v22 != 0 )
      __fastfail(0xEu);
    v23 = *(void (__fastcall **)(__int64))(v21 + 80);
    if ( v23 != nullptr )
      v23(v21);
    if ( *(_DWORD *)(v21 + 88) == 1 )
    {
      ExFreePoolWithTag((PVOID)v21, 0x69706E56u);
    }
    else if ( *(_DWORD *)(v21 + 88) == 2 )
    {
      ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v21 + 96), (PVOID)v21);
    }
  }
  ExFreePoolWithTag(P, 0x69706E56u);
}

// ==================== 0x14001ce04: VmbusTlProcessNewConnection ====================
__int64 __fastcall VmbusTlProcessNewConnection(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        UUID *a7,
        int a8)
{
  int v8; // r14d
  _QWORD *v9; // rbx
  unsigned int v10; // r12d
  __int64 v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // r14
  struct _FAST_MUTEX *v14; // r15
  __int64 v15; // rdi
  char PendingOutboundConnectionFromPartition; // bl
  signed __int64 v17; // rcx
  bool v18; // cc
  signed __int64 v19; // rcx
  void (__fastcall *v20)(__int64); // rax
  __m128i *v21; // rbx
  int v22; // eax
  int v23; // eax
  signed __int64 v24; // rax
  signed __int64 v25; // rax
  void (__fastcall *v26)(PVOID); // rax
  char v27; // di
  signed __int64 v28; // rax
  signed __int64 v29; // rax
  PNPAGED_LOOKASIDE_LIST *v30; // rbx
  void (__fastcall *v31)(PVOID); // rax
  unsigned int v32; // eax
  signed __int64 v33; // rax
  signed __int64 v34; // rax
  PNPAGED_LOOKASIDE_LIST *v35; // rbx
  void (__fastcall *v36)(PVOID); // rax
  char v38; // [rsp+50h] [rbp-B0h]
  PVOID Entry; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v40; // [rsp+60h] [rbp-A0h] BYREF
  PVOID P; // [rsp+68h] [rbp-98h] BYREF
  int v42; // [rsp+70h] [rbp-90h] BYREF
  __int64 v43; // [rsp+78h] [rbp-88h]
  __int64 v44; // [rsp+80h] [rbp-80h]
  UUID Uuid; // [rsp+88h] [rbp-78h] BYREF
  __int64 v46[16]; // [rsp+A0h] [rbp-60h] BYREF

  v8 = a3;
  v43 = a1;
  v44 = a4;
  v9 = a2;
  Entry = a2;
  v10 = 0;
  v40 = a6;
  P = nullptr;
  Uuid = 0;
  v38 = 0;
  if ( (unsigned int)dword_140014058 > 5 )
  {
    v46[8] = a4;
    v46[4] = (__int64)"Process a new incoming connection request.";
    v46[12] = a6;
    v46[6] = (__int64)&v42;
    v46[5] = 43;
    v42 = a8 & 1;
    v46[7] = 4;
    v46[9] = 16;
    v46[10] = a3;
    v46[11] = 16;
    v46[13] = 16;
    v46[14] = (__int64)a7;
    v46[15] = 16;
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_140014058, (int)&dword_140012095, 0, a4, 8u, (__int64)v46);
  }
  if ( (a8 & 2) != 0 )
    ExUuidCreate(&Uuid);
  else
    Uuid = *a7;
  if ( (a8 & 1) != 0 )
  {
    v32 = VmbusTlProcessNewConnectionForListener(
            v43,
            (unsigned int)&Entry,
            v8,
            v44,
            a5,
            v40,
            (__int64)a7,
            (__int64)&Uuid,
            a8);
    v9 = Entry;
    v10 = v32;
  }
  else
  {
    v11 = v43;
    v12 = v44;
    v13 = v40;
    v14 = (struct _FAST_MUTEX *)(v43 + 16);
    while ( 1 )
    {
      KeEnterCriticalRegion();
      ExAcquireFastMutexUnsafe(v14);
      v15 = VmbusTlFindAndReferencePartition(v11, v12);
      ExReleaseFastMutexUnsafe(v14);
      KeLeaveCriticalRegion();
      if ( v15 == 0 )
        break;
      PendingOutboundConnectionFromPartition = HvSocketGetPendingOutboundConnectionFromPartition(v15, v13, a7, &P);
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount(
          (const int *)"HvSocketGetPendingOutboundConnection",
          1807,
          v15,
          *(_QWORD *)(v15 + 8),
          (const int *)&Timeout);
      v17 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v15 + 8), 0xFFFFFFFFFFFFFFFFuLL);
      v18 = v17 <= 1;
      v19 = v17 - 1;
      if ( v18 )
      {
        if ( v19 != 0 )
          __fastfail(0xEu);
        v20 = *(void (__fastcall **)(__int64))(v15 + 80);
        if ( v20 != nullptr )
          v20(v15);
        if ( *(_DWORD *)(v15 + 88) == 1 )
        {
          ExFreePoolWithTag((PVOID)v15, 0x69706E56u);
        }
        else if ( *(_DWORD *)(v15 + 88) == 2 )
        {
          ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v15 + 96), (PVOID)v15);
        }
      }
      if ( PendingOutboundConnectionFromPartition == 0 )
      {
        v9 = Entry;
        goto LABEL_63;
      }
      v21 = (__m128i *)P;
      if ( HvSocketBeginProcessingConnection((__int64)P) != 0 )
      {
        if ( v21[29].m128i_i64[0] != 0
          || v21[29].m128i_i64[1] != 0
          || (v22 = VmbusTlSetEndpointId(v21, (__m128i *)&Uuid), LODWORD(v40) = v22, v22 >= 0) )
        {
          v23 = (*(__int64 (__fastcall **)(PVOID, __m128i *))(v21[51].m128i_i64[0] + 128))(Entry, v21);
          LODWORD(v40) = v23;
          if ( v23 == 259 )
          {
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
          }
          else if ( v23 < 0 && dword_140014058 != 0 )
          {
            HvsocketTraceEndpointError(
              (const int *)"VmbusTlProcessNewConnectionForConnectRequest",
              469,
              v23,
              (__int64)v21);
          }
          if ( Entry != nullptr )
          {
            if ( (unsigned int)dword_140014058 > 4 )
              HvsocketTraceReferenceCount(
                (const int *)"VmbusTlProcessNewConnectionForConnectRequest",
                474,
                (__int64)Entry,
                *((_QWORD *)Entry + 1),
                (const int *)&Timeout);
            v24 = _InterlockedExchangeAdd64((volatile signed __int64 *)Entry + 1, 0xFFFFFFFFFFFFFFFFuLL);
            v18 = v24 <= 1;
            v25 = v24 - 1;
            if ( v18 )
            {
              if ( v25 != 0 )
                __fastfail(0xEu);
              v26 = *((void (__fastcall **)(PVOID))Entry + 10);
              if ( v26 != nullptr )
                v26(Entry);
              if ( *((_DWORD *)Entry + 22) == 1 )
              {
                ExFreePoolWithTag(Entry, 0x69706E56u);
              }
              else if ( *((_DWORD *)Entry + 22) == 2 )
              {
                ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)Entry + 12), Entry);
              }
            }
            Entry = nullptr;
            v21 = (__m128i *)P;
          }
        }
        else if ( dword_140014058 != 0 )
        {
          HvsocketTraceEndpointError(
            (const int *)"VmbusTlProcessNewConnectionForConnectRequest",
            455,
            v22,
            (__int64)v21);
        }
        VmbusTlConnectComplete(v21->m128i_i8, (int *)&v40);
        v10 = v40;
        v27 = v38;
      }
      else
      {
        v27 = 1;
        v38 = 1;
      }
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount(
          (const int *)"VmbusTlProcessNewConnection",
          844,
          (__int64)v21,
          v21->m128i_i64[1],
          (const int *)&Timeout);
      v28 = _InterlockedExchangeAdd64(&v21->m128i_i64[1], 0xFFFFFFFFFFFFFFFFuLL);
      v18 = v28 <= 1;
      v29 = v28 - 1;
      if ( v18 )
      {
        if ( v29 != 0 )
          __fastfail(0xEu);
        v30 = (PNPAGED_LOOKASIDE_LIST *)P;
        v31 = *((void (__fastcall **)(PVOID))P + 10);
        if ( v31 != nullptr )
          v31(P);
        if ( *((_DWORD *)v30 + 22) == 1 )
        {
          ExFreePoolWithTag(v30, 0x69706E56u);
        }
        else if ( *((_DWORD *)v30 + 22) == 2 )
        {
          ExFreeToNPagedLookasideList(v30[12], v30);
        }
      }
      P = nullptr;
      v9 = Entry;
      if ( v27 == 0 )
        goto LABEL_65;
      v11 = v43;
    }
    if ( dword_140014058 != 0 )
      HvsocketTraceServiceError((const int *)"HvSocketGetPendingOutboundConnection", 1798, -1073741275, v13, v12);
LABEL_63:
    v10 = 0xC0000225;
  }
LABEL_65:
  if ( v9 != nullptr )
  {
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"VmbusTlProcessNewConnection",
        872,
        (__int64)v9,
        v9[1],
        (const int *)&Timeout);
    v33 = _InterlockedExchangeAdd64(v9 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    v18 = v33 <= 1;
    v34 = v33 - 1;
    if ( v18 )
    {
      if ( v34 != 0 )
        __fastfail(0xEu);
      v35 = (PNPAGED_LOOKASIDE_LIST *)Entry;
      v36 = *((void (__fastcall **)(PVOID))Entry + 10);
      if ( v36 != nullptr )
        v36(Entry);
      if ( *((_DWORD *)v35 + 22) == 1 )
      {
        ExFreePoolWithTag(v35, 0x69706E56u);
      }
      else if ( *((_DWORD *)v35 + 22) == 2 )
      {
        ExFreeToNPagedLookasideList(v35[12], v35);
      }
    }
  }
  return v10;
}

// ==================== 0x14001d3c4: VmbusTlProcessNewConnectionForListener ====================
__int64 __fastcall VmbusTlProcessNewConnectionForListener(
        __int64 a1,
        _QWORD *a2,
        __m128i *a3,
        __m128i *a4,
        __m128i *a5,
        __m128i *a6,
        __m128i *a7,
        __m128i *a8,
        char a9)
{
  __m128i *v9; // r12
  char v12; // r14
  __int64 v13; // r15
  __int64 v14; // rax
  struct _FAST_MUTEX *v15; // rcx
  __int64 v16; // rsi
  __m128i *v17; // rbx
  __int64 v18; // r8
  int v19; // r9d
  __int64 v20; // rbx
  signed __int64 v21; // rax
  unsigned __int64 i; // rcx
  signed __int64 v23; // rtt
  unsigned int v24; // eax
  __int64 v25; // rbx
  signed __int64 v26; // rax
  bool v27; // cc
  signed __int64 v28; // rax
  __int64 v29; // rbx
  void (__fastcall *v30)(_QWORD); // rax
  __int64 v31; // r14
  char v32; // di
  char v33; // r12
  int v34; // edx
  signed __int64 v35; // rax
  signed __int64 v36; // rax
  void (__fastcall *v37)(__int64); // rax
  int Connection; // eax
  int v39; // edi
  char *v40; // rbx
  volatile signed __int64 *v41; // rbx
  __int64 v42; // r14
  GUID v43; // xmm0
  int v44; // eax
  int v45; // eax
  int v46; // edx
  signed __int64 v47; // rax
  signed __int64 v48; // rax
  PNPAGED_LOOKASIDE_LIST *v49; // rbx
  void (__fastcall *v50)(PVOID); // rax
  signed __int64 v51; // rax
  signed __int64 v52; // rax
  void (__fastcall *v53)(__int64); // rax
  signed __int64 v54; // rcx
  __int64 v55; // rbx
  signed __int64 v56; // rcx
  signed __int64 v57; // rax
  signed __int64 v58; // rax
  __int64 v59; // rbx
  void (__fastcall *v60)(_QWORD); // rax
  char v62; // [rsp+30h] [rbp-20h]
  _DWORD v63[3]; // [rsp+34h] [rbp-1Ch] BYREF
  PVOID P[2]; // [rsp+40h] [rbp-10h] BYREF

  v63[2] = 0;
  v9 = a4;
  P[0] = nullptr;
  *(_QWORD *)v63 = a9 & 0x20;
  v12 = v63[1];
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  v13 = VmbusTlFindAndReferencePartition(a1, a3);
  v14 = VmbusTlFindAndReferencePartition(a1, v9);
  v15 = (struct _FAST_MUTEX *)(a1 + 16);
  v16 = v14;
  ExReleaseFastMutexUnsafe(v15);
  KeLeaveCriticalRegion();
  if ( v13 == 0 )
  {
    v63[0] = -1073741275;
    if ( dword_140014058 != 0 )
      HvsocketTraceGuidError((const int *)"VmbusTlProcessNewConnectionForListener", 535, -1073741275, (__int64)a3);
    goto LABEL_111;
  }
  v17 = a6;
  if ( (int)VmbusTlGetPartitionListenerEndpoint(v13, v16, (_DWORD)v9, (_DWORD)a5, (__int64)a6, (__int64)&v63[1]) >= 0 )
  {
    v20 = *(_QWORD *)&v63[1];
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"VmbusTlProcessNewConnectionForListener",
        554,
        *(__int64 *)&v63[1],
        *(_QWORD *)(*(_QWORD *)&v63[1] + 304LL),
        (const int *)"Inbound Connection");
    _m_prefetchw((const void *)(v20 + 304));
    v21 = *(_QWORD *)(v20 + 304);
    for ( i = v21 + 1; ; i = v21 + 1 )
    {
      if ( i <= 1 )
      {
        if ( i != 1 )
          __fastfail(0xEu);
        v24 = dword_140014058;
        v25 = *(_QWORD *)&v63[1];
        if ( dword_140014058 != 0 )
        {
          HvsocketTraceEndpointMessage(
            (const int *)"VmbusTlTryReferenceEndpointInternal failed to reference the endpoint.",
            *(__int64 *)&v63[1],
            v18,
            v19);
          v24 = dword_140014058;
        }
        if ( v24 > 4 )
          HvsocketTraceReferenceCount(
            (const int *)"VmbusTlProcessNewConnectionForListener",
            556,
            v25,
            *(_QWORD *)(v25 + 8),
            (const int *)&Timeout);
        v26 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v25 + 8), 0xFFFFFFFFFFFFFFFFuLL);
        v27 = v26 <= 1;
        v28 = v26 - 1;
        if ( v27 )
        {
          if ( v28 != 0 )
            __fastfail(0xEu);
          v29 = *(_QWORD *)&v63[1];
          v30 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)&v63[1] + 80LL);
          if ( v30 != nullptr )
            v30(*(_QWORD *)&v63[1]);
          if ( *(_DWORD *)(v29 + 88) == 1 )
          {
            ExFreePoolWithTag((PVOID)v29, 0x69706E56u);
          }
          else if ( *(_DWORD *)(v29 + 88) == 2 )
          {
            ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v29 + 96), (PVOID)v29);
          }
        }
        v63[0] = -1073741258;
        *(_QWORD *)&v63[1] = 0;
        if ( dword_140014058 != 0 )
          HvsocketTraceServiceError(
            (const int *)"VmbusTlProcessNewConnectionForListener",
            559,
            -1073741258,
            (__int64)a6,
            (__int64)a3);
        goto LABEL_43;
      }
      v23 = v21;
      v21 = _InterlockedCompareExchange64((volatile signed __int64 *)(v20 + 304), i, v21);
      if ( v23 == v21 )
        break;
    }
    KeEnterCriticalRegion();
    v31 = *(_QWORD *)&v63[1];
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)&v63[1] + 16LL));
    v32 = *(_BYTE *)(v31 + 425);
    v33 = *(_BYTE *)(v31 + 184);
    v62 = *(_BYTE *)(v31 + 185);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v31 + 16));
    KeLeaveCriticalRegion();
    if ( v32 == 0 )
    {
      v63[0] = -1073741258;
      if ( dword_140014058 == 0 )
        goto LABEL_43;
      v34 = 574;
      goto LABEL_27;
    }
    if ( v33 != 0 )
    {
      v63[0] = -1073741258;
      if ( dword_140014058 != 0 )
      {
        v34 = 581;
LABEL_27:
        HvsocketTraceEndpointError((const int *)"VmbusTlProcessNewConnectionForListener", v34, -1073741258, v31);
        goto LABEL_43;
      }
    }
    else
    {
      if ( *(_BYTE *)(v31 + 186) == 0 || v63[0] != 0 )
      {
        v17 = a6;
        v12 = v62;
        v9 = a4;
        goto LABEL_53;
      }
      v63[0] = -1073741258;
      if ( dword_140014058 != 0 )
      {
        v34 = 588;
        goto LABEL_27;
      }
    }
    goto LABEL_43;
  }
  if ( v9->m128i_i64[0] != 0x480CD03FA42E7CDALL || v9->m128i_i64[1] != 0x78B8AB20DEA4C29CLL )
  {
    v63[0] = -1073741258;
    if ( dword_140014058 != 0 )
      HvsocketTraceServiceError(
        (const int *)"VmbusTlProcessNewConnectionForListener",
        598,
        -1073741258,
        (__int64)a6,
        (__int64)a3);
    goto LABEL_43;
  }
LABEL_53:
  Connection = VmbusTlCreateConnection(a1, nullptr, P);
  v63[0] = Connection;
  v39 = Connection;
  if ( Connection < 0 )
  {
    if ( dword_140014058 != 0 )
      HvsocketTraceServiceError(
        (const int *)"VmbusTlProcessNewConnectionForListener",
        611,
        Connection,
        (__int64)v17,
        (__int64)a3);
    v40 = (char *)P[0];
    goto LABEL_94;
  }
  v41 = (volatile signed __int64 *)P[0];
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (const int *)"VmbusTlProcessNewConnectionForListener",
      617,
      (__int64)P[0],
      *((_QWORD *)P[0] + 1),
      (const int *)"Reference object");
  if ( _InterlockedIncrement64(v41 + 1) <= 1 )
    __fastfail(0xEu);
  v40 = (char *)P[0];
  *((_DWORD *)P[0] + 129) |= 2u;
  *((__m128i *)v40 + 29) = *a8;
  *((_WORD *)v40 + 68) = 34;
  *(__m128i *)(v40 + 140) = *v9;
  *(__m128i *)(v40 + 156) = *a6;
  v40[185] = v12;
  v40[186] = (a9 & 0x20) != 0;
  *((__m128i *)v40 + 60) = *a3;
  if ( (a9 & 4) != 0 )
    *((_DWORD *)v40 + 129) |= 4u;
  if ( (a9 & 8) != 0 )
    *((__m128i *)v40 + 61) = *a5;
  v42 = *(_QWORD *)&v63[1];
  if ( (a9 & 0x10) != 0 && *(_QWORD *)&v63[1] != 0 )
  {
    *((_DWORD *)v40 + 129) ^= ((unsigned __int8)*((_DWORD *)v40 + 129)
                             ^ (unsigned __int8)(4 * *(_DWORD *)(*(_QWORD *)&v63[1] + 344LL)))
                            & 4;
    *((__m128i *)v40 + 61) = *(__m128i *)(v42 + 392);
  }
  *((_WORD *)v40 + 240) = 34;
  if ( v9->m128i_i64[0] == a3->m128i_i64[0] && v9->m128i_i64[1] == a3->m128i_i64[1] )
  {
    v43 = HV_GUID_LOOPBACK;
  }
  else if ( v16 != 0
         && *(_QWORD *)(v16 + 296) == 0x4F790D3590DB8B89LL
         && *(_QWORD *)(v16 + 304) == 0xCDB7C80AEA49E98CuLL )
  {
    v43 = HV_GUID_PARENT;
  }
  else if ( a5->m128i_i64[0] != 0 || a5->m128i_i64[1] != 0 )
  {
    v43 = (GUID)*a5;
  }
  else
  {
    v43 = (GUID)*v9;
  }
  *(GUID *)(v40 + 484) = v43;
  *(__m128i *)(v40 + 500) = *a7;
  *(__m128i *)(v40 + 280) = *a3;
  v44 = VmbusTlAssociateConnectionToPartition(a1, a3, v9, v40);
  v63[0] = v44;
  v39 = v44;
  if ( v44 < 0 )
  {
    if ( dword_140014058 != 0 )
      HvsocketTraceServiceError(
        (const int *)"VmbusTlProcessNewConnectionForListener",
        692,
        v44,
        (__int64)a6,
        (__int64)a3);
    goto LABEL_94;
  }
  v45 = VmbusTlSetEndpointId((__m128i *)v40, a8);
  v63[0] = v45;
  v39 = v45;
  if ( v45 < 0 )
  {
    if ( dword_140014058 == 0 )
      goto LABEL_94;
    v46 = 699;
    goto LABEL_85;
  }
  v45 = VmbusTlSetCancellable(a1, (__int64)v40);
  v63[0] = v45;
  v39 = v45;
  if ( v45 < 0 )
  {
    if ( dword_140014058 == 0 )
      goto LABEL_94;
    v46 = 706;
LABEL_85:
    HvsocketTraceEndpointError((const int *)"VmbusTlProcessNewConnectionForListener", v46, v45, (__int64)v40);
    goto LABEL_94;
  }
  *((_QWORD *)v40 + 127) = *a2;
  *a2 = 0;
  if ( v42 != 0 )
  {
    v39 = HvSocketAcceptIncomingConnection(v42, (__int64)v40);
    v63[0] = v39;
  }
  else
  {
    v39 = HvSocketPendConnection(v40, 2u);
    if ( v39 >= 0 )
      v39 = 259;
    v63[0] = v39;
  }
LABEL_94:
  if ( v39 >= 0 )
    goto LABEL_97;
  if ( v40 != nullptr )
  {
    VmbusTlConnectComplete(v40, v63);
LABEL_97:
    if ( v40 != nullptr )
    {
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount(
          (const int *)"VmbusTlProcessNewConnectionForListener",
          742,
          (__int64)v40,
          *((_QWORD *)v40 + 1),
          (const int *)&Timeout);
      v47 = _InterlockedExchangeAdd64((volatile signed __int64 *)v40 + 1, 0xFFFFFFFFFFFFFFFFuLL);
      v27 = v47 <= 1;
      v48 = v47 - 1;
      if ( v27 )
      {
        if ( v48 != 0 )
          __fastfail(0xEu);
        v49 = (PNPAGED_LOOKASIDE_LIST *)P[0];
        v50 = *((void (__fastcall **)(PVOID))P[0] + 10);
        if ( v50 != nullptr )
          v50(P[0]);
        if ( *((_DWORD *)v49 + 22) == 1 )
        {
          ExFreePoolWithTag(v49, 0x69706E56u);
        }
        else if ( *((_DWORD *)v49 + 22) == 2 )
        {
          ExFreeToNPagedLookasideList(v49[12], v49);
        }
      }
    }
  }
LABEL_43:
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (const int *)"VmbusTlProcessNewConnectionForListener",
      747,
      v13,
      *(_QWORD *)(v13 + 8),
      (const int *)&Timeout);
  v35 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 8), 0xFFFFFFFFFFFFFFFFuLL);
  v27 = v35 <= 1;
  v36 = v35 - 1;
  if ( v27 )
  {
    if ( v36 != 0 )
      __fastfail(0xEu);
    v37 = *(void (__fastcall **)(__int64))(v13 + 80);
    if ( v37 != nullptr )
      v37(v13);
    if ( *(_DWORD *)(v13 + 88) == 1 )
    {
      ExFreePoolWithTag((PVOID)v13, 0x69706E56u);
    }
    else if ( *(_DWORD *)(v13 + 88) == 2 )
    {
      ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v13 + 96), (PVOID)v13);
    }
  }
LABEL_111:
  if ( v16 != 0 )
  {
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"VmbusTlProcessNewConnectionForListener",
        752,
        v16,
        *(_QWORD *)(v16 + 8),
        (const int *)&Timeout);
    v51 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v16 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v27 = v51 <= 1;
    v52 = v51 - 1;
    if ( v27 )
    {
      if ( v52 != 0 )
        __fastfail(0xEu);
      v53 = *(void (__fastcall **)(__int64))(v16 + 80);
      if ( v53 != nullptr )
        v53(v16);
      if ( *(_DWORD *)(v16 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v16, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v16 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v16 + 96), (PVOID)v16);
      }
    }
  }
  if ( *(_QWORD *)&v63[1] != 0 )
  {
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"VmbusTlProcessNewConnectionForListener",
        757,
        *(__int64 *)&v63[1],
        *(_QWORD *)(*(_QWORD *)&v63[1] + 304LL),
        (const int *)"Inbound Connection");
    v54 = _InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)&v63[1] + 304LL), 0xFFFFFFFFFFFFFFFFuLL);
    v55 = *(_QWORD *)&v63[1];
    v27 = v54 <= 1;
    v56 = v54 - 1;
    if ( v27 )
    {
      if ( v56 != 0 )
        __fastfail(0xEu);
      if ( dword_140014058 != 0 )
        HvsocketTraceEndpointEvent(
          (const int *)"VmbusTlDereferenceEndpointInternal cleaning up the endpoint.",
          *(__int64 *)&v63[1],
          9);
      VmbusTlQueueEndpointAction(v55, v55 + 200, 9, 0);
    }
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"VmbusTlProcessNewConnectionForListener",
        758,
        v55,
        *(_QWORD *)(v55 + 8),
        (const int *)&Timeout);
    v57 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v55 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v27 = v57 <= 1;
    v58 = v57 - 1;
    if ( v27 )
    {
      if ( v58 != 0 )
        __fastfail(0xEu);
      v59 = *(_QWORD *)&v63[1];
      v60 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)&v63[1] + 80LL);
      if ( v60 != nullptr )
        v60(*(_QWORD *)&v63[1]);
      if ( *(_DWORD *)(v59 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v59, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v59 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v59 + 96), (PVOID)v59);
      }
    }
  }
  return v63[0];
}

// ==================== 0x14001ddb0: VmbusTlLoopbackAcceptConnection ====================
__int64 __fastcall VmbusTlLoopbackAcceptConnection(char *P, __int64 a2)
{
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // rdx
  signed __int64 v7; // rax
  bool v8; // cc
  signed __int64 v9; // rax
  void (__fastcall *v10)(__int64); // rax
  unsigned int v12; // [rsp+60h] [rbp+8h] BYREF
  __int64 v13; // [rsp+70h] [rbp+18h] BYREF

  v13 = 0;
  v4 = VmbusTlLoopbackReferenceEndpointDeliveryQueue((__int64)P);
  if ( v4 != 0 )
  {
    v5 = VmbusTlCreateObject(1u, 112, &v13);
    v12 = v5;
    if ( v5 >= 0 )
    {
      KeEnterCriticalRegion();
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 16));
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount(
          (const int *)"VmbusTlLoopbackAcceptConnection",
          227,
          (__int64)P,
          *((_QWORD *)P + 1),
          (const int *)"Reference object");
      if ( _InterlockedIncrement64((volatile signed __int64 *)P + 1) <= 1 )
        __fastfail(0xEu);
      v6 = v13;
      *(_QWORD *)(v13 + 104) = P;
      *(_QWORD *)(v6 + 96) = P + 880;
      VmbusTlLoopbackSetEndpointDeliveryQueue(a2, v6);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 16));
      KeLeaveCriticalRegion();
      KeEnterCriticalRegion();
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(P + 16));
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount(
          (const int *)"VmbusTlLoopbackAcceptConnection",
          236,
          a2,
          *(_QWORD *)(a2 + 8),
          (const int *)"Reference object");
      if ( _InterlockedIncrement64((volatile signed __int64 *)(a2 + 8)) <= 1 )
        __fastfail(0xEu);
      *(_QWORD *)(v4 + 104) = a2;
      *(_QWORD *)(v4 + 96) = a2 + 880;
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(P + 16));
      KeLeaveCriticalRegion();
      v12 = 0;
      VmbusTlConnectComplete(P, (int *)&v12);
      if ( (v12 & 0x80000000) != 0 && dword_140014058 != 0 )
        HvsocketTraceEndpointGuidError((const int *)"VmbusTlLoopbackAcceptConnection", 258, v12, a2, (__int64)(P + 464));
    }
    else if ( dword_140014058 != 0 )
    {
      HvsocketTraceEndpointError((const int *)"VmbusTlLoopbackAcceptConnection", 221, v5, a2);
    }
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"VmbusTlLoopbackAcceptConnection",
        264,
        v4,
        *(_QWORD *)(v4 + 8),
        (const int *)&Timeout);
    v7 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v4 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v8 = v7 <= 1;
    v9 = v7 - 1;
    if ( v8 )
    {
      if ( v9 != 0 )
        __fastfail(0xEu);
      v10 = *(void (__fastcall **)(__int64))(v4 + 80);
      if ( v10 != nullptr )
        v10(v4);
      if ( *(_DWORD *)(v4 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v4, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v4 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v4 + 96), (PVOID)v4);
      }
    }
  }
  else
  {
    v12 = 0xC000020D;
    if ( dword_140014058 != 0 )
      HvsocketTraceEndpointGuidError(
        (const int *)"VmbusTlLoopbackAcceptConnection",
        211,
        -1073741299,
        a2,
        (__int64)(P + 464));
  }
  return v12;
}

// ==================== 0x14001e080: VmbusTlLoopbackSetupConnection ====================
__int64 __fastcall VmbusTlLoopbackSetupConnection(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v3; // rdi
  int v5; // eax
  int v6; // esi
  int v7; // edx
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // r14
  signed __int64 v11; // rax
  bool v12; // cc
  signed __int64 v13; // rax
  void (__fastcall *v14)(__int64); // rax
  signed __int64 v15; // rax
  signed __int64 v16; // rax
  PNPAGED_LOOKASIDE_LIST *v17; // rdi
  void (__fastcall *v18)(PVOID); // rax
  PVOID Entry; // [rsp+40h] [rbp-30h] BYREF
  __m128i v21; // [rsp+48h] [rbp-28h] BYREF
  __m128i v22; // [rsp+58h] [rbp-18h] BYREF

  v3 = nullptr;
  Entry = nullptr;
  v21 = 0;
  v22 = 0;
  if ( a3 == 0 )
  {
    v6 = -1073741637;
    if ( dword_140014058 == 0 )
      return (unsigned int)v6;
    HvsocketTraceEndpointGuidError((const int *)"VmbusTlLoopbackSetupConnection", 153, -1073741637, a2, a2 + 140);
    goto LABEL_24;
  }
  v5 = VmbusTlCreateObject(1u, 112, &Entry);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = VmbusTlSetupConnectionId((UUID *)a2);
    v6 = v5;
    if ( v5 >= 0 )
    {
      *(_QWORD *)(a2 + 696) = Entry;
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount(
          (const int *)"VmbusTlLoopbackSetupConnection",
          116,
          a2,
          *(_QWORD *)(a2 + 8),
          (const int *)"Reference object");
      if ( _InterlockedIncrement64((volatile signed __int64 *)(a2 + 8)) <= 1 )
        __fastfail(0xEu);
      v8 = *(_QWORD *)(a2 + 816);
      v22 = *(__m128i *)(a2 + 280);
      if ( v22.m128i_i64[0] == 0x4F790D3590DB8B89LL && *(_QWORD *)(a2 + 288) == 0xCDB7C80AEA49E98CuLL )
      {
        v21 = *(__m128i *)(v8 + 296);
      }
      else
      {
        v9 = VmbusTlResolvePartitionId(*(_QWORD *)(a2 + 112), v8, (int)a2 + 140, 0, (__int64)&v21);
        v6 = v9;
        if ( v9 < 0 )
        {
          if ( dword_140014058 != 0 )
            HvsocketTraceEndpointGuidError((const int *)"VmbusTlLoopbackSetupConnection", 133, v9, a2, a2 + 140);
          goto LABEL_6;
        }
      }
      v6 = VmbusTlProcessNewConnection(
             *(_QWORD *)(a2 + 112),
             (_QWORD *)a2,
             (__int64)&v21,
             (__int64)&v22,
             (__int64)&HV_GUID_ZERO,
             a2 + 156,
             (UUID *)(a2 + 464),
             3);
      if ( v6 >= 0 )
        return 259;
      goto LABEL_6;
    }
    if ( dword_140014058 != 0 )
    {
      v7 = 103;
      goto LABEL_5;
    }
  }
  else if ( dword_140014058 != 0 )
  {
    v7 = 95;
LABEL_5:
    HvsocketTraceEndpointError((const int *)"VmbusTlLoopbackSetupConnection", v7, v5, a2);
  }
LABEL_6:
  v3 = Entry;
LABEL_24:
  if ( v3 != nullptr )
  {
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 16));
    v10 = v3[13];
    if ( v10 != 0 )
    {
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount(
          (const int *)"VmbusTlLoopbackSetupConnection",
          176,
          v3[13],
          *(_QWORD *)(v10 + 8),
          (const int *)&Timeout);
      v11 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v10 + 8), 0xFFFFFFFFFFFFFFFFuLL);
      v12 = v11 <= 1;
      v13 = v11 - 1;
      if ( v12 )
      {
        if ( v13 != 0 )
          __fastfail(0xEu);
        v14 = *(void (__fastcall **)(__int64))(v10 + 80);
        if ( v14 != nullptr )
          v14(v10);
        if ( *(_DWORD *)(v10 + 88) == 1 )
        {
          ExFreePoolWithTag((PVOID)v10, 0x69706E56u);
        }
        else if ( *(_DWORD *)(v10 + 88) == 2 )
        {
          ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v10 + 96), (PVOID)v10);
        }
      }
      v3 = Entry;
      *((_QWORD *)Entry + 13) = 0;
    }
    VmbusTlLoopbackSetEndpointDeliveryQueue(a2, 0);
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"VmbusTlLoopbackSetupConnection",
        180,
        (__int64)v3,
        v3[1],
        (const int *)&Timeout);
    v15 = _InterlockedExchangeAdd64(v3 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    v12 = v15 <= 1;
    v16 = v15 - 1;
    if ( v12 )
    {
      if ( v16 != 0 )
        __fastfail(0xEu);
      v17 = (PNPAGED_LOOKASIDE_LIST *)Entry;
      v18 = *((void (__fastcall **)(PVOID))Entry + 10);
      if ( v18 != nullptr )
        v18(Entry);
      if ( *((_DWORD *)v17 + 22) == 1 )
      {
        ExFreePoolWithTag(v17, 0x69706E56u);
      }
      else if ( *((_DWORD *)v17 + 22) == 2 )
      {
        ExFreeToNPagedLookasideList(v17[12], v17);
      }
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 16));
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v6;
}

// ==================== 0x14001e438: HvSocketCreateUninitializedPartition ====================
__int64 __fastcall HvSocketCreateUninitializedPartition(__int64 a1, __m128i *a2, __int64 a3, int a4)
{
  char v4; // r14
  int v8; // edi
  unsigned int v9; // eax
  volatile signed __int64 *v10; // rbx
  signed __int64 v11; // rax
  bool v12; // cc
  signed __int64 v13; // rax
  PNPAGED_LOOKASIDE_LIST *v14; // rbx
  void (__fastcall *v15)(PVOID); // rax
  char *v16; // rbx
  char *v17; // rax
  __int64 v18; // rsi
  __int64 *v19; // rax
  __int64 **v20; // rcx
  PVOID Entry; // [rsp+68h] [rbp+20h] BYREF

  Entry = nullptr;
  v4 = a3;
  if ( dword_140014058 != 0 )
    HvsocketTraceMessage((const int *)"HvSocketCreateUninitializedPartition", (__int64)a2, a3, a4);
  if ( (unsigned __int8)HvSocketPartitionExists(a1, a2) != 0 )
    return 0;
  v8 = VmbusTlCreateObject(4u, 576, &Entry);
  if ( v8 >= 0 )
  {
    v16 = (char *)Entry;
    *((_QWORD *)Entry + 10) = VmbusTlPartitionDestructor;
    *(__m128i *)(v16 + 296) = *a2;
    if ( (unsigned int)Feature_2850687290__private_IsEnabledDeviceUsageNoInline() != 0 )
    {
      *((_QWORD *)v16 + 27) = 0;
      *((_DWORD *)v16 + 56) = 0;
      *((_DWORD *)v16 + 52) = 1;
      KeInitializeEvent((PRKEVENT)(v16 + 232), SynchronizationEvent, 0);
    }
    VmbusTlInitializeObjectTable((PVOID)0x6E6F4350, (PRTL_AVL_TABLE)(v16 + 320));
    *((_QWORD *)v16 + 54) = v16 + 424;
    *((_QWORD *)v16 + 53) = v16 + 424;
    *((_QWORD *)v16 + 55) = 0;
    *((_QWORD *)v16 + 56) = 0;
    v16[536] = 0;
    v16[312] = v4;
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"HvSocketCreateUninitializedPartition",
        229,
        a1,
        *(_QWORD *)(a1 + 8),
        (const int *)"Reference object");
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8)) <= 1 )
      __fastfail(0xEu);
    v17 = (char *)Entry;
    *((_QWORD *)Entry + 33) = a1;
    v18 = a1 + 144;
    v19 = (__int64 *)(v17 + 280);
    v20 = *(__int64 ***)(v18 + 8);
    if ( *v20 != (__int64 *)v18 )
      __fastfail(3u);
    *v19 = v18;
    v8 = 0;
    v19[1] = (__int64)v20;
    *v20 = v19;
    *(_QWORD *)(v18 + 8) = v19;
  }
  else
  {
    v9 = dword_140014058;
    if ( dword_140014058 != 0 )
    {
      HvsocketTraceGuidError((const int *)"HvSocketCreateUninitializedPartition", 201, v8, (__int64)a2);
      v9 = dword_140014058;
    }
    v10 = (volatile signed __int64 *)Entry;
    if ( Entry != nullptr )
    {
      if ( v9 > 4 )
        HvsocketTraceReferenceCount(
          (const int *)"HvSocketCreateUninitializedPartition",
          242,
          (__int64)Entry,
          *((_QWORD *)Entry + 1),
          (const int *)&Timeout);
      v11 = _InterlockedExchangeAdd64(v10 + 1, 0xFFFFFFFFFFFFFFFFuLL);
      v12 = v11 <= 1;
      v13 = v11 - 1;
      if ( v12 )
      {
        if ( v13 != 0 )
          __fastfail(0xEu);
        v14 = (PNPAGED_LOOKASIDE_LIST *)Entry;
        v15 = *((void (__fastcall **)(PVOID))Entry + 10);
        if ( v15 != nullptr )
          v15(Entry);
        if ( *((_DWORD *)v14 + 22) == 1 )
        {
          ExFreePoolWithTag(v14, 0x69706E56u);
        }
        else if ( *((_DWORD *)v14 + 22) == 2 )
        {
          ExFreeToNPagedLookasideList(v14[12], v14);
        }
      }
    }
  }
  return (unsigned int)v8;
}

// ==================== 0x14001e6ac: HvSocketFindAndReferenceAnyPartition ====================
__int64 __fastcall HvSocketFindAndReferenceAnyPartition(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = VmbusTlFindAndReferencePartition(a1, a2);
  if ( result == 0 )
    return HvSocketFindAndReferenceUninitializedPartition(a1, a2);
  return result;
}

// ==================== 0x14001e6e4: HvSocketFindAndReferenceUninitializedPartition ====================
_QWORD *__fastcall HvSocketFindAndReferenceUninitializedPartition(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r8
  _QWORD *i; // rcx
  _QWORD *v4; // rbx

  v2 = (_QWORD *)(a1 + 144);
  for ( i = *(_QWORD **)(a1 + 144); ; i = (_QWORD *)*i )
  {
    if ( i == v2 )
      return nullptr;
    v4 = i - 35;
    if ( i[2] == *a2 && v4[38] == a2[1] )
      break;
  }
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (const int *)"HvSocketFindAndReferenceUninitializedPartition",
      2432,
      (__int64)(i - 35),
      v4[1],
      (const int *)"Reference object");
  if ( _InterlockedIncrement64(v4 + 1) <= 1 )
    __fastfail(0xEu);
  return v4;
}

// ==================== 0x14001e77c: HvSocketGetAzureFeatureSetEnabled ====================
bool HvSocketGetAzureFeatureSetEnabled()
{
  bool v0; // bl
  ULONG ResultLength; // [rsp+30h] [rbp-29h] BYREF
  void *KeyHandle; // [rsp+38h] [rbp-21h] BYREF
  _QWORD v4[2]; // [rsp+40h] [rbp-19h] BYREF
  struct _UNICODE_STRING ValueName; // [rsp+50h] [rbp-9h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+7h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+90h] [rbp+37h] BYREF
  int v8; // [rsp+94h] [rbp+3Bh]
  int v9; // [rsp+98h] [rbp+3Fh]
  int v10; // [rsp+9Ch] [rbp+43h]

  v0 = false;
  v4[0] = 10223770;
  KeyHandle = nullptr;
  v4[1] = L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Virtualization";
  *(_QWORD *)&ValueName.Length = 2097182;
  ValueName.Buffer = L"AzureFeatureSet";
  ResultLength = 0;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v4;
  *(_QWORD *)&ObjectAttributes.Length = 48;
  *(_QWORD *)&ObjectAttributes.Attributes = 576;
  ObjectAttributes.RootDirectory = nullptr;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  if ( ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) >= 0 )
  {
    if ( ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x10u, &ResultLength) >= 0
      && ResultLength == 16
      && v8 == 4
      && v9 == 4 )
    {
      v0 = v10 != 0;
    }
    ZwClose(KeyHandle);
  }
  return v0;
}

// ==================== 0x14001e88c: HvSocketGetPendingInboundConnection ====================
char __fastcall HvSocketGetPendingInboundConnection(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, __int64 a5)
{
  char PendingInboundConnectionFromPartition; // r14
  bool v6; // zf
  _QWORD *v11; // r15
  _QWORD *v12; // rbx
  signed __int64 v13; // rax
  bool v14; // cc
  signed __int64 v15; // rax
  void (__fastcall *v16)(_QWORD *); // rax
  __int64 v17; // rdi
  signed __int64 v18; // rax
  signed __int64 v19; // rax
  void (__fastcall *v20)(__int64); // rax
  __m128i v24; // [rsp+48h] [rbp-50h] BYREF

  PendingInboundConnectionFromPartition = 0;
  v6 = *a2 == 0;
  v24.m128i_i64[0] = a1;
  if ( v6 && a2[1] == 0 || *a2 == 0x4F790D3590DB8B89LL && a2[1] == 0xCDB7C80AEA49E98CuLL )
  {
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
    v11 = *(_QWORD **)(a1 + 128);
    do
    {
      if ( v11 == (_QWORD *)(a1 + 128) )
        break;
      v12 = v11 - 35;
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount(
          (const int *)"HvSocketGetPendingInboundConnection",
          1715,
          (__int64)(v11 - 35),
          v12[1],
          (const int *)"Reference object");
      if ( _InterlockedIncrement64(v12 + 1) <= 1 )
        __fastfail(0xEu);
      if ( (*a2 == 0 && a2[1] == 0 || v12[37] != 0x480CD03FA42E7CDALL || v12[38] != 0x78B8AB20DEA4C29CLL)
        && (unsigned __int8)HvSocketGetPendingInboundConnectionFromPartition(v11 - 35, a3, a4, a5) != 0 )
      {
        PendingInboundConnectionFromPartition = 1;
      }
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount(
          (const int *)"HvSocketGetPendingInboundConnection",
          1732,
          (__int64)(v11 - 35),
          v12[1],
          (const int *)&Timeout);
      v13 = _InterlockedExchangeAdd64(v12 + 1, 0xFFFFFFFFFFFFFFFFuLL);
      v14 = v13 <= 1;
      v15 = v13 - 1;
      if ( v14 )
      {
        if ( v15 != 0 )
          __fastfail(0xEu);
        v16 = (void (__fastcall *)(_QWORD *))v12[10];
        if ( v16 != nullptr )
          v16(v11 - 35);
        if ( *((_DWORD *)v12 + 22) == 1 )
        {
          ExFreePoolWithTag(v11 - 35, 0x69706E56u);
        }
        else if ( *((_DWORD *)v12 + 22) == 2 )
        {
          ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)v12[12], v11 - 35);
        }
      }
      v11 = (_QWORD *)*v11;
    }
    while ( PendingInboundConnectionFromPartition == 0 );
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v24.m128i_i64[0] + 16));
    KeLeaveCriticalRegion();
  }
  else
  {
    v24 = 0;
    if ( VmbusTlMapSystemIdToPartitionId(a1, (__int64)a2, &v24) == 0 )
      v24 = *(__m128i *)a2;
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
    v17 = VmbusTlFindAndReferencePartition(a1, &v24);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
    KeLeaveCriticalRegion();
    if ( v17 != 0 )
    {
      PendingInboundConnectionFromPartition = HvSocketGetPendingInboundConnectionFromPartition(v17, a3, a4, a5);
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount(
          (const int *)"HvSocketGetPendingInboundConnection",
          1760,
          v17,
          *(_QWORD *)(v17 + 8),
          (const int *)&Timeout);
      v18 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v17 + 8), 0xFFFFFFFFFFFFFFFFuLL);
      v14 = v18 <= 1;
      v19 = v18 - 1;
      if ( v14 )
      {
        if ( v19 != 0 )
          __fastfail(0xEu);
        v20 = *(void (__fastcall **)(__int64))(v17 + 80);
        if ( v20 != nullptr )
          v20(v17);
        if ( *(_DWORD *)(v17 + 88) == 1 )
        {
          ExFreePoolWithTag((PVOID)v17, 0x69706E56u);
        }
        else if ( *(_DWORD *)(v17 + 88) == 2 )
        {
          ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v17 + 96), (PVOID)v17);
        }
      }
    }
  }
  return PendingInboundConnectionFromPartition;
}

// ==================== 0x14001ec0c: HvSocketGetPendingInboundConnectionFromPartition ====================
char __fastcall HvSocketGetPendingInboundConnectionFromPartition(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  char v8; // si
  __int64 v9; // rdi
  bool v11; // r9
  _QWORD *i; // rcx
  __int64 *v13; // r8
  bool v14; // cc
  signed __int64 v15; // rax
  signed __int64 v16; // rax
  void (__fastcall *v17)(__int64); // rax

  *(_QWORD *)a4 = 0;
  v8 = 0;
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  v9 = VmbusTlFindAndReferenceService(a1, a2);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  KeLeaveCriticalRegion();
  if ( v9 != 0 )
  {
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v9 + 16));
    v11 = (*a3 != 0 || a3[1] != 0) && (*a3 != *(_QWORD *)(a1 + 296) || a3[1] != *(_QWORD *)(a1 + 304));
    for ( i = *(_QWORD **)(v9 + 288); i != (_QWORD *)(v9 + 288); i = (_QWORD *)*i )
    {
      v13 = i - 15;
      if ( !v11 || v13[122] == *a3 && v13[123] == a3[1] )
      {
        v14 = (unsigned int)dword_140014058 <= 4;
        v8 = 1;
        *(_QWORD *)a4 = v13;
        if ( !v14 )
          HvsocketTraceReferenceCount(
            (const int *)"HvSocketGetPendingInboundConnectionFromPartition",
            1878,
            (__int64)v13,
            v13[1],
            (const int *)"Reference object");
        if ( _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)a4 + 8LL)) <= 1 )
          __fastfail(0xEu);
        break;
      }
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v9 + 16));
    KeLeaveCriticalRegion();
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"HvSocketGetPendingInboundConnectionFromPartition",
        1885,
        v9,
        *(_QWORD *)(v9 + 8),
        (const int *)&Timeout);
    v15 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v14 = v15 <= 1;
    v16 = v15 - 1;
    if ( v14 )
    {
      if ( v16 != 0 )
        __fastfail(0xEu);
      v17 = *(void (__fastcall **)(__int64))(v9 + 80);
      if ( v17 != nullptr )
        v17(v9);
      if ( *(_DWORD *)(v9 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v9, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v9 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v9 + 96), (PVOID)v9);
      }
    }
    return v8;
  }
  else
  {
    if ( dword_140014058 != 0 )
      HvsocketTraceServiceError(
        (const int *)"HvSocketGetPendingInboundConnectionFromPartition",
        1847,
        -1073741275,
        a2,
        a1 + 296);
    return 0;
  }
}

// ==================== 0x14001ee74: HvSocketGetPendingOutboundConnectionFromPartition ====================
char __fastcall HvSocketGetPendingOutboundConnectionFromPartition(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  char v8; // bp
  __int64 v9; // rdi
  _QWORD *v11; // r9
  _QWORD *v12; // rdx
  _QWORD *v13; // rcx
  __int64 v14; // r8
  bool v15; // cc
  signed __int64 v16; // rax
  signed __int64 v17; // rax
  void (__fastcall *v18)(__int64); // rax

  *(_QWORD *)a4 = 0;
  v8 = 0;
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  v9 = VmbusTlFindAndReferenceService(a1, a2);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  KeLeaveCriticalRegion();
  if ( v9 == 0 )
    return 0;
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v9 + 16));
  v11 = (_QWORD *)(v9 + 272);
  v12 = *(_QWORD **)(v9 + 272);
  v13 = v12;
  if ( v12 != (_QWORD *)(v9 + 272) )
  {
    while ( 1 )
    {
      v14 = (__int64)(v13 - 15);
      if ( v13[43] == *a3 && *(_QWORD *)(v14 + 472) == a3[1] )
        break;
      v13 = (_QWORD *)*v13;
      if ( v13 == v11 )
      {
        while ( 1 )
        {
          v14 = (__int64)(v12 - 15);
          if ( v12[43] == 0 && *(_QWORD *)(v14 + 472) == 0 )
            goto LABEL_11;
          v12 = (_QWORD *)*v12;
          if ( v12 == v11 )
            goto LABEL_15;
        }
      }
    }
LABEL_11:
    v15 = (unsigned int)dword_140014058 <= 4;
    v8 = 1;
    *(_QWORD *)a4 = v14;
    if ( !v15 )
      HvsocketTraceReferenceCount(
        (const int *)"HvSocketGetPendingOutboundConnectionFromPartition",
        1964,
        v14,
        *(_QWORD *)(v14 + 8),
        (const int *)"Reference object");
    if ( _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)a4 + 8LL)) <= 1 )
      __fastfail(0xEu);
  }
LABEL_15:
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v9 + 16));
  KeLeaveCriticalRegion();
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (const int *)"HvSocketGetPendingOutboundConnectionFromPartition",
      1971,
      v9,
      *(_QWORD *)(v9 + 8),
      (const int *)&Timeout);
  v16 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 8), 0xFFFFFFFFFFFFFFFFuLL);
  v15 = v16 <= 1;
  v17 = v16 - 1;
  if ( v15 )
  {
    if ( v17 != 0 )
      __fastfail(0xEu);
    v18 = *(void (__fastcall **)(__int64))(v9 + 80);
    if ( v18 != nullptr )
      v18(v9);
    if ( *(_DWORD *)(v9 + 88) == 1 )
    {
      ExFreePoolWithTag((PVOID)v9, 0x69706E56u);
    }
    else if ( *(_DWORD *)(v9 + 88) == 2 )
    {
      ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v9 + 96), (PVOID)v9);
    }
  }
  return v8;
}

// ==================== 0x14001f098: HvSocketPartitionExists ====================
char __fastcall HvSocketPartitionExists(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  signed __int64 v4; // rax
  bool v5; // cc
  signed __int64 v6; // rax
  void (__fastcall *v7)(__int64); // rax

  v2 = HvSocketFindAndReferenceAnyPartition(a1, a2);
  v3 = v2;
  if ( v2 != 0 )
  {
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"HvSocketPartitionExists",
        2485,
        v2,
        *(_QWORD *)(v2 + 8),
        (const int *)&Timeout);
    v4 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v5 = v4 <= 1;
    v6 = v4 - 1;
    if ( v5 )
    {
      if ( v6 != 0 )
        __fastfail(0xEu);
      v7 = *(void (__fastcall **)(__int64))(v3 + 80);
      if ( v7 != nullptr )
        v7(v3);
      if ( *(_DWORD *)(v3 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v3, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v3 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v3 + 96), (PVOID)v3);
      }
    }
    LOBYTE(v2) = 1;
  }
  return v2;
}

// ==================== 0x14001f150: HvSocketResolveUniversalAddress ====================
__int64 __fastcall HvSocketResolveUniversalAddress(_QWORD *a1, __int64 a2, __int64 *a3, GUID *a4)
{
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r10
  GUID v10; // xmm0
  __int64 v12; // rax
  _OWORD v13[3]; // [rsp+20h] [rbp-58h] BYREF
  int v14; // [rsp+50h] [rbp-28h]

  v14 = 0;
  memset(v13, 0, sizeof(v13));
  if ( a1[189] == 0 && a1[190] == 0 )
    goto LABEL_29;
  if ( VmbusTlIsContainerPartition(a2) == 0 )
  {
    v12 = *a3;
    if ( *(_BYTE *)(v9 + 312) != 0 )
    {
      if ( v12 == a1[189] && a3[1] == a1[190] )
      {
LABEL_25:
        v10 = HV_GUID_PARENT;
        goto LABEL_30;
      }
      if ( (int)HvSocketSearchAddressInfoByVirtualMachineId((__int64)a1, (_QWORD *)(v9 + 296), (__int64)v13) < 0
        || *(_OWORD *)a3 != v13[0] )
      {
        goto LABEL_20;
      }
    }
    else if ( v12 != a1[189] || a3[1] != a1[190] )
    {
      goto LABEL_21;
    }
LABEL_28:
    v10 = HV_GUID_LOOPBACK;
    goto LABEL_30;
  }
  if ( (int)HvSocketSearchAddressInfoBySiloId((__int64)a1, (_QWORD *)(v9 + 296), (__int64)v13) < 0 )
  {
LABEL_20:
    v7 = 0;
    v8 = 0;
    goto LABEL_21;
  }
  if ( *(_OWORD *)a3 == v13[0] )
    goto LABEL_28;
  if ( *a3 != a1[189] || a3[1] != a1[190] )
  {
    v8 = 0;
    v7 = 0;
    if ( (a1[191] != 0 || a1[192] != 0) && *a3 == a1[191] && a3[1] == a1[192] )
    {
      if ( (v14 & 1) == 0 )
        return 3221225793LL;
      goto LABEL_25;
    }
LABEL_21:
    if ( (a1[191] != v8 || a1[192] != v7) && *a3 == a1[191] && a3[1] == a1[192] )
      goto LABEL_25;
LABEL_29:
    v10 = *(GUID *)a3;
    goto LABEL_30;
  }
  v10 = HV_GUID_SILOHOST;
LABEL_30:
  *a4 = v10;
  return 0;
}

// ==================== 0x14001f34c: VmbusTlAssociateConnectionToPartition ====================
__int64 __fastcall VmbusTlAssociateConnectionToPartition(__int64 a1, GUID *a2, GUID *a3, __int64 a4)
{
  GUID v6; // xmm0
  __int64 v7; // rax
  struct _FAST_MUTEX *v8; // rcx
  __int64 v9; // rdi
  int v10; // r14d
  int v11; // eax
  volatile signed __int64 *v12; // rbx
  PVOID v13; // rcx
  __int64 v14; // rax
  void (__fastcall *v15)(__int64); // rax
  __int64 v16; // rdx
  PNPAGED_LOOKASIDE_LIST *v17; // rbx
  void (__fastcall *v18)(PVOID); // rax
  PVOID Entry; // [rsp+30h] [rbp-28h] BYREF
  __m128i v21; // [rsp+38h] [rbp-20h] BYREF

  Entry = nullptr;
  if ( a3->Data1 == 0xA42E7CDA
    && a3->Data2 == 0xD03Fu
    && a3->Data3 == 0x480Cu
    && *(_QWORD *)a3->Data4 == 0x78B8AB20DEA4C29CLL
    || a2->Data1 == 0xA42E7CDA
    && a2->Data2 == 0xD03Fu
    && a2->Data3 == 0x480Cu
    && *(_QWORD *)a2->Data4 == 0x78B8AB20DEA4C29CLL )
  {
    v6 = HV_GUID_PARENT;
  }
  else if ( a3->Data1 == 0x90DB8B89
         && a3->Data2 == 0xD35u
         && a3->Data3 == 0x4F79u
         && *(_QWORD *)a3->Data4 == 0xCDB7C80AEA49E98CuLL )
  {
    v6 = *a2;
  }
  else
  {
    v6 = *a3;
  }
  v21 = (__m128i)v6;
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  v7 = VmbusTlFindAndReferencePartition(a1, &v21);
  v8 = (struct _FAST_MUTEX *)(a1 + 16);
  v9 = v7;
  ExReleaseFastMutexUnsafe(v8);
  KeLeaveCriticalRegion();
  if ( v9 == 0 )
  {
    v10 = -1073741808;
    if ( dword_140014058 != 0 )
      HvsocketTraceEndpointGuidError(
        (const int *)"VmbusTlAssociateConnectionToPartition",
        1572,
        -1073741808,
        a4,
        (__int64)&v21);
    return (unsigned int)v10;
  }
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v9 + 16));
  if ( *(_BYTE *)(v9 + 457) != 0 || *(_BYTE *)(v9 + 456) != 0 && *(_BYTE *)(a4 + 185) == 0 )
  {
    v10 = -1073741252;
    if ( dword_140014058 != 0 )
      HvsocketTraceEndpointGuidError(
        (const int *)"VmbusTlAssociateConnectionToPartition",
        1614,
        -1073741252,
        a4,
        (__int64)&v21);
    goto LABEL_29;
  }
  Entry = (PVOID)VmbusTlFindAndReferenceService(v9, a4 + 156);
  if ( Entry != nullptr )
    goto LABEL_24;
  v11 = VmbusTlCreateTransientService(v9, a4 + 156, &Entry);
  v10 = v11;
  if ( v11 >= 0 )
  {
    v12 = (volatile signed __int64 *)Entry;
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"VmbusTlAssociateConnectionToPartition",
        1628,
        (__int64)Entry,
        *((_QWORD *)Entry + 1),
        (const int *)"Reference object");
    if ( _InterlockedIncrement64(v12 + 1) <= 1 )
      __fastfail(0xEu);
LABEL_24:
    v13 = Entry;
    *(_QWORD *)(a4 + 816) = v9;
    *(_DWORD *)(a4 + 848) = *(_DWORD *)(v9 + 112);
    VmbusTlAssociateConnectionToService((__int64)v13, a4);
    v10 = 0;
    ++*(_DWORD *)(*(_QWORD *)(a4 + 816) + 472LL);
    if ( *(_BYTE *)(a4 + 185) != 0 )
      ++*(_DWORD *)(*(_QWORD *)(a4 + 816) + 476LL);
    *(_BYTE *)(a4 + 172) = 1;
    goto LABEL_29;
  }
  if ( dword_140014058 != 0 )
    HvsocketTraceEndpointGuidError((const int *)"VmbusTlAssociateConnectionToPartition", 1624, v11, a4, a4 + 156);
LABEL_29:
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v9 + 16));
  KeLeaveCriticalRegion();
  if ( v10 < 0 )
  {
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"VmbusTlAssociateConnectionToPartition",
        1663,
        v9,
        *(_QWORD *)(v9 + 8),
        (const int *)&Timeout);
    v14 = _InterlockedDecrement64((volatile signed __int64 *)(v9 + 8));
    if ( v14 <= 0 )
    {
      if ( v14 != 0 )
        __fastfail(0xEu);
      v15 = *(void (__fastcall **)(__int64))(v9 + 80);
      if ( v15 != nullptr )
        v15(v9);
      if ( *(_DWORD *)(v9 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v9, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v9 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v9 + 96), (PVOID)v9);
      }
    }
  }
  if ( Entry != nullptr )
  {
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"VmbusTlAssociateConnectionToPartition",
        1669,
        (__int64)Entry,
        *((_QWORD *)Entry + 1),
        (const int *)&Timeout);
    v16 = _InterlockedDecrement64((volatile signed __int64 *)Entry + 1);
    if ( v16 <= 0 )
    {
      if ( v16 != 0 )
        __fastfail(0xEu);
      v17 = (PNPAGED_LOOKASIDE_LIST *)Entry;
      v18 = *((void (__fastcall **)(PVOID))Entry + 10);
      if ( v18 != nullptr )
        v18(Entry);
      if ( *((_DWORD *)v17 + 22) == 1 )
      {
        ExFreePoolWithTag(v17, 0x69706E56u);
      }
      else if ( *((_DWORD *)v17 + 22) == 2 )
      {
        ExFreeToNPagedLookasideList(v17[12], v17);
      }
    }
  }
  return (unsigned int)v10;
}

// ==================== 0x14001f720: VmbusTlAssociateListenerToPartition ====================
__int64 __fastcall VmbusTlAssociateListenerToPartition(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rsi
  __int64 v6; // rcx
  __m128i *v7; // rbx
  __m128i v8; // xmm0
  int VmAddressInfo; // eax
  int PartitionListenerEndpoint; // eax
  const union _LARGE_INTEGER *v11; // rdx
  volatile signed __int64 *v12; // rbx
  signed __int64 v13; // rax
  bool v14; // cc
  signed __int64 v15; // rax
  PNPAGED_LOOKASIDE_LIST *v16; // rbx
  void (__fastcall *v17)(PVOID, const union _LARGE_INTEGER *); // rax
  int v18; // ebx
  struct _KPROCESS *v19; // rcx
  int ProcessId; // eax
  int v21; // edx
  struct _KPROCESS *v22; // rcx
  unsigned int v23; // eax
  int v24; // r8d
  int v25; // r9d
  struct _KPROCESS *v26; // rcx
  int v27; // eax
  volatile signed __int64 *v28; // rbx
  __int64 v29; // rax
  __int128 v30; // xmm0
  PVOID v31; // rcx
  signed __int64 v32; // rax
  signed __int64 v33; // rax
  void (__fastcall *v34)(__int64); // rax
  signed __int64 v35; // rdx
  signed __int64 v36; // rdx
  PNPAGED_LOOKASIDE_LIST *v37; // rdi
  void (__fastcall *v38)(PVOID); // rax
  PVOID P; // [rsp+30h] [rbp-99h] BYREF
  PVOID Entry; // [rsp+38h] [rbp-91h] BYREF
  __int64 v42; // [rsp+40h] [rbp-89h] BYREF
  _OWORD v43[3]; // [rsp+48h] [rbp-81h] BYREF
  int v44; // [rsp+78h] [rbp-51h]
  __m128i v45; // [rsp+80h] [rbp-49h] BYREF
  __int64 v46[10]; // [rsp+90h] [rbp-39h] BYREF

  v2 = *(_QWORD *)(a1 + 112);
  Entry = nullptr;
  memset(v43, 0, sizeof(v43));
  v44 = 0;
  P = nullptr;
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 16));
  v5 = HvSocketFindAndReferenceAnyPartition(*(_QWORD *)(a1 + 112), a1 + 376);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 112) + 16LL));
  KeLeaveCriticalRegion();
  v6 = *(_QWORD *)(a1 + 112);
  v7 = (__m128i *)(a1 + 140);
  v45 = (__m128i)HV_GUID_ZERO;
  if ( (int)HvSocketLookupSystemId(v6, (void *)(a1 + 140), (__int64)v43) >= 0 )
  {
    v8 = *v7;
LABEL_10:
    v45 = v8;
    goto LABEL_11;
  }
  if ( v5 != 0 )
  {
    if ( VmbusTlIsContainerPartition(v5) != 0 )
    {
      VmAddressInfo = HvSocketSearchAddressInfoBySiloId(*(_QWORD *)(a1 + 112), (_QWORD *)(a1 + 376), (__int64)v43);
    }
    else
    {
      if ( *(_BYTE *)(v5 + 312) == 0 )
        goto LABEL_11;
      VmAddressInfo = HvSocketGetVmAddressInfo(*(_QWORD *)(a1 + 112), (_QWORD *)(a1 + 376), (__int64)v43);
    }
    if ( VmAddressInfo >= 0 )
    {
      v8 = (__m128i)v43[0];
      goto LABEL_10;
    }
  }
LABEL_11:
  PartitionListenerEndpoint = VmbusTlGetPartitionListenerEndpoint(
                                a2,
                                v5,
                                (int)a1 + 376,
                                (unsigned int)&v45,
                                a1 + 156,
                                (__int64)&Entry);
  v11 = &Timeout;
  if ( PartitionListenerEndpoint >= 0 )
  {
    v12 = (volatile signed __int64 *)Entry;
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"VmbusTlAssociateListenerToPartition",
        1335,
        (__int64)Entry,
        *((_QWORD *)Entry + 1),
        (const int *)&Timeout);
    v13 = _InterlockedExchangeAdd64(v12 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    v14 = v13 <= 1;
    v15 = v13 - 1;
    if ( v14 )
    {
      if ( v15 != 0 )
        __fastfail(0xEu);
      v16 = (PNPAGED_LOOKASIDE_LIST *)Entry;
      v17 = *((void (__fastcall **)(PVOID, const union _LARGE_INTEGER *))Entry + 10);
      if ( v17 != nullptr )
        v17(Entry, v11);
      if ( *((_DWORD *)v16 + 22) == 1 )
      {
        ExFreePoolWithTag(v16, 0x69706E56u);
      }
      else if ( *((_DWORD *)v16 + 22) == 2 )
      {
        ExFreeToNPagedLookasideList(v16[12], v16);
      }
    }
    v18 = -1073741302;
    if ( dword_140014058 != 0 )
      HvsocketTraceServiceError(
        (const int *)"VmbusTlAssociateListenerToPartition",
        1337,
        -1073741302,
        a1 + 156,
        a2 + 296);
LABEL_79:
    if ( v5 == 0 )
    {
LABEL_91:
      if ( P != nullptr )
      {
        if ( (unsigned int)dword_140014058 > 4 )
          HvsocketTraceReferenceCount(
            (const int *)"VmbusTlAssociateListenerToPartition",
            1485,
            (__int64)P,
            *((_QWORD *)P + 1),
            (const int *)&Timeout);
        v35 = _InterlockedExchangeAdd64((volatile signed __int64 *)P + 1, 0xFFFFFFFFFFFFFFFFuLL);
        v14 = v35 <= 1;
        v36 = v35 - 1;
        if ( v14 )
        {
          if ( v36 != 0 )
            __fastfail(0xEu);
          v37 = (PNPAGED_LOOKASIDE_LIST *)P;
          v38 = *((void (__fastcall **)(PVOID))P + 10);
          if ( v38 != nullptr )
            v38(P);
          if ( *((_DWORD *)v37 + 22) == 1 )
          {
            ExFreePoolWithTag(v37, 0x69706E56u);
          }
          else if ( *((_DWORD *)v37 + 22) == 2 )
          {
            ExFreeToNPagedLookasideList(v37[12], v37);
          }
        }
      }
      return (unsigned int)v18;
    }
LABEL_80:
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"VmbusTlAssociateListenerToPartition",
        1480,
        v5,
        *(_QWORD *)(v5 + 8),
        (const int *)&Timeout);
    v32 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v14 = v32 <= 1;
    v33 = v32 - 1;
    if ( v14 )
    {
      if ( v33 != 0 )
        __fastfail(0xEu);
      v34 = *(void (__fastcall **)(__int64))(v5 + 80);
      if ( v34 != nullptr )
        v34(v5);
      if ( *(_DWORD *)(v5 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v5, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v5 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v5 + 96), (PVOID)v5);
      }
    }
    goto LABEL_91;
  }
  if ( v7->m128i_i64[0] == 0 && *(_QWORD *)(a1 + 148) == 0
    || v7->m128i_i64[0] == 0x4F790D3590DB8B89LL && *(_QWORD *)(a1 + 148) == 0xCDB7C80AEA49E98CuLL )
  {
    v18 = VmbusTlAuthenticateWildcardListen(*(_QWORD *)(a1 + 112), a1 + 156, *(struct _KPROCESS **)(a1 + 272));
    if ( v18 < 0 )
    {
      if ( dword_140014058 == 0 )
        goto LABEL_79;
      v19 = *(struct _KPROCESS **)(a1 + 272);
      if ( v19 != nullptr )
        ProcessId = (unsigned int)PsGetProcessId(v19);
      else
        ProcessId = 0;
      v21 = 1354;
      goto LABEL_35;
    }
    if ( (unsigned int)dword_140014058 > 5 )
    {
      v22 = *(struct _KPROCESS **)(a1 + 272);
      v46[4] = (__int64)"A Hyper-V wildcard bind socket is listening for any connections to a service.";
      v46[5] = 78;
      v23 = (unsigned int)PsGetProcessId(v22);
      v46[7] = 8;
      v46[6] = (__int64)&v42;
      v42 = v23;
      v46[8] = a1 + 156;
      v46[9] = 16;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_140014058, (int)&dword_140012185, v24, v25, 5u, (__int64)v46);
    }
    goto LABEL_38;
  }
  if ( v7->m128i_i64[0] == 0x4A10DD56E0E16197LL && *(_QWORD *)(a1 + 148) == 0x38A855A1E75E9591LL )
  {
    v18 = VmbusTlEndpointAccessCheck(
            *(PEPROCESS *)(a1 + 272),
            *(PSECURITY_DESCRIPTOR *)(*(_QWORD *)(a1 + 112) + 1504LL));
    if ( v18 < 0 )
    {
      if ( dword_140014058 == 0 )
        goto LABEL_79;
      v26 = *(struct _KPROCESS **)(a1 + 272);
      if ( v26 != nullptr )
        ProcessId = (unsigned int)PsGetProcessId(v26);
      else
        ProcessId = 0;
      v21 = 1378;
LABEL_35:
      HvsocketTraceGuidULongError((const int *)"VmbusTlAssociateListenerToPartition", v21, v18, a1 + 156, ProcessId);
      goto LABEL_79;
    }
LABEL_38:
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 16));
    if ( *(_BYTE *)(a2 + 457) != 0 || *(_BYTE *)(a2 + 456) != 0 && *(_BYTE *)(a1 + 185) == 0 )
    {
      v18 = -1073741252;
      if ( dword_140014058 != 0 )
        HvsocketTraceEndpointGuidError(
          (const int *)"VmbusTlAssociateListenerToPartition",
          1416,
          -1073741252,
          a1,
          a2 + 296);
      goto LABEL_78;
    }
    P = (PVOID)VmbusTlFindAndReferenceService(a2, a1 + 156);
    if ( P == nullptr )
    {
      v18 = VmbusTlCreateTransientService(a2, a1 + 156, &P);
      if ( v18 < 0 )
      {
        if ( dword_140014058 != 0 )
          HvsocketTraceServiceError((const int *)"VmbusTlAssociateListenerToPartition", 1429, v18, a1 + 156, a2 + 296);
LABEL_78:
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 16));
        KeLeaveCriticalRegion();
        goto LABEL_79;
      }
      v28 = (volatile signed __int64 *)P;
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount(
          (const int *)"VmbusTlAssociateListenerToPartition",
          1433,
          (__int64)P,
          *((_QWORD *)P + 1),
          (const int *)"Reference object");
      if ( _InterlockedIncrement64(v28 + 1) <= 1 )
        __fastfail(0xEu);
    }
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
    v29 = *(_QWORD *)(a1 + 360);
    if ( v29 != 0 )
    {
      v18 = -1073741436;
      if ( dword_140014058 != 0 )
        HvsocketTraceEndpointGuidError(
          (const int *)"VmbusTlAssociateListenerToPartition",
          1443,
          -1073741436,
          a1,
          v29 + 112);
    }
    else
    {
      if ( *(_QWORD *)(a1 + 392) != 0 || *(_QWORD *)(a1 + 400) != 0 )
        v30 = *(_OWORD *)(a1 + 392);
      else
        v30 = *(_OWORD *)(a1 + 376);
      v31 = P;
      *(__int128 *)(a1 + 408) = v30;
      v18 = VmbusTlAssociateListenerToService((__int64)v31, a1);
      if ( v18 < 0 )
      {
        if ( dword_140014058 != 0 )
          HvsocketTraceServiceError((const int *)"VmbusTlAssociateListenerToPartition", 1469, v18, a1 + 156, a1 + 376);
      }
      else
      {
        *(_QWORD *)(a1 + 368) = a2;
        if ( (unsigned int)dword_140014058 > 4 )
          HvsocketTraceReferenceCount(
            (const int *)"VmbusTlAssociateListenerToPartition",
            1465,
            a2,
            *(_QWORD *)(a2 + 8),
            (const int *)"Reference object");
        if ( _InterlockedIncrement64((volatile signed __int64 *)(a2 + 8)) <= 1 )
          __fastfail(0xEu);
      }
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
    KeLeaveCriticalRegion();
    goto LABEL_78;
  }
  if ( v5 != 0 )
  {
    v27 = VmbusTlAuthenticateListenSockAddress(v5, a1 + 136, *(struct _KPROCESS **)(a1 + 272));
    v18 = v27;
    if ( v27 < 0 )
    {
      if ( dword_140014058 != 0 )
        HvsocketTraceServiceError((const int *)"VmbusTlAssociateListenerToPartition", 1394, v27, a1 + 156, a1 + 376);
      goto LABEL_80;
    }
    goto LABEL_38;
  }
  v18 = -1073741275;
  if ( dword_140014058 != 0 )
    HvsocketTraceServiceError((const int *)"VmbusTlAssociateListenerToPartition", 1401, -1073741275, a1 + 156, a1 + 376);
  return (unsigned int)v18;
}

// ==================== 0x14001ff2c: VmbusTlCleanupPartition ====================
void __fastcall VmbusTlCleanupPartition(char *P, __int64 a2, __int64 a3, int a4)
{
  struct _FAST_MUTEX *v5; // rbx
  struct _FAST_MUTEX *v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rbx
  _QWORD *v9; // rax
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  __int64 v12; // rax
  void (__fastcall *v13)(__int64); // rax
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // rax
  void (__fastcall *v18)(__int64); // rax
  __int64 v19; // rax
  void (__fastcall *v20)(char *); // rax
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_140014058 != 0 )
    HvsocketTraceMessage((const int *)"Cleaning up partition.", (__int64)(P + 296), a3, a4);
  if ( (unsigned int)Feature_2850687290__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    KeEnterCriticalRegion();
    v5 = (struct _FAST_MUTEX *)(P + 208);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(P + 208));
  }
  else
  {
    v5 = (struct _FAST_MUTEX *)(P + 208);
  }
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(P + 16));
  v6 = (struct _FAST_MUTEX *)(P + 16);
  if ( P[457] != 0 )
  {
    ExReleaseFastMutexUnsafe(v6);
    KeLeaveCriticalRegion();
    if ( (unsigned int)Feature_2850687290__private_IsEnabledDeviceUsageNoInline() != 0 )
    {
      ExReleaseFastMutexUnsafe(v5);
      KeLeaveCriticalRegion();
    }
  }
  else
  {
    P[457] = 1;
    ExReleaseFastMutexUnsafe(v6);
    KeLeaveCriticalRegion();
    v7 = *((_QWORD *)P + 33);
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v7 + 16));
    v8 = VmbusTlFindAndReferencePartition(*((_QWORD *)P + 33), P + 296);
    v9 = P + 280;
    v10 = *((_QWORD *)P + 35);
    if ( *(char **)(v10 + 8) != P + 280 || (_QWORD *)*(v11 = *((_QWORD **)P + 36)) != v9 )
      __fastfail(3u);
    *v11 = v10;
    *(_QWORD *)(v10 + 8) = v11;
    *((_QWORD *)P + 36) = P + 280;
    *v9 = v9;
    if ( v8 != 0 )
    {
      --*(_DWORD *)(*((_QWORD *)P + 33) + 160LL);
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount(
          (const int *)"VmbusTlCleanupPartition",
          638,
          v8,
          *(_QWORD *)(v8 + 8),
          (const int *)&Timeout);
      v12 = _InterlockedDecrement64((volatile signed __int64 *)(v8 + 8));
      if ( v12 <= 0 )
      {
        if ( v12 != 0 )
          __fastfail(0xEu);
        v13 = *(void (__fastcall **)(__int64))(v8 + 80);
        if ( v13 != nullptr )
          v13(v8);
        if ( *(_DWORD *)(v8 + 88) == 1 )
        {
          ExFreePoolWithTag((PVOID)v8, 0x69706E56u);
        }
        else if ( *(_DWORD *)(v8 + 88) == 2 )
        {
          ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v8 + 96), (PVOID)v8);
        }
      }
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*((_QWORD *)P + 33) + 16LL));
    KeLeaveCriticalRegion();
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(P + 16));
    if ( P[536] != 0 )
    {
      NetioShutdownWorkQueue(P + 488);
      P[536] = 0;
    }
    P[456] = 1;
    memset(&Event, 0, sizeof(Event));
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v14 = *((_DWORD *)P + 118);
    LOBYTE(v15) = 1;
    *((_QWORD *)P + 58) = &Event;
    VmbusTlDisconnectPartitionEndpoints((__int64)P, v15);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(P + 16));
    KeLeaveCriticalRegion();
    if ( v14 != 0 )
      KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(P + 16));
    *((_QWORD *)P + 58) = 0;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(P + 16));
    KeLeaveCriticalRegion();
    if ( (unsigned int)Feature_2850687290__private_IsEnabledDeviceUsageNoInline() != 0 )
    {
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(P + 208));
      KeLeaveCriticalRegion();
    }
    v16 = *((_QWORD *)P + 33);
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"VmbusTlCleanupPartition",
        679,
        *((_QWORD *)P + 33),
        *(_QWORD *)(v16 + 8),
        (const int *)&Timeout);
    v17 = _InterlockedDecrement64((volatile signed __int64 *)(v16 + 8));
    if ( v17 <= 0 )
    {
      if ( v17 != 0 )
        __fastfail(0xEu);
      v18 = *(void (__fastcall **)(__int64))(v16 + 80);
      if ( v18 != nullptr )
        v18(v16);
      if ( *(_DWORD *)(v16 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v16, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v16 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v16 + 96), (PVOID)v16);
      }
    }
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"VmbusTlCleanupPartition",
        684,
        (__int64)P,
        *((_QWORD *)P + 1),
        (const int *)&Timeout);
    v19 = _InterlockedDecrement64((volatile signed __int64 *)P + 1);
    if ( v19 <= 0 )
    {
      if ( v19 != 0 )
        __fastfail(0xEu);
      v20 = *((void (__fastcall **)(char *))P + 10);
      if ( v20 != nullptr )
        v20(P);
      if ( *((_DWORD *)P + 22) == 1 )
      {
        ExFreePoolWithTag(P, 0x69706E56u);
      }
      else if ( *((_DWORD *)P + 22) == 2 )
      {
        ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)P + 12), P);
      }
    }
  }
}

// ==================== 0x1400203d8: VmbusTlDissociateConnectionFromPartition ====================
void __fastcall VmbusTlDissociateConnectionFromPartition(__int64 a1)
{
  bool v1; // zf
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // rax
  void (__fastcall *v7)(__int64); // rax
  __int64 v8; // rax
  int v9; // edx
  __int64 v10; // rdi
  __int64 v11; // rax
  void (__fastcall *v12)(__int64); // rax

  v1 = *(_QWORD *)(a1 + 952) == 0;
  *(_BYTE *)(a1 + 172) = 0;
  if ( !v1 )
    VmbusTlDissociateEndpointFromService((char *)a1);
  v3 = *(_QWORD *)(a1 + 816);
  if ( v3 != 0 )
  {
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v3 + 16));
    v5 = VmbusTlFindAndReferenceObjectInTable(
           *(_QWORD *)(a1 + 816),
           (struct _RTL_AVL_TABLE *)(*(_QWORD *)(a1 + 816) + 320LL),
           (void *)(a1 + 464),
           1);
    if ( v5 == a1 )
      VmbusTlDeleteObjectFromTable(v4, (struct _RTL_AVL_TABLE *)(*(_QWORD *)(a1 + 816) + 320LL), (void *)(a1 + 464), a1);
    if ( v5 != 0 )
    {
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount(
          (const int *)"VmbusTlDissociateConnectionFromPartition",
          2020,
          v5,
          *(_QWORD *)(v5 + 8),
          (const int *)&Timeout);
      v6 = _InterlockedDecrement64((volatile signed __int64 *)(v5 + 8));
      if ( v6 <= 0 )
      {
        if ( v6 != 0 )
          __fastfail(0xEu);
        v7 = *(void (__fastcall **)(__int64))(v5 + 80);
        if ( v7 != nullptr )
          v7(v5);
        if ( *(_DWORD *)(v5 + 88) == 1 )
        {
          ExFreePoolWithTag((PVOID)v5, 0x69706E56u);
        }
        else if ( *(_DWORD *)(v5 + 88) == 2 )
        {
          ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v5 + 96), (PVOID)v5);
        }
      }
    }
    --*(_DWORD *)(*(_QWORD *)(a1 + 816) + 472LL);
    if ( *(_BYTE *)(a1 + 185) != 0 )
      --*(_DWORD *)(*(_QWORD *)(a1 + 816) + 476LL);
    v8 = *(_QWORD *)(a1 + 816);
    if ( *(_QWORD *)(v8 + 464) != 0 )
    {
      v9 = *(_DWORD *)(v8 + 472);
      if ( *(_BYTE *)(v8 + 456) == 0 || *(_BYTE *)(v8 + 457) != 0 )
      {
        if ( v9 == 0 )
LABEL_26:
          KeSetEvent(*(PRKEVENT *)(v8 + 464), 0, 0);
      }
      else if ( v9 == *(_DWORD *)(v8 + 476) )
      {
        goto LABEL_26;
      }
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 816) + 16LL));
    KeLeaveCriticalRegion();
    v10 = *(_QWORD *)(a1 + 816);
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"VmbusTlDissociateConnectionFromPartition",
        2054,
        *(_QWORD *)(a1 + 816),
        *(_QWORD *)(v10 + 8),
        (const int *)&Timeout);
    v11 = _InterlockedDecrement64((volatile signed __int64 *)(v10 + 8));
    if ( v11 <= 0 )
    {
      if ( v11 != 0 )
        __fastfail(0xEu);
      v12 = *(void (__fastcall **)(__int64))(v10 + 80);
      if ( v12 != nullptr )
        v12(v10);
      if ( *(_DWORD *)(v10 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v10, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v10 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v10 + 96), (PVOID)v10);
      }
    }
    *(_QWORD *)(a1 + 816) = 0;
  }
}

// ==================== 0x140020660: VmbusTlDissociateListenerFromPartition ====================
void __fastcall VmbusTlDissociateListenerFromPartition(__int64 a1)
{
  __int64 v2; // rbx
  signed __int64 v3; // rax
  bool v4; // cc
  signed __int64 v5; // rax
  void (__fastcall *v6)(__int64); // rax

  *(_BYTE *)(a1 + 172) = 0;
  VmbusTlDissociateEndpointFromService((char *)a1);
  v2 = *(_QWORD *)(a1 + 368);
  if ( v2 != 0 )
  {
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"VmbusTlDissociateListenerFromPartition",
        1508,
        *(_QWORD *)(a1 + 368),
        *(_QWORD *)(v2 + 8),
        (const int *)&Timeout);
    v3 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v2 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v4 = v3 <= 1;
    v5 = v3 - 1;
    if ( v4 )
    {
      if ( v5 != 0 )
        __fastfail(0xEu);
      v6 = *(void (__fastcall **)(__int64))(v2 + 80);
      if ( v6 != nullptr )
        v6(v2);
      if ( *(_DWORD *)(v2 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v2, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v2 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v2 + 96), (PVOID)v2);
      }
    }
    *(_QWORD *)(a1 + 368) = 0;
  }
}

// ==================== 0x140020738: VmbusTlFindAndReferencePartition ====================
_QWORD *__fastcall VmbusTlFindAndReferencePartition(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r8
  _QWORD *i; // rcx
  _QWORD *v4; // rbx

  v2 = (_QWORD *)(a1 + 128);
  for ( i = *(_QWORD **)(a1 + 128); ; i = (_QWORD *)*i )
  {
    if ( i == v2 )
      return nullptr;
    v4 = i - 35;
    if ( i[2] == *a2 && v4[38] == a2[1] )
      break;
  }
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (const int *)"VmbusTlFindAndReferencePartition",
      2397,
      (__int64)(i - 35),
      v4[1],
      (const int *)"Reference object");
  if ( _InterlockedIncrement64(v4 + 1) <= 1 )
    __fastfail(0xEu);
  return v4;
}

// ==================== 0x1400207d0: VmbusTlGetPartitionListenerEndpoint ====================
__int64 __fastcall VmbusTlGetPartitionListenerEndpoint(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 a5,
        __int64 *a6)
{
  int v9; // ebx
  __int64 v10; // rax
  struct _FAST_MUTEX *v11; // rcx
  __int64 v12; // rdi
  unsigned int v13; // eax
  __int64 v14; // rax
  void (__fastcall *v15)(__int64); // rax
  char v16; // bl
  __int64 v17; // rax
  void (__fastcall *v18)(__int64); // rax
  __int64 v19; // rdi
  __int64 v20; // rax
  void (__fastcall *v21)(__int64); // rax
  __int64 v22; // rdi
  __int64 v23; // rax
  void (__fastcall *v24)(__int64); // rax
  __int64 v25; // rdi
  __int64 v26; // rax
  void (__fastcall *v27)(__int64); // rax
  __int64 v28; // rdi
  __int64 v29; // rax
  void (__fastcall *v30)(__int64); // rax

  if ( *(_QWORD *)(a1 + 296) == 0x4F790D3590DB8B89LL
    && *(_QWORD *)(a1 + 304) == 0xCDB7C80AEA49E98CuLL
    && (*a3 != 0x4F790D3590DB8B89LL || a3[1] != 0xCDB7C80AEA49E98CuLL)
    && (*a3 != 0x480CD03FA42E7CDALL || a3[1] != 0x78B8AB20DEA4C29CLL)
    && (*a3 != 0 || a3[1] != 0) )
  {
    if ( a2 == 0 )
    {
      v9 = -1073741275;
      if ( dword_140014058 != 0 )
        HvsocketTraceServiceError((const int *)"VmbusTlGetPartitionListenerEndpoint", 860, -1073741275, a5, (__int64)a3);
      return (unsigned int)v9;
    }
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 16));
    v10 = VmbusTlFindAndReferenceService(a2, a5);
    v11 = (struct _FAST_MUTEX *)(a2 + 16);
    v12 = v10;
    ExReleaseFastMutexUnsafe(v11);
    KeLeaveCriticalRegion();
    if ( v12 == 0 )
      goto LABEL_116;
    if ( *(_BYTE *)(v12 + 128) == 0 )
    {
      v13 = dword_140014058;
      v9 = -1073741790;
      if ( dword_140014058 != 0 )
      {
        HvsocketTraceServiceError((const int *)"VmbusTlGetPartitionListenerEndpoint", 883, -1073741790, a5, (__int64)a3);
        v13 = dword_140014058;
      }
      if ( v13 > 4 )
        HvsocketTraceReferenceCount(
          (const int *)"VmbusTlGetPartitionListenerEndpoint",
          884,
          v12,
          *(_QWORD *)(v12 + 8),
          (const int *)&Timeout);
      v14 = _InterlockedDecrement64((volatile signed __int64 *)(v12 + 8));
      if ( v14 <= 0 )
      {
        if ( v14 != 0 )
          __fastfail(0xEu);
        v15 = *(void (__fastcall **)(__int64))(v12 + 80);
        if ( v15 != nullptr )
          v15(v12);
        if ( *(_DWORD *)(v12 + 88) == 1 )
        {
          ExFreePoolWithTag((PVOID)v12, 0x69706E56u);
        }
        else if ( *(_DWORD *)(v12 + 88) == 2 )
        {
          ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v12 + 96), (PVOID)v12);
        }
      }
LABEL_117:
      if ( dword_140014058 != 0 )
        HvsocketTraceServiceError((const int *)"VmbusTlGetPartitionListenerEndpoint", 967, v9, a5, a1 + 296);
      return (unsigned int)v9;
    }
    v16 = *(_BYTE *)(v12 + 152);
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"VmbusTlGetPartitionListenerEndpoint",
        889,
        v12,
        *(_QWORD *)(v12 + 8),
        (const int *)&Timeout);
    v17 = _InterlockedDecrement64((volatile signed __int64 *)(v12 + 8));
    if ( v17 <= 0 )
    {
      if ( v17 != 0 )
        __fastfail(0xEu);
      v18 = *(void (__fastcall **)(__int64))(v12 + 80);
      if ( v18 != nullptr )
        v18(v12);
      if ( *(_DWORD *)(v12 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v12, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v12 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v12 + 96), (PVOID)v12);
      }
    }
    if ( v16 == 0 )
      goto LABEL_116;
  }
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  v19 = VmbusTlFindAndReferenceService(a1, a5);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  KeLeaveCriticalRegion();
  if ( v19 == 0 )
    goto LABEL_78;
  v9 = VmbusTlFindAndReferenceServiceListener(v19, (void *)&HV_GUID_ZERO, a6);
  if ( (int)(v9 + 0x80000000) >= 0 && v9 != -1073741275 && dword_140014058 != 0 )
    HvsocketTraceServiceError((const int *)"VmbusTlFindAndReferenceListener", 796, v9, a5, (__int64)&HV_GUID_ZERO);
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (const int *)"VmbusTlFindAndReferenceListener",
      802,
      v19,
      *(_QWORD *)(v19 + 8),
      (const int *)&Timeout);
  v20 = _InterlockedDecrement64((volatile signed __int64 *)(v19 + 8));
  if ( v20 <= 0 )
  {
    if ( v20 != 0 )
      __fastfail(0xEu);
    v21 = *(void (__fastcall **)(__int64))(v19 + 80);
    if ( v21 != nullptr )
      v21(v19);
    if ( *(_DWORD *)(v19 + 88) == 1 )
    {
      ExFreePoolWithTag((PVOID)v19, 0x69706E56u);
    }
    else if ( *(_DWORD *)(v19 + 88) == 2 )
    {
      ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v19 + 96), (PVOID)v19);
    }
  }
  if ( v9 < 0 )
  {
LABEL_78:
    if ( *(_QWORD *)(a1 + 296) != 0x4F790D3590DB8B89LL
      || *(_QWORD *)(a1 + 304) != 0xCDB7C80AEA49E98CuLL
      || *a3 == 0x4F790D3590DB8B89LL && a3[1] == 0xCDB7C80AEA49E98CuLL )
    {
      goto LABEL_116;
    }
    if ( *a3 == 0x480CD03FA42E7CDALL && a3[1] == 0x78B8AB20DEA4C29CLL )
      goto LABEL_116;
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
    v22 = VmbusTlFindAndReferenceService(a1, a5);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
    KeLeaveCriticalRegion();
    if ( v22 == 0 )
      goto LABEL_116;
    v9 = VmbusTlFindAndReferenceServiceListener(v22, (void *)&HV_GUID_CHILDREN, a6);
    if ( (int)(v9 + 0x80000000) >= 0 && v9 != -1073741275 && dword_140014058 != 0 )
      HvsocketTraceServiceError((const int *)"VmbusTlFindAndReferenceListener", 796, v9, a5, (__int64)&HV_GUID_CHILDREN);
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"VmbusTlFindAndReferenceListener",
        802,
        v22,
        *(_QWORD *)(v22 + 8),
        (const int *)&Timeout);
    v23 = _InterlockedDecrement64((volatile signed __int64 *)(v22 + 8));
    if ( v23 <= 0 )
    {
      if ( v23 != 0 )
        __fastfail(0xEu);
      v24 = *(void (__fastcall **)(__int64))(v22 + 80);
      if ( v24 != nullptr )
        v24(v22);
      if ( *(_DWORD *)(v22 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v22, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v22 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v22 + 96), (PVOID)v22);
      }
    }
    if ( v9 < 0 )
    {
LABEL_116:
      if ( *a4 == 0 && a4[1] == 0 )
        goto LABEL_122;
      KeEnterCriticalRegion();
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
      v25 = VmbusTlFindAndReferenceService(a1, a5);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
      KeLeaveCriticalRegion();
      if ( v25 == 0 )
        goto LABEL_122;
      v9 = VmbusTlFindAndReferenceServiceListener(v25, a4, a6);
      if ( (int)(v9 + 0x80000000) >= 0 && v9 != -1073741275 && dword_140014058 != 0 )
        HvsocketTraceServiceError((const int *)"VmbusTlFindAndReferenceListener", 796, v9, a5, (__int64)a4);
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount(
          (const int *)"VmbusTlFindAndReferenceListener",
          802,
          v25,
          *(_QWORD *)(v25 + 8),
          (const int *)&Timeout);
      v26 = _InterlockedDecrement64((volatile signed __int64 *)(v25 + 8));
      if ( v26 <= 0 )
      {
        if ( v26 != 0 )
          __fastfail(0xEu);
        v27 = *(void (__fastcall **)(__int64))(v25 + 80);
        if ( v27 != nullptr )
          v27(v25);
        if ( *(_DWORD *)(v25 + 88) == 1 )
        {
          ExFreePoolWithTag((PVOID)v25, 0x69706E56u);
        }
        else if ( *(_DWORD *)(v25 + 88) == 2 )
        {
          ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v25 + 96), (PVOID)v25);
        }
      }
      if ( v9 < 0 )
      {
LABEL_122:
        KeEnterCriticalRegion();
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
        v28 = VmbusTlFindAndReferenceService(a1, a5);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
        KeLeaveCriticalRegion();
        if ( v28 == 0 )
          return (unsigned int)-1073741275;
        v9 = VmbusTlFindAndReferenceServiceListener(v28, a3, a6);
        if ( (int)(v9 + 0x80000000) >= 0 && v9 != -1073741275 && dword_140014058 != 0 )
          HvsocketTraceServiceError((const int *)"VmbusTlFindAndReferenceListener", 796, v9, a5, (__int64)a3);
        if ( (unsigned int)dword_140014058 > 4 )
          HvsocketTraceReferenceCount(
            (const int *)"VmbusTlFindAndReferenceListener",
            802,
            v28,
            *(_QWORD *)(v28 + 8),
            (const int *)&Timeout);
        v29 = _InterlockedDecrement64((volatile signed __int64 *)(v28 + 8));
        if ( v29 <= 0 )
        {
          if ( v29 != 0 )
            __fastfail(0xEu);
          v30 = *(void (__fastcall **)(__int64))(v28 + 80);
          if ( v30 != nullptr )
            v30(v28);
          if ( *(_DWORD *)(v28 + 88) == 1 )
          {
            ExFreePoolWithTag((PVOID)v28, 0x69706E56u);
          }
          else if ( *(_DWORD *)(v28 + 88) == 2 )
          {
            ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v28 + 96), (PVOID)v28);
          }
        }
        if ( v9 < 0 && v9 != -1073741275 )
          goto LABEL_117;
      }
    }
  }
  return (unsigned int)v9;
}

// ==================== 0x140021040: VmbusTlPartitionDestructor ====================
void __fastcall VmbusTlPartitionDestructor(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = *(void **)(a1 + 440);
  if ( v2 != nullptr )
    ExFreePoolWithTag(v2, 0);
  v3 = *(void **)(a1 + 448);
  if ( v3 != nullptr )
    ExFreePoolWithTag(v3, 0);
}

// ==================== 0x14002108c: VmbusTlPausePartition ====================
__int64 __fastcall VmbusTlPausePartition(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v5; // eax
  char v6; // si
  __int128 v8; // [rsp+30h] [rbp-30h] BYREF
  struct _KEVENT Event; // [rsp+40h] [rbp-20h] BYREF

  v8 = 0;
  if ( dword_140014058 != 0 )
    HvsocketTraceMessage((const int *)"Pausing partition.", a1 + 296, a3, a4);
  if ( (unsigned int)Feature_2850687290__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    *((_QWORD *)&v8 + 1) = &v8;
    *(_QWORD *)&v8 = &v8;
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 208));
  }
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  *(_BYTE *)(a1 + 456) = 1;
  v5 = *(_DWORD *)(a1 + 476);
  memset(&Event, 0, sizeof(Event));
  if ( *(_DWORD *)(a1 + 472) <= v5 )
  {
    v6 = 0;
  }
  else
  {
    v6 = 1;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    *(_QWORD *)(a1 + 464) = &Event;
  }
  if ( (unsigned int)Feature_2850687290__private_IsEnabledDeviceUsageNoInline() != 0 )
    VmbusTlReferencePartitionSuspendEndpoints(a1, (__int64)&v8);
  VmbusTlDisconnectPartitionEndpoints(a1, 0);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  KeLeaveCriticalRegion();
  if ( (unsigned int)Feature_2850687290__private_IsEnabledDeviceUsageNoInline() != 0 )
    VmbusTlApplyPartitionSuspendState(a1, (_QWORD **)&v8, 1);
  if ( v6 != 0 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
    *(_QWORD *)(a1 + 464) = 0;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
    KeLeaveCriticalRegion();
  }
  if ( (unsigned int)Feature_2850687290__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 208));
    KeLeaveCriticalRegion();
  }
  return 0;
}

// ==================== 0x140021264: VmbusTlResolvePartitionId ====================
__int64 __fastcall VmbusTlResolvePartitionId(__int64 a1, __int64 a2, __m128i *a3, char a4, __m128i *a5)
{
  unsigned int v5; // edi
  GUID v8; // xmm0
  __int64 v9; // r9
  int v10; // r8d
  __int64 v11; // r9
  int v12; // edx
  char v13; // r10
  __int64 v14; // rax
  _QWORD v16[6]; // [rsp+20h] [rbp-48h] BYREF
  int v17; // [rsp+50h] [rbp-18h]

  v5 = 0;
  if ( a3->m128i_i64[0] != 0x4A10DD56E0E16197LL || a3->m128i_i64[1] != 0x38A855A1E75E9591LL )
  {
    if ( a3->m128i_i64[0] == 0x4223727636BD0C5CLL && a3->m128i_i64[1] == 0x68C554B6037DBA88LL )
    {
      if ( VmbusTlIsContainerPartition(a2) != 0 )
      {
LABEL_8:
        v8 = HV_GUID_CHILDREN;
        goto LABEL_4;
      }
      v10 = -1073741503;
      v5 = 0xC0000141;
      if ( dword_140014058 == 0 )
        return v5;
      v11 = v9 + 296;
      v12 = 1062;
LABEL_40:
      HvsocketTraceGuidError((const int *)"VmbusTlResolvePartitionId", v12, v10, v11);
      return v5;
    }
    if ( a3->m128i_i64[0] == 0x480CD03FA42E7CDALL && a3->m128i_i64[1] == 0x78B8AB20DEA4C29CLL )
    {
      if ( *(_QWORD *)(a2 + 296) == 0x4F790D3590DB8B89LL && *(_QWORD *)(a2 + 304) == 0xCDB7C80AEA49E98CuLL
        || VmbusTlIsContainerPartition(a2) != 0 && (v13 & 2) != 0 )
      {
        v8 = HV_GUID_PARENT;
        goto LABEL_4;
      }
      goto LABEL_8;
    }
    v14 = a3->m128i_i64[0];
    if ( (a4 & 1) != 0 )
    {
      if ( v14 == 0 && a3->m128i_i64[1] == 0 )
      {
        v8 = HV_GUID_ZERO;
        goto LABEL_4;
      }
      if ( a3->m128i_i64[0] == 0x4F790D3590DB8B89LL && a3->m128i_i64[1] == 0xCDB7C80AEA49E98CuLL )
      {
        v11 = a2 + 296;
        if ( *(_QWORD *)(a2 + 296) == 0x4F790D3590DB8B89LL && *(_QWORD *)(a2 + 304) == 0xCDB7C80AEA49E98CuLL )
          goto LABEL_8;
        v10 = -1073741304;
        v5 = 0xC0000208;
        if ( dword_140014058 == 0 )
          return v5;
        v12 = 1103;
        goto LABEL_40;
      }
    }
    else if ( v14 == 0 && a3->m128i_i64[1] == 0
           || a3->m128i_i64[0] == 0x4F790D3590DB8B89LL && a3->m128i_i64[1] == 0xCDB7C80AEA49E98CuLL )
    {
      v10 = -1073741304;
      v5 = 0xC0000208;
      if ( dword_140014058 == 0 )
        return v5;
      v11 = a2 + 296;
      v12 = 1118;
      goto LABEL_40;
    }
    if ( VmbusTlMapSystemIdToPartitionId(a1, (__int64)a3, a5) != 0 )
      return v5;
    v17 = 0;
    memset(v16, 0, sizeof(v16));
    if ( (int)HvSocketGetVmAddressInfo(a1, a3, (__int64)v16) >= 0
      || (int)HvSocketSearchAddressInfoBySiloId(a1, a3, (__int64)v16) >= 0 )
    {
      *a5 = *a3;
      return v5;
    }
    v10 = -1073741503;
    v5 = 0xC0000141;
    if ( dword_140014058 == 0 )
      return v5;
    v11 = (__int64)a3;
    v12 = 1147;
    goto LABEL_40;
  }
  v8 = *(GUID *)(a2 + 296);
LABEL_4:
  *a5 = (__m128i)v8;
  return v5;
}

// ==================== 0x1400214e0: VmbusTlpSetupPartition ====================
__int64 __fastcall VmbusTlpSetupPartition(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __m128i *a5,
        __int64 a6,
        _OWORD *a7,
        _QWORD *a8)
{
  __int64 v8; // rdi
  _QWORD *v10; // rbx
  bool v11; // r14
  __int64 v12; // r8
  int v13; // r9d
  int UninitializedPartition; // eax
  int v15; // edi
  int v16; // r8d
  int v17; // edx
  __int64 v18; // r9
  int v19; // eax
  _QWORD *v20; // rax
  __int64 v21; // rcx
  _QWORD *v22; // rdx
  _QWORD *v23; // r8
  __int64 v24; // rdx
  __int64 v25; // r8
  int v26; // r9d
  signed __int64 v27; // rax
  bool v28; // cc
  signed __int64 v29; // rax
  void (__fastcall *v30)(_QWORD *); // rax

  v8 = a4;
  if ( dword_140014058 != 0 )
    HvsocketTraceMessage((const int *)"VmbusTlpSetupPartition", (__int64)a5, a3, a4);
  v10 = nullptr;
  v11 = a7 != nullptr && (a5->m128i_i64[0] != 0x4F790D3590DB8B89LL || a5->m128i_i64[1] != 0xCDB7C80AEA49E98CuLL);
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  if ( HvSocketPartitionExists(a1, (__int64)a5) == 0 )
  {
    LOBYTE(v12) = v11;
    UninitializedPartition = HvSocketCreateUninitializedPartition(a1, a5, v12, v13);
    v15 = UninitializedPartition;
    if ( UninitializedPartition < 0 )
    {
      if ( dword_140014058 == 0 )
        goto LABEL_33;
      v16 = UninitializedPartition;
      v17 = 298;
      goto LABEL_12;
    }
    v8 = a4;
  }
  v10 = HvSocketFindAndReferenceUninitializedPartition(a1, a5);
  if ( v10 != nullptr )
  {
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v10 + 2));
    v10[12] = a2;
    v10[34] = a6;
    v10[13] = a3;
    v10[60] = v8;
    memset(v10 + 14, 0, 0x60u);
    v18 = *(_QWORD *)(a1 + 184);
    if ( v18 != 0 )
    {
      v19 = NetioInitializeWorkQueue(v10 + 61, VmbusTlConnectRequestWorkQueueRoutine, 0, v18);
      v15 = v19;
      if ( v19 < 0 )
      {
        if ( dword_140014058 != 0 )
          HvsocketTraceGuidError((const int *)"VmbusTlpSetupPartition", 331, v19, (__int64)a5);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v10 + 2));
        KeLeaveCriticalRegion();
        goto LABEL_33;
      }
      v8 = a4;
      *((_BYTE *)v10 + 536) = 1;
    }
    if ( v11 )
    {
      if ( a6 == 0 && v8 == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      *((_BYTE *)v10 + 312) = 1;
      *((_OWORD *)v10 + 34) = *a7;
      *((_OWORD *)v10 + 35) = a7[1];
      VmbusTlXPartSetupPartitionTransport((__int64)v10);
    }
    else
    {
      *((_BYTE *)v10 + 312) = 0;
      VmbusTlLoopbackSetupPartitionTransport(v10);
    }
    v20 = v10 + 35;
    v21 = v10[35];
    if ( *(_QWORD **)(v21 + 8) != v10 + 35
      || (_QWORD *)*(v22 = (_QWORD *)v10[36]) != v20
      || (*v22 = v21,
          *(_QWORD *)(v21 + 8) = v22,
          v10[36] = v10 + 35,
          *v20 = v20,
          *(v23 = *(_QWORD **)(a1 + 136)) != a1 + 128) )
    {
      __fastfail(3u);
    }
    *v20 = a1 + 128;
    v10[36] = v23;
    *v23 = v20;
    *(_QWORD *)(a1 + 136) = v20;
    ++*(_DWORD *)(a1 + 160);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v10 + 2));
    KeLeaveCriticalRegion();
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 1224));
    v15 = 0;
    *a8 = v10;
  }
  else
  {
    v15 = -1073741302;
    if ( dword_140014058 != 0 )
    {
      v16 = -1073741302;
      v17 = 307;
LABEL_12:
      HvsocketTraceGuidError((const int *)"VmbusTlpSetupPartition", v17, v16, (__int64)a5);
    }
  }
LABEL_33:
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  KeLeaveCriticalRegion();
  if ( v10 != nullptr )
  {
    if ( v15 < 0 )
      VmbusTlCleanupPartition((char *)v10, v24, v25, v26);
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"VmbusTlpSetupPartition",
        405,
        (__int64)v10,
        v10[1],
        (const int *)&Timeout);
    v27 = _InterlockedExchangeAdd64(v10 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    v28 = v27 <= 1;
    v29 = v27 - 1;
    if ( v28 )
    {
      if ( v29 != 0 )
        __fastfail(0xEu);
      v30 = (void (__fastcall *)(_QWORD *))v10[10];
      if ( v30 != nullptr )
        v30(v10);
      if ( *((_DWORD *)v10 + 22) == 1 )
      {
        ExFreePoolWithTag(v10, 0x69706E56u);
      }
      else if ( *((_DWORD *)v10 + 22) == 2 )
      {
        ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)v10[12], v10);
      }
    }
  }
  return (unsigned int)v15;
}

// ==================== 0x1400218a4: HvSocketProviderUpdateAddresses ====================
__int64 __fastcall HvSocketProviderUpdateAddresses(__int64 a1, const GUID *a2, const GUID *a3)
{
  __int64 v3; // rax
  bool v5; // zf
  int v7; // r8d
  unsigned int v8; // ebx
  const char *v9; // r9
  int v10; // edx
  __int64 v11; // rax
  NTSTATUS v12; // eax
  int v13; // edx
  __int64 v14; // r9
  __int64 v15; // r14
  GUID v16; // xmm1
  NTSTATUS v17; // eax
  void *KeyHandle; // [rsp+40h] [rbp-49h] BYREF
  struct _UNICODE_STRING GuidString; // [rsp+48h] [rbp-41h] BYREF
  struct _UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-31h] BYREF
  struct _UNICODE_STRING ValueName; // [rsp+68h] [rbp-21h] BYREF
  struct _UNICODE_STRING v23; // [rsp+78h] [rbp-11h] BYREF
  __int64 v24; // [rsp+88h] [rbp-1h]
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp+7h] BYREF

  KeyHandle = nullptr;
  ValueName.Buffer = L"LocalAddress";
  v24 = a1;
  v23.Buffer = L"ParentAddress";
  v3 = *(_QWORD *)&a2->Data1;
  v5 = a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u;
  *(_QWORD *)&ValueName.Length = 1703960;
  *(_QWORD *)&v23.Length = 1835034;
  GuidString = 0;
  UnicodeString = 0;
  if ( v5 && *(_QWORD *)a2->Data4 == 0
    || v3 == -1 && *(_QWORD *)a2->Data4 == -1
    || v3 == 0x4F790D3590DB8B89LL && *(_QWORD *)a2->Data4 == 0xCDB7C80AEA49E98CuLL
    || v3 == 0x4A10DD56E0E16197LL && *(_QWORD *)a2->Data4 == 0x38A855A1E75E9591LL
    || v3 == 0x4223727636BD0C5CLL && *(_QWORD *)a2->Data4 == 0x68C554B6037DBA88LL
    || v3 == 0x480CD03FA42E7CDALL && *(_QWORD *)a2->Data4 == 0x78B8AB20DEA4C29CLL )
  {
    v7 = -1073741503;
    v8 = 0xC0000141;
    if ( dword_140014058 == 0 )
      goto LABEL_53;
    v9 = "Well known guids are not valid as the provider local address.";
    v10 = 845;
LABEL_50:
    HvsocketTraceError((const int *)"HvSocketProviderUpdateAddresses", v10, v7, (const int *)v9);
    goto LABEL_51;
  }
  v11 = *(_QWORD *)&a3->Data1;
  if ( (a3->Data1 != 0u || a3->Data2 != 0u || a3->Data3 != 0u || *(_QWORD *)a3->Data4 != 0)
    && (v11 == -1 && *(_QWORD *)a3->Data4 == -1
     || v11 == 0x4F790D3590DB8B89LL && *(_QWORD *)a3->Data4 == 0xCDB7C80AEA49E98CuLL
     || v11 == 0x4A10DD56E0E16197LL && *(_QWORD *)a3->Data4 == 0x38A855A1E75E9591LL
     || v11 == 0x4223727636BD0C5CLL && *(_QWORD *)a3->Data4 == 0x68C554B6037DBA88LL
     || v11 == 0x480CD03FA42E7CDALL && *(_QWORD *)a3->Data4 == 0x78B8AB20DEA4C29CLL) )
  {
    v7 = -1073741503;
    v8 = 0xC0000141;
    if ( dword_140014058 == 0 )
      goto LABEL_53;
    v9 = "Well known guids are not valid as the parent local address.";
    v10 = 854;
    goto LABEL_50;
  }
  v12 = RtlStringFromGUID(a2, &GuidString);
  v8 = v12;
  if ( v12 < 0 )
  {
    if ( dword_140014058 == 0 )
      goto LABEL_51;
    v13 = 861;
LABEL_32:
    v14 = (__int64)a2;
    goto LABEL_33;
  }
  v12 = RtlStringFromGUID(a3, &UnicodeString);
  v8 = v12;
  if ( v12 < 0 )
  {
    if ( dword_140014058 == 0 )
      goto LABEL_51;
    v14 = (__int64)a3;
    v13 = 868;
LABEL_33:
    HvsocketTraceGuidError((const int *)"HvSocketProviderUpdateAddresses", v13, v12, v14);
    goto LABEL_51;
  }
  if ( GuidString.MaximumLength < (unsigned __int64)GuidString.Length + 2
    || UnicodeString.MaximumLength < (unsigned __int64)UnicodeString.Length + 2 )
  {
    v7 = -1073741503;
    v8 = 0xC0000141;
    if ( dword_140014058 == 0 )
      goto LABEL_51;
    v9 = "Registry expects a null terminated string.";
    v10 = 876;
    goto LABEL_50;
  }
  KeEnterCriticalRegion();
  v15 = v24;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v24 + 16));
  v16 = *a3;
  *(__m128i *)(v15 + 1512) = *(__m128i *)a2;
  *(GUID *)(v15 + 1528) = v16;
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v15 + 16));
  KeLeaveCriticalRegion();
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.RootDirectory = nullptr;
  *(_QWORD *)&ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&unk_140014048;
  ObjectAttributes.Attributes = 704;
  v17 = ZwCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, nullptr, 1u, nullptr);
  v8 = v17;
  if ( v17 < 0 )
  {
    if ( dword_140014058 == 0 )
      goto LABEL_51;
    v9 = "Failed to open HvSocket Addresses registry key.";
    v7 = v17;
    v10 = 902;
    goto LABEL_50;
  }
  v12 = ZwSetValueKey(KeyHandle, &ValueName, 0, 1u, GuidString.Buffer, GuidString.Length + 2);
  v8 = v12;
  if ( v12 < 0 )
  {
    if ( dword_140014058 == 0 )
      goto LABEL_51;
    v13 = 914;
    goto LABEL_32;
  }
  v12 = ZwSetValueKey(KeyHandle, &v23, 0, 1u, UnicodeString.Buffer, UnicodeString.Length + 2);
  v8 = v12;
  if ( v12 < 0 && dword_140014058 != 0 )
  {
    v14 = (__int64)a3;
    v13 = 926;
    goto LABEL_33;
  }
LABEL_51:
  if ( KeyHandle != nullptr )
    ZwClose(KeyHandle);
LABEL_53:
  if ( GuidString.Buffer != nullptr )
    RtlFreeUnicodeString(&GuidString);
  if ( UnicodeString.Buffer != nullptr )
    RtlFreeUnicodeString(&UnicodeString);
  return v8;
}

// ==================== 0x140021cd0: VmbusTlProviderCancel ====================
__int64 __fastcall VmbusTlProviderCancel(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rax
  void (__fastcall *v6)(__int64); // rax
  __int64 v7; // rax

  v2 = *(_QWORD *)(a2 + 16);
  if ( v2 != 0 )
  {
    if ( (int)VmbusTlStartCancelConnection(a1, *(_QWORD *)(a2 + 16)) < 0 )
    {
      if ( *(_QWORD *)a2 != 0 )
        (*(void (__fastcall **)(_QWORD, __int64))a2)(*(_QWORD *)(a2 + 8), 3221225473LL);
    }
    else
    {
      VmbusTlCommonCancelConnection((KSPIN_LOCK *)v2, a2, 0);
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount(
          (const int *)"VmbusTlProviderCancel",
          806,
          v2,
          *(_QWORD *)(v2 + 8),
          (const int *)&Timeout);
      v5 = _InterlockedDecrement64((volatile signed __int64 *)(v2 + 8));
      if ( v5 <= 0 )
      {
        if ( v5 != 0 )
          __fastfail(0xEu);
        v6 = *(void (__fastcall **)(__int64))(v2 + 80);
        if ( v6 != nullptr )
          v6(v2);
        if ( *(_DWORD *)(v2 + 88) == 1 )
        {
          ExFreePoolWithTag((PVOID)v2, 0x69706E56u);
        }
        else if ( *(_DWORD *)(v2 + 88) == 2 )
        {
          ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v2 + 96), (PVOID)v2);
        }
      }
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount(
          (const int *)"VmbusTlProviderCancel",
          807,
          v2,
          *(_QWORD *)(v2 + 304),
          (const int *)"Cancel reference.");
      v7 = _InterlockedDecrement64((volatile signed __int64 *)(v2 + 304));
      if ( v7 <= 0 )
      {
        if ( v7 != 0 )
          __fastfail(0xEu);
        if ( dword_140014058 != 0 )
          HvsocketTraceEndpointEvent((const int *)"VmbusTlDereferenceEndpointInternal cleaning up the endpoint.", v2, 9);
        VmbusTlQueueEndpointAction(v2, v2 + 200, 9, 0);
      }
    }
    return 259;
  }
  else
  {
    if ( dword_140014058 != 0 )
      HvsocketTraceError((const int *)"VmbusTlProviderCancel", 795, -1073741811, (const int *)"Missing context.");
    return 3221225485LL;
  }
}

// ==================== 0x140021e80: VmbusTlProviderConnect ====================
__int64 __fastcall VmbusTlProviderConnect(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  char v5; // r13
  struct _KPROCESS *CurrentProcess; // rsi
  __m128i v7; // xmm0
  __int64 ThreadServerSilo; // rax
  __int64 SiloContainerId; // rax
  const GUID *v10; // rcx
  _QWORD *v11; // rdi
  __int128 *v12; // rax
  int v13; // eax
  int v14; // edx
  int ProcessId; // eax
  _QWORD *v16; // rbx
  _QWORD *v17; // rsi
  __m128i v18; // xmm0
  char *v19; // rbx
  unsigned __int8 v20; // cl
  __m128i v21; // xmm1
  __m128i v22; // xmm0
  unsigned int v23; // ecx
  signed __int64 v24; // rax
  _QWORD *v25; // rbx
  bool v26; // cc
  signed __int64 v27; // rax
  signed __int64 v28; // rax
  signed __int64 v29; // rax
  PNPAGED_LOOKASIDE_LIST *v30; // rbx
  void (__fastcall *v31)(PVOID); // rax
  signed __int64 v32; // rax
  signed __int64 v33; // rax
  signed __int64 v34; // rax
  signed __int64 v35; // rax
  void (__fastcall *v36)(_QWORD *); // rax
  signed __int64 v37; // rax
  signed __int64 v38; // rax
  PNPAGED_LOOKASIDE_LIST *v39; // rbx
  void (__fastcall *v40)(PVOID); // rax
  int v42; // [rsp+30h] [rbp-59h] BYREF
  char IsPassthruRequest; // [rsp+34h] [rbp-55h]
  PVOID Entry; // [rsp+38h] [rbp-51h] BYREF
  __m128i v45; // [rsp+40h] [rbp-49h]
  __m128i v46; // [rsp+50h] [rbp-39h] BYREF
  __int128 v47; // [rsp+60h] [rbp-29h] BYREF
  __int128 v48; // [rsp+70h] [rbp-19h] BYREF
  int v49; // [rsp+80h] [rbp-9h]
  __m128i v50; // [rsp+88h] [rbp-1h] BYREF
  GUID v51; // [rsp+98h] [rbp+Fh] BYREF

  *(_QWORD *)(a2 + 104) = 0;
  v49 = 0;
  v4 = 0;
  Entry = nullptr;
  v5 = 0;
  v50 = 0;
  v47 = 0;
  v48 = 0;
  v45 = 0;
  v51 = 0;
  v46 = (__m128i)HV_GUID_ZERO;
  if ( *(int *)(a2 + 16) < 0 && (v4 = *(_QWORD *)(a2 + 24)) != 0 )
  {
    CurrentProcess = *(struct _KPROCESS **)(v4 + 272);
    v7 = *(__m128i *)(v4 + 280);
  }
  else
  {
    CurrentProcess = *(struct _KPROCESS **)(a2 + 40);
    if ( CurrentProcess == nullptr )
      CurrentProcess = (struct _KPROCESS *)PsGetCurrentProcess();
    if ( *(_QWORD *)(a2 + 48) != 0 )
      ThreadServerSilo = PsGetThreadServerSilo();
    else
      ThreadServerSilo = PsGetProcessServerSilo(CurrentProcess);
    SiloContainerId = PsGetSiloContainerId(ThreadServerSilo);
    v10 = &HV_GUID_CHILDREN;
    if ( SiloContainerId != 0 )
      v10 = (const GUID *)SiloContainerId;
    v7 = *(__m128i *)v10;
  }
  v50 = v7;
  v11 = VmbusTlFindAndReferencePartition(a1, &v50);
  if ( v11 == nullptr )
  {
    v42 = -1073741275;
    if ( dword_140014058 != 0 )
      HvsocketTraceGuidError((const int *)"VmbusTlProviderConnect", 408, -1073741275, (__int64)&v50);
    goto LABEL_32;
  }
  if ( (unsigned int)Feature_2904235321__private_IsEnabledDeviceUsageNoInline() != 0 && **(_WORD **)(a2 + 88) != 34 )
  {
    v42 = -1073741811;
    if ( dword_140014058 != 0 )
      HvsocketTraceError(
        (const int *)"VmbusTlProviderConnect",
        421,
        -1073741811,
        (const int *)"Invalid address family.");
    goto LABEL_32;
  }
  v12 = *(__int128 **)(a2 + 88);
  v47 = *v12;
  v48 = v12[1];
  v49 = *((_DWORD *)v12 + 8);
  v13 = HvSocketResolveUniversalAddress(
          (_QWORD *)a1,
          (__int64)v11,
          (__int64 *)((char *)&v47 + 4),
          (GUID *)((char *)&v47 + 4));
  v42 = v13;
  if ( v13 >= 0 )
  {
    IsPassthruRequest = HvSocketIsPassthruRequest(a1, (__int64)&v47, (__int64)v11, &v46);
    v13 = VmbusTlValidateSockAddress(a1, (__int64)&v47, (int)v11, CurrentProcess, IsPassthruRequest, (__int64)&v51);
    v42 = v13;
    if ( v13 < 0 )
    {
      if ( dword_140014058 == 0 )
        goto LABEL_32;
      v14 = 448;
      goto LABEL_22;
    }
    v42 = VmbusTlCreateConnection(a1, CurrentProcess, &Entry);
    if ( v42 < 0 )
    {
      if ( dword_140014058 != 0 )
      {
        if ( CurrentProcess != nullptr )
          ProcessId = (unsigned int)PsGetProcessId(CurrentProcess);
        else
          ProcessId = 0;
        HvsocketTraceGuidULongError((const int *)"VmbusTlProviderConnect", 461, v42, (__int64)&v48 + 4, ProcessId);
      }
      goto LABEL_32;
    }
    v17 = Entry;
    *((_QWORD *)Entry + 41) = v4;
    if ( v4 != 0 )
    {
      v18 = *(__m128i *)(v4 + 176);
      *(_QWORD *)(v4 + 328) = v17;
      v45 = v18;
    }
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"VmbusTlProviderConnect",
        480,
        (__int64)v17,
        v17[1],
        (const int *)"Reference object");
    if ( _InterlockedIncrement64(v17 + 1) <= 1 )
      __fastfail(0xEu);
    v19 = (char *)Entry;
    v20 = 4 * IsPassthruRequest;
    *((_QWORD *)Entry + 14) = a1;
    *(_OWORD *)(v19 + 136) = v47;
    *(_OWORD *)(v19 + 152) = v48;
    *((_DWORD *)v19 + 42) = v49;
    *((_OWORD *)v19 + 30) = v47;
    *((_OWORD *)v19 + 31) = v48;
    v21 = v45;
    *((_DWORD *)v19 + 128) = v49;
    *(__m128i *)(v19 + 280) = v50;
    *((__m128i *)v19 + 11) = v21;
    *((GUID *)v19 + 60) = v51;
    v22 = v46;
    *((_DWORD *)v19 + 129) ^= ((unsigned __int8)*((_DWORD *)v19 + 129) ^ v20) & 4;
    *((__m128i *)v19 + 61) = v22;
    *((_QWORD *)v19 + 124) = *(_QWORD *)(a2 + 112);
    *((_QWORD *)v19 + 126) = *(_QWORD *)(a2 + 72);
    KeClearEvent((PRKEVENT)v19 + 33);
    VmbusTlEndpointSetPendingConnectRequest((__int64 *)v19, *(_QWORD *)a2, *(_QWORD *)(a2 + 8));
    VmbusTlSetupConnection((__int64)v19);
    v42 = VmbusTlAssociateConnectionToPartition(a1, &v51, (GUID *)(v11 + 37), (__int64)v19);
    if ( v42 < 0 )
    {
      KeSetEvent((PRKEVENT)v19 + 33, 0, 0);
      VmbusTlEndpointClearPendingConnectRequest(v19);
      v23 = dword_140014058;
      if ( dword_140014058 != 0 )
      {
        HvsocketTraceEndpointGuidError((const int *)"VmbusTlProviderConnect", 527, v42, (__int64)v19, (__int64)&v51);
        v23 = dword_140014058;
      }
      if ( (*((_DWORD *)v19 + 129) & 8) != 0 )
      {
        if ( v23 > 4 )
          HvsocketTraceReferenceCount(
            (const int *)"VmbusTlProviderConnect",
            532,
            (__int64)v19,
            *((_QWORD *)v19 + 38),
            (const int *)"Pending setup connection.");
        v24 = _InterlockedExchangeAdd64((volatile signed __int64 *)v19 + 38, 0xFFFFFFFFFFFFFFFFuLL);
        v25 = Entry;
        v26 = v24 <= 1;
        v27 = v24 - 1;
        if ( v26 )
        {
          if ( v27 != 0 )
            __fastfail(0xEu);
          if ( dword_140014058 != 0 )
            HvsocketTraceEndpointEvent(
              (const int *)"VmbusTlDereferenceEndpointInternal cleaning up the endpoint.",
              (__int64)Entry,
              9);
          VmbusTlQueueEndpointAction((__int64)v25, (__int64)(v25 + 25), 9, 0);
        }
        if ( (unsigned int)dword_140014058 > 4 )
          HvsocketTraceReferenceCount(
            (const int *)"VmbusTlProviderConnect",
            533,
            (__int64)v25,
            v25[1],
            (const int *)&Timeout);
        v28 = _InterlockedExchangeAdd64(v25 + 1, 0xFFFFFFFFFFFFFFFFuLL);
        v26 = v28 <= 1;
        v29 = v28 - 1;
        if ( v26 )
        {
          if ( v29 != 0 )
            __fastfail(0xEu);
          v30 = (PNPAGED_LOOKASIDE_LIST *)Entry;
          v31 = *((void (__fastcall **)(PVOID))Entry + 10);
          if ( v31 != nullptr )
            v31(Entry);
          if ( *((_DWORD *)v30 + 22) == 1 )
          {
            ExFreePoolWithTag(v30, 0x69706E56u);
          }
          else if ( *((_DWORD *)v30 + 22) == 2 )
          {
            ExFreeToNPagedLookasideList(v30[12], v30);
          }
        }
      }
      goto LABEL_32;
    }
    v42 = VmbusTlEstablishConnection(a1, (__int64)v19, 1);
    if ( v42 >= 0 )
    {
      v5 = 1;
      if ( v42 == 259 )
      {
        *(_QWORD *)(a2 + 104) = v19;
        goto LABEL_32;
      }
    }
    else
    {
      if ( dword_140014058 != 0 )
        HvsocketTraceEndpointGuidError(
          (const int *)"VmbusTlProviderConnect",
          546,
          v42,
          (__int64)v19,
          (__int64)(v19 + 156));
      v5 = 1;
    }
    VmbusTlConnectComplete(v19, &v42);
    v42 = 259;
  }
  else if ( dword_140014058 != 0 )
  {
    v14 = 431;
LABEL_22:
    HvsocketTraceServiceError((const int *)"VmbusTlProviderConnect", v14, v13, (__int64)&v48 + 4, (__int64)&v47 + 4);
  }
LABEL_32:
  _InterlockedIncrement((volatile signed __int32 *)(VmbusProviderContext + 1284));
  if ( v5 != 0 )
    goto LABEL_77;
  _InterlockedIncrement((volatile signed __int32 *)(VmbusProviderContext + 1288));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 1320));
  v16 = Entry;
  if ( Entry == nullptr )
    goto LABEL_78;
  if ( *((_BYTE *)Entry + 172) != 0 )
  {
    VmbusTlConnectComplete((char *)Entry, &v42);
    goto LABEL_78;
  }
  *((_BYTE *)Entry + 296) = 1;
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (const int *)"VmbusTlProviderConnect",
      596,
      (__int64)v16,
      v16[38],
      (const int *)"Initial reference.");
  v32 = _InterlockedExchangeAdd64(v16 + 38, 0xFFFFFFFFFFFFFFFFuLL);
  v26 = v32 <= 1;
  v33 = v32 - 1;
  if ( !v26 )
  {
LABEL_77:
    v16 = Entry;
  }
  else
  {
    if ( v33 != 0 )
      __fastfail(0xEu);
    v16 = Entry;
    if ( dword_140014058 != 0 )
      HvsocketTraceEndpointEvent(
        (const int *)"VmbusTlDereferenceEndpointInternal cleaning up the endpoint.",
        (__int64)Entry,
        9);
    VmbusTlQueueEndpointAction((__int64)v16, (__int64)(v16 + 25), 9, 0);
  }
LABEL_78:
  if ( v11 != nullptr )
  {
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"VmbusTlProviderConnect",
        603,
        (__int64)v11,
        v11[1],
        (const int *)&Timeout);
    v34 = _InterlockedExchangeAdd64(v11 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    v26 = v34 <= 1;
    v35 = v34 - 1;
    if ( v26 )
    {
      if ( v35 != 0 )
        __fastfail(0xEu);
      v36 = (void (__fastcall *)(_QWORD *))v11[10];
      if ( v36 != nullptr )
        v36(v11);
      if ( *((_DWORD *)v11 + 22) == 1 )
      {
        ExFreePoolWithTag(v11, 0x69706E56u);
      }
      else if ( *((_DWORD *)v11 + 22) == 2 )
      {
        ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)v11[12], v11);
      }
    }
    v16 = Entry;
  }
  if ( v16 != nullptr )
  {
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"VmbusTlProviderConnect",
        611,
        (__int64)v16,
        v16[1],
        (const int *)&Timeout);
    v37 = _InterlockedExchangeAdd64(v16 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    v26 = v37 <= 1;
    v38 = v37 - 1;
    if ( v26 )
    {
      if ( v38 != 0 )
        __fastfail(0xEu);
      v39 = (PNPAGED_LOOKASIDE_LIST *)Entry;
      v40 = *((void (__fastcall **)(PVOID))Entry + 10);
      if ( v40 != nullptr )
        v40(Entry);
      if ( *((_DWORD *)v39 + 22) == 1 )
      {
        ExFreePoolWithTag(v39, 0x69706E56u);
      }
      else if ( *((_DWORD *)v39 + 22) == 2 )
      {
        ExFreeToNPagedLookasideList(v39[12], v39);
      }
    }
  }
  return (unsigned int)v42;
}

// ==================== 0x1400226d0: VmbusTlProviderEndpoint ====================
__int64 __fastcall VmbusTlProviderEndpoint(__int64 a1, __int64 a2)
{
  int ProcessId; // ebx
  bool v3; // zf
  int Endpoint; // esi
  struct _KPROCESS *CurrentProcess; // rdi
  __int64 ThreadServerSilo; // rax
  __int64 SiloContainerId; // rax
  const GUID *v10; // rcx
  GUID v11; // xmm6
  char *v12; // rax
  char *v14; // [rsp+50h] [rbp+8h] BYREF

  ProcessId = 0;
  v3 = *(_WORD *)(a2 + 24) == 34;
  v14 = nullptr;
  if ( v3 )
  {
    CurrentProcess = *(struct _KPROCESS **)(a2 + 40);
    if ( CurrentProcess == nullptr )
      CurrentProcess = (struct _KPROCESS *)PsGetCurrentProcess();
    if ( *(_QWORD *)(a2 + 48) != 0 )
      ThreadServerSilo = PsGetThreadServerSilo();
    else
      ThreadServerSilo = PsGetProcessServerSilo(CurrentProcess);
    SiloContainerId = PsGetSiloContainerId(ThreadServerSilo);
    v10 = &HV_GUID_CHILDREN;
    if ( SiloContainerId != 0 )
      v10 = (const GUID *)SiloContainerId;
    v11 = *v10;
    Endpoint = VmbusTlCreateEndpoint(a1, CurrentProcess, 1, (PVOID *)&v14);
    if ( Endpoint >= 0 )
    {
      v12 = v14;
      *(GUID *)(v14 + 280) = v11;
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v12 + 14) + 1232LL));
      (*(void (__fastcall **)(_QWORD, _QWORD, char *, __int64 (__fastcall **)()))a2)(
        *(_QWORD *)(a2 + 8),
        0,
        v14,
        VmbusTlProviderEndpointDispatch);
      return 259;
    }
    else if ( dword_140014058 != 0 )
    {
      if ( CurrentProcess != nullptr )
        ProcessId = (unsigned int)PsGetProcessId(CurrentProcess);
      HvsocketTraceULongError((const int *)"VmbusTlProviderEndpoint", 120, Endpoint, ProcessId);
    }
  }
  else
  {
    Endpoint = -1073741811;
    if ( dword_140014058 != 0 )
      HvsocketTraceError(
        (const int *)"VmbusTlProviderEndpoint",
        95,
        -1073741811,
        (const int *)"Invalid address family.");
  }
  return (unsigned int)Endpoint;
}

// ==================== 0x140022840: VmbusTlProviderIoControl ====================
__int64 VmbusTlProviderIoControl()
{
  return 0;
}

// ==================== 0x140022850: VmbusTlProviderListen ====================
__int64 __fastcall VmbusTlProviderListen(__int64 a1, __int64 a2)
{
  int v2; // eax
  int v3; // edi
  const char *v6; // rdx
  _QWORD *v7; // rsi
  __int64 v8; // rbx
  char v9; // al
  struct _KPROCESS *CurrentProcess; // rsi
  __int64 v11; // r15
  signed __int64 v12; // rax
  bool v13; // cc
  signed __int64 v14; // rax
  __int64 v15; // rcx
  __int64 ThreadServerSilo; // rax
  __int64 SiloContainerId; // rax
  const GUID *v18; // rcx
  volatile signed __int64 *v19; // r14
  int ListenEndpoint; // ebx
  int ProcessId; // eax
  __m128i *v22; // r9
  int v23; // edx
  volatile signed __int64 *v24; // rbx
  char *v25; // r13
  __int64 v26; // rdx
  int v27; // eax
  __m128i v28; // xmm1
  __int64 v29; // r15
  char IsPassthruRequest; // al
  __int64 v31; // rsi
  __int64 v32; // rax
  void (__fastcall *v33)(volatile signed __int64 *); // rax
  signed __int64 v34; // rax
  PVOID v35; // rsi
  __int64 v36; // rax
  void (__fastcall *v37)(PVOID); // rax
  __int64 v38; // rax
  PVOID v39; // rsi
  PVOID Entry; // [rsp+30h] [rbp-40h] BYREF
  __int64 v42; // [rsp+38h] [rbp-38h]
  __int64 v43; // [rsp+40h] [rbp-30h]
  __m128i v44; // [rsp+48h] [rbp-28h]
  GUID v45; // [rsp+58h] [rbp-18h] BYREF

  v2 = *(_DWORD *)(a2 + 16);
  v3 = 0;
  v43 = a2;
  v42 = a1;
  Entry = nullptr;
  v6 = "Initial reference.";
  v7 = nullptr;
  v45 = 0;
  v44 = 0;
  if ( v2 >= 0 )
  {
    ListenEndpoint = -1073741808;
    if ( dword_140014058 == 0 )
      return (unsigned int)ListenEndpoint;
    HvsocketTraceError(
      (const int *)"VmbusTlProviderListen",
      192,
      -1073741808,
      (const int *)"Required base endpoint not present.");
    goto LABEL_68;
  }
  v8 = *(_QWORD *)(a2 + 24);
  v9 = v2 & 1;
  if ( v8 != 0 )
  {
    CurrentProcess = *(struct _KPROCESS **)(v8 + 272);
    v11 = v8 + 136;
    v45 = *(GUID *)(v8 + 280);
    v44 = *(__m128i *)(v8 + 176);
    if ( v9 == 0 )
    {
      *(_BYTE *)(v8 + 296) = 1;
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount(
          (const int *)"VmbusTlProviderListen",
          221,
          v8,
          *(_QWORD *)(v8 + 304),
          (const int *)"Initial reference.");
      v12 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 304), 0xFFFFFFFFFFFFFFFFuLL);
      v13 = v12 <= 1;
      v14 = v12 - 1;
      if ( v13 )
      {
        if ( v14 != 0 )
          __fastfail(0xEu);
        if ( dword_140014058 != 0 )
          HvsocketTraceEndpointEvent((const int *)"VmbusTlDereferenceEndpointInternal cleaning up the endpoint.", v8, 9);
        VmbusTlQueueEndpointAction(v8, v8 + 200, 9, 0);
      }
    }
  }
  else
  {
    CurrentProcess = *(struct _KPROCESS **)(a2 + 40);
    v11 = *(_QWORD *)(a2 + 64);
    if ( CurrentProcess == nullptr )
      CurrentProcess = (struct _KPROCESS *)PsGetCurrentProcess(a1, "Initial reference.");
    v15 = *(_QWORD *)(a2 + 48);
    if ( v15 != 0 )
      ThreadServerSilo = PsGetThreadServerSilo(v15, v6);
    else
      ThreadServerSilo = PsGetProcessServerSilo(CurrentProcess);
    SiloContainerId = PsGetSiloContainerId(ThreadServerSilo);
    v18 = &HV_GUID_CHILDREN;
    if ( SiloContainerId != 0 )
      v18 = (const GUID *)SiloContainerId;
    v45 = *v18;
  }
  if ( *(_WORD *)v11 == 34 && *(_WORD *)(v11 + 2) == 0 )
  {
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
    v19 = VmbusTlFindAndReferencePartition(a1, &v45);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
    KeLeaveCriticalRegion();
    if ( v19 == nullptr )
    {
      ListenEndpoint = -1073741275;
      if ( dword_140014058 != 0 )
        HvsocketTraceGuidError((const int *)"VmbusTlProviderListen", 247, -1073741275, (__int64)&v45);
      return (unsigned int)ListenEndpoint;
    }
    ListenEndpoint = HvSocketResolveUniversalAddress(
                       (_QWORD *)a1,
                       (__int64)v19,
                       (__int64 *)(v11 + 4),
                       (GUID *)(v11 + 4));
    if ( ListenEndpoint < 0 )
    {
      if ( dword_140014058 != 0 )
        HvsocketTraceServiceError((const int *)"VmbusTlProviderListen", 254, ListenEndpoint, v11 + 20, v11 + 4);
      goto LABEL_50;
    }
    ListenEndpoint = VmbusTlCreateListenEndpoint(a1, CurrentProcess, (char **)&Entry);
    if ( ListenEndpoint >= 0 )
    {
      v24 = (volatile signed __int64 *)Entry;
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount(
          (const int *)"VmbusTlProviderListen",
          269,
          (__int64)Entry,
          *((_QWORD *)Entry + 1),
          (const int *)"Reference object");
      if ( _InterlockedIncrement64(v24 + 1) <= 1 )
        __fastfail(0xEu);
      v25 = (char *)Entry;
      v26 = v11;
      *(_OWORD *)((char *)Entry + 136) = *(_OWORD *)v11;
      *(_OWORD *)(v25 + 152) = *(_OWORD *)(v11 + 16);
      v27 = *(_DWORD *)(v11 + 32);
      v28 = v44;
      v29 = v42;
      *((_DWORD *)v25 + 42) = v27;
      *(GUID *)(v25 + 280) = v45;
      *((__m128i *)v25 + 11) = v28;
      IsPassthruRequest = HvSocketIsPassthruRequest(v29, v26, (__int64)v19, v25 + 392);
      *((_DWORD *)v25 + 86) ^= ((unsigned __int8)IsPassthruRequest ^ (unsigned __int8)*((_DWORD *)v25 + 86)) & 1;
      ListenEndpoint = VmbusTlResolvePartitionId(
                         v29,
                         (__int64)v19,
                         (__m128i *)(v25 + 140),
                         2 * (IsPassthruRequest & 1u) + 1,
                         (__m128i *)(v25 + 376));
      if ( ListenEndpoint >= 0 )
      {
        v31 = v43;
        *((_QWORD *)v25 + 42) = *(_QWORD *)(v43 + 88);
        *((_QWORD *)v25 + 44) = *(_QWORD *)(v31 + 72);
        ListenEndpoint = VmbusTlAssociateListenerToPartition((__int64)v25, (__int64)v19);
        if ( ListenEndpoint >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, char *, __int64 (__fastcall **)()))v31)(
            *(_QWORD *)(v31 + 8),
            (unsigned int)ListenEndpoint,
            v25,
            VmbusTlProviderListenDispatch);
          KeEnterCriticalRegion();
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v25 + 16));
          v25[425] = 1;
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v25 + 16));
          KeLeaveCriticalRegion();
          _InterlockedIncrement((volatile signed __int32 *)(v29 + 1228));
          HvSocketListenerProcessPendingConnectionsList(v29, (__int64)Entry);
          ListenEndpoint = 259;
        }
        else if ( dword_140014058 != 0 )
        {
          HvsocketTraceEndpointGuidError(
            (const int *)"VmbusTlProviderListen",
            303,
            ListenEndpoint,
            (__int64)v25,
            (__int64)(v25 + 140));
        }
        goto LABEL_50;
      }
      if ( dword_140014058 != 0 )
      {
        HvsocketTraceServiceError(
          (const int *)"VmbusTlProviderListen",
          287,
          ListenEndpoint,
          (__int64)(v25 + 156),
          (__int64)(v25 + 140));
        if ( dword_140014058 != 0 )
        {
          if ( CurrentProcess != nullptr )
            ProcessId = (unsigned int)PsGetProcessId(CurrentProcess);
          else
            ProcessId = 0;
          v22 = (__m128i *)&v45;
          v23 = 288;
          goto LABEL_34;
        }
      }
    }
    else if ( dword_140014058 != 0 )
    {
      if ( CurrentProcess != nullptr )
        ProcessId = (unsigned int)PsGetProcessId(CurrentProcess);
      else
        ProcessId = 0;
      v22 = (__m128i *)(v11 + 4);
      v23 = 263;
LABEL_34:
      HvsocketTraceGuidULongError((const int *)"VmbusTlProviderListen", v23, ListenEndpoint, (__int64)v22, ProcessId);
    }
LABEL_50:
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"VmbusTlProviderListen",
        327,
        (__int64)v19,
        *((_QWORD *)v19 + 1),
        (const int *)&Timeout);
    v32 = _InterlockedDecrement64(v19 + 1);
    if ( v32 <= 0 )
    {
      if ( v32 != 0 )
        __fastfail(0xEu);
      v33 = *((void (__fastcall **)(volatile signed __int64 *))v19 + 10);
      if ( v33 != nullptr )
        v33(v19);
      if ( *((_DWORD *)v19 + 22) == 1 )
      {
        ExFreePoolWithTag((PVOID)v19, 0x69706E56u);
      }
      else if ( *((_DWORD *)v19 + 22) == 2 )
      {
        ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v19 + 12), (PVOID)v19);
      }
    }
    v7 = Entry;
LABEL_68:
    if ( v7 != nullptr )
    {
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount(
          (const int *)"VmbusTlProviderListen",
          333,
          (__int64)v7,
          v7[1],
          (const int *)&Timeout);
      v34 = _InterlockedExchangeAdd64(v7 + 1, 0xFFFFFFFFFFFFFFFFuLL);
      v35 = Entry;
      v36 = v34 - 1;
      if ( v36 <= 0 )
      {
        if ( v36 != 0 )
          __fastfail(0xEu);
        v37 = *((void (__fastcall **)(PVOID))Entry + 10);
        if ( v37 != nullptr )
          v37(Entry);
        if ( *((_DWORD *)v35 + 22) == 1 )
        {
          ExFreePoolWithTag(v35, 0x69706E56u);
        }
        else if ( *((_DWORD *)v35 + 22) == 2 )
        {
          ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v35 + 12), v35);
        }
      }
      if ( ListenEndpoint < 0 )
      {
        *((_BYTE *)v35 + 296) = 1;
        if ( (unsigned int)dword_140014058 > 4 )
          HvsocketTraceReferenceCount(
            (const int *)"VmbusTlProviderListen",
            338,
            (__int64)v35,
            *((_QWORD *)v35 + 38),
            (const int *)"Initial reference.");
        v38 = _InterlockedDecrement64((volatile signed __int64 *)v35 + 38);
        if ( v38 <= 0 )
        {
          if ( v38 != 0 )
            __fastfail(0xEu);
          v39 = Entry;
          if ( dword_140014058 != 0 )
            HvsocketTraceEndpointEvent(
              (const int *)"VmbusTlDereferenceEndpointInternal cleaning up the endpoint.",
              (__int64)Entry,
              9);
          VmbusTlQueueEndpointAction((__int64)v39, (__int64)v39 + 200, 9, 0);
        }
      }
    }
    return (unsigned int)ListenEndpoint;
  }
  ListenEndpoint = -1073741811;
  if ( dword_140014058 != 0 )
  {
    if ( CurrentProcess != nullptr )
      v3 = (unsigned int)PsGetProcessId(CurrentProcess);
    HvsocketTraceULongError((const int *)"VmbusTlProviderListen", 236, -1073741811, v3);
  }
  return (unsigned int)ListenEndpoint;
}

// ==================== 0x140022f84: VmbusTlCreateService ====================
__int64 __fastcall VmbusTlCreateService(_QWORD *a1)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 v4; // rbx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  v2 = VmbusTlCreateObject(5u, 328, &v6);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = v6;
    *(_QWORD *)(v6 + 80) = VmbusTlServiceDestructor;
    *(_BYTE *)(v4 + 152) = 0;
    *(_QWORD *)(v4 + 144) = 0;
    *(_QWORD *)(v4 + 136) = 0;
    *(_DWORD *)(v4 + 160) = 0;
    *(_QWORD *)(v4 + 320) = v4 + 312;
    *(_QWORD *)(v4 + 312) = v4 + 312;
    *(_QWORD *)(v4 + 296) = v4 + 288;
    *(_QWORD *)(v4 + 288) = v4 + 288;
    *(_QWORD *)(v4 + 280) = v4 + 272;
    *(_QWORD *)(v4 + 272) = v4 + 272;
    VmbusTlInitializeObjectTable((PVOID)0x694C6353, (PRTL_AVL_TABLE)(v4 + 168));
    *a1 = v4;
  }
  else if ( dword_140014058 != 0 )
  {
    HvsocketTraceError((const int *)"VmbusTlCreateService", 341, v2, (const int *)"Failed to create service.");
  }
  return v3;
}

// ==================== 0x140023064: VmbusTlCreateTransientService ====================
__int64 __fastcall VmbusTlCreateTransientService(__int64 a1, __m128i *a2, __m128i **a3)
{
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rcx
  int v9; // r9d
  __m128i *v10; // rdi
  __int64 v11; // rsi
  __m128i *v12; // rax
  __m128i **v13; // rcx
  __m128i *v15; // [rsp+50h] [rbp+8h] BYREF

  v15 = nullptr;
  if ( *(_BYTE *)(a1 + 457) != 0 )
  {
    v6 = 0xC000000D;
    if ( dword_140014058 != 0 )
      HvsocketTraceServiceError((const int *)"VmbusTlCreateTransientService", 484, -1073741811, (__int64)a2, a1 + 296);
  }
  else
  {
    v7 = VmbusTlCreateService(&v15);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v10 = v15;
      v15[7] = *a2;
      v10[8].m128i_i8[0] = 1;
      v10[9].m128i_i32[3] = 1;
      if ( dword_140014058 != 0 )
        HvsocketTraceServiceMessage(v8, (__int64)a2, a1 + 296, v9);
      v11 = a1 + 424;
      v12 = v10 + 6;
      v13 = *(__m128i ***)(v11 + 8);
      if ( *v13 != (__m128i *)v11 )
        __fastfail(3u);
      v12->m128i_i64[0] = v11;
      v10[6].m128i_i64[1] = (__int64)v13;
      *v13 = v12;
      *(_QWORD *)(v11 + 8) = v12;
      *a3 = v10;
    }
    else if ( dword_140014058 != 0 )
    {
      HvsocketTraceServiceError((const int *)"VmbusTlCreateTransientService", 492, v7, (__int64)a2, a1 + 296);
    }
  }
  return v6;
}

// ==================== 0x140023178: VmbusTlFindAndReferenceService ====================
_QWORD *__fastcall VmbusTlFindAndReferenceService(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r8
  _QWORD *i; // rcx
  _QWORD *v4; // rbx

  v2 = (_QWORD *)(a1 + 424);
  for ( i = *(_QWORD **)(a1 + 424); ; i = (_QWORD *)*i )
  {
    if ( i == v2 )
      return nullptr;
    v4 = i - 12;
    if ( i[2] == *a2 && v4[15] == a2[1] )
      break;
  }
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (const int *)"VmbusTlFindAndReferenceService",
      444,
      (__int64)(i - 12),
      v4[1],
      (const int *)"Reference object");
  if ( _InterlockedIncrement64(v4 + 1) <= 1 )
    __fastfail(0xEu);
  return v4;
}

// ==================== 0x140023208: VmbusTlGetConnections ====================
__int64 __fastcall VmbusTlGetConnections(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4)
{
  _QWORD *v4; // r13
  _QWORD *v5; // rdi
  unsigned int v6; // esi
  unsigned int v8; // ebp
  __int64 *i; // rbx
  __int64 v10; // r15
  int v11; // eax

  v4 = (_QWORD *)(a1 + 424);
  v5 = *(_QWORD **)(a1 + 424);
  v6 = 0;
  v8 = a2 / 0x38;
LABEL_12:
  if ( v5 == v4 )
  {
    *a4 = v6;
    return 0;
  }
  else
  {
    for ( i = (__int64 *)v5[27]; ; i = (__int64 *)*i )
    {
      if ( i == v5 + 27 )
      {
        v5 = (_QWORD *)*v5;
        goto LABEL_12;
      }
      if ( v6 == v8 )
        break;
      if ( (*((_DWORD *)i + 99) & 0x40) != 0 )
      {
        v10 = 56LL * v6;
        *(__m128i *)(v10 + a3) = *(__m128i *)((char *)i + 36);
        *(__m128i *)(v10 + a3 + 16) = *(__m128i *)((char *)i + 20);
        *(_DWORD *)(v10 + a3 + 32) = (unsigned int)PsGetProcessId((PEPROCESS)i[19]);
        *(_QWORD *)(v10 + a3 + 40) = i[24];
        if ( (i[51] & 3) != 0 || (v11 = 1, *((_DWORD *)i + 100) != 0) )
          v11 = 2;
        *(_DWORD *)(v10 + a3 + 48) = v11;
        ++v6;
      }
    }
    if ( dword_140014058 != 0 )
      HvsocketTraceServiceError((const int *)"VmbusTlGetConnections", 743, -1073741789, (__int64)(v5 + 2), a1 + 296);
    return 3221225507LL;
  }
}

// ==================== 0x140023350: VmbusTlGetListeners ====================
__int64 __fastcall VmbusTlGetListeners(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4)
{
  __int64 v4; // r15
  __int64 *v5; // rdi
  unsigned int v6; // ebp
  __int64 v7; // r13
  unsigned int v8; // esi
  BOOLEAN v9; // r8
  __int64 v10; // rbx
  unsigned int ProcessId; // eax
  __int64 v12; // r14

  v4 = a1 + 424;
  v5 = *(__int64 **)(a1 + 424);
  v6 = 0;
  v7 = a1;
  v8 = a2 / 0x38;
LABEL_7:
  if ( v5 == (__int64 *)v4 )
  {
    *a4 = v6;
    return 0;
  }
  else
  {
    v9 = 1;
    while ( 1 )
    {
      v12 = VmbusTlEnumerateObjectTable(a1, (struct _RTL_AVL_TABLE *)(v5 + 9), v9);
      if ( v12 == 0 )
      {
        v5 = (__int64 *)*v5;
        goto LABEL_7;
      }
      if ( v6 == v8 )
        break;
      v10 = 56LL * v6;
      *(__m128i *)(v10 + a3) = *(__m128i *)(v12 + 156);
      *(__m128i *)(v10 + a3 + 16) = *(__m128i *)(v12 + 140);
      ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v12 + 272));
      a1 = a3;
      ++v6;
      v9 = 0;
      *(_DWORD *)(v10 + a3 + 32) = ProcessId;
      *(_QWORD *)(v10 + a3 + 40) = *(_QWORD *)(v12 + 312);
      *(_BYTE *)(v10 + a3 + 48) = *(_BYTE *)(v12 + 424);
    }
    if ( dword_140014058 != 0 )
      HvsocketTraceServiceError((const int *)"VmbusTlGetListeners", 848, -1073741789, (__int64)(v5 + 2), v7 + 296);
    return 3221225507LL;
  }
}

// ==================== 0x14002348c: VmbusTlGetServiceInfo ====================
__int64 __fastcall VmbusTlGetServiceInfo(__int64 a1, _QWORD *a2, __m128i *a3)
{
  int v6; // edi
  struct _FAST_MUTEX *v7; // r14
  __m128i **v8; // rbx
  __m128i *i; // rcx

  v6 = -1073741811;
  KeEnterCriticalRegion();
  v7 = (struct _FAST_MUTEX *)(a1 + 16);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  v8 = (__m128i **)(a1 + 424);
  for ( i = *v8; i != (__m128i *)v8; i = (__m128i *)i->m128i_i64[0] )
  {
    if ( i[1].m128i_i64[0] == *a2 && i[1].m128i_i64[1] == a2[1] )
    {
      v6 = 0;
      *a3 = i[1];
      a3[1].m128i_i8[0] = i[2].m128i_i8[0];
      break;
    }
  }
  ExReleaseFastMutexUnsafe(v7);
  KeLeaveCriticalRegion();
  if ( v6 < 0 && dword_140014058 != 0 )
    HvsocketTraceGuidError((const int *)"VmbusTlGetServiceInfo", 1055, v6, (__int64)a2);
  return (unsigned int)v6;
}

// ==================== 0x140023570: VmbusTlUpdateServiceInfo ====================
__int64 __fastcall VmbusTlUpdateServiceInfo(__int64 a1, __int64 a2)
{
  int updated; // ebp
  __int64 v5; // rax
  bool v6; // r12
  __int64 v7; // r8
  int v8; // r9d
  PNPAGED_LOOKASIDE_LIST *v9; // rsi
  PNPAGED_LOOKASIDE_LIST *i; // r15
  PNPAGED_LOOKASIDE_LIST *v11; // rbx
  char v12; // al
  PNPAGED_LOOKASIDE_LIST v13; // rcx
  PNPAGED_LOOKASIDE_LIST **v14; // rax
  signed __int64 v15; // rax
  bool v16; // cc
  signed __int64 v17; // rax
  _DWORD *v18; // rbx
  void (__fastcall *v19)(PVOID); // rax
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  _QWORD *v24; // rbx
  _DWORD *v25; // r8
  unsigned int v26; // eax
  signed __int64 v27; // rax
  signed __int64 v28; // rax
  PNPAGED_LOOKASIDE_LIST *v29; // rbx
  void (__fastcall *v30)(PVOID); // rax
  PNPAGED_LOOKASIDE_LIST **v31; // rax
  PNPAGED_LOOKASIDE_LIST **v32; // rbx
  PVOID Entry; // [rsp+60h] [rbp+8h] BYREF

  Entry = nullptr;
  updated = 0;
  v5 = *(_QWORD *)a2 + 1LL;
  if ( *(_QWORD *)a2 == -1 )
    v5 = *(_QWORD *)(a2 + 8) + 1LL;
  v6 = v5 == 0;
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  v9 = (PNPAGED_LOOKASIDE_LIST *)(a1 + 424);
  for ( i = *(PNPAGED_LOOKASIDE_LIST **)(a1 + 424); i != v9; i = (PNPAGED_LOOKASIDE_LIST *)*i )
  {
    v11 = i - 12;
    Entry = i - 12;
    if ( v6 || v11[14] == *(PNPAGED_LOOKASIDE_LIST *)a2 && v11[15] == *(PNPAGED_LOOKASIDE_LIST *)(a2 + 8) )
    {
      v12 = *(_BYTE *)(a2 + 16);
      *((_BYTE *)v11 + 128) = v12;
      if ( v12 == 0 )
      {
        if ( dword_140014058 != 0 )
          HvsocketTraceMessage((const int *)"VmbusTlUpdateServiceInfo: Disabling service.", (__int64)(v11 + 14), v7, v8);
        VmbusTlCloseServiceEndpoints((__int64)(i - 12), 0);
        if ( *(_QWORD *)(a2 + 32) == 0 && *(_QWORD *)(a2 + 24) == 0 )
        {
          if ( dword_140014058 != 0 )
            HvsocketTraceMessage(
              (const int *)"VmbusTlUpdateServiceInfo: Removing service.",
              (__int64)(v11 + 14),
              v7,
              v8);
          v13 = *i;
          if ( (PNPAGED_LOOKASIDE_LIST *)(*i)->L.ListHead.Region != i )
            goto LABEL_51;
          v14 = (PNPAGED_LOOKASIDE_LIST **)v11[13];
          if ( *v14 != i )
            goto LABEL_51;
          *v14 = (PNPAGED_LOOKASIDE_LIST *)v13;
          v13->L.ListHead.Region = (ULONGLONG)v14;
          i[1] = (PNPAGED_LOOKASIDE_LIST)i;
          *i = (PNPAGED_LOOKASIDE_LIST)i;
          if ( (unsigned int)dword_140014058 > 4 )
            HvsocketTraceReferenceCount(
              (const int *)"VmbusTlUpdateServiceInfo",
              1118,
              (__int64)(i - 12),
              (__int64)v11[1],
              (const int *)&Timeout);
          v15 = _InterlockedExchangeAdd64((volatile signed __int64 *)v11 + 1, 0xFFFFFFFFFFFFFFFFuLL);
          v16 = v15 <= 1;
          v17 = v15 - 1;
          if ( v16 )
          {
            if ( v17 != 0 )
              __fastfail(0xEu);
            v18 = Entry;
            v19 = *((void (__fastcall **)(PVOID))Entry + 10);
            if ( v19 != nullptr )
              v19(Entry);
            if ( v18[22] == 1 )
            {
              ExFreePoolWithTag(v18, 0x69706E56u);
            }
            else if ( v18[22] == 2 )
            {
              ExFreeToNPagedLookasideList(*i, v18);
            }
          }
        }
      }
      if ( !v6 )
        goto LABEL_53;
    }
  }
  if ( !v6 )
  {
    v20 = VmbusTlCreateService(&Entry);
    updated = v20;
    if ( v20 >= 0 )
    {
      if ( dword_140014058 != 0 )
        HvsocketTraceMessage((const int *)"VmbusTlUpdateServiceInfo: Service created.", a2, v22, v23);
      v24 = Entry;
      v25 = Entry;
      *((__m128i *)Entry + 7) = *(__m128i *)a2;
      v25[39] = 0;
      updated = VmbusTlUpdateService(a2, v21, (__int64)v25, v23);
      if ( updated >= 0 )
      {
        v31 = *(PNPAGED_LOOKASIDE_LIST ***)(a1 + 432);
        v32 = (PNPAGED_LOOKASIDE_LIST **)(v24 + 12);
        if ( *v31 != v9 )
LABEL_51:
          __fastfail(3u);
        *v32 = v9;
        v32[1] = (PNPAGED_LOOKASIDE_LIST *)v31;
        *v31 = (PNPAGED_LOOKASIDE_LIST *)v32;
        *(_QWORD *)(a1 + 432) = v32;
      }
      else
      {
        v26 = dword_140014058;
        if ( dword_140014058 != 0 )
        {
          HvsocketTraceGuidError((const int *)"VmbusTlUpdateServiceInfo", 1156, updated, a2);
          v26 = dword_140014058;
        }
        if ( v26 > 4 )
          HvsocketTraceReferenceCount(
            (const int *)"VmbusTlUpdateServiceInfo",
            1157,
            (__int64)v24,
            v24[1],
            (const int *)&Timeout);
        v27 = _InterlockedExchangeAdd64(v24 + 1, 0xFFFFFFFFFFFFFFFFuLL);
        v16 = v27 <= 1;
        v28 = v27 - 1;
        if ( v16 )
        {
          if ( v28 != 0 )
            __fastfail(0xEu);
          v29 = (PNPAGED_LOOKASIDE_LIST *)Entry;
          v30 = *((void (__fastcall **)(PVOID))Entry + 10);
          if ( v30 != nullptr )
            v30(Entry);
          if ( *((_DWORD *)v29 + 22) == 1 )
          {
            ExFreePoolWithTag(v29, 0x69706E56u);
          }
          else if ( *((_DWORD *)v29 + 22) == 2 )
          {
            ExFreeToNPagedLookasideList(v29[12], v29);
          }
        }
      }
    }
    else if ( dword_140014058 != 0 )
    {
      HvsocketTraceServiceError((const int *)"VmbusTlUpdateServiceInfo", 1140, v20, a2, a1 + 296);
    }
  }
LABEL_53:
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  KeLeaveCriticalRegion();
  return (unsigned int)updated;
}

// ==================== 0x140023904: VmbusTlUpdateServiceTable ====================
__int64 __fastcall VmbusTlUpdateServiceTable(__int64 a1, __m128i *a2, unsigned int a3, char a4)
{
  unsigned int v6; // esi
  __int64 v7; // r8
  int v8; // r9d
  __int64 v9; // rax
  __m128i *v10; // rbx
  __int64 v11; // r14
  __m128i *v12; // rdx
  __int64 *v13; // rax
  __int64 v14; // r9
  __int64 v15; // rbx
  __int64 *v16; // rax
  __int64 v17; // rdx
  __int64 *v18; // rcx
  signed __int64 v19; // rax
  bool v20; // cc
  signed __int64 v21; // rax
  void (__fastcall *v22)(__int64); // rax
  char *v23; // rbx
  int updated; // edi
  __int64 v25; // r8
  __int64 v26; // r14
  __int64 *v27; // rax
  __int64 *v28; // rbx
  _QWORD *v29; // rsi
  _QWORD *v30; // r14
  _QWORD *v31; // rbx
  __int64 *v32; // rdi
  __int64 v33; // rcx
  _QWORD *v34; // rax
  signed __int64 v35; // rax
  signed __int64 v36; // rax
  PNPAGED_LOOKASIDE_LIST *v37; // rbx
  void (__fastcall *v38)(PVOID); // rax
  unsigned int v39; // eax
  signed __int64 v40; // rax
  signed __int64 v41; // rax
  PNPAGED_LOOKASIDE_LIST *v42; // rbx
  void (__fastcall *v43)(PVOID); // rax
  __m128i *v45; // [rsp+30h] [rbp-20h]
  __int64 v46; // [rsp+38h] [rbp-18h] BYREF
  __int64 *v47; // [rsp+40h] [rbp-10h]
  PVOID Entry; // [rsp+88h] [rbp+38h] BYREF
  unsigned int v49; // [rsp+98h] [rbp+48h]

  LOBYTE(v49) = a4;
  if ( a2 == nullptr || a3 == 0 || (v6 = a3 / 0x30, a3 % 0x30uLL != 0) )
  {
    if ( dword_140014058 != 0 )
      HvsocketTraceError(
        (const int *)"VmbusTlUpdateServiceTable",
        889,
        -1073741811,
        (const int *)"ServiceInfoTable is invalid.");
    return 3221225485LL;
  }
  v47 = &v46;
  v46 = (__int64)&v46;
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  if ( *(_BYTE *)(a1 + 457) != 0 )
  {
LABEL_72:
    updated = 0;
    goto LABEL_73;
  }
  v9 = 0;
  v49 = 0;
  if ( v6 == 0 )
  {
LABEL_37:
    v29 = (_QWORD *)(a1 + 424);
    v30 = *(_QWORD **)(a1 + 424);
    if ( v30 != (_QWORD *)(a1 + 424) )
    {
      do
      {
        v31 = v30;
        v32 = v30 - 12;
        v30 = (_QWORD *)*v30;
        Entry = v32;
        if ( *((_DWORD *)v31 + 15) == 0 )
        {
          if ( dword_140014058 != 0 )
            HvsocketTraceMessage(
              (const int *)"VmbusTlUpdateServiceTable: Removing service.",
              (__int64)(v32 + 14),
              v7,
              v8);
          VmbusTlCloseServiceEndpoints((__int64)v32, 0);
          v33 = *v31;
          if ( *(_QWORD **)(*v31 + 8LL) != v31 )
            goto LABEL_74;
          v34 = (_QWORD *)v31[1];
          if ( (_QWORD *)*v34 != v31 )
            goto LABEL_74;
          *v34 = v33;
          *(_QWORD *)(v33 + 8) = v34;
          v31[1] = v31;
          *v31 = v31;
          if ( (unsigned int)dword_140014058 > 4 )
            HvsocketTraceReferenceCount(
              (const int *)"VmbusTlUpdateServiceTable",
              992,
              (__int64)v32,
              v32[1],
              (const int *)&Timeout);
          v35 = _InterlockedExchangeAdd64(v32 + 1, 0xFFFFFFFFFFFFFFFFuLL);
          v20 = v35 <= 1;
          v36 = v35 - 1;
          if ( v20 )
          {
            if ( v36 != 0 )
              __fastfail(0xEu);
            v37 = (PNPAGED_LOOKASIDE_LIST *)Entry;
            v38 = *((void (__fastcall **)(PVOID))Entry + 10);
            if ( v38 != nullptr )
              v38(Entry);
            if ( *((_DWORD *)v37 + 22) == 1 )
            {
              ExFreePoolWithTag(v37, 0x69706E56u);
            }
            else if ( *((_DWORD *)v37 + 22) == 2 )
            {
              ExFreeToNPagedLookasideList(v37[12], v37);
            }
          }
        }
      }
      while ( v30 != v29 );
      v29 = (_QWORD *)(a1 + 424);
    }
    DvAppendList(v29, (__int64)&v46);
    goto LABEL_72;
  }
  v10 = a2;
  v7 = 0;
  v8 = 0;
  v45 = a2;
  while ( 1 )
  {
    v11 = 3 * v9;
    v12 = &a2[3 * v9];
    if ( (v12->m128i_i64[0] != -1 || v12->m128i_i64[1] != -1) && (v12->m128i_i64[0] != 0 || v12->m128i_i64[1] != 0) )
      break;
    if ( dword_140014058 != 0 )
    {
      HvsocketTraceMessage((const int *)"VmbusTlUpdateServiceTable: Invalid service ID found.", (__int64)v12, 0, 0);
LABEL_35:
      v8 = 0;
      v7 = 0;
    }
    v10 += 3;
    v9 = v49 + 1;
    v45 = v10;
    v49 = v9;
    if ( (unsigned int)v9 >= v6 )
      goto LABEL_37;
  }
  v13 = VmbusTlFindAndReferenceService(a1, v12);
  Entry = v13;
  v15 = (__int64)v13;
  if ( v13 != nullptr )
  {
    v16 = v13 + 12;
    v17 = *v16;
    if ( *(__int64 **)(*v16 + 8) != v16 || (__int64 *)*(v18 = (__int64 *)v16[1]) != v16 )
LABEL_74:
      __fastfail(3u);
    *v18 = v17;
    *(_QWORD *)(v17 + 8) = v18;
    v16[1] = (__int64)v16;
    *v16 = (__int64)v16;
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"VmbusTlUpdateServiceTable",
        936,
        v15,
        *(_QWORD *)(v15 + 8),
        (const int *)&Timeout);
    v19 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v15 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v20 = v19 <= 1;
    v21 = v19 - 1;
    if ( v20 )
    {
      if ( v21 != 0 )
        __fastfail(0xEu);
      v22 = *(void (__fastcall **)(__int64))(v15 + 80);
      if ( v22 != nullptr )
        v22(v15);
      if ( *(_DWORD *)(v15 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)v15, 0x69706E56u);
      }
      else if ( *(_DWORD *)(v15 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v15 + 96), (PVOID)v15);
      }
    }
    v23 = (char *)Entry;
    goto LABEL_32;
  }
  updated = VmbusTlCreateService(&Entry);
  if ( updated >= 0 )
  {
    if ( dword_140014058 != 0 )
      HvsocketTraceMessage(
        (const int *)"VmbusTlUpdateServiceTable: Service created.",
        (__int64)a2[v11].m128i_i64,
        v25,
        v14);
    v23 = (char *)Entry;
    *((__m128i *)Entry + 7) = *v45;
    *((_DWORD *)v23 + 39) = 0;
LABEL_32:
    v26 = v49;
    updated = VmbusTlUpdateService((__int64)a2[3 * v49].m128i_i64, v17, (__int64)v23, v14);
    if ( updated < 0 )
    {
      v39 = dword_140014058;
      if ( dword_140014058 != 0 )
      {
        HvsocketTraceGuidError((const int *)"VmbusTlUpdateServiceTable", 962, updated, (__int64)a2[3 * v26].m128i_i64);
        v39 = dword_140014058;
      }
      if ( v39 > 4 )
        HvsocketTraceReferenceCount(
          (const int *)"VmbusTlUpdateServiceTable",
          963,
          (__int64)v23,
          *((_QWORD *)v23 + 1),
          (const int *)&Timeout);
      v40 = _InterlockedExchangeAdd64((volatile signed __int64 *)v23 + 1, 0xFFFFFFFFFFFFFFFFuLL);
      v20 = v40 <= 1;
      v41 = v40 - 1;
      if ( v20 )
      {
        if ( v41 != 0 )
          __fastfail(0xEu);
        v42 = (PNPAGED_LOOKASIDE_LIST *)Entry;
        v43 = *((void (__fastcall **)(PVOID))Entry + 10);
        if ( v43 != nullptr )
          v43(Entry);
        if ( *((_DWORD *)v42 + 22) == 1 )
        {
          ExFreePoolWithTag(v42, 0x69706E56u);
        }
        else if ( *((_DWORD *)v42 + 22) == 2 )
        {
          ExFreeToNPagedLookasideList(v42[12], v42);
        }
      }
      goto LABEL_73;
    }
    v27 = v47;
    v28 = (__int64 *)(v23 + 96);
    if ( (__int64 *)*v47 != &v46 )
      goto LABEL_74;
    v28[1] = (__int64)v47;
    *v28 = (__int64)&v46;
    *v27 = (__int64)v28;
    v47 = v28;
    v10 = v45;
    goto LABEL_35;
  }
  if ( dword_140014058 != 0 )
    HvsocketTraceServiceError(
      (const int *)"VmbusTlUpdateServiceTable",
      945,
      updated,
      (__int64)a2[v11].m128i_i64,
      a1 + 296);
LABEL_73:
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  KeLeaveCriticalRegion();
  return (unsigned int)updated;
}

// ==================== 0x140023e60: VmbusTlHandleGetSockOptHvProtocolLevelIoControl ====================
__int64 __fastcall VmbusTlHandleGetSockOptHvProtocolLevelIoControl(__int64 a1, __int64 a2)
{
  int v4; // edx
  int v5; // edx
  unsigned int v6; // ebx
  int v7; // edx
  const char *v8; // rcx
  int v9; // edx
  bool v10; // zf

  v4 = *(_DWORD *)(a2 + 24) - 1;
  if ( v4 == 0 )
  {
    if ( *(_QWORD *)(a2 + 56) < 4u )
    {
      v6 = 0xC000000D;
      if ( dword_140014058 != 0 )
      {
        v7 = 139;
        v8 = "VmbusTlHandleGetSockOptConnectTimeout";
        goto LABEL_18;
      }
      return v6;
    }
    **(_DWORD **)(a2 + 48) = *(_QWORD *)(a1 + 176) / -10000LL;
    return 0;
  }
  v5 = v4 - 3;
  if ( v5 == 0 )
  {
    if ( *(_QWORD *)(a2 + 56) != 4 )
    {
      v6 = 0xC000000D;
      if ( dword_140014058 != 0 )
      {
        v7 = 352;
        v8 = "VmbusTlHandleGetSockOptConnectedSuspend";
        goto LABEL_18;
      }
      return v6;
    }
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
    v9 = 0;
    v10 = *(_BYTE *)(a1 + 185) == 0;
    goto LABEL_10;
  }
  if ( v5 != 4 )
  {
    v6 = 0xC0000010;
    if ( dword_140014058 != 0 )
    {
      v7 = 261;
      v8 = "VmbusTlHandleGetSockOptHvProtocolLevelIoControl";
LABEL_18:
      HvsocketTraceEndpointError((const int *)v8, v7, v6, a1);
      return v6;
    }
    return v6;
  }
  if ( *(_QWORD *)(a2 + 56) == 4 )
  {
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
    v9 = 0;
    v10 = *(_BYTE *)(a1 + 186) == 0;
LABEL_10:
    LOBYTE(v9) = !v10;
    **(_DWORD **)(a2 + 48) = v9;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
    KeLeaveCriticalRegion();
    return 0;
  }
  v6 = 0xC000000D;
  if ( dword_140014058 != 0 )
  {
    v7 = 725;
    v8 = "VmbusTlHandleGetSockOptHighVtl";
    goto LABEL_18;
  }
  return v6;
}

// ==================== 0x140023fe8: VmbusTlHandleGetSockOptIoControl ====================
__int64 __fastcall VmbusTlHandleGetSockOptIoControl(__int64 a1, __int64 a2)
{
  int v4; // edx
  int v5; // r8d
  unsigned int v6; // ebx
  int v7; // edx
  const char *v8; // rcx
  int ProcessObjectCompartmentId; // ecx
  _DWORD *v10; // rax

  v4 = *(_DWORD *)(a2 + 20) - 1;
  if ( v4 == 0 )
    return (unsigned int)VmbusTlHandleGetSockOptHvProtocolLevelIoControl(a1, a2);
  if ( v4 != 65534 )
  {
    v5 = -1073741808;
    v6 = 0xC0000010;
    if ( dword_140014058 != 0 )
    {
      v7 = 626;
LABEL_5:
      v8 = "VmbusTlHandleGetSockOptIoControl";
LABEL_6:
      HvsocketTraceEndpointError((const int *)v8, v7, v5, a1);
      return v6;
    }
    return v6;
  }
  if ( *(_DWORD *)(a2 + 24) == 12291 )
    return (unsigned int)VmbusTlHandleGetSockOptPauseResumeAccept(a1, a2);
  if ( *(_DWORD *)(a2 + 24) != 12292 )
  {
    v5 = -1073741808;
    v6 = 0xC0000010;
    if ( dword_140014058 == 0 )
      return v6;
    v7 = 614;
    goto LABEL_5;
  }
  if ( *(_QWORD *)(a2 + 56) == 4 )
  {
    ProcessObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(a1 + 272));
    v10 = *(_DWORD **)(a2 + 48);
    v6 = 0;
    *v10 = ProcessObjectCompartmentId;
    return v6;
  }
  v6 = 0xC000000D;
  if ( dword_140014058 != 0 )
  {
    v5 = -1073741811;
    v8 = "VmbusTlHandleGetSockOptCompartmentId";
    v7 = 557;
    goto LABEL_6;
  }
  return v6;
}

// ==================== 0x1400240c8: VmbusTlHandleGetSockOptPauseResumeAccept ====================
__int64 __fastcall VmbusTlHandleGetSockOptPauseResumeAccept(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  int v5; // edx

  if ( ((*(_DWORD *)(a1 + 104) - 1) & 0xFFFFFFFD) != 0 )
  {
    v4 = 0xC0000010;
    if ( dword_140014058 != 0 )
    {
      v5 = 451;
LABEL_4:
      HvsocketTraceEndpointError((const int *)"VmbusTlHandleGetSockOptPauseResumeAccept", v5, v4, a1);
    }
  }
  else
  {
    if ( *(_QWORD *)(a2 + 56) == 4 )
    {
      KeEnterCriticalRegion();
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
      **(_DWORD **)(a2 + 48) = *(_BYTE *)(a1 + 184) != 0;
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
      KeLeaveCriticalRegion();
      return 0;
    }
    v4 = 0xC000000D;
    if ( dword_140014058 != 0 )
    {
      v5 = 458;
      goto LABEL_4;
    }
  }
  return v4;
}

// ==================== 0x140024194: VmbusTlHandleSetSockOptConnectedSuspend ====================
__int64 __fastcall VmbusTlHandleSetSockOptConnectedSuspend(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  int v5; // edx

  if ( *(_DWORD *)(a1 + 104) == 1 )
  {
    if ( *(_QWORD *)(a2 + 40) == 4 )
    {
      KeEnterCriticalRegion();
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
      *(_BYTE *)(a1 + 185) = **(_DWORD **)(a2 + 32) != 0;
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
      KeLeaveCriticalRegion();
      return 0;
    }
    v4 = 0xC000000D;
    if ( dword_140014058 != 0 )
    {
      v5 = 404;
      goto LABEL_4;
    }
  }
  else
  {
    v4 = 0xC0000010;
    if ( dword_140014058 != 0 )
    {
      v5 = 397;
LABEL_4:
      HvsocketTraceEndpointError((const int *)"VmbusTlHandleSetSockOptConnectedSuspend", v5, v4, a1);
    }
  }
  return v4;
}

// ==================== 0x140024258: VmbusTlHandleSetSockOptHighVtl ====================
__int64 __fastcall VmbusTlHandleSetSockOptHighVtl(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  int v5; // edx

  if ( *(_DWORD *)(a1 + 104) == 1 )
  {
    if ( *(_QWORD *)(a2 + 40) == 4 )
    {
      KeEnterCriticalRegion();
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
      *(_BYTE *)(a1 + 186) = **(_DWORD **)(a2 + 32) != 0;
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
      KeLeaveCriticalRegion();
      return 0;
    }
    v4 = 0xC000000D;
    if ( dword_140014058 != 0 )
    {
      v5 = 775;
      goto LABEL_4;
    }
  }
  else
  {
    v4 = 0xC0000010;
    if ( dword_140014058 != 0 )
    {
      v5 = 768;
LABEL_4:
      HvsocketTraceEndpointError((const int *)"VmbusTlHandleSetSockOptHighVtl", v5, v4, a1);
    }
  }
  return v4;
}

// ==================== 0x14002431c: VmbusTlHandleSetSockOptHvProtocolLevelIoControl ====================
__int64 __fastcall VmbusTlHandleSetSockOptHvProtocolLevelIoControl(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  int v4; // r8d
  const char *v5; // rcx
  int v6; // edx
  __int64 v8; // rcx

  switch ( *(_DWORD *)(a2 + 24) )
  {
    case 1:
      if ( *(_DWORD *)(a1 + 104) == 1 )
      {
        if ( *(_QWORD *)(a2 + 40) >= 4u )
        {
          v8 = **(unsigned int **)(a2 + 32);
          if ( (unsigned int)v8 <= 0x493E0 )
          {
            v3 = 0;
            *(_QWORD *)(a1 + 176) = -10000 * v8;
            return v3;
          }
          v4 = -1073741811;
          v3 = 0xC000000D;
          if ( dword_140014058 == 0 )
            return v3;
          v6 = 202;
        }
        else
        {
          v4 = -1073741811;
          v3 = 0xC000000D;
          if ( dword_140014058 == 0 )
            return v3;
          v6 = 193;
        }
      }
      else
      {
        v3 = 0xC0000010;
        if ( dword_140014058 == 0 )
          return v3;
        v4 = -1073741808;
        v6 = 186;
      }
      v5 = "VmbusTlHandleSetSockOptConnectTimeout";
      goto LABEL_13;
    case 4:
      return (unsigned int)VmbusTlHandleSetSockOptConnectedSuspend(a1, a2);
    case 8:
      return (unsigned int)VmbusTlHandleSetSockOptHighVtl(a1, a2);
    default:
      break;
  }
  v3 = 0xC0000010;
  if ( dword_140014058 != 0 )
  {
    v4 = -1073741808;
    v5 = "VmbusTlHandleSetSockOptHvProtocolLevelIoControl";
    v6 = 313;
LABEL_13:
    HvsocketTraceEndpointError((const int *)v5, v6, v4, a1);
  }
  return v3;
}

// ==================== 0x140024404: VmbusTlHandleSetSockOptIoControl ====================
__int64 __fastcall VmbusTlHandleSetSockOptIoControl(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  int v4; // eax

  if ( *(_DWORD *)(a2 + 20) == 1 )
  {
    v4 = VmbusTlHandleSetSockOptHvProtocolLevelIoControl(a1, a2);
LABEL_9:
    v3 = v4;
    if ( v4 >= 0 )
      return v3;
    goto LABEL_10;
  }
  if ( *(_DWORD *)(a2 + 20) == 0xFFFF )
  {
    if ( *(_DWORD *)(a2 + 24) != 12291 )
      return 0;
    v4 = VmbusTlHandleSetSockOptPauseResumeAccept();
    goto LABEL_9;
  }
  v3 = 0xC00000BB;
  if ( dword_140014058 == 0 )
    return v3;
  HvsocketTraceEndpointError((const int *)"VmbusTlHandleSetSockOptIoControl", 683, -1073741637, a1);
LABEL_10:
  if ( dword_140014058 != 0 )
    HvsocketTraceEndpointError((const int *)"VmbusTlHandleSetSockOptIoControl", 689, v3, a1);
  return v3;
}

// ==================== 0x1400244a0: VmbusTlHandleSetSockOptPauseResumeAccept ====================
__int64 __fastcall VmbusTlHandleSetSockOptPauseResumeAccept(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  int v5; // edx

  if ( ((*(_DWORD *)(a1 + 104) - 1) & 0xFFFFFFFD) != 0 )
  {
    v4 = 0xC0000010;
    if ( dword_140014058 != 0 )
    {
      v5 = 505;
LABEL_4:
      HvsocketTraceEndpointError((const int *)"VmbusTlHandleSetSockOptPauseResumeAccept", v5, v4, a1);
    }
  }
  else
  {
    if ( *(_QWORD *)(a2 + 40) == 4 )
    {
      KeEnterCriticalRegion();
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
      *(_BYTE *)(a1 + 184) = **(_DWORD **)(a2 + 32) != 0;
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
      KeLeaveCriticalRegion();
      return 0;
    }
    v4 = 0xC000000D;
    if ( dword_140014058 != 0 )
    {
      v5 = 512;
      goto LABEL_4;
    }
  }
  return v4;
}

// ==================== 0x140024570: HvSocketNotifyAttachClient ====================
__int64 __fastcall HvSocketNotifyAttachClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6,
        _QWORD *a7)
{
  char v8; // di
  unsigned int v9; // ebx
  __int64 v10; // r8
  _QWORD *v11; // rdi
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // r9d
  char *v16; // rcx
  __m128i v18; // [rsp+50h] [rbp-18h] BYREF

  *(_QWORD *)(a2 + 112) = a5;
  *(_QWORD *)(a2 + 104) = a4;
  *a6 = a2;
  *a7 = VmbusTlProviderDispatch;
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 16));
  v8 = *(_BYTE *)(a2 + 120);
  *(_BYTE *)(a2 + 120) = 1;
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 16));
  KeLeaveCriticalRegion();
  if ( v8 != 0 )
  {
    v9 = 0xC0000184;
    if ( dword_140014058 != 0 )
      HvsocketTraceError(
        (const int *)"HvSocketNotifyAttachClient",
        631,
        -1073741436,
        (const int *)"Unexpected client attach.");
  }
  else
  {
    v10 = *(_QWORD *)(a2 + 184);
    v11 = (_QWORD *)(a2 + 168);
    v18 = (__m128i)HV_GUID_CHILDREN;
    v12 = VmbusTlpSetupPartition(a2, 0, v10, 0, &v18, 0, nullptr, (_QWORD *)(a2 + 168));
    v9 = v12;
    if ( v12 >= 0 )
    {
      VmbusTlContainerInitialize(a2);
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount(
          (const int *)"HvSocketNotifyAttachClient",
          661,
          a2,
          *(_QWORD *)(a2 + 8),
          (const int *)"Reference object");
      if ( _InterlockedIncrement64((volatile signed __int64 *)(a2 + 8)) <= 1 )
        __fastfail(0xEu);
      return 0;
    }
    else
    {
      if ( dword_140014058 != 0 )
      {
        HvsocketTraceError(
          (const int *)"HvSocketNotifyAttachClient",
          650,
          v12,
          (const int *)"Setup loopback partition failed.");
        v11 = (_QWORD *)(a2 + 168);
      }
      v16 = *(char **)(a2 + 168);
      if ( v16 != nullptr )
      {
        VmbusTlCleanupPartition(v16, v13, v14, v15);
        *v11 = 0;
      }
    }
  }
  return v9;
}

// ==================== 0x140024720: HvSocketNotifyCleanupClientContext ====================
void __fastcall HvSocketNotifyCleanupClientContext(__int64 P)
{
  signed __int64 v2; // rax
  bool v3; // cc
  signed __int64 v4; // rax
  void (__fastcall *v5)(__int64); // rax

  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (const int *)"HvSocketNotifyCleanupClientContext",
      741,
      P,
      *(_QWORD *)(P + 8),
      (const int *)&Timeout);
  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)(P + 8), 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v2 <= 1;
  v4 = v2 - 1;
  if ( v3 )
  {
    if ( v4 != 0 )
      __fastfail(0xEu);
    v5 = *(void (__fastcall **)(__int64))(P + 80);
    if ( v5 != nullptr )
      v5(P);
    if ( *(_DWORD *)(P + 88) == 1 )
    {
      ExFreePoolWithTag((PVOID)P, 0x69706E56u);
    }
    else if ( *(_DWORD *)(P + 88) == 2 )
    {
      ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(P + 96), (PVOID)P);
    }
  }
}

// ==================== 0x1400247d0: HvSocketNotifyDetachClient ====================
__int64 __fastcall HvSocketNotifyDetachClient(char *P)
{
  char v2; // bl
  __int64 v4; // rdx
  __int64 v5; // r8
  int v6; // r9d
  char *v7; // rcx

  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(P + 16));
  v2 = P[120];
  P[120] = 0;
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(P + 16));
  KeLeaveCriticalRegion();
  if ( v2 != 0 )
  {
    VmbusTlContainerCleanup((__int64)P);
    v7 = *((char **)P + 21);
    if ( v7 != nullptr )
      VmbusTlCleanupPartition(v7, v4, v5, v6);
    return 0;
  }
  else
  {
    if ( dword_140014058 != 0 )
      HvsocketTraceError(
        (const int *)"HvSocketNotifyDetachClient",
        709,
        -1073741436,
        (const int *)"Unexpected client detach.");
    return 3221225860LL;
  }
}

// ==================== 0x140024890: HvSocketProviderCleanupPartition ====================
void __fastcall HvSocketProviderCleanupPartition(char *a1, __int64 a2, __int64 a3, int a4)
{
  VmbusTlCleanupPartition(a1, a2, a3, a4);
}

// ==================== 0x1400248b0: HvSocketProviderConnectNotification ====================
__int64 __fastcall HvSocketProviderConnectNotification(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        __m128i *a4,
        __m128i *a5,
        char a6,
        char a7)
{
  __m128i *Pool2; // rax
  __m128i *v12; // rdi
  unsigned int v13; // ebx
  __m128i v14; // xmm1

  Pool2 = (__m128i *)ExAllocatePool2(64, 96, 1768975958);
  v12 = Pool2;
  if ( Pool2 != nullptr )
  {
    *Pool2 = *a2;
    Pool2[2] = *a3;
    Pool2[3] = *a4;
    v14 = *a5;
    Pool2[4].m128i_i8[0] = a6;
    Pool2[4].m128i_i8[1] = a7;
    Pool2[1] = v14;
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"VmbusTlProcessConnectRequest",
        931,
        a1,
        *(_QWORD *)(a1 + 8),
        (const int *)"Reference object");
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8)) <= 1 )
      __fastfail(0xEu);
    v12[4].m128i_i64[1] = a1;
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"VmbusTlProcessConnectRequest",
        934,
        *(_QWORD *)(a1 + 264),
        *(_QWORD *)(*(_QWORD *)(a1 + 264) + 8LL),
        (const int *)"Reference object");
    if ( _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(a1 + 264) + 8LL)) <= 1 )
      __fastfail(0xEu);
    v12[5].m128i_i64[0] = *(_QWORD *)(a1 + 264);
    NetioInsertWorkQueue(a1 + 488, &v12[5].m128i_u64[1]);
    return 0;
  }
  else
  {
    v13 = 0xC000009A;
    if ( dword_140014058 != 0 )
      HvsocketTraceGuidError((const int *)"VmbusTlProcessConnectRequest", 920, -1073741670, (__int64)a4);
  }
  return v13;
}

// ==================== 0x140024a40: HvSocketProviderPausePartition ====================
__int64 __fastcall HvSocketProviderPausePartition(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  return VmbusTlPausePartition(a1, a2, a3, a4);
}

// ==================== 0x140024a60: HvSocketProviderResetPartition ====================
void __fastcall HvSocketProviderResetPartition(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char v5; // si
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  if ( dword_140014058 != 0 )
    HvsocketTraceMessage((const int *)"Resetting partition.", a1 + 296, a3, a4);
  if ( (unsigned int)Feature_2850687290__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 208));
  }
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  if ( *(_BYTE *)(a1 + 457) == 0 )
  {
    if ( *(_DWORD *)(a1 + 472) != 0 )
    {
      v5 = 1;
      *(_BYTE *)(a1 + 457) = 1;
      KeInitializeEvent(&Event, NotificationEvent, 0);
      *(_QWORD *)(a1 + 464) = &Event;
    }
    else
    {
      v5 = 0;
    }
    VmbusTlDisconnectPartitionEndpoints(a1, 0);
    if ( v5 != 0 )
    {
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
      KeLeaveCriticalRegion();
      KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
      KeEnterCriticalRegion();
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
      *(_QWORD *)(a1 + 464) = 0;
      *(_BYTE *)(a1 + 457) = 0;
    }
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  KeLeaveCriticalRegion();
  if ( (unsigned int)Feature_2850687290__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 208));
    KeLeaveCriticalRegion();
  }
}

// ==================== 0x140024c00: HvSocketProviderResumePartition ====================
__int64 __fastcall HvSocketProviderResumePartition(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _QWORD *v6[2]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v6 = 0;
  if ( dword_140014058 != 0 )
    HvsocketTraceMessage((const int *)"Resuming partition.", a1 + 296, a3, a4);
  if ( (unsigned int)Feature_2850687290__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    v6[1] = v6;
    v6[0] = v6;
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 208));
  }
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  *(_BYTE *)(a1 + 456) = 0;
  if ( (unsigned int)Feature_2850687290__private_IsEnabledDeviceUsageNoInline() != 0 )
    VmbusTlReferencePartitionSuspendEndpoints(a1, (__int64)v6);
  else
    VmbusTlResumePartitionEndpoints(a1);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  KeLeaveCriticalRegion();
  if ( (unsigned int)Feature_2850687290__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    VmbusTlApplyPartitionSuspendState(a1, v6, 0);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 208));
    KeLeaveCriticalRegion();
  }
  return 0;
}

// ==================== 0x140024d20: HvSocketProviderSetupPartition ====================
__int64 __fastcall HvSocketProviderSetupPartition(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __m128i *a5,
        __int64 a6,
        _OWORD *a7,
        _QWORD *a8)
{
  __m128i v9; // [rsp+50h] [rbp-18h] BYREF

  v9 = *a5;
  return VmbusTlpSetupPartition(a1, a2, a3, a4, &v9, a6, a7, a8);
}

// ==================== 0x140024d80: HvSocketProviderStart ====================
__int64 __fastcall HvSocketProviderStart(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  char v4; // r14
  _QWORD *v5; // r13
  __int64 v8; // rsi
  __int64 v9; // rbx
  char *v10; // rdi
  int v11; // eax
  int v12; // esi
  char *v13; // rbx
  ULONG v14; // r9d
  const char *v15; // r9
  int v16; // edx
  __int64 v17; // r13
  char **v18; // rcx
  char *v19; // rax
  int v20; // eax
  int v21; // eax
  NTSTATUS v22; // eax
  signed __int64 v23; // rax
  bool v24; // cc
  signed __int64 v25; // rax
  PNPAGED_LOOKASIDE_LIST *v26; // rbx
  void (__fastcall *v27)(PVOID); // rax
  PVOID ProviderContext; // [rsp+40h] [rbp-40h] BYREF
  __int64 v30; // [rsp+48h] [rbp-38h] BYREF
  __int64 v31; // [rsp+50h] [rbp-30h]
  _QWORD *v32; // [rsp+58h] [rbp-28h]
  _DWORD v33[4]; // [rsp+60h] [rbp-20h] BYREF

  v32 = a4;
  v4 = 0;
  v31 = a1;
  v5 = a4;
  v8 = a1;
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe(&FastMutex);
  v9 = VmbusProviderContext;
  ProviderContext = (PVOID)VmbusProviderContext;
  if ( VmbusProviderContext != 0 )
  {
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v9 + 16));
    v4 = 1;
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"HvSocketProviderStart",
        273,
        v9,
        *(_QWORD *)(v9 + 8),
        (const int *)"Reference object");
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v9 + 8)) <= 1 )
      __fastfail(0xEu);
    v10 = (char *)ProviderContext;
    goto LABEL_24;
  }
  v11 = VmbusTlCreateObject(6u, 1600, &ProviderContext);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v10 = (char *)ProviderContext;
    *((_QWORD *)ProviderContext + 10) = HvSocketProviderDestructor;
    v13 = v10 + 1480;
    *((_QWORD *)v10 + 22) = 0;
    *((_QWORD *)v10 + 23) = 0;
    *((_QWORD *)v10 + 21) = 0;
    *(GUID *)(v10 + 1512) = HV_GUID_ZERO;
    *(GUID *)(v10 + 1528) = HV_GUID_ZERO;
    *((_QWORD *)v10 + 187) = 0;
    VmbusTlProviderNotify.ProviderRegistrationInstance.ModuleId = (PNPI_MODULEID)&NPI_MS_VMBUS_MODULEID;
    v14 = ExDefaultNonPagedPoolType | 0x200;
    VmbusTlProviderNotify.ProviderRegistrationInstance.NpiSpecificCharacteristics = &VmbusTlProviderCharacteristics;
    *((_QWORD *)v10 + 17) = v10 + 128;
    *((_QWORD *)v10 + 16) = v10 + 128;
    *((_QWORD *)v10 + 19) = v10 + 144;
    *((_QWORD *)v10 + 18) = v10 + 144;
    *((_QWORD *)v10 + 186) = v10 + 1480;
    *((_QWORD *)v10 + 185) = v10 + 1480;
    ExInitializeNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)v10 + 2, nullptr, nullptr, v14, 0x100u, 0x69706E56u, 0);
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)v10 + 3,
      nullptr,
      nullptr,
      ExDefaultNonPagedPoolType | 0x200,
      0x150u,
      0x69706E56u,
      0);
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)v10 + 4,
      nullptr,
      nullptr,
      ExDefaultNonPagedPoolType | 0x200,
      0x4C0u,
      0x69706E56u,
      0);
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)v10 + 5,
      nullptr,
      nullptr,
      ExDefaultNonPagedPoolType | 0x200,
      0x1B0u,
      0x69706E56u,
      0);
    VmbusTlXPartInitLookAsideList((struct _NPAGED_LOOKASIDE_LIST *)v10 + 6);
    VmbusTlLoopbackInitLookAsideList((struct _NPAGED_LOOKASIDE_LIST *)v10 + 7);
    RtlInitializeGenericTableAvl(
      (PRTL_AVL_TABLE)(v10 + 1080),
      (PRTL_AVL_COMPARE_ROUTINE)VmbusTlComparePointers,
      (PRTL_AVL_ALLOCATE_ROUTINE)VmbusTlAllocateForAvlTable,
      (PRTL_AVL_FREE_ROUTINE)VmbusTlFreeForAvlTable,
      nullptr);
    VmbusTlInitializeObjectTable((PVOID)0x69706E56, (PRTL_AVL_TABLE)(v10 + 1376));
    v12 = SeConvertStringSecurityDescriptorToSecurityDescriptor(
            L"D:P(A;;FA;;;WD)(A;;FA;;;S-1-15-3-1024-3623855041-1826999956-3747069818-3525260223-3747374510-1746272624-950601168-56556331)",
            1,
            v10 + 1504);
    if ( v12 >= 0 )
    {
      v33[0] = -1717677100;
      v33[1] = 1279147356;
      v33[2] = -792823417;
      v33[3] = -514408338;
      v30 = 0;
      if ( (int)VmbusTlCreateWildcardDescriptor(v33, &v30) >= 0 )
      {
        v17 = v30;
        if ( (int)SeConvertStringSecurityDescriptorToSecurityDescriptor(
                    L"D:P(A;;FA;;;S-1-5-80-235582178-102246843-358262472-4132936818-1867412993)",
                    1,
                    v30 + 128) >= 0 )
        {
          v18 = *((char ***)v10 + 186);
          v19 = (char *)(v17 + 96);
          if ( *v18 != v13 )
            __fastfail(3u);
          v8 = v31;
          v5 = v32;
          *(_QWORD *)v19 = v13;
          *((_QWORD *)v19 + 1) = v18;
          *v18 = v19;
          *((_QWORD *)v10 + 186) = v19;
LABEL_24:
          if ( a3 != nullptr )
          {
            *((_QWORD *)v10 + 187) = *a3;
            *((_QWORD *)v10 + 22) = v8;
          }
          if ( *((_QWORD *)v10 + 23) == 0 && a2 != 0 )
          {
            v20 = NetioInitializeWorkQueue(v10 + 1024, VmbusTlEndpointWorkQueueDestructor, 0, a2);
            v12 = v20;
            if ( v20 < 0 )
            {
              if ( dword_140014058 != 0 )
                HvsocketTraceError(
                  (const int *)"HvSocketProviderStart",
                  436,
                  v20,
                  (const int *)"Initialize close endpoint work queue failed.");
              goto LABEL_42;
            }
            *((_QWORD *)v10 + 23) = a2;
            v10[1072] = 1;
            v21 = HvSocketInitializeWorkQueues((__int64)v10);
            v12 = v21;
            if ( v21 < 0 )
            {
              if ( dword_140014058 != 0 )
                HvsocketTraceError(
                  (const int *)"HvSocketProviderStart",
                  446,
                  v21,
                  (const int *)"Initialize work queues failed.");
              *((_QWORD *)v10 + 23) = 0;
              goto LABEL_42;
            }
            if ( v4 != 0 )
            {
              ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v10 + 16));
              KeLeaveCriticalRegion();
              v4 = 0;
            }
            v22 = NmrRegisterProvider(&VmbusTlProviderNotify, v10, (PHANDLE)v10 + 12);
            v12 = v22;
            if ( v22 < 0 )
            {
              if ( dword_140014058 != 0 )
                HvsocketTraceError(
                  (const int *)"HvSocketProviderStart",
                  469,
                  v22,
                  (const int *)"Could not register provider.");
              KeEnterCriticalRegion();
              ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v10 + 16));
              *((_QWORD *)v10 + 23) = 0;
              ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v10 + 16));
              KeLeaveCriticalRegion();
              goto LABEL_42;
            }
          }
          *v5 = v10;
          v12 = 0;
          VmbusProviderContext = (__int64)v10;
LABEL_42:
          if ( v4 != 0 )
          {
            ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v10 + 16));
            KeLeaveCriticalRegion();
          }
          goto LABEL_44;
        }
        if ( dword_140014058 == 0 )
          goto LABEL_44;
        v15 = "Failed to convert security descriptor.";
        v16 = 404;
      }
      else
      {
        if ( dword_140014058 == 0 )
          goto LABEL_44;
        v15 = "Failed to create wildcard descriptor object.";
        v16 = 395;
      }
    }
    else
    {
      if ( dword_140014058 == 0 )
        goto LABEL_44;
      v15 = "Failed to convert default security descriptor.";
      v16 = 381;
    }
    HvsocketTraceError((const int *)"HvSocketProviderStart", v16, v12, (const int *)v15);
    goto LABEL_44;
  }
  if ( dword_140014058 != 0 )
    HvsocketTraceError(
      (const int *)"HvSocketProviderStart",
      286,
      v11,
      (const int *)"Could not create transport object.");
  v10 = (char *)ProviderContext;
LABEL_44:
  ExReleaseFastMutexUnsafe(&FastMutex);
  KeLeaveCriticalRegion();
  if ( v12 < 0 && v10 != nullptr )
  {
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"HvSocketProviderStart",
        502,
        (__int64)v10,
        *((_QWORD *)v10 + 1),
        (const int *)&Timeout);
    v23 = _InterlockedExchangeAdd64((volatile signed __int64 *)v10 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    v24 = v23 <= 1;
    v25 = v23 - 1;
    if ( v24 )
    {
      if ( v25 != 0 )
        __fastfail(0xEu);
      v26 = (PNPAGED_LOOKASIDE_LIST *)ProviderContext;
      v27 = *((void (__fastcall **)(PVOID))ProviderContext + 10);
      if ( v27 != nullptr )
        v27(ProviderContext);
      if ( *((_DWORD *)v26 + 22) == 1 )
      {
        ExFreePoolWithTag(v26, 0x69706E56u);
      }
      else if ( *((_DWORD *)v26 + 22) == 2 )
      {
        ExFreeToNPagedLookasideList(v26[12], v26);
      }
    }
  }
  return (unsigned int)v12;
}

// ==================== 0x140025440: HvSocketProviderStop ====================
void __fastcall HvSocketProviderStop(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  signed __int64 v7; // rax
  bool v8; // cc
  signed __int64 v9; // rax
  void (__fastcall *v10)(__int64); // rax
  NTSTATUS v11; // eax
  signed __int64 v12; // rax
  signed __int64 v13; // rax
  void (__fastcall *v14)(__int64); // rax

  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a3 + 16));
  v6 = *(_QWORD *)(a3 + 176);
  if ( v6 != 0 && v6 == a1 )
  {
    *(_QWORD *)(a3 + 176) = 0;
    *(_QWORD *)(a3 + 1496) = 0;
  }
  if ( *(_QWORD *)(a3 + 184) == a2 )
  {
    *(_QWORD *)(a3 + 184) = 0;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a3 + 16));
    KeLeaveCriticalRegion();
    NmrDeregisterProvider(*(HANDLE *)(a3 + 96));
    v11 = NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a3 + 96));
    if ( v11 < 0 && dword_140014058 != 0 )
      HvsocketTraceError(
        (const int *)"HvSocketProviderStop",
        564,
        v11,
        (const int *)"Failed to deregister TL provider.");
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"HvSocketProviderStop",
        570,
        a3,
        *(_QWORD *)(a3 + 8),
        (const int *)&Timeout);
    v12 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a3 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v8 = v12 <= 1;
    v13 = v12 - 1;
    if ( v8 )
    {
      if ( v13 != 0 )
        __fastfail(0xEu);
      v14 = *(void (__fastcall **)(__int64))(a3 + 80);
      if ( v14 != nullptr )
        v14(a3);
      if ( *(_DWORD *)(a3 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)a3, 0x69706E56u);
      }
      else if ( *(_DWORD *)(a3 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(a3 + 96), (PVOID)a3);
      }
    }
  }
  else
  {
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"HvSocketProviderStop",
        541,
        a3,
        *(_QWORD *)(a3 + 8),
        (const int *)&Timeout);
    v7 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a3 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v8 = v7 <= 1;
    v9 = v7 - 1;
    if ( v8 )
    {
      if ( v9 != 0 )
        __fastfail(0xEu);
      v10 = *(void (__fastcall **)(__int64))(a3 + 80);
      if ( v10 != nullptr )
        v10(a3);
      if ( *(_DWORD *)(a3 + 88) == 1 )
      {
        ExFreePoolWithTag((PVOID)a3, 0x69706E56u);
      }
      else if ( *(_DWORD *)(a3 + 88) == 2 )
      {
        ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(a3 + 96), (PVOID)a3);
      }
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a3 + 16));
    KeLeaveCriticalRegion();
  }
}

// ==================== 0x140025680: DllInitialize ====================
__int64 DllInitialize()
{
  int v0; // ebx
  REGHANDLE v1; // rcx

  wil_InitializeFeatureStaging();
  TraceLoggingRegister_EtwRegister_EtwSetInformation();
  v0 = VmbusTlInitializeObject(8, 0x68u, 3, (int *)&HvSocketModule);
  if ( v0 < 0 )
  {
    v1 = RegHandle;
    RegHandle = 0;
    dword_140014058 = 0;
    EtwUnregister(v1);
    if ( g_wil_details_featureChangeNotification != 0 )
    {
      RtlUnregisterFeatureConfigurationChangeNotification();
      g_wil_details_featureChangeNotification = 0;
    }
    if ( g_wil_details_featureUsageProvider != 0 )
    {
      RtlUnregisterFeatureUsageProvider();
      g_wil_details_featureUsageProvider = 0;
    }
    g_wil_details_isFeatureStagingInitialized = 0;
  }
  return (unsigned int)v0;
}

// ==================== 0x140025730: DllUnload ====================
__int64 DllUnload()
{
  signed __int64 v0; // rax
  bool v1; // cc
  signed __int64 v2; // rax
  REGHANDLE v3; // rcx

  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (const int *)"DllUnload",
      92,
      (__int64)&HvSocketModule,
      qword_1400141E8,
      (const int *)&Timeout);
  v0 = _InterlockedExchangeAdd64(&qword_1400141E8, 0xFFFFFFFFFFFFFFFFuLL);
  v1 = v0 <= 1;
  v2 = v0 - 1;
  if ( v1 )
  {
    if ( v2 != 0 )
      __fastfail(0xEu);
    if ( qword_140014230 != nullptr )
      qword_140014230(&HvSocketModule);
    if ( (_DWORD)qword_140014238 == 1 )
    {
      ExFreePoolWithTag(&HvSocketModule, 0x69706E56u);
    }
    else if ( (_DWORD)qword_140014238 == 2 )
    {
      ExFreeToNPagedLookasideList(Lookaside, &HvSocketModule);
    }
  }
  v3 = RegHandle;
  RegHandle = 0;
  dword_140014058 = 0;
  EtwUnregister(v3);
  if ( g_wil_details_featureChangeNotification != 0 )
  {
    RtlUnregisterFeatureConfigurationChangeNotification();
    g_wil_details_featureChangeNotification = 0;
  }
  if ( g_wil_details_featureUsageProvider != 0 )
  {
    RtlUnregisterFeatureUsageProvider();
    g_wil_details_featureUsageProvider = 0;
  }
  g_wil_details_isFeatureStagingInitialized = 0;
  return 0;
}

// ==================== 0x14002598c: wil_details_EvaluateFeatureDependencies ====================
__int64 wil_details_EvaluateFeatureDependencies()
{
  int **v0; // rbx
  volatile signed __int32 **v1; // rcx
  unsigned int v2; // r9d
  __int64 result; // rax
  volatile signed __int32 v4; // edx
  int v5; // r8d
  __int64 v6; // [rsp+30h] [rbp+8h]

  v0 = &wil_details_featureDescriptors_a;
  v1 = (volatile signed __int32 **)&wil_details_featureDescriptors_a;
  if ( &wil_details_featureDescriptors_a < (int **)&wil_details_featureDescriptors_z )
  {
    while ( *v1 == nullptr )
    {
      if ( ++v1 >= (volatile signed __int32 **)&wil_details_featureDescriptors_z )
        goto LABEL_21;
    }
    if ( v1 == nullptr )
      goto LABEL_21;
    v2 = 0;
    do
    {
      result = (__int64)*v1;
      v4 = **v1;
      if ( (v4 & 0x200) != 0 )
      {
        v5 = 0;
        if ( (v4 & 0x180) != 0 )
          LOBYTE(v5) = (**v1 & 0x180) == 256;
        else
          LOBYTE(v5) = *((_BYTE *)v1 + 31) != 0;
        v2 = v2 & 0xFFFFFFBF | (v5 << 6) ^ **v1 & 0x40;
        result = (__int64)*v1;
        _InterlockedXor(*v1, v2);
      }
      for ( v1 += 7; ; ++v1 )
      {
        if ( v1 >= (volatile signed __int32 **)&wil_details_featureDescriptors_z )
          goto LABEL_21;
        if ( *v1 != nullptr )
          break;
      }
    }
    while ( v1 != nullptr );
LABEL_21:
    while ( v0 < (int **)&wil_details_featureDescriptors_z )
    {
      if ( *v0 != nullptr )
      {
LABEL_30:
        if ( v0 != nullptr )
        {
          v6 = (unsigned int)**v0;
          result = (unsigned int)v6;
          if ( (v6 & 0x200) != 0 )
            result = wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(*v0, v6, v0);
          for ( v0 += 7; v0 < (int **)&wil_details_featureDescriptors_z; ++v0 )
          {
            if ( *v0 != nullptr )
              goto LABEL_30;
          }
        }
        return result;
      }
      ++v0;
    }
  }
  return result;
}

// ==================== 0x140025aa4: wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(unsigned int *a1, __int64 a2)
{
  if ( (*a1 & 0x200) != 0 )
    return wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(a1, *a1, a2);
  else
    return *a1;
}

// ==================== 0x140025adc: wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        signed __int32 a2,
        __int64 a3)
{
  BOOL v4; // esi
  signed __int32 v5; // ebx
  BOOL v6; // edi
  BOOL v7; // ebp
  __int64 *v8; // r14
  __int64 v9; // rax
  char CachedFeatureEnabledState; // al
  signed __int32 v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // ecx
  signed __int32 v14; // eax
  __int64 v16; // [rsp+58h] [rbp+10h]

  HIDWORD(v16) = 0;
  v4 = (a2 & 0x40) != 0;
  v5 = a2;
  v6 = true;
  if ( (a2 & 0xC00) == 0xC00 || (v7 = false, (a2 & 0x40) != 0) )
  {
    v8 = *(__int64 **)(a3 + 32);
    v7 = (a2 & 0xC00) == 3072;
    if ( v8 != nullptr )
    {
      while ( 1 )
      {
        v9 = *v8;
        if ( *v8 == 0 )
          break;
        if ( *(_BYTE *)(v9 + 30) != 0 || *(_BYTE *)(v9 + 29) != 0 )
        {
          if ( *(_BYTE *)(v9 + 31) == 0 )
          {
            v6 = false;
            break;
          }
          v6 = true;
          ++v8;
        }
        else
        {
          CachedFeatureEnabledState = wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(
                                        *(unsigned int **)v9,
                                        *v8);
          v6 = (CachedFeatureEnabledState & 1) != 0;
          ++v8;
          if ( (CachedFeatureEnabledState & 1) == 0 )
            break;
        }
      }
      v4 = v4 && v6;
    }
  }
  v11 = v5;
  while ( 1 )
  {
    v12 = v4 | v11 & 0xFFFFFFFE;
    if ( v7 && !v6 )
      v12 &= ~0x400u;
    v13 = v12 & 0xFFFFFFCF;
    if ( (v5 & 1) == v4 )
      v13 = v12;
    v14 = _InterlockedCompareExchange(a1, v13 & 0xFFFFFDFF, v5);
    v11 = v14;
    if ( v5 == v14 )
      break;
    v5 = v14;
  }
  LODWORD(v16) = v13 & 0xFFFFFDFF;
  return v16;
}

// ==================== 0x140025bf0: wil_details_OnFeatureUsageProviderFlushNotification ====================
unsigned __int64 __fastcall wil_details_OnFeatureUsageProviderFlushNotification(int a1)
{
  unsigned __int64 result; // rax
  int **i; // rbx

  if ( a1 == 1 )
  {
    result = (unsigned int)_InterlockedExchange(&g_wil_details_featureUsageCached, 0);
    if ( (_DWORD)result != 0 )
    {
      for ( i = &wil_details_featureDescriptors_a; i < (int **)&wil_details_featureDescriptors_z; ++i )
      {
        if ( *i != nullptr )
        {
LABEL_15:
          if ( i != nullptr )
          {
            result = (unsigned int)*i[1];
            if ( (result & 1) != 0 )
              result = (unsigned __int64)wil_details_RecordCachedUsage(*((_DWORD *)i + 6), (unsigned __int32 *)i[1]);
            for ( i += 7; i < (int **)&wil_details_featureDescriptors_z; ++i )
            {
              if ( *i != nullptr )
                goto LABEL_15;
            }
          }
          return result;
        }
      }
    }
  }
  return result;
}

// ==================== 0x140025c70: wil_details_ReevaluateOnFeatureConfigurationChange ====================
__int64 wil_details_ReevaluateOnFeatureConfigurationChange()
{
  int **i; // rbx
  __int64 v1; // rcx
  int v2; // eax
  __int16 v3; // dx
  __int16 v4; // dx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  int v8; // [rsp+30h] [rbp-18h]

  for ( i = &wil_details_featureDescriptors_a; i < (int **)&wil_details_featureDescriptors_z; ++i )
  {
    if ( *i != nullptr )
    {
LABEL_23:
      if ( i == nullptr )
        return wil_details_EvaluateFeatureDependencies();
      if ( *((_BYTE *)i + 29) == 0 && *((_BYTE *)i + 30) == 0 && *((_BYTE *)i + 28) == 0 )
      {
        v1 = *((unsigned int *)i + 6);
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v2 = RtlQueryFeatureConfiguration(v1, 1, &v6, &v7);
        if ( v2 == -2147483614 || v2 == -1073741275 )
          goto LABEL_16;
        if ( v2 != 0 )
        {
          if ( v2 == 279 )
          {
            v3 = BYTE4(v7) & 0x80;
            goto LABEL_15;
          }
LABEL_16:
          v4 = 518;
        }
        else
        {
          v3 = BYTE4(v7) & 0xB0 | (4 * (BYTE4(v7) & 0x40));
LABEL_15:
          v4 = (8 * v3) | 0x206;
        }
        _InterlockedXor(*i, ((unsigned __int16)v4 ^ (unsigned __int16)**i) & 0xF80);
      }
      for ( i += 7; i < (int **)&wil_details_featureDescriptors_z; ++i )
      {
        if ( *i != nullptr )
          goto LABEL_23;
      }
      return wil_details_EvaluateFeatureDependencies();
    }
  }
  return wil_details_EvaluateFeatureDependencies();
}

// ==================== 0x140025da0: VmbusTlXPartAcceptConnection ====================
__int64 __fastcall VmbusTlXPartAcceptConnection(__int64 a1, __int64 a2)
{
  int v3; // eax
  int v4; // edi

  if ( a1 != 0 )
  {
    v3 = VmbusTlXPartAcceptPipe(a2, *(_QWORD *)(a1 + 96), *(_QWORD *)(a1 + 104));
    v4 = v3;
    if ( v3 < 0 && dword_140014058 != 0 )
      HvsocketTraceEndpointGuidError((const int *)"VmbusTlXPartAcceptConnection", 842, v3, a2, a2 + 140);
  }
  else
  {
    VmbusTlSetupConnection(a2);
    v4 = VmbusTlEstablishConnection(*(_QWORD *)(a2 + 112), a2, 0);
    if ( v4 <= -1 && dword_140014058 != 0 )
      HvsocketTraceEndpointGuidError((const int *)"VmbusTlXPartAcceptConnection", 856, v4, a2, a2 + 140);
  }
  return (unsigned int)v4;
}

// ==================== 0x140025e48: VmbusTlXPartAcceptPipe ====================
__int64 __fastcall VmbusTlXPartAcceptPipe(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  int Pipe; // edi
  _QWORD *v8; // rsi
  int v9; // edx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int128 v13; // [rsp+30h] [rbp-88h] BYREF
  __int64 v14; // [rsp+40h] [rbp-78h]
  __int64 v15; // [rsp+48h] [rbp-70h]
  _QWORD v16[4]; // [rsp+50h] [rbp-68h] BYREF

  v14 = 0;
  v13 = 0;
  v15 = 0;
  wcscpy((wchar_t *)v16, L"GuestHostClient");
  if ( (unsigned int)Feature_2850687290__private_IsEnabledDeviceUsageNoInline() == 0
    || (KeEnterCriticalRegion(),
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 704)),
        v6 = VmbusTlXPartCheckSetupAllowed(a1),
        Pipe = v6,
        v6 >= 0) )
  {
    v8 = (_QWORD *)(a1 + 696);
    Pipe = VmbusTlXPartCreatePipe(a1, 0, a1 + 696);
    if ( Pipe >= 0 )
    {
      DWORD1(v13) = v15;
      LODWORD(v13) = 2097182;
      *((_QWORD *)&v13 + 1) = v16;
      Pipe = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int128 *))(*(_QWORD *)(*(_QWORD *)(a1 + 816) + 568LL)
                                                                             + 72LL))(
               *v8,
               a2,
               a3,
               &v13);
      if ( Pipe >= 0 )
        goto LABEL_12;
      v10 = *(_QWORD *)(a1 + 816);
      v11 = *v8;
      *v8 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v10 + 568) + 8LL))(v11);
      if ( dword_140014058 == 0 )
        goto LABEL_12;
      v9 = 800;
    }
    else
    {
      if ( dword_140014058 == 0 )
        goto LABEL_12;
      v9 = 782;
    }
    HvsocketTraceEndpointGuidError((const int *)"VmbusTlXPartAcceptPipe", v9, Pipe, a1, a1 + 140);
    goto LABEL_12;
  }
  if ( dword_140014058 != 0 )
    HvsocketTraceEndpointError((const int *)"VmbusTlXPartAcceptPipe", 773, v6, a1);
LABEL_12:
  if ( (unsigned int)Feature_2850687290__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    if ( Pipe < 0 )
      *(_BYTE *)(a1 + 760) = 1;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 704));
    KeLeaveCriticalRegion();
  }
  return (unsigned int)Pipe;
}

// ==================== 0x140026020: VmbusTlXPartChildSetupConnection ====================
__int64 __fastcall VmbusTlXPartChildSetupConnection(__int64 a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 result; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  __m128i v8; // xmm1
  __int64 (__fastcall *v9)(__int64, __m128i *, __m128i *, __m128i *); // rax
  __m128i v10; // xmm0
  __int64 v11; // rcx
  int v12; // eax
  __m128i v13; // [rsp+30h] [rbp-38h] BYREF
  __m128i v14; // [rsp+40h] [rbp-28h] BYREF
  __m128i v15; // [rsp+50h] [rbp-18h] BYREF

  v3 = VmbusTlSetupConnectionId((UUID *)a2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    result = HvSocketPendConnection((char *)a2, 1u);
    if ( (int)result < 0 )
      return result;
    v6 = *(_QWORD *)(a2 + 816);
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v6 + 16));
    if ( (unsigned int)Feature_2850687290__private_IsEnabledDeviceUsageNoInline() != 0
      && *(_BYTE *)(*(_QWORD *)(a2 + 816) + 457LL) != 0 )
    {
      v4 = 0xC000023C;
      if ( dword_140014058 != 0 )
        HvsocketTraceEndpointError((const int *)"VmbusTlXPartChildSetupConnection", 571, -1073741252, a2);
    }
    else
    {
      v7 = *(_QWORD *)(a2 + 816);
      v8 = *(__m128i *)(a2 + 156);
      v13 = *(__m128i *)(a2 + 976);
      v9 = *(__int64 (__fastcall **)(__int64, __m128i *, __m128i *, __m128i *))(v7 + 552);
      v10 = *(__m128i *)(a2 + 464);
      v11 = *(_QWORD *)(v7 + 272);
      v14 = v8;
      v15 = v10;
      v12 = v9(v11, &v15, &v14, &v13);
      v4 = v12;
      if ( v12 >= 0 )
      {
        v4 = 259;
      }
      else if ( dword_140014058 != 0 )
      {
        HvsocketTraceEndpointGuidError((const int *)"VmbusTlXPartChildSetupConnection", 589, v12, a2, a2 + 140);
      }
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 816) + 16LL));
    KeLeaveCriticalRegion();
  }
  else if ( dword_140014058 != 0 )
  {
    HvsocketTraceEndpointGuidError((const int *)"VmbusTlXPartChildSetupConnection", 552, v3, a2, a2 + 140);
  }
  return v4;
}

// ==================== 0x1400261b0: VmbusTlXPartCreatePipe ====================
__int64 __fastcall VmbusTlXPartCreatePipe(__int64 a1, char a2, _QWORD *a3)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // rdx

  v3 = *(_QWORD *)(a1 + 816);
  v4 = a1;
  LOBYTE(a1) = a2;
  v6 = (**(__int64 (__fastcall ***)(__int64, _QWORD *))(v3 + 568))(a1, a3);
  v7 = v6;
  if ( v6 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(v4 + 816) + 568LL) + 16LL))(*a3, v4);
    LOBYTE(v8) = 1;
    (*(void (__fastcall **)(_QWORD, __int64, __int64 (__fastcall *)(__int64, __int64, int, unsigned int, __int64)))(*(_QWORD *)(*(_QWORD *)(v4 + 816) + 568LL) + 24LL))(
      *a3,
      v8,
      VmbusTlXPartIndicateReceive);
    (*(void (__fastcall **)(_QWORD, void (__fastcall *)(__int64), void (__fastcall *)(__int64)))(*(_QWORD *)(*(_QWORD *)(v4 + 816) + 568LL)
                                                                                               + 32LL))(
      *a3,
      VmbusTlXPartOnPipePause,
      VmbusTlXPartOnPipeClose);
  }
  else if ( dword_140014058 != 0 )
  {
    HvsocketTraceEndpointGuidError((const int *)"VmbusTlXPartCreatePipe", 724, v6, v4, v4 + 140);
  }
  return v7;
}

// ==================== 0x1400262a0: VmbusTlXPartNotifyConnectResult ====================
void __fastcall VmbusTlXPartNotifyConnectResult(__int64 a1, __m128i *a2, __m128i *a3, unsigned int a4)
{
  __int64 (__fastcall *v8)(__int64, __m128i *, __m128i *, _QWORD); // rax
  __m128i v9; // xmm1
  __int64 v10; // rcx
  int v11; // eax
  __m128i v12; // [rsp+30h] [rbp-48h] BYREF
  __m128i v13[3]; // [rsp+40h] [rbp-38h] BYREF

  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  v8 = *(__int64 (__fastcall **)(__int64, __m128i *, __m128i *, _QWORD))(a1 + 560);
  v9 = *a2;
  v10 = *(_QWORD *)(a1 + 272);
  v12 = *a3;
  v13[0] = v9;
  v11 = v8(v10, v13, &v12, a4);
  if ( v11 < 0 && dword_140014058 != 0 )
    HvsocketTraceServiceError((const int *)"VmbusTlXPartNotifyConnectResult", 1328, v11, (__int64)a3, (__int64)a2);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 16));
  KeLeaveCriticalRegion();
}

// ==================== 0x140026360: VmbusTlXPartProcessConnectResult ====================
void __fastcall VmbusTlXPartProcessConnectResult(__int64 P, __int64 a2, _QWORD *a3, int a4)
{
  PVOID v7; // rdi
  __int64 v8; // rax
  PNPAGED_LOOKASIDE_LIST *v9; // rdi
  void (__fastcall *v10)(PVOID); // rax
  __int64 v11; // rax
  void (__fastcall *v12)(__int64); // rax
  PVOID Entry; // [rsp+50h] [rbp+8h] BYREF
  int v14; // [rsp+68h] [rbp+20h] BYREF

  v14 = a4;
  Entry = nullptr;
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (const int *)"VmbusTlXPartProcessConnectResult",
      1357,
      P,
      *(_QWORD *)(P + 8),
      (const int *)"Reference object");
  if ( _InterlockedIncrement64((volatile signed __int64 *)(P + 8)) <= 1 )
    __fastfail(0xEu);
  if ( HvSocketGetPendingOutboundConnectionFromPartition(P, a2, a3, (__int64)&Entry) != 0 )
  {
    v7 = Entry;
    if ( HvSocketBeginProcessingConnection((__int64)Entry) != 0 )
      VmbusTlConnectComplete((char *)v7, &v14);
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"VmbusTlXPartProcessConnectResult",
        1373,
        (__int64)v7,
        *((_QWORD *)v7 + 1),
        (const int *)&Timeout);
    v8 = _InterlockedDecrement64((volatile signed __int64 *)v7 + 1);
    if ( v8 <= 0 )
    {
      if ( v8 != 0 )
        __fastfail(0xEu);
      v9 = (PNPAGED_LOOKASIDE_LIST *)Entry;
      v10 = *((void (__fastcall **)(PVOID))Entry + 10);
      if ( v10 != nullptr )
        v10(Entry);
      if ( *((_DWORD *)v9 + 22) == 1 )
      {
        ExFreePoolWithTag(v9, 0x69706E56u);
      }
      else if ( *((_DWORD *)v9 + 22) == 2 )
      {
        ExFreeToNPagedLookasideList(v9[12], v9);
      }
    }
  }
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (const int *)"VmbusTlXPartProcessConnectResult",
      1376,
      P,
      *(_QWORD *)(P + 8),
      (const int *)&Timeout);
  v11 = _InterlockedDecrement64((volatile signed __int64 *)(P + 8));
  if ( v11 <= 0 )
  {
    if ( v11 != 0 )
      __fastfail(0xEu);
    v12 = *(void (__fastcall **)(__int64))(P + 80);
    if ( v12 != nullptr )
      v12(P);
    if ( *(_DWORD *)(P + 88) == 1 )
    {
      ExFreePoolWithTag((PVOID)P, 0x69706E56u);
    }
    else if ( *(_DWORD *)(P + 88) == 2 )
    {
      ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(P + 96), (PVOID)P);
    }
  }
}

// ==================== 0x140026540: VmbusTlXPartProcessNewConnection ====================
void __fastcall VmbusTlXPartProcessNewConnection(__int64 a1, __int64 a2, void *a3, __int64 a4)
{
  __int64 v4; // r12
  char v8; // di
  int v9; // eax
  int v10; // edi
  char v11; // r15
  _QWORD *v12; // rbx
  _QWORD *v13; // rbx
  __int64 v14; // rcx
  int v15; // esi
  __int64 (__fastcall *v16)(__int64, void *); // rax
  int v17; // eax
  __m128i *v18; // r9
  int v19; // edx
  int v20; // r8d
  signed __int64 v21; // rax
  PNPAGED_LOOKASIDE_LIST *v22; // rsi
  __int64 v23; // rax
  void (__fastcall *v24)(PVOID); // rax
  __int64 v25; // rax
  PNPAGED_LOOKASIDE_LIST *v26; // rbx
  void (__fastcall *v27)(PVOID); // rax
  PVOID Entry; // [rsp+40h] [rbp-79h] BYREF
  __int64 v29; // [rsp+48h] [rbp-71h]
  void *v30; // [rsp+50h] [rbp-69h]
  _OWORD v31[2]; // [rsp+58h] [rbp-61h] BYREF
  __m128i v32; // [rsp+78h] [rbp-41h]
  int v33; // [rsp+88h] [rbp-31h]
  __m128i v34; // [rsp+90h] [rbp-29h] BYREF
  __m128i v35; // [rsp+A0h] [rbp-19h] BYREF
  __m128i v36; // [rsp+B0h] [rbp-9h] BYREF

  Entry = nullptr;
  v4 = *(_QWORD *)(a1 + 264);
  memset(v31, 0, sizeof(v31));
  v30 = a3;
  v32 = 0;
  v29 = a2;
  v34 = 0;
  v33 = 0;
  v36 = (__m128i)HV_GUID_ZERO;
  v35 = 0;
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v4 + 16));
  v8 = *(_BYTE *)(v4 + 120);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v4 + 16));
  KeLeaveCriticalRegion();
  if ( v8 == 0 )
    return;
  v9 = VmbusTlCreateObject(7u, 112, &Entry);
  v10 = v9;
  v11 = 1;
  if ( v9 < 0 )
  {
    if ( dword_140014058 != 0 )
      HvsocketTraceGuidError((const int *)"VmbusTlXPartProcessNewConnection", 1186, v9, a1 + 296);
    v12 = Entry;
    goto LABEL_30;
  }
  v13 = Entry;
  *((_QWORD *)Entry + 10) = VmbusTlXPartDestroyChannelInfo;
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (const int *)"VmbusTlXPartProcessNewConnection",
      1191,
      (__int64)v13,
      v13[1],
      (const int *)"Reference object");
  if ( _InterlockedIncrement64(v13 + 1) <= 1 )
    __fastfail(0xEu);
  ObfReferenceObject(a3);
  v12 = Entry;
  v14 = v29;
  *((_QWORD *)Entry + 12) = v29;
  v12[13] = a3;
  v15 = *(_BYTE *)(a4 + 60) != 0;
  if ( *(_BYTE *)(a4 + 61) != 0 )
    goto LABEL_16;
  v16 = *(__int64 (__fastcall **)(__int64, void *))(a1 + 544);
  if ( v16 == nullptr || (v17 = v16(v14, v30), v10 = v17, v17 >= 0) )
  {
    if ( *(_BYTE *)(a4 + 61) == 0 )
    {
      v34 = (__m128i)HV_GUID_CHILDREN;
      goto LABEL_25;
    }
LABEL_16:
    v15 |= 4u;
    if ( *(int *)(a4 + 62) < 1 )
    {
      if ( (int)HvSocketFindPassthruPartition(v4, (__int64)v31) < 0 )
      {
        v20 = -1073741811;
        v10 = -1073741811;
        if ( dword_140014058 == 0 )
          goto LABEL_30;
        v18 = (__m128i *)(a1 + 296);
        v19 = 1258;
        goto LABEL_29;
      }
    }
    else
    {
      v15 |= 8u;
      v35 = *(__m128i *)(a4 + 66);
      if ( (int)HvSocketLookupSystemId(v4, &v35, (__int64)v31) < 0 )
      {
        v20 = -1073741811;
        v10 = -1073741811;
        if ( dword_140014058 == 0 )
          goto LABEL_30;
        v18 = &v35;
        v19 = 1244;
LABEL_29:
        HvsocketTraceGuidError((const int *)"VmbusTlXPartProcessNewConnection", v19, v20, (__int64)v18);
        goto LABEL_30;
      }
    }
    v36 = (__m128i)v31[0];
    v34 = v32;
LABEL_25:
    v17 = VmbusTlProcessNewConnection(
            v4,
            v12,
            (__int64)&v34,
            (__int64)&HV_GUID_PARENT,
            (__int64)&v36,
            a4,
            (UUID *)(a4 + 16),
            v15);
    v10 = v17;
    if ( v17 >= 0 || dword_140014058 == 0 )
      goto LABEL_30;
    v18 = &v34;
    v19 = 1278;
    goto LABEL_28;
  }
  if ( dword_140014058 != 0 )
  {
    v18 = (__m128i *)(a1 + 296);
    v19 = 1218;
LABEL_28:
    v20 = v17;
    goto LABEL_29;
  }
LABEL_30:
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (const int *)"VmbusTlXPartProcessNewConnection",
      1282,
      (__int64)v12,
      v12[1],
      (const int *)&Timeout);
  v21 = _InterlockedExchangeAdd64(v12 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  v22 = (PNPAGED_LOOKASIDE_LIST *)Entry;
  v23 = v21 - 1;
  if ( v23 > 0 )
  {
    v11 = 0;
  }
  else
  {
    if ( v23 != 0 )
      __fastfail(0xEu);
    v24 = *((void (__fastcall **)(PVOID))Entry + 10);
    if ( v24 != nullptr )
      v24(Entry);
    if ( *((_DWORD *)v22 + 22) == 1 )
    {
      ExFreePoolWithTag(v22, 0x69706E56u);
    }
    else if ( *((_DWORD *)v22 + 22) == 2 )
    {
      ExFreeToNPagedLookasideList(v22[12], v22);
    }
  }
  if ( v10 < 0 && v22 != nullptr && v11 == 0 )
  {
    if ( (unsigned int)dword_140014058 > 4 )
      HvsocketTraceReferenceCount(
        (const int *)"VmbusTlXPartProcessNewConnection",
        1290,
        (__int64)v22,
        v12[1],
        (const int *)&Timeout);
    v25 = _InterlockedDecrement64(v12 + 1);
    if ( v25 <= 0 )
    {
      if ( v25 != 0 )
        __fastfail(0xEu);
      v26 = (PNPAGED_LOOKASIDE_LIST *)Entry;
      v27 = *((void (__fastcall **)(PVOID))Entry + 10);
      if ( v27 != nullptr )
        v27(Entry);
      if ( *((_DWORD *)v26 + 22) == 1 )
      {
        ExFreePoolWithTag(v26, 0x69706E56u);
      }
      else if ( *((_DWORD *)v26 + 22) == 2 )
      {
        ExFreeToNPagedLookasideList(v26[12], v26);
      }
    }
  }
}

// ==================== 0x140026970: VmbusTlXPartRootSetupConnection ====================
__int64 __fastcall VmbusTlXPartRootSetupConnection(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v4; // r14
  int v5; // eax
  int Pipe; // edi
  struct _FAST_MUTEX *v7; // rcx
  _QWORD *v8; // r13
  int v9; // eax
  __int128 v10; // xmm1
  int v11; // eax
  __int128 v12; // xmm0
  int v13; // eax
  int v14; // edx
  int v15; // eax
  __int64 v16; // r15
  __int64 v17; // rax
  __int64 v18; // rcx
  signed __int64 v19; // rax
  bool v20; // cc
  signed __int64 v21; // rax
  PNPAGED_LOOKASIDE_LIST *v22; // rsi
  void (__fastcall *v23)(PVOID); // rax
  PVOID Entry; // [rsp+50h] [rbp-B8h] BYREF
  __int16 v27; // [rsp+58h] [rbp-B0h]
  int v28; // [rsp+5Ch] [rbp-ACh]
  _WORD v29[144]; // [rsp+68h] [rbp-A0h] BYREF
  wchar_t Src[18]; // [rsp+188h] [rbp+80h] BYREF

  memset(v29, 0, sizeof(v29));
  v4 = nullptr;
  v27 = 34;
  Entry = nullptr;
  wcscpy(Src, L"GuestHostProvider");
  v28 = 0;
  if ( (unsigned int)Feature_2850687290__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 704));
    v5 = VmbusTlXPartCheckSetupAllowed(a2);
    Pipe = v5;
    if ( v5 < 0 )
    {
      if ( dword_140014058 != 0 )
        HvsocketTraceEndpointGuidError((const int *)"VmbusTlXPartRootSetupConnection", 260, v5, a2, a2 + 140);
      v7 = (struct _FAST_MUTEX *)(a2 + 704);
      goto LABEL_55;
    }
  }
  v8 = *(_QWORD **)(a2 + 816);
  if ( (unsigned int)Feature_2850687290__private_IsEnabledDeviceUsageNoInline() == 0 && v8 == nullptr )
  {
    Pipe = -1073741808;
    if ( dword_140014058 != 0 )
      HvsocketTraceEndpointGuidError((const int *)"VmbusTlXPartRootSetupConnection", 272, -1073741808, a2, a2 + 140);
    goto LABEL_34;
  }
  if ( (unsigned int)Feature_2850687290__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    v9 = VmbusTlSetupConnectionId((UUID *)a2);
    Pipe = v9;
    if ( v9 < 0 )
    {
      if ( dword_140014058 != 0 )
        HvsocketTraceEndpointGuidError((const int *)"VmbusTlXPartRootSetupConnection", 285, v9, a2, a2 + 140);
      goto LABEL_34;
    }
  }
  Pipe = VmbusTlXPartCreatePipe(a2, 1, (_QWORD *)(a2 + 696));
  if ( Pipe < 0 )
  {
    if ( dword_140014058 != 0 )
      HvsocketTraceEndpointGuidError((const int *)"VmbusTlXPartRootSetupConnection", 293, Pipe, a2, a2 + 140);
    goto LABEL_34;
  }
  memset(v29, 0, sizeof(v29));
  if ( (unsigned int)Feature_2850687290__private_IsEnabledDeviceUsageNoInline() == 0 )
  {
    Pipe = VmbusTlSetupConnectionId((UUID *)a2);
    if ( Pipe < 0 )
    {
      if ( dword_140014058 != 0 )
        HvsocketTraceEndpointGuidError((const int *)"VmbusTlXPartRootSetupConnection", 304, Pipe, a2, a2 + 140);
      goto LABEL_34;
    }
  }
  v29[0] = 257;
  v10 = *(_OWORD *)(a2 + 464);
  *(__m128i *)&v29[2] = *(__m128i *)(a2 + 156);
  *(__int128 *)&v29[10] = v10;
  if ( *(_BYTE *)(a2 + 186) != 0 )
    v29[21] |= 1u;
  v11 = *(_DWORD *)(a2 + 516);
  v12 = *(_OWORD *)(a2 + 976);
  LOBYTE(v29[22]) = a3 != 0;
  *(_DWORD *)&v29[23] = 1;
  HIBYTE(v29[22]) = (v11 & 4) != 0;
  *(__int128 *)&v29[25] = v12;
  memmove(&v29[79], Src, 0x22u);
  v29[78] = 17;
  v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _WORD *, char))(v8[71] + 88LL))(
          *(_QWORD *)(a2 + 696),
          v8[12],
          v8[60],
          a2 + 140,
          v29,
          1);
  Pipe = v13;
  if ( v13 < 0 )
  {
    if ( dword_140014058 != 0 )
    {
      v14 = 338;
LABEL_33:
      HvsocketTraceEndpointGuidError((const int *)"VmbusTlXPartRootSetupConnection", v14, v13, a2, a2 + 140);
      goto LABEL_34;
    }
    goto LABEL_34;
  }
  v15 = VmbusTlCreateIrp(v8[13], &Entry);
  Pipe = v15;
  if ( v15 < 0 )
  {
    if ( dword_140014058 != 0 )
      HvsocketTraceEndpointGuidError((const int *)"VmbusTlXPartRootSetupConnection", 347, v15, a2, a2 + 140);
    v4 = Entry;
    goto LABEL_34;
  }
  v4 = Entry;
  v16 = *((_QWORD *)Entry + 12);
  v17 = *(_QWORD *)(v16 + 184);
  *(_QWORD *)(v17 - 16) = VmbusTlXPartRootConnectRequestCompleted;
  *(_QWORD *)(v17 - 8) = a2;
  *(_BYTE *)(v17 - 69) = -32;
  --*(_BYTE *)(v16 + 67);
  *(_QWORD *)(v16 + 184) -= 72LL;
  v18 = *(_QWORD *)(a2 + 696);
  *(_QWORD *)(a2 + 688) = v4;
  v13 = (*(__int64 (__fastcall **)(__int64, __int64))(v8[71] + 96LL))(v18, v16);
  Pipe = v13;
  if ( v13 < 0 )
  {
    if ( dword_140014058 != 0 )
    {
      v14 = 370;
      goto LABEL_33;
    }
LABEL_34:
    if ( (unsigned int)Feature_2850687290__private_IsEnabledDeviceUsageNoInline() != 0 )
      *(_BYTE *)(a2 + 760) = 1;
    if ( *(_QWORD *)(a2 + 696) != 0 )
    {
      *(_DWORD *)(a2 + 784) = 1;
      (*(void (**)(void))(v8[71] + 80LL))();
      (*(void (__fastcall **)(_QWORD))(v8[71] + 8LL))(*(_QWORD *)(a2 + 696));
      *(_QWORD *)(a2 + 696) = 0;
    }
    if ( v4 != nullptr )
    {
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount(
          (const int *)"VmbusTlXPartRootSetupConnection",
          417,
          (__int64)v4,
          v4[1],
          (const int *)&Timeout);
      v19 = _InterlockedExchangeAdd64(v4 + 1, 0xFFFFFFFFFFFFFFFFuLL);
      v20 = v19 <= 1;
      v21 = v19 - 1;
      if ( v20 )
      {
        if ( v21 != 0 )
          __fastfail(0xEu);
        v22 = (PNPAGED_LOOKASIDE_LIST *)Entry;
        v23 = *((void (__fastcall **)(PVOID))Entry + 10);
        if ( v23 != nullptr )
          v23(Entry);
        if ( *((_DWORD *)v22 + 22) == 1 )
        {
          ExFreePoolWithTag(v22, 0x69706E56u);
        }
        else if ( *((_DWORD *)v22 + 22) == 2 )
        {
          ExFreeToNPagedLookasideList(v22[12], v22);
        }
      }
    }
    goto LABEL_53;
  }
  if ( v13 != 259 )
  {
    *(_DWORD *)(v16 + 48) = v13;
    VmbusTlXPartRootConnectRequestCompleted(0, v16, a2);
  }
  Pipe = 259;
LABEL_53:
  if ( (unsigned int)Feature_2850687290__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    v7 = (struct _FAST_MUTEX *)(a2 + 704);
LABEL_55:
    ExReleaseFastMutexUnsafe(v7);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)Pipe;
}

// ==================== 0x140026e88: VmbusTlCreateWildcardDescriptor ====================
__int64 __fastcall VmbusTlCreateWildcardDescriptor(__m128i *a1, __m128i **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __m128i *v6; // rax
  __m128i *v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = nullptr;
  v4 = VmbusTlCreateObject(0xBu, 136, &v8);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = v8;
    *a2 = v8;
    v6[5].m128i_i64[0] = (__int64)VmbusTlWildcardDescriptorDestructor;
    v6[7] = *a1;
    v6[8].m128i_i64[0] = 0;
  }
  else if ( dword_140014058 != 0 )
  {
    HvsocketTraceGuidError((const int *)"VmbusTlCreateWildcardDescriptor", 59, v4, (__int64)a1);
  }
  return v5;
}

// ==================== 0x140026f18: VmbusTlFindAndReferenceWildcardDescriptor ====================
_QWORD *__fastcall VmbusTlFindAndReferenceWildcardDescriptor(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r8
  _QWORD *i; // rcx
  _QWORD *v4; // rbx

  v2 = (_QWORD *)(a1 + 1480);
  for ( i = *(_QWORD **)(a1 + 1480); ; i = (_QWORD *)*i )
  {
    if ( i == v2 )
      return nullptr;
    v4 = i - 12;
    if ( i[2] == *a2 && v4[15] == a2[1] )
      break;
  }
  if ( (unsigned int)dword_140014058 > 4 )
    HvsocketTraceReferenceCount(
      (const int *)"VmbusTlFindAndReferenceWildcardDescriptor",
      102,
      (__int64)(i - 12),
      v4[1],
      (const int *)"Reference object");
  if ( _InterlockedIncrement64(v4 + 1) <= 1 )
    __fastfail(0xEu);
  return v4;
}

// ==================== 0x140026fa8: VmbusTlUpdateWildcardDescriptorList ====================
__int64 __fastcall VmbusTlUpdateWildcardDescriptorList(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // r13
  unsigned __int64 v5; // r14
  __int64 v6; // r15
  _QWORD *v7; // r13
  _QWORD *v8; // rbx
  int WildcardDescriptor; // eax
  __int64 v10; // rdx
  __int64 v11; // r9
  int v12; // edi
  _QWORD *v13; // rsi
  __int64 *v14; // rax
  __int64 *v15; // rsi
  PNPAGED_LOOKASIDE_LIST **v16; // rdi
  PNPAGED_LOOKASIDE_LIST *v17; // rsi
  PNPAGED_LOOKASIDE_LIST *v18; // rbx
  PNPAGED_LOOKASIDE_LIST v19; // rdx
  PNPAGED_LOOKASIDE_LIST **v20; // rcx
  signed __int64 v21; // rax
  bool v22; // cc
  signed __int64 v23; // rax
  void (__fastcall *v24)(PNPAGED_LOOKASIDE_LIST *); // rax
  unsigned int v25; // eax
  signed __int64 v26; // rax
  signed __int64 v27; // rax
  PNPAGED_LOOKASIDE_LIST *v28; // rbx
  void (__fastcall *v29)(PVOID); // rax
  __int64 v31; // [rsp+30h] [rbp-10h] BYREF
  __int64 *v32; // [rsp+38h] [rbp-8h]
  PVOID Entry; // [rsp+88h] [rbp+48h] BYREF

  Entry = nullptr;
  v4 = a1;
  if ( a2 != 0 && a3 != 0 && (v5 = a3 / 0x18uLL, a3 == 24 * v5) )
  {
    v6 = 0;
    v32 = &v31;
    v31 = (__int64)&v31;
    if ( (_DWORD)v5 != 0 )
    {
      v7 = (_QWORD *)(a2 + 16);
      while ( 1 )
      {
        v8 = (_QWORD *)(a2 + 24 * v6);
        if ( (*v8 != -1 || v8[1] != -1) && (*v8 != 0 || v8[1] != 0) )
        {
          WildcardDescriptor = VmbusTlCreateWildcardDescriptor((__m128i *)(a2 + 24 * v6), (__m128i **)&Entry);
          v12 = WildcardDescriptor;
          if ( WildcardDescriptor < 0 )
          {
            if ( dword_140014058 != 0 )
              HvsocketTraceGuidError(
                (const int *)"VmbusTlUpdateWildcardDescriptorList",
                171,
                WildcardDescriptor,
                a2 + 24 * v6);
            return (unsigned int)v12;
          }
          v13 = Entry;
          LOBYTE(v11) = 1;
          LOBYTE(v10) = 1;
          v12 = SeCaptureSecurityDescriptor(*v7, v10, 1, v11, (char *)Entry + 128);
          if ( v12 < 0 )
          {
            v25 = dword_140014058;
            if ( dword_140014058 != 0 )
            {
              HvsocketTraceGuidError((const int *)"VmbusTlUpdateWildcardDescriptorList", 185, v12, a2 + 24 * v6);
              v25 = dword_140014058;
            }
            if ( v25 > 4 )
              HvsocketTraceReferenceCount(
                (const int *)"VmbusTlUpdateWildcardDescriptorList",
                190,
                (__int64)v13,
                v13[1],
                (const int *)&Timeout);
            v26 = _InterlockedExchangeAdd64(v13 + 1, 0xFFFFFFFFFFFFFFFFuLL);
            v22 = v26 <= 1;
            v27 = v26 - 1;
            if ( v22 )
            {
              if ( v27 != 0 )
                __fastfail(0xEu);
              v28 = (PNPAGED_LOOKASIDE_LIST *)Entry;
              v29 = *((void (__fastcall **)(PVOID))Entry + 10);
              if ( v29 != nullptr )
                v29(Entry);
              if ( *((_DWORD *)v28 + 22) == 1 )
              {
                ExFreePoolWithTag(v28, 0x69706E56u);
              }
              else if ( *((_DWORD *)v28 + 22) == 2 )
              {
                ExFreeToNPagedLookasideList(v28[12], v28);
              }
            }
            return (unsigned int)v12;
          }
          v14 = v32;
          v15 = v13 + 12;
          if ( (__int64 *)*v32 != &v31 )
LABEL_48:
            __fastfail(3u);
          v15[1] = (__int64)v32;
          *v15 = (__int64)&v31;
          *v14 = (__int64)v15;
          v32 = v15;
        }
        else if ( dword_140014058 != 0 )
        {
          HvsocketTraceMessage((const int *)"Invalid service ID found.", a2 + 24 * v6, 0, 0);
        }
        v6 = (unsigned int)(v6 + 1);
        v7 += 3;
        if ( (unsigned int)v6 >= (unsigned int)v5 )
        {
          v4 = a1;
          break;
        }
      }
    }
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v4 + 16));
    v16 = (PNPAGED_LOOKASIDE_LIST **)(v4 + 1480);
    while ( 1 )
    {
      v17 = *v16;
      if ( *v16 == (PNPAGED_LOOKASIDE_LIST *)v16 )
        break;
      v18 = v17 - 12;
      v19 = *v17;
      if ( (PNPAGED_LOOKASIDE_LIST *)(*v17)->L.ListHead.Region != v17 )
        goto LABEL_48;
      v20 = (PNPAGED_LOOKASIDE_LIST **)v17[1];
      if ( *v20 != v17 )
        goto LABEL_48;
      *v20 = (PNPAGED_LOOKASIDE_LIST *)v19;
      v19->L.ListHead.Region = (ULONGLONG)v20;
      v17[1] = (PNPAGED_LOOKASIDE_LIST)v17;
      *v17 = (PNPAGED_LOOKASIDE_LIST)v17;
      if ( (unsigned int)dword_140014058 > 4 )
        HvsocketTraceReferenceCount(
          (const int *)"VmbusTlUpdateWildcardDescriptorList",
          214,
          (__int64)(v17 - 12),
          (__int64)v18[1],
          (const int *)&Timeout);
      v21 = _InterlockedExchangeAdd64((volatile signed __int64 *)v18 + 1, 0xFFFFFFFFFFFFFFFFuLL);
      v22 = v21 <= 1;
      v23 = v21 - 1;
      if ( v22 )
      {
        if ( v23 != 0 )
          __fastfail(0xEu);
        v24 = (void (__fastcall *)(PNPAGED_LOOKASIDE_LIST *))v18[10];
        if ( v24 != nullptr )
          v24(v17 - 12);
        if ( *((_DWORD *)v18 + 22) == 1 )
        {
          ExFreePoolWithTag(v17 - 12, 0x69706E56u);
        }
        else if ( *((_DWORD *)v18 + 22) == 2 )
        {
          ExFreeToNPagedLookasideList(*v17, v17 - 12);
        }
      }
    }
    DvAppendList((_QWORD *)(v4 + 1480), (__int64)&v31);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v4 + 16));
    KeLeaveCriticalRegion();
    return 0;
  }
  else
  {
    if ( dword_140014058 != 0 )
      HvsocketTraceError(
        (const int *)"VmbusTlUpdateWildcardDescriptorList",
        141,
        -1073741811,
        (const int *)"Invalid wildcard descriptor list size.");
    return 3221225485LL;
  }
}

// ==================== 0x140029010: GsDriverEntry ====================
NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return DriverEntry(DriverObject, RegistryPath);
}

// ==================== 0x140029078: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  return -1073741823;
}

// ==================== 0x140029088: wil_InitializeFeatureStaging ====================
__int64 wil_InitializeFeatureStaging()
{
  int v0; // edi
  __int64 v1; // rcx
  int **v2; // rbx
  int **v3; // rax
  __int64 result; // rax
  __int64 v5; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v6[3]; // [rsp+28h] [rbp-38h] BYREF
  int v7; // [rsp+40h] [rbp-20h]
  int v8; // [rsp+44h] [rbp-1Ch]
  int v9; // [rsp+48h] [rbp-18h]
  __int64 v10; // [rsp+4Ch] [rbp-14h]
  int v11; // [rsp+54h] [rbp-Ch]

  v0 = 0;
  if ( g_wil_details_isFeatureStagingInitialized != 0 )
    return 0;
  g_wil_details_isFeatureStagingInitialized = 1;
  v5 = RtlQueryFeatureConfigurationChangeStamp();
  wil_details_PopulateInitialConfiguredFeatureStates(v1);
  wil_details_EvaluateFeatureDependencies();
  v2 = &wil_details_featureDescriptors_a;
  v3 = &wil_details_featureDescriptors_a;
  if ( &wil_details_featureDescriptors_a < (int **)&wil_details_featureDescriptors_z )
  {
    while ( *v3 == nullptr )
    {
      if ( ++v3 >= (int **)&wil_details_featureDescriptors_z )
        goto LABEL_19;
    }
LABEL_14:
    if ( v3 != nullptr )
    {
      if ( *((_BYTE *)v3 + 29) != 0 || *((_BYTE *)v3 + 30) != 0 || *((_BYTE *)v3 + 28) != 0 )
      {
        for ( v3 += 7; v3 < (int **)&wil_details_featureDescriptors_z; ++v3 )
        {
          if ( *v3 != nullptr )
            goto LABEL_14;
        }
      }
      else if ( (unsigned int)RtlRegisterFeatureConfigurationChangeNotification(
                                wil_details_ReevaluateOnFeatureConfigurationChange,
                                0,
                                &v5,
                                &g_wil_details_featureChangeNotification) != 0 )
      {
        g_wil_details_featureChangeNotification = 0;
      }
      else
      {
        v0 = 1;
      }
    }
  }
LABEL_19:
  v8 = 0;
  g_wil_details_recordFeatureUsage = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))wil_details_RecordFeatureUsageReporting;
  while ( v2 < (int **)&wil_details_featureDescriptors_z )
  {
    if ( *v2 != nullptr )
      goto LABEL_24;
    ++v2;
  }
  v2 = nullptr;
LABEL_24:
  v6[0] = v2;
  v6[1] = &wil_details_featureDescriptors_z;
  v6[2] = 0;
  v7 = 1;
  v9 = 56;
  v10 = 8;
  v11 = 24;
  result = RtlRegisterFeatureUsageProvider(
             wil_details_OnFeatureUsageProviderFlushNotification,
             v6,
             &g_wil_details_featureUsageProvider);
  if ( (_DWORD)result == 0 )
    return 0;
  g_wil_details_featureUsageProvider = 0;
  if ( v0 != 0 )
    return 0;
  return result;
}

// ==================== 0x140029218: wil_details_PopulateInitialConfiguredFeatureStates ====================
void wil_details_PopulateInitialConfiguredFeatureStates()
{
  int **i; // rbx
  int v1; // eax
  _QWORD *v2; // rcx
  int *v3; // rcx
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF
  int v6; // [rsp+30h] [rbp-18h]

  for ( i = &wil_details_featureDescriptors_a; ; ++i )
  {
    if ( i >= (int **)&wil_details_featureDescriptors_z )
      return;
    if ( *i != nullptr )
      break;
  }
LABEL_20:
  if ( i == nullptr )
    return;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  if ( *((_BYTE *)i + 29) != 0 || *((_BYTE *)i + 30) != 0 )
    goto LABEL_14;
  v1 = RtlQueryFeatureConfiguration(*((unsigned int *)i + 6), (unsigned __int8)(*((_BYTE *)i + 28) - 2) > 1u, &v4, &v5);
  if ( v1 != -2147483614 )
  {
    if ( v1 != -1073741275 )
    {
      if ( v1 == 0 )
      {
        v4 = (8 * (BYTE4(v5) & 0xB0 | (4 * (BYTE4(v5) & 0x40u)))) | 0x40206LL;
        goto LABEL_15;
      }
      if ( v1 == 279 )
      {
        v4 = (8 * (BYTE4(v5) & 0x80u)) | 0x40206LL;
        goto LABEL_15;
      }
    }
LABEL_14:
    v4 = 262662;
LABEL_15:
    v2 = *i;
    i += 7;
    *v2 = v4;
    while ( i < (int **)&wil_details_featureDescriptors_z )
    {
      if ( *i != nullptr )
        goto LABEL_20;
      ++i;
    }
    return;
  }
  v4 = 262662;
LABEL_23:
  v3 = *i;
  i += 7;
  *(_QWORD *)v3 = 262662;
  while ( i < (int **)&wil_details_featureDescriptors_z )
  {
    if ( *i != nullptr )
    {
      if ( i != nullptr )
        goto LABEL_23;
      return;
    }
    ++i;
  }
}

