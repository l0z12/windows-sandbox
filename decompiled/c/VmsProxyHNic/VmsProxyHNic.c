// Binary: VmsProxyHNic.sys
// Group:  VmsProxyHNic.c
// Functions: 55

// ==================== 0x140001020: VmsNicPxyAdapterShutdownEx ====================
_UNKNOWN **__fastcall VmsNicPxyAdapterShutdownEx(__int64 a1, unsigned int a2)
{
  int v4; // edx
  int v5; // ecx
  int v6; // r8d
  _UNKNOWN **result; // rax

  *(_BYTE *)(a1 + 146) = 0;
  if ( (unsigned __int8)VmsNicPxyMiniportRef() != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 4;
      WPP_RECORDER_SF_Lq(v5, v4, v6, 87);
    }
    ((void (__fastcall *)(_QWORD, _QWORD))qword_1400081A0)(*(_QWORD *)(a1 + 64), a2);
    return (_UNKNOWN **)VmsNicPxyMiniportDeref(a1);
  }
  else
  {
    result = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 2;
      return (_UNKNOWN **)WPP_RECORDER_SF_Lq(v5, v4, v6, 88);
    }
  }
  return result;
}


// ==================== 0x1400010bc: VmsNicPxyAllocateMiniport ====================
char *__fastcall VmsNicPxyAllocateMiniport(__int64 a1, char a2, const void **a3, __m128i *a4)
{
  __int64 Pool2; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  char *v12; // rbx
  void *v13; // rax
  __int64 v14; // r9
  __int64 v15; // rax
  void *v16; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  Pool2 = ExAllocatePool2(64, 216, 1850961238);
  v12 = (char *)Pool2;
  if ( Pool2 == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_(v10, v9, v11, 52);
    }
    return v12;
  }
  if ( a2 != 0 )
  {
    *(__m128i *)(Pool2 + 40) = *a4;
LABEL_12:
    *((_DWORD *)v12 + 39) = 0;
    v12[16] = a2;
    *(_WORD *)(v12 + 145) = 1;
    *((_QWORD *)v12 + 8) = a1;
    KeInitializeSpinLock((PKSPIN_LOCK)v12 + 20);
    KeInitializeEvent((PRKEVENT)v12 + 7, NotificationEvent, 0);
    KeInitializeEvent((PRKEVENT)v12 + 8, NotificationEvent, 0);
    KeAcquireInStackQueuedSpinLock(&SpinLock, &LockHandle);
    v15 = qword_1400081F0;
    if ( *(__int64 **)(qword_1400081F0 + 8) != &qword_1400081F0 )
      __fastfail(3u);
    *((_QWORD *)v12 + 1) = &qword_1400081F0;
    *(_QWORD *)v12 = v15;
    *(_QWORD *)(v15 + 8) = v12;
    qword_1400081F0 = (__int64)v12;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    _InterlockedIncrement(&dword_140008208);
    return v12;
  }
  if ( a3[1] != nullptr && (v9 = 0x7FFF, *(_WORD *)a3 <= 0x7FFFu) )
  {
    v13 = (void *)ExAllocatePool2(64, *(unsigned __int16 *)a3, 1850961238);
    *((_QWORD *)v12 + 4) = v13;
    if ( v13 != nullptr )
    {
      memmove(v13, a3[1], *(unsigned __int16 *)a3);
      *((_WORD *)v12 + 12) = *(_WORD *)a3;
      *((_WORD *)v12 + 13) = *(_WORD *)a3;
      goto LABEL_12;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = 54;
LABEL_17:
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_(v10, v9, v11, v14);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v14 = 53;
    goto LABEL_17;
  }
  v16 = *((void **)v12 + 4);
  if ( v16 != nullptr )
    ExFreePoolWithTag(v16, 0);
  ExFreePoolWithTag(v12, 0);
  return nullptr;
}


// ==================== 0x1400012f0: VmsNicPxyCancelDirectOidRequest ====================
_UNKNOWN **__fastcall VmsNicPxyCancelDirectOidRequest(__int64 a1, __int64 a2)
{
  int v4; // edx
  int v5; // ecx
  int v6; // r8d
  _UNKNOWN **result; // rax

  if ( (unsigned __int8)VmsNicPxyMiniportRef() != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 4;
      WPP_RECORDER_SF_q(v5, v4, v6, 76);
    }
    ((void (__fastcall *)(_QWORD, __int64))qword_1400081B8)(*(_QWORD *)(a1 + 64), a2);
    return (_UNKNOWN **)VmsNicPxyMiniportDeref(a1);
  }
  else
  {
    result = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 2;
      return (_UNKNOWN **)WPP_RECORDER_SF_q(v5, v4, v6, 77);
    }
  }
  return result;
}


// ==================== 0x140001380: VmsNicPxyCancelOidRequest ====================
_UNKNOWN **__fastcall VmsNicPxyCancelOidRequest(__int64 a1, __int64 a2)
{
  int v4; // edx
  int v5; // ecx
  int v6; // r8d
  _UNKNOWN **result; // rax

  if ( (unsigned __int8)VmsNicPxyMiniportRef() != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 4;
      WPP_RECORDER_SF_q(v5, v4, v6, 72);
    }
    ((void (__fastcall *)(_QWORD, __int64))qword_1400081A8)(*(_QWORD *)(a1 + 64), a2);
    return (_UNKNOWN **)VmsNicPxyMiniportDeref(a1);
  }
  else
  {
    result = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 2;
      return (_UNKNOWN **)WPP_RECORDER_SF_q(v5, v4, v6, 73);
    }
  }
  return result;
}


// ==================== 0x140001410: VmsNicPxyCancelSendNetBufferLists ====================
__int64 (__fastcall *__fastcall VmsNicPxyCancelSendNetBufferLists(__int64 a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = qword_140008180;
  if ( qword_140008180 != nullptr && *(_BYTE *)(a1 + 146) != 0 )
    return (__int64 (__fastcall *)(_QWORD))qword_140008180(*(_QWORD *)(a1 + 64));
  return result;
}


// ==================== 0x140001440: VmsNicPxyClose ====================
__int64 __fastcall VmsNicPxyClose(__int64 a1, IRP *a2, __int64 a3)
{
  IRP *v3; // rbx

  v3 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_(a1, a2, a3, 27);
  }
  _InterlockedDecrement(&dword_140008120);
  v3->IoStatus.Status = 0;
  v3->IoStatus.Information = 0;
  IofCompleteRequest(v3, 0);
  return 0;
}


// ==================== 0x1400014a0: VmsNicPxyCloseNDKAdapterHandler ====================
_UNKNOWN **__fastcall VmsNicPxyCloseNDKAdapterHandler(__int64 a1, __int64 a2)
{
  int v4; // edx
  int v5; // ecx
  int v6; // r8d
  _UNKNOWN **result; // rax

  if ( (unsigned __int8)VmsNicPxyMiniportRef() != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 4;
      WPP_RECORDER_SF_q(v5, v4, v6, 92);
    }
    ((void (__fastcall *)(_QWORD, __int64))qword_1400081D8)(*(_QWORD *)(a1 + 64), a2);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
    return (_UNKNOWN **)VmsNicPxyMiniportDeref(a1);
  }
  else
  {
    result = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 2;
      return (_UNKNOWN **)WPP_RECORDER_SF_q(v5, v4, v6, 93);
    }
  }
  return result;
}


// ==================== 0x140001540: VmsNicPxyConfigRestore ====================
__int64 __fastcall VmsNicPxyConfigRestore(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rbx
  __int64 MiniportByHandle; // rax

  v4 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(a1, 4, a3, 100);
  MiniportByHandle = VmsNicPxyFindMiniportByHandle(a1);
  if ( MiniportByHandle != 0 )
  {
    v4 = *(_QWORD *)(MiniportByHandle + 136);
    *(_QWORD *)(MiniportByHandle + 136) = 0;
  }
  return v4;
}


// ==================== 0x1400015a0: VmsNicPxyConfigSave ====================
__int64 __fastcall VmsNicPxyConfigSave(__int64 a1, const void *a2, unsigned int a3)
{
  size_t v3; // rsi
  const void *v4; // r14
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 MiniportByHandle; // rdi
  __int64 v10; // r8
  void *Pool2; // rax
  int v12; // edx
  int v13; // ecx
  int v14; // r8d

  v3 = a3;
  v4 = a2;
  v6 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_qd(a1, (_DWORD)a2, a3, 96);
  }
  MiniportByHandle = VmsNicPxyFindMiniportByHandle(a1);
  if ( MiniportByHandle == 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_s(v8, v7, v10, 97);
  if ( *(_QWORD *)(MiniportByHandle + 136) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 4;
      WPP_RECORDER_SF_(v8, v7, v10, 98);
    }
    ExFreePoolWithTag(*(PVOID *)(MiniportByHandle + 136), 0);
    *(_QWORD *)(MiniportByHandle + 136) = 0;
  }
  Pool2 = (void *)ExAllocatePool2(64, v3, 1850961238);
  *(_QWORD *)(MiniportByHandle + 136) = Pool2;
  if ( Pool2 != nullptr )
  {
    memmove(Pool2, v4, v3);
  }
  else
  {
    v6 = 0xC000009A;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_d(v13, v12, v14, 99);
  }
  return v6;
}


// ==================== 0x1400016d0: VmsNicPxyCreate ====================
__int64 __fastcall VmsNicPxyCreate(__int64 a1, IRP *a2, __int64 a3)
{
  IRP *v3; // rbx

  v3 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_(a1, a2, a3, 26);
  }
  _InterlockedIncrement(&dword_140008120);
  v3->IoStatus.Status = 0;
  v3->IoStatus.Information = 0;
  IofCompleteRequest(v3, 0);
  return 0;
}


// ==================== 0x140001730: VmsNicPxyDeviceControl ====================
__int64 __fastcall VmsNicPxyDeviceControl(__int64 a1, IRP *a2, __int64 a3)
{
  IRP *v3; // rdi
  int v5; // ebx
  int v6; // edx
  int v7; // ecx
  int v8; // r8d

  v3 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_(a1, a2, a3, 44);
  }
  if ( v3->RequestorMode != 0 || v3->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 2228295 )
    v5 = -1073741808;
  else
    v5 = VmsNicPxySwitchRegister(a1, v3);
  v3->IoStatus.Status = v5;
  IofCompleteRequest(v3, 0);
  if ( v5 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qqd(v7, v6, v8, 45);
  return (unsigned int)v5;
}


// ==================== 0x1400017f0: VmsNicPxyDevicePnPEvent ====================
_UNKNOWN **__fastcall VmsNicPxyDevicePnPEvent(__int64 a1, __int64 a2)
{
  int v4; // edx
  int v5; // ecx
  int v6; // r8d
  _UNKNOWN **result; // rax

  if ( (unsigned __int8)VmsNicPxyMiniportRef() != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 4;
      WPP_RECORDER_SF_Lq(v5, v4, v6, 78);
    }
    ((void (__fastcall *)(_QWORD, __int64))qword_140008198)(*(_QWORD *)(a1 + 64), a2);
    return (_UNKNOWN **)VmsNicPxyMiniportDeref(a1);
  }
  else
  {
    result = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 2;
      return (_UNKNOWN **)WPP_RECORDER_SF_Lq(v5, v4, v6, 79);
    }
  }
  return result;
}


// ==================== 0x140001890: VmsNicPxyDirectOidRequest ====================
__int64 __fastcall VmsNicPxyDirectOidRequest(__int64 a1, __int64 a2, int a3, int a4)
{
  int v6; // edx
  int v7; // ecx
  int v8; // r8d
  int v9; // r9d
  unsigned int v10; // ebx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_DLq(a1, a2, a3, a4);
  if ( (unsigned __int8)VmsNicPxyMiniportRef(a1) != 0 )
  {
    v10 = ((__int64 (__fastcall *)(_QWORD, __int64))qword_1400081B0)(*(_QWORD *)(a1 + 64), a2);
    VmsNicPxyMiniportDeref(a1);
    if ( v10 == 0 )
      return v10;
  }
  else
  {
    v10 = 0xC0010011;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_Dd(v7, v6, v8, v9);
  return v10;
}


// ==================== 0x140001940: VmsNicPxyDriverUnload ====================
__int64 (__fastcall *__fastcall VmsNicPxyDriverUnload(__int64 a1, __int64 a2, __int64 a3))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_(a1, a2, a3, 89);
  }
  result = qword_140008150;
  if ( qword_140008150 != nullptr )
    return (__int64 (__fastcall *)(_QWORD))qword_140008150(a1);
  return result;
}


// ==================== 0x140001988: VmsNicPxyFindMiniportByHandle ====================
__int64 *__fastcall VmsNicPxyFindMiniportByHandle(__int64 a1)
{
  __int64 *v2; // rbx
  __int64 *v3; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = nullptr;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&SpinLock, &LockHandle);
  v3 = (__int64 *)qword_1400081F0;
  while ( v3 != &qword_1400081F0 )
  {
    v2 = v3;
    if ( v3[7] == a1 )
      break;
    v3 = (__int64 *)*v3;
    v2 = nullptr;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v2;
}


// ==================== 0x140001a10: VmsNicPxyHaltEx ====================
__int64 __fastcall VmsNicPxyHaltEx(_BYTE *P, unsigned int a2)
{
  int v4; // edx
  int v5; // ecx
  int v6; // r8d

  P[146] = 0;
  if ( (unsigned __int8)VmsNicPxyMiniportRef(P) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 4;
      WPP_RECORDER_SF_Lq(v5, v4, v6, 85);
    }
    ((void (__fastcall *)(_QWORD, _QWORD))qword_140008148)(*((_QWORD *)P + 8), a2);
    VmsNicPxyMiniportDeref(P);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_Lq(v5, v4, v6, 86);
  }
  return VmsNicPxyRemoveMiniport(P);
}


// ==================== 0x140001ac0: VmsNicPxyIMInitDevInstance ====================
__int64 __fastcall VmsNicPxyIMInitDevInstance(NDIS_HANDLE DriverHandle, const void **DriverInstance, __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  size_t v8; // r15
  int v9; // edx
  int v10; // ecx
  int v11; // r8d
  char *Miniport; // rax
  int v13; // edx
  int v14; // ecx
  int v15; // r8d
  int v16; // r9d
  unsigned int v17; // ebx
  int v18; // edx
  int v19; // ecx
  int v20; // r8d
  int v21; // r9d
  __int64 v22; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF

  if ( DriverHandle != NdisHandle && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_s((_DWORD)DriverHandle, (_DWORD)DriverInstance, a3, 58);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = 0;
  KeAcquireInStackQueuedSpinLock(&SpinLock, &LockHandle);
  v7 = qword_1400081F0;
  if ( (__int64 *)qword_1400081F0 != &qword_1400081F0 )
  {
    v8 = *(unsigned __int16 *)DriverInstance;
    do
    {
      v6 = v7;
      if ( *(_WORD *)(v7 + 24) == (_WORD)v8 && memcmp(*(const void **)(v7 + 32), DriverInstance[1], v8) == 0 )
        break;
      v7 = *(_QWORD *)v7;
      v6 = 0;
    }
    while ( (__int64 *)v7 != &qword_1400081F0 );
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v6 == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_Zq(v10, v9, v11, 59);
    Miniport = VmsNicPxyAllocateMiniport(a3, 0, DriverInstance, nullptr);
    if ( Miniport == nullptr )
    {
      v17 = 0xC000009A;
      goto LABEL_23;
    }
    v17 = NdisIMInitializeDeviceInstanceEx(DriverHandle, (PNDIS_STRING)DriverInstance, Miniport);
    if ( v17 == 0 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v17;
    v21 = 60;
LABEL_22:
    LOBYTE(v18) = 2;
    WPP_RECORDER_SF_qd(v19, v18, v20, v21);
LABEL_23:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_Zqd(v14, v13, v15, v16);
    return v17;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_Zq(v10, v9, v11, 61);
  v22 = *(_QWORD *)(v6 + 56);
  *(_BYTE *)(v6 + 144) = 1;
  *(_QWORD *)(v6 + 64) = a3;
  *(_QWORD *)(v6 + 88) = a3;
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))qword_140008140)(v22, 0, v6 + 72);
  if ( v17 == 0 )
  {
    *(_BYTE *)(v6 + 146) = 1;
    VmsNicPxyMiniportRefOpen(v6);
    return v17;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v21 = 62;
    goto LABEL_22;
  }
  return v17;
}


// ==================== 0x140001cd0: VmsNicPxyIndicateStatus ====================
void __fastcall VmsNicPxyIndicateStatus(NDIS_HANDLE MiniportAdapterHandle, PNDIS_STATUS_INDICATION StatusIndication)
{
  int v4; // edx
  int v5; // ecx
  __int64 *MiniportByHandle; // rsi
  int v7; // r8d
  int v8; // r9d
  NDIS_STATUS StatusCode; // edx
  _DWORD *StatusBuffer; // rcx
  int v11; // r9d

  MiniportByHandle = VmsNicPxyFindMiniportByHandle((__int64)MiniportAdapterHandle);
  if ( MiniportByHandle == nullptr && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_s(v5, v4, v7, 80);
  StatusCode = StatusIndication->StatusCode;
  if ( StatusCode == 1073807383 )
  {
    StatusBuffer = StatusIndication->StatusBuffer;
    *((_DWORD *)MiniportByHandle + 37) = StatusBuffer[1];
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_16;
    v11 = 81;
    goto LABEL_15;
  }
  LODWORD(StatusBuffer) = StatusIndication->StatusCode - 1073807384;
  if ( StatusIndication->StatusCode == 1073807384 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_16;
    v11 = 82;
    goto LABEL_15;
  }
  if ( StatusIndication->StatusCode == 1073872992 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_16;
    v11 = 83;
LABEL_15:
    LOBYTE(StatusCode) = 4;
    WPP_RECORDER_SF_Lq((_DWORD)StatusBuffer, StatusCode, v7, v11);
    goto LABEL_16;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_dq((_DWORD)StatusBuffer, StatusCode, v7, v8);
LABEL_16:
  NdisMIndicateStatusEx(MiniportAdapterHandle, StatusIndication);
}


// ==================== 0x140001de0: VmsNicPxyInitializeEx ====================
__int64 __fastcall VmsNicPxyInitializeEx(__int64 a1, __int64 a2, _OWORD *a3, int a4)
{
  _OWORD *v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rax
  int v10; // edx
  int v11; // ecx
  unsigned int v12; // ebx
  int v13; // r8d

  v7 = a3 + 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qq(a1, a2, (_DWORD)a3, a4);
  v8 = *(_QWORD *)v7;
  v9 = *(_QWORD *)(*(_QWORD *)v7 + 64LL);
  *(_QWORD *)(v8 + 56) = a1;
  *(_QWORD *)v7 = v9;
  *(_OWORD *)(v8 + 72) = *a3;
  *(_OWORD *)(v8 + 88) = a3[1];
  *(_OWORD *)(v8 + 104) = a3[2];
  *(_OWORD *)(v8 + 120) = a3[3];
  v12 = ((__int64 (__fastcall *)(__int64, __int64, _OWORD *))qword_140008140)(a1, a2, a3);
  if ( v12 != 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_qd(v11, v10, v13, 47);
  }
  *(_BYTE *)(v8 + 146) = 1;
  VmsNicPxyMiniportRefOpen(v8);
  return v12;
}


// ==================== 0x140001ec0: VmsNicPxyIsMiniportReloaded ====================
__int64 __fastcall VmsNicPxyIsMiniportReloaded(__int64 a1, _BYTE *a2)
{
  __int64 *MiniportByHandle; // rax
  int v4; // edx
  int v5; // ecx
  int v6; // r8d
  unsigned int v7; // ebx

  MiniportByHandle = VmsNicPxyFindMiniportByHandle(a1);
  v7 = 0;
  if ( MiniportByHandle != nullptr )
  {
    *a2 = *((_BYTE *)MiniportByHandle + 144);
  }
  else
  {
    v7 = 0xC0010006;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_qd(v5, v4, v6, 113);
    }
  }
  return v7;
}


// ==================== 0x140001f30: VmsNicPxyLWMInitialize ====================
__int64 __fastcall VmsNicPxyLWMInitialize(__int64 a1, __int64 a2, __m128i *a3, _QWORD *a4)
{
  unsigned int v4; // esi
  _BYTE *v9; // rbx
  __int64 *v10; // rcx
  int v11; // edx
  int v12; // ecx
  int v13; // r8d
  char *Miniport; // rax
  int v15; // edx
  int v16; // ecx
  int v17; // r8d
  int v18; // r9d
  int v19; // edx
  int v20; // ecx
  int v21; // r8d
  int v22; // r9d
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF

  v4 = 0;
  if ( a1 != qword_1400081E8 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_s(a1, a2, (_DWORD)a3, 103);
  v9 = nullptr;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&SpinLock, &LockHandle);
  v10 = (__int64 *)qword_1400081F0;
  while ( v10 != &qword_1400081F0 )
  {
    v9 = v10;
    if ( v10[5] == a3->m128i_i64[0] && v10[6] == a3->m128i_i64[1] )
      break;
    v10 = (__int64 *)*v10;
    v9 = nullptr;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v9 != nullptr )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF__guid_q(v12, v11, v13, 106);
    v9[144] = 1;
    *((_QWORD *)v9 + 8) = a2;
    goto LABEL_23;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF__guid_q(v12, v11, v13, 104);
  Miniport = VmsNicPxyAllocateMiniport(a2, 1, nullptr, a3);
  v9 = Miniport;
  if ( Miniport != nullptr )
  {
    v4 = ((__int64 (__fastcall *)(__int64, char *, __m128i *, char *))VmsNdisLWMInitializeNetworkInterface)(
           a1,
           Miniport,
           a3,
           Miniport + 56);
    if ( v4 != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF__guid_d(v20, v19, v21, v22);
      VmsNicPxyRemoveMiniport(v9);
      goto LABEL_18;
    }
LABEL_23:
    *a4 = *((_QWORD *)v9 + 7);
    return v4;
  }
  v4 = 0xC000009A;
LABEL_18:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF__guid_qd(v16, v15, v17, v18);
  return v4;
}


// ==================== 0x1400020f0: VmsNicPxyLWMStart ====================
__int64 __fastcall VmsNicPxyLWMStart(__int64 a1, __int64 a2, int a3)
{
  unsigned int v4; // ebx
  int v5; // edx
  int v6; // ecx
  __int64 *MiniportByHandle; // rsi
  int v8; // r8d
  int v9; // edx
  int v10; // ecx
  int v11; // r8d

  v4 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(a1, 4, a3, 108);
  MiniportByHandle = VmsNicPxyFindMiniportByHandle(a1);
  if ( MiniportByHandle == nullptr && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_s(v6, v5, v8, 109);
  *((_BYTE *)MiniportByHandle + 146) = 1;
  VmsNicPxyMiniportRefOpen(MiniportByHandle);
  if ( *((_BYTE *)MiniportByHandle + 144) != 1 )
  {
    v4 = ((__int64 (__fastcall *)(__int64))VmsNdisLWMStartNetworkInterface)(a1);
    if ( v4 != 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_qd(v10, v9, v11, 110);
    }
  }
  return v4;
}


// ==================== 0x1400021c0: VmsNicPxyLWMUninitialize ====================
__int64 __fastcall VmsNicPxyLWMUninitialize(__int64 a1, __int64 a2, int a3)
{
  int v4; // edx
  int v5; // ecx
  __int64 *MiniportByHandle; // rdi
  int v7; // r8d

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(a1, 4, a3, 111);
  MiniportByHandle = VmsNicPxyFindMiniportByHandle(a1);
  if ( MiniportByHandle == nullptr && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_s(v5, v4, v7, 112);
  ((void (__fastcall *)(__int64))VmsNdisLWMUninitializeNetworkInterface)(a1);
  ((void (__fastcall *)(__int64, __int64))qword_140008148)(MiniportByHandle[8], 1);
  return VmsNicPxyRemoveMiniport(MiniportByHandle);
}


// ==================== 0x140002268: VmsNicPxyMiniportDeref ====================
void __fastcall VmsNicPxyMiniportDeref(__int64 a1)
{
  int v2; // edx
  int v3; // ecx
  int v4; // r8d
  bool v5; // sf
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 160), &LockHandle);
  v5 = --*(_DWORD *)(a1 + 156) < 0;
  if ( v5 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_s(v3, v2, v4, 29);
  if ( *(_DWORD *)(a1 + 156) == 0 )
    KeSetEvent((PRKEVENT)(a1 + 192), 0, 0);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}


// ==================== 0x140002308: VmsNicPxyMiniportRef ====================
char __fastcall VmsNicPxyMiniportRef(__int64 a1)
{
  struct _KEVENT *v1; // rsi
  char v3; // bl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v1 = (struct _KEVENT *)(a1 + 168);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = 0;
  if ( KeGetCurrentIrql() == 0 )
    KeWaitForSingleObject(v1, Executive, 0, 0, nullptr);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 160), &LockHandle);
  if ( KeReadStateEvent(v1) != 0 )
  {
    ++*(_DWORD *)(a1 + 156);
    v3 = 1;
    KeClearEvent((PRKEVENT)(a1 + 192));
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v3;
}


// ==================== 0x1400023d0: VmsNicPxyMiniportRefOpen ====================
void __fastcall VmsNicPxyMiniportRefOpen(__int64 a1)
{
  int v2; // edx
  int v3; // ecx
  int v4; // r8d
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 160), &LockHandle);
  if ( *(_DWORD *)(a1 + 156) != 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_s(v3, v2, v4, 28);
  KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
  KeSetEvent((PRKEVENT)(a1 + 192), 0, 0);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}


// ==================== 0x140002480: VmsNicPxyMiniportUnload ====================
__int64 __fastcall VmsNicPxyMiniportUnload(__int64 a1, __int64 a2, int a3)
{
  int v4; // edx
  int v5; // ecx
  __int64 *MiniportByHandle; // rbx
  int v7; // r8d
  __int64 result; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(a1, 4, a3, 101);
  MiniportByHandle = VmsNicPxyFindMiniportByHandle(a1);
  if ( MiniportByHandle == nullptr && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_s(v5, v4, v7, 102);
  *((_BYTE *)MiniportByHandle + 146) = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)MiniportByHandle + 20, &LockHandle);
  KeClearEvent((PRKEVENT)MiniportByHandle + 7);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeWaitForSingleObject(MiniportByHandle + 24, Executive, 0, 0, nullptr);
  result = ((__int64 (__fastcall *)(__int64, __int64))qword_140008148)(MiniportByHandle[8], 1);
  MiniportByHandle[8] = 0;
  MiniportByHandle[11] = 0;
  return result;
}


// ==================== 0x140002590: VmsNicPxyNetPnPEvent ====================
__int64 __fastcall VmsNicPxyNetPnPEvent(void *a1, __int64 a2)
{
  int v3; // edx
  int v4; // ecx
  unsigned int v5; // ebx
  int v6; // r9d

  v5 = NdisMNetPnPEvent(a1, (PNET_PNP_EVENT_NOTIFICATION)a2);
  if ( v5 != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_Lqd(*(_DWORD *)(a2 + 8), v3, (unsigned int)&WPP_RECORDER_INITIALIZED, v6);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v3) = 4;
    WPP_RECORDER_SF_Lq(v4, v3, (unsigned int)&WPP_RECORDER_INITIALIZED, 95);
  }
  return v5;
}


// ==================== 0x140002620: VmsNicPxyOidRequest ====================
__int64 __fastcall VmsNicPxyOidRequest(__int64 a1, __int64 a2)
{
  int v3; // edi
  int v5; // edx
  int v6; // ecx
  int v7; // r8d
  int v8; // r9d
  unsigned int v9; // ebx

  v3 = *(_DWORD *)(a2 + 4);
  if ( VmsNicPxyMiniportRef(a1) != 0 )
  {
    v9 = ((__int64 (__fastcall *)(_QWORD, __int64))qword_140008168)(*(_QWORD *)(a1 + 64), a2);
    VmsNicPxyMiniportDeref(a1);
  }
  else
  {
    v9 = 0xC0010011;
  }
  if ( v3 != 2 && v9 != -1073741637 )
  {
    if ( v9 != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_DLd(v6, v5, v7, v8);
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DL(v6, v5, v7, v8);
    }
  }
  return v9;
}


// ==================== 0x1400026e0: VmsNicPxyOpenNDKAdapterHandler ====================
__int64 __fastcall VmsNicPxyOpenNDKAdapterHandler(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  int v6; // edx
  int v7; // ecx
  int v8; // r8d
  unsigned int v9; // edi

  v4 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_q(a1, a2, a3, 90);
  }
  if ( VmsNicPxyMiniportRef(a1) == 0 )
  {
    v9 = 0xC0010011;
LABEL_8:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_d(v7, v6, v8, 91);
    return v9;
  }
  v9 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))qword_1400081D0)(*(_QWORD *)(a1 + 64), v4, a3);
  if ( v9 == 0 )
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 152));
  VmsNicPxyMiniportDeref(a1);
  if ( v9 != 0 )
    goto LABEL_8;
  return v9;
}


// ==================== 0x1400027a0: VmsNicPxyPause ====================
__int64 __fastcall VmsNicPxyPause(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rdi
  int v5; // edx
  int v6; // ecx
  int v7; // r8d
  unsigned int v8; // edi

  v3 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_Lq(a1, a2, a3, 64);
  }
  if ( VmsNicPxyMiniportRef(a1) == 0 )
  {
    v8 = 0xC0010011;
LABEL_11:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_d(v6, v5, v7, 66);
    return v8;
  }
  if ( *(_BYTE *)(a1 + 145) != 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_s(v6, v5, v7, 65);
  v8 = ((__int64 (__fastcall *)(_QWORD, __int64))qword_140008158)(*(_QWORD *)(a1 + 64), v3);
  if ( v8 == 0 )
    *(_BYTE *)(a1 + 145) = 1;
  VmsNicPxyMiniportDeref(a1);
  if ( v8 != 0 )
    goto LABEL_11;
  return v8;
}


// ==================== 0x140002878: VmsNicPxyRemoveMiniport ====================
void __fastcall VmsNicPxyRemoveMiniport(_QWORD *P)
{
  __int64 v2; // rcx
  _QWORD *v3; // rax
  int v4; // edx
  int v5; // ecx
  int v6; // r8d
  void *v7; // rcx
  void *v8; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&SpinLock, &LockHandle);
  v2 = *P;
  if ( *(_QWORD **)(*P + 8LL) != P || (_QWORD *)*(v3 = (_QWORD *)P[1]) != P )
    __fastfail(3u);
  *v3 = v2;
  *(_QWORD *)(v2 + 8) = v3;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( _InterlockedDecrement(&dword_140008208) < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_s(v5, v4, v6, 55);
  if ( *((_DWORD *)P + 39) != 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_s(v5, v4, v6, 56);
  if ( *((_DWORD *)P + 38) != 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_s(v5, v4, v6, 57);
  v7 = (void *)P[4];
  if ( v7 != nullptr )
    ExFreePoolWithTag(v7, 0);
  v8 = (void *)P[17];
  if ( v8 != nullptr )
    ExFreePoolWithTag(v8, 0);
  ExFreePoolWithTag(P, 0);
}


// ==================== 0x1400029d0: VmsNicPxyRestart ====================
__int64 __fastcall VmsNicPxyRestart(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rdi
  int v5; // edx
  int v6; // ecx
  int v7; // r8d
  unsigned int v8; // edi

  v3 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_q(a1, a2, a3, 67);
  }
  if ( VmsNicPxyMiniportRef(a1) == 0 )
  {
    v8 = 0xC0010011;
LABEL_11:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_d(v6, v5, v7, 69);
    return v8;
  }
  if ( *(_BYTE *)(a1 + 145) != 1 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_s(v6, v5, v7, 68);
  v8 = ((__int64 (__fastcall *)(_QWORD, __int64))qword_140008160)(*(_QWORD *)(a1 + 64), v3);
  if ( v8 == 0 )
    *(_BYTE *)(a1 + 145) = 0;
  VmsNicPxyMiniportDeref(a1);
  if ( v8 != 0 )
    goto LABEL_11;
  return v8;
}


// ==================== 0x140002aa0: VmsNicPxyReturnNetBufferLists ====================
__int64 (__fastcall *__fastcall VmsNicPxyReturnNetBufferLists(__int64 a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = qword_140008178;
  if ( qword_140008178 != nullptr && *(_BYTE *)(a1 + 146) != 0 )
    return (__int64 (__fastcall *)(_QWORD))qword_140008178(*(_QWORD *)(a1 + 64));
  return result;
}


// ==================== 0x140002ad0: VmsNicPxySendNetBufferLists ====================
__int64 (__fastcall *__fastcall VmsNicPxySendNetBufferLists(__int64 a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = qword_140008170;
  if ( qword_140008170 != nullptr && *(_BYTE *)(a1 + 146) != 0 )
    return (__int64 (__fastcall *)(_QWORD))qword_140008170(*(_QWORD *)(a1 + 64));
  return result;
}


// ==================== 0x140002b00: VmsNicPxySetMiniportAttributes ====================
__int64 __fastcall VmsNicPxySetMiniportAttributes(
        NDIS_HANDLE NdisMiniportHandle,
        PNDIS_MINIPORT_ADAPTER_ATTRIBUTES MiniportAttributes,
        int a3)
{
  UCHAR Type; // r14
  PNDIS_MINIPORT_ADAPTER_ATTRIBUTES v4; // rsi
  unsigned int v6; // ebx
  int v7; // edx
  int v8; // ecx
  __int64 *MiniportByHandle; // rdi
  int v10; // r8d
  int v11; // edx
  int v12; // ecx
  int v13; // r8d

  Type = MiniportAttributes->Header.Type;
  v4 = MiniportAttributes;
  v6 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(MiniportAttributes) = 4;
    WPP_RECORDER_SF_L((_DWORD)NdisMiniportHandle, (_DWORD)MiniportAttributes, a3, 48);
  }
  MiniportByHandle = VmsNicPxyFindMiniportByHandle((__int64)NdisMiniportHandle);
  if ( MiniportByHandle == nullptr && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_s(v8, v7, v10, 49);
  if ( Type == 0x9E )
  {
    if ( (NDIS_HANDLE)MiniportByHandle[8] != v4->AddDeviceRegistrationAttributes.MiniportAddDeviceContext
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_s(v8, v7, v10, 50);
    }
    v4->AddDeviceRegistrationAttributes.MiniportAddDeviceContext = MiniportByHandle;
  }
  if ( *((_BYTE *)MiniportByHandle + 144) == 0 )
  {
    v6 = NdisMSetMiniportAttributes(NdisMiniportHandle, v4);
    if ( v6 != 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_qd(v12, v11, v13, 51);
    }
  }
  return v6;
}


// ==================== 0x140002c10: VmsNicPxySetOptionalHandlers ====================
__int64 __fastcall VmsNicPxySetOptionalHandlers(__int16 a1, unsigned __int8 *a2, int a3, int a4)
{
  unsigned __int8 *v4; // rbx
  unsigned int v5; // edi
  int v6; // edx
  int v7; // r8d
  int v8; // r9d
  int v9; // ecx

  v4 = a2;
  v5 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qL(a1, (_DWORD)a2, a3, a4);
  if ( *v4 == 0xB2 )
  {
    v9 = *((unsigned __int16 *)v4 + 1);
    if ( (_WORD)v9 == 24 && v4[1] == 1 )
    {
      unk_1400081C8 = *(_OWORD *)v4;
      qword_1400081D8 = *((_QWORD *)v4 + 2);
      return v5;
    }
    v5 = 0xC000000D;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v5;
    WPP_RECORDER_SF_Hc(v9, (_DWORD)a2, a3, a4);
  }
  else
  {
    v5 = 0xC000000D;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v5;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_L(a1, (_DWORD)a2, a3, 19);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qLd(*v4, v6, v7, v8);
  return v5;
}


// ==================== 0x140002d00: VmsNicPxySetOptionsHandler ====================
__int64 __fastcall VmsNicPxySetOptionsHandler(NDIS_HANDLE NdisHandle, __int64 a2, int a3)
{
  int v4; // edx
  int v5; // ecx
  unsigned int v6; // ebx
  int v7; // r8d
  struct _NDIS_DRIVER_OPTIONAL_HANDLERS OptionalHandlers; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+34h] [rbp-24h]
  __int64 (__fastcall *v11)(__int64, __int64, __int64); // [rsp+38h] [rbp-20h]
  _UNKNOWN **(__fastcall *v12)(__int64, __int64); // [rsp+40h] [rbp-18h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q((_DWORD)NdisHandle, 4, a3, 16);
  v10 = 0;
  v11 = VmsNicPxyOpenNDKAdapterHandler;
  OptionalHandlers = (struct _NDIS_DRIVER_OPTIONAL_HANDLERS)1573298;
  v12 = VmsNicPxyCloseNDKAdapterHandler;
  v6 = NdisSetOptionalHandlers(NdisHandle, &OptionalHandlers);
  if ( v6 != 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_d(v5, v4, v7, 17);
  return v6;
}


// ==================== 0x140002d9c: VmsNicPxySwitchRegister ====================
__int64 __fastcall VmsNicPxySwitchRegister(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // r8
  int v6; // r9d
  unsigned int v7; // ebx
  bool v8; // zf
  __int64 (__fastcall *v9)(__int64, __int64, int); // rax
  __int64 (__fastcall *v10)(__int64, __int64, __m128i *, _QWORD *); // r9
  __int64 v11; // r9

  v3 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_(a1, a2, a3, 30);
  }
  v4 = v3[23];
  v5 = 168;
  if ( *(_DWORD *)(v4 + 16) < 0xA8u )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_7:
      v7 = 0xC000000D;
      goto LABEL_36;
    }
    v6 = 31;
LABEL_6:
    WPP_RECORDER_SF_d(a1, v4, 168, v6);
    goto LABEL_7;
  }
  if ( *(_DWORD *)(v4 + 8) < 0x90u )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_7;
    v6 = 32;
    goto LABEL_6;
  }
  if ( byte_140008124 != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_(a1, v4, 168, 33);
    }
    v7 = 0xC0000038;
    goto LABEL_36;
  }
  v4 = *(_QWORD *)(v4 + 32);
  if ( *(_DWORD *)(v4 + 4) == 0 || *(_DWORD *)v4 < 0xA8u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = 34;
      goto LABEL_34;
    }
LABEL_35:
    v7 = 0xC0000058;
LABEL_36:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qqd(a1, v4, v5, 37);
    return v7;
  }
  v8 = g_IsLWMSupported == 0;
  a1 = v3[14];
  *(_QWORD *)(a1 + 136) = VmsNicPxySwitchUnregister;
  *(_QWORD *)(a1 + 128) = VmsNicPxyMiniportUnload;
  *(_QWORD *)(a1 + 40) = VmsNicPxySetMiniportAttributes;
  *(_QWORD *)(a1 + 48) = VmsNicPxyIndicateStatus;
  *(_QWORD *)(a1 + 72) = VmsNicPxyNetPnPEvent;
  *(_QWORD *)(a1 + 56) = VmsNicPxyIMInitDevInstance;
  *(_QWORD *)(a1 + 64) = VmsNicPxySetOptionalHandlers;
  *(_QWORD *)(a1 + 112) = VmsNicPxyConfigSave;
  *(_QWORD *)(a1 + 120) = VmsNicPxyConfigRestore;
  *(_DWORD *)a1 = 144;
  *(_DWORD *)(a1 + 4) = 1;
  *(_DWORD *)(a1 + 8) = 168;
  *(_DWORD *)(a1 + 12) = 1;
  if ( v8 )
  {
    v9 = nullptr;
    v5 = 0;
    v10 = nullptr;
  }
  else
  {
    v9 = VmsNicPxyLWMUninitialize;
    v5 = (__int64)VmsNicPxyLWMStart;
    v10 = VmsNicPxyLWMInitialize;
  }
  *(_QWORD *)(a1 + 80) = v10;
  *(_QWORD *)(a1 + 88) = v5;
  *(_QWORD *)(a1 + 96) = v9;
  *(_QWORD *)(a1 + 104) = VmsNicPxyIsMiniportReloaded;
  *(_QWORD *)(a1 + 16) = NdisHandle;
  *(_QWORD *)(a1 + 24) = qword_1400081E8;
  if ( dword_140008108 > 0 )
    *(_BYTE *)(a1 + 32) = 1;
  if ( *(_BYTE *)(v4 + 9) < 3u || *(_WORD *)(v4 + 10) < 0xA0u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = 35;
LABEL_34:
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_(a1, v4, v5, v11);
      goto LABEL_35;
    }
    goto LABEL_35;
  }
  unk_140008128 = *(_OWORD *)(v4 + 8);
  *(_OWORD *)&qword_140008138 = *(_OWORD *)(v4 + 24);
  *(_OWORD *)&qword_140008148 = *(_OWORD *)(v4 + 40);
  *(_OWORD *)&qword_140008158 = *(_OWORD *)(v4 + 56);
  *(_OWORD *)&qword_140008168 = *(_OWORD *)(v4 + 72);
  *(_OWORD *)&qword_140008178 = *(_OWORD *)(v4 + 88);
  unk_140008188 = *(_OWORD *)(v4 + 104);
  *(_OWORD *)&qword_140008198 = *(_OWORD *)(v4 + 120);
  *(_OWORD *)&qword_1400081A8 = *(_OWORD *)(v4 + 136);
  *(_OWORD *)&qword_1400081B8 = *(_OWORD *)(v4 + 152);
  v7 = ((__int64 (__fastcall *)(NDIS_HANDLE, _QWORD))qword_140008138)(NdisHandle, 0);
  if ( v7 == 0 )
  {
    v3[7] = 144;
    _InterlockedIncrement(&dword_140008108);
    byte_140008124 = 1;
    return v7;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_d(a1, v4, v5, 36);
  if ( (v7 & 0x80000000) != 0 )
    goto LABEL_36;
  return v7;
}


// ==================== 0x140003090: VmsNicPxySwitchUnregister ====================
__int64 __fastcall VmsNicPxySwitchUnregister(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edx
  int v4; // ecx
  int v5; // r8d
  __int64 i; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_(a1, a2, a3, 43);
  }
  byte_140008124 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&SpinLock, &LockHandle);
  for ( i = qword_1400081F0; (__int64 *)i != &qword_1400081F0; i = *(_QWORD *)i )
  {
    if ( *(_BYTE *)(i + 145) == 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_s(v4, v3, v5, 38);
    if ( *(_BYTE *)(i + 146) != 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_s(v4, v3, v5, 39);
    if ( *(_DWORD *)(i + 156) != 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_s(v4, v3, v5, 40);
    if ( *(_DWORD *)(i + 152) != 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_s(v4, v3, v5, 41);
    if ( *(_QWORD *)(i + 64) != 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_s(v4, v3, v5, 42);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  memset(&unk_140008128, 0, 0xA0u);
  unk_1400081C8 = 0;
  qword_1400081D8 = 0;
  return 0;
}


// ==================== 0x140003230: VmsNicPxyUnload ====================
__int64 __fastcall VmsNicPxyUnload(__int64 a1, __int64 a2, __int64 a3)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_(a1, a2, a3, 22);
  }
  if ( dword_140008120 != 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_s(a1, a2, a3, 23);
  if ( dword_140008208 != 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_s(a1, a2, a3, 24);
  if ( byte_140008124 != 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_s(a1, a2, a3, 25);
  if ( NdisDeviceHandle != nullptr )
  {
    NdisDeregisterDeviceEx(NdisDeviceHandle);
    NdisDeviceHandle = nullptr;
  }
  if ( NdisHandle != nullptr )
  {
    NdisMDeregisterMiniportDriver(NdisHandle);
    NdisHandle = nullptr;
  }
  if ( g_IsLWMSupported != 0 && qword_1400081E8 != 0 )
  {
    ((void (*)(void))VmsNdisLWMDeregisterMiniportDriver)();
    qword_1400081E8 = 0;
  }
  return WppCleanupKm(a1);
}


// ==================== 0x140004a20: WppClassicProviderCallback ====================
__int64 __fastcall WppClassicProviderCallback(__int64 a1, unsigned __int8 a2, __int64 *a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v5; // rdx

  if ( a2 <= 1u )
  {
    result = 0;
    if ( a2 != 0 )
    {
      *(_DWORD *)(a4 + 44) = *((_DWORD *)a3 + 1);
      *(_BYTE *)(a4 + 41) = *((_BYTE *)a3 + 2);
      v5 = *a3;
      *(_QWORD *)(a4 + 24) = *a3;
      LOBYTE(a4) = *((_BYTE *)a3 + 2);
      return imp_WppRecorderReplay(WPP_GLOBAL_Control, v5, *((unsigned int *)a3 + 1), a4);
    }
    else
    {
      *(_BYTE *)(a4 + 41) = 0;
      *(_DWORD *)(a4 + 44) = 0;
      *(_QWORD *)(a4 + 24) = 0;
    }
  }
  return result;
}


// ==================== 0x140004b40: __cpu_features_init ====================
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


// ==================== 0x140004ce0: memcmp ====================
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


// ==================== 0x140005240: __memset_repmovs ====================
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


// ==================== 0x1400052c0: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}


// ==================== 0x140005340: __memset_spec_ermsb ====================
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


// ==================== 0x140005480: __memset_spec_ermsb_repmovsb ====================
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


// ==================== 0x140005500: __memset_spec_plain ====================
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


// ==================== 0x14000b008: WppCleanupKm ====================
void __fastcall WppCleanupKm(__int64 a1)
{
  PDEVICE_OBJECT v1; // rbx

  v1 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( WPPTraceSuite == 4 )
    {
      while ( v1 != nullptr )
      {
        if ( v1->Vpb != nullptr )
        {
          ((void (*)(void))pfnEtwUnregister)();
          v1->Vpb = nullptr;
        }
        v1 = v1->NextDevice;
      }
    }
    else if ( WPPTraceSuite == 2 )
    {
      IoWMIRegistrationControl(WPP_GLOBAL_Control, 0x80000002);
    }
    WppAutoLogStop(WPP_GLOBAL_Control, a1);
    WPP_GLOBAL_Control = (PDEVICE_OBJECT)&WPP_GLOBAL_Control;
    WPP_RECORDER_INITIALIZED = &WPP_RECORDER_INITIALIZED;
  }
}


// ==================== 0x14000b0b8: WppInitKm ====================
void __fastcall WppInitKm(__int64 a1, __int64 a2)
{
  struct _DEVICE_OBJECT *v4; // rbx
  void (__fastcall *v5)(struct _DRIVER_OBJECT *, _QWORD, __int64 (__fastcall *)(__int64, unsigned __int8, __int64 *, __int64), struct _DEVICE_OBJECT *, PVPB *); // rax

  if ( WPP_GLOBAL_Control != &WPP_MAIN_CB )
  {
    WPP_GLOBAL_Control = &WPP_MAIN_CB;
    if ( WPPTraceSuite == 4 )
    {
      v4 = &WPP_MAIN_CB;
      do
      {
        v5 = (void (__fastcall *)(struct _DRIVER_OBJECT *, _QWORD, __int64 (__fastcall *)(__int64, unsigned __int8, __int64 *, __int64), struct _DEVICE_OBJECT *, PVPB *))pfnEtwRegisterClassicProvider;
        v4->Vpb = nullptr;
        v5(v4->DriverObject, 0, WppClassicProviderCallback, v4, &v4->Vpb);
        v4 = v4->NextDevice;
      }
      while ( v4 != nullptr );
    }
    else if ( WPPTraceSuite == 2 )
    {
      *(_QWORD *)&WPP_MAIN_CB.Type = &WppTraceCallback;
      IoWMIRegistrationControl(&WPP_MAIN_CB, 0x80010001);
    }
    WppAutoLogStart(WPP_GLOBAL_Control, a1, a2);
    WPP_RECORDER_INITIALIZED = &WPP_MAIN_CB;
  }
}


// ==================== 0x14000b194: WppLoadTracingSupport ====================
PVOID WppLoadTracingSupport()
{
  PVOID result; // rax
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v2; // [rsp+50h] [rbp+10h] BYREF

  v2 = 0;
  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, L"PsGetVersion");
  pfnWppGetVersion = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))MmGetSystemRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"WmiTraceMessage");
  pfnWppTraceMessage = (__int64)MmGetSystemRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"WmiQueryTraceInformation");
  pfnWppQueryTraceInformation = (__int64)MmGetSystemRoutineAddress(&DestinationString);
  result = pfnWppGetVersion;
  WPPTraceSuite = 2;
  if ( pfnWppGetVersion != nullptr )
    result = (PVOID)pfnWppGetVersion(&v2, 0, 0, 0);
  if ( v2 >= 6 )
  {
    RtlInitUnicodeString(&DestinationString, L"EtwRegisterClassicProvider");
    result = MmGetSystemRoutineAddress(&DestinationString);
    pfnEtwRegisterClassicProvider = (__int64)result;
    if ( result != nullptr )
    {
      RtlInitUnicodeString(&DestinationString, L"EtwUnregister");
      result = MmGetSystemRoutineAddress(&DestinationString);
      pfnEtwUnregister = (__int64)result;
      WPPTraceSuite = 4;
    }
  }
  return result;
}


// ==================== 0x14000b2e0: WppTraceCallback ====================
__int64 __fastcall WppTraceCallback(
        unsigned __int8 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        __int64 a5,
        unsigned int *a6)
{
  unsigned int *v6; // r13
  unsigned int v7; // ebx
  __int64 v10; // rdi
  _DWORD *v11; // rcx
  bool v12; // zf
  __int64 v13; // rbp
  unsigned int v14; // edi
  __int64 v15; // rax
  const void **v16; // r15
  unsigned int v17; // r14d
  unsigned int v18; // r12d
  _WORD *v19; // rcx
  __m128i *v20; // rsi
  __int64 i; // rcx
  __m128i v22; // xmm0
  __int64 v24; // [rsp+30h] [rbp-38h]
  int v25; // [rsp+70h] [rbp+8h] BYREF

  v6 = a6;
  v7 = 0;
  *a6 = 0;
  if ( a1 > 5u )
  {
    if ( a1 == 6 || a1 == 7 )
      return v7;
    if ( a1 == 8 )
    {
      v13 = a5;
      v14 = 0;
      v15 = a5;
      v16 = *(const void ***)(a5 + 32);
      do
      {
        v15 = *(_QWORD *)(v15 + 16);
        ++v14;
      }
      while ( v15 != 0 );
      if ( v14 <= 0x3F )
      {
        v17 = 32 * v14 + 24;
        if ( v16 != nullptr )
        {
          v18 = 32 * v14 + 24;
          v17 += *(unsigned __int16 *)v16 + 2;
        }
        else
        {
          v18 = 0;
        }
        if ( v17 > a3 )
        {
          v7 = 0xC0000023;
          if ( a3 >= 4 )
          {
            *a4 = v17;
            *v6 = 4;
          }
        }
        else
        {
          memset(a4, 0, a3);
          *a4 = v17;
          a4[2] = v18;
          a4[4] = v14;
          if ( v16 != nullptr )
          {
            v19 = (_WORD *)((char *)a4 + v18);
            *v19 = *(_WORD *)v16;
            memmove(v19 + 1, v16[1], *(unsigned __int16 *)v16);
          }
          if ( v14 != 0 )
          {
            v20 = (__m128i *)(a4 + 10);
            for ( i = v14; i != 0; --i )
            {
              v22 = *(__m128i *)*(_QWORD *)(v13 + 8);
              v20->m128i_i32[0] = 528384;
              v20 += 2;
              v20[-3] = v22;
              *(_BYTE *)(v13 + 41) = 0;
              *(_DWORD *)(v13 + 44) = 0;
              v13 = *(_QWORD *)(v13 + 16);
            }
          }
          *v6 = v17;
        }
        return v7;
      }
      return (unsigned int)-1073741811;
    }
    return (unsigned int)-1073741808;
  }
  if ( a1 != 5 && (a1 == 0 || a1 != 4) )
    return (unsigned int)-1073741808;
  v10 = a5;
  v25 = 0;
  LODWORD(a6) = 0;
  if ( a5 == 0 )
    return (unsigned int)-1073741163;
  if ( a3 < 0x30 )
    return (unsigned int)-1073741811;
  do
  {
    v11 = *(_DWORD **)(v10 + 8);
    if ( *v11 == a4[6] && v11[1] == a4[7] && v11[2] == a4[8] && v11[3] == a4[9] )
      break;
    v10 = *(_QWORD *)(v10 + 16);
  }
  while ( v10 != 0 );
  if ( v10 == 0 )
    return (unsigned int)-1073741163;
  if ( a1 == 5 )
  {
    *(_DWORD *)(v10 + 44) = 0;
    *(_QWORD *)(v10 + 24) = 0;
    *(_BYTE *)(v10 + 41) = 0;
  }
  else
  {
    v12 = WPPTraceSuite == 2;
    v24 = *((_QWORD *)a4 + 1);
    *(_QWORD *)(v10 + 24) = v24;
    if ( v12 )
    {
      if ( (unsigned int)((__int64 (__fastcall *)(__int64, int *, __int64, unsigned int **, unsigned int *))pfnWppQueryTraceInformation)(
                           3,
                           &v25,
                           4,
                           &a6,
                           a4) == 0 )
        *(_BYTE *)(v10 + 41) = v25;
      return (unsigned int)((__int64 (__fastcall *)(__int64, __int64, __int64, unsigned int **, unsigned int *))pfnWppQueryTraceInformation)(
                             2,
                             v10 + 44,
                             4,
                             &a6,
                             a4);
    }
    else
    {
      *(_DWORD *)(v10 + 44) = HIDWORD(v24);
      *(_BYTE *)(v10 + 41) = BYTE2(v24);
    }
  }
  return v7;
}


// ==================== 0x14000c010: GsDriverEntry ====================
NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return DriverEntry(DriverObject, RegistryPath);
}


// ==================== 0x14000c078: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  __int128 *v4; // rcx
  __int64 i; // rdx
  char v6; // al
  __int128 *v7; // rax
  PDEVICE_OBJECT v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  PVOID RoutineAddress; // rax
  bool v13; // zf
  char v14; // al
  __int64 v15; // rdx
  int v16; // ecx
  NDIS_STATUS v17; // ebx
  __int64 v18; // r8
  int v19; // r9d
  int v20; // ecx
  int v21; // r9d
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  int NdisMiniportDriverHandle; // [rsp+20h] [rbp-E0h]
  struct _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  struct _NDIS_DEVICE_OBJECT_ATTRIBUTES DeviceObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  struct _UNICODE_STRING v29; // [rsp+88h] [rbp-78h] BYREF
  struct _UNICODE_STRING v30; // [rsp+98h] [rbp-68h] BYREF
  struct _UNICODE_STRING v31; // [rsp+A8h] [rbp-58h] BYREF
  __m128i v32[8]; // [rsp+C0h] [rbp-40h] BYREF
  struct _NDIS_MINIPORT_DRIVER_CHARACTERISTICS MiniportDriverCharacteristics; // [rsp+140h] [rbp+40h] BYREF
  __int64 v34; // [rsp+1D8h] [rbp+D8h]
  __int128 v35; // [rsp+1E0h] [rbp+E0h] BYREF
  __int128 v36; // [rsp+1F0h] [rbp+F0h] BYREF
  __int128 v37; // [rsp+200h] [rbp+100h]
  __int128 v38; // [rsp+210h] [rbp+110h] BYREF
  __int64 v39; // [rsp+220h] [rbp+120h]
  _QWORD v40[28]; // [rsp+230h] [rbp+130h] BYREF

  v39 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v30 = 0;
  v31 = 0;
  memset(v40, 0, sizeof(v40));
  *(&MiniportDriverCharacteristics.Flags + 1) = 0;
  *(_OWORD *)&MiniportDriverCharacteristics.CheckForHangHandlerEx = 0;
  v34 = 0;
  v29 = 0;
  memset(v32, 0, 0x78u);
  WPP_MAIN_CB.Timer = (PIO_TIMER)1;
  WPP_MAIN_CB.Type = 0;
  WPP_MAIN_CB.Size = 0u;
  WPP_MAIN_CB.ReferenceCount = 0;
  WPP_MAIN_CB.NextDevice = nullptr;
  WPP_MAIN_CB.DriverObject = (struct _DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_VmsNicProxy;
  memset(&DeviceObjectAttributes, 0, sizeof(DeviceObjectAttributes));
  WPP_MAIN_CB.CurrentIrp = nullptr;
  WPP_MAIN_CB.DeviceExtension = nullptr;
  WPP_MAIN_CB.DeviceType = 0;
  DestinationString = 0;
  WppLoadTracingSupport();
  WPP_MAIN_CB.CurrentIrp = nullptr;
  WppInitKm((__int64)DriverObject, (__int64)RegistryPath);
  *(_QWORD *)&v36 = 56;
  LOBYTE(v38) = 0;
  HIDWORD(v37) = 16;
  *(_QWORD *)&v37 = 0;
  BYTE8(v37) = 0;
  v4 = &v38;
  for ( i = 16; i != 0; --i )
  {
    if ( i == -2147483630 )
      break;
    v6 = *((_BYTE *)v4 + "Global" - (char *)&v38);
    if ( v6 == 0 )
      break;
    *(_BYTE *)v4 = v6;
    v4 = (__int128 *)((char *)v4 + 1);
  }
  v7 = (__int128 *)((char *)v4 - 1);
  if ( i != 0 )
    v7 = v4;
  v8 = WPP_GLOBAL_Control;
  *(_BYTE *)v7 = 0;
  v39 = 0x200000002LL;
  *((_QWORD *)&v36 + 1) = 0x333300010000LL;
  if ( (unsigned int)imp_WppRecorderLogCreate(v8, &v36, &VmsNicPrxyIfrLog) != 0 )
  {
    if ( (unsigned __int8)imp_WppRecorderIsDefaultLogAvailable(WPP_GLOBAL_Control) != 0 )
      VmsNicPrxyIfrLog = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
  }
  else
  {
    LODWORD(v35) = 16;
    *((_QWORD *)&v35 + 1) = 0x200000002LL;
    BYTE4(v35) = 0;
    imp_WppRecorderConfigure(WPP_GLOBAL_Control, &v35);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v9) = 4;
    WPP_RECORDER_SF_(v10, v9, v11, 10);
  }
  RtlInitUnicodeString(&DestinationString, L"NdisLWMRegisterMiniportDriver");
  VmsNdisLWMRegisterMiniportDriver = (__int64)NdisGetRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"NdisLWMDeregisterMiniportDriver");
  VmsNdisLWMDeregisterMiniportDriver = (__int64)NdisGetRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"NdisLWMInitializeNetworkInterface");
  VmsNdisLWMInitializeNetworkInterface = (__int64)NdisGetRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"NdisLWMStartNetworkInterface");
  VmsNdisLWMStartNetworkInterface = (__int64)NdisGetRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"NdisLWMUninitializeNetworkInterface");
  RoutineAddress = NdisGetRoutineAddress(&DestinationString);
  VmsNdisLWMUninitializeNetworkInterface = (__int64)RoutineAddress;
  if ( VmsNdisLWMRegisterMiniportDriver == 0
    || VmsNdisLWMDeregisterMiniportDriver == 0
    || VmsNdisLWMInitializeNetworkInterface == 0
    || VmsNdisLWMStartNetworkInterface == 0
    || (v13 = RoutineAddress == nullptr, v14 = 1, v13) )
  {
    v14 = 0;
  }
  g_IsLWMSupported = v14;
  MiniportDriverCharacteristics.Header = (NDIS_OBJECT_HEADER)10486666;
  MiniportDriverCharacteristics.InitializeHandlerEx = (MINIPORT_INITIALIZE_HANDLER)VmsNicPxyInitializeEx;
  MiniportDriverCharacteristics.MajorNdisVersion = 6u;
  MiniportDriverCharacteristics.MinorNdisVersion = 0x53u;
  MiniportDriverCharacteristics.MajorDriverVersion = 1u;
  MiniportDriverCharacteristics.MinorDriverVersion = 1u;
  MiniportDriverCharacteristics.HaltHandlerEx = (MINIPORT_HALT_HANDLER)VmsNicPxyHaltEx;
  MiniportDriverCharacteristics.PauseHandler = (MINIPORT_PAUSE_HANDLER)VmsNicPxyPause;
  MiniportDriverCharacteristics.UnloadHandler = (MINIPORT_DRIVER_UNLOAD)VmsNicPxyDriverUnload;
  MiniportDriverCharacteristics.Flags = 1;
  MiniportDriverCharacteristics.RestartHandler = (MINIPORT_RESTART_HANDLER)VmsNicPxyRestart;
  MiniportDriverCharacteristics.OidRequestHandler = (MINIPORT_OID_REQUEST_HANDLER)VmsNicPxyOidRequest;
  MiniportDriverCharacteristics.CancelOidRequestHandler = (MINIPORT_CANCEL_OID_REQUEST_HANDLER)VmsNicPxyCancelOidRequest;
  MiniportDriverCharacteristics.DirectOidRequestHandler = (MINIPORT_DIRECT_OID_REQUEST_HANDLER)VmsNicPxyDirectOidRequest;
  MiniportDriverCharacteristics.CancelDirectOidRequestHandler = (MINIPORT_CANCEL_DIRECT_OID_REQUEST_HANDLER)VmsNicPxyCancelDirectOidRequest;
  MiniportDriverCharacteristics.SendNetBufferListsHandler = (MINIPORT_SEND_NET_BUFFER_LISTS_HANDLER)VmsNicPxySendNetBufferLists;
  MiniportDriverCharacteristics.ReturnNetBufferListsHandler = (MINIPORT_RETURN_NET_BUFFER_LISTS_HANDLER)VmsNicPxyReturnNetBufferLists;
  MiniportDriverCharacteristics.CancelSendHandler = (MINIPORT_CANCEL_SEND_HANDLER)VmsNicPxyCancelSendNetBufferLists;
  MiniportDriverCharacteristics.DevicePnPEventNotifyHandler = (MINIPORT_DEVICE_PNP_EVENT_NOTIFY_HANDLER)VmsNicPxyDevicePnPEvent;
  MiniportDriverCharacteristics.ShutdownHandlerEx = (MINIPORT_SHUTDOWN_HANDLER)VmsNicPxyAdapterShutdownEx;
  MiniportDriverCharacteristics.SetOptionsHandler = (SET_OPTIONS_HANDLER)VmsNicPxySetOptionsHandler;
  v17 = NdisMRegisterMiniportDriver(DriverObject, RegistryPath, nullptr, &MiniportDriverCharacteristics, &NdisHandle);
  if ( v17 != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v19 = 11;
      goto LABEL_29;
    }
LABEL_31:
    VmsNicPxyUnload((__int64)DriverObject, v15, v18);
    return v17;
  }
  if ( g_IsLWMSupported != 0 )
  {
    v32[0].m128i_i64[0] = 0x1015106007801C7LL;
    RtlInitUnicodeString(&v29, L"VMSNPXY");
    v32[2].m128i_i64[1] = (__int64)VmsNicPxyPause;
    v32[3].m128i_i64[0] = (__int64)VmsNicPxyRestart;
    v32[0].m128i_i32[2] = 1;
    v32[3].m128i_i64[1] = (__int64)VmsNicPxyOidRequest;
    v32[5].m128i_i64[1] = (__int64)VmsNicPxyCancelOidRequest;
    v32[6].m128i_i64[0] = (__int64)VmsNicPxyDirectOidRequest;
    v32[6].m128i_i64[1] = (__int64)VmsNicPxyCancelDirectOidRequest;
    v32[4].m128i_i64[0] = (__int64)VmsNicPxySendNetBufferLists;
    v32[4].m128i_i64[1] = (__int64)VmsNicPxyReturnNetBufferLists;
    v32[5].m128i_i64[0] = (__int64)VmsNicPxyCancelSendNetBufferLists;
    v32[2].m128i_i64[0] = (__int64)VmsNicPxySetOptionsHandler;
    v32[1] = (__m128i)v29;
    v17 = ((__int64 (__fastcall *)(_QWORD, __m128i *, __int64 *))VmsNdisLWMRegisterMiniportDriver)(
            0,
            v32,
            &qword_1400081E8);
    if ( v17 != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_31;
      v19 = 12;
LABEL_29:
      WPP_RECORDER_SF_d(v16, v15, v18, v19);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qZd(
          v20,
          v15,
          v18,
          v21,
          NdisMiniportDriverHandle,
          (char)DriverObject,
          (__int64)RegistryPath,
          v17);
      goto LABEL_31;
    }
  }
  *(_QWORD *)&DeviceObjectAttributes.Header.Type = 3670405;
  *(_QWORD *)&DeviceObjectAttributes.ExtensionSize = 0;
  DeviceObjectAttributes.DeviceClassGuid = nullptr;
  RtlInitUnicodeString(&v30, L"\\Device\\VmsNicProxy");
  RtlInitUnicodeString(&v31, L"\\DosDevices\\VmsNicProxy");
  DeviceObjectAttributes.DeviceName = &v30;
  DeviceObjectAttributes.SymbolicName = &v31;
  v40[0] = VmsNicPxyCreate;
  v40[2] = VmsNicPxyClose;
  v40[14] = VmsNicPxyDeviceControl;
  DeviceObjectAttributes.MajorFunctions = (PDRIVER_DISPATCH *)v40;
  DeviceObjectAttributes.DefaultSDDLString = (PCUNICODE_STRING)L"68";
  v17 = NdisRegisterDeviceEx(NdisHandle, &DeviceObjectAttributes, &pDeviceObject, &NdisDeviceHandle);
  if ( v17 != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_31;
    v19 = 13;
    goto LABEL_29;
  }
  Driver = (__int64)DriverObject;
  qword_1400081F8 = (__int64)&qword_1400081F0;
  qword_1400081F0 = (__int64)&qword_1400081F0;
  KeInitializeSpinLock(&SpinLock);
  DriverObject->DriverUnload = (PDRIVER_UNLOAD)VmsNicPxyUnload;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v22) = 2;
    WPP_RECORDER_SF_(v23, v22, v24, 15);
  }
  return v17;
}

