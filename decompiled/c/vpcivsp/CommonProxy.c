// Binary: vpcivsp.sys
// Group:  CommonProxy.c
// Functions: 21

// ==================== 0x14000a668: CommonProxy::CommonProxy(void) ====================
CommonProxy *__fastcall CommonProxy::CommonProxy(CommonProxy *this)
{
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 6) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_BYTE *)this + 80) = 0;
  *((_DWORD *)this + 21) = 0;
  memset((char *)this + 88, 0, 0x50u);
  *((_QWORD *)this + 21) = 0;
  *((_QWORD *)this + 23) = 0;
  *((_BYTE *)this + 176) = 0;
  *((_QWORD *)this + 25) = 0;
  *((_QWORD *)this + 27) = 0;
  *((_QWORD *)this + 28) = 0;
  *((_QWORD *)this + 29) = 0;
  *((_OWORD *)this + 15) = 0;
  *((_QWORD *)this + 32) = 0;
  *(_OWORD *)((char *)this + 264) = 0;
  *((_QWORD *)this + 35) = 0;
  *((_QWORD *)this + 25) = (char *)this + 192;
  *((_QWORD *)this + 24) = (char *)this + 192;
  *((_QWORD *)this + 27) = (char *)this + 208;
  *((_QWORD *)this + 26) = (char *)this + 208;
  KeInitializeEvent((PRKEVENT)this + 10, NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)this + 11, NotificationEvent, 1u);
  *((_QWORD *)this + 2) = 1;
  return this;
}

// ==================== 0x14000a75c: CommonProxy::~CommonProxy(void) ====================
void __fastcall CommonProxy::~CommonProxy(CommonProxy *this)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx

  if ( *((_QWORD *)this + 23) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  if ( *((_QWORD *)this + 21) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  FreeInterface<_DEVICE_RESET_INTERFACE_STANDARD>((CommonProxy *)((char *)this + 88));
  if ( *((_QWORD *)this + 9) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  RtlFreeUnicodeString((PUNICODE_STRING)((char *)this + 56));
  v2 = *((void (__fastcall ****)(_QWORD, __int64))this + 3);
  *((_QWORD *)this + 3) = 0;
  if ( v2 != nullptr )
    (**v2)(v2, 1);
}

// ==================== 0x14000a818: CommonProxy::DropProxy(void) ====================
void __fastcall CommonProxy::DropProxy(CommonProxy *this)
{
  __int64 v1; // rbx

  v1 = *((_QWORD *)this + 23);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v1, 0);
  if ( *((_BYTE *)this + 238) == 0 || *((_BYTE *)this + 237) != 0 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 32LL))(*((_QWORD *)this + 3));
  if ( v1 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v1);
}

// ==================== 0x14000a8a4: CommonProxy::GetSharedProxy(void) ====================
struct ISharedProxy *__fastcall CommonProxy::GetSharedProxy(CommonProxy *this)
{
  return *((struct ISharedProxy **)this + 3);
}

// ==================== 0x14002c4bc: CommonProxy::AttachMuxClient(_LUID,_PROXY_MUX_CLIENT *) ====================
__int64 __fastcall CommonProxy::AttachMuxClient(CommonProxy *this, _LUID a2, struct _PROXY_MUX_CLIENT *a3)
{
  __int64 v3; // rbp
  unsigned int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // rcx
  signed int v11; // eax
  __int64 v12; // rbx
  __int64 v13; // rdx
  _OWORD *v14; // rcx
  struct _PROXY_MUX_CLIENT *v15; // rax
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  struct _DEVICE_OBJECT *v28; // rax
  NTSTATUS DevicePropertyData; // eax
  CommonProxy **v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rbx
  ULONG RequiredSize[4]; // [rsp+40h] [rbp-208h] BYREF
  _BYTE v34[480]; // [rsp+50h] [rbp-1F8h] BYREF
  int v35; // [rsp+250h] [rbp+8h] BYREF
  ULONG Type; // [rsp+268h] [rbp+20h] BYREF

  v3 = *((_QWORD *)this + 21);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v3, 0);
  if ( *((_BYTE *)this + 176) != 0 )
  {
    v7 = VpciTraceErrorMsg("CommonProxy::AttachMuxClient", 183, nullptr, 0xC0000184, "m_RemoveInProgress");
LABEL_3:
    v8 = v7;
    if ( v3 != 0 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v3);
    return v8;
  }
  v10 = *((_QWORD *)this + 3);
  v35 = 0;
  v11 = (*(__int64 (__fastcall **)(__int64, _LUID, int *))(*(_QWORD *)v10 + 168LL))(v10, a2, &v35);
  if ( v11 < 0 )
  {
    v7 = VpciTraceError("CommonProxy::AttachMuxClient", 186, nullptr, v11);
    goto LABEL_3;
  }
  v12 = *((_QWORD *)this + 23);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v12, 0);
  memset(v34, 0, sizeof(v34));
  v13 = 3;
  v14 = v34;
  v15 = a3;
  do
  {
    v16 = v14[1];
    *(_OWORD *)v15 = *v14;
    v17 = v14[2];
    *((_OWORD *)v15 + 1) = v16;
    v18 = v14[3];
    *((_OWORD *)v15 + 2) = v17;
    v19 = v14[4];
    *((_OWORD *)v15 + 3) = v18;
    v20 = v14[5];
    *((_OWORD *)v15 + 4) = v19;
    v21 = v14[6];
    *((_OWORD *)v15 + 5) = v20;
    v22 = v14[7];
    v14 += 8;
    *((_OWORD *)v15 + 6) = v21;
    v15 = (struct _PROXY_MUX_CLIENT *)((char *)v15 + 128);
    *((_OWORD *)v15 - 1) = v22;
    --v13;
  }
  while ( v13 != 0 );
  v23 = v14[1];
  *(_OWORD *)v15 = *v14;
  v24 = v14[2];
  *((_OWORD *)v15 + 1) = v23;
  v25 = v14[3];
  *((_OWORD *)v15 + 2) = v24;
  v26 = v14[4];
  *((_OWORD *)v15 + 3) = v25;
  v27 = v14[5];
  *((_OWORD *)v15 + 4) = v26;
  *((_OWORD *)v15 + 5) = v27;
  *((_BYTE *)a3 + 447) = (v35 & 0x400) == 0;
  *((_BYTE *)a3 + 446) = *((_BYTE *)this + 239);
  CommonProxy::GetPfDeviceId(this, a3);
  v28 = (struct _DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1432))(
                                   WdfDriverGlobals,
                                   *((_QWORD *)this + 9));
  Type = 0;
  RequiredSize[0] = 0;
  DevicePropertyData = IoGetDevicePropertyData(
                         v28,
                         &DEVPKEY_Device_InstanceId,
                         0,
                         0,
                         0x190u,
                         (char *)a3 + 46,
                         RequiredSize,
                         &Type);
  if ( DevicePropertyData < 0 )
  {
    VpciTraceError("CommonProxy::GetPfPnpInstanceId", 1136, nullptr, DevicePropertyData);
    memset((char *)a3 + 46, 0, 0x190u);
  }
  v30 = *((CommonProxy ***)this + 25);
  if ( *v30 != (CommonProxy *)((char *)this + 192) )
    __fastfail(3u);
  *(_QWORD *)a3 = (char *)this + 192;
  *((_QWORD *)a3 + 1) = v30;
  *v30 = a3;
  *((_QWORD *)this + 25) = a3;
  *((_QWORD *)a3 + 2) = this;
  if ( v12 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v12);
  if ( v3 != 0 )
  {
    v31 = v3;
LABEL_20:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v31);
  }
  while ( *((_BYTE *)a3 + 446) != 0 )
  {
    KeWaitForSingleObject((char *)this + 264, Executive, 0, 0, nullptr);
    v32 = *((_QWORD *)this + 23);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v32, 0);
    *((_BYTE *)a3 + 446) = *((_BYTE *)this + 239);
    if ( v32 != 0 )
    {
      v31 = v32;
      goto LABEL_20;
    }
  }
  return 0;
}

// ==================== 0x14002c818: CommonProxy::CancelWaitForNotification(_PROXY_MUX_CLIENT *) ====================
char __fastcall CommonProxy::CancelWaitForNotification(CommonProxy *this, struct _PROXY_MUX_CLIENT *a2)
{
  __int64 v3; // rdi
  _QWORD *v4; // rbx
  _QWORD *v5; // rcx
  __int64 v6; // rax

  v3 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 184LL);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v3, 0);
  v4 = (_QWORD *)((char *)a2 + 456);
  v5 = (_QWORD *)v4[1];
  if ( v5 != nullptr && *v4 != 0 )
  {
    v6 = *v4;
    if ( *(_QWORD **)(*v4 + 8LL) != v4 || (_QWORD *)*v5 != v4 )
      __fastfail(3u);
    *v5 = v6;
    *(_QWORD *)(v6 + 8) = v5;
    *(__m128i *)v4 = (__m128i)0LL;
    if ( v3 != 0 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v3);
    return 1;
  }
  else
  {
    if ( v3 != 0 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v3);
    return 0;
  }
}

// ==================== 0x14002cca4: CommonProxy::DetachMuxClient(_PROXY_MUX_CLIENT *) ====================
void __fastcall CommonProxy::DetachMuxClient(CommonProxy *this, struct _PROXY_MUX_CLIENT *a2)
{
  __int64 v2; // rsi
  __int64 v5; // rcx
  _QWORD *v6; // rax
  signed __int64 v8; // rax
  bool v9; // cc
  signed __int64 v10; // rax
  __int64 v11; // rcx
  _OWORD *v12; // rax
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  _BYTE v25[480]; // [rsp+30h] [rbp-1E8h] BYREF

  v2 = *((_QWORD *)this + 23);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v2, 0);
  if ( *((_QWORD *)a2 + 58) != 0 && *((_QWORD *)a2 + 57) != 0 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  v5 = *(_QWORD *)a2;
  if ( *(struct _PROXY_MUX_CLIENT **)(*(_QWORD *)a2 + 8LL) != a2
    || (struct _PROXY_MUX_CLIENT *)*(v6 = *((_QWORD **)a2 + 1)) != a2 )
  {
    __fastfail(3u);
  }
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  *(__m128i *)a2 = (__m128i)0LL;
  if ( *((CommonProxy **)a2 + 2) != this )
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  *((_QWORD *)a2 + 2) = 0;
  if ( *((_BYTE *)a2 + 449) == 0 )
    goto LABEL_22;
  if ( (*((_DWORD *)this + 58))-- != 1 )
    goto LABEL_22;
  if ( *((_BYTE *)this + 236) == 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 144LL))(*((_QWORD *)this + 3));
    if ( _InterlockedIncrement64((volatile signed __int64 *)this + 2) <= 1 )
      __fastfail(0xEu);
    if ( (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 136LL))(*((_QWORD *)this + 3)) < 0 )
    {
      v8 = _InterlockedExchangeAdd64((volatile signed __int64 *)this + 2, 0xFFFFFFFFFFFFFFFFuLL);
      v9 = v8 <= 1;
      v10 = v8 - 1;
      if ( v9 )
      {
        if ( v10 != 0 )
          __fastfail(0xEu);
        CommonProxy::~CommonProxy(this);
        operator delete(this);
      }
    }
LABEL_22:
    memset(v25, 0, sizeof(v25));
    v11 = 3;
    v12 = v25;
    do
    {
      v13 = v12[1];
      *(_OWORD *)a2 = *v12;
      v14 = v12[2];
      *((_OWORD *)a2 + 1) = v13;
      v15 = v12[3];
      *((_OWORD *)a2 + 2) = v14;
      v16 = v12[4];
      *((_OWORD *)a2 + 3) = v15;
      v17 = v12[5];
      *((_OWORD *)a2 + 4) = v16;
      v18 = v12[6];
      *((_OWORD *)a2 + 5) = v17;
      v19 = v12[7];
      v12 += 8;
      *((_OWORD *)a2 + 6) = v18;
      a2 = (struct _PROXY_MUX_CLIENT *)((char *)a2 + 128);
      *((_OWORD *)a2 - 1) = v19;
      --v11;
    }
    while ( v11 != 0 );
    v20 = v12[1];
    *(_OWORD *)a2 = *v12;
    v21 = v12[2];
    *((_OWORD *)a2 + 1) = v20;
    v22 = v12[3];
    *((_OWORD *)a2 + 2) = v21;
    v23 = v12[4];
    *((_OWORD *)a2 + 3) = v22;
    v24 = v12[5];
    *((_OWORD *)a2 + 4) = v23;
    *((_OWORD *)a2 + 5) = v24;
    goto LABEL_12;
  }
  KeSetEvent((PRKEVENT)this + 10, 0, 0);
LABEL_12:
  if ( v2 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v2);
}

// ==================== 0x14002ced0: CommonProxy::EvtIoTargetQueryRemove(WDFIOTARGET__ *) ====================
static __int64 __fastcall CommonProxy::EvtIoTargetQueryRemove(WDFIOTARGET__ *a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rdi
  __int64 v6; // rdi

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFIOTARGET__ *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140018020);
  v3 = *(_QWORD *)v2;
  v4 = *(_QWORD *)(*(_QWORD *)v2 + 168LL);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v4, 0);
  *(_BYTE *)(v3 + 176) = 1;
  if ( v4 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v4);
  v5 = *(_QWORD *)(v3 + 184);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v5, 0);
  KeClearEvent((PRKEVENT)(v3 + 240));
  *(_BYTE *)(v3 + 236) = 1;
  *(_DWORD *)(v3 + 224) = 3;
  CommonProxy::SendEventToClients((CommonProxy *)v3);
  if ( v5 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v5);
  KeWaitForSingleObject((PVOID)(v3 + 240), Executive, 0, 0, nullptr);
  if ( *(int *)(v3 + 84) >= 0 )
  {
    v6 = *(_QWORD *)(v3 + 184);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v6, 0);
    *(_BYTE *)(v3 + 238) = 1;
    if ( v6 != 0 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v6);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v3 + 16)) <= 1 )
      __fastfail(0xEu);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFIOTARGET__ *))(WdfFunctions_01015 + 1352))(WdfDriverGlobals, a1);
    *(_BYTE *)(v3 + 80) = 0;
  }
  return *(unsigned int *)(v3 + 84);
}

// ==================== 0x14002d0b0: CommonProxy::EvtIoTargetRemoveCanceled(WDFIOTARGET__ *) ====================
static void __fastcall CommonProxy::EvtIoTargetRemoveCanceled(WDFIOTARGET__ *a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rdi
  char v6; // si
  __int64 v7; // rdi
  signed __int64 v8; // rax
  bool v9; // cc
  signed __int64 v10; // rax
  _DWORD v11[36]; // [rsp+30h] [rbp-98h] BYREF

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFIOTARGET__ *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140018020);
  v3 = *(_QWORD *)v2;
  v4 = *(_QWORD *)(*(_QWORD *)v2 + 168LL);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v4, 0);
  *(_BYTE *)(v3 + 176) = 1;
  if ( v4 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v4);
  if ( *(_BYTE *)(v3 + 80) == 0 )
  {
    memset(&v11[2], 0, 0x80u);
    v11[0] = 136;
    v11[1] = 3;
    if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFIOTARGET__ *, _DWORD *))(WdfFunctions_01015 + 1344))(
           WdfDriverGlobals,
           a1,
           v11) < 0 )
      return;
    *(_BYTE *)(v3 + 80) = 1;
  }
  v5 = *(_QWORD *)(v3 + 184);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v5, 0);
  KeClearEvent((PRKEVENT)(v3 + 240));
  *(_DWORD *)(v3 + 224) = 4;
  CommonProxy::SendEventToClients((CommonProxy *)v3);
  v6 = *(_BYTE *)(v3 + 238);
  *(_BYTE *)(v3 + 238) = 0;
  if ( v5 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v5);
  KeWaitForSingleObject((PVOID)(v3 + 240), Executive, 0, 0, nullptr);
  v7 = *(_QWORD *)(v3 + 184);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v7, 0);
  *(_BYTE *)(v3 + 236) = 0;
  *(_BYTE *)(v3 + 176) = 0;
  if ( v7 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v7);
  if ( v6 != 0 )
  {
    v8 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 16), 0xFFFFFFFFFFFFFFFFuLL);
    v9 = v8 <= 1;
    v10 = v8 - 1;
    if ( v9 )
    {
      if ( v10 != 0 )
        __fastfail(0xEu);
      CommonProxy::~CommonProxy((CommonProxy *)v3);
      operator delete((void *)v3);
    }
  }
}

// ==================== 0x14002d2e0: CommonProxy::EvtIoTargetRemoveComplete(WDFIOTARGET__ *) ====================
static void __fastcall CommonProxy::EvtIoTargetRemoveComplete(WDFIOTARGET__ *a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  __int64 v3; // rdi
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, char *, __int64 *, __int64 *); // rax
  __int64 v6; // rcx
  signed int v7; // r9d
  __int64 v8; // rsi
  signed __int64 v9; // rax
  bool v10; // cc
  signed __int64 v11; // rax
  char v12; // [rsp+58h] [rbp+10h] BYREF
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF
  __int64 v14; // [rsp+68h] [rbp+20h] BYREF

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFIOTARGET__ *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140018020);
  v2 = *(_QWORD *)v1;
  v3 = *(_QWORD *)(*(_QWORD *)v1 + 168LL);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v3, 0);
  *(_BYTE *)(v2 + 176) = 1;
  if ( v3 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v3);
  v4 = *(_QWORD *)(v2 + 184);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v4, 0);
  *(_WORD *)(v2 + 236) = 257;
  if ( v4 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v4);
  v5 = *(__int64 (__fastcall **)(__int64, char *, __int64 *, __int64 *))(v2 + 160);
  *(_DWORD *)(v2 + 228) = 1;
  if ( v5 != nullptr )
  {
    v6 = *(_QWORD *)(v2 + 96);
    v14 = 0;
    v13 = 0;
    v12 = 0;
    v7 = v5(v6, &v12, &v14, &v13);
    if ( v7 < 0 )
    {
      VpciTraceErrorMsg("CommonProxy::UpdatePfRemovalReason", 842, nullptr, v7, (char *)&Timeout, v2 + 56);
    }
    else if ( (v13 & 2) != 0 )
    {
      *(_DWORD *)(v2 + 228) = 4;
    }
  }
  do
  {
    v8 = *(_QWORD *)(v2 + 184);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v8, 0);
    KeClearEvent((PRKEVENT)(v2 + 240));
    *(_DWORD *)(v2 + 224) = 5;
    CommonProxy::SendEventToClients((CommonProxy *)v2);
    if ( v8 != 0 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v8);
    KeWaitForSingleObject((PVOID)(v2 + 240), Executive, 0, 0, nullptr);
  }
  while ( *(_QWORD *)(v2 + 192) != v2 + 192 );
  if ( *(_BYTE *)(v2 + 238) != 0 )
  {
    v9 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v2 + 16), 0xFFFFFFFFFFFFFFFFuLL);
    v10 = v9 <= 1;
    v11 = v9 - 1;
    if ( v10 )
    {
      if ( v11 != 0 )
        __fastfail(0xEu);
      CommonProxy::~CommonProxy((CommonProxy *)v2);
      operator delete((void *)v2);
    }
  }
}

// ==================== 0x14002d520: CommonProxy::GetPfDeviceId(_PROXY_MUX_CLIENT *) ====================
__int64 __fastcall CommonProxy::GetPfDeviceId(CommonProxy *this, struct _PROXY_MUX_CLIENT *a2)
{
  struct _DEVICE_OBJECT *v3; // rdi
  NTSTATUS DeviceProperty; // eax
  __int16 v5; // dx
  char v7; // cl
  unsigned int v8; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-30h] BYREF
  int v10; // [rsp+34h] [rbp-2Ch] BYREF
  unsigned int v11; // [rsp+38h] [rbp-28h] BYREF
  __int128 PropertyBuffer; // [rsp+40h] [rbp-20h] BYREF

  ResultLength = 0;
  PropertyBuffer = 0;
  memset((char *)a2 + 40, 0, 6u);
  v3 = (struct _DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1432))(
                                  WdfDriverGlobals,
                                  *((_QWORD *)this + 9));
  DeviceProperty = IoGetDeviceProperty(v3, DevicePropertyBusTypeGuid, 0x10u, &PropertyBuffer, &ResultLength);
  if ( DeviceProperty < 0 )
  {
    v5 = 1079;
    return VpciTraceError("CommonProxy::GetPfDeviceId", v5, nullptr, DeviceProperty);
  }
  if ( PropertyBuffer != __PAIR128__(0xE34225C9A000E580uLL, 0x11D0B510C8EBDFB0LL) )
    return VpciTraceErrorMsg(
             "CommonProxy::GetPfDeviceId",
             1081,
             nullptr,
             0xC0000010,
             "!IsEqualGUID(busType, GUID_BUS_TYPE_PCI)");
  v11 = 0;
  DeviceProperty = IoGetDeviceProperty(v3, DevicePropertyBusNumber, 4u, &v11, &ResultLength);
  if ( DeviceProperty < 0 )
  {
    v5 = 1088;
    return VpciTraceError("CommonProxy::GetPfDeviceId", v5, nullptr, DeviceProperty);
  }
  v10 = 0;
  DeviceProperty = IoGetDeviceProperty(v3, DevicePropertyAddress, 4u, &v10, &ResultLength);
  if ( DeviceProperty < 0 )
  {
    v5 = 1095;
    return VpciTraceError("CommonProxy::GetPfDeviceId", v5, nullptr, DeviceProperty);
  }
  v7 = v10 & 7 | (8 * BYTE2(v10));
  *((_BYTE *)a2 + 40) = 1;
  v8 = v11;
  *((_BYTE *)a2 + 45) = v11;
  *((_WORD *)a2 + 21) = v8 >> 8;
  *((_BYTE *)a2 + 44) = v7;
  return 0;
}

// ==================== 0x14002d6bc: CommonProxy::GetSharedProxyInfo(void) ====================
const struct SHARED_PROXY_INFO *__fastcall CommonProxy::GetSharedProxyInfo(CommonProxy *this)
{
  return (CommonProxy *)((char *)this + 32);
}

// ==================== 0x14002d6c8: CommonProxy::Initialize(WDFDEVICE__ *,_LUID,_UNICODE_STRING const &) ====================
__int64 __fastcall CommonProxy::Initialize(CommonProxy *this, WDFDEVICE__ *a2, _LUID a3, __m128i *a4)
{
  void *v8; // rax
  void *v9; // rsi
  _WDF_OBJECT_ATTRIBUTES *v11; // rdx
  signed int v12; // eax
  _WDF_OBJECT_ATTRIBUTES *v13; // rdx
  __int16 v14; // dx
  __int64 v15; // rsi
  WDFIOTARGET__ **v16; // r15
  __int64 v17; // rdx
  signed int SharedProxy; // eax
  __int16 v19; // dx
  unsigned int v20; // ebx
  __m128i v21; // xmm0
  WDFIOTARGET__ *v22; // rdx
  WDFIOTARGET__ *v23; // rdx
  struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 **v24; // r8
  int Format; // [rsp+20h] [rbp-E0h]
  int v26; // [rsp+28h] [rbp-D8h]
  __int128 v27; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B0h]
  __int64 v29; // [rsp+58h] [rbp-A8h]
  __int128 v30; // [rsp+60h] [rbp-A0h]
  void *v31; // [rsp+70h] [rbp-90h]
  __m128i v32[9]; // [rsp+80h] [rbp-80h] BYREF
  void (*v33)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *); // [rsp+140h] [rbp+40h] BYREF
  void (__fastcall *v34)(struct _DEVICE_RESET_INTERFACE_STANDARD *); // [rsp+148h] [rbp+48h] BYREF

  *((_QWORD *)this + 5) = a2;
  *((_LUID *)this + 6) = a3;
  v8 = operator new(2LL * a4->m128i_u16[0]);
  v9 = v8;
  if ( v8 == nullptr )
    return VpciTraceErrorMsg("CommonProxy::Initialize", 105, nullptr, 0xC000009A, "newTargetName == nullptr");
  memmove(v8, (const void *)a4->m128i_i64[1], a4->m128i_u16[0]);
  *((_QWORD *)this + 8) = v9;
  *((_WORD *)this + 28) = a4->m128i_i16[0];
  *((_WORD *)this + 29) = a4->m128i_i16[0];
  v12 = wil::details::unique_wdf_wait_lock_storage::create((CommonProxy *)((char *)this + 168), v11);
  if ( v12 < 0 )
  {
    v14 = 112;
    return VpciTraceError("CommonProxy::Initialize", v14, nullptr, v12);
  }
  v12 = wil::details::unique_wdf_wait_lock_storage::create((CommonProxy *)((char *)this + 184), v13);
  if ( v12 < 0 )
  {
    v14 = 113;
    return VpciTraceError("CommonProxy::Initialize", v14, nullptr, v12);
  }
  v15 = *((_QWORD *)this + 21);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v15, 0);
  v16 = (WDFIOTARGET__ **)((char *)this + 72);
  v17 = *((_QWORD *)this + 9);
  v28 = 0;
  v29 = 0x100000001LL;
  v31 = off_140018020;
  v27 = 0;
  LODWORD(v27) = 56;
  v30 = 0;
  if ( v17 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  *v16 = nullptr;
  SharedProxy = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, __int128 *, char *))(WdfFunctions_01015
                                                                                                  + 1336))(
                  WdfDriverGlobals,
                  a2,
                  &v27,
                  (char *)this + 72);
  if ( SharedProxy < 0 )
  {
    v19 = 123;
LABEL_12:
    v20 = VpciTraceError("CommonProxy::Initialize", v19, nullptr, SharedProxy);
    if ( v15 != 0 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v15);
    return v20;
  }
  *(_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFIOTARGET__ *, void *))(WdfFunctions_01015 + 1616))(
               WdfDriverGlobals,
               *v16,
               off_140018020) = this;
  memset(v32, 0, 0x88u);
  v21 = *a4;
  v22 = *v16;
  v32[0].m128i_i64[1] = (__int64)CommonProxy::EvtIoTargetQueryRemove;
  v32[1].m128i_i64[1] = (__int64)CommonProxy::EvtIoTargetRemoveComplete;
  v32[1].m128i_i64[0] = (__int64)CommonProxy::EvtIoTargetRemoveCanceled;
  v32[0].m128i_i64[0] = 0x200000088LL;
  v32[3] = v21;
  v32[4].m128i_i32[0] = -1073741824;
  v32[5].m128i_i32[0] = 64;
  SharedProxy = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFIOTARGET__ *, __m128i *))(WdfFunctions_01015 + 1344))(
                  WdfDriverGlobals,
                  v22,
                  v32);
  if ( SharedProxy < 0 )
  {
    v19 = 137;
    goto LABEL_12;
  }
  v23 = *v16;
  *((_BYTE *)this + 80) = 1;
  SharedProxy = CreateSharedProxy(
                  a2,
                  v23,
                  a3,
                  (const _UNICODE_STRING *)a4,
                  this,
                  (CommonProxy *)((char *)this + 24),
                  (CommonProxy *)((char *)this + 32));
  if ( SharedProxy < 0 )
  {
    v19 = 147;
    goto LABEL_12;
  }
  LOWORD(v26) = 3;
  LOWORD(Format) = 80;
  if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFIOTARGET__ *, GUID *, char *, int, int, _QWORD))(WdfFunctions_01015 + 1416))(
         WdfDriverGlobals,
         *v16,
         &GUID_DEVICE_RESET_INTERFACE_STANDARD,
         (char *)this + 88,
         Format,
         v26,
         0) < 0 )
  {
    v33 = (void (*)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *))((char *)this + 88);
    v34 = FreeInterface<_DEVICE_RESET_INTERFACE_STANDARD>;
    wistd::invoke<void (*)(_VPCI_INTERNAL_INTERFACE_STANDARD_V1 *),_VPCI_INTERNAL_INTERFACE_STANDARD_V1 * &>(
      (wistd *)&v34,
      &v33,
      v24);
    memset((char *)this + 88, 0, 0x50u);
  }
  CommonProxy::RestoreKsrStates(this);
  if ( v15 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v15);
  return 0;
}

// ==================== 0x14002da48: CommonProxy::InvalidateBlockCompletion(WDFREQUEST__ *,ushort,unsigned __int64,bool *) ====================
void __fastcall CommonProxy::InvalidateBlockCompletion(
        CommonProxy *this,
        WDFREQUEST__ *a2,
        __int16 a3,
        __int64 a4,
        bool *a5)
{
  PWDF_DRIVER_GLOBALS v7; // rcx
  __int64 (__fastcall *v9)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *); // rax
  signed int v10; // eax
  __int64 v11; // rbx
  char *v12; // r8
  __int64 i; // rax
  KSPIN_LOCK ***v14; // rdx
  KSPIN_LOCK **v15; // rcx
  __int64 *v16; // rax
  KSPIN_LOCK *v17; // rax
  KSPIN_LOCK v18; // rcx
  KSPIN_LOCK *v19; // rbx
  _VIRTUAL_PCI_DEVICE_REFERENCE_REASON v20; // edx
  KSPIN_LOCK v21; // [rsp+20h] [rbp-10h] BYREF
  enum _VIRTUAL_PCI_DEVICE_REFERENCE_REASON v22[2]; // [rsp+28h] [rbp-8h]

  v7 = WdfDriverGlobals;
  v9 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *))(WdfFunctions_01015 + 2032);
  *a5 = false;
  v10 = v9(v7, a2);
  if ( v10 >= 0 )
  {
    v11 = *((_QWORD *)this + 23);
    *(_QWORD *)v22 = &v21;
    v21 = (KSPIN_LOCK)&v21;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v11, 0);
    v12 = (char *)this + 192;
    for ( i = *((_QWORD *)this + 24); (char *)i != v12; i = *v16 )
    {
      v14 = *(KSPIN_LOCK ****)v22;
      v15 = (KSPIN_LOCK **)(i + 24);
      if ( **(KSPIN_LOCK ***)v22 != &v21 )
LABEL_18:
        __fastfail(3u);
      *(_QWORD *)(i + 32) = *(_QWORD *)v22;
      *v15 = &v21;
      *v14 = v15;
      *(_QWORD *)v22 = i + 24;
      VirtualDeviceReference((struct _VIRTUAL_PCI_DEVICE *)(i - 824), (enum _VIRTUAL_PCI_DEVICE_REFERENCE_REASON)v14);
    }
    if ( v11 != 0 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v11);
    while ( 1 )
    {
      v17 = (KSPIN_LOCK *)v21;
      if ( (KSPIN_LOCK *)v21 == &v21 )
        break;
      if ( *(KSPIN_LOCK **)(v21 + 8) != &v21 )
        goto LABEL_18;
      v18 = *(_QWORD *)v21;
      if ( *(_QWORD *)(*(_QWORD *)v21 + 8LL) != v21 )
        goto LABEL_18;
      v21 = *(_QWORD *)v21;
      *(_QWORD *)(v18 + 8) = &v21;
      v19 = v17 - 3;
      *(_OWORD *)v17 = 0;
      VirtualDeviceInvalidateBlock(v17 - 3, a3, a4);
      VirtualDeviceDereference((struct _VIRTUAL_PCI_DEVICE *)(v19 - 103), v20);
    }
    *a5 = true;
  }
  else if ( v10 != -1073741536 && v10 != -1073741248 && v10 != -1073741808 && v10 != -1073741822 && v10 != -1073741637 )
  {
    VpciTraceError("CommonProxy::InvalidateBlockCompletion", 1016, nullptr, v10);
  }
}

// ==================== 0x14002dc04: CommonProxy::MmioRangeUpdateCompletion(WDFREQUEST__ *,_VPCI_LUID_INDEX,bool,long *) ====================
__int64 __fastcall CommonProxy::MmioRangeUpdateCompletion(__int64 a1, __int64 a2, __int64 a3, char a4, int *a5)
{
  signed int v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // rsi
  _QWORD *v12; // rbx
  char v13; // bp
  _QWORD *v14; // rdx
  _QWORD *v15; // rcx
  int v16; // eax
  _VIRTUAL_PCI_DEVICE_REFERENCE_REASON v17; // edx
  int v18; // edi
  __int16 v19; // dx
  unsigned int v20; // r9d
  struct _VIRTUAL_PCI_DEVICE *v21; // rcx
  _BYTE v22[48]; // [rsp+30h] [rbp-68h] BYREF

  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 2032))(WdfDriverGlobals);
  v9 = v8;
  if ( v8 < 0 )
  {
    if ( v8 != -1073741536 && v8 != -1073741248 && v8 != -1073741808 && v8 != -1073741822 && v8 != -1073741637 )
      VpciTraceError("CommonProxy::MmioRangeUpdateCompletion", 928, nullptr, v8);
    return v9;
  }
  v11 = *(_QWORD *)(a1 + 184);
  v12 = nullptr;
  v13 = 0;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v11, 0);
  v14 = (_QWORD *)(a1 + 192);
  v15 = *(_QWORD **)(a1 + 192);
  if ( v15 != (_QWORD *)(a1 + 192) )
  {
    while ( 1 )
    {
      v12 = v15 - 103;
      if ( *((_WORD *)v15 - 400) == *(_WORD *)(a3 + 8)
        || *((_DWORD *)v12 + 4) == *(_DWORD *)a3 && *((_DWORD *)v12 + 5) == *(_DWORD *)(a3 + 4) )
      {
        break;
      }
      v15 = (_QWORD *)*v15;
      if ( v15 == v14 )
        goto LABEL_16;
    }
    VirtualDeviceReference((struct _VIRTUAL_PCI_DEVICE *)(v15 - 103), (enum _VIRTUAL_PCI_DEVICE_REFERENCE_REASON)v14);
    v13 = 1;
  }
LABEL_16:
  if ( v11 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v11);
  if ( v13 == 0 )
    return VpciTraceErrorMsg("CommonProxy::MmioRangeUpdateCompletion", 956, nullptr, 0xC0000225, "!foundDevice");
  if ( a4 != 0 )
  {
    v16 = VirtualDeviceMinimalRemap((struct _VIRTUAL_PCI_DEVICE *)v12);
    v18 = v16;
    if ( v16 < 0 )
    {
      v19 = 961;
      v20 = v16;
LABEL_25:
      VpciTraceError("CommonProxy::MmioRangeUpdateCompletion", v19, nullptr, v20);
    }
  }
  else
  {
    VpciTraceLoggingActivityFile::VpciTraceLoggingActivityFile(
      (VpciTraceLoggingActivityFile *)v22,
      (const struct _VSP_FILE_CONTEXT *)*v12,
      "RemapMmioResources",
      0,
      false);
    v18 = VirtualDeviceNotifyRemapRequestAndWait((struct _VIRTUAL_PCI_DEVICE *)v12);
    VpciTraceLoggingActivityFile::Stop((VpciTraceLoggingActivityFile *)v22, v18);
    VpciTraceLoggingActivityFile::~VpciTraceLoggingActivityFile((VpciTraceLoggingActivityFile *)v22);
    if ( v18 < 0 )
    {
      v19 = 966;
      v20 = v18;
      goto LABEL_25;
    }
  }
  if ( a5 != nullptr )
    *a5 = v18;
  v21 = (struct _VIRTUAL_PCI_DEVICE *)v12;
  if ( v18 != 0 )
  {
    VirtualDeviceLockState((struct _VIRTUAL_PCI_DEVICE *)v12);
    if ( v12[98] == 0 )
      VirtualDeviceRemove((struct _VIRTUAL_PCI_DEVICE *)v12);
    VirtualDeviceNotifyRemoval(v12, (enum _VPCI_DEVICE_REMOVAL_REASON)2, v18);
    VirtualDeviceUnLockState((struct _VIRTUAL_PCI_DEVICE *)v12);
    v21 = (struct _VIRTUAL_PCI_DEVICE *)v12;
  }
  VirtualDeviceDereference(v21, v17);
  return 0;
}

// ==================== 0x14002de48: CommonProxy::NotificationStatus(long,_PROXY_MUX_CLIENT *) ====================
void __fastcall CommonProxy::NotificationStatus(CommonProxy *this, int a2, struct _PROXY_MUX_CLIENT *a3)
{
  __int64 v3; // rdi
  signed __int64 v8; // rax
  bool v9; // cc
  signed __int64 v10; // rax

  v3 = *((_QWORD *)this + 23);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v3, 0);
  if ( a2 < 0 && *((int *)this + 21) >= 0 )
    *((_DWORD *)this + 21) = a2;
  *((_BYTE *)a3 + 449) = 0;
  if ( (*((_DWORD *)this + 58))-- == 1 )
  {
    if ( *((_BYTE *)this + 236) != 0 )
    {
      KeSetEvent((PRKEVENT)this + 10, 0, 0);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 144LL))(*((_QWORD *)this + 3));
      if ( _InterlockedIncrement64((volatile signed __int64 *)this + 2) <= 1 )
        __fastfail(0xEu);
      if ( (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 136LL))(*((_QWORD *)this + 3)) < 0 )
      {
        v8 = _InterlockedExchangeAdd64((volatile signed __int64 *)this + 2, 0xFFFFFFFFFFFFFFFFuLL);
        v9 = v8 <= 1;
        v10 = v8 - 1;
        if ( v9 )
        {
          if ( v10 != 0 )
            __fastfail(0xEu);
          CommonProxy::~CommonProxy(this);
          operator delete(this);
        }
      }
    }
  }
  if ( v3 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v3);
}

// ==================== 0x14002df80: CommonProxy::PnpNotificationCompletion(WDFREQUEST__ *,_MUX_PF_EVENT) ====================
void __fastcall CommonProxy::PnpNotificationCompletion(struct _KEVENT *this, WDFREQUEST__ *a2, enum _MUX_PF_EVENT a3)
{
  signed int v5; // eax
  __int64 v6; // rdi

  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *))(WdfFunctions_01015 + 2032))(
         WdfDriverGlobals,
         a2);
  if ( v5 >= 0 )
  {
    v6 = *((_QWORD *)this + 23);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v6, 0);
    if ( a3 == 1 )
    {
      *((_BYTE *)this + 239) = 1;
      KeClearEvent(this + 11);
      *((_DWORD *)this + 56) = 1;
    }
    else if ( a3 == 2 )
    {
      *((_BYTE *)this + 239) = 0;
      KeSetEvent(this + 11, 0, 0);
      *((_DWORD *)this + 56) = 2;
    }
    else
    {
      VpciTraceErrorMsg(
        "CommonProxy::PnpNotificationCompletion",
        892,
        nullptr,
        0xC000000D,
        "%p: Unexpected event code %u from Proxy/PF",
        this,
        a3);
      *((_DWORD *)this + 56) = 5;
    }
    CommonProxy::SendEventToClients((CommonProxy *)this);
    if ( v6 != 0 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v6);
  }
  else if ( v5 != -1073741536 && v5 != -1073741248 && v5 != -1073741808 && v5 != -1073741822 && v5 != -1073741637 )
  {
    VpciTraceError("CommonProxy::PnpNotificationCompletion", 865, nullptr, v5);
  }
}

// ==================== 0x14002e2cc: CommonProxy::RestoreKsrStates(void) ====================
void __fastcall CommonProxy::RestoreKsrStates(CommonProxy *this)
{
  __int64 v2; // rsi
  VspPersistentState *v3; // r14
  struct VspPersistentState::PROXY_STATE *v4; // rax
  const struct VspPersistentState::PROXY_STATE *v5; // rdx
  struct VspPersistentState::PROXY_STATE *v6; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rsi

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 208LL))(*((_QWORD *)this + 3));
  if ( v2 != 0 )
  {
    v3 = (VspPersistentState *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015
                                                                                               + 1616))(
                                  WdfDriverGlobals,
                                  *((_QWORD *)this + 5),
                                  off_140018048)
                              + 424);
    v4 = VspPersistentState::AcquireProxyState(v3, *(_LUID *)((char *)this + 48));
    v6 = v4;
    if ( v4 == nullptr )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      return;
    }
    v7 = *((_DWORD *)v4 + 2);
    if ( (v7 & 2) == 0 )
      goto LABEL_16;
    if ( (v7 & 1) != 0 )
    {
      v8 = 4;
    }
    else
    {
      if ( *((_DWORD *)v6 + 3) == 0 )
      {
LABEL_15:
        *((_DWORD *)v6 + 2) &= ~2u;
LABEL_16:
        VspPersistentState::ReleaseProxyState(v3, v5);
        return;
      }
      v8 = 0x40000;
    }
    v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
    if ( (v8 & *(_DWORD *)(v9 + 36)) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    if ( (v8 & *(_DWORD *)(v9 + 36)) != 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD))(v9 + 40))(*(_QWORD *)(v9 + 8), v8, v8) < 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      VpciTraceInfoMsg(
        "CommonProxy::RestoreKsrStates",
        (void *)0x21F,
        nullptr,
        "Restored PCI security scenario 0x%08X on device %wZ",
        v8,
        (char *)this + 56);
    }
    goto LABEL_15;
  }
}

// ==================== 0x14002e400: CommonProxy::SendEventToClients(void) ====================
void __fastcall CommonProxy::SendEventToClients(CommonProxy *this)
{
  __int64 **v2; // rcx
  __int64 *i; // rax
  signed __int64 v4; // rax
  bool v5; // cc
  signed __int64 v6; // rax
  __m128i *j; // rdi
  __m128i *v8; // rax
  __m128i *v9; // r8
  __int64 v10; // rdx
  __m128i *v11; // rcx

  *((_DWORD *)this + 21) = 0;
  v2 = (__int64 **)((char *)this + 192);
  for ( i = *v2; i != (__int64 *)v2; i = (__int64 *)*i )
  {
    if ( *((_BYTE *)i + 446) != 1 )
    {
      *((_WORD *)i + 224) = 257;
      ++*((_DWORD *)this + 58);
    }
  }
  if ( *((_DWORD *)this + 58) != 0 )
  {
    for ( j = *((__m128i **)this + 26); j != (__m128i *)((char *)this + 208); j = (__m128i *)j->m128i_i64[0] )
    {
      v8 = j;
      v9 = j;
      if ( j[-1].m128i_i8[8] != 0 )
      {
        v10 = j->m128i_i64[0];
        j[-1].m128i_i8[8] = 0;
        v11 = (__m128i *)j->m128i_i64[1];
        j = v11;
        if ( *(__m128i **)(v10 + 8) != v8 || (__m128i *)v11->m128i_i64[0] != v8 )
          __fastfail(3u);
        v11->m128i_i64[0] = v10;
        *(_QWORD *)(v10 + 8) = v11;
        *v8 = (__m128i)0LL;
        v9[1].m128i_i32[0] = *((_DWORD *)this + 56);
        v9[1].m128i_i32[1] = *((_DWORD *)this + 57);
        IoQueueWorkItem(
          (PIO_WORKITEM)v9[1].m128i_i64[1],
          (PIO_WORKITEM_ROUTINE)VirtualDeviceNotificationWorkItem,
          DelayedWorkQueue,
          &v9[-80]);
      }
    }
  }
  else if ( *((_BYTE *)this + 236) != 0 )
  {
    KeSetEvent((PRKEVENT)this + 10, 0, 0);
  }
  else
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 144LL))(*((_QWORD *)this + 3));
    if ( _InterlockedIncrement64((volatile signed __int64 *)this + 2) <= 1 )
      __fastfail(0xEu);
    if ( (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 136LL))(*((_QWORD *)this + 3)) < 0 )
    {
      v4 = _InterlockedExchangeAdd64((volatile signed __int64 *)this + 2, 0xFFFFFFFFFFFFFFFFuLL);
      v5 = v4 <= 1;
      v6 = v4 - 1;
      if ( v5 )
      {
        if ( v6 != 0 )
          __fastfail(0xEu);
        CommonProxy::~CommonProxy(this);
        operator delete(this);
      }
    }
  }
}

// ==================== 0x14002e590: CommonProxy::ValidateMitigationRanges(unsigned __int64,_VIRTUAL_DEVICE_MITIGATED_PAGE_LIST const &) ====================
__int64 __fastcall CommonProxy::ValidateMitigationRanges(
        CommonProxy *this,
        unsigned __int64 a2,
        const struct _VIRTUAL_DEVICE_MITIGATED_PAGE_LIST *a3)
{
  unsigned __int64 v3; // r9
  char *v4; // r11
  unsigned __int64 v5; // rcx
  __int16 v6; // dx
  char *Format; // rax
  unsigned int v8; // r8d
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // rax

  v3 = *(unsigned int *)a3;
  v4 = (char *)a3 + 8;
  v5 = 0;
  if ( a3 == (const struct _VIRTUAL_DEVICE_MITIGATED_PAGE_LIST *)-8LL )
  {
    if ( MEMORY[0xFFFFFFFFFFFFFFF8] != 0 )
    {
      gsl::details::terminate(nullptr);
      JUMPOUT(0x14002E69DLL);
    }
  }
  else
  {
    v8 = 0;
    if ( v3 != 0 )
    {
      v9 = 0;
      while ( 1 )
      {
        v10 = 5 * v9;
        v11 = *(_QWORD *)&v4[8 * v10 + 16];
        if ( v11 != v5 )
          break;
        v12 = *(_QWORD *)&v4[8 * v10 + 8];
        if ( v12 > 0x80000 )
          return VpciTraceErrorMsg(
                   "CommonProxy::ValidateMitigationRanges",
                   399,
                   nullptr,
                   0xC000000D,
                   "mitigatedRanges[mmioRangeCount].PageCount > MAX_MMIO_MAPPING_LENGTH_PAGES");
        v5 = v12 + v11;
        if ( v12 + v11 < v11 )
          return VpciTraceError("CommonProxy::ValidateMitigationRanges", 403, nullptr, 0xC0000095);
        if ( a2 != -1 && v5 > a2 >> 12 )
        {
          v6 = 407;
          Format = "currentPage > (BarLength >> PAGE_SHIFT)";
          return VpciTraceErrorMsg("CommonProxy::ValidateMitigationRanges", v6, nullptr, 0xC0000018, Format);
        }
        v9 = ++v8;
        if ( v8 >= v3 )
          goto LABEL_3;
      }
      v6 = 396;
      Format = "mitigatedRanges[mmioRangeCount].VirtualBasePageNumber != currentPage";
      return VpciTraceErrorMsg("CommonProxy::ValidateMitigationRanges", v6, nullptr, 0xC0000018, Format);
    }
  }
LABEL_3:
  if ( a2 == -1 || v5 == a2 >> 12 )
    return 0;
  v6 = 413;
  Format = "currentPage != (BarLength >> PAGE_SHIFT)";
  return VpciTraceErrorMsg("CommonProxy::ValidateMitigationRanges", v6, nullptr, 0xC0000018, Format);
}

// ==================== 0x14002e6a4: CommonProxy::WaitForNotification(_PROXY_MUX_CLIENT *) ====================
void __fastcall CommonProxy::WaitForNotification(CommonProxy *this, struct _PROXY_MUX_CLIENT *a2)
{
  __int64 v2; // rdi
  CommonProxy **v5; // rdx
  CommonProxy *v6; // rax

  v2 = *((_QWORD *)this + 23);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v2, 0);
  if ( *((_BYTE *)a2 + 448) != 0 )
  {
    *((_BYTE *)a2 + 448) = 0;
    *((_DWORD *)a2 + 118) = *((_DWORD *)this + 56);
    *((_DWORD *)a2 + 119) = *((_DWORD *)this + 57);
    IoQueueWorkItem(
      *((PIO_WORKITEM *)a2 + 60),
      (PIO_WORKITEM_ROUTINE)VirtualDeviceNotificationWorkItem,
      DelayedWorkQueue,
      (char *)a2 - 824);
  }
  else
  {
    v5 = *((CommonProxy ***)this + 27);
    v6 = (struct _PROXY_MUX_CLIENT *)((char *)a2 + 456);
    if ( *v5 != (CommonProxy *)((char *)this + 208) )
      __fastfail(3u);
    *(_QWORD *)v6 = (char *)this + 208;
    *((_QWORD *)a2 + 58) = v5;
    *v5 = v6;
    *((_QWORD *)this + 27) = v6;
  }
  if ( v2 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v2);
}

